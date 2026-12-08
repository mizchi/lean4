// Lean compiler output
// Module: Lean.Expr
// Imports: public import Init.Data.Hashable public import Init.System.IO public import Lean.Data.LBool public import Lean.Level import Init.Omega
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
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
uint64_t l_Lean_Level_hash(lean_object*);
uint64_t lean_uint64_mix_hash(uint64_t, uint64_t);
uint32_t lean_uint64_to_uint32(uint64_t);
uint8_t l_Lean_Level_hasMVar(lean_object*);
uint8_t l_Lean_Level_hasParam(lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_Level_ofNat(lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_Level_succ___override(lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
size_t lean_ptr_addr(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_land(uint64_t, uint64_t);
uint8_t lean_uint64_dec_eq(uint64_t, uint64_t);
uint32_t lean_uint32_add(uint32_t, uint32_t);
uint8_t lean_uint64_to_uint8(uint64_t);
uint32_t lean_uint8_to_uint32(uint8_t);
uint8_t lean_uint32_dec_le(uint32_t, uint32_t);
lean_object* lean_uint32_to_nat(uint32_t);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint32_t lean_uint32_mix_hash(uint32_t, uint32_t);
lean_object* l_panic___redArg(lean_object*, lean_object*);
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
uint64_t lean_string_hash(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_KVMap_insert(lean_object*, lean_object*, lean_object*);
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
uint8_t lean_uint8_dec_eq(uint8_t, uint8_t);
lean_object* lean_uint8_to_nat(uint8_t);
lean_object* l_Nat_reprFast(lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* lean_nat_abs(lean_object*);
lean_object* lean_nat_to_int(lean_object*);
uint8_t lean_int_dec_lt(lean_object*, lean_object*);
uint8_t lean_string_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_array_set(lean_object*, lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
lean_object* l_Lean_Name_reprPrec(lean_object*, lean_object*);
lean_object* l_Lean_instReprLevel_repr(lean_object*, lean_object*);
lean_object* lean_string_length(lean_object*);
lean_object* l_Bool_repr___redArg(uint8_t);
lean_object* l_String_quote(lean_object*);
lean_object* l_Lean_instReprKVMap_repr___redArg(lean_object*);
lean_object* lean_usize_to_nat(size_t);
uint8_t lean_usize_dec_le(size_t, size_t);
lean_object* lean_mk_array(lean_object*, lean_object*);
size_t lean_usize_sub(size_t, size_t);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* l_Lean_KVMap_size(lean_object*);
uint8_t l_Lean_KVMap_getBool(lean_object*, lean_object*, uint8_t);
uint64_t lean_uint32_to_uint64(uint32_t);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
lean_object* l_Array_reverse___redArg(lean_object*);
lean_object* l_Lean_mkFreshId___redArg(lean_object*, lean_object*);
lean_object* l_Lean_KVMap_find(lean_object*, lean_object*);
uint8_t l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl___boxed(lean_object*, lean_object*);
lean_object* l_Std_TreeSet_ofList___redArg(lean_object*, lean_object*);
uint64_t lean_uint64_of_nat(lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* l_Std_TreeSet_ofArray___redArg(lean_object*, lean_object*);
extern lean_object* l_Lean_KVMap_empty;
lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l_Array_instInhabited___redArg();
lean_object* l_StateT_instMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_instMonad___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_instMonad___redArg___lam__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_instMonad___redArg___lam__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_pure(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_ptrEqList___redArg(lean_object*, lean_object*);
lean_object* lean_int_neg(lean_object*);
lean_object* l_Lean_Name_reprPrec___boxed(lean_object*, lean_object*);
lean_object* l_UInt64_decEq___boxed(lean_object*, lean_object*);
uint8_t l_Std_DTreeMap_Internal_Impl_contains___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Literal_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Literal_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Literal_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Literal_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Literal_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Literal_natVal_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Literal_natVal_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Literal_strVal_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Literal_strVal_elim(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_instInhabitedLiteral_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_instInhabitedLiteral_default___closed__0 = (const lean_object*)&l_Lean_instInhabitedLiteral_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instInhabitedLiteral_default = (const lean_object*)&l_Lean_instInhabitedLiteral_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instInhabitedLiteral = (const lean_object*)&l_Lean_instInhabitedLiteral_default___closed__0_value;
LEAN_EXPORT uint8_t l_Lean_instBEqLiteral_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instBEqLiteral_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_instBEqLiteral___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instBEqLiteral_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instBEqLiteral___closed__0 = (const lean_object*)&l_Lean_instBEqLiteral___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instBEqLiteral = (const lean_object*)&l_Lean_instBEqLiteral___closed__0_value;
static const lean_string_object l_Lean_instReprLiteral_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "Lean.Literal.natVal"};
static const lean_object* l_Lean_instReprLiteral_repr___closed__0 = (const lean_object*)&l_Lean_instReprLiteral_repr___closed__0_value;
static const lean_ctor_object l_Lean_instReprLiteral_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprLiteral_repr___closed__0_value)}};
static const lean_object* l_Lean_instReprLiteral_repr___closed__1 = (const lean_object*)&l_Lean_instReprLiteral_repr___closed__1_value;
static const lean_ctor_object l_Lean_instReprLiteral_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_instReprLiteral_repr___closed__1_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_instReprLiteral_repr___closed__2 = (const lean_object*)&l_Lean_instReprLiteral_repr___closed__2_value;
static lean_once_cell_t l_Lean_instReprLiteral_repr___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instReprLiteral_repr___closed__3;
static lean_once_cell_t l_Lean_instReprLiteral_repr___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instReprLiteral_repr___closed__4;
static const lean_string_object l_Lean_instReprLiteral_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "Lean.Literal.strVal"};
static const lean_object* l_Lean_instReprLiteral_repr___closed__5 = (const lean_object*)&l_Lean_instReprLiteral_repr___closed__5_value;
static const lean_ctor_object l_Lean_instReprLiteral_repr___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprLiteral_repr___closed__5_value)}};
static const lean_object* l_Lean_instReprLiteral_repr___closed__6 = (const lean_object*)&l_Lean_instReprLiteral_repr___closed__6_value;
static const lean_ctor_object l_Lean_instReprLiteral_repr___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_instReprLiteral_repr___closed__6_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_instReprLiteral_repr___closed__7 = (const lean_object*)&l_Lean_instReprLiteral_repr___closed__7_value;
LEAN_EXPORT lean_object* l_Lean_instReprLiteral_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instReprLiteral_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_instReprLiteral___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instReprLiteral_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instReprLiteral___closed__0 = (const lean_object*)&l_Lean_instReprLiteral___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instReprLiteral = (const lean_object*)&l_Lean_instReprLiteral___closed__0_value;
uint64_t lean_nat_hash(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Literal_natHash___boxed(lean_object*);
LEAN_EXPORT uint64_t l_Lean_Literal_hash(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Literal_hash___boxed(lean_object*);
static const lean_closure_object l_Lean_instHashableLiteral___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Literal_hash___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instHashableLiteral___closed__0 = (const lean_object*)&l_Lean_instHashableLiteral___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instHashableLiteral = (const lean_object*)&l_Lean_instHashableLiteral___closed__0_value;
LEAN_EXPORT uint8_t l_Lean_Literal_lt(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Literal_lt___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instLTLiteral;
LEAN_EXPORT uint8_t l_Lean_instDecidableLtLiteral(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instDecidableLtLiteral___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_BinderInfo_ctorIdx___impl(uint8_t);
LEAN_EXPORT lean_object* l_Lean_BinderInfo_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_BinderInfo_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_BinderInfo_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_BinderInfo_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_BinderInfo_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_BinderInfo_default_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_BinderInfo_default_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_BinderInfo_default_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_BinderInfo_default_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_BinderInfo_implicit_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_BinderInfo_implicit_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_BinderInfo_implicit_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_BinderInfo_implicit_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_BinderInfo_strictImplicit_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_BinderInfo_strictImplicit_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_BinderInfo_strictImplicit_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_BinderInfo_strictImplicit_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_BinderInfo_instImplicit_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_BinderInfo_instImplicit_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_BinderInfo_instImplicit_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_BinderInfo_instImplicit_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_instInhabitedBinderInfo_default;
LEAN_EXPORT uint8_t l_Lean_instInhabitedBinderInfo;
LEAN_EXPORT uint8_t l_Lean_instBEqBinderInfo_beq(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_instBEqBinderInfo_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_instBEqBinderInfo___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instBEqBinderInfo_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instBEqBinderInfo___closed__0 = (const lean_object*)&l_Lean_instBEqBinderInfo___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instBEqBinderInfo = (const lean_object*)&l_Lean_instBEqBinderInfo___closed__0_value;
static const lean_string_object l_Lean_instReprBinderInfo_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "Lean.BinderInfo.default"};
static const lean_object* l_Lean_instReprBinderInfo_repr___closed__0 = (const lean_object*)&l_Lean_instReprBinderInfo_repr___closed__0_value;
static const lean_ctor_object l_Lean_instReprBinderInfo_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprBinderInfo_repr___closed__0_value)}};
static const lean_object* l_Lean_instReprBinderInfo_repr___closed__1 = (const lean_object*)&l_Lean_instReprBinderInfo_repr___closed__1_value;
static const lean_string_object l_Lean_instReprBinderInfo_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "Lean.BinderInfo.implicit"};
static const lean_object* l_Lean_instReprBinderInfo_repr___closed__2 = (const lean_object*)&l_Lean_instReprBinderInfo_repr___closed__2_value;
static const lean_ctor_object l_Lean_instReprBinderInfo_repr___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprBinderInfo_repr___closed__2_value)}};
static const lean_object* l_Lean_instReprBinderInfo_repr___closed__3 = (const lean_object*)&l_Lean_instReprBinderInfo_repr___closed__3_value;
static const lean_string_object l_Lean_instReprBinderInfo_repr___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "Lean.BinderInfo.strictImplicit"};
static const lean_object* l_Lean_instReprBinderInfo_repr___closed__4 = (const lean_object*)&l_Lean_instReprBinderInfo_repr___closed__4_value;
static const lean_ctor_object l_Lean_instReprBinderInfo_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprBinderInfo_repr___closed__4_value)}};
static const lean_object* l_Lean_instReprBinderInfo_repr___closed__5 = (const lean_object*)&l_Lean_instReprBinderInfo_repr___closed__5_value;
static const lean_string_object l_Lean_instReprBinderInfo_repr___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "Lean.BinderInfo.instImplicit"};
static const lean_object* l_Lean_instReprBinderInfo_repr___closed__6 = (const lean_object*)&l_Lean_instReprBinderInfo_repr___closed__6_value;
static const lean_ctor_object l_Lean_instReprBinderInfo_repr___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprBinderInfo_repr___closed__6_value)}};
static const lean_object* l_Lean_instReprBinderInfo_repr___closed__7 = (const lean_object*)&l_Lean_instReprBinderInfo_repr___closed__7_value;
LEAN_EXPORT lean_object* l_Lean_instReprBinderInfo_repr(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instReprBinderInfo_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_instReprBinderInfo___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instReprBinderInfo_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instReprBinderInfo___closed__0 = (const lean_object*)&l_Lean_instReprBinderInfo___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instReprBinderInfo = (const lean_object*)&l_Lean_instReprBinderInfo___closed__0_value;
LEAN_EXPORT uint64_t l_Lean_BinderInfo_hash(uint8_t);
LEAN_EXPORT lean_object* l_Lean_BinderInfo_hash___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_BinderInfo_isExplicit(uint8_t);
LEAN_EXPORT lean_object* l_Lean_BinderInfo_isExplicit___boxed(lean_object*);
static const lean_closure_object l_Lean_instHashableBinderInfo___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_BinderInfo_hash___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instHashableBinderInfo___closed__0 = (const lean_object*)&l_Lean_instHashableBinderInfo___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instHashableBinderInfo = (const lean_object*)&l_Lean_instHashableBinderInfo___closed__0_value;
LEAN_EXPORT uint8_t l_Lean_BinderInfo_isInstImplicit(uint8_t);
LEAN_EXPORT lean_object* l_Lean_BinderInfo_isInstImplicit___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_BinderInfo_isImplicit(uint8_t);
LEAN_EXPORT lean_object* l_Lean_BinderInfo_isImplicit___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_BinderInfo_isStrictImplicit(uint8_t);
LEAN_EXPORT lean_object* l_Lean_BinderInfo_isStrictImplicit___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_MData_empty;
LEAN_EXPORT uint64_t l_Lean_instInhabitedData__1___aux__1;
LEAN_EXPORT uint64_t l_Lean_instInhabitedData__1;
LEAN_EXPORT uint32_t l_Lean_Expr_Data_hash(uint64_t);
LEAN_EXPORT lean_object* l_Lean_Expr_Data_hash___boxed(lean_object*);
static const lean_closure_object l_Lean_instBEqData__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_UInt64_decEq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instBEqData__1___closed__0 = (const lean_object*)&l_Lean_instBEqData__1___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instBEqData__1 = (const lean_object*)&l_Lean_instBEqData__1___closed__0_value;
LEAN_EXPORT uint8_t l_Lean_Expr_Data_approxDepth(uint64_t);
LEAN_EXPORT lean_object* l_Lean_Expr_Data_approxDepth___boxed(lean_object*);
LEAN_EXPORT uint32_t l_Lean_Expr_Data_looseBVarRange(uint64_t);
LEAN_EXPORT lean_object* l_Lean_Expr_Data_looseBVarRange___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Expr_Data_hasFVar(uint64_t);
LEAN_EXPORT lean_object* l_Lean_Expr_Data_hasFVar___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Expr_Data_hasExprMVar(uint64_t);
LEAN_EXPORT lean_object* l_Lean_Expr_Data_hasExprMVar___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Expr_Data_hasLevelMVar(uint64_t);
LEAN_EXPORT lean_object* l_Lean_Expr_Data_hasLevelMVar___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Expr_Data_hasLevelParam(uint64_t);
LEAN_EXPORT lean_object* l_Lean_Expr_Data_hasLevelParam___boxed(lean_object*);
uint64_t lean_uint8_to_uint64(uint8_t);
LEAN_EXPORT lean_object* l_Lean_BinderInfo_toUInt64___boxed(lean_object*);
uint64_t lean_expr_mk_data(uint32_t, lean_object*, uint32_t, uint8_t, uint8_t, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Expr_mkData___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint64_t lean_expr_mk_app_data(uint64_t, uint64_t);
LEAN_EXPORT lean_object* l_Lean_Expr_mkAppData___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint64_t l_Lean_Expr_mkDataForBinder(uint32_t, lean_object*, uint32_t, uint8_t, uint8_t, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Expr_mkDataForBinder___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint64_t l_Lean_Expr_mkDataForLet(uint32_t, lean_object*, uint32_t, uint8_t, uint8_t, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Expr_mkDataForLet___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_instReprData__1___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = " (hasLevelMVar := "};
static const lean_object* l_Lean_instReprData__1___lam__0___closed__0 = (const lean_object*)&l_Lean_instReprData__1___lam__0___closed__0_value;
static const lean_string_object l_Lean_instReprData__1___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "true"};
static const lean_object* l_Lean_instReprData__1___lam__0___closed__1 = (const lean_object*)&l_Lean_instReprData__1___lam__0___closed__1_value;
static const lean_string_object l_Lean_instReprData__1___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ")"};
static const lean_object* l_Lean_instReprData__1___lam__0___closed__2 = (const lean_object*)&l_Lean_instReprData__1___lam__0___closed__2_value;
static const lean_string_object l_Lean_instReprData__1___lam__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = " (hasExprMVar := "};
static const lean_object* l_Lean_instReprData__1___lam__0___closed__3 = (const lean_object*)&l_Lean_instReprData__1___lam__0___closed__3_value;
static const lean_string_object l_Lean_instReprData__1___lam__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = " (hasFVar := "};
static const lean_object* l_Lean_instReprData__1___lam__0___closed__4 = (const lean_object*)&l_Lean_instReprData__1___lam__0___closed__4_value;
static const lean_string_object l_Lean_instReprData__1___lam__0___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = " (approxDepth := "};
static const lean_object* l_Lean_instReprData__1___lam__0___closed__5 = (const lean_object*)&l_Lean_instReprData__1___lam__0___closed__5_value;
static const lean_string_object l_Lean_instReprData__1___lam__0___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "Expr.mkData "};
static const lean_object* l_Lean_instReprData__1___lam__0___closed__6 = (const lean_object*)&l_Lean_instReprData__1___lam__0___closed__6_value;
static const lean_string_object l_Lean_instReprData__1___lam__0___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = " (looseBVarRange := "};
static const lean_object* l_Lean_instReprData__1___lam__0___closed__7 = (const lean_object*)&l_Lean_instReprData__1___lam__0___closed__7_value;
LEAN_EXPORT lean_object* l_Lean_instReprData__1___lam__0(uint64_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instReprData__1___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_instReprData__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instReprData__1___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instReprData__1___closed__0 = (const lean_object*)&l_Lean_instReprData__1___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instReprData__1 = (const lean_object*)&l_Lean_instReprData__1___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_instInhabitedFVarId_default;
LEAN_EXPORT lean_object* l_Lean_instInhabitedFVarId;
LEAN_EXPORT uint8_t l_Lean_instBEqFVarId_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instBEqFVarId_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_instBEqFVarId___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instBEqFVarId_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instBEqFVarId___closed__0 = (const lean_object*)&l_Lean_instBEqFVarId___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instBEqFVarId = (const lean_object*)&l_Lean_instBEqFVarId___closed__0_value;
LEAN_EXPORT uint64_t l_Lean_instHashableFVarId_hash(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instHashableFVarId_hash___boxed(lean_object*);
static const lean_closure_object l_Lean_instHashableFVarId___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instHashableFVarId_hash___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instHashableFVarId___closed__0 = (const lean_object*)&l_Lean_instHashableFVarId___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instHashableFVarId = (const lean_object*)&l_Lean_instHashableFVarId___closed__0_value;
static const lean_closure_object l_Lean_instReprFVarId___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Name_reprPrec___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instReprFVarId___closed__0 = (const lean_object*)&l_Lean_instReprFVarId___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instReprFVarId = (const lean_object*)&l_Lean_instReprFVarId___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_instInhabitedFVarIdSet___aux__1;
LEAN_EXPORT lean_object* l_Lean_instInhabitedFVarIdSet;
LEAN_EXPORT lean_object* l_Lean_instEmptyCollectionFVarIdSet___aux__1;
LEAN_EXPORT lean_object* l_Lean_instEmptyCollectionFVarIdSet;
static const lean_closure_object l_Lean_instSingletonFVarIdFVarIdSet___aux__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instSingletonFVarIdFVarIdSet___aux__1___closed__0 = (const lean_object*)&l_Lean_instSingletonFVarIdFVarIdSet___aux__1___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_instSingletonFVarIdFVarIdSet___aux__1(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_instSingletonFVarIdFVarIdSet_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_instSingletonFVarIdFVarIdSet_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_instSingletonFVarIdFVarIdSet_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instSingletonFVarIdFVarIdSet___lam__0(lean_object*);
static const lean_closure_object l_Lean_instSingletonFVarIdFVarIdSet___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instSingletonFVarIdFVarIdSet___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instSingletonFVarIdFVarIdSet___closed__0 = (const lean_object*)&l_Lean_instSingletonFVarIdFVarIdSet___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instSingletonFVarIdFVarIdSet = (const lean_object*)&l_Lean_instSingletonFVarIdFVarIdSet___closed__0_value;
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_instSingletonFVarIdFVarIdSet_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_instSingletonFVarIdFVarIdSet_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_instSingletonFVarIdFVarIdSet_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instForInFVarIdSetFVarIdOfMonad___aux__1___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instForInFVarIdSetFVarIdOfMonad___aux__1___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instForInFVarIdSetFVarIdOfMonad___aux__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instForInFVarIdSetFVarIdOfMonad___aux__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instForInFVarIdSetFVarIdOfMonad___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instForInFVarIdSetFVarIdOfMonad(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_FVarIdSet_insert(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_FVarIdSet_union_spec__0_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_FVarIdSet_union(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Lean_FVarIdSet_union_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_FVarIdSet_ofList(lean_object*);
LEAN_EXPORT lean_object* l_Lean_FVarIdSet_ofList___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_FVarIdSet_ofArray(lean_object*);
LEAN_EXPORT lean_object* l_Lean_FVarIdSet_ofArray___boxed(lean_object*);
static lean_once_cell_t l_Lean_instInhabitedFVarIdHashSet___aux__1___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedFVarIdHashSet___aux__1___closed__0;
static lean_once_cell_t l_Lean_instInhabitedFVarIdHashSet___aux__1___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedFVarIdHashSet___aux__1___closed__1;
LEAN_EXPORT lean_object* l_Lean_instInhabitedFVarIdHashSet___aux__1;
LEAN_EXPORT lean_object* l_Lean_instInhabitedFVarIdHashSet;
LEAN_EXPORT lean_object* l_Lean_instEmptyCollectionFVarIdHashSet___aux__1;
LEAN_EXPORT lean_object* l_Lean_instEmptyCollectionFVarIdHashSet;
LEAN_EXPORT lean_object* l_Lean_FVarIdMap_insert___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_FVarIdMap_insert(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instEmptyCollectionFVarIdMap___aux__1___redArg();
LEAN_EXPORT lean_object* l_Lean_instEmptyCollectionFVarIdMap___aux__1___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instEmptyCollectionFVarIdMap___aux__1(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instEmptyCollectionFVarIdMap___redArg();
LEAN_EXPORT lean_object* l_Lean_instEmptyCollectionFVarIdMap___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instEmptyCollectionFVarIdMap(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedFVarIdMap___redArg();
LEAN_EXPORT lean_object* l_Lean_instInhabitedFVarIdMap___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedFVarIdMap(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedMVarId_default;
LEAN_EXPORT lean_object* l_Lean_instInhabitedMVarId;
LEAN_EXPORT uint8_t l_Lean_instBEqMVarId_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instBEqMVarId_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_instBEqMVarId___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instBEqMVarId_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instBEqMVarId___closed__0 = (const lean_object*)&l_Lean_instBEqMVarId___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instBEqMVarId = (const lean_object*)&l_Lean_instBEqMVarId___closed__0_value;
LEAN_EXPORT uint64_t l_Lean_instHashableMVarId_hash(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instHashableMVarId_hash___boxed(lean_object*);
static const lean_closure_object l_Lean_instHashableMVarId___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instHashableMVarId_hash___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instHashableMVarId___closed__0 = (const lean_object*)&l_Lean_instHashableMVarId___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instHashableMVarId = (const lean_object*)&l_Lean_instHashableMVarId___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instReprMVarId = (const lean_object*)&l_Lean_instReprFVarId___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_instInhabitedMVarIdSet___aux__1;
LEAN_EXPORT lean_object* l_Lean_instInhabitedMVarIdSet;
LEAN_EXPORT lean_object* l_Lean_instEmptyCollectionMVarIdSet___aux__1;
LEAN_EXPORT lean_object* l_Lean_instEmptyCollectionMVarIdSet;
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_MVarIdSet_insert_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_MVarIdSet_insert_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_MVarIdSet_insert_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarIdSet_insert(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_MVarIdSet_insert_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_MVarIdSet_insert_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_MVarIdSet_insert_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarIdSet_ofList(lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarIdSet_ofList___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarIdSet_ofArray(lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarIdSet_ofArray___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instForInMVarIdSetMVarIdOfMonad___aux__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instForInMVarIdSetMVarIdOfMonad___aux__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instForInMVarIdSetMVarIdOfMonad___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instForInMVarIdSetMVarIdOfMonad(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarIdMap_insert___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarIdMap_insert(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instEmptyCollectionMVarIdMap___aux__1___redArg();
LEAN_EXPORT lean_object* l_Lean_instEmptyCollectionMVarIdMap___aux__1___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instEmptyCollectionMVarIdMap___aux__1(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instEmptyCollectionMVarIdMap___redArg();
LEAN_EXPORT lean_object* l_Lean_instEmptyCollectionMVarIdMap___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instEmptyCollectionMVarIdMap(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instForInMVarIdMapProdMVarIdOfMonad___aux__1___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instForInMVarIdMapProdMVarIdOfMonad___aux__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instForInMVarIdMapProdMVarIdOfMonad___aux__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instForInMVarIdMapProdMVarIdOfMonad___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instForInMVarIdMapProdMVarIdOfMonad(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedMVarIdMap___redArg();
LEAN_EXPORT lean_object* l_Lean_instInhabitedMVarIdMap___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedMVarIdMap(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_bvar_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_bvar_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_fvar_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_fvar_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_mvar_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_mvar_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_sort_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_sort_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_const_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_const_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_app_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_app_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_lam_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_lam_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_forallE_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_forallE_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_letE_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_letE_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_lit_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_lit_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_mdata_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_mdata_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_proj_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_proj_elim(lean_object*, lean_object*, lean_object*, lean_object*);
uint64_t lean_expr_data(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_data___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_casesOn___override___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_casesOn___override(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_bvar___override(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_fvar___override(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_mvar___override(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_sort___override(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_app___override(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_lam___override(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Expr_lam___override___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_forallE___override(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Expr_forallE___override___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_letE___override(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Expr_letE___override___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_lit___override(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_mdata___override(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_proj___override(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_List_any___at___00Lean_Expr_const___override_spec__5(lean_object*);
LEAN_EXPORT lean_object* l_List_any___at___00Lean_Expr_const___override_spec__5___boxed(lean_object*);
LEAN_EXPORT uint8_t l_List_any___at___00Lean_Expr_const___override_spec__6(lean_object*);
LEAN_EXPORT lean_object* l_List_any___at___00Lean_Expr_const___override_spec__6___boxed(lean_object*);
LEAN_EXPORT uint64_t l_List_foldl___at___00Lean_Expr_const___override_spec__4(uint64_t, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Lean_Expr_const___override_spec__4___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_const___override(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00List_repr___at___00Lean_instReprExpr_repr_spec__0_spec__0___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Lean_instReprExpr_repr_spec__0_spec__0_spec__1_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Lean_instReprExpr_repr_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00List_repr___at___00Lean_instReprExpr_repr_spec__0_spec__0(lean_object*, lean_object*);
static const lean_string_object l_List_repr___at___00Lean_instReprExpr_repr_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "[]"};
static const lean_object* l_List_repr___at___00Lean_instReprExpr_repr_spec__0___redArg___closed__0 = (const lean_object*)&l_List_repr___at___00Lean_instReprExpr_repr_spec__0___redArg___closed__0_value;
static const lean_ctor_object l_List_repr___at___00Lean_instReprExpr_repr_spec__0___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_List_repr___at___00Lean_instReprExpr_repr_spec__0___redArg___closed__0_value)}};
static const lean_object* l_List_repr___at___00Lean_instReprExpr_repr_spec__0___redArg___closed__1 = (const lean_object*)&l_List_repr___at___00Lean_instReprExpr_repr_spec__0___redArg___closed__1_value;
static const lean_string_object l_List_repr___at___00Lean_instReprExpr_repr_spec__0___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "["};
static const lean_object* l_List_repr___at___00Lean_instReprExpr_repr_spec__0___redArg___closed__2 = (const lean_object*)&l_List_repr___at___00Lean_instReprExpr_repr_spec__0___redArg___closed__2_value;
static const lean_string_object l_List_repr___at___00Lean_instReprExpr_repr_spec__0___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ","};
static const lean_object* l_List_repr___at___00Lean_instReprExpr_repr_spec__0___redArg___closed__3 = (const lean_object*)&l_List_repr___at___00Lean_instReprExpr_repr_spec__0___redArg___closed__3_value;
static const lean_ctor_object l_List_repr___at___00Lean_instReprExpr_repr_spec__0___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_List_repr___at___00Lean_instReprExpr_repr_spec__0___redArg___closed__3_value)}};
static const lean_object* l_List_repr___at___00Lean_instReprExpr_repr_spec__0___redArg___closed__4 = (const lean_object*)&l_List_repr___at___00Lean_instReprExpr_repr_spec__0___redArg___closed__4_value;
static const lean_ctor_object l_List_repr___at___00Lean_instReprExpr_repr_spec__0___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_List_repr___at___00Lean_instReprExpr_repr_spec__0___redArg___closed__4_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_List_repr___at___00Lean_instReprExpr_repr_spec__0___redArg___closed__5 = (const lean_object*)&l_List_repr___at___00Lean_instReprExpr_repr_spec__0___redArg___closed__5_value;
static const lean_string_object l_List_repr___at___00Lean_instReprExpr_repr_spec__0___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "]"};
static const lean_object* l_List_repr___at___00Lean_instReprExpr_repr_spec__0___redArg___closed__6 = (const lean_object*)&l_List_repr___at___00Lean_instReprExpr_repr_spec__0___redArg___closed__6_value;
static lean_once_cell_t l_List_repr___at___00Lean_instReprExpr_repr_spec__0___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_List_repr___at___00Lean_instReprExpr_repr_spec__0___redArg___closed__7;
static lean_once_cell_t l_List_repr___at___00Lean_instReprExpr_repr_spec__0___redArg___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_List_repr___at___00Lean_instReprExpr_repr_spec__0___redArg___closed__8;
static const lean_ctor_object l_List_repr___at___00Lean_instReprExpr_repr_spec__0___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_List_repr___at___00Lean_instReprExpr_repr_spec__0___redArg___closed__2_value)}};
static const lean_object* l_List_repr___at___00Lean_instReprExpr_repr_spec__0___redArg___closed__9 = (const lean_object*)&l_List_repr___at___00Lean_instReprExpr_repr_spec__0___redArg___closed__9_value;
static const lean_ctor_object l_List_repr___at___00Lean_instReprExpr_repr_spec__0___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_List_repr___at___00Lean_instReprExpr_repr_spec__0___redArg___closed__6_value)}};
static const lean_object* l_List_repr___at___00Lean_instReprExpr_repr_spec__0___redArg___closed__10 = (const lean_object*)&l_List_repr___at___00Lean_instReprExpr_repr_spec__0___redArg___closed__10_value;
LEAN_EXPORT lean_object* l_List_repr___at___00Lean_instReprExpr_repr_spec__0___redArg(lean_object*);
static const lean_string_object l_Lean_instReprExpr_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "Lean.Expr.bvar"};
static const lean_object* l_Lean_instReprExpr_repr___closed__0 = (const lean_object*)&l_Lean_instReprExpr_repr___closed__0_value;
static const lean_ctor_object l_Lean_instReprExpr_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprExpr_repr___closed__0_value)}};
static const lean_object* l_Lean_instReprExpr_repr___closed__1 = (const lean_object*)&l_Lean_instReprExpr_repr___closed__1_value;
static const lean_ctor_object l_Lean_instReprExpr_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_instReprExpr_repr___closed__1_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_instReprExpr_repr___closed__2 = (const lean_object*)&l_Lean_instReprExpr_repr___closed__2_value;
static const lean_string_object l_Lean_instReprExpr_repr___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "Lean.Expr.fvar"};
static const lean_object* l_Lean_instReprExpr_repr___closed__3 = (const lean_object*)&l_Lean_instReprExpr_repr___closed__3_value;
static const lean_ctor_object l_Lean_instReprExpr_repr___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprExpr_repr___closed__3_value)}};
static const lean_object* l_Lean_instReprExpr_repr___closed__4 = (const lean_object*)&l_Lean_instReprExpr_repr___closed__4_value;
static const lean_ctor_object l_Lean_instReprExpr_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_instReprExpr_repr___closed__4_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_instReprExpr_repr___closed__5 = (const lean_object*)&l_Lean_instReprExpr_repr___closed__5_value;
static const lean_string_object l_Lean_instReprExpr_repr___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "Lean.Expr.mvar"};
static const lean_object* l_Lean_instReprExpr_repr___closed__6 = (const lean_object*)&l_Lean_instReprExpr_repr___closed__6_value;
static const lean_ctor_object l_Lean_instReprExpr_repr___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprExpr_repr___closed__6_value)}};
static const lean_object* l_Lean_instReprExpr_repr___closed__7 = (const lean_object*)&l_Lean_instReprExpr_repr___closed__7_value;
static const lean_ctor_object l_Lean_instReprExpr_repr___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_instReprExpr_repr___closed__7_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_instReprExpr_repr___closed__8 = (const lean_object*)&l_Lean_instReprExpr_repr___closed__8_value;
static const lean_string_object l_Lean_instReprExpr_repr___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "Lean.Expr.sort"};
static const lean_object* l_Lean_instReprExpr_repr___closed__9 = (const lean_object*)&l_Lean_instReprExpr_repr___closed__9_value;
static const lean_ctor_object l_Lean_instReprExpr_repr___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprExpr_repr___closed__9_value)}};
static const lean_object* l_Lean_instReprExpr_repr___closed__10 = (const lean_object*)&l_Lean_instReprExpr_repr___closed__10_value;
static const lean_ctor_object l_Lean_instReprExpr_repr___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_instReprExpr_repr___closed__10_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_instReprExpr_repr___closed__11 = (const lean_object*)&l_Lean_instReprExpr_repr___closed__11_value;
static const lean_string_object l_Lean_instReprExpr_repr___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "Lean.Expr.const"};
static const lean_object* l_Lean_instReprExpr_repr___closed__12 = (const lean_object*)&l_Lean_instReprExpr_repr___closed__12_value;
static const lean_ctor_object l_Lean_instReprExpr_repr___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprExpr_repr___closed__12_value)}};
static const lean_object* l_Lean_instReprExpr_repr___closed__13 = (const lean_object*)&l_Lean_instReprExpr_repr___closed__13_value;
static const lean_ctor_object l_Lean_instReprExpr_repr___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_instReprExpr_repr___closed__13_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_instReprExpr_repr___closed__14 = (const lean_object*)&l_Lean_instReprExpr_repr___closed__14_value;
static const lean_string_object l_Lean_instReprExpr_repr___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "Lean.Expr.app"};
static const lean_object* l_Lean_instReprExpr_repr___closed__15 = (const lean_object*)&l_Lean_instReprExpr_repr___closed__15_value;
static const lean_ctor_object l_Lean_instReprExpr_repr___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprExpr_repr___closed__15_value)}};
static const lean_object* l_Lean_instReprExpr_repr___closed__16 = (const lean_object*)&l_Lean_instReprExpr_repr___closed__16_value;
static const lean_ctor_object l_Lean_instReprExpr_repr___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_instReprExpr_repr___closed__16_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_instReprExpr_repr___closed__17 = (const lean_object*)&l_Lean_instReprExpr_repr___closed__17_value;
static const lean_string_object l_Lean_instReprExpr_repr___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "Lean.Expr.lam"};
static const lean_object* l_Lean_instReprExpr_repr___closed__18 = (const lean_object*)&l_Lean_instReprExpr_repr___closed__18_value;
static const lean_ctor_object l_Lean_instReprExpr_repr___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprExpr_repr___closed__18_value)}};
static const lean_object* l_Lean_instReprExpr_repr___closed__19 = (const lean_object*)&l_Lean_instReprExpr_repr___closed__19_value;
static const lean_ctor_object l_Lean_instReprExpr_repr___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_instReprExpr_repr___closed__19_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_instReprExpr_repr___closed__20 = (const lean_object*)&l_Lean_instReprExpr_repr___closed__20_value;
static const lean_string_object l_Lean_instReprExpr_repr___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "Lean.Expr.forallE"};
static const lean_object* l_Lean_instReprExpr_repr___closed__21 = (const lean_object*)&l_Lean_instReprExpr_repr___closed__21_value;
static const lean_ctor_object l_Lean_instReprExpr_repr___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprExpr_repr___closed__21_value)}};
static const lean_object* l_Lean_instReprExpr_repr___closed__22 = (const lean_object*)&l_Lean_instReprExpr_repr___closed__22_value;
static const lean_ctor_object l_Lean_instReprExpr_repr___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_instReprExpr_repr___closed__22_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_instReprExpr_repr___closed__23 = (const lean_object*)&l_Lean_instReprExpr_repr___closed__23_value;
static const lean_string_object l_Lean_instReprExpr_repr___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "Lean.Expr.letE"};
static const lean_object* l_Lean_instReprExpr_repr___closed__24 = (const lean_object*)&l_Lean_instReprExpr_repr___closed__24_value;
static const lean_ctor_object l_Lean_instReprExpr_repr___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprExpr_repr___closed__24_value)}};
static const lean_object* l_Lean_instReprExpr_repr___closed__25 = (const lean_object*)&l_Lean_instReprExpr_repr___closed__25_value;
static const lean_ctor_object l_Lean_instReprExpr_repr___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_instReprExpr_repr___closed__25_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_instReprExpr_repr___closed__26 = (const lean_object*)&l_Lean_instReprExpr_repr___closed__26_value;
static const lean_string_object l_Lean_instReprExpr_repr___closed__27_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "Lean.Expr.lit"};
static const lean_object* l_Lean_instReprExpr_repr___closed__27 = (const lean_object*)&l_Lean_instReprExpr_repr___closed__27_value;
static const lean_ctor_object l_Lean_instReprExpr_repr___closed__28_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprExpr_repr___closed__27_value)}};
static const lean_object* l_Lean_instReprExpr_repr___closed__28 = (const lean_object*)&l_Lean_instReprExpr_repr___closed__28_value;
static const lean_ctor_object l_Lean_instReprExpr_repr___closed__29_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_instReprExpr_repr___closed__28_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_instReprExpr_repr___closed__29 = (const lean_object*)&l_Lean_instReprExpr_repr___closed__29_value;
static const lean_string_object l_Lean_instReprExpr_repr___closed__30_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "Lean.Expr.mdata"};
static const lean_object* l_Lean_instReprExpr_repr___closed__30 = (const lean_object*)&l_Lean_instReprExpr_repr___closed__30_value;
static const lean_ctor_object l_Lean_instReprExpr_repr___closed__31_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprExpr_repr___closed__30_value)}};
static const lean_object* l_Lean_instReprExpr_repr___closed__31 = (const lean_object*)&l_Lean_instReprExpr_repr___closed__31_value;
static const lean_ctor_object l_Lean_instReprExpr_repr___closed__32_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_instReprExpr_repr___closed__31_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_instReprExpr_repr___closed__32 = (const lean_object*)&l_Lean_instReprExpr_repr___closed__32_value;
static const lean_string_object l_Lean_instReprExpr_repr___closed__33_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "Lean.Expr.proj"};
static const lean_object* l_Lean_instReprExpr_repr___closed__33 = (const lean_object*)&l_Lean_instReprExpr_repr___closed__33_value;
static const lean_ctor_object l_Lean_instReprExpr_repr___closed__34_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprExpr_repr___closed__33_value)}};
static const lean_object* l_Lean_instReprExpr_repr___closed__34 = (const lean_object*)&l_Lean_instReprExpr_repr___closed__34_value;
static const lean_ctor_object l_Lean_instReprExpr_repr___closed__35_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_instReprExpr_repr___closed__34_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_instReprExpr_repr___closed__35 = (const lean_object*)&l_Lean_instReprExpr_repr___closed__35_value;
LEAN_EXPORT lean_object* l_Lean_instReprExpr_repr___usize(lean_object*, size_t);
LEAN_EXPORT lean_object* l_Lean_instReprExpr_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instReprExpr_repr___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instReprExpr_repr___usize___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Nat_cast___at___00List_repr___at___00Lean_instReprExpr_repr_spec__0_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_List_repr___at___00Lean_instReprExpr_repr_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_repr___at___00Lean_instReprExpr_repr_spec__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_instReprExpr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instReprExpr_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instReprExpr___closed__0 = (const lean_object*)&l_Lean_instReprExpr___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instReprExpr = (const lean_object*)&l_Lean_instReprExpr___closed__0_value;
static const lean_string_object l_Lean_instInhabitedExpr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "_inhabitedExprDummy"};
static const lean_object* l_Lean_instInhabitedExpr___closed__0 = (const lean_object*)&l_Lean_instInhabitedExpr___closed__0_value;
static const lean_ctor_object l_Lean_instInhabitedExpr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instInhabitedExpr___closed__0_value),LEAN_SCALAR_PTR_LITERAL(37, 247, 56, 151, 29, 116, 116, 243)}};
static const lean_object* l_Lean_instInhabitedExpr___closed__1 = (const lean_object*)&l_Lean_instInhabitedExpr___closed__1_value;
static lean_once_cell_t l_Lean_instInhabitedExpr___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedExpr___closed__2;
LEAN_EXPORT lean_object* l_Lean_instInhabitedExpr;
static const lean_string_object l_Lean_Expr_ctorName___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "bvar"};
static const lean_object* l_Lean_Expr_ctorName___closed__0 = (const lean_object*)&l_Lean_Expr_ctorName___closed__0_value;
static const lean_string_object l_Lean_Expr_ctorName___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "fvar"};
static const lean_object* l_Lean_Expr_ctorName___closed__1 = (const lean_object*)&l_Lean_Expr_ctorName___closed__1_value;
static const lean_string_object l_Lean_Expr_ctorName___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "mvar"};
static const lean_object* l_Lean_Expr_ctorName___closed__2 = (const lean_object*)&l_Lean_Expr_ctorName___closed__2_value;
static const lean_string_object l_Lean_Expr_ctorName___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "sort"};
static const lean_object* l_Lean_Expr_ctorName___closed__3 = (const lean_object*)&l_Lean_Expr_ctorName___closed__3_value;
static const lean_string_object l_Lean_Expr_ctorName___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "const"};
static const lean_object* l_Lean_Expr_ctorName___closed__4 = (const lean_object*)&l_Lean_Expr_ctorName___closed__4_value;
static const lean_string_object l_Lean_Expr_ctorName___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "app"};
static const lean_object* l_Lean_Expr_ctorName___closed__5 = (const lean_object*)&l_Lean_Expr_ctorName___closed__5_value;
static const lean_string_object l_Lean_Expr_ctorName___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "lam"};
static const lean_object* l_Lean_Expr_ctorName___closed__6 = (const lean_object*)&l_Lean_Expr_ctorName___closed__6_value;
static const lean_string_object l_Lean_Expr_ctorName___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "forallE"};
static const lean_object* l_Lean_Expr_ctorName___closed__7 = (const lean_object*)&l_Lean_Expr_ctorName___closed__7_value;
static const lean_string_object l_Lean_Expr_ctorName___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "letE"};
static const lean_object* l_Lean_Expr_ctorName___closed__8 = (const lean_object*)&l_Lean_Expr_ctorName___closed__8_value;
static const lean_string_object l_Lean_Expr_ctorName___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "lit"};
static const lean_object* l_Lean_Expr_ctorName___closed__9 = (const lean_object*)&l_Lean_Expr_ctorName___closed__9_value;
static const lean_string_object l_Lean_Expr_ctorName___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "mdata"};
static const lean_object* l_Lean_Expr_ctorName___closed__10 = (const lean_object*)&l_Lean_Expr_ctorName___closed__10_value;
static const lean_string_object l_Lean_Expr_ctorName___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "proj"};
static const lean_object* l_Lean_Expr_ctorName___closed__11 = (const lean_object*)&l_Lean_Expr_ctorName___closed__11_value;
LEAN_EXPORT lean_object* l_Lean_Expr_ctorName(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_ctorName___boxed(lean_object*);
LEAN_EXPORT uint64_t l_Lean_Expr_hash(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_hash___boxed(lean_object*);
static const lean_closure_object l_Lean_Expr_instHashable___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Expr_hash___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Expr_instHashable___closed__0 = (const lean_object*)&l_Lean_Expr_instHashable___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Expr_instHashable = (const lean_object*)&l_Lean_Expr_instHashable___closed__0_value;
LEAN_EXPORT uint8_t l_Lean_Expr_hasFVar(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_hasFVar___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Expr_hasExprMVar(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_hasExprMVar___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Expr_hasLevelMVar(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_hasLevelMVar___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Expr_hasMVar(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_hasMVar___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Expr_hasLevelParam(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_hasLevelParam___boxed(lean_object*);
LEAN_EXPORT uint32_t l_Lean_Expr_approxDepth(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_approxDepth___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_looseBVarRange(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_looseBVarRange___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Expr_binderInfo(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_binderInfo___boxed(lean_object*);
LEAN_EXPORT uint64_t lean_expr_hash(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_hashEx___boxed(lean_object*);
LEAN_EXPORT uint8_t lean_expr_has_fvar(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_hasFVarEx___boxed(lean_object*);
LEAN_EXPORT uint8_t lean_expr_has_expr_mvar(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_hasExprMVarEx___boxed(lean_object*);
LEAN_EXPORT uint8_t lean_expr_has_level_mvar(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_hasLevelMVarEx___boxed(lean_object*);
LEAN_EXPORT uint8_t lean_expr_has_level_param(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_hasLevelParamEx___boxed(lean_object*);
LEAN_EXPORT uint32_t lean_expr_loose_bvar_range(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_looseBVarRangeEx___boxed(lean_object*);
LEAN_EXPORT uint8_t lean_expr_binder_info(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_binderInfoEx___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkConst(lean_object*, lean_object*);
static const lean_string_object l_Lean_Literal_type___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Nat"};
static const lean_object* l_Lean_Literal_type___closed__0 = (const lean_object*)&l_Lean_Literal_type___closed__0_value;
static const lean_ctor_object l_Lean_Literal_type___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Literal_type___closed__0_value),LEAN_SCALAR_PTR_LITERAL(155, 221, 223, 104, 58, 13, 204, 158)}};
static const lean_object* l_Lean_Literal_type___closed__1 = (const lean_object*)&l_Lean_Literal_type___closed__1_value;
static lean_once_cell_t l_Lean_Literal_type___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Literal_type___closed__2;
static const lean_string_object l_Lean_Literal_type___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "String"};
static const lean_object* l_Lean_Literal_type___closed__3 = (const lean_object*)&l_Lean_Literal_type___closed__3_value;
static const lean_ctor_object l_Lean_Literal_type___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Literal_type___closed__3_value),LEAN_SCALAR_PTR_LITERAL(6, 130, 56, 8, 41, 104, 134, 43)}};
static const lean_object* l_Lean_Literal_type___closed__4 = (const lean_object*)&l_Lean_Literal_type___closed__4_value;
static lean_once_cell_t l_Lean_Literal_type___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Literal_type___closed__5;
LEAN_EXPORT lean_object* l_Lean_Literal_type(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Literal_type___boxed(lean_object*);
LEAN_EXPORT lean_object* lean_lit_type(lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkBVar(lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkSort(lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkFVar(lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkMVar(lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkMData(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkProj(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkApp(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkLambda(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkLambda___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkForall(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkForall___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_mkSimpleThunkType___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "_"};
static const lean_object* l_Lean_mkSimpleThunkType___closed__0 = (const lean_object*)&l_Lean_mkSimpleThunkType___closed__0_value;
static const lean_ctor_object l_Lean_mkSimpleThunkType___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_mkSimpleThunkType___closed__0_value),LEAN_SCALAR_PTR_LITERAL(168, 60, 211, 188, 58, 220, 100, 184)}};
static const lean_object* l_Lean_mkSimpleThunkType___closed__1 = (const lean_object*)&l_Lean_mkSimpleThunkType___closed__1_value;
static const lean_string_object l_Lean_mkSimpleThunkType___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Unit"};
static const lean_object* l_Lean_mkSimpleThunkType___closed__2 = (const lean_object*)&l_Lean_mkSimpleThunkType___closed__2_value;
static const lean_ctor_object l_Lean_mkSimpleThunkType___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_mkSimpleThunkType___closed__2_value),LEAN_SCALAR_PTR_LITERAL(230, 84, 106, 234, 91, 210, 120, 136)}};
static const lean_object* l_Lean_mkSimpleThunkType___closed__3 = (const lean_object*)&l_Lean_mkSimpleThunkType___closed__3_value;
static lean_once_cell_t l_Lean_mkSimpleThunkType___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkSimpleThunkType___closed__4;
LEAN_EXPORT lean_object* l_Lean_mkSimpleThunkType(lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkSimpleThunk(lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkLet(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_mkLet___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkHave(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkAppB(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkApp2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkApp3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkApp4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkApp5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkApp6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkApp7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkApp8(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkApp9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkApp10(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkLit(lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkRawNatLit(lean_object*);
static const lean_string_object l_Lean_mkInstOfNatNat___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "instOfNatNat"};
static const lean_object* l_Lean_mkInstOfNatNat___closed__0 = (const lean_object*)&l_Lean_mkInstOfNatNat___closed__0_value;
static const lean_ctor_object l_Lean_mkInstOfNatNat___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_mkInstOfNatNat___closed__0_value),LEAN_SCALAR_PTR_LITERAL(217, 8, 172, 44, 179, 254, 147, 95)}};
static const lean_object* l_Lean_mkInstOfNatNat___closed__1 = (const lean_object*)&l_Lean_mkInstOfNatNat___closed__1_value;
static lean_once_cell_t l_Lean_mkInstOfNatNat___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkInstOfNatNat___closed__2;
LEAN_EXPORT lean_object* l_Lean_mkInstOfNatNat(lean_object*);
static const lean_string_object l_Lean_mkNatLitCore___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "OfNat"};
static const lean_object* l_Lean_mkNatLitCore___closed__0 = (const lean_object*)&l_Lean_mkNatLitCore___closed__0_value;
static const lean_string_object l_Lean_mkNatLitCore___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "ofNat"};
static const lean_object* l_Lean_mkNatLitCore___closed__1 = (const lean_object*)&l_Lean_mkNatLitCore___closed__1_value;
static const lean_ctor_object l_Lean_mkNatLitCore___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_mkNatLitCore___closed__0_value),LEAN_SCALAR_PTR_LITERAL(135, 241, 166, 108, 243, 216, 193, 244)}};
static const lean_ctor_object l_Lean_mkNatLitCore___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_mkNatLitCore___closed__2_value_aux_0),((lean_object*)&l_Lean_mkNatLitCore___closed__1_value),LEAN_SCALAR_PTR_LITERAL(2, 108, 58, 34, 100, 49, 50, 216)}};
static const lean_object* l_Lean_mkNatLitCore___closed__2 = (const lean_object*)&l_Lean_mkNatLitCore___closed__2_value;
static const lean_ctor_object l_Lean_mkNatLitCore___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_mkNatLitCore___closed__3 = (const lean_object*)&l_Lean_mkNatLitCore___closed__3_value;
static lean_once_cell_t l_Lean_mkNatLitCore___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkNatLitCore___closed__4;
LEAN_EXPORT lean_object* l_Lean_mkNatLitCore(lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkNatLit(lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkStrLit(lean_object*);
LEAN_EXPORT lean_object* lean_expr_mk_bvar(lean_object*);
LEAN_EXPORT lean_object* lean_expr_mk_fvar(lean_object*);
LEAN_EXPORT lean_object* lean_expr_mk_sort(lean_object*);
LEAN_EXPORT lean_object* lean_expr_mk_const(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lean_expr_mk_app(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lean_expr_mk_lambda(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_mkLambdaEx___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lean_expr_mk_forall(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_mkForallEx___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lean_expr_mk_let(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_mkLetEx___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lean_expr_mk_lit(lean_object*);
LEAN_EXPORT lean_object* lean_expr_mk_mdata(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lean_expr_mk_proj(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_mkAppN_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_mkAppN_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkAppN(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkAppN___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_mkAppRangeAux___usize(size_t, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_mkAppRangeAux(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_mkAppRangeAux___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_mkAppRangeAux___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkAppRange(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkAppRange___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lean_mkAppRev_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lean_mkAppRev_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkAppRev(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkAppRev___boxed(lean_object*, lean_object*);
lean_object* lean_expr_dbg_to_string(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_dbgToString___boxed(lean_object*);
uint8_t lean_expr_quick_lt(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_quickLt___boxed(lean_object*, lean_object*);
uint8_t lean_expr_lt(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_lt___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Expr_quickComp(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_quickComp___boxed(lean_object*, lean_object*);
uint8_t lean_expr_eqv(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_eqv___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Expr_instBEq___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Expr_eqv___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Expr_instBEq___closed__0 = (const lean_object*)&l_Lean_Expr_instBEq___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Expr_instBEq = (const lean_object*)&l_Lean_Expr_instBEq___closed__0_value;
uint8_t lean_expr_equal(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_equal___boxed(lean_object*, lean_object*);
uint8_t lean_expr_eqv_budgeted(lean_object*, lean_object*, size_t);
LEAN_EXPORT lean_object* l_Lean_Expr_eqvBudgeted___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_expr_equal_budgeted(lean_object*, lean_object*, size_t);
LEAN_EXPORT lean_object* l_Lean_Expr_equalBudgeted___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Expr_isSort(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_isSort___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Expr_isType(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_isType___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Expr_isType0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_isType0___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Expr_isProp(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_isProp___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Expr_isBVar(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_isBVar___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Expr_isMVar(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_isMVar___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Expr_isFVar(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_isFVar___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Expr_isApp(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_isApp___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Expr_isProj(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_isProj___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Expr_isConst(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_isConst___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Expr_isConstOf(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_isConstOf___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Expr_isFVarOf(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_isFVarOf___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Expr_isForall(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_isForall___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Expr_isLambda(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_isLambda___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Expr_isBinding(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_isBinding___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Expr_isLet(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_isLet___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Expr_isHave(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_isHave___boxed(lean_object*);
LEAN_EXPORT uint8_t lean_expr_is_have(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_isHaveEx___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Expr_isMData(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_isMData___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Expr_isLit(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_isLit___boxed(lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_Expr_appFn_x21_spec__0(lean_object*);
static const lean_string_object l_Lean_Expr_appFn_x21___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "Lean.Expr"};
static const lean_object* l_Lean_Expr_appFn_x21___closed__0 = (const lean_object*)&l_Lean_Expr_appFn_x21___closed__0_value;
static const lean_string_object l_Lean_Expr_appFn_x21___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "Lean.Expr.appFn!"};
static const lean_object* l_Lean_Expr_appFn_x21___closed__1 = (const lean_object*)&l_Lean_Expr_appFn_x21___closed__1_value;
static const lean_string_object l_Lean_Expr_appFn_x21___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "application expected"};
static const lean_object* l_Lean_Expr_appFn_x21___closed__2 = (const lean_object*)&l_Lean_Expr_appFn_x21___closed__2_value;
static lean_once_cell_t l_Lean_Expr_appFn_x21___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Expr_appFn_x21___closed__3;
LEAN_EXPORT lean_object* l_Lean_Expr_appFn_x21(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_appFn_x21___boxed(lean_object*);
static const lean_string_object l_Lean_Expr_appArg_x21___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "Lean.Expr.appArg!"};
static const lean_object* l_Lean_Expr_appArg_x21___closed__0 = (const lean_object*)&l_Lean_Expr_appArg_x21___closed__0_value;
static lean_once_cell_t l_Lean_Expr_appArg_x21___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Expr_appArg_x21___closed__1;
LEAN_EXPORT lean_object* l_Lean_Expr_appArg_x21(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_appArg_x21___boxed(lean_object*);
static const lean_string_object l_Lean_Expr_appFn_x21_x27___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "Lean.Expr.appFn!'"};
static const lean_object* l_Lean_Expr_appFn_x21_x27___closed__0 = (const lean_object*)&l_Lean_Expr_appFn_x21_x27___closed__0_value;
static lean_once_cell_t l_Lean_Expr_appFn_x21_x27___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Expr_appFn_x21_x27___closed__1;
LEAN_EXPORT lean_object* l_Lean_Expr_appFn_x21_x27(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_appFn_x21_x27___boxed(lean_object*);
static const lean_string_object l_Lean_Expr_appArg_x21_x27___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "Lean.Expr.appArg!'"};
static const lean_object* l_Lean_Expr_appArg_x21_x27___closed__0 = (const lean_object*)&l_Lean_Expr_appArg_x21_x27___closed__0_value;
static lean_once_cell_t l_Lean_Expr_appArg_x21_x27___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Expr_appArg_x21_x27___closed__1;
LEAN_EXPORT lean_object* l_Lean_Expr_appArg_x21_x27(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_appArg_x21_x27___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_appArg___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_appArg___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_appArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_appArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_appFn___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_appFn___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_appFn(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_appFn___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_Expr_sortLevel_x21_spec__0(lean_object*);
static const lean_string_object l_Lean_Expr_sortLevel_x21___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "Lean.Expr.sortLevel!"};
static const lean_object* l_Lean_Expr_sortLevel_x21___closed__0 = (const lean_object*)&l_Lean_Expr_sortLevel_x21___closed__0_value;
static const lean_string_object l_Lean_Expr_sortLevel_x21___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "sort expected"};
static const lean_object* l_Lean_Expr_sortLevel_x21___closed__1 = (const lean_object*)&l_Lean_Expr_sortLevel_x21___closed__1_value;
static lean_once_cell_t l_Lean_Expr_sortLevel_x21___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Expr_sortLevel_x21___closed__2;
LEAN_EXPORT lean_object* l_Lean_Expr_sortLevel_x21(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_sortLevel_x21___boxed(lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_Expr_litValue_x21_spec__0(lean_object*);
static const lean_string_object l_Lean_Expr_litValue_x21___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "Lean.Expr.litValue!"};
static const lean_object* l_Lean_Expr_litValue_x21___closed__0 = (const lean_object*)&l_Lean_Expr_litValue_x21___closed__0_value;
static const lean_string_object l_Lean_Expr_litValue_x21___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "literal expected"};
static const lean_object* l_Lean_Expr_litValue_x21___closed__1 = (const lean_object*)&l_Lean_Expr_litValue_x21___closed__1_value;
static lean_once_cell_t l_Lean_Expr_litValue_x21___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Expr_litValue_x21___closed__2;
LEAN_EXPORT lean_object* l_Lean_Expr_litValue_x21(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_litValue_x21___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Expr_isRawNatLit(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_isRawNatLit___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_rawNatLit_x3f(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Expr_isStringLit(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_isStringLit___boxed(lean_object*);
static const lean_string_object l_Lean_Expr_isCharLit___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Char"};
static const lean_object* l_Lean_Expr_isCharLit___closed__0 = (const lean_object*)&l_Lean_Expr_isCharLit___closed__0_value;
static const lean_ctor_object l_Lean_Expr_isCharLit___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Expr_isCharLit___closed__0_value),LEAN_SCALAR_PTR_LITERAL(18, 67, 155, 167, 151, 71, 146, 196)}};
static const lean_ctor_object l_Lean_Expr_isCharLit___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Expr_isCharLit___closed__1_value_aux_0),((lean_object*)&l_Lean_mkNatLitCore___closed__1_value),LEAN_SCALAR_PTR_LITERAL(27, 51, 10, 169, 25, 67, 44, 251)}};
static const lean_object* l_Lean_Expr_isCharLit___closed__1 = (const lean_object*)&l_Lean_Expr_isCharLit___closed__1_value;
LEAN_EXPORT uint8_t l_Lean_Expr_isCharLit(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_isCharLit___boxed(lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_Expr_constName_x21_spec__0(lean_object*);
static const lean_string_object l_Lean_Expr_constName_x21___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "Lean.Expr.constName!"};
static const lean_object* l_Lean_Expr_constName_x21___closed__0 = (const lean_object*)&l_Lean_Expr_constName_x21___closed__0_value;
static const lean_string_object l_Lean_Expr_constName_x21___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "constant expected"};
static const lean_object* l_Lean_Expr_constName_x21___closed__1 = (const lean_object*)&l_Lean_Expr_constName_x21___closed__1_value;
static lean_once_cell_t l_Lean_Expr_constName_x21___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Expr_constName_x21___closed__2;
LEAN_EXPORT lean_object* l_Lean_Expr_constName_x21(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_constName_x21___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_constName_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_constName_x3f___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_constName(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_constName___boxed(lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_Expr_constLevels_x21_spec__0(lean_object*);
static const lean_string_object l_Lean_Expr_constLevels_x21___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "Lean.Expr.constLevels!"};
static const lean_object* l_Lean_Expr_constLevels_x21___closed__0 = (const lean_object*)&l_Lean_Expr_constLevels_x21___closed__0_value;
static lean_once_cell_t l_Lean_Expr_constLevels_x21___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Expr_constLevels_x21___closed__1;
LEAN_EXPORT lean_object* l_Lean_Expr_constLevels_x21(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_constLevels_x21___boxed(lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_Expr_bvarIdx_x21_spec__0(lean_object*);
static const lean_string_object l_Lean_Expr_bvarIdx_x21___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "Lean.Expr.bvarIdx!"};
static const lean_object* l_Lean_Expr_bvarIdx_x21___closed__0 = (const lean_object*)&l_Lean_Expr_bvarIdx_x21___closed__0_value;
static const lean_string_object l_Lean_Expr_bvarIdx_x21___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "bvar expected"};
static const lean_object* l_Lean_Expr_bvarIdx_x21___closed__1 = (const lean_object*)&l_Lean_Expr_bvarIdx_x21___closed__1_value;
static lean_once_cell_t l_Lean_Expr_bvarIdx_x21___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Expr_bvarIdx_x21___closed__2;
LEAN_EXPORT lean_object* l_Lean_Expr_bvarIdx_x21(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_bvarIdx_x21___boxed(lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_Expr_fvarId_x21_spec__0(lean_object*);
static const lean_string_object l_Lean_Expr_fvarId_x21___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "Lean.Expr.fvarId!"};
static const lean_object* l_Lean_Expr_fvarId_x21___closed__0 = (const lean_object*)&l_Lean_Expr_fvarId_x21___closed__0_value;
static const lean_string_object l_Lean_Expr_fvarId_x21___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "fvar expected"};
static const lean_object* l_Lean_Expr_fvarId_x21___closed__1 = (const lean_object*)&l_Lean_Expr_fvarId_x21___closed__1_value;
static lean_once_cell_t l_Lean_Expr_fvarId_x21___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Expr_fvarId_x21___closed__2;
LEAN_EXPORT lean_object* l_Lean_Expr_fvarId_x21(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_fvarId_x21___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_fvarId_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_fvarId_x3f___boxed(lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_Expr_mvarId_x21_spec__0(lean_object*);
static const lean_string_object l_Lean_Expr_mvarId_x21___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "Lean.Expr.mvarId!"};
static const lean_object* l_Lean_Expr_mvarId_x21___closed__0 = (const lean_object*)&l_Lean_Expr_mvarId_x21___closed__0_value;
static const lean_string_object l_Lean_Expr_mvarId_x21___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "mvar expected"};
static const lean_object* l_Lean_Expr_mvarId_x21___closed__1 = (const lean_object*)&l_Lean_Expr_mvarId_x21___closed__1_value;
static lean_once_cell_t l_Lean_Expr_mvarId_x21___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Expr_mvarId_x21___closed__2;
LEAN_EXPORT lean_object* l_Lean_Expr_mvarId_x21(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_mvarId_x21___boxed(lean_object*);
static const lean_string_object l_Lean_Expr_bindingName_x21___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "Lean.Expr.bindingName!"};
static const lean_object* l_Lean_Expr_bindingName_x21___closed__0 = (const lean_object*)&l_Lean_Expr_bindingName_x21___closed__0_value;
static const lean_string_object l_Lean_Expr_bindingName_x21___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "binding expected"};
static const lean_object* l_Lean_Expr_bindingName_x21___closed__1 = (const lean_object*)&l_Lean_Expr_bindingName_x21___closed__1_value;
static lean_once_cell_t l_Lean_Expr_bindingName_x21___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Expr_bindingName_x21___closed__2;
LEAN_EXPORT lean_object* l_Lean_Expr_bindingName_x21(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_bindingName_x21___boxed(lean_object*);
static const lean_string_object l_Lean_Expr_bindingDomain_x21___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "Lean.Expr.bindingDomain!"};
static const lean_object* l_Lean_Expr_bindingDomain_x21___closed__0 = (const lean_object*)&l_Lean_Expr_bindingDomain_x21___closed__0_value;
static lean_once_cell_t l_Lean_Expr_bindingDomain_x21___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Expr_bindingDomain_x21___closed__1;
LEAN_EXPORT lean_object* l_Lean_Expr_bindingDomain_x21(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_bindingDomain_x21___boxed(lean_object*);
static const lean_string_object l_Lean_Expr_bindingBody_x21___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "Lean.Expr.bindingBody!"};
static const lean_object* l_Lean_Expr_bindingBody_x21___closed__0 = (const lean_object*)&l_Lean_Expr_bindingBody_x21___closed__0_value;
static lean_once_cell_t l_Lean_Expr_bindingBody_x21___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Expr_bindingBody_x21___closed__1;
LEAN_EXPORT lean_object* l_Lean_Expr_bindingBody_x21(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_bindingBody_x21___boxed(lean_object*);
LEAN_EXPORT uint8_t l_panic___at___00Lean_Expr_bindingInfo_x21_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_Expr_bindingInfo_x21_spec__0___boxed(lean_object*);
static const lean_string_object l_Lean_Expr_bindingInfo_x21___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "Lean.Expr.bindingInfo!"};
static const lean_object* l_Lean_Expr_bindingInfo_x21___closed__0 = (const lean_object*)&l_Lean_Expr_bindingInfo_x21___closed__0_value;
static lean_once_cell_t l_Lean_Expr_bindingInfo_x21___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Expr_bindingInfo_x21___closed__1;
LEAN_EXPORT uint8_t l_Lean_Expr_bindingInfo_x21(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_bindingInfo_x21___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_forallName___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_forallName___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_forallName(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_forallName___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_forallDomain___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_forallDomain___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_forallDomain(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_forallDomain___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_forallBody___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_forallBody___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_forallBody(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_forallBody___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Expr_forallInfo___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_forallInfo___redArg___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Expr_forallInfo(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_forallInfo___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_Expr_letName_x21___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "Lean.Expr.letName!"};
static const lean_object* l_Lean_Expr_letName_x21___closed__0 = (const lean_object*)&l_Lean_Expr_letName_x21___closed__0_value;
static const lean_string_object l_Lean_Expr_letName_x21___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "let expression expected"};
static const lean_object* l_Lean_Expr_letName_x21___closed__1 = (const lean_object*)&l_Lean_Expr_letName_x21___closed__1_value;
static lean_once_cell_t l_Lean_Expr_letName_x21___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Expr_letName_x21___closed__2;
LEAN_EXPORT lean_object* l_Lean_Expr_letName_x21(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_letName_x21___boxed(lean_object*);
static const lean_string_object l_Lean_Expr_letType_x21___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "Lean.Expr.letType!"};
static const lean_object* l_Lean_Expr_letType_x21___closed__0 = (const lean_object*)&l_Lean_Expr_letType_x21___closed__0_value;
static lean_once_cell_t l_Lean_Expr_letType_x21___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Expr_letType_x21___closed__1;
LEAN_EXPORT lean_object* l_Lean_Expr_letType_x21(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_letType_x21___boxed(lean_object*);
static const lean_string_object l_Lean_Expr_letValue_x21___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "Lean.Expr.letValue!"};
static const lean_object* l_Lean_Expr_letValue_x21___closed__0 = (const lean_object*)&l_Lean_Expr_letValue_x21___closed__0_value;
static lean_once_cell_t l_Lean_Expr_letValue_x21___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Expr_letValue_x21___closed__1;
LEAN_EXPORT lean_object* l_Lean_Expr_letValue_x21(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_letValue_x21___boxed(lean_object*);
static const lean_string_object l_Lean_Expr_letBody_x21___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "Lean.Expr.letBody!"};
static const lean_object* l_Lean_Expr_letBody_x21___closed__0 = (const lean_object*)&l_Lean_Expr_letBody_x21___closed__0_value;
static lean_once_cell_t l_Lean_Expr_letBody_x21___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Expr_letBody_x21___closed__1;
LEAN_EXPORT lean_object* l_Lean_Expr_letBody_x21(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_letBody_x21___boxed(lean_object*);
LEAN_EXPORT uint8_t l_panic___at___00Lean_Expr_letNondep_x21_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_Expr_letNondep_x21_spec__0___boxed(lean_object*);
static const lean_string_object l_Lean_Expr_letNondep_x21___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "Lean.Expr.letNondep!"};
static const lean_object* l_Lean_Expr_letNondep_x21___closed__0 = (const lean_object*)&l_Lean_Expr_letNondep_x21___closed__0_value;
static lean_once_cell_t l_Lean_Expr_letNondep_x21___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Expr_letNondep_x21___closed__1;
LEAN_EXPORT uint8_t l_Lean_Expr_letNondep_x21(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_letNondep_x21___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_consumeMData(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_consumeMData___boxed(lean_object*);
static const lean_string_object l_Lean_Expr_mdataExpr_x21___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "Lean.Expr.mdataExpr!"};
static const lean_object* l_Lean_Expr_mdataExpr_x21___closed__0 = (const lean_object*)&l_Lean_Expr_mdataExpr_x21___closed__0_value;
static const lean_string_object l_Lean_Expr_mdataExpr_x21___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "mdata expression expected"};
static const lean_object* l_Lean_Expr_mdataExpr_x21___closed__1 = (const lean_object*)&l_Lean_Expr_mdataExpr_x21___closed__1_value;
static lean_once_cell_t l_Lean_Expr_mdataExpr_x21___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Expr_mdataExpr_x21___closed__2;
LEAN_EXPORT lean_object* l_Lean_Expr_mdataExpr_x21(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_mdataExpr_x21___boxed(lean_object*);
static const lean_string_object l_Lean_Expr_projExpr_x21___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "Lean.Expr.projExpr!"};
static const lean_object* l_Lean_Expr_projExpr_x21___closed__0 = (const lean_object*)&l_Lean_Expr_projExpr_x21___closed__0_value;
static const lean_string_object l_Lean_Expr_projExpr_x21___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "proj expression expected"};
static const lean_object* l_Lean_Expr_projExpr_x21___closed__1 = (const lean_object*)&l_Lean_Expr_projExpr_x21___closed__1_value;
static lean_once_cell_t l_Lean_Expr_projExpr_x21___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Expr_projExpr_x21___closed__2;
LEAN_EXPORT lean_object* l_Lean_Expr_projExpr_x21(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_projExpr_x21___boxed(lean_object*);
static const lean_string_object l_Lean_Expr_projIdx_x21___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "Lean.Expr.projIdx!"};
static const lean_object* l_Lean_Expr_projIdx_x21___closed__0 = (const lean_object*)&l_Lean_Expr_projIdx_x21___closed__0_value;
static lean_once_cell_t l_Lean_Expr_projIdx_x21___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Expr_projIdx_x21___closed__1;
LEAN_EXPORT lean_object* l_Lean_Expr_projIdx_x21(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_projIdx_x21___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_getForallBody(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_getForallBody___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_getForallBodyMaxDepth(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_getForallBodyMaxDepth___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_getForallBinderNames(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_getForallBinderNames___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_getNumHeadForalls(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_getNumHeadForalls___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_getAppFn(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_getAppFn___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_getAppFn_x27(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_getAppFn_x27___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Expr_isAppOf(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_isAppOf___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Expr_isAppOfArity(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_isAppOfArity___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Expr_isAppOfArity_x27(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_isAppOfArity_x27___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_Expr_getAppNumArgsAux(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_Expr_getAppNumArgsAux___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_getAppNumArgs(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_getAppNumArgs___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_Expr_getAppNumArgs_x27_go(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_Expr_getAppNumArgs_x27_go___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_getAppNumArgs_x27(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_getAppNumArgs_x27___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_getBoundedAppFn(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_getBoundedAppFn___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_Expr_getAppArgsAux(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Expr_getAppArgs___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Expr_getAppArgs___closed__0;
LEAN_EXPORT lean_object* l_Lean_Expr_getAppArgs(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_Expr_getBoundedAppArgsAux(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_getBoundedAppArgs(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_Expr_getAppRevArgsAux(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_getAppRevArgs(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_withApp___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_withApp(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux___at___00Lean_Expr_getAppFnArgs_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_getAppFnArgs(lean_object*);
static lean_once_cell_t l_panic___at___00__private_Lean_Expr_0__Lean_Expr_getAppArgsN_loop_spec__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_panic___at___00__private_Lean_Expr_0__Lean_Expr_getAppArgsN_loop_spec__0___closed__0;
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Expr_0__Lean_Expr_getAppArgsN_loop_spec__0(lean_object*);
static const lean_string_object l___private_Lean_Expr_0__Lean_Expr_getAppArgsN_loop___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 48, .m_capacity = 48, .m_length = 47, .m_data = "_private.Lean.Expr.0.Lean.Expr.getAppArgsN.loop"};
static const lean_object* l___private_Lean_Expr_0__Lean_Expr_getAppArgsN_loop___closed__0 = (const lean_object*)&l___private_Lean_Expr_0__Lean_Expr_getAppArgsN_loop___closed__0_value;
static const lean_string_object l___private_Lean_Expr_0__Lean_Expr_getAppArgsN_loop___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "too few arguments at"};
static const lean_object* l___private_Lean_Expr_0__Lean_Expr_getAppArgsN_loop___closed__1 = (const lean_object*)&l___private_Lean_Expr_0__Lean_Expr_getAppArgsN_loop___closed__1_value;
static lean_once_cell_t l___private_Lean_Expr_0__Lean_Expr_getAppArgsN_loop___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Expr_0__Lean_Expr_getAppArgsN_loop___closed__2;
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_Expr_getAppArgsN_loop(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_getAppArgsN(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_stripArgsN(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_stripArgsN___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_getAppPrefix(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_getAppPrefix___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_traverseApp___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Expr_traverseApp___redArg___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_mkAppN___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Expr_traverseApp___redArg___lam__1___closed__0 = (const lean_object*)&l_Lean_Expr_traverseApp___redArg___lam__1___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Expr_traverseApp___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_traverseApp___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_traverseApp(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_Expr_withAppRevAux___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_Expr_withAppRevAux(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_withAppRev___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_withAppRev(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_getRevArgD(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_getRevArgD___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Expr_getRevArg_x21___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "Lean.Expr.getRevArg!"};
static const lean_object* l_Lean_Expr_getRevArg_x21___closed__0 = (const lean_object*)&l_Lean_Expr_getRevArg_x21___closed__0_value;
static const lean_string_object l_Lean_Expr_getRevArg_x21___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "invalid index"};
static const lean_object* l_Lean_Expr_getRevArg_x21___closed__1 = (const lean_object*)&l_Lean_Expr_getRevArg_x21___closed__1_value;
static lean_once_cell_t l_Lean_Expr_getRevArg_x21___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Expr_getRevArg_x21___closed__2;
LEAN_EXPORT lean_object* l_Lean_Expr_getRevArg_x21(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_getRevArg_x21___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_Expr_getRevArg_x21_x27___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "Lean.Expr.getRevArg!'"};
static const lean_object* l_Lean_Expr_getRevArg_x21_x27___closed__0 = (const lean_object*)&l_Lean_Expr_getRevArg_x21_x27___closed__0_value;
static lean_once_cell_t l_Lean_Expr_getRevArg_x21_x27___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Expr_getRevArg_x21_x27___closed__1;
LEAN_EXPORT lean_object* l_Lean_Expr_getRevArg_x21_x27(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_getRevArg_x21_x27___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_getArg_x21(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_getArg_x21___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_getArg_x21_x27(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_getArg_x21_x27___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_getArgD(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_getArgD___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Expr_hasLooseBVars(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_hasLooseBVars___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Expr_isArrow(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_isArrow___boxed(lean_object*);
uint8_t lean_expr_has_loose_bvar(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_hasLooseBVar___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Expr_hasLooseBVarInExplicitDomain(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Expr_hasLooseBVarInExplicitDomain___boxed(lean_object*, lean_object*, lean_object*);
lean_object* lean_expr_lower_loose_bvars(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_lowerLooseBVars___boxed(lean_object*, lean_object*, lean_object*);
lean_object* lean_expr_lift_loose_bvars(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_liftLooseBVars___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_inferImplicit(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Expr_inferImplicit___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_updateForallBinderInfos(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_updateForallBinderInfos___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_updateBinderNames(lean_object*, lean_object*);
lean_object* lean_expr_instantiate(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_instantiate___boxed(lean_object*, lean_object*);
lean_object* lean_expr_instantiate1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_instantiate1___boxed(lean_object*, lean_object*);
lean_object* lean_expr_instantiate_rev(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_instantiateRev___boxed(lean_object*, lean_object*);
lean_object* lean_expr_instantiate_range(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_instantiateRange___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_expr_instantiate_rev_range(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_instantiateRevRange___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_expr_abstract(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_abstract___boxed(lean_object*, lean_object*);
lean_object* lean_expr_abstract_range(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_abstractRange___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_replaceFVar(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_replaceFVar___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_replaceFVarId(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_replaceFVarId___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_replaceFVars(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_replaceFVars___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Expr_instToString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Expr_dbgToString___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Expr_instToString___closed__0 = (const lean_object*)&l_Lean_Expr_instToString___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Expr_instToString = (const lean_object*)&l_Lean_Expr_instToString___closed__0_value;
LEAN_EXPORT uint8_t l_Lean_Expr_isAtomic(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_isAtomic___boxed(lean_object*);
static const lean_string_object l_Lean_mkDecIsTrue___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "Decidable"};
static const lean_object* l_Lean_mkDecIsTrue___closed__0 = (const lean_object*)&l_Lean_mkDecIsTrue___closed__0_value;
static const lean_string_object l_Lean_mkDecIsTrue___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "isTrue"};
static const lean_object* l_Lean_mkDecIsTrue___closed__1 = (const lean_object*)&l_Lean_mkDecIsTrue___closed__1_value;
static const lean_ctor_object l_Lean_mkDecIsTrue___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_mkDecIsTrue___closed__0_value),LEAN_SCALAR_PTR_LITERAL(87, 187, 205, 215, 218, 218, 68, 60)}};
static const lean_ctor_object l_Lean_mkDecIsTrue___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_mkDecIsTrue___closed__2_value_aux_0),((lean_object*)&l_Lean_mkDecIsTrue___closed__1_value),LEAN_SCALAR_PTR_LITERAL(9, 43, 53, 182, 5, 16, 39, 1)}};
static const lean_object* l_Lean_mkDecIsTrue___closed__2 = (const lean_object*)&l_Lean_mkDecIsTrue___closed__2_value;
static lean_once_cell_t l_Lean_mkDecIsTrue___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkDecIsTrue___closed__3;
LEAN_EXPORT lean_object* l_Lean_mkDecIsTrue(lean_object*, lean_object*);
static const lean_string_object l_Lean_mkDecIsFalse___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "isFalse"};
static const lean_object* l_Lean_mkDecIsFalse___closed__0 = (const lean_object*)&l_Lean_mkDecIsFalse___closed__0_value;
static const lean_ctor_object l_Lean_mkDecIsFalse___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_mkDecIsTrue___closed__0_value),LEAN_SCALAR_PTR_LITERAL(87, 187, 205, 215, 218, 218, 68, 60)}};
static const lean_ctor_object l_Lean_mkDecIsFalse___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_mkDecIsFalse___closed__1_value_aux_0),((lean_object*)&l_Lean_mkDecIsFalse___closed__0_value),LEAN_SCALAR_PTR_LITERAL(21, 55, 194, 143, 15, 194, 124, 204)}};
static const lean_object* l_Lean_mkDecIsFalse___closed__1 = (const lean_object*)&l_Lean_mkDecIsFalse___closed__1_value;
static lean_once_cell_t l_Lean_mkDecIsFalse___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkDecIsFalse___closed__2;
LEAN_EXPORT lean_object* l_Lean_mkDecIsFalse(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedExprStructEq_default;
LEAN_EXPORT lean_object* l_Lean_instInhabitedExprStructEq;
LEAN_EXPORT lean_object* l_Lean_instCoeExprExprStructEq___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instCoeExprExprStructEq___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lean_instCoeExprExprStructEq___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instCoeExprExprStructEq___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instCoeExprExprStructEq___closed__0 = (const lean_object*)&l_Lean_instCoeExprExprStructEq___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instCoeExprExprStructEq = (const lean_object*)&l_Lean_instCoeExprExprStructEq___closed__0_value;
LEAN_EXPORT uint8_t l_Lean_ExprStructEq_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ExprStructEq_beq___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint64_t l_Lean_ExprStructEq_hash(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ExprStructEq_hash___boxed(lean_object*);
static const lean_closure_object l_Lean_ExprStructEq_instBEq___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ExprStructEq_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ExprStructEq_instBEq___closed__0 = (const lean_object*)&l_Lean_ExprStructEq_instBEq___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_ExprStructEq_instBEq = (const lean_object*)&l_Lean_ExprStructEq_instBEq___closed__0_value;
static const lean_closure_object l_Lean_ExprStructEq_instHashable___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ExprStructEq_hash___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ExprStructEq_instHashable___closed__0 = (const lean_object*)&l_Lean_ExprStructEq_instHashable___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_ExprStructEq_instHashable = (const lean_object*)&l_Lean_ExprStructEq_instHashable___closed__0_value;
static const lean_closure_object l_Lean_ExprStructEq_instToString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Expr_dbgToString___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ExprStructEq_instToString___closed__0 = (const lean_object*)&l_Lean_ExprStructEq_instToString___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_ExprStructEq_instToString = (const lean_object*)&l_Lean_ExprStructEq_instToString___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_Expr_mkAppRevRangeAux(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_Expr_mkAppRevRangeAux___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_mkAppRevRange(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_mkAppRevRange___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_Expr_betaRev_go___usize(lean_object*, uint8_t, uint8_t, size_t, lean_object*, size_t);
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_Expr_betaRev_go(lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_Expr_betaRev_go___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_Expr_betaRev_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_betaRev(lean_object*, lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Expr_betaRev___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_beta(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_getNumHeadLambdas(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_getNumHeadLambdas___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_getLambdaBody(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_getLambdaBody___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Expr_isHeadBetaTargetFn(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_isHeadBetaTargetFn___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_headBeta(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Expr_isHeadBetaTarget(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Expr_isHeadBetaTarget___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_Expr_etaExpandedBody(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_Expr_etaExpandedAux(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_etaExpanded_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_etaExpandedStrict_x3f(lean_object*);
static const lean_string_object l_Lean_Expr_getOptParamDefault_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "optParam"};
static const lean_object* l_Lean_Expr_getOptParamDefault_x3f___closed__0 = (const lean_object*)&l_Lean_Expr_getOptParamDefault_x3f___closed__0_value;
static const lean_ctor_object l_Lean_Expr_getOptParamDefault_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Expr_getOptParamDefault_x3f___closed__0_value),LEAN_SCALAR_PTR_LITERAL(140, 160, 223, 165, 16, 51, 54, 209)}};
static const lean_object* l_Lean_Expr_getOptParamDefault_x3f___closed__1 = (const lean_object*)&l_Lean_Expr_getOptParamDefault_x3f___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Expr_getOptParamDefault_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_getOptParamDefault_x3f___boxed(lean_object*);
static const lean_string_object l_Lean_Expr_getAutoParamTactic_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "autoParam"};
static const lean_object* l_Lean_Expr_getAutoParamTactic_x3f___closed__0 = (const lean_object*)&l_Lean_Expr_getAutoParamTactic_x3f___closed__0_value;
static const lean_ctor_object l_Lean_Expr_getAutoParamTactic_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Expr_getAutoParamTactic_x3f___closed__0_value),LEAN_SCALAR_PTR_LITERAL(140, 161, 241, 39, 119, 172, 48, 112)}};
static const lean_object* l_Lean_Expr_getAutoParamTactic_x3f___closed__1 = (const lean_object*)&l_Lean_Expr_getAutoParamTactic_x3f___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Expr_getAutoParamTactic_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_getAutoParamTactic_x3f___boxed(lean_object*);
static const lean_string_object l_Lean_Expr_isOutParam___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "outParam"};
static const lean_object* l_Lean_Expr_isOutParam___closed__0 = (const lean_object*)&l_Lean_Expr_isOutParam___closed__0_value;
static const lean_ctor_object l_Lean_Expr_isOutParam___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Expr_isOutParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(209, 153, 87, 30, 57, 250, 25, 29)}};
static const lean_object* l_Lean_Expr_isOutParam___closed__1 = (const lean_object*)&l_Lean_Expr_isOutParam___closed__1_value;
LEAN_EXPORT uint8_t l_Lean_Expr_isOutParam(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_isOutParam___boxed(lean_object*);
static const lean_string_object l_Lean_Expr_isSemiOutParam___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "semiOutParam"};
static const lean_object* l_Lean_Expr_isSemiOutParam___closed__0 = (const lean_object*)&l_Lean_Expr_isSemiOutParam___closed__0_value;
static const lean_ctor_object l_Lean_Expr_isSemiOutParam___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Expr_isSemiOutParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(141, 187, 140, 108, 143, 232, 13, 120)}};
static const lean_object* l_Lean_Expr_isSemiOutParam___closed__1 = (const lean_object*)&l_Lean_Expr_isSemiOutParam___closed__1_value;
LEAN_EXPORT uint8_t l_Lean_Expr_isSemiOutParam(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_isSemiOutParam___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Expr_isOptParam(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_isOptParam___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Expr_isAutoParam(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_isAutoParam___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Expr_isTypeAnnotation(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_isTypeAnnotation___boxed(lean_object*);
LEAN_EXPORT lean_object* lean_expr_consume_type_annotations(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_cleanupAnnotations(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_cleanupAnnotations___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_appFnCleanup___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_appFnCleanup___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_appFnCleanup(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_appFnCleanup___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_Expr_isFalse___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "False"};
static const lean_object* l_Lean_Expr_isFalse___closed__0 = (const lean_object*)&l_Lean_Expr_isFalse___closed__0_value;
static const lean_ctor_object l_Lean_Expr_isFalse___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Expr_isFalse___closed__0_value),LEAN_SCALAR_PTR_LITERAL(227, 122, 176, 177, 50, 175, 152, 12)}};
static const lean_object* l_Lean_Expr_isFalse___closed__1 = (const lean_object*)&l_Lean_Expr_isFalse___closed__1_value;
LEAN_EXPORT uint8_t l_Lean_Expr_isFalse(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_isFalse___boxed(lean_object*);
static const lean_string_object l_Lean_Expr_isTrue___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "True"};
static const lean_object* l_Lean_Expr_isTrue___closed__0 = (const lean_object*)&l_Lean_Expr_isTrue___closed__0_value;
static const lean_ctor_object l_Lean_Expr_isTrue___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Expr_isTrue___closed__0_value),LEAN_SCALAR_PTR_LITERAL(78, 21, 103, 131, 118, 13, 187, 164)}};
static const lean_object* l_Lean_Expr_isTrue___closed__1 = (const lean_object*)&l_Lean_Expr_isTrue___closed__1_value;
LEAN_EXPORT uint8_t l_Lean_Expr_isTrue(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_isTrue___boxed(lean_object*);
static const lean_string_object l_Lean_Expr_isBoolFalse___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Bool"};
static const lean_object* l_Lean_Expr_isBoolFalse___closed__0 = (const lean_object*)&l_Lean_Expr_isBoolFalse___closed__0_value;
static const lean_string_object l_Lean_Expr_isBoolFalse___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "false"};
static const lean_object* l_Lean_Expr_isBoolFalse___closed__1 = (const lean_object*)&l_Lean_Expr_isBoolFalse___closed__1_value;
static const lean_ctor_object l_Lean_Expr_isBoolFalse___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Expr_isBoolFalse___closed__0_value),LEAN_SCALAR_PTR_LITERAL(250, 44, 198, 216, 184, 195, 199, 178)}};
static const lean_ctor_object l_Lean_Expr_isBoolFalse___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Expr_isBoolFalse___closed__2_value_aux_0),((lean_object*)&l_Lean_Expr_isBoolFalse___closed__1_value),LEAN_SCALAR_PTR_LITERAL(117, 151, 161, 190, 111, 237, 188, 218)}};
static const lean_object* l_Lean_Expr_isBoolFalse___closed__2 = (const lean_object*)&l_Lean_Expr_isBoolFalse___closed__2_value;
LEAN_EXPORT uint8_t l_Lean_Expr_isBoolFalse(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_isBoolFalse___boxed(lean_object*);
static const lean_ctor_object l_Lean_Expr_isBoolTrue___closed__0_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Expr_isBoolFalse___closed__0_value),LEAN_SCALAR_PTR_LITERAL(250, 44, 198, 216, 184, 195, 199, 178)}};
static const lean_ctor_object l_Lean_Expr_isBoolTrue___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Expr_isBoolTrue___closed__0_value_aux_0),((lean_object*)&l_Lean_instReprData__1___lam__0___closed__1_value),LEAN_SCALAR_PTR_LITERAL(22, 245, 194, 28, 184, 9, 113, 128)}};
static const lean_object* l_Lean_Expr_isBoolTrue___closed__0 = (const lean_object*)&l_Lean_Expr_isBoolTrue___closed__0_value;
LEAN_EXPORT uint8_t l_Lean_Expr_isBoolTrue(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_isBoolTrue___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_getForallArity(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_nat_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_nat_x3f___boxed(lean_object*);
static const lean_string_object l_Lean_Expr_int_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Neg"};
static const lean_object* l_Lean_Expr_int_x3f___closed__0 = (const lean_object*)&l_Lean_Expr_int_x3f___closed__0_value;
static const lean_string_object l_Lean_Expr_int_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "neg"};
static const lean_object* l_Lean_Expr_int_x3f___closed__1 = (const lean_object*)&l_Lean_Expr_int_x3f___closed__1_value;
static const lean_ctor_object l_Lean_Expr_int_x3f___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Expr_int_x3f___closed__0_value),LEAN_SCALAR_PTR_LITERAL(94, 4, 109, 108, 64, 81, 153, 133)}};
static const lean_ctor_object l_Lean_Expr_int_x3f___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Expr_int_x3f___closed__2_value_aux_0),((lean_object*)&l_Lean_Expr_int_x3f___closed__1_value),LEAN_SCALAR_PTR_LITERAL(105, 26, 70, 221, 245, 238, 127, 238)}};
static const lean_object* l_Lean_Expr_int_x3f___closed__2 = (const lean_object*)&l_Lean_Expr_int_x3f___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_Expr_int_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_int_x3f___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Expr_0__Lean_Expr_hasAnyFVar_visit(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_Expr_hasAnyFVar_visit___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Expr_hasAnyFVar(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_hasAnyFVar___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Expr_0__Lean_Expr_hasAnyFVar_visit___at___00Lean_Expr_containsFVar_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_Expr_hasAnyFVar_visit___at___00Lean_Expr_containsFVar_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Expr_containsFVar(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_containsFVar___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Expr_0__Lean_Expr_hasAnyMVar_visit(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_Expr_hasAnyMVar_visit___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Expr_hasAnyMVar(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_hasAnyMVar___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Expr_0__Lean_Expr_hasAnyMVar_visit___at___00Lean_Expr_containsMVar_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_Expr_hasAnyMVar_visit___at___00Lean_Expr_containsMVar_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Expr_containsMVar(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_containsMVar___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Expr_0__Lean_Expr_updateApp_x21Impl___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 46, .m_capacity = 46, .m_length = 45, .m_data = "_private.Lean.Expr.0.Lean.Expr.updateApp!Impl"};
static const lean_object* l___private_Lean_Expr_0__Lean_Expr_updateApp_x21Impl___closed__0 = (const lean_object*)&l___private_Lean_Expr_0__Lean_Expr_updateApp_x21Impl___closed__0_value;
static lean_once_cell_t l___private_Lean_Expr_0__Lean_Expr_updateApp_x21Impl___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Expr_0__Lean_Expr_updateApp_x21Impl___closed__1;
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_Expr_updateApp_x21Impl(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_Expr_updateApp_x21Impl___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Expr_updateFVar_x21___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "Lean.Expr.updateFVar!"};
static const lean_object* l_Lean_Expr_updateFVar_x21___closed__0 = (const lean_object*)&l_Lean_Expr_updateFVar_x21___closed__0_value;
static lean_once_cell_t l_Lean_Expr_updateFVar_x21___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Expr_updateFVar_x21___closed__1;
LEAN_EXPORT lean_object* l_Lean_Expr_updateFVar_x21(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_updateFVar_x21___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Expr_0__Lean_Expr_updateConst_x21Impl___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 48, .m_capacity = 48, .m_length = 47, .m_data = "_private.Lean.Expr.0.Lean.Expr.updateConst!Impl"};
static const lean_object* l___private_Lean_Expr_0__Lean_Expr_updateConst_x21Impl___closed__0 = (const lean_object*)&l___private_Lean_Expr_0__Lean_Expr_updateConst_x21Impl___closed__0_value;
static lean_once_cell_t l___private_Lean_Expr_0__Lean_Expr_updateConst_x21Impl___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Expr_0__Lean_Expr_updateConst_x21Impl___closed__1;
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_Expr_updateConst_x21Impl(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Expr_0__Lean_Expr_updateSort_x21Impl___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 47, .m_capacity = 47, .m_length = 46, .m_data = "_private.Lean.Expr.0.Lean.Expr.updateSort!Impl"};
static const lean_object* l___private_Lean_Expr_0__Lean_Expr_updateSort_x21Impl___closed__0 = (const lean_object*)&l___private_Lean_Expr_0__Lean_Expr_updateSort_x21Impl___closed__0_value;
static const lean_string_object l___private_Lean_Expr_0__Lean_Expr_updateSort_x21Impl___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "level expected"};
static const lean_object* l___private_Lean_Expr_0__Lean_Expr_updateSort_x21Impl___closed__1 = (const lean_object*)&l___private_Lean_Expr_0__Lean_Expr_updateSort_x21Impl___closed__1_value;
static lean_once_cell_t l___private_Lean_Expr_0__Lean_Expr_updateSort_x21Impl___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Expr_0__Lean_Expr_updateSort_x21Impl___closed__2;
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_Expr_updateSort_x21Impl(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_Expr_updateSort_x21Impl___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Expr_0__Lean_Expr_updateMData_x21Impl___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 48, .m_capacity = 48, .m_length = 47, .m_data = "_private.Lean.Expr.0.Lean.Expr.updateMData!Impl"};
static const lean_object* l___private_Lean_Expr_0__Lean_Expr_updateMData_x21Impl___closed__0 = (const lean_object*)&l___private_Lean_Expr_0__Lean_Expr_updateMData_x21Impl___closed__0_value;
static const lean_string_object l___private_Lean_Expr_0__Lean_Expr_updateMData_x21Impl___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "mdata expected"};
static const lean_object* l___private_Lean_Expr_0__Lean_Expr_updateMData_x21Impl___closed__1 = (const lean_object*)&l___private_Lean_Expr_0__Lean_Expr_updateMData_x21Impl___closed__1_value;
static lean_once_cell_t l___private_Lean_Expr_0__Lean_Expr_updateMData_x21Impl___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Expr_0__Lean_Expr_updateMData_x21Impl___closed__2;
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_Expr_updateMData_x21Impl(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Expr_0__Lean_Expr_updateProj_x21Impl___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 47, .m_capacity = 47, .m_length = 46, .m_data = "_private.Lean.Expr.0.Lean.Expr.updateProj!Impl"};
static const lean_object* l___private_Lean_Expr_0__Lean_Expr_updateProj_x21Impl___closed__0 = (const lean_object*)&l___private_Lean_Expr_0__Lean_Expr_updateProj_x21Impl___closed__0_value;
static const lean_string_object l___private_Lean_Expr_0__Lean_Expr_updateProj_x21Impl___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "proj expected"};
static const lean_object* l___private_Lean_Expr_0__Lean_Expr_updateProj_x21Impl___closed__1 = (const lean_object*)&l___private_Lean_Expr_0__Lean_Expr_updateProj_x21Impl___closed__1_value;
static lean_once_cell_t l___private_Lean_Expr_0__Lean_Expr_updateProj_x21Impl___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Expr_0__Lean_Expr_updateProj_x21Impl___closed__2;
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_Expr_updateProj_x21Impl(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Expr_0__Lean_Expr_updateForall_x21Impl___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 49, .m_capacity = 49, .m_length = 48, .m_data = "_private.Lean.Expr.0.Lean.Expr.updateForall!Impl"};
static const lean_object* l___private_Lean_Expr_0__Lean_Expr_updateForall_x21Impl___closed__0 = (const lean_object*)&l___private_Lean_Expr_0__Lean_Expr_updateForall_x21Impl___closed__0_value;
static const lean_string_object l___private_Lean_Expr_0__Lean_Expr_updateForall_x21Impl___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "forall expected"};
static const lean_object* l___private_Lean_Expr_0__Lean_Expr_updateForall_x21Impl___closed__1 = (const lean_object*)&l___private_Lean_Expr_0__Lean_Expr_updateForall_x21Impl___closed__1_value;
static lean_once_cell_t l___private_Lean_Expr_0__Lean_Expr_updateForall_x21Impl___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Expr_0__Lean_Expr_updateForall_x21Impl___closed__2;
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_Expr_updateForall_x21Impl(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_Expr_updateForall_x21Impl___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Expr_updateForallE_x21___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "Lean.Expr.updateForallE!"};
static const lean_object* l_Lean_Expr_updateForallE_x21___closed__0 = (const lean_object*)&l_Lean_Expr_updateForallE_x21___closed__0_value;
static lean_once_cell_t l_Lean_Expr_updateForallE_x21___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Expr_updateForallE_x21___closed__1;
LEAN_EXPORT lean_object* l_Lean_Expr_updateForallE_x21(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Expr_0__Lean_Expr_updateLambda_x21Impl___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 49, .m_capacity = 49, .m_length = 48, .m_data = "_private.Lean.Expr.0.Lean.Expr.updateLambda!Impl"};
static const lean_object* l___private_Lean_Expr_0__Lean_Expr_updateLambda_x21Impl___closed__0 = (const lean_object*)&l___private_Lean_Expr_0__Lean_Expr_updateLambda_x21Impl___closed__0_value;
static const lean_string_object l___private_Lean_Expr_0__Lean_Expr_updateLambda_x21Impl___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "lambda expected"};
static const lean_object* l___private_Lean_Expr_0__Lean_Expr_updateLambda_x21Impl___closed__1 = (const lean_object*)&l___private_Lean_Expr_0__Lean_Expr_updateLambda_x21Impl___closed__1_value;
static lean_once_cell_t l___private_Lean_Expr_0__Lean_Expr_updateLambda_x21Impl___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Expr_0__Lean_Expr_updateLambda_x21Impl___closed__2;
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_Expr_updateLambda_x21Impl(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_Expr_updateLambda_x21Impl___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Expr_updateLambdaE_x21___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "Lean.Expr.updateLambdaE!"};
static const lean_object* l_Lean_Expr_updateLambdaE_x21___closed__0 = (const lean_object*)&l_Lean_Expr_updateLambdaE_x21___closed__0_value;
static lean_once_cell_t l_Lean_Expr_updateLambdaE_x21___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Expr_updateLambdaE_x21___closed__1;
LEAN_EXPORT lean_object* l_Lean_Expr_updateLambdaE_x21(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Expr_0__Lean_Expr_updateLet_x21Impl___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 46, .m_capacity = 46, .m_length = 45, .m_data = "_private.Lean.Expr.0.Lean.Expr.updateLet!Impl"};
static const lean_object* l___private_Lean_Expr_0__Lean_Expr_updateLet_x21Impl___closed__0 = (const lean_object*)&l___private_Lean_Expr_0__Lean_Expr_updateLet_x21Impl___closed__0_value;
static lean_once_cell_t l___private_Lean_Expr_0__Lean_Expr_updateLet_x21Impl___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Expr_0__Lean_Expr_updateLet_x21Impl___closed__1;
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_Expr_updateLet_x21Impl(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_Expr_updateLet_x21Impl___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Expr_updateLetE_x21___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "Lean.Expr.updateLetE!"};
static const lean_object* l_Lean_Expr_updateLetE_x21___closed__0 = (const lean_object*)&l_Lean_Expr_updateLetE_x21___closed__0_value;
static lean_once_cell_t l_Lean_Expr_updateLetE_x21___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Expr_updateLetE_x21___closed__1;
LEAN_EXPORT lean_object* l_Lean_Expr_updateLetE_x21(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_updateFn(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_updateFn___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_Expr_updateAppN_go(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_Expr_updateAppN_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_updateAppN(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_updateAppN___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_mapAppN___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_mapAppN___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_mapAppN___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_mapAppN___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_mapAppN(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_eta(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_setOption___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_setOption(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_setOption___at___00Lean_Expr_setPPExplicit_spec__0(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Expr_setOption___at___00Lean_Expr_setPPExplicit_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Expr_setPPExplicit___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "pp"};
static const lean_object* l_Lean_Expr_setPPExplicit___closed__0 = (const lean_object*)&l_Lean_Expr_setPPExplicit___closed__0_value;
static const lean_string_object l_Lean_Expr_setPPExplicit___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "explicit"};
static const lean_object* l_Lean_Expr_setPPExplicit___closed__1 = (const lean_object*)&l_Lean_Expr_setPPExplicit___closed__1_value;
static const lean_ctor_object l_Lean_Expr_setPPExplicit___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Expr_setPPExplicit___closed__0_value),LEAN_SCALAR_PTR_LITERAL(249, 51, 192, 169, 230, 180, 160, 93)}};
static const lean_ctor_object l_Lean_Expr_setPPExplicit___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Expr_setPPExplicit___closed__2_value_aux_0),((lean_object*)&l_Lean_Expr_setPPExplicit___closed__1_value),LEAN_SCALAR_PTR_LITERAL(135, 109, 223, 122, 147, 21, 229, 249)}};
static const lean_object* l_Lean_Expr_setPPExplicit___closed__2 = (const lean_object*)&l_Lean_Expr_setPPExplicit___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_Expr_setPPExplicit(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Expr_setPPExplicit___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_Expr_setPPUniverses___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "universes"};
static const lean_object* l_Lean_Expr_setPPUniverses___closed__0 = (const lean_object*)&l_Lean_Expr_setPPUniverses___closed__0_value;
static const lean_ctor_object l_Lean_Expr_setPPUniverses___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Expr_setPPExplicit___closed__0_value),LEAN_SCALAR_PTR_LITERAL(249, 51, 192, 169, 230, 180, 160, 93)}};
static const lean_ctor_object l_Lean_Expr_setPPUniverses___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Expr_setPPUniverses___closed__1_value_aux_0),((lean_object*)&l_Lean_Expr_setPPUniverses___closed__0_value),LEAN_SCALAR_PTR_LITERAL(79, 49, 200, 238, 5, 247, 132, 121)}};
static const lean_object* l_Lean_Expr_setPPUniverses___closed__1 = (const lean_object*)&l_Lean_Expr_setPPUniverses___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Expr_setPPUniverses(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Expr_setPPUniverses___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_Expr_setPPPiBinderTypes___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "piBinderTypes"};
static const lean_object* l_Lean_Expr_setPPPiBinderTypes___closed__0 = (const lean_object*)&l_Lean_Expr_setPPPiBinderTypes___closed__0_value;
static const lean_ctor_object l_Lean_Expr_setPPPiBinderTypes___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Expr_setPPExplicit___closed__0_value),LEAN_SCALAR_PTR_LITERAL(249, 51, 192, 169, 230, 180, 160, 93)}};
static const lean_ctor_object l_Lean_Expr_setPPPiBinderTypes___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Expr_setPPPiBinderTypes___closed__1_value_aux_0),((lean_object*)&l_Lean_Expr_setPPPiBinderTypes___closed__0_value),LEAN_SCALAR_PTR_LITERAL(23, 153, 18, 16, 117, 190, 60, 138)}};
static const lean_object* l_Lean_Expr_setPPPiBinderTypes___closed__1 = (const lean_object*)&l_Lean_Expr_setPPPiBinderTypes___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Expr_setPPPiBinderTypes(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Expr_setPPPiBinderTypes___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_Expr_setPPFunBinderTypes___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "funBinderTypes"};
static const lean_object* l_Lean_Expr_setPPFunBinderTypes___closed__0 = (const lean_object*)&l_Lean_Expr_setPPFunBinderTypes___closed__0_value;
static const lean_ctor_object l_Lean_Expr_setPPFunBinderTypes___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Expr_setPPExplicit___closed__0_value),LEAN_SCALAR_PTR_LITERAL(249, 51, 192, 169, 230, 180, 160, 93)}};
static const lean_ctor_object l_Lean_Expr_setPPFunBinderTypes___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Expr_setPPFunBinderTypes___closed__1_value_aux_0),((lean_object*)&l_Lean_Expr_setPPFunBinderTypes___closed__0_value),LEAN_SCALAR_PTR_LITERAL(11, 61, 49, 152, 149, 112, 61, 41)}};
static const lean_object* l_Lean_Expr_setPPFunBinderTypes___closed__1 = (const lean_object*)&l_Lean_Expr_setPPFunBinderTypes___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Expr_setPPFunBinderTypes(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Expr_setPPFunBinderTypes___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_Expr_setPPNumericTypes___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "numericTypes"};
static const lean_object* l_Lean_Expr_setPPNumericTypes___closed__0 = (const lean_object*)&l_Lean_Expr_setPPNumericTypes___closed__0_value;
static const lean_ctor_object l_Lean_Expr_setPPNumericTypes___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Expr_setPPExplicit___closed__0_value),LEAN_SCALAR_PTR_LITERAL(249, 51, 192, 169, 230, 180, 160, 93)}};
static const lean_ctor_object l_Lean_Expr_setPPNumericTypes___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Expr_setPPNumericTypes___closed__1_value_aux_0),((lean_object*)&l_Lean_Expr_setPPNumericTypes___closed__0_value),LEAN_SCALAR_PTR_LITERAL(205, 29, 124, 132, 27, 235, 94, 122)}};
static const lean_object* l_Lean_Expr_setPPNumericTypes___closed__1 = (const lean_object*)&l_Lean_Expr_setPPNumericTypes___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Expr_setPPNumericTypes(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Expr_setPPNumericTypes___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Expr_setAppPPExplicit_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Expr_setAppPPExplicit_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_setAppPPExplicit(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Expr_setAppPPExplicitForExposingMVars_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Expr_setAppPPExplicitForExposingMVars_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_setAppPPExplicitForExposingMVars(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_traverseChildren___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_traverseChildren___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_traverseChildren___redArg___lam__5(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_traverseChildren___redArg___lam__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_traverseChildren___redArg___lam__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_traverseChildren___redArg___lam__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_traverseChildren___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_traverseChildren(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_foldlM___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_foldlM___redArg___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_foldlM___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_foldlM___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Expr_foldlM___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Expr_foldlM___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Expr_foldlM___redArg___closed__0 = (const lean_object*)&l_Lean_Expr_foldlM___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Expr_foldlM___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_foldlM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_sizeWithoutSharing(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_sizeWithoutSharing___boxed(lean_object*);
static const lean_ctor_object l_Lean_mkAnnotation___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 1}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(1, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_mkAnnotation___closed__0 = (const lean_object*)&l_Lean_mkAnnotation___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_mkAnnotation(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_annotation_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_annotation_x3f___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_mkInaccessible___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "_inaccessible"};
static const lean_object* l_Lean_mkInaccessible___closed__0 = (const lean_object*)&l_Lean_mkInaccessible___closed__0_value;
static const lean_ctor_object l_Lean_mkInaccessible___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_mkInaccessible___closed__0_value),LEAN_SCALAR_PTR_LITERAL(18, 29, 104, 7, 111, 207, 123, 40)}};
static const lean_object* l_Lean_mkInaccessible___closed__1 = (const lean_object*)&l_Lean_mkInaccessible___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_mkInaccessible(lean_object*);
LEAN_EXPORT lean_object* l_Lean_inaccessible_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_inaccessible_x3f___boxed(lean_object*);
static const lean_string_object l___private_Lean_Expr_0__Lean_patternRefAnnotationKey___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "_patWithRef"};
static const lean_object* l___private_Lean_Expr_0__Lean_patternRefAnnotationKey___closed__0 = (const lean_object*)&l___private_Lean_Expr_0__Lean_patternRefAnnotationKey___closed__0_value;
static const lean_ctor_object l___private_Lean_Expr_0__Lean_patternRefAnnotationKey___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Expr_0__Lean_patternRefAnnotationKey___closed__0_value),LEAN_SCALAR_PTR_LITERAL(221, 181, 220, 147, 186, 176, 190, 234)}};
static const lean_object* l___private_Lean_Expr_0__Lean_patternRefAnnotationKey___closed__1 = (const lean_object*)&l___private_Lean_Expr_0__Lean_patternRefAnnotationKey___closed__1_value;
LEAN_EXPORT const lean_object* l___private_Lean_Expr_0__Lean_patternRefAnnotationKey = (const lean_object*)&l___private_Lean_Expr_0__Lean_patternRefAnnotationKey___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_patternWithRef_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_patternWithRef_x3f___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_isPatternWithRef(lean_object*);
LEAN_EXPORT lean_object* l_Lean_isPatternWithRef___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkPatternWithRef(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_patternAnnotation_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_patternAnnotation_x3f___boxed(lean_object*);
static const lean_string_object l_Lean_mkLHSGoalRaw___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "_lhsGoal"};
static const lean_object* l_Lean_mkLHSGoalRaw___closed__0 = (const lean_object*)&l_Lean_mkLHSGoalRaw___closed__0_value;
static const lean_ctor_object l_Lean_mkLHSGoalRaw___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_mkLHSGoalRaw___closed__0_value),LEAN_SCALAR_PTR_LITERAL(163, 54, 195, 36, 174, 14, 147, 139)}};
static const lean_object* l_Lean_mkLHSGoalRaw___closed__1 = (const lean_object*)&l_Lean_mkLHSGoalRaw___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_mkLHSGoalRaw(lean_object*);
static const lean_string_object l_Lean_isLHSGoal_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "Eq"};
static const lean_object* l_Lean_isLHSGoal_x3f___closed__0 = (const lean_object*)&l_Lean_isLHSGoal_x3f___closed__0_value;
static const lean_ctor_object l_Lean_isLHSGoal_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_isLHSGoal_x3f___closed__0_value),LEAN_SCALAR_PTR_LITERAL(143, 37, 101, 248, 9, 246, 191, 223)}};
static const lean_object* l_Lean_isLHSGoal_x3f___closed__1 = (const lean_object*)&l_Lean_isLHSGoal_x3f___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_isLHSGoal_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_isLHSGoal_x3f___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkFreshFVarId___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkFreshFVarId___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkFreshFVarId(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkFreshMVarId___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkFreshMVarId(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkFreshLMVarId___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkFreshLMVarId(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_mkNot___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Not"};
static const lean_object* l_Lean_mkNot___closed__0 = (const lean_object*)&l_Lean_mkNot___closed__0_value;
static const lean_ctor_object l_Lean_mkNot___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_mkNot___closed__0_value),LEAN_SCALAR_PTR_LITERAL(185, 11, 203, 55, 27, 192, 137, 230)}};
static const lean_object* l_Lean_mkNot___closed__1 = (const lean_object*)&l_Lean_mkNot___closed__1_value;
static lean_once_cell_t l_Lean_mkNot___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkNot___closed__2;
LEAN_EXPORT lean_object* l_Lean_mkNot(lean_object*);
static const lean_string_object l_Lean_mkOr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "Or"};
static const lean_object* l_Lean_mkOr___closed__0 = (const lean_object*)&l_Lean_mkOr___closed__0_value;
static const lean_ctor_object l_Lean_mkOr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_mkOr___closed__0_value),LEAN_SCALAR_PTR_LITERAL(34, 237, 162, 225, 217, 98, 205, 196)}};
static const lean_object* l_Lean_mkOr___closed__1 = (const lean_object*)&l_Lean_mkOr___closed__1_value;
static lean_once_cell_t l_Lean_mkOr___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkOr___closed__2;
LEAN_EXPORT lean_object* l_Lean_mkOr(lean_object*, lean_object*);
static const lean_string_object l_Lean_mkAnd___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "And"};
static const lean_object* l_Lean_mkAnd___closed__0 = (const lean_object*)&l_Lean_mkAnd___closed__0_value;
static const lean_ctor_object l_Lean_mkAnd___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_mkAnd___closed__0_value),LEAN_SCALAR_PTR_LITERAL(49, 220, 212, 156, 122, 214, 55, 135)}};
static const lean_object* l_Lean_mkAnd___closed__1 = (const lean_object*)&l_Lean_mkAnd___closed__1_value;
static lean_once_cell_t l_Lean_mkAnd___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkAnd___closed__2;
LEAN_EXPORT lean_object* l_Lean_mkAnd(lean_object*, lean_object*);
static lean_once_cell_t l_Lean_mkAndN___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkAndN___closed__0;
LEAN_EXPORT lean_object* l_Lean_mkAndN(lean_object*);
static const lean_string_object l_Lean_mkEM___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "Classical"};
static const lean_object* l_Lean_mkEM___closed__0 = (const lean_object*)&l_Lean_mkEM___closed__0_value;
static const lean_string_object l_Lean_mkEM___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "em"};
static const lean_object* l_Lean_mkEM___closed__1 = (const lean_object*)&l_Lean_mkEM___closed__1_value;
static const lean_ctor_object l_Lean_mkEM___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_mkEM___closed__0_value),LEAN_SCALAR_PTR_LITERAL(40, 236, 220, 79, 38, 141, 161, 150)}};
static const lean_ctor_object l_Lean_mkEM___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_mkEM___closed__2_value_aux_0),((lean_object*)&l_Lean_mkEM___closed__1_value),LEAN_SCALAR_PTR_LITERAL(138, 250, 26, 166, 192, 110, 127, 170)}};
static const lean_object* l_Lean_mkEM___closed__2 = (const lean_object*)&l_Lean_mkEM___closed__2_value;
static lean_once_cell_t l_Lean_mkEM___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkEM___closed__3;
LEAN_EXPORT lean_object* l_Lean_mkEM(lean_object*);
static const lean_string_object l_Lean_mkIff___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Iff"};
static const lean_object* l_Lean_mkIff___closed__0 = (const lean_object*)&l_Lean_mkIff___closed__0_value;
static const lean_ctor_object l_Lean_mkIff___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_mkIff___closed__0_value),LEAN_SCALAR_PTR_LITERAL(19, 54, 203, 28, 77, 25, 163, 137)}};
static const lean_object* l_Lean_mkIff___closed__1 = (const lean_object*)&l_Lean_mkIff___closed__1_value;
static lean_once_cell_t l_Lean_mkIff___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkIff___closed__2;
LEAN_EXPORT lean_object* l_Lean_mkIff(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Nat_mkType;
static const lean_string_object l_Lean_Nat_mkInstAdd___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "instAddNat"};
static const lean_object* l_Lean_Nat_mkInstAdd___closed__0 = (const lean_object*)&l_Lean_Nat_mkInstAdd___closed__0_value;
static const lean_ctor_object l_Lean_Nat_mkInstAdd___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Nat_mkInstAdd___closed__0_value),LEAN_SCALAR_PTR_LITERAL(228, 164, 175, 25, 228, 165, 175, 183)}};
static const lean_object* l_Lean_Nat_mkInstAdd___closed__1 = (const lean_object*)&l_Lean_Nat_mkInstAdd___closed__1_value;
static lean_once_cell_t l_Lean_Nat_mkInstAdd___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Nat_mkInstAdd___closed__2;
LEAN_EXPORT lean_object* l_Lean_Nat_mkInstAdd;
static const lean_string_object l_Lean_Nat_mkInstHAdd___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "instHAdd"};
static const lean_object* l_Lean_Nat_mkInstHAdd___closed__0 = (const lean_object*)&l_Lean_Nat_mkInstHAdd___closed__0_value;
static const lean_ctor_object l_Lean_Nat_mkInstHAdd___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Nat_mkInstHAdd___closed__0_value),LEAN_SCALAR_PTR_LITERAL(229, 81, 239, 34, 203, 244, 36, 133)}};
static const lean_object* l_Lean_Nat_mkInstHAdd___closed__1 = (const lean_object*)&l_Lean_Nat_mkInstHAdd___closed__1_value;
static lean_once_cell_t l_Lean_Nat_mkInstHAdd___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Nat_mkInstHAdd___closed__2;
static lean_once_cell_t l_Lean_Nat_mkInstHAdd___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Nat_mkInstHAdd___closed__3;
LEAN_EXPORT lean_object* l_Lean_Nat_mkInstHAdd;
static const lean_string_object l_Lean_Nat_mkInstSub___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "instSubNat"};
static const lean_object* l_Lean_Nat_mkInstSub___closed__0 = (const lean_object*)&l_Lean_Nat_mkInstSub___closed__0_value;
static const lean_ctor_object l_Lean_Nat_mkInstSub___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Nat_mkInstSub___closed__0_value),LEAN_SCALAR_PTR_LITERAL(196, 126, 242, 252, 139, 96, 73, 92)}};
static const lean_object* l_Lean_Nat_mkInstSub___closed__1 = (const lean_object*)&l_Lean_Nat_mkInstSub___closed__1_value;
static lean_once_cell_t l_Lean_Nat_mkInstSub___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Nat_mkInstSub___closed__2;
LEAN_EXPORT lean_object* l_Lean_Nat_mkInstSub;
static const lean_string_object l_Lean_Nat_mkInstHSub___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "instHSub"};
static const lean_object* l_Lean_Nat_mkInstHSub___closed__0 = (const lean_object*)&l_Lean_Nat_mkInstHSub___closed__0_value;
static const lean_ctor_object l_Lean_Nat_mkInstHSub___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Nat_mkInstHSub___closed__0_value),LEAN_SCALAR_PTR_LITERAL(32, 225, 92, 14, 170, 61, 170, 140)}};
static const lean_object* l_Lean_Nat_mkInstHSub___closed__1 = (const lean_object*)&l_Lean_Nat_mkInstHSub___closed__1_value;
static lean_once_cell_t l_Lean_Nat_mkInstHSub___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Nat_mkInstHSub___closed__2;
static lean_once_cell_t l_Lean_Nat_mkInstHSub___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Nat_mkInstHSub___closed__3;
LEAN_EXPORT lean_object* l_Lean_Nat_mkInstHSub;
static const lean_string_object l_Lean_Nat_mkInstMul___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "instMulNat"};
static const lean_object* l_Lean_Nat_mkInstMul___closed__0 = (const lean_object*)&l_Lean_Nat_mkInstMul___closed__0_value;
static const lean_ctor_object l_Lean_Nat_mkInstMul___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Nat_mkInstMul___closed__0_value),LEAN_SCALAR_PTR_LITERAL(251, 250, 177, 143, 4, 122, 150, 94)}};
static const lean_object* l_Lean_Nat_mkInstMul___closed__1 = (const lean_object*)&l_Lean_Nat_mkInstMul___closed__1_value;
static lean_once_cell_t l_Lean_Nat_mkInstMul___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Nat_mkInstMul___closed__2;
LEAN_EXPORT lean_object* l_Lean_Nat_mkInstMul;
static const lean_string_object l_Lean_Nat_mkInstHMul___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "instHMul"};
static const lean_object* l_Lean_Nat_mkInstHMul___closed__0 = (const lean_object*)&l_Lean_Nat_mkInstHMul___closed__0_value;
static const lean_ctor_object l_Lean_Nat_mkInstHMul___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Nat_mkInstHMul___closed__0_value),LEAN_SCALAR_PTR_LITERAL(177, 107, 107, 59, 202, 230, 169, 251)}};
static const lean_object* l_Lean_Nat_mkInstHMul___closed__1 = (const lean_object*)&l_Lean_Nat_mkInstHMul___closed__1_value;
static lean_once_cell_t l_Lean_Nat_mkInstHMul___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Nat_mkInstHMul___closed__2;
static lean_once_cell_t l_Lean_Nat_mkInstHMul___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Nat_mkInstHMul___closed__3;
LEAN_EXPORT lean_object* l_Lean_Nat_mkInstHMul;
static const lean_string_object l_Lean_Nat_mkInstDiv___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "instDiv"};
static const lean_object* l_Lean_Nat_mkInstDiv___closed__0 = (const lean_object*)&l_Lean_Nat_mkInstDiv___closed__0_value;
static const lean_ctor_object l_Lean_Nat_mkInstDiv___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Literal_type___closed__0_value),LEAN_SCALAR_PTR_LITERAL(155, 221, 223, 104, 58, 13, 204, 158)}};
static const lean_ctor_object l_Lean_Nat_mkInstDiv___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Nat_mkInstDiv___closed__1_value_aux_0),((lean_object*)&l_Lean_Nat_mkInstDiv___closed__0_value),LEAN_SCALAR_PTR_LITERAL(164, 220, 27, 244, 214, 254, 46, 170)}};
static const lean_object* l_Lean_Nat_mkInstDiv___closed__1 = (const lean_object*)&l_Lean_Nat_mkInstDiv___closed__1_value;
static lean_once_cell_t l_Lean_Nat_mkInstDiv___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Nat_mkInstDiv___closed__2;
LEAN_EXPORT lean_object* l_Lean_Nat_mkInstDiv;
static const lean_string_object l_Lean_Nat_mkInstHDiv___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "instHDiv"};
static const lean_object* l_Lean_Nat_mkInstHDiv___closed__0 = (const lean_object*)&l_Lean_Nat_mkInstHDiv___closed__0_value;
static const lean_ctor_object l_Lean_Nat_mkInstHDiv___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Nat_mkInstHDiv___closed__0_value),LEAN_SCALAR_PTR_LITERAL(34, 70, 113, 198, 157, 211, 131, 18)}};
static const lean_object* l_Lean_Nat_mkInstHDiv___closed__1 = (const lean_object*)&l_Lean_Nat_mkInstHDiv___closed__1_value;
static lean_once_cell_t l_Lean_Nat_mkInstHDiv___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Nat_mkInstHDiv___closed__2;
static lean_once_cell_t l_Lean_Nat_mkInstHDiv___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Nat_mkInstHDiv___closed__3;
LEAN_EXPORT lean_object* l_Lean_Nat_mkInstHDiv;
static const lean_string_object l_Lean_Nat_mkInstMod___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "instMod"};
static const lean_object* l_Lean_Nat_mkInstMod___closed__0 = (const lean_object*)&l_Lean_Nat_mkInstMod___closed__0_value;
static const lean_ctor_object l_Lean_Nat_mkInstMod___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Literal_type___closed__0_value),LEAN_SCALAR_PTR_LITERAL(155, 221, 223, 104, 58, 13, 204, 158)}};
static const lean_ctor_object l_Lean_Nat_mkInstMod___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Nat_mkInstMod___closed__1_value_aux_0),((lean_object*)&l_Lean_Nat_mkInstMod___closed__0_value),LEAN_SCALAR_PTR_LITERAL(253, 28, 178, 185, 13, 18, 77, 86)}};
static const lean_object* l_Lean_Nat_mkInstMod___closed__1 = (const lean_object*)&l_Lean_Nat_mkInstMod___closed__1_value;
static lean_once_cell_t l_Lean_Nat_mkInstMod___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Nat_mkInstMod___closed__2;
LEAN_EXPORT lean_object* l_Lean_Nat_mkInstMod;
static const lean_string_object l_Lean_Nat_mkInstHMod___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "instHMod"};
static const lean_object* l_Lean_Nat_mkInstHMod___closed__0 = (const lean_object*)&l_Lean_Nat_mkInstHMod___closed__0_value;
static const lean_ctor_object l_Lean_Nat_mkInstHMod___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Nat_mkInstHMod___closed__0_value),LEAN_SCALAR_PTR_LITERAL(242, 7, 29, 140, 31, 32, 204, 87)}};
static const lean_object* l_Lean_Nat_mkInstHMod___closed__1 = (const lean_object*)&l_Lean_Nat_mkInstHMod___closed__1_value;
static lean_once_cell_t l_Lean_Nat_mkInstHMod___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Nat_mkInstHMod___closed__2;
static lean_once_cell_t l_Lean_Nat_mkInstHMod___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Nat_mkInstHMod___closed__3;
LEAN_EXPORT lean_object* l_Lean_Nat_mkInstHMod;
static const lean_string_object l_Lean_Nat_mkInstNatPow___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "instNatPowNat"};
static const lean_object* l_Lean_Nat_mkInstNatPow___closed__0 = (const lean_object*)&l_Lean_Nat_mkInstNatPow___closed__0_value;
static const lean_ctor_object l_Lean_Nat_mkInstNatPow___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Nat_mkInstNatPow___closed__0_value),LEAN_SCALAR_PTR_LITERAL(151, 252, 138, 245, 102, 141, 87, 126)}};
static const lean_object* l_Lean_Nat_mkInstNatPow___closed__1 = (const lean_object*)&l_Lean_Nat_mkInstNatPow___closed__1_value;
static lean_once_cell_t l_Lean_Nat_mkInstNatPow___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Nat_mkInstNatPow___closed__2;
LEAN_EXPORT lean_object* l_Lean_Nat_mkInstNatPow;
static const lean_string_object l_Lean_Nat_mkInstPow___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "instPowNat"};
static const lean_object* l_Lean_Nat_mkInstPow___closed__0 = (const lean_object*)&l_Lean_Nat_mkInstPow___closed__0_value;
static const lean_ctor_object l_Lean_Nat_mkInstPow___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Nat_mkInstPow___closed__0_value),LEAN_SCALAR_PTR_LITERAL(173, 228, 103, 52, 5, 80, 7, 4)}};
static const lean_object* l_Lean_Nat_mkInstPow___closed__1 = (const lean_object*)&l_Lean_Nat_mkInstPow___closed__1_value;
static lean_once_cell_t l_Lean_Nat_mkInstPow___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Nat_mkInstPow___closed__2;
static lean_once_cell_t l_Lean_Nat_mkInstPow___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Nat_mkInstPow___closed__3;
LEAN_EXPORT lean_object* l_Lean_Nat_mkInstPow;
static const lean_string_object l_Lean_Nat_mkInstHPow___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "instHPow"};
static const lean_object* l_Lean_Nat_mkInstHPow___closed__0 = (const lean_object*)&l_Lean_Nat_mkInstHPow___closed__0_value;
static const lean_ctor_object l_Lean_Nat_mkInstHPow___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Nat_mkInstHPow___closed__0_value),LEAN_SCALAR_PTR_LITERAL(213, 197, 76, 235, 199, 0, 254, 199)}};
static const lean_object* l_Lean_Nat_mkInstHPow___closed__1 = (const lean_object*)&l_Lean_Nat_mkInstHPow___closed__1_value;
static const lean_ctor_object l_Lean_Nat_mkInstHPow___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_mkNatLitCore___closed__3_value)}};
static const lean_object* l_Lean_Nat_mkInstHPow___closed__2 = (const lean_object*)&l_Lean_Nat_mkInstHPow___closed__2_value;
static lean_once_cell_t l_Lean_Nat_mkInstHPow___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Nat_mkInstHPow___closed__3;
static lean_once_cell_t l_Lean_Nat_mkInstHPow___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Nat_mkInstHPow___closed__4;
LEAN_EXPORT lean_object* l_Lean_Nat_mkInstHPow;
static const lean_string_object l_Lean_Nat_mkInstLT___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "instLTNat"};
static const lean_object* l_Lean_Nat_mkInstLT___closed__0 = (const lean_object*)&l_Lean_Nat_mkInstLT___closed__0_value;
static const lean_ctor_object l_Lean_Nat_mkInstLT___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Nat_mkInstLT___closed__0_value),LEAN_SCALAR_PTR_LITERAL(141, 27, 201, 217, 48, 203, 85, 203)}};
static const lean_object* l_Lean_Nat_mkInstLT___closed__1 = (const lean_object*)&l_Lean_Nat_mkInstLT___closed__1_value;
static lean_once_cell_t l_Lean_Nat_mkInstLT___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Nat_mkInstLT___closed__2;
LEAN_EXPORT lean_object* l_Lean_Nat_mkInstLT;
static const lean_string_object l_Lean_Nat_mkInstLE___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "instLENat"};
static const lean_object* l_Lean_Nat_mkInstLE___closed__0 = (const lean_object*)&l_Lean_Nat_mkInstLE___closed__0_value;
static const lean_ctor_object l_Lean_Nat_mkInstLE___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Nat_mkInstLE___closed__0_value),LEAN_SCALAR_PTR_LITERAL(211, 47, 64, 46, 87, 101, 57, 105)}};
static const lean_object* l_Lean_Nat_mkInstLE___closed__1 = (const lean_object*)&l_Lean_Nat_mkInstLE___closed__1_value;
static lean_once_cell_t l_Lean_Nat_mkInstLE___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Nat_mkInstLE___closed__2;
LEAN_EXPORT lean_object* l_Lean_Nat_mkInstLE;
static const lean_string_object l___private_Lean_Expr_0__Lean_natAddFn___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "HAdd"};
static const lean_object* l___private_Lean_Expr_0__Lean_natAddFn___closed__0 = (const lean_object*)&l___private_Lean_Expr_0__Lean_natAddFn___closed__0_value;
static const lean_string_object l___private_Lean_Expr_0__Lean_natAddFn___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "hAdd"};
static const lean_object* l___private_Lean_Expr_0__Lean_natAddFn___closed__1 = (const lean_object*)&l___private_Lean_Expr_0__Lean_natAddFn___closed__1_value;
static const lean_ctor_object l___private_Lean_Expr_0__Lean_natAddFn___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Expr_0__Lean_natAddFn___closed__0_value),LEAN_SCALAR_PTR_LITERAL(221, 239, 47, 196, 170, 166, 59, 144)}};
static const lean_ctor_object l___private_Lean_Expr_0__Lean_natAddFn___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Expr_0__Lean_natAddFn___closed__2_value_aux_0),((lean_object*)&l___private_Lean_Expr_0__Lean_natAddFn___closed__1_value),LEAN_SCALAR_PTR_LITERAL(134, 172, 115, 219, 189, 252, 56, 148)}};
static const lean_object* l___private_Lean_Expr_0__Lean_natAddFn___closed__2 = (const lean_object*)&l___private_Lean_Expr_0__Lean_natAddFn___closed__2_value;
static lean_once_cell_t l___private_Lean_Expr_0__Lean_natAddFn___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Expr_0__Lean_natAddFn___closed__3;
static lean_once_cell_t l___private_Lean_Expr_0__Lean_natAddFn___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Expr_0__Lean_natAddFn___closed__4;
static lean_once_cell_t l___private_Lean_Expr_0__Lean_natAddFn___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Expr_0__Lean_natAddFn___closed__5;
static lean_once_cell_t l___private_Lean_Expr_0__Lean_natAddFn___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Expr_0__Lean_natAddFn___closed__6;
static lean_once_cell_t l___private_Lean_Expr_0__Lean_natAddFn___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Expr_0__Lean_natAddFn___closed__7;
static lean_once_cell_t l___private_Lean_Expr_0__Lean_natAddFn___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Expr_0__Lean_natAddFn___closed__8;
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_natAddFn;
static const lean_string_object l___private_Lean_Expr_0__Lean_natSubFn___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "HSub"};
static const lean_object* l___private_Lean_Expr_0__Lean_natSubFn___closed__0 = (const lean_object*)&l___private_Lean_Expr_0__Lean_natSubFn___closed__0_value;
static const lean_string_object l___private_Lean_Expr_0__Lean_natSubFn___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "hSub"};
static const lean_object* l___private_Lean_Expr_0__Lean_natSubFn___closed__1 = (const lean_object*)&l___private_Lean_Expr_0__Lean_natSubFn___closed__1_value;
static const lean_ctor_object l___private_Lean_Expr_0__Lean_natSubFn___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Expr_0__Lean_natSubFn___closed__0_value),LEAN_SCALAR_PTR_LITERAL(121, 130, 45, 212, 110, 237, 236, 233)}};
static const lean_ctor_object l___private_Lean_Expr_0__Lean_natSubFn___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Expr_0__Lean_natSubFn___closed__2_value_aux_0),((lean_object*)&l___private_Lean_Expr_0__Lean_natSubFn___closed__1_value),LEAN_SCALAR_PTR_LITERAL(231, 253, 204, 163, 168, 77, 27, 58)}};
static const lean_object* l___private_Lean_Expr_0__Lean_natSubFn___closed__2 = (const lean_object*)&l___private_Lean_Expr_0__Lean_natSubFn___closed__2_value;
static lean_once_cell_t l___private_Lean_Expr_0__Lean_natSubFn___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Expr_0__Lean_natSubFn___closed__3;
static lean_once_cell_t l___private_Lean_Expr_0__Lean_natSubFn___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Expr_0__Lean_natSubFn___closed__4;
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_natSubFn;
static const lean_string_object l___private_Lean_Expr_0__Lean_natMulFn___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "HMul"};
static const lean_object* l___private_Lean_Expr_0__Lean_natMulFn___closed__0 = (const lean_object*)&l___private_Lean_Expr_0__Lean_natMulFn___closed__0_value;
static const lean_string_object l___private_Lean_Expr_0__Lean_natMulFn___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "hMul"};
static const lean_object* l___private_Lean_Expr_0__Lean_natMulFn___closed__1 = (const lean_object*)&l___private_Lean_Expr_0__Lean_natMulFn___closed__1_value;
static const lean_ctor_object l___private_Lean_Expr_0__Lean_natMulFn___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Expr_0__Lean_natMulFn___closed__0_value),LEAN_SCALAR_PTR_LITERAL(254, 113, 255, 140, 142, 9, 169, 40)}};
static const lean_ctor_object l___private_Lean_Expr_0__Lean_natMulFn___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Expr_0__Lean_natMulFn___closed__2_value_aux_0),((lean_object*)&l___private_Lean_Expr_0__Lean_natMulFn___closed__1_value),LEAN_SCALAR_PTR_LITERAL(248, 227, 200, 215, 229, 255, 92, 22)}};
static const lean_object* l___private_Lean_Expr_0__Lean_natMulFn___closed__2 = (const lean_object*)&l___private_Lean_Expr_0__Lean_natMulFn___closed__2_value;
static lean_once_cell_t l___private_Lean_Expr_0__Lean_natMulFn___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Expr_0__Lean_natMulFn___closed__3;
static lean_once_cell_t l___private_Lean_Expr_0__Lean_natMulFn___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Expr_0__Lean_natMulFn___closed__4;
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_natMulFn;
static const lean_string_object l___private_Lean_Expr_0__Lean_natPowFn___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "HPow"};
static const lean_object* l___private_Lean_Expr_0__Lean_natPowFn___closed__0 = (const lean_object*)&l___private_Lean_Expr_0__Lean_natPowFn___closed__0_value;
static const lean_string_object l___private_Lean_Expr_0__Lean_natPowFn___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "hPow"};
static const lean_object* l___private_Lean_Expr_0__Lean_natPowFn___closed__1 = (const lean_object*)&l___private_Lean_Expr_0__Lean_natPowFn___closed__1_value;
static const lean_ctor_object l___private_Lean_Expr_0__Lean_natPowFn___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Expr_0__Lean_natPowFn___closed__0_value),LEAN_SCALAR_PTR_LITERAL(155, 188, 136, 200, 106, 253, 76, 178)}};
static const lean_ctor_object l___private_Lean_Expr_0__Lean_natPowFn___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Expr_0__Lean_natPowFn___closed__2_value_aux_0),((lean_object*)&l___private_Lean_Expr_0__Lean_natPowFn___closed__1_value),LEAN_SCALAR_PTR_LITERAL(32, 63, 208, 57, 56, 184, 164, 144)}};
static const lean_object* l___private_Lean_Expr_0__Lean_natPowFn___closed__2 = (const lean_object*)&l___private_Lean_Expr_0__Lean_natPowFn___closed__2_value;
static lean_once_cell_t l___private_Lean_Expr_0__Lean_natPowFn___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Expr_0__Lean_natPowFn___closed__3;
static lean_once_cell_t l___private_Lean_Expr_0__Lean_natPowFn___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Expr_0__Lean_natPowFn___closed__4;
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_natPowFn;
static const lean_string_object l_Lean_mkNatSucc___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "succ"};
static const lean_object* l_Lean_mkNatSucc___closed__0 = (const lean_object*)&l_Lean_mkNatSucc___closed__0_value;
static const lean_ctor_object l_Lean_mkNatSucc___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Literal_type___closed__0_value),LEAN_SCALAR_PTR_LITERAL(155, 221, 223, 104, 58, 13, 204, 158)}};
static const lean_ctor_object l_Lean_mkNatSucc___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_mkNatSucc___closed__1_value_aux_0),((lean_object*)&l_Lean_mkNatSucc___closed__0_value),LEAN_SCALAR_PTR_LITERAL(93, 165, 73, 246, 125, 40, 156, 223)}};
static const lean_object* l_Lean_mkNatSucc___closed__1 = (const lean_object*)&l_Lean_mkNatSucc___closed__1_value;
static lean_once_cell_t l_Lean_mkNatSucc___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkNatSucc___closed__2;
LEAN_EXPORT lean_object* l_Lean_mkNatSucc(lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkNatAdd(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkNatSub(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkNatMul(lean_object*, lean_object*);
static const lean_string_object l_Lean_mkNatDiv___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "HDiv"};
static const lean_object* l_Lean_mkNatDiv___closed__0 = (const lean_object*)&l_Lean_mkNatDiv___closed__0_value;
static const lean_string_object l_Lean_mkNatDiv___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "hDiv"};
static const lean_object* l_Lean_mkNatDiv___closed__1 = (const lean_object*)&l_Lean_mkNatDiv___closed__1_value;
static const lean_ctor_object l_Lean_mkNatDiv___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_mkNatDiv___closed__0_value),LEAN_SCALAR_PTR_LITERAL(74, 223, 78, 88, 255, 236, 144, 164)}};
static const lean_ctor_object l_Lean_mkNatDiv___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_mkNatDiv___closed__2_value_aux_0),((lean_object*)&l_Lean_mkNatDiv___closed__1_value),LEAN_SCALAR_PTR_LITERAL(26, 183, 188, 240, 156, 118, 170, 84)}};
static const lean_object* l_Lean_mkNatDiv___closed__2 = (const lean_object*)&l_Lean_mkNatDiv___closed__2_value;
static lean_once_cell_t l_Lean_mkNatDiv___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkNatDiv___closed__3;
LEAN_EXPORT lean_object* l_Lean_mkNatDiv(lean_object*, lean_object*);
static const lean_string_object l_Lean_mkNatMod___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "HMod"};
static const lean_object* l_Lean_mkNatMod___closed__0 = (const lean_object*)&l_Lean_mkNatMod___closed__0_value;
static const lean_string_object l_Lean_mkNatMod___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "hMod"};
static const lean_object* l_Lean_mkNatMod___closed__1 = (const lean_object*)&l_Lean_mkNatMod___closed__1_value;
static const lean_ctor_object l_Lean_mkNatMod___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_mkNatMod___closed__0_value),LEAN_SCALAR_PTR_LITERAL(93, 4, 3, 35, 188, 254, 191, 190)}};
static const lean_ctor_object l_Lean_mkNatMod___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_mkNatMod___closed__2_value_aux_0),((lean_object*)&l_Lean_mkNatMod___closed__1_value),LEAN_SCALAR_PTR_LITERAL(120, 199, 142, 238, 9, 44, 94, 134)}};
static const lean_object* l_Lean_mkNatMod___closed__2 = (const lean_object*)&l_Lean_mkNatMod___closed__2_value;
static lean_once_cell_t l_Lean_mkNatMod___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkNatMod___closed__3;
LEAN_EXPORT lean_object* l_Lean_mkNatMod(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkNatPow(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Expr_0__Lean_natLEPred___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "LE"};
static const lean_object* l___private_Lean_Expr_0__Lean_natLEPred___closed__0 = (const lean_object*)&l___private_Lean_Expr_0__Lean_natLEPred___closed__0_value;
static const lean_string_object l___private_Lean_Expr_0__Lean_natLEPred___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "le"};
static const lean_object* l___private_Lean_Expr_0__Lean_natLEPred___closed__1 = (const lean_object*)&l___private_Lean_Expr_0__Lean_natLEPred___closed__1_value;
static const lean_ctor_object l___private_Lean_Expr_0__Lean_natLEPred___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Expr_0__Lean_natLEPred___closed__0_value),LEAN_SCALAR_PTR_LITERAL(216, 149, 183, 186, 191, 145, 216, 115)}};
static const lean_ctor_object l___private_Lean_Expr_0__Lean_natLEPred___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Expr_0__Lean_natLEPred___closed__2_value_aux_0),((lean_object*)&l___private_Lean_Expr_0__Lean_natLEPred___closed__1_value),LEAN_SCALAR_PTR_LITERAL(109, 14, 90, 172, 72, 170, 136, 101)}};
static const lean_object* l___private_Lean_Expr_0__Lean_natLEPred___closed__2 = (const lean_object*)&l___private_Lean_Expr_0__Lean_natLEPred___closed__2_value;
static lean_once_cell_t l___private_Lean_Expr_0__Lean_natLEPred___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Expr_0__Lean_natLEPred___closed__3;
static lean_once_cell_t l___private_Lean_Expr_0__Lean_natLEPred___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Expr_0__Lean_natLEPred___closed__4;
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_natLEPred;
LEAN_EXPORT lean_object* l_Lean_mkNatLE(lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Expr_0__Lean_natEqPred___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Expr_0__Lean_natEqPred___closed__0;
static lean_once_cell_t l___private_Lean_Expr_0__Lean_natEqPred___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Expr_0__Lean_natEqPred___closed__1;
static lean_once_cell_t l___private_Lean_Expr_0__Lean_natEqPred___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Expr_0__Lean_natEqPred___closed__2;
static lean_once_cell_t l___private_Lean_Expr_0__Lean_natEqPred___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Expr_0__Lean_natEqPred___closed__3;
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_natEqPred;
LEAN_EXPORT lean_object* l_Lean_mkNatEq(lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Expr_0__Lean_propEq___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Expr_0__Lean_propEq___closed__0;
static lean_once_cell_t l___private_Lean_Expr_0__Lean_propEq___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Expr_0__Lean_propEq___closed__1;
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_propEq;
LEAN_EXPORT lean_object* l_Lean_mkPropEq(lean_object*, lean_object*);
static const lean_string_object l_Lean_Int_mkType___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Int"};
static const lean_object* l_Lean_Int_mkType___closed__0 = (const lean_object*)&l_Lean_Int_mkType___closed__0_value;
static const lean_ctor_object l_Lean_Int_mkType___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Int_mkType___closed__0_value),LEAN_SCALAR_PTR_LITERAL(61, 25, 98, 154, 117, 127, 69, 97)}};
static const lean_object* l_Lean_Int_mkType___closed__1 = (const lean_object*)&l_Lean_Int_mkType___closed__1_value;
static lean_once_cell_t l_Lean_Int_mkType___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Int_mkType___closed__2;
LEAN_EXPORT lean_object* l_Lean_Int_mkType;
static const lean_string_object l_Lean_Int_mkInstNeg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "instNegInt"};
static const lean_object* l_Lean_Int_mkInstNeg___closed__0 = (const lean_object*)&l_Lean_Int_mkInstNeg___closed__0_value;
static const lean_ctor_object l_Lean_Int_mkInstNeg___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Int_mkType___closed__0_value),LEAN_SCALAR_PTR_LITERAL(61, 25, 98, 154, 117, 127, 69, 97)}};
static const lean_ctor_object l_Lean_Int_mkInstNeg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Int_mkInstNeg___closed__1_value_aux_0),((lean_object*)&l_Lean_Int_mkInstNeg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(217, 109, 233, 1, 211, 122, 77, 88)}};
static const lean_object* l_Lean_Int_mkInstNeg___closed__1 = (const lean_object*)&l_Lean_Int_mkInstNeg___closed__1_value;
static lean_once_cell_t l_Lean_Int_mkInstNeg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Int_mkInstNeg___closed__2;
LEAN_EXPORT lean_object* l_Lean_Int_mkInstNeg;
static const lean_string_object l_Lean_Int_mkInstAdd___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "instAdd"};
static const lean_object* l_Lean_Int_mkInstAdd___closed__0 = (const lean_object*)&l_Lean_Int_mkInstAdd___closed__0_value;
static const lean_ctor_object l_Lean_Int_mkInstAdd___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Int_mkType___closed__0_value),LEAN_SCALAR_PTR_LITERAL(61, 25, 98, 154, 117, 127, 69, 97)}};
static const lean_ctor_object l_Lean_Int_mkInstAdd___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Int_mkInstAdd___closed__1_value_aux_0),((lean_object*)&l_Lean_Int_mkInstAdd___closed__0_value),LEAN_SCALAR_PTR_LITERAL(142, 99, 69, 75, 84, 154, 200, 179)}};
static const lean_object* l_Lean_Int_mkInstAdd___closed__1 = (const lean_object*)&l_Lean_Int_mkInstAdd___closed__1_value;
static lean_once_cell_t l_Lean_Int_mkInstAdd___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Int_mkInstAdd___closed__2;
LEAN_EXPORT lean_object* l_Lean_Int_mkInstAdd;
static lean_once_cell_t l_Lean_Int_mkInstHAdd___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Int_mkInstHAdd___closed__0;
LEAN_EXPORT lean_object* l_Lean_Int_mkInstHAdd;
static const lean_string_object l_Lean_Int_mkInstSub___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "instSub"};
static const lean_object* l_Lean_Int_mkInstSub___closed__0 = (const lean_object*)&l_Lean_Int_mkInstSub___closed__0_value;
static const lean_ctor_object l_Lean_Int_mkInstSub___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Int_mkType___closed__0_value),LEAN_SCALAR_PTR_LITERAL(61, 25, 98, 154, 117, 127, 69, 97)}};
static const lean_ctor_object l_Lean_Int_mkInstSub___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Int_mkInstSub___closed__1_value_aux_0),((lean_object*)&l_Lean_Int_mkInstSub___closed__0_value),LEAN_SCALAR_PTR_LITERAL(28, 85, 79, 77, 38, 86, 116, 189)}};
static const lean_object* l_Lean_Int_mkInstSub___closed__1 = (const lean_object*)&l_Lean_Int_mkInstSub___closed__1_value;
static lean_once_cell_t l_Lean_Int_mkInstSub___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Int_mkInstSub___closed__2;
LEAN_EXPORT lean_object* l_Lean_Int_mkInstSub;
static lean_once_cell_t l_Lean_Int_mkInstHSub___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Int_mkInstHSub___closed__0;
LEAN_EXPORT lean_object* l_Lean_Int_mkInstHSub;
static const lean_string_object l_Lean_Int_mkInstMul___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "instMul"};
static const lean_object* l_Lean_Int_mkInstMul___closed__0 = (const lean_object*)&l_Lean_Int_mkInstMul___closed__0_value;
static const lean_ctor_object l_Lean_Int_mkInstMul___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Int_mkType___closed__0_value),LEAN_SCALAR_PTR_LITERAL(61, 25, 98, 154, 117, 127, 69, 97)}};
static const lean_ctor_object l_Lean_Int_mkInstMul___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Int_mkInstMul___closed__1_value_aux_0),((lean_object*)&l_Lean_Int_mkInstMul___closed__0_value),LEAN_SCALAR_PTR_LITERAL(101, 121, 189, 72, 180, 169, 35, 121)}};
static const lean_object* l_Lean_Int_mkInstMul___closed__1 = (const lean_object*)&l_Lean_Int_mkInstMul___closed__1_value;
static lean_once_cell_t l_Lean_Int_mkInstMul___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Int_mkInstMul___closed__2;
LEAN_EXPORT lean_object* l_Lean_Int_mkInstMul;
static lean_once_cell_t l_Lean_Int_mkInstHMul___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Int_mkInstHMul___closed__0;
LEAN_EXPORT lean_object* l_Lean_Int_mkInstHMul;
static const lean_ctor_object l_Lean_Int_mkInstDiv___closed__0_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Int_mkType___closed__0_value),LEAN_SCALAR_PTR_LITERAL(61, 25, 98, 154, 117, 127, 69, 97)}};
static const lean_ctor_object l_Lean_Int_mkInstDiv___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Int_mkInstDiv___closed__0_value_aux_0),((lean_object*)&l_Lean_Nat_mkInstDiv___closed__0_value),LEAN_SCALAR_PTR_LITERAL(154, 154, 103, 19, 118, 118, 20, 12)}};
static const lean_object* l_Lean_Int_mkInstDiv___closed__0 = (const lean_object*)&l_Lean_Int_mkInstDiv___closed__0_value;
static lean_once_cell_t l_Lean_Int_mkInstDiv___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Int_mkInstDiv___closed__1;
LEAN_EXPORT lean_object* l_Lean_Int_mkInstDiv;
static lean_once_cell_t l_Lean_Int_mkInstHDiv___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Int_mkInstHDiv___closed__0;
LEAN_EXPORT lean_object* l_Lean_Int_mkInstHDiv;
static const lean_ctor_object l_Lean_Int_mkInstMod___closed__0_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Int_mkType___closed__0_value),LEAN_SCALAR_PTR_LITERAL(61, 25, 98, 154, 117, 127, 69, 97)}};
static const lean_ctor_object l_Lean_Int_mkInstMod___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Int_mkInstMod___closed__0_value_aux_0),((lean_object*)&l_Lean_Nat_mkInstMod___closed__0_value),LEAN_SCALAR_PTR_LITERAL(155, 18, 147, 153, 76, 63, 153, 183)}};
static const lean_object* l_Lean_Int_mkInstMod___closed__0 = (const lean_object*)&l_Lean_Int_mkInstMod___closed__0_value;
static lean_once_cell_t l_Lean_Int_mkInstMod___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Int_mkInstMod___closed__1;
LEAN_EXPORT lean_object* l_Lean_Int_mkInstMod;
static lean_once_cell_t l_Lean_Int_mkInstHMod___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Int_mkInstHMod___closed__0;
LEAN_EXPORT lean_object* l_Lean_Int_mkInstHMod;
static const lean_string_object l_Lean_Int_mkInstPow___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "instNatPow"};
static const lean_object* l_Lean_Int_mkInstPow___closed__0 = (const lean_object*)&l_Lean_Int_mkInstPow___closed__0_value;
static const lean_ctor_object l_Lean_Int_mkInstPow___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Int_mkType___closed__0_value),LEAN_SCALAR_PTR_LITERAL(61, 25, 98, 154, 117, 127, 69, 97)}};
static const lean_ctor_object l_Lean_Int_mkInstPow___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Int_mkInstPow___closed__1_value_aux_0),((lean_object*)&l_Lean_Int_mkInstPow___closed__0_value),LEAN_SCALAR_PTR_LITERAL(27, 111, 246, 9, 99, 98, 200, 100)}};
static const lean_object* l_Lean_Int_mkInstPow___closed__1 = (const lean_object*)&l_Lean_Int_mkInstPow___closed__1_value;
static lean_once_cell_t l_Lean_Int_mkInstPow___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Int_mkInstPow___closed__2;
LEAN_EXPORT lean_object* l_Lean_Int_mkInstPow;
static lean_once_cell_t l_Lean_Int_mkInstPowNat___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Int_mkInstPowNat___closed__0;
LEAN_EXPORT lean_object* l_Lean_Int_mkInstPowNat;
static lean_once_cell_t l_Lean_Int_mkInstHPow___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Int_mkInstHPow___closed__0;
LEAN_EXPORT lean_object* l_Lean_Int_mkInstHPow;
static const lean_string_object l_Lean_Int_mkInstLT___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "instLTInt"};
static const lean_object* l_Lean_Int_mkInstLT___closed__0 = (const lean_object*)&l_Lean_Int_mkInstLT___closed__0_value;
static const lean_ctor_object l_Lean_Int_mkInstLT___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Int_mkType___closed__0_value),LEAN_SCALAR_PTR_LITERAL(61, 25, 98, 154, 117, 127, 69, 97)}};
static const lean_ctor_object l_Lean_Int_mkInstLT___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Int_mkInstLT___closed__1_value_aux_0),((lean_object*)&l_Lean_Int_mkInstLT___closed__0_value),LEAN_SCALAR_PTR_LITERAL(174, 212, 102, 196, 69, 170, 149, 126)}};
static const lean_object* l_Lean_Int_mkInstLT___closed__1 = (const lean_object*)&l_Lean_Int_mkInstLT___closed__1_value;
static lean_once_cell_t l_Lean_Int_mkInstLT___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Int_mkInstLT___closed__2;
LEAN_EXPORT lean_object* l_Lean_Int_mkInstLT;
static const lean_string_object l_Lean_Int_mkInstLE___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "instLEInt"};
static const lean_object* l_Lean_Int_mkInstLE___closed__0 = (const lean_object*)&l_Lean_Int_mkInstLE___closed__0_value;
static const lean_ctor_object l_Lean_Int_mkInstLE___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Int_mkType___closed__0_value),LEAN_SCALAR_PTR_LITERAL(61, 25, 98, 154, 117, 127, 69, 97)}};
static const lean_ctor_object l_Lean_Int_mkInstLE___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Int_mkInstLE___closed__1_value_aux_0),((lean_object*)&l_Lean_Int_mkInstLE___closed__0_value),LEAN_SCALAR_PTR_LITERAL(190, 143, 147, 243, 104, 145, 221, 241)}};
static const lean_object* l_Lean_Int_mkInstLE___closed__1 = (const lean_object*)&l_Lean_Int_mkInstLE___closed__1_value;
static lean_once_cell_t l_Lean_Int_mkInstLE___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Int_mkInstLE___closed__2;
LEAN_EXPORT lean_object* l_Lean_Int_mkInstLE;
static const lean_string_object l_Lean_Int_mkInstNatCast___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "instNatCastInt"};
static const lean_object* l_Lean_Int_mkInstNatCast___closed__0 = (const lean_object*)&l_Lean_Int_mkInstNatCast___closed__0_value;
static const lean_ctor_object l_Lean_Int_mkInstNatCast___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Int_mkInstNatCast___closed__0_value),LEAN_SCALAR_PTR_LITERAL(116, 224, 75, 57, 255, 108, 159, 197)}};
static const lean_object* l_Lean_Int_mkInstNatCast___closed__1 = (const lean_object*)&l_Lean_Int_mkInstNatCast___closed__1_value;
static lean_once_cell_t l_Lean_Int_mkInstNatCast___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Int_mkInstNatCast___closed__2;
LEAN_EXPORT lean_object* l_Lean_Int_mkInstNatCast;
static lean_once_cell_t l___private_Lean_Expr_0__Lean_intNegFn___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Expr_0__Lean_intNegFn___closed__0;
static lean_once_cell_t l___private_Lean_Expr_0__Lean_intNegFn___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Expr_0__Lean_intNegFn___closed__1;
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_intNegFn;
static lean_once_cell_t l___private_Lean_Expr_0__Lean_intAddFn___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Expr_0__Lean_intAddFn___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_intAddFn;
static lean_once_cell_t l___private_Lean_Expr_0__Lean_intSubFn___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Expr_0__Lean_intSubFn___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_intSubFn;
static lean_once_cell_t l___private_Lean_Expr_0__Lean_intMulFn___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Expr_0__Lean_intMulFn___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_intMulFn;
static lean_once_cell_t l___private_Lean_Expr_0__Lean_intDivFn___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Expr_0__Lean_intDivFn___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_intDivFn;
static lean_once_cell_t l___private_Lean_Expr_0__Lean_intModFn___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Expr_0__Lean_intModFn___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_intModFn;
static lean_once_cell_t l___private_Lean_Expr_0__Lean_intPowNatFn___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Expr_0__Lean_intPowNatFn___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_intPowNatFn;
static const lean_string_object l___private_Lean_Expr_0__Lean_intNatCastFn___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "NatCast"};
static const lean_object* l___private_Lean_Expr_0__Lean_intNatCastFn___closed__0 = (const lean_object*)&l___private_Lean_Expr_0__Lean_intNatCastFn___closed__0_value;
static const lean_string_object l___private_Lean_Expr_0__Lean_intNatCastFn___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "natCast"};
static const lean_object* l___private_Lean_Expr_0__Lean_intNatCastFn___closed__1 = (const lean_object*)&l___private_Lean_Expr_0__Lean_intNatCastFn___closed__1_value;
static const lean_ctor_object l___private_Lean_Expr_0__Lean_intNatCastFn___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Expr_0__Lean_intNatCastFn___closed__0_value),LEAN_SCALAR_PTR_LITERAL(65, 128, 63, 191, 243, 154, 52, 80)}};
static const lean_ctor_object l___private_Lean_Expr_0__Lean_intNatCastFn___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Expr_0__Lean_intNatCastFn___closed__2_value_aux_0),((lean_object*)&l___private_Lean_Expr_0__Lean_intNatCastFn___closed__1_value),LEAN_SCALAR_PTR_LITERAL(47, 224, 192, 179, 253, 143, 7, 98)}};
static const lean_object* l___private_Lean_Expr_0__Lean_intNatCastFn___closed__2 = (const lean_object*)&l___private_Lean_Expr_0__Lean_intNatCastFn___closed__2_value;
static lean_once_cell_t l___private_Lean_Expr_0__Lean_intNatCastFn___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Expr_0__Lean_intNatCastFn___closed__3;
static lean_once_cell_t l___private_Lean_Expr_0__Lean_intNatCastFn___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Expr_0__Lean_intNatCastFn___closed__4;
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_intNatCastFn;
LEAN_EXPORT lean_object* l_Lean_mkIntNeg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkIntAdd(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkIntSub(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkIntMul(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkIntDiv(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkIntMod(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkIntNatCast(lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkIntPowNat(lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Expr_0__Lean_intLEPred___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Expr_0__Lean_intLEPred___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_intLEPred;
LEAN_EXPORT lean_object* l_Lean_mkIntLE(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Expr_0__Lean_intLTPred___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "LT"};
static const lean_object* l___private_Lean_Expr_0__Lean_intLTPred___closed__0 = (const lean_object*)&l___private_Lean_Expr_0__Lean_intLTPred___closed__0_value;
static const lean_string_object l___private_Lean_Expr_0__Lean_intLTPred___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "lt"};
static const lean_object* l___private_Lean_Expr_0__Lean_intLTPred___closed__1 = (const lean_object*)&l___private_Lean_Expr_0__Lean_intLTPred___closed__1_value;
static const lean_ctor_object l___private_Lean_Expr_0__Lean_intLTPred___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Expr_0__Lean_intLTPred___closed__0_value),LEAN_SCALAR_PTR_LITERAL(71, 235, 154, 184, 62, 135, 30, 248)}};
static const lean_ctor_object l___private_Lean_Expr_0__Lean_intLTPred___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Expr_0__Lean_intLTPred___closed__2_value_aux_0),((lean_object*)&l___private_Lean_Expr_0__Lean_intLTPred___closed__1_value),LEAN_SCALAR_PTR_LITERAL(54, 235, 251, 9, 4, 74, 57, 164)}};
static const lean_object* l___private_Lean_Expr_0__Lean_intLTPred___closed__2 = (const lean_object*)&l___private_Lean_Expr_0__Lean_intLTPred___closed__2_value;
static lean_once_cell_t l___private_Lean_Expr_0__Lean_intLTPred___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Expr_0__Lean_intLTPred___closed__3;
static lean_once_cell_t l___private_Lean_Expr_0__Lean_intLTPred___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Expr_0__Lean_intLTPred___closed__4;
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_intLTPred;
LEAN_EXPORT lean_object* l_Lean_mkIntLT(lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Expr_0__Lean_intEqPred___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Expr_0__Lean_intEqPred___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_intEqPred;
LEAN_EXPORT lean_object* l_Lean_mkIntEq(lean_object*, lean_object*);
static const lean_string_object l_Lean_mkIntDvd___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Dvd"};
static const lean_object* l_Lean_mkIntDvd___closed__0 = (const lean_object*)&l_Lean_mkIntDvd___closed__0_value;
static const lean_string_object l_Lean_mkIntDvd___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "dvd"};
static const lean_object* l_Lean_mkIntDvd___closed__1 = (const lean_object*)&l_Lean_mkIntDvd___closed__1_value;
static const lean_ctor_object l_Lean_mkIntDvd___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_mkIntDvd___closed__0_value),LEAN_SCALAR_PTR_LITERAL(255, 71, 229, 107, 63, 192, 93, 62)}};
static const lean_ctor_object l_Lean_mkIntDvd___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_mkIntDvd___closed__2_value_aux_0),((lean_object*)&l_Lean_mkIntDvd___closed__1_value),LEAN_SCALAR_PTR_LITERAL(233, 16, 181, 127, 123, 63, 3, 18)}};
static const lean_object* l_Lean_mkIntDvd___closed__2 = (const lean_object*)&l_Lean_mkIntDvd___closed__2_value;
static lean_once_cell_t l_Lean_mkIntDvd___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkIntDvd___closed__3;
static const lean_string_object l_Lean_mkIntDvd___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "instDvd"};
static const lean_object* l_Lean_mkIntDvd___closed__4 = (const lean_object*)&l_Lean_mkIntDvd___closed__4_value;
static const lean_ctor_object l_Lean_mkIntDvd___closed__5_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Int_mkType___closed__0_value),LEAN_SCALAR_PTR_LITERAL(61, 25, 98, 154, 117, 127, 69, 97)}};
static const lean_ctor_object l_Lean_mkIntDvd___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_mkIntDvd___closed__5_value_aux_0),((lean_object*)&l_Lean_mkIntDvd___closed__4_value),LEAN_SCALAR_PTR_LITERAL(164, 20, 243, 72, 185, 226, 91, 120)}};
static const lean_object* l_Lean_mkIntDvd___closed__5 = (const lean_object*)&l_Lean_mkIntDvd___closed__5_value;
static lean_once_cell_t l_Lean_mkIntDvd___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkIntDvd___closed__6;
LEAN_EXPORT lean_object* l_Lean_mkIntDvd(lean_object*, lean_object*);
static const lean_string_object l_Lean_mkIntLit___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "instOfNat"};
static const lean_object* l_Lean_mkIntLit___closed__0 = (const lean_object*)&l_Lean_mkIntLit___closed__0_value;
static const lean_ctor_object l_Lean_mkIntLit___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_mkIntLit___closed__0_value),LEAN_SCALAR_PTR_LITERAL(29, 68, 253, 199, 38, 151, 242, 146)}};
static const lean_object* l_Lean_mkIntLit___closed__1 = (const lean_object*)&l_Lean_mkIntLit___closed__1_value;
static lean_once_cell_t l_Lean_mkIntLit___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkIntLit___closed__2;
static lean_once_cell_t l_Lean_mkIntLit___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkIntLit___closed__3;
LEAN_EXPORT lean_object* l_Lean_mkIntLit(lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkIntLit___boxed(lean_object*);
static const lean_string_object l_Lean_reflBoolTrue___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "refl"};
static const lean_object* l_Lean_reflBoolTrue___closed__0 = (const lean_object*)&l_Lean_reflBoolTrue___closed__0_value;
static const lean_ctor_object l_Lean_reflBoolTrue___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_isLHSGoal_x3f___closed__0_value),LEAN_SCALAR_PTR_LITERAL(143, 37, 101, 248, 9, 246, 191, 223)}};
static const lean_ctor_object l_Lean_reflBoolTrue___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_reflBoolTrue___closed__1_value_aux_0),((lean_object*)&l_Lean_reflBoolTrue___closed__0_value),LEAN_SCALAR_PTR_LITERAL(72, 6, 107, 181, 0, 125, 21, 187)}};
static const lean_object* l_Lean_reflBoolTrue___closed__1 = (const lean_object*)&l_Lean_reflBoolTrue___closed__1_value;
static lean_once_cell_t l_Lean_reflBoolTrue___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_reflBoolTrue___closed__2;
static lean_once_cell_t l_Lean_reflBoolTrue___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_reflBoolTrue___closed__3;
static lean_once_cell_t l_Lean_reflBoolTrue___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_reflBoolTrue___closed__4;
static const lean_ctor_object l_Lean_reflBoolTrue___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Expr_isBoolFalse___closed__0_value),LEAN_SCALAR_PTR_LITERAL(250, 44, 198, 216, 184, 195, 199, 178)}};
static const lean_object* l_Lean_reflBoolTrue___closed__5 = (const lean_object*)&l_Lean_reflBoolTrue___closed__5_value;
static lean_once_cell_t l_Lean_reflBoolTrue___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_reflBoolTrue___closed__6;
static lean_once_cell_t l_Lean_reflBoolTrue___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_reflBoolTrue___closed__7;
static lean_once_cell_t l_Lean_reflBoolTrue___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_reflBoolTrue___closed__8;
LEAN_EXPORT lean_object* l_Lean_reflBoolTrue;
static lean_once_cell_t l_Lean_reflBoolFalse___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_reflBoolFalse___closed__0;
static lean_once_cell_t l_Lean_reflBoolFalse___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_reflBoolFalse___closed__1;
LEAN_EXPORT lean_object* l_Lean_reflBoolFalse;
static const lean_string_object l_Lean_eagerReflBoolTrue___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "eagerReduce"};
static const lean_object* l_Lean_eagerReflBoolTrue___closed__0 = (const lean_object*)&l_Lean_eagerReflBoolTrue___closed__0_value;
static const lean_ctor_object l_Lean_eagerReflBoolTrue___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_eagerReflBoolTrue___closed__0_value),LEAN_SCALAR_PTR_LITERAL(238, 243, 67, 12, 220, 84, 120, 222)}};
static const lean_object* l_Lean_eagerReflBoolTrue___closed__1 = (const lean_object*)&l_Lean_eagerReflBoolTrue___closed__1_value;
static lean_once_cell_t l_Lean_eagerReflBoolTrue___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_eagerReflBoolTrue___closed__2;
static lean_once_cell_t l_Lean_eagerReflBoolTrue___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_eagerReflBoolTrue___closed__3;
static lean_once_cell_t l_Lean_eagerReflBoolTrue___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_eagerReflBoolTrue___closed__4;
LEAN_EXPORT lean_object* l_Lean_eagerReflBoolTrue;
static lean_once_cell_t l_Lean_eagerReflBoolFalse___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_eagerReflBoolFalse___closed__0;
static lean_once_cell_t l_Lean_eagerReflBoolFalse___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_eagerReflBoolFalse___closed__1;
LEAN_EXPORT lean_object* l_Lean_eagerReflBoolFalse;
static const lean_string_object l_Lean_Expr_replaceFn___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "Lean.Expr.replaceFn"};
static const lean_object* l_Lean_Expr_replaceFn___closed__0 = (const lean_object*)&l_Lean_Expr_replaceFn___closed__0_value;
static const lean_string_object l_Lean_Expr_replaceFn___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 42, .m_capacity = 42, .m_length = 41, .m_data = "function application or constant expected"};
static const lean_object* l_Lean_Expr_replaceFn___closed__1 = (const lean_object*)&l_Lean_Expr_replaceFn___closed__1_value;
static lean_once_cell_t l_Lean_Expr_replaceFn___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Expr_replaceFn___closed__2;
LEAN_EXPORT lean_object* l_Lean_Expr_replaceFn(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Literal_ctorIdx___impl(lean_object* v_x_1_){
_start:
{
lean_object* v___x_2_; 
v___x_2_ = lean_obj_tag_nat(v_x_1_);
return v___x_2_;
}
}
LEAN_EXPORT lean_object* l_Lean_Literal_ctorIdx___impl___boxed(lean_object* v_x_3_){
_start:
{
lean_object* v_res_4_; 
v_res_4_ = l_Lean_Literal_ctorIdx___impl(v_x_3_);
lean_dec_ref(v_x_3_);
return v_res_4_;
}
}
LEAN_EXPORT lean_object* l_Lean_Literal_ctorElim___redArg(lean_object* v_t_5_, lean_object* v_k_6_){
_start:
{
if (lean_obj_tag(v_t_5_) == 0)
{
lean_object* v_val_7_; lean_object* v___x_8_; 
v_val_7_ = lean_ctor_get(v_t_5_, 0);
lean_inc(v_val_7_);
lean_dec_ref_known(v_t_5_, 1);
v___x_8_ = lean_apply_1(v_k_6_, v_val_7_);
return v___x_8_;
}
else
{
lean_object* v_val_9_; lean_object* v___x_10_; 
v_val_9_ = lean_ctor_get(v_t_5_, 0);
lean_inc_ref(v_val_9_);
lean_dec_ref_known(v_t_5_, 1);
v___x_10_ = lean_apply_1(v_k_6_, v_val_9_);
return v___x_10_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Literal_ctorElim(lean_object* v_motive_11_, lean_object* v_ctorIdx_12_, lean_object* v_t_13_, lean_object* v_h_14_, lean_object* v_k_15_){
_start:
{
lean_object* v___x_16_; 
v___x_16_ = l_Lean_Literal_ctorElim___redArg(v_t_13_, v_k_15_);
return v___x_16_;
}
}
LEAN_EXPORT lean_object* l_Lean_Literal_ctorElim___boxed(lean_object* v_motive_17_, lean_object* v_ctorIdx_18_, lean_object* v_t_19_, lean_object* v_h_20_, lean_object* v_k_21_){
_start:
{
lean_object* v_res_22_; 
v_res_22_ = l_Lean_Literal_ctorElim(v_motive_17_, v_ctorIdx_18_, v_t_19_, v_h_20_, v_k_21_);
lean_dec(v_ctorIdx_18_);
return v_res_22_;
}
}
LEAN_EXPORT lean_object* l_Lean_Literal_natVal_elim___redArg(lean_object* v_t_23_, lean_object* v_natVal_24_){
_start:
{
lean_object* v___x_25_; 
v___x_25_ = l_Lean_Literal_ctorElim___redArg(v_t_23_, v_natVal_24_);
return v___x_25_;
}
}
LEAN_EXPORT lean_object* l_Lean_Literal_natVal_elim(lean_object* v_motive_26_, lean_object* v_t_27_, lean_object* v_h_28_, lean_object* v_natVal_29_){
_start:
{
lean_object* v___x_30_; 
v___x_30_ = l_Lean_Literal_ctorElim___redArg(v_t_27_, v_natVal_29_);
return v___x_30_;
}
}
LEAN_EXPORT lean_object* l_Lean_Literal_strVal_elim___redArg(lean_object* v_t_31_, lean_object* v_strVal_32_){
_start:
{
lean_object* v___x_33_; 
v___x_33_ = l_Lean_Literal_ctorElim___redArg(v_t_31_, v_strVal_32_);
return v___x_33_;
}
}
LEAN_EXPORT lean_object* l_Lean_Literal_strVal_elim(lean_object* v_motive_34_, lean_object* v_t_35_, lean_object* v_h_36_, lean_object* v_strVal_37_){
_start:
{
lean_object* v___x_38_; 
v___x_38_ = l_Lean_Literal_ctorElim___redArg(v_t_35_, v_strVal_37_);
return v___x_38_;
}
}
LEAN_EXPORT uint8_t l_Lean_instBEqLiteral_beq(lean_object* v_x_43_, lean_object* v_x_44_){
_start:
{
if (lean_obj_tag(v_x_43_) == 0)
{
if (lean_obj_tag(v_x_44_) == 0)
{
lean_object* v_val_45_; lean_object* v_val_46_; uint8_t v___x_47_; 
v_val_45_ = lean_ctor_get(v_x_43_, 0);
v_val_46_ = lean_ctor_get(v_x_44_, 0);
v___x_47_ = lean_nat_dec_eq(v_val_45_, v_val_46_);
return v___x_47_;
}
else
{
uint8_t v___x_48_; 
v___x_48_ = 0;
return v___x_48_;
}
}
else
{
if (lean_obj_tag(v_x_44_) == 1)
{
lean_object* v_val_49_; lean_object* v_val_50_; uint8_t v___x_51_; 
v_val_49_ = lean_ctor_get(v_x_43_, 0);
v_val_50_ = lean_ctor_get(v_x_44_, 0);
v___x_51_ = lean_string_dec_eq(v_val_49_, v_val_50_);
return v___x_51_;
}
else
{
uint8_t v___x_52_; 
v___x_52_ = 0;
return v___x_52_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instBEqLiteral_beq___boxed(lean_object* v_x_53_, lean_object* v_x_54_){
_start:
{
uint8_t v_res_55_; lean_object* v_r_56_; 
v_res_55_ = l_Lean_instBEqLiteral_beq(v_x_53_, v_x_54_);
lean_dec_ref(v_x_54_);
lean_dec_ref(v_x_53_);
v_r_56_ = lean_box(v_res_55_);
return v_r_56_;
}
}
static lean_object* _init_l_Lean_instReprLiteral_repr___closed__3(void){
_start:
{
lean_object* v___x_65_; lean_object* v___x_66_; 
v___x_65_ = lean_unsigned_to_nat(2u);
v___x_66_ = lean_nat_to_int(v___x_65_);
return v___x_66_;
}
}
static lean_object* _init_l_Lean_instReprLiteral_repr___closed__4(void){
_start:
{
lean_object* v___x_67_; lean_object* v___x_68_; 
v___x_67_ = lean_unsigned_to_nat(1u);
v___x_68_ = lean_nat_to_int(v___x_67_);
return v___x_68_;
}
}
LEAN_EXPORT lean_object* l_Lean_instReprLiteral_repr(lean_object* v_x_75_, lean_object* v_prec_76_){
_start:
{
if (lean_obj_tag(v_x_75_) == 0)
{
lean_object* v_val_77_; lean_object* v___x_79_; uint8_t v_isShared_80_; uint8_t v_isSharedCheck_97_; 
v_val_77_ = lean_ctor_get(v_x_75_, 0);
v_isSharedCheck_97_ = !lean_is_exclusive(v_x_75_);
if (v_isSharedCheck_97_ == 0)
{
v___x_79_ = v_x_75_;
v_isShared_80_ = v_isSharedCheck_97_;
goto v_resetjp_78_;
}
else
{
lean_inc(v_val_77_);
lean_dec(v_x_75_);
v___x_79_ = lean_box(0);
v_isShared_80_ = v_isSharedCheck_97_;
goto v_resetjp_78_;
}
v_resetjp_78_:
{
lean_object* v___y_82_; lean_object* v___x_93_; uint8_t v___x_94_; 
v___x_93_ = lean_unsigned_to_nat(1024u);
v___x_94_ = lean_nat_dec_le(v___x_93_, v_prec_76_);
if (v___x_94_ == 0)
{
lean_object* v___x_95_; 
v___x_95_ = lean_obj_once(&l_Lean_instReprLiteral_repr___closed__3, &l_Lean_instReprLiteral_repr___closed__3_once, _init_l_Lean_instReprLiteral_repr___closed__3);
v___y_82_ = v___x_95_;
goto v___jp_81_;
}
else
{
lean_object* v___x_96_; 
v___x_96_ = lean_obj_once(&l_Lean_instReprLiteral_repr___closed__4, &l_Lean_instReprLiteral_repr___closed__4_once, _init_l_Lean_instReprLiteral_repr___closed__4);
v___y_82_ = v___x_96_;
goto v___jp_81_;
}
v___jp_81_:
{
lean_object* v___x_83_; lean_object* v___x_84_; lean_object* v___x_86_; 
v___x_83_ = ((lean_object*)(l_Lean_instReprLiteral_repr___closed__2));
v___x_84_ = l_Nat_reprFast(v_val_77_);
if (v_isShared_80_ == 0)
{
lean_ctor_set_tag(v___x_79_, 3);
lean_ctor_set(v___x_79_, 0, v___x_84_);
v___x_86_ = v___x_79_;
goto v_reusejp_85_;
}
else
{
lean_object* v_reuseFailAlloc_92_; 
v_reuseFailAlloc_92_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_92_, 0, v___x_84_);
v___x_86_ = v_reuseFailAlloc_92_;
goto v_reusejp_85_;
}
v_reusejp_85_:
{
lean_object* v___x_87_; lean_object* v___x_88_; uint8_t v___x_89_; lean_object* v___x_90_; lean_object* v___x_91_; 
v___x_87_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_87_, 0, v___x_83_);
lean_ctor_set(v___x_87_, 1, v___x_86_);
lean_inc(v___y_82_);
v___x_88_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_88_, 0, v___y_82_);
lean_ctor_set(v___x_88_, 1, v___x_87_);
v___x_89_ = 0;
v___x_90_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_90_, 0, v___x_88_);
lean_ctor_set_uint8(v___x_90_, sizeof(void*)*1, v___x_89_);
v___x_91_ = l_Repr_addAppParen(v___x_90_, v_prec_76_);
return v___x_91_;
}
}
}
}
else
{
lean_object* v_val_98_; lean_object* v___x_100_; uint8_t v_isShared_101_; uint8_t v_isSharedCheck_118_; 
v_val_98_ = lean_ctor_get(v_x_75_, 0);
v_isSharedCheck_118_ = !lean_is_exclusive(v_x_75_);
if (v_isSharedCheck_118_ == 0)
{
v___x_100_ = v_x_75_;
v_isShared_101_ = v_isSharedCheck_118_;
goto v_resetjp_99_;
}
else
{
lean_inc(v_val_98_);
lean_dec(v_x_75_);
v___x_100_ = lean_box(0);
v_isShared_101_ = v_isSharedCheck_118_;
goto v_resetjp_99_;
}
v_resetjp_99_:
{
lean_object* v___y_103_; lean_object* v___x_114_; uint8_t v___x_115_; 
v___x_114_ = lean_unsigned_to_nat(1024u);
v___x_115_ = lean_nat_dec_le(v___x_114_, v_prec_76_);
if (v___x_115_ == 0)
{
lean_object* v___x_116_; 
v___x_116_ = lean_obj_once(&l_Lean_instReprLiteral_repr___closed__3, &l_Lean_instReprLiteral_repr___closed__3_once, _init_l_Lean_instReprLiteral_repr___closed__3);
v___y_103_ = v___x_116_;
goto v___jp_102_;
}
else
{
lean_object* v___x_117_; 
v___x_117_ = lean_obj_once(&l_Lean_instReprLiteral_repr___closed__4, &l_Lean_instReprLiteral_repr___closed__4_once, _init_l_Lean_instReprLiteral_repr___closed__4);
v___y_103_ = v___x_117_;
goto v___jp_102_;
}
v___jp_102_:
{
lean_object* v___x_104_; lean_object* v___x_105_; lean_object* v___x_107_; 
v___x_104_ = ((lean_object*)(l_Lean_instReprLiteral_repr___closed__7));
v___x_105_ = l_String_quote(v_val_98_);
if (v_isShared_101_ == 0)
{
lean_ctor_set_tag(v___x_100_, 3);
lean_ctor_set(v___x_100_, 0, v___x_105_);
v___x_107_ = v___x_100_;
goto v_reusejp_106_;
}
else
{
lean_object* v_reuseFailAlloc_113_; 
v_reuseFailAlloc_113_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_113_, 0, v___x_105_);
v___x_107_ = v_reuseFailAlloc_113_;
goto v_reusejp_106_;
}
v_reusejp_106_:
{
lean_object* v___x_108_; lean_object* v___x_109_; uint8_t v___x_110_; lean_object* v___x_111_; lean_object* v___x_112_; 
v___x_108_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_108_, 0, v___x_104_);
lean_ctor_set(v___x_108_, 1, v___x_107_);
lean_inc(v___y_103_);
v___x_109_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_109_, 0, v___y_103_);
lean_ctor_set(v___x_109_, 1, v___x_108_);
v___x_110_ = 0;
v___x_111_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_111_, 0, v___x_109_);
lean_ctor_set_uint8(v___x_111_, sizeof(void*)*1, v___x_110_);
v___x_112_ = l_Repr_addAppParen(v___x_111_, v_prec_76_);
return v___x_112_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instReprLiteral_repr___boxed(lean_object* v_x_119_, lean_object* v_prec_120_){
_start:
{
lean_object* v_res_121_; 
v_res_121_ = l_Lean_instReprLiteral_repr(v_x_119_, v_prec_120_);
lean_dec(v_prec_120_);
return v_res_121_;
}
}
LEAN_EXPORT lean_object* l_Lean_Literal_natHash___boxed(lean_object* v_n_125_){
_start:
{
uint64_t v_res_126_; lean_object* v_r_127_; 
v_res_126_ = lean_nat_hash(v_n_125_);
lean_dec(v_n_125_);
v_r_127_ = lean_box_uint64(v_res_126_);
return v_r_127_;
}
}
LEAN_EXPORT uint64_t l_Lean_Literal_hash(lean_object* v_x_128_){
_start:
{
if (lean_obj_tag(v_x_128_) == 0)
{
lean_object* v_val_129_; uint64_t v___x_130_; 
v_val_129_ = lean_ctor_get(v_x_128_, 0);
v___x_130_ = lean_nat_hash(v_val_129_);
return v___x_130_;
}
else
{
lean_object* v_val_131_; uint64_t v___x_132_; 
v_val_131_ = lean_ctor_get(v_x_128_, 0);
v___x_132_ = lean_string_hash(v_val_131_);
return v___x_132_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Literal_hash___boxed(lean_object* v_x_133_){
_start:
{
uint64_t v_res_134_; lean_object* v_r_135_; 
v_res_134_ = l_Lean_Literal_hash(v_x_133_);
lean_dec_ref(v_x_133_);
v_r_135_ = lean_box_uint64(v_res_134_);
return v_r_135_;
}
}
LEAN_EXPORT uint8_t l_Lean_Literal_lt(lean_object* v_x_138_, lean_object* v_x_139_){
_start:
{
if (lean_obj_tag(v_x_138_) == 0)
{
if (lean_obj_tag(v_x_139_) == 0)
{
lean_object* v_val_140_; lean_object* v_val_141_; uint8_t v___x_142_; 
v_val_140_ = lean_ctor_get(v_x_138_, 0);
v_val_141_ = lean_ctor_get(v_x_139_, 0);
v___x_142_ = lean_nat_dec_lt(v_val_140_, v_val_141_);
return v___x_142_;
}
else
{
uint8_t v___x_143_; 
v___x_143_ = 1;
return v___x_143_;
}
}
else
{
if (lean_obj_tag(v_x_139_) == 1)
{
lean_object* v_val_144_; lean_object* v_val_145_; uint8_t v___x_146_; 
v_val_144_ = lean_ctor_get(v_x_138_, 0);
v_val_145_ = lean_ctor_get(v_x_139_, 0);
v___x_146_ = lean_string_dec_lt(v_val_144_, v_val_145_);
return v___x_146_;
}
else
{
uint8_t v___x_147_; 
v___x_147_ = 0;
return v___x_147_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Literal_lt___boxed(lean_object* v_x_148_, lean_object* v_x_149_){
_start:
{
uint8_t v_res_150_; lean_object* v_r_151_; 
v_res_150_ = l_Lean_Literal_lt(v_x_148_, v_x_149_);
lean_dec_ref(v_x_149_);
lean_dec_ref(v_x_148_);
v_r_151_ = lean_box(v_res_150_);
return v_r_151_;
}
}
static lean_object* _init_l_Lean_instLTLiteral(void){
_start:
{
lean_object* v___x_152_; 
v___x_152_ = lean_box(0);
return v___x_152_;
}
}
LEAN_EXPORT uint8_t l_Lean_instDecidableLtLiteral(lean_object* v_a_153_, lean_object* v_b_154_){
_start:
{
uint8_t v___x_155_; 
v___x_155_ = l_Lean_Literal_lt(v_a_153_, v_b_154_);
return v___x_155_;
}
}
LEAN_EXPORT lean_object* l_Lean_instDecidableLtLiteral___boxed(lean_object* v_a_156_, lean_object* v_b_157_){
_start:
{
uint8_t v_res_158_; lean_object* v_r_159_; 
v_res_158_ = l_Lean_instDecidableLtLiteral(v_a_156_, v_b_157_);
lean_dec_ref(v_b_157_);
lean_dec_ref(v_a_156_);
v_r_159_ = lean_box(v_res_158_);
return v_r_159_;
}
}
LEAN_EXPORT lean_object* l_Lean_BinderInfo_ctorIdx___impl(uint8_t v_x_160_){
_start:
{
lean_object* v___x_161_; lean_object* v___x_162_; 
v___x_161_ = lean_box(v_x_160_);
v___x_162_ = lean_obj_tag_nat(v___x_161_);
lean_dec(v___x_161_);
return v___x_162_;
}
}
LEAN_EXPORT lean_object* l_Lean_BinderInfo_ctorIdx___impl___boxed(lean_object* v_x_163_){
_start:
{
uint8_t v_x_4__boxed_164_; lean_object* v_res_165_; 
v_x_4__boxed_164_ = lean_unbox(v_x_163_);
v_res_165_ = l_Lean_BinderInfo_ctorIdx___impl(v_x_4__boxed_164_);
return v_res_165_;
}
}
LEAN_EXPORT lean_object* l_Lean_BinderInfo_ctorElim___redArg(lean_object* v_k_166_){
_start:
{
lean_inc(v_k_166_);
return v_k_166_;
}
}
LEAN_EXPORT lean_object* l_Lean_BinderInfo_ctorElim___redArg___boxed(lean_object* v_k_167_){
_start:
{
lean_object* v_res_168_; 
v_res_168_ = l_Lean_BinderInfo_ctorElim___redArg(v_k_167_);
lean_dec(v_k_167_);
return v_res_168_;
}
}
LEAN_EXPORT lean_object* l_Lean_BinderInfo_ctorElim(lean_object* v_motive_169_, lean_object* v_ctorIdx_170_, uint8_t v_t_171_, lean_object* v_h_172_, lean_object* v_k_173_){
_start:
{
lean_inc(v_k_173_);
return v_k_173_;
}
}
LEAN_EXPORT lean_object* l_Lean_BinderInfo_ctorElim___boxed(lean_object* v_motive_174_, lean_object* v_ctorIdx_175_, lean_object* v_t_176_, lean_object* v_h_177_, lean_object* v_k_178_){
_start:
{
uint8_t v_t_boxed_179_; lean_object* v_res_180_; 
v_t_boxed_179_ = lean_unbox(v_t_176_);
v_res_180_ = l_Lean_BinderInfo_ctorElim(v_motive_174_, v_ctorIdx_175_, v_t_boxed_179_, v_h_177_, v_k_178_);
lean_dec(v_k_178_);
lean_dec(v_ctorIdx_175_);
return v_res_180_;
}
}
LEAN_EXPORT lean_object* l_Lean_BinderInfo_default_elim___redArg(lean_object* v_default_181_){
_start:
{
lean_inc(v_default_181_);
return v_default_181_;
}
}
LEAN_EXPORT lean_object* l_Lean_BinderInfo_default_elim___redArg___boxed(lean_object* v_default_182_){
_start:
{
lean_object* v_res_183_; 
v_res_183_ = l_Lean_BinderInfo_default_elim___redArg(v_default_182_);
lean_dec(v_default_182_);
return v_res_183_;
}
}
LEAN_EXPORT lean_object* l_Lean_BinderInfo_default_elim(lean_object* v_motive_184_, uint8_t v_t_185_, lean_object* v_h_186_, lean_object* v_default_187_){
_start:
{
lean_inc(v_default_187_);
return v_default_187_;
}
}
LEAN_EXPORT lean_object* l_Lean_BinderInfo_default_elim___boxed(lean_object* v_motive_188_, lean_object* v_t_189_, lean_object* v_h_190_, lean_object* v_default_191_){
_start:
{
uint8_t v_t_boxed_192_; lean_object* v_res_193_; 
v_t_boxed_192_ = lean_unbox(v_t_189_);
v_res_193_ = l_Lean_BinderInfo_default_elim(v_motive_188_, v_t_boxed_192_, v_h_190_, v_default_191_);
lean_dec(v_default_191_);
return v_res_193_;
}
}
LEAN_EXPORT lean_object* l_Lean_BinderInfo_implicit_elim___redArg(lean_object* v_implicit_194_){
_start:
{
lean_inc(v_implicit_194_);
return v_implicit_194_;
}
}
LEAN_EXPORT lean_object* l_Lean_BinderInfo_implicit_elim___redArg___boxed(lean_object* v_implicit_195_){
_start:
{
lean_object* v_res_196_; 
v_res_196_ = l_Lean_BinderInfo_implicit_elim___redArg(v_implicit_195_);
lean_dec(v_implicit_195_);
return v_res_196_;
}
}
LEAN_EXPORT lean_object* l_Lean_BinderInfo_implicit_elim(lean_object* v_motive_197_, uint8_t v_t_198_, lean_object* v_h_199_, lean_object* v_implicit_200_){
_start:
{
lean_inc(v_implicit_200_);
return v_implicit_200_;
}
}
LEAN_EXPORT lean_object* l_Lean_BinderInfo_implicit_elim___boxed(lean_object* v_motive_201_, lean_object* v_t_202_, lean_object* v_h_203_, lean_object* v_implicit_204_){
_start:
{
uint8_t v_t_boxed_205_; lean_object* v_res_206_; 
v_t_boxed_205_ = lean_unbox(v_t_202_);
v_res_206_ = l_Lean_BinderInfo_implicit_elim(v_motive_201_, v_t_boxed_205_, v_h_203_, v_implicit_204_);
lean_dec(v_implicit_204_);
return v_res_206_;
}
}
LEAN_EXPORT lean_object* l_Lean_BinderInfo_strictImplicit_elim___redArg(lean_object* v_strictImplicit_207_){
_start:
{
lean_inc(v_strictImplicit_207_);
return v_strictImplicit_207_;
}
}
LEAN_EXPORT lean_object* l_Lean_BinderInfo_strictImplicit_elim___redArg___boxed(lean_object* v_strictImplicit_208_){
_start:
{
lean_object* v_res_209_; 
v_res_209_ = l_Lean_BinderInfo_strictImplicit_elim___redArg(v_strictImplicit_208_);
lean_dec(v_strictImplicit_208_);
return v_res_209_;
}
}
LEAN_EXPORT lean_object* l_Lean_BinderInfo_strictImplicit_elim(lean_object* v_motive_210_, uint8_t v_t_211_, lean_object* v_h_212_, lean_object* v_strictImplicit_213_){
_start:
{
lean_inc(v_strictImplicit_213_);
return v_strictImplicit_213_;
}
}
LEAN_EXPORT lean_object* l_Lean_BinderInfo_strictImplicit_elim___boxed(lean_object* v_motive_214_, lean_object* v_t_215_, lean_object* v_h_216_, lean_object* v_strictImplicit_217_){
_start:
{
uint8_t v_t_boxed_218_; lean_object* v_res_219_; 
v_t_boxed_218_ = lean_unbox(v_t_215_);
v_res_219_ = l_Lean_BinderInfo_strictImplicit_elim(v_motive_214_, v_t_boxed_218_, v_h_216_, v_strictImplicit_217_);
lean_dec(v_strictImplicit_217_);
return v_res_219_;
}
}
LEAN_EXPORT lean_object* l_Lean_BinderInfo_instImplicit_elim___redArg(lean_object* v_instImplicit_220_){
_start:
{
lean_inc(v_instImplicit_220_);
return v_instImplicit_220_;
}
}
LEAN_EXPORT lean_object* l_Lean_BinderInfo_instImplicit_elim___redArg___boxed(lean_object* v_instImplicit_221_){
_start:
{
lean_object* v_res_222_; 
v_res_222_ = l_Lean_BinderInfo_instImplicit_elim___redArg(v_instImplicit_221_);
lean_dec(v_instImplicit_221_);
return v_res_222_;
}
}
LEAN_EXPORT lean_object* l_Lean_BinderInfo_instImplicit_elim(lean_object* v_motive_223_, uint8_t v_t_224_, lean_object* v_h_225_, lean_object* v_instImplicit_226_){
_start:
{
lean_inc(v_instImplicit_226_);
return v_instImplicit_226_;
}
}
LEAN_EXPORT lean_object* l_Lean_BinderInfo_instImplicit_elim___boxed(lean_object* v_motive_227_, lean_object* v_t_228_, lean_object* v_h_229_, lean_object* v_instImplicit_230_){
_start:
{
uint8_t v_t_boxed_231_; lean_object* v_res_232_; 
v_t_boxed_231_ = lean_unbox(v_t_228_);
v_res_232_ = l_Lean_BinderInfo_instImplicit_elim(v_motive_227_, v_t_boxed_231_, v_h_229_, v_instImplicit_230_);
lean_dec(v_instImplicit_230_);
return v_res_232_;
}
}
static uint8_t _init_l_Lean_instInhabitedBinderInfo_default(void){
_start:
{
uint8_t v___x_233_; 
v___x_233_ = 0;
return v___x_233_;
}
}
static uint8_t _init_l_Lean_instInhabitedBinderInfo(void){
_start:
{
uint8_t v___x_234_; 
v___x_234_ = 0;
return v___x_234_;
}
}
LEAN_EXPORT uint8_t l_Lean_instBEqBinderInfo_beq(uint8_t v_x_235_, uint8_t v_y_236_){
_start:
{
lean_object* v___x_237_; lean_object* v___x_238_; lean_object* v___x_239_; lean_object* v___x_240_; uint8_t v___x_241_; 
v___x_237_ = lean_box(v_x_235_);
v___x_238_ = lean_obj_tag_nat(v___x_237_);
lean_dec(v___x_237_);
v___x_239_ = lean_box(v_y_236_);
v___x_240_ = lean_obj_tag_nat(v___x_239_);
lean_dec(v___x_239_);
v___x_241_ = lean_nat_dec_eq(v___x_238_, v___x_240_);
return v___x_241_;
}
}
LEAN_EXPORT lean_object* l_Lean_instBEqBinderInfo_beq___boxed(lean_object* v_x_242_, lean_object* v_y_243_){
_start:
{
uint8_t v_x_24__boxed_244_; uint8_t v_y_25__boxed_245_; uint8_t v_res_246_; lean_object* v_r_247_; 
v_x_24__boxed_244_ = lean_unbox(v_x_242_);
v_y_25__boxed_245_ = lean_unbox(v_y_243_);
v_res_246_ = l_Lean_instBEqBinderInfo_beq(v_x_24__boxed_244_, v_y_25__boxed_245_);
v_r_247_ = lean_box(v_res_246_);
return v_r_247_;
}
}
LEAN_EXPORT lean_object* l_Lean_instReprBinderInfo_repr(uint8_t v_x_262_, lean_object* v_prec_263_){
_start:
{
switch(v_x_262_)
{
case 0:
{
lean_object* v___y_265_; lean_object* v___x_271_; uint8_t v___x_272_; 
v___x_271_ = lean_unsigned_to_nat(1024u);
v___x_272_ = lean_nat_dec_le(v___x_271_, v_prec_263_);
if (v___x_272_ == 0)
{
lean_object* v___x_273_; 
v___x_273_ = lean_obj_once(&l_Lean_instReprLiteral_repr___closed__3, &l_Lean_instReprLiteral_repr___closed__3_once, _init_l_Lean_instReprLiteral_repr___closed__3);
v___y_265_ = v___x_273_;
goto v___jp_264_;
}
else
{
lean_object* v___x_274_; 
v___x_274_ = lean_obj_once(&l_Lean_instReprLiteral_repr___closed__4, &l_Lean_instReprLiteral_repr___closed__4_once, _init_l_Lean_instReprLiteral_repr___closed__4);
v___y_265_ = v___x_274_;
goto v___jp_264_;
}
v___jp_264_:
{
lean_object* v___x_266_; lean_object* v___x_267_; uint8_t v___x_268_; lean_object* v___x_269_; lean_object* v___x_270_; 
v___x_266_ = ((lean_object*)(l_Lean_instReprBinderInfo_repr___closed__1));
lean_inc(v___y_265_);
v___x_267_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_267_, 0, v___y_265_);
lean_ctor_set(v___x_267_, 1, v___x_266_);
v___x_268_ = 0;
v___x_269_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_269_, 0, v___x_267_);
lean_ctor_set_uint8(v___x_269_, sizeof(void*)*1, v___x_268_);
v___x_270_ = l_Repr_addAppParen(v___x_269_, v_prec_263_);
return v___x_270_;
}
}
case 1:
{
lean_object* v___y_276_; lean_object* v___x_282_; uint8_t v___x_283_; 
v___x_282_ = lean_unsigned_to_nat(1024u);
v___x_283_ = lean_nat_dec_le(v___x_282_, v_prec_263_);
if (v___x_283_ == 0)
{
lean_object* v___x_284_; 
v___x_284_ = lean_obj_once(&l_Lean_instReprLiteral_repr___closed__3, &l_Lean_instReprLiteral_repr___closed__3_once, _init_l_Lean_instReprLiteral_repr___closed__3);
v___y_276_ = v___x_284_;
goto v___jp_275_;
}
else
{
lean_object* v___x_285_; 
v___x_285_ = lean_obj_once(&l_Lean_instReprLiteral_repr___closed__4, &l_Lean_instReprLiteral_repr___closed__4_once, _init_l_Lean_instReprLiteral_repr___closed__4);
v___y_276_ = v___x_285_;
goto v___jp_275_;
}
v___jp_275_:
{
lean_object* v___x_277_; lean_object* v___x_278_; uint8_t v___x_279_; lean_object* v___x_280_; lean_object* v___x_281_; 
v___x_277_ = ((lean_object*)(l_Lean_instReprBinderInfo_repr___closed__3));
lean_inc(v___y_276_);
v___x_278_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_278_, 0, v___y_276_);
lean_ctor_set(v___x_278_, 1, v___x_277_);
v___x_279_ = 0;
v___x_280_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_280_, 0, v___x_278_);
lean_ctor_set_uint8(v___x_280_, sizeof(void*)*1, v___x_279_);
v___x_281_ = l_Repr_addAppParen(v___x_280_, v_prec_263_);
return v___x_281_;
}
}
case 2:
{
lean_object* v___y_287_; lean_object* v___x_293_; uint8_t v___x_294_; 
v___x_293_ = lean_unsigned_to_nat(1024u);
v___x_294_ = lean_nat_dec_le(v___x_293_, v_prec_263_);
if (v___x_294_ == 0)
{
lean_object* v___x_295_; 
v___x_295_ = lean_obj_once(&l_Lean_instReprLiteral_repr___closed__3, &l_Lean_instReprLiteral_repr___closed__3_once, _init_l_Lean_instReprLiteral_repr___closed__3);
v___y_287_ = v___x_295_;
goto v___jp_286_;
}
else
{
lean_object* v___x_296_; 
v___x_296_ = lean_obj_once(&l_Lean_instReprLiteral_repr___closed__4, &l_Lean_instReprLiteral_repr___closed__4_once, _init_l_Lean_instReprLiteral_repr___closed__4);
v___y_287_ = v___x_296_;
goto v___jp_286_;
}
v___jp_286_:
{
lean_object* v___x_288_; lean_object* v___x_289_; uint8_t v___x_290_; lean_object* v___x_291_; lean_object* v___x_292_; 
v___x_288_ = ((lean_object*)(l_Lean_instReprBinderInfo_repr___closed__5));
lean_inc(v___y_287_);
v___x_289_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_289_, 0, v___y_287_);
lean_ctor_set(v___x_289_, 1, v___x_288_);
v___x_290_ = 0;
v___x_291_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_291_, 0, v___x_289_);
lean_ctor_set_uint8(v___x_291_, sizeof(void*)*1, v___x_290_);
v___x_292_ = l_Repr_addAppParen(v___x_291_, v_prec_263_);
return v___x_292_;
}
}
default: 
{
lean_object* v___y_298_; lean_object* v___x_304_; uint8_t v___x_305_; 
v___x_304_ = lean_unsigned_to_nat(1024u);
v___x_305_ = lean_nat_dec_le(v___x_304_, v_prec_263_);
if (v___x_305_ == 0)
{
lean_object* v___x_306_; 
v___x_306_ = lean_obj_once(&l_Lean_instReprLiteral_repr___closed__3, &l_Lean_instReprLiteral_repr___closed__3_once, _init_l_Lean_instReprLiteral_repr___closed__3);
v___y_298_ = v___x_306_;
goto v___jp_297_;
}
else
{
lean_object* v___x_307_; 
v___x_307_ = lean_obj_once(&l_Lean_instReprLiteral_repr___closed__4, &l_Lean_instReprLiteral_repr___closed__4_once, _init_l_Lean_instReprLiteral_repr___closed__4);
v___y_298_ = v___x_307_;
goto v___jp_297_;
}
v___jp_297_:
{
lean_object* v___x_299_; lean_object* v___x_300_; uint8_t v___x_301_; lean_object* v___x_302_; lean_object* v___x_303_; 
v___x_299_ = ((lean_object*)(l_Lean_instReprBinderInfo_repr___closed__7));
lean_inc(v___y_298_);
v___x_300_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_300_, 0, v___y_298_);
lean_ctor_set(v___x_300_, 1, v___x_299_);
v___x_301_ = 0;
v___x_302_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_302_, 0, v___x_300_);
lean_ctor_set_uint8(v___x_302_, sizeof(void*)*1, v___x_301_);
v___x_303_ = l_Repr_addAppParen(v___x_302_, v_prec_263_);
return v___x_303_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instReprBinderInfo_repr___boxed(lean_object* v_x_308_, lean_object* v_prec_309_){
_start:
{
uint8_t v_x_221__boxed_310_; lean_object* v_res_311_; 
v_x_221__boxed_310_ = lean_unbox(v_x_308_);
v_res_311_ = l_Lean_instReprBinderInfo_repr(v_x_221__boxed_310_, v_prec_309_);
lean_dec(v_prec_309_);
return v_res_311_;
}
}
LEAN_EXPORT uint64_t l_Lean_BinderInfo_hash(uint8_t v_x_314_){
_start:
{
switch(v_x_314_)
{
case 0:
{
uint64_t v___x_315_; 
v___x_315_ = 947ULL;
return v___x_315_;
}
case 1:
{
uint64_t v___x_316_; 
v___x_316_ = 1019ULL;
return v___x_316_;
}
case 2:
{
uint64_t v___x_317_; 
v___x_317_ = 1087ULL;
return v___x_317_;
}
default: 
{
uint64_t v___x_318_; 
v___x_318_ = 1153ULL;
return v___x_318_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_BinderInfo_hash___boxed(lean_object* v_x_319_){
_start:
{
uint8_t v_x_52__boxed_320_; uint64_t v_res_321_; lean_object* v_r_322_; 
v_x_52__boxed_320_ = lean_unbox(v_x_319_);
v_res_321_ = l_Lean_BinderInfo_hash(v_x_52__boxed_320_);
v_r_322_ = lean_box_uint64(v_res_321_);
return v_r_322_;
}
}
LEAN_EXPORT uint8_t l_Lean_BinderInfo_isExplicit(uint8_t v_x_323_){
_start:
{
switch(v_x_323_)
{
case 1:
{
uint8_t v___x_324_; 
v___x_324_ = 0;
return v___x_324_;
}
case 2:
{
uint8_t v___x_325_; 
v___x_325_ = 0;
return v___x_325_;
}
case 3:
{
uint8_t v___x_326_; 
v___x_326_ = 0;
return v___x_326_;
}
default: 
{
uint8_t v___x_327_; 
v___x_327_ = 1;
return v___x_327_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_BinderInfo_isExplicit___boxed(lean_object* v_x_328_){
_start:
{
uint8_t v_x_27__boxed_329_; uint8_t v_res_330_; lean_object* v_r_331_; 
v_x_27__boxed_329_ = lean_unbox(v_x_328_);
v_res_330_ = l_Lean_BinderInfo_isExplicit(v_x_27__boxed_329_);
v_r_331_ = lean_box(v_res_330_);
return v_r_331_;
}
}
LEAN_EXPORT uint8_t l_Lean_BinderInfo_isInstImplicit(uint8_t v_x_334_){
_start:
{
if (v_x_334_ == 3)
{
uint8_t v___x_335_; 
v___x_335_ = 1;
return v___x_335_;
}
else
{
uint8_t v___x_336_; 
v___x_336_ = 0;
return v___x_336_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_BinderInfo_isInstImplicit___boxed(lean_object* v_x_337_){
_start:
{
uint8_t v_x_17__boxed_338_; uint8_t v_res_339_; lean_object* v_r_340_; 
v_x_17__boxed_338_ = lean_unbox(v_x_337_);
v_res_339_ = l_Lean_BinderInfo_isInstImplicit(v_x_17__boxed_338_);
v_r_340_ = lean_box(v_res_339_);
return v_r_340_;
}
}
LEAN_EXPORT uint8_t l_Lean_BinderInfo_isImplicit(uint8_t v_x_341_){
_start:
{
if (v_x_341_ == 1)
{
uint8_t v___x_342_; 
v___x_342_ = 1;
return v___x_342_;
}
else
{
uint8_t v___x_343_; 
v___x_343_ = 0;
return v___x_343_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_BinderInfo_isImplicit___boxed(lean_object* v_x_344_){
_start:
{
uint8_t v_x_17__boxed_345_; uint8_t v_res_346_; lean_object* v_r_347_; 
v_x_17__boxed_345_ = lean_unbox(v_x_344_);
v_res_346_ = l_Lean_BinderInfo_isImplicit(v_x_17__boxed_345_);
v_r_347_ = lean_box(v_res_346_);
return v_r_347_;
}
}
LEAN_EXPORT uint8_t l_Lean_BinderInfo_isStrictImplicit(uint8_t v_x_348_){
_start:
{
if (v_x_348_ == 2)
{
uint8_t v___x_349_; 
v___x_349_ = 1;
return v___x_349_;
}
else
{
uint8_t v___x_350_; 
v___x_350_ = 0;
return v___x_350_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_BinderInfo_isStrictImplicit___boxed(lean_object* v_x_351_){
_start:
{
uint8_t v_x_17__boxed_352_; uint8_t v_res_353_; lean_object* v_r_354_; 
v_x_17__boxed_352_ = lean_unbox(v_x_351_);
v_res_353_ = l_Lean_BinderInfo_isStrictImplicit(v_x_17__boxed_352_);
v_r_354_ = lean_box(v_res_353_);
return v_r_354_;
}
}
static lean_object* _init_l_Lean_MData_empty(void){
_start:
{
lean_object* v___x_355_; 
v___x_355_ = lean_box(0);
return v___x_355_;
}
}
static uint64_t _init_l_Lean_instInhabitedData__1___aux__1(void){
_start:
{
uint64_t v___x_356_; 
v___x_356_ = 0ULL;
return v___x_356_;
}
}
static uint64_t _init_l_Lean_instInhabitedData__1(void){
_start:
{
uint64_t v___x_357_; 
v___x_357_ = 0ULL;
return v___x_357_;
}
}
LEAN_EXPORT uint32_t l_Lean_Expr_Data_hash(uint64_t v_c_358_){
_start:
{
uint32_t v___x_359_; 
v___x_359_ = lean_uint64_to_uint32(v_c_358_);
return v___x_359_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_Data_hash___boxed(lean_object* v_c_360_){
_start:
{
uint64_t v_c_boxed_361_; uint32_t v_res_362_; lean_object* v_r_363_; 
v_c_boxed_361_ = lean_unbox_uint64(v_c_360_);
lean_dec_ref(v_c_360_);
v_res_362_ = l_Lean_Expr_Data_hash(v_c_boxed_361_);
v_r_363_ = lean_box_uint32(v_res_362_);
return v_r_363_;
}
}
LEAN_EXPORT uint8_t l_Lean_Expr_Data_approxDepth(uint64_t v_c_366_){
_start:
{
uint64_t v___x_367_; uint64_t v___x_368_; uint64_t v___x_369_; uint64_t v___x_370_; uint8_t v___x_371_; 
v___x_367_ = 32ULL;
v___x_368_ = lean_uint64_shift_right(v_c_366_, v___x_367_);
v___x_369_ = 255ULL;
v___x_370_ = lean_uint64_land(v___x_368_, v___x_369_);
v___x_371_ = lean_uint64_to_uint8(v___x_370_);
return v___x_371_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_Data_approxDepth___boxed(lean_object* v_c_372_){
_start:
{
uint64_t v_c_boxed_373_; uint8_t v_res_374_; lean_object* v_r_375_; 
v_c_boxed_373_ = lean_unbox_uint64(v_c_372_);
lean_dec_ref(v_c_372_);
v_res_374_ = l_Lean_Expr_Data_approxDepth(v_c_boxed_373_);
v_r_375_ = lean_box(v_res_374_);
return v_r_375_;
}
}
LEAN_EXPORT uint32_t l_Lean_Expr_Data_looseBVarRange(uint64_t v_c_376_){
_start:
{
uint64_t v___x_377_; uint64_t v___x_378_; uint32_t v___x_379_; 
v___x_377_ = 44ULL;
v___x_378_ = lean_uint64_shift_right(v_c_376_, v___x_377_);
v___x_379_ = lean_uint64_to_uint32(v___x_378_);
return v___x_379_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_Data_looseBVarRange___boxed(lean_object* v_c_380_){
_start:
{
uint64_t v_c_boxed_381_; uint32_t v_res_382_; lean_object* v_r_383_; 
v_c_boxed_381_ = lean_unbox_uint64(v_c_380_);
lean_dec_ref(v_c_380_);
v_res_382_ = l_Lean_Expr_Data_looseBVarRange(v_c_boxed_381_);
v_r_383_ = lean_box_uint32(v_res_382_);
return v_r_383_;
}
}
LEAN_EXPORT uint8_t l_Lean_Expr_Data_hasFVar(uint64_t v_c_384_){
_start:
{
uint64_t v___x_385_; uint64_t v___x_386_; uint64_t v___x_387_; uint64_t v___x_388_; uint8_t v___x_389_; 
v___x_385_ = 40ULL;
v___x_386_ = lean_uint64_shift_right(v_c_384_, v___x_385_);
v___x_387_ = 1ULL;
v___x_388_ = lean_uint64_land(v___x_386_, v___x_387_);
v___x_389_ = lean_uint64_dec_eq(v___x_388_, v___x_387_);
return v___x_389_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_Data_hasFVar___boxed(lean_object* v_c_390_){
_start:
{
uint64_t v_c_boxed_391_; uint8_t v_res_392_; lean_object* v_r_393_; 
v_c_boxed_391_ = lean_unbox_uint64(v_c_390_);
lean_dec_ref(v_c_390_);
v_res_392_ = l_Lean_Expr_Data_hasFVar(v_c_boxed_391_);
v_r_393_ = lean_box(v_res_392_);
return v_r_393_;
}
}
LEAN_EXPORT uint8_t l_Lean_Expr_Data_hasExprMVar(uint64_t v_c_394_){
_start:
{
uint64_t v___x_395_; uint64_t v___x_396_; uint64_t v___x_397_; uint64_t v___x_398_; uint8_t v___x_399_; 
v___x_395_ = 41ULL;
v___x_396_ = lean_uint64_shift_right(v_c_394_, v___x_395_);
v___x_397_ = 1ULL;
v___x_398_ = lean_uint64_land(v___x_396_, v___x_397_);
v___x_399_ = lean_uint64_dec_eq(v___x_398_, v___x_397_);
return v___x_399_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_Data_hasExprMVar___boxed(lean_object* v_c_400_){
_start:
{
uint64_t v_c_boxed_401_; uint8_t v_res_402_; lean_object* v_r_403_; 
v_c_boxed_401_ = lean_unbox_uint64(v_c_400_);
lean_dec_ref(v_c_400_);
v_res_402_ = l_Lean_Expr_Data_hasExprMVar(v_c_boxed_401_);
v_r_403_ = lean_box(v_res_402_);
return v_r_403_;
}
}
LEAN_EXPORT uint8_t l_Lean_Expr_Data_hasLevelMVar(uint64_t v_c_404_){
_start:
{
uint64_t v___x_405_; uint64_t v___x_406_; uint64_t v___x_407_; uint64_t v___x_408_; uint8_t v___x_409_; 
v___x_405_ = 42ULL;
v___x_406_ = lean_uint64_shift_right(v_c_404_, v___x_405_);
v___x_407_ = 1ULL;
v___x_408_ = lean_uint64_land(v___x_406_, v___x_407_);
v___x_409_ = lean_uint64_dec_eq(v___x_408_, v___x_407_);
return v___x_409_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_Data_hasLevelMVar___boxed(lean_object* v_c_410_){
_start:
{
uint64_t v_c_boxed_411_; uint8_t v_res_412_; lean_object* v_r_413_; 
v_c_boxed_411_ = lean_unbox_uint64(v_c_410_);
lean_dec_ref(v_c_410_);
v_res_412_ = l_Lean_Expr_Data_hasLevelMVar(v_c_boxed_411_);
v_r_413_ = lean_box(v_res_412_);
return v_r_413_;
}
}
LEAN_EXPORT uint8_t l_Lean_Expr_Data_hasLevelParam(uint64_t v_c_414_){
_start:
{
uint64_t v___x_415_; uint64_t v___x_416_; uint64_t v___x_417_; uint64_t v___x_418_; uint8_t v___x_419_; 
v___x_415_ = 43ULL;
v___x_416_ = lean_uint64_shift_right(v_c_414_, v___x_415_);
v___x_417_ = 1ULL;
v___x_418_ = lean_uint64_land(v___x_416_, v___x_417_);
v___x_419_ = lean_uint64_dec_eq(v___x_418_, v___x_417_);
return v___x_419_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_Data_hasLevelParam___boxed(lean_object* v_c_420_){
_start:
{
uint64_t v_c_boxed_421_; uint8_t v_res_422_; lean_object* v_r_423_; 
v_c_boxed_421_ = lean_unbox_uint64(v_c_420_);
lean_dec_ref(v_c_420_);
v_res_422_ = l_Lean_Expr_Data_hasLevelParam(v_c_boxed_421_);
v_r_423_ = lean_box(v_res_422_);
return v_r_423_;
}
}
LEAN_EXPORT lean_object* l_Lean_BinderInfo_toUInt64___boxed(lean_object* v_a_00___x40___internal___hyg_425_){
_start:
{
uint8_t v_a_00___x40___internal___hyg_1__boxed_426_; uint64_t v_res_427_; lean_object* v_r_428_; 
v_a_00___x40___internal___hyg_1__boxed_426_ = lean_unbox(v_a_00___x40___internal___hyg_425_);
v_res_427_ = lean_uint8_to_uint64(v_a_00___x40___internal___hyg_1__boxed_426_);
v_r_428_ = lean_box_uint64(v_res_427_);
return v_r_428_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_mkData___boxed(lean_object* v_h_436_, lean_object* v_looseBVarRange_437_, lean_object* v_approxDepth_438_, lean_object* v_hasFVar_439_, lean_object* v_hasExprMVar_440_, lean_object* v_hasLevelMVar_441_, lean_object* v_hasLevelParam_442_){
_start:
{
uint32_t v_h_boxed_443_; uint32_t v_approxDepth_boxed_444_; uint8_t v_hasFVar_boxed_445_; uint8_t v_hasExprMVar_boxed_446_; uint8_t v_hasLevelMVar_boxed_447_; uint8_t v_hasLevelParam_boxed_448_; uint64_t v_res_449_; lean_object* v_r_450_; 
v_h_boxed_443_ = lean_unbox_uint32(v_h_436_);
lean_dec(v_h_436_);
v_approxDepth_boxed_444_ = lean_unbox_uint32(v_approxDepth_438_);
lean_dec(v_approxDepth_438_);
v_hasFVar_boxed_445_ = lean_unbox(v_hasFVar_439_);
v_hasExprMVar_boxed_446_ = lean_unbox(v_hasExprMVar_440_);
v_hasLevelMVar_boxed_447_ = lean_unbox(v_hasLevelMVar_441_);
v_hasLevelParam_boxed_448_ = lean_unbox(v_hasLevelParam_442_);
v_res_449_ = lean_expr_mk_data(v_h_boxed_443_, v_looseBVarRange_437_, v_approxDepth_boxed_444_, v_hasFVar_boxed_445_, v_hasExprMVar_boxed_446_, v_hasLevelMVar_boxed_447_, v_hasLevelParam_boxed_448_);
v_r_450_ = lean_box_uint64(v_res_449_);
return v_r_450_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_mkAppData___boxed(lean_object* v_fData_453_, lean_object* v_aData_454_){
_start:
{
uint64_t v_fData_boxed_455_; uint64_t v_aData_boxed_456_; uint64_t v_res_457_; lean_object* v_r_458_; 
v_fData_boxed_455_ = lean_unbox_uint64(v_fData_453_);
lean_dec_ref(v_fData_453_);
v_aData_boxed_456_ = lean_unbox_uint64(v_aData_454_);
lean_dec_ref(v_aData_454_);
v_res_457_ = lean_expr_mk_app_data(v_fData_boxed_455_, v_aData_boxed_456_);
v_r_458_ = lean_box_uint64(v_res_457_);
return v_r_458_;
}
}
LEAN_EXPORT uint64_t l_Lean_Expr_mkDataForBinder(uint32_t v_h_459_, lean_object* v_looseBVarRange_460_, uint32_t v_approxDepth_461_, uint8_t v_hasFVar_462_, uint8_t v_hasExprMVar_463_, uint8_t v_hasLevelMVar_464_, uint8_t v_hasLevelParam_465_){
_start:
{
uint64_t v___x_466_; 
v___x_466_ = lean_expr_mk_data(v_h_459_, v_looseBVarRange_460_, v_approxDepth_461_, v_hasFVar_462_, v_hasExprMVar_463_, v_hasLevelMVar_464_, v_hasLevelParam_465_);
return v___x_466_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_mkDataForBinder___boxed(lean_object* v_h_467_, lean_object* v_looseBVarRange_468_, lean_object* v_approxDepth_469_, lean_object* v_hasFVar_470_, lean_object* v_hasExprMVar_471_, lean_object* v_hasLevelMVar_472_, lean_object* v_hasLevelParam_473_){
_start:
{
uint32_t v_h_boxed_474_; uint32_t v_approxDepth_boxed_475_; uint8_t v_hasFVar_boxed_476_; uint8_t v_hasExprMVar_boxed_477_; uint8_t v_hasLevelMVar_boxed_478_; uint8_t v_hasLevelParam_boxed_479_; uint64_t v_res_480_; lean_object* v_r_481_; 
v_h_boxed_474_ = lean_unbox_uint32(v_h_467_);
lean_dec(v_h_467_);
v_approxDepth_boxed_475_ = lean_unbox_uint32(v_approxDepth_469_);
lean_dec(v_approxDepth_469_);
v_hasFVar_boxed_476_ = lean_unbox(v_hasFVar_470_);
v_hasExprMVar_boxed_477_ = lean_unbox(v_hasExprMVar_471_);
v_hasLevelMVar_boxed_478_ = lean_unbox(v_hasLevelMVar_472_);
v_hasLevelParam_boxed_479_ = lean_unbox(v_hasLevelParam_473_);
v_res_480_ = l_Lean_Expr_mkDataForBinder(v_h_boxed_474_, v_looseBVarRange_468_, v_approxDepth_boxed_475_, v_hasFVar_boxed_476_, v_hasExprMVar_boxed_477_, v_hasLevelMVar_boxed_478_, v_hasLevelParam_boxed_479_);
v_r_481_ = lean_box_uint64(v_res_480_);
return v_r_481_;
}
}
LEAN_EXPORT uint64_t l_Lean_Expr_mkDataForLet(uint32_t v_h_482_, lean_object* v_looseBVarRange_483_, uint32_t v_approxDepth_484_, uint8_t v_hasFVar_485_, uint8_t v_hasExprMVar_486_, uint8_t v_hasLevelMVar_487_, uint8_t v_hasLevelParam_488_){
_start:
{
uint64_t v___x_489_; 
v___x_489_ = lean_expr_mk_data(v_h_482_, v_looseBVarRange_483_, v_approxDepth_484_, v_hasFVar_485_, v_hasExprMVar_486_, v_hasLevelMVar_487_, v_hasLevelParam_488_);
return v___x_489_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_mkDataForLet___boxed(lean_object* v_h_490_, lean_object* v_looseBVarRange_491_, lean_object* v_approxDepth_492_, lean_object* v_hasFVar_493_, lean_object* v_hasExprMVar_494_, lean_object* v_hasLevelMVar_495_, lean_object* v_hasLevelParam_496_){
_start:
{
uint32_t v_h_boxed_497_; uint32_t v_approxDepth_boxed_498_; uint8_t v_hasFVar_boxed_499_; uint8_t v_hasExprMVar_boxed_500_; uint8_t v_hasLevelMVar_boxed_501_; uint8_t v_hasLevelParam_boxed_502_; uint64_t v_res_503_; lean_object* v_r_504_; 
v_h_boxed_497_ = lean_unbox_uint32(v_h_490_);
lean_dec(v_h_490_);
v_approxDepth_boxed_498_ = lean_unbox_uint32(v_approxDepth_492_);
lean_dec(v_approxDepth_492_);
v_hasFVar_boxed_499_ = lean_unbox(v_hasFVar_493_);
v_hasExprMVar_boxed_500_ = lean_unbox(v_hasExprMVar_494_);
v_hasLevelMVar_boxed_501_ = lean_unbox(v_hasLevelMVar_495_);
v_hasLevelParam_boxed_502_ = lean_unbox(v_hasLevelParam_496_);
v_res_503_ = l_Lean_Expr_mkDataForLet(v_h_boxed_497_, v_looseBVarRange_491_, v_approxDepth_boxed_498_, v_hasFVar_boxed_499_, v_hasExprMVar_boxed_500_, v_hasLevelMVar_boxed_501_, v_hasLevelParam_boxed_502_);
v_r_504_ = lean_box_uint64(v_res_503_);
return v_r_504_;
}
}
LEAN_EXPORT lean_object* l_Lean_instReprData__1___lam__0(uint64_t v_v_513_, lean_object* v_prec_514_){
_start:
{
lean_object* v_r_516_; lean_object* v_r_520_; lean_object* v_r_529_; lean_object* v_r_538_; lean_object* v_r_547_; lean_object* v___x_558_; uint32_t v___x_559_; lean_object* v___x_560_; lean_object* v___x_561_; lean_object* v_r_562_; uint32_t v___x_563_; uint32_t v___x_564_; uint8_t v___x_565_; 
v___x_558_ = ((lean_object*)(l_Lean_instReprData__1___lam__0___closed__6));
v___x_559_ = lean_uint64_to_uint32(v_v_513_);
v___x_560_ = lean_uint32_to_nat(v___x_559_);
v___x_561_ = l_Nat_reprFast(v___x_560_);
v_r_562_ = lean_string_append(v___x_558_, v___x_561_);
lean_dec_ref(v___x_561_);
v___x_563_ = l_Lean_Expr_Data_looseBVarRange(v_v_513_);
v___x_564_ = 0;
v___x_565_ = lean_uint32_dec_eq(v___x_563_, v___x_564_);
if (v___x_565_ == 0)
{
lean_object* v___x_566_; lean_object* v___x_567_; lean_object* v___x_568_; lean_object* v___x_569_; lean_object* v___x_570_; lean_object* v___x_571_; lean_object* v_r_572_; 
v___x_566_ = ((lean_object*)(l_Lean_instReprData__1___lam__0___closed__7));
v___x_567_ = lean_string_append(v_r_562_, v___x_566_);
v___x_568_ = lean_uint32_to_nat(v___x_563_);
v___x_569_ = l_Nat_reprFast(v___x_568_);
v___x_570_ = lean_string_append(v___x_567_, v___x_569_);
lean_dec_ref(v___x_569_);
v___x_571_ = ((lean_object*)(l_Lean_instReprData__1___lam__0___closed__2));
v_r_572_ = lean_string_append(v___x_570_, v___x_571_);
v_r_547_ = v_r_572_;
goto v___jp_546_;
}
else
{
v_r_547_ = v_r_562_;
goto v___jp_546_;
}
v___jp_515_:
{
lean_object* v___x_517_; lean_object* v___x_518_; 
v___x_517_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_517_, 0, v_r_516_);
v___x_518_ = l_Repr_addAppParen(v___x_517_, v_prec_514_);
return v___x_518_;
}
v___jp_519_:
{
uint8_t v___x_521_; 
v___x_521_ = l_Lean_Expr_Data_hasLevelMVar(v_v_513_);
if (v___x_521_ == 0)
{
v_r_516_ = v_r_520_;
goto v___jp_515_;
}
else
{
lean_object* v___x_522_; lean_object* v___x_523_; lean_object* v___x_524_; lean_object* v___x_525_; lean_object* v___x_526_; lean_object* v_r_527_; 
v___x_522_ = ((lean_object*)(l_Lean_instReprData__1___lam__0___closed__0));
v___x_523_ = lean_string_append(v_r_520_, v___x_522_);
v___x_524_ = ((lean_object*)(l_Lean_instReprData__1___lam__0___closed__1));
v___x_525_ = lean_string_append(v___x_523_, v___x_524_);
v___x_526_ = ((lean_object*)(l_Lean_instReprData__1___lam__0___closed__2));
v_r_527_ = lean_string_append(v___x_525_, v___x_526_);
v_r_516_ = v_r_527_;
goto v___jp_515_;
}
}
v___jp_528_:
{
uint8_t v___x_530_; 
v___x_530_ = l_Lean_Expr_Data_hasExprMVar(v_v_513_);
if (v___x_530_ == 0)
{
v_r_520_ = v_r_529_;
goto v___jp_519_;
}
else
{
lean_object* v___x_531_; lean_object* v___x_532_; lean_object* v___x_533_; lean_object* v___x_534_; lean_object* v___x_535_; lean_object* v_r_536_; 
v___x_531_ = ((lean_object*)(l_Lean_instReprData__1___lam__0___closed__3));
v___x_532_ = lean_string_append(v_r_529_, v___x_531_);
v___x_533_ = ((lean_object*)(l_Lean_instReprData__1___lam__0___closed__1));
v___x_534_ = lean_string_append(v___x_532_, v___x_533_);
v___x_535_ = ((lean_object*)(l_Lean_instReprData__1___lam__0___closed__2));
v_r_536_ = lean_string_append(v___x_534_, v___x_535_);
v_r_520_ = v_r_536_;
goto v___jp_519_;
}
}
v___jp_537_:
{
uint8_t v___x_539_; 
v___x_539_ = l_Lean_Expr_Data_hasFVar(v_v_513_);
if (v___x_539_ == 0)
{
v_r_529_ = v_r_538_;
goto v___jp_528_;
}
else
{
lean_object* v___x_540_; lean_object* v___x_541_; lean_object* v___x_542_; lean_object* v___x_543_; lean_object* v___x_544_; lean_object* v_r_545_; 
v___x_540_ = ((lean_object*)(l_Lean_instReprData__1___lam__0___closed__4));
v___x_541_ = lean_string_append(v_r_538_, v___x_540_);
v___x_542_ = ((lean_object*)(l_Lean_instReprData__1___lam__0___closed__1));
v___x_543_ = lean_string_append(v___x_541_, v___x_542_);
v___x_544_ = ((lean_object*)(l_Lean_instReprData__1___lam__0___closed__2));
v_r_545_ = lean_string_append(v___x_543_, v___x_544_);
v_r_529_ = v_r_545_;
goto v___jp_528_;
}
}
v___jp_546_:
{
uint8_t v___x_548_; uint8_t v___x_549_; uint8_t v___x_550_; 
v___x_548_ = l_Lean_Expr_Data_approxDepth(v_v_513_);
v___x_549_ = 0;
v___x_550_ = lean_uint8_dec_eq(v___x_548_, v___x_549_);
if (v___x_550_ == 0)
{
lean_object* v___x_551_; lean_object* v___x_552_; lean_object* v___x_553_; lean_object* v___x_554_; lean_object* v___x_555_; lean_object* v___x_556_; lean_object* v_r_557_; 
v___x_551_ = ((lean_object*)(l_Lean_instReprData__1___lam__0___closed__5));
v___x_552_ = lean_string_append(v_r_547_, v___x_551_);
v___x_553_ = lean_uint8_to_nat(v___x_548_);
v___x_554_ = l_Nat_reprFast(v___x_553_);
v___x_555_ = lean_string_append(v___x_552_, v___x_554_);
lean_dec_ref(v___x_554_);
v___x_556_ = ((lean_object*)(l_Lean_instReprData__1___lam__0___closed__2));
v_r_557_ = lean_string_append(v___x_555_, v___x_556_);
v_r_538_ = v_r_557_;
goto v___jp_537_;
}
else
{
v_r_538_ = v_r_547_;
goto v___jp_537_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instReprData__1___lam__0___boxed(lean_object* v_v_573_, lean_object* v_prec_574_){
_start:
{
uint64_t v_v_boxed_575_; lean_object* v_res_576_; 
v_v_boxed_575_ = lean_unbox_uint64(v_v_573_);
lean_dec_ref(v_v_573_);
v_res_576_ = l_Lean_instReprData__1___lam__0(v_v_boxed_575_, v_prec_574_);
lean_dec(v_prec_574_);
return v_res_576_;
}
}
static lean_object* _init_l_Lean_instInhabitedFVarId_default(void){
_start:
{
lean_object* v___x_579_; 
v___x_579_ = lean_box(0);
return v___x_579_;
}
}
static lean_object* _init_l_Lean_instInhabitedFVarId(void){
_start:
{
lean_object* v___x_580_; 
v___x_580_ = lean_box(0);
return v___x_580_;
}
}
LEAN_EXPORT uint8_t l_Lean_instBEqFVarId_beq(lean_object* v_x_581_, lean_object* v_x_582_){
_start:
{
uint8_t v___x_583_; 
v___x_583_ = lean_name_eq(v_x_581_, v_x_582_);
return v___x_583_;
}
}
LEAN_EXPORT lean_object* l_Lean_instBEqFVarId_beq___boxed(lean_object* v_x_584_, lean_object* v_x_585_){
_start:
{
uint8_t v_res_586_; lean_object* v_r_587_; 
v_res_586_ = l_Lean_instBEqFVarId_beq(v_x_584_, v_x_585_);
lean_dec(v_x_585_);
lean_dec(v_x_584_);
v_r_587_ = lean_box(v_res_586_);
return v_r_587_;
}
}
LEAN_EXPORT uint64_t l_Lean_instHashableFVarId_hash(lean_object* v_x_590_){
_start:
{
uint64_t v___x_591_; 
v___x_591_ = 0ULL;
if (lean_obj_tag(v_x_590_) == 0)
{
uint64_t v___x_592_; 
v___x_592_ = 8934034000889494153ULL;
return v___x_592_;
}
else
{
uint64_t v_hash_593_; uint64_t v___x_594_; 
v_hash_593_ = lean_ctor_get_uint64(v_x_590_, sizeof(void*)*2);
v___x_594_ = lean_uint64_mix_hash(v___x_591_, v_hash_593_);
return v___x_594_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_instHashableFVarId_hash___boxed(lean_object* v_x_595_){
_start:
{
uint64_t v_res_596_; lean_object* v_r_597_; 
v_res_596_ = l_Lean_instHashableFVarId_hash(v_x_595_);
lean_dec(v_x_595_);
v_r_597_ = lean_box_uint64(v_res_596_);
return v_r_597_;
}
}
static lean_object* _init_l_Lean_instInhabitedFVarIdSet___aux__1(void){
_start:
{
lean_object* v___x_602_; 
v___x_602_ = lean_box(1);
return v___x_602_;
}
}
static lean_object* _init_l_Lean_instInhabitedFVarIdSet(void){
_start:
{
lean_object* v___x_603_; 
v___x_603_ = lean_box(1);
return v___x_603_;
}
}
static lean_object* _init_l_Lean_instEmptyCollectionFVarIdSet___aux__1(void){
_start:
{
lean_object* v___x_604_; 
v___x_604_ = lean_box(1);
return v___x_604_;
}
}
static lean_object* _init_l_Lean_instEmptyCollectionFVarIdSet(void){
_start:
{
lean_object* v___x_605_; 
v___x_605_ = lean_box(1);
return v___x_605_;
}
}
LEAN_EXPORT lean_object* l_Lean_instSingletonFVarIdFVarIdSet___aux__1(lean_object* v_e_607_){
_start:
{
lean_object* v___f_608_; lean_object* v___x_609_; uint8_t v___x_610_; 
v___f_608_ = ((lean_object*)(l_Lean_instSingletonFVarIdFVarIdSet___aux__1___closed__0));
v___x_609_ = lean_box(1);
lean_inc(v_e_607_);
v___x_610_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v___f_608_, v_e_607_, v___x_609_);
if (v___x_610_ == 0)
{
lean_object* v___x_611_; lean_object* v___x_612_; 
v___x_611_ = lean_box(0);
v___x_612_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v___f_608_, v_e_607_, v___x_611_, v___x_609_);
return v___x_612_;
}
else
{
lean_dec(v_e_607_);
return v___x_609_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_instSingletonFVarIdFVarIdSet_spec__1___redArg(lean_object* v_k_613_, lean_object* v_v_614_, lean_object* v_t_615_){
_start:
{
if (lean_obj_tag(v_t_615_) == 0)
{
lean_object* v_size_616_; lean_object* v_k_617_; lean_object* v_v_618_; lean_object* v_l_619_; lean_object* v_r_620_; lean_object* v___x_622_; uint8_t v_isShared_623_; uint8_t v_isSharedCheck_900_; 
v_size_616_ = lean_ctor_get(v_t_615_, 0);
v_k_617_ = lean_ctor_get(v_t_615_, 1);
v_v_618_ = lean_ctor_get(v_t_615_, 2);
v_l_619_ = lean_ctor_get(v_t_615_, 3);
v_r_620_ = lean_ctor_get(v_t_615_, 4);
v_isSharedCheck_900_ = !lean_is_exclusive(v_t_615_);
if (v_isSharedCheck_900_ == 0)
{
v___x_622_ = v_t_615_;
v_isShared_623_ = v_isSharedCheck_900_;
goto v_resetjp_621_;
}
else
{
lean_inc(v_r_620_);
lean_inc(v_l_619_);
lean_inc(v_v_618_);
lean_inc(v_k_617_);
lean_inc(v_size_616_);
lean_dec(v_t_615_);
v___x_622_ = lean_box(0);
v_isShared_623_ = v_isSharedCheck_900_;
goto v_resetjp_621_;
}
v_resetjp_621_:
{
uint8_t v___x_624_; 
v___x_624_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_k_613_, v_k_617_);
switch(v___x_624_)
{
case 0:
{
lean_object* v_impl_625_; lean_object* v___x_626_; 
lean_dec(v_size_616_);
v_impl_625_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_instSingletonFVarIdFVarIdSet_spec__1___redArg(v_k_613_, v_v_614_, v_l_619_);
v___x_626_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_r_620_) == 0)
{
lean_object* v_size_627_; lean_object* v_size_628_; lean_object* v_k_629_; lean_object* v_v_630_; lean_object* v_l_631_; lean_object* v_r_632_; lean_object* v___x_633_; lean_object* v___x_634_; uint8_t v___x_635_; 
v_size_627_ = lean_ctor_get(v_r_620_, 0);
v_size_628_ = lean_ctor_get(v_impl_625_, 0);
v_k_629_ = lean_ctor_get(v_impl_625_, 1);
v_v_630_ = lean_ctor_get(v_impl_625_, 2);
v_l_631_ = lean_ctor_get(v_impl_625_, 3);
v_r_632_ = lean_ctor_get(v_impl_625_, 4);
lean_inc(v_r_632_);
v___x_633_ = lean_unsigned_to_nat(3u);
v___x_634_ = lean_nat_mul(v___x_633_, v_size_627_);
v___x_635_ = lean_nat_dec_lt(v___x_634_, v_size_628_);
lean_dec(v___x_634_);
if (v___x_635_ == 0)
{
lean_object* v___x_636_; lean_object* v___x_637_; lean_object* v___x_639_; 
lean_dec(v_r_632_);
v___x_636_ = lean_nat_add(v___x_626_, v_size_628_);
v___x_637_ = lean_nat_add(v___x_636_, v_size_627_);
lean_dec(v___x_636_);
if (v_isShared_623_ == 0)
{
lean_ctor_set(v___x_622_, 3, v_impl_625_);
lean_ctor_set(v___x_622_, 0, v___x_637_);
v___x_639_ = v___x_622_;
goto v_reusejp_638_;
}
else
{
lean_object* v_reuseFailAlloc_640_; 
v_reuseFailAlloc_640_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_640_, 0, v___x_637_);
lean_ctor_set(v_reuseFailAlloc_640_, 1, v_k_617_);
lean_ctor_set(v_reuseFailAlloc_640_, 2, v_v_618_);
lean_ctor_set(v_reuseFailAlloc_640_, 3, v_impl_625_);
lean_ctor_set(v_reuseFailAlloc_640_, 4, v_r_620_);
v___x_639_ = v_reuseFailAlloc_640_;
goto v_reusejp_638_;
}
v_reusejp_638_:
{
return v___x_639_;
}
}
else
{
lean_object* v___x_642_; uint8_t v_isShared_643_; uint8_t v_isSharedCheck_706_; 
lean_inc(v_l_631_);
lean_inc(v_v_630_);
lean_inc(v_k_629_);
lean_inc(v_size_628_);
v_isSharedCheck_706_ = !lean_is_exclusive(v_impl_625_);
if (v_isSharedCheck_706_ == 0)
{
lean_object* v_unused_707_; lean_object* v_unused_708_; lean_object* v_unused_709_; lean_object* v_unused_710_; lean_object* v_unused_711_; 
v_unused_707_ = lean_ctor_get(v_impl_625_, 4);
lean_dec(v_unused_707_);
v_unused_708_ = lean_ctor_get(v_impl_625_, 3);
lean_dec(v_unused_708_);
v_unused_709_ = lean_ctor_get(v_impl_625_, 2);
lean_dec(v_unused_709_);
v_unused_710_ = lean_ctor_get(v_impl_625_, 1);
lean_dec(v_unused_710_);
v_unused_711_ = lean_ctor_get(v_impl_625_, 0);
lean_dec(v_unused_711_);
v___x_642_ = v_impl_625_;
v_isShared_643_ = v_isSharedCheck_706_;
goto v_resetjp_641_;
}
else
{
lean_dec(v_impl_625_);
v___x_642_ = lean_box(0);
v_isShared_643_ = v_isSharedCheck_706_;
goto v_resetjp_641_;
}
v_resetjp_641_:
{
lean_object* v_size_644_; lean_object* v_size_645_; lean_object* v_k_646_; lean_object* v_v_647_; lean_object* v_l_648_; lean_object* v_r_649_; lean_object* v___x_650_; lean_object* v___x_651_; uint8_t v___x_652_; 
v_size_644_ = lean_ctor_get(v_l_631_, 0);
v_size_645_ = lean_ctor_get(v_r_632_, 0);
v_k_646_ = lean_ctor_get(v_r_632_, 1);
v_v_647_ = lean_ctor_get(v_r_632_, 2);
v_l_648_ = lean_ctor_get(v_r_632_, 3);
v_r_649_ = lean_ctor_get(v_r_632_, 4);
v___x_650_ = lean_unsigned_to_nat(2u);
v___x_651_ = lean_nat_mul(v___x_650_, v_size_644_);
v___x_652_ = lean_nat_dec_lt(v_size_645_, v___x_651_);
lean_dec(v___x_651_);
if (v___x_652_ == 0)
{
lean_object* v___x_654_; uint8_t v_isShared_655_; uint8_t v_isSharedCheck_681_; 
lean_inc(v_r_649_);
lean_inc(v_l_648_);
lean_inc(v_v_647_);
lean_inc(v_k_646_);
v_isSharedCheck_681_ = !lean_is_exclusive(v_r_632_);
if (v_isSharedCheck_681_ == 0)
{
lean_object* v_unused_682_; lean_object* v_unused_683_; lean_object* v_unused_684_; lean_object* v_unused_685_; lean_object* v_unused_686_; 
v_unused_682_ = lean_ctor_get(v_r_632_, 4);
lean_dec(v_unused_682_);
v_unused_683_ = lean_ctor_get(v_r_632_, 3);
lean_dec(v_unused_683_);
v_unused_684_ = lean_ctor_get(v_r_632_, 2);
lean_dec(v_unused_684_);
v_unused_685_ = lean_ctor_get(v_r_632_, 1);
lean_dec(v_unused_685_);
v_unused_686_ = lean_ctor_get(v_r_632_, 0);
lean_dec(v_unused_686_);
v___x_654_ = v_r_632_;
v_isShared_655_ = v_isSharedCheck_681_;
goto v_resetjp_653_;
}
else
{
lean_dec(v_r_632_);
v___x_654_ = lean_box(0);
v_isShared_655_ = v_isSharedCheck_681_;
goto v_resetjp_653_;
}
v_resetjp_653_:
{
lean_object* v___x_656_; lean_object* v___x_657_; lean_object* v___y_659_; lean_object* v___y_660_; lean_object* v___y_661_; lean_object* v___x_669_; lean_object* v___y_671_; 
v___x_656_ = lean_nat_add(v___x_626_, v_size_628_);
lean_dec(v_size_628_);
v___x_657_ = lean_nat_add(v___x_656_, v_size_627_);
lean_dec(v___x_656_);
v___x_669_ = lean_nat_add(v___x_626_, v_size_644_);
if (lean_obj_tag(v_l_648_) == 0)
{
lean_object* v_size_679_; 
v_size_679_ = lean_ctor_get(v_l_648_, 0);
lean_inc(v_size_679_);
v___y_671_ = v_size_679_;
goto v___jp_670_;
}
else
{
lean_object* v___x_680_; 
v___x_680_ = lean_unsigned_to_nat(0u);
v___y_671_ = v___x_680_;
goto v___jp_670_;
}
v___jp_658_:
{
lean_object* v___x_662_; lean_object* v___x_664_; 
v___x_662_ = lean_nat_add(v___y_660_, v___y_661_);
lean_dec(v___y_661_);
lean_dec(v___y_660_);
if (v_isShared_655_ == 0)
{
lean_ctor_set(v___x_654_, 4, v_r_620_);
lean_ctor_set(v___x_654_, 3, v_r_649_);
lean_ctor_set(v___x_654_, 2, v_v_618_);
lean_ctor_set(v___x_654_, 1, v_k_617_);
lean_ctor_set(v___x_654_, 0, v___x_662_);
v___x_664_ = v___x_654_;
goto v_reusejp_663_;
}
else
{
lean_object* v_reuseFailAlloc_668_; 
v_reuseFailAlloc_668_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_668_, 0, v___x_662_);
lean_ctor_set(v_reuseFailAlloc_668_, 1, v_k_617_);
lean_ctor_set(v_reuseFailAlloc_668_, 2, v_v_618_);
lean_ctor_set(v_reuseFailAlloc_668_, 3, v_r_649_);
lean_ctor_set(v_reuseFailAlloc_668_, 4, v_r_620_);
v___x_664_ = v_reuseFailAlloc_668_;
goto v_reusejp_663_;
}
v_reusejp_663_:
{
lean_object* v___x_666_; 
if (v_isShared_643_ == 0)
{
lean_ctor_set(v___x_642_, 4, v___x_664_);
lean_ctor_set(v___x_642_, 3, v___y_659_);
lean_ctor_set(v___x_642_, 2, v_v_647_);
lean_ctor_set(v___x_642_, 1, v_k_646_);
lean_ctor_set(v___x_642_, 0, v___x_657_);
v___x_666_ = v___x_642_;
goto v_reusejp_665_;
}
else
{
lean_object* v_reuseFailAlloc_667_; 
v_reuseFailAlloc_667_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_667_, 0, v___x_657_);
lean_ctor_set(v_reuseFailAlloc_667_, 1, v_k_646_);
lean_ctor_set(v_reuseFailAlloc_667_, 2, v_v_647_);
lean_ctor_set(v_reuseFailAlloc_667_, 3, v___y_659_);
lean_ctor_set(v_reuseFailAlloc_667_, 4, v___x_664_);
v___x_666_ = v_reuseFailAlloc_667_;
goto v_reusejp_665_;
}
v_reusejp_665_:
{
return v___x_666_;
}
}
}
v___jp_670_:
{
lean_object* v___x_672_; lean_object* v___x_674_; 
v___x_672_ = lean_nat_add(v___x_669_, v___y_671_);
lean_dec(v___y_671_);
lean_dec(v___x_669_);
if (v_isShared_623_ == 0)
{
lean_ctor_set(v___x_622_, 4, v_l_648_);
lean_ctor_set(v___x_622_, 3, v_l_631_);
lean_ctor_set(v___x_622_, 2, v_v_630_);
lean_ctor_set(v___x_622_, 1, v_k_629_);
lean_ctor_set(v___x_622_, 0, v___x_672_);
v___x_674_ = v___x_622_;
goto v_reusejp_673_;
}
else
{
lean_object* v_reuseFailAlloc_678_; 
v_reuseFailAlloc_678_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_678_, 0, v___x_672_);
lean_ctor_set(v_reuseFailAlloc_678_, 1, v_k_629_);
lean_ctor_set(v_reuseFailAlloc_678_, 2, v_v_630_);
lean_ctor_set(v_reuseFailAlloc_678_, 3, v_l_631_);
lean_ctor_set(v_reuseFailAlloc_678_, 4, v_l_648_);
v___x_674_ = v_reuseFailAlloc_678_;
goto v_reusejp_673_;
}
v_reusejp_673_:
{
lean_object* v___x_675_; 
v___x_675_ = lean_nat_add(v___x_626_, v_size_627_);
if (lean_obj_tag(v_r_649_) == 0)
{
lean_object* v_size_676_; 
v_size_676_ = lean_ctor_get(v_r_649_, 0);
lean_inc(v_size_676_);
v___y_659_ = v___x_674_;
v___y_660_ = v___x_675_;
v___y_661_ = v_size_676_;
goto v___jp_658_;
}
else
{
lean_object* v___x_677_; 
v___x_677_ = lean_unsigned_to_nat(0u);
v___y_659_ = v___x_674_;
v___y_660_ = v___x_675_;
v___y_661_ = v___x_677_;
goto v___jp_658_;
}
}
}
}
}
else
{
lean_object* v___x_687_; lean_object* v___x_688_; lean_object* v___x_689_; lean_object* v___x_690_; lean_object* v___x_692_; 
lean_del_object(v___x_622_);
v___x_687_ = lean_nat_add(v___x_626_, v_size_628_);
lean_dec(v_size_628_);
v___x_688_ = lean_nat_add(v___x_687_, v_size_627_);
lean_dec(v___x_687_);
v___x_689_ = lean_nat_add(v___x_626_, v_size_627_);
v___x_690_ = lean_nat_add(v___x_689_, v_size_645_);
lean_dec(v___x_689_);
lean_inc_ref(v_r_620_);
if (v_isShared_643_ == 0)
{
lean_ctor_set(v___x_642_, 4, v_r_620_);
lean_ctor_set(v___x_642_, 3, v_r_632_);
lean_ctor_set(v___x_642_, 2, v_v_618_);
lean_ctor_set(v___x_642_, 1, v_k_617_);
lean_ctor_set(v___x_642_, 0, v___x_690_);
v___x_692_ = v___x_642_;
goto v_reusejp_691_;
}
else
{
lean_object* v_reuseFailAlloc_705_; 
v_reuseFailAlloc_705_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_705_, 0, v___x_690_);
lean_ctor_set(v_reuseFailAlloc_705_, 1, v_k_617_);
lean_ctor_set(v_reuseFailAlloc_705_, 2, v_v_618_);
lean_ctor_set(v_reuseFailAlloc_705_, 3, v_r_632_);
lean_ctor_set(v_reuseFailAlloc_705_, 4, v_r_620_);
v___x_692_ = v_reuseFailAlloc_705_;
goto v_reusejp_691_;
}
v_reusejp_691_:
{
lean_object* v___x_694_; uint8_t v_isShared_695_; uint8_t v_isSharedCheck_699_; 
v_isSharedCheck_699_ = !lean_is_exclusive(v_r_620_);
if (v_isSharedCheck_699_ == 0)
{
lean_object* v_unused_700_; lean_object* v_unused_701_; lean_object* v_unused_702_; lean_object* v_unused_703_; lean_object* v_unused_704_; 
v_unused_700_ = lean_ctor_get(v_r_620_, 4);
lean_dec(v_unused_700_);
v_unused_701_ = lean_ctor_get(v_r_620_, 3);
lean_dec(v_unused_701_);
v_unused_702_ = lean_ctor_get(v_r_620_, 2);
lean_dec(v_unused_702_);
v_unused_703_ = lean_ctor_get(v_r_620_, 1);
lean_dec(v_unused_703_);
v_unused_704_ = lean_ctor_get(v_r_620_, 0);
lean_dec(v_unused_704_);
v___x_694_ = v_r_620_;
v_isShared_695_ = v_isSharedCheck_699_;
goto v_resetjp_693_;
}
else
{
lean_dec(v_r_620_);
v___x_694_ = lean_box(0);
v_isShared_695_ = v_isSharedCheck_699_;
goto v_resetjp_693_;
}
v_resetjp_693_:
{
lean_object* v___x_697_; 
if (v_isShared_695_ == 0)
{
lean_ctor_set(v___x_694_, 4, v___x_692_);
lean_ctor_set(v___x_694_, 3, v_l_631_);
lean_ctor_set(v___x_694_, 2, v_v_630_);
lean_ctor_set(v___x_694_, 1, v_k_629_);
lean_ctor_set(v___x_694_, 0, v___x_688_);
v___x_697_ = v___x_694_;
goto v_reusejp_696_;
}
else
{
lean_object* v_reuseFailAlloc_698_; 
v_reuseFailAlloc_698_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_698_, 0, v___x_688_);
lean_ctor_set(v_reuseFailAlloc_698_, 1, v_k_629_);
lean_ctor_set(v_reuseFailAlloc_698_, 2, v_v_630_);
lean_ctor_set(v_reuseFailAlloc_698_, 3, v_l_631_);
lean_ctor_set(v_reuseFailAlloc_698_, 4, v___x_692_);
v___x_697_ = v_reuseFailAlloc_698_;
goto v_reusejp_696_;
}
v_reusejp_696_:
{
return v___x_697_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_712_; 
v_l_712_ = lean_ctor_get(v_impl_625_, 3);
if (lean_obj_tag(v_l_712_) == 0)
{
lean_object* v_r_713_; lean_object* v_k_714_; lean_object* v_v_715_; lean_object* v___x_717_; uint8_t v_isShared_718_; uint8_t v_isSharedCheck_726_; 
lean_inc_ref(v_l_712_);
v_r_713_ = lean_ctor_get(v_impl_625_, 4);
v_k_714_ = lean_ctor_get(v_impl_625_, 1);
v_v_715_ = lean_ctor_get(v_impl_625_, 2);
v_isSharedCheck_726_ = !lean_is_exclusive(v_impl_625_);
if (v_isSharedCheck_726_ == 0)
{
lean_object* v_unused_727_; lean_object* v_unused_728_; 
v_unused_727_ = lean_ctor_get(v_impl_625_, 3);
lean_dec(v_unused_727_);
v_unused_728_ = lean_ctor_get(v_impl_625_, 0);
lean_dec(v_unused_728_);
v___x_717_ = v_impl_625_;
v_isShared_718_ = v_isSharedCheck_726_;
goto v_resetjp_716_;
}
else
{
lean_inc(v_r_713_);
lean_inc(v_v_715_);
lean_inc(v_k_714_);
lean_dec(v_impl_625_);
v___x_717_ = lean_box(0);
v_isShared_718_ = v_isSharedCheck_726_;
goto v_resetjp_716_;
}
v_resetjp_716_:
{
lean_object* v___x_719_; lean_object* v___x_721_; 
v___x_719_ = lean_unsigned_to_nat(3u);
lean_inc(v_r_713_);
if (v_isShared_718_ == 0)
{
lean_ctor_set(v___x_717_, 3, v_r_713_);
lean_ctor_set(v___x_717_, 2, v_v_618_);
lean_ctor_set(v___x_717_, 1, v_k_617_);
lean_ctor_set(v___x_717_, 0, v___x_626_);
v___x_721_ = v___x_717_;
goto v_reusejp_720_;
}
else
{
lean_object* v_reuseFailAlloc_725_; 
v_reuseFailAlloc_725_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_725_, 0, v___x_626_);
lean_ctor_set(v_reuseFailAlloc_725_, 1, v_k_617_);
lean_ctor_set(v_reuseFailAlloc_725_, 2, v_v_618_);
lean_ctor_set(v_reuseFailAlloc_725_, 3, v_r_713_);
lean_ctor_set(v_reuseFailAlloc_725_, 4, v_r_713_);
v___x_721_ = v_reuseFailAlloc_725_;
goto v_reusejp_720_;
}
v_reusejp_720_:
{
lean_object* v___x_723_; 
if (v_isShared_623_ == 0)
{
lean_ctor_set(v___x_622_, 4, v___x_721_);
lean_ctor_set(v___x_622_, 3, v_l_712_);
lean_ctor_set(v___x_622_, 2, v_v_715_);
lean_ctor_set(v___x_622_, 1, v_k_714_);
lean_ctor_set(v___x_622_, 0, v___x_719_);
v___x_723_ = v___x_622_;
goto v_reusejp_722_;
}
else
{
lean_object* v_reuseFailAlloc_724_; 
v_reuseFailAlloc_724_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_724_, 0, v___x_719_);
lean_ctor_set(v_reuseFailAlloc_724_, 1, v_k_714_);
lean_ctor_set(v_reuseFailAlloc_724_, 2, v_v_715_);
lean_ctor_set(v_reuseFailAlloc_724_, 3, v_l_712_);
lean_ctor_set(v_reuseFailAlloc_724_, 4, v___x_721_);
v___x_723_ = v_reuseFailAlloc_724_;
goto v_reusejp_722_;
}
v_reusejp_722_:
{
return v___x_723_;
}
}
}
}
else
{
lean_object* v_r_729_; 
v_r_729_ = lean_ctor_get(v_impl_625_, 4);
lean_inc(v_r_729_);
if (lean_obj_tag(v_r_729_) == 0)
{
lean_object* v_k_730_; lean_object* v_v_731_; lean_object* v___x_733_; uint8_t v_isShared_734_; uint8_t v_isSharedCheck_754_; 
lean_inc(v_l_712_);
v_k_730_ = lean_ctor_get(v_impl_625_, 1);
v_v_731_ = lean_ctor_get(v_impl_625_, 2);
v_isSharedCheck_754_ = !lean_is_exclusive(v_impl_625_);
if (v_isSharedCheck_754_ == 0)
{
lean_object* v_unused_755_; lean_object* v_unused_756_; lean_object* v_unused_757_; 
v_unused_755_ = lean_ctor_get(v_impl_625_, 4);
lean_dec(v_unused_755_);
v_unused_756_ = lean_ctor_get(v_impl_625_, 3);
lean_dec(v_unused_756_);
v_unused_757_ = lean_ctor_get(v_impl_625_, 0);
lean_dec(v_unused_757_);
v___x_733_ = v_impl_625_;
v_isShared_734_ = v_isSharedCheck_754_;
goto v_resetjp_732_;
}
else
{
lean_inc(v_v_731_);
lean_inc(v_k_730_);
lean_dec(v_impl_625_);
v___x_733_ = lean_box(0);
v_isShared_734_ = v_isSharedCheck_754_;
goto v_resetjp_732_;
}
v_resetjp_732_:
{
lean_object* v_k_735_; lean_object* v_v_736_; lean_object* v___x_738_; uint8_t v_isShared_739_; uint8_t v_isSharedCheck_750_; 
v_k_735_ = lean_ctor_get(v_r_729_, 1);
v_v_736_ = lean_ctor_get(v_r_729_, 2);
v_isSharedCheck_750_ = !lean_is_exclusive(v_r_729_);
if (v_isSharedCheck_750_ == 0)
{
lean_object* v_unused_751_; lean_object* v_unused_752_; lean_object* v_unused_753_; 
v_unused_751_ = lean_ctor_get(v_r_729_, 4);
lean_dec(v_unused_751_);
v_unused_752_ = lean_ctor_get(v_r_729_, 3);
lean_dec(v_unused_752_);
v_unused_753_ = lean_ctor_get(v_r_729_, 0);
lean_dec(v_unused_753_);
v___x_738_ = v_r_729_;
v_isShared_739_ = v_isSharedCheck_750_;
goto v_resetjp_737_;
}
else
{
lean_inc(v_v_736_);
lean_inc(v_k_735_);
lean_dec(v_r_729_);
v___x_738_ = lean_box(0);
v_isShared_739_ = v_isSharedCheck_750_;
goto v_resetjp_737_;
}
v_resetjp_737_:
{
lean_object* v___x_740_; lean_object* v___x_742_; 
v___x_740_ = lean_unsigned_to_nat(3u);
if (v_isShared_739_ == 0)
{
lean_ctor_set(v___x_738_, 4, v_l_712_);
lean_ctor_set(v___x_738_, 3, v_l_712_);
lean_ctor_set(v___x_738_, 2, v_v_731_);
lean_ctor_set(v___x_738_, 1, v_k_730_);
lean_ctor_set(v___x_738_, 0, v___x_626_);
v___x_742_ = v___x_738_;
goto v_reusejp_741_;
}
else
{
lean_object* v_reuseFailAlloc_749_; 
v_reuseFailAlloc_749_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_749_, 0, v___x_626_);
lean_ctor_set(v_reuseFailAlloc_749_, 1, v_k_730_);
lean_ctor_set(v_reuseFailAlloc_749_, 2, v_v_731_);
lean_ctor_set(v_reuseFailAlloc_749_, 3, v_l_712_);
lean_ctor_set(v_reuseFailAlloc_749_, 4, v_l_712_);
v___x_742_ = v_reuseFailAlloc_749_;
goto v_reusejp_741_;
}
v_reusejp_741_:
{
lean_object* v___x_744_; 
if (v_isShared_734_ == 0)
{
lean_ctor_set(v___x_733_, 4, v_l_712_);
lean_ctor_set(v___x_733_, 2, v_v_618_);
lean_ctor_set(v___x_733_, 1, v_k_617_);
lean_ctor_set(v___x_733_, 0, v___x_626_);
v___x_744_ = v___x_733_;
goto v_reusejp_743_;
}
else
{
lean_object* v_reuseFailAlloc_748_; 
v_reuseFailAlloc_748_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_748_, 0, v___x_626_);
lean_ctor_set(v_reuseFailAlloc_748_, 1, v_k_617_);
lean_ctor_set(v_reuseFailAlloc_748_, 2, v_v_618_);
lean_ctor_set(v_reuseFailAlloc_748_, 3, v_l_712_);
lean_ctor_set(v_reuseFailAlloc_748_, 4, v_l_712_);
v___x_744_ = v_reuseFailAlloc_748_;
goto v_reusejp_743_;
}
v_reusejp_743_:
{
lean_object* v___x_746_; 
if (v_isShared_623_ == 0)
{
lean_ctor_set(v___x_622_, 4, v___x_744_);
lean_ctor_set(v___x_622_, 3, v___x_742_);
lean_ctor_set(v___x_622_, 2, v_v_736_);
lean_ctor_set(v___x_622_, 1, v_k_735_);
lean_ctor_set(v___x_622_, 0, v___x_740_);
v___x_746_ = v___x_622_;
goto v_reusejp_745_;
}
else
{
lean_object* v_reuseFailAlloc_747_; 
v_reuseFailAlloc_747_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_747_, 0, v___x_740_);
lean_ctor_set(v_reuseFailAlloc_747_, 1, v_k_735_);
lean_ctor_set(v_reuseFailAlloc_747_, 2, v_v_736_);
lean_ctor_set(v_reuseFailAlloc_747_, 3, v___x_742_);
lean_ctor_set(v_reuseFailAlloc_747_, 4, v___x_744_);
v___x_746_ = v_reuseFailAlloc_747_;
goto v_reusejp_745_;
}
v_reusejp_745_:
{
return v___x_746_;
}
}
}
}
}
}
else
{
lean_object* v___x_758_; lean_object* v___x_760_; 
v___x_758_ = lean_unsigned_to_nat(2u);
if (v_isShared_623_ == 0)
{
lean_ctor_set(v___x_622_, 4, v_r_729_);
lean_ctor_set(v___x_622_, 3, v_impl_625_);
lean_ctor_set(v___x_622_, 0, v___x_758_);
v___x_760_ = v___x_622_;
goto v_reusejp_759_;
}
else
{
lean_object* v_reuseFailAlloc_761_; 
v_reuseFailAlloc_761_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_761_, 0, v___x_758_);
lean_ctor_set(v_reuseFailAlloc_761_, 1, v_k_617_);
lean_ctor_set(v_reuseFailAlloc_761_, 2, v_v_618_);
lean_ctor_set(v_reuseFailAlloc_761_, 3, v_impl_625_);
lean_ctor_set(v_reuseFailAlloc_761_, 4, v_r_729_);
v___x_760_ = v_reuseFailAlloc_761_;
goto v_reusejp_759_;
}
v_reusejp_759_:
{
return v___x_760_;
}
}
}
}
}
case 1:
{
lean_object* v___x_763_; 
lean_dec(v_v_618_);
lean_dec(v_k_617_);
if (v_isShared_623_ == 0)
{
lean_ctor_set(v___x_622_, 2, v_v_614_);
lean_ctor_set(v___x_622_, 1, v_k_613_);
v___x_763_ = v___x_622_;
goto v_reusejp_762_;
}
else
{
lean_object* v_reuseFailAlloc_764_; 
v_reuseFailAlloc_764_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_764_, 0, v_size_616_);
lean_ctor_set(v_reuseFailAlloc_764_, 1, v_k_613_);
lean_ctor_set(v_reuseFailAlloc_764_, 2, v_v_614_);
lean_ctor_set(v_reuseFailAlloc_764_, 3, v_l_619_);
lean_ctor_set(v_reuseFailAlloc_764_, 4, v_r_620_);
v___x_763_ = v_reuseFailAlloc_764_;
goto v_reusejp_762_;
}
v_reusejp_762_:
{
return v___x_763_;
}
}
default: 
{
lean_object* v_impl_765_; lean_object* v___x_766_; 
lean_dec(v_size_616_);
v_impl_765_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_instSingletonFVarIdFVarIdSet_spec__1___redArg(v_k_613_, v_v_614_, v_r_620_);
v___x_766_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_l_619_) == 0)
{
lean_object* v_size_767_; lean_object* v_size_768_; lean_object* v_k_769_; lean_object* v_v_770_; lean_object* v_l_771_; lean_object* v_r_772_; lean_object* v___x_773_; lean_object* v___x_774_; uint8_t v___x_775_; 
v_size_767_ = lean_ctor_get(v_l_619_, 0);
v_size_768_ = lean_ctor_get(v_impl_765_, 0);
v_k_769_ = lean_ctor_get(v_impl_765_, 1);
v_v_770_ = lean_ctor_get(v_impl_765_, 2);
v_l_771_ = lean_ctor_get(v_impl_765_, 3);
lean_inc(v_l_771_);
v_r_772_ = lean_ctor_get(v_impl_765_, 4);
v___x_773_ = lean_unsigned_to_nat(3u);
v___x_774_ = lean_nat_mul(v___x_773_, v_size_767_);
v___x_775_ = lean_nat_dec_lt(v___x_774_, v_size_768_);
lean_dec(v___x_774_);
if (v___x_775_ == 0)
{
lean_object* v___x_776_; lean_object* v___x_777_; lean_object* v___x_779_; 
lean_dec(v_l_771_);
v___x_776_ = lean_nat_add(v___x_766_, v_size_767_);
v___x_777_ = lean_nat_add(v___x_776_, v_size_768_);
lean_dec(v___x_776_);
if (v_isShared_623_ == 0)
{
lean_ctor_set(v___x_622_, 4, v_impl_765_);
lean_ctor_set(v___x_622_, 0, v___x_777_);
v___x_779_ = v___x_622_;
goto v_reusejp_778_;
}
else
{
lean_object* v_reuseFailAlloc_780_; 
v_reuseFailAlloc_780_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_780_, 0, v___x_777_);
lean_ctor_set(v_reuseFailAlloc_780_, 1, v_k_617_);
lean_ctor_set(v_reuseFailAlloc_780_, 2, v_v_618_);
lean_ctor_set(v_reuseFailAlloc_780_, 3, v_l_619_);
lean_ctor_set(v_reuseFailAlloc_780_, 4, v_impl_765_);
v___x_779_ = v_reuseFailAlloc_780_;
goto v_reusejp_778_;
}
v_reusejp_778_:
{
return v___x_779_;
}
}
else
{
lean_object* v___x_782_; uint8_t v_isShared_783_; uint8_t v_isSharedCheck_844_; 
lean_inc(v_r_772_);
lean_inc(v_v_770_);
lean_inc(v_k_769_);
lean_inc(v_size_768_);
v_isSharedCheck_844_ = !lean_is_exclusive(v_impl_765_);
if (v_isSharedCheck_844_ == 0)
{
lean_object* v_unused_845_; lean_object* v_unused_846_; lean_object* v_unused_847_; lean_object* v_unused_848_; lean_object* v_unused_849_; 
v_unused_845_ = lean_ctor_get(v_impl_765_, 4);
lean_dec(v_unused_845_);
v_unused_846_ = lean_ctor_get(v_impl_765_, 3);
lean_dec(v_unused_846_);
v_unused_847_ = lean_ctor_get(v_impl_765_, 2);
lean_dec(v_unused_847_);
v_unused_848_ = lean_ctor_get(v_impl_765_, 1);
lean_dec(v_unused_848_);
v_unused_849_ = lean_ctor_get(v_impl_765_, 0);
lean_dec(v_unused_849_);
v___x_782_ = v_impl_765_;
v_isShared_783_ = v_isSharedCheck_844_;
goto v_resetjp_781_;
}
else
{
lean_dec(v_impl_765_);
v___x_782_ = lean_box(0);
v_isShared_783_ = v_isSharedCheck_844_;
goto v_resetjp_781_;
}
v_resetjp_781_:
{
lean_object* v_size_784_; lean_object* v_k_785_; lean_object* v_v_786_; lean_object* v_l_787_; lean_object* v_r_788_; lean_object* v_size_789_; lean_object* v___x_790_; lean_object* v___x_791_; uint8_t v___x_792_; 
v_size_784_ = lean_ctor_get(v_l_771_, 0);
v_k_785_ = lean_ctor_get(v_l_771_, 1);
v_v_786_ = lean_ctor_get(v_l_771_, 2);
v_l_787_ = lean_ctor_get(v_l_771_, 3);
v_r_788_ = lean_ctor_get(v_l_771_, 4);
v_size_789_ = lean_ctor_get(v_r_772_, 0);
v___x_790_ = lean_unsigned_to_nat(2u);
v___x_791_ = lean_nat_mul(v___x_790_, v_size_789_);
v___x_792_ = lean_nat_dec_lt(v_size_784_, v___x_791_);
lean_dec(v___x_791_);
if (v___x_792_ == 0)
{
lean_object* v___x_794_; uint8_t v_isShared_795_; uint8_t v_isSharedCheck_820_; 
lean_inc(v_r_788_);
lean_inc(v_l_787_);
lean_inc(v_v_786_);
lean_inc(v_k_785_);
v_isSharedCheck_820_ = !lean_is_exclusive(v_l_771_);
if (v_isSharedCheck_820_ == 0)
{
lean_object* v_unused_821_; lean_object* v_unused_822_; lean_object* v_unused_823_; lean_object* v_unused_824_; lean_object* v_unused_825_; 
v_unused_821_ = lean_ctor_get(v_l_771_, 4);
lean_dec(v_unused_821_);
v_unused_822_ = lean_ctor_get(v_l_771_, 3);
lean_dec(v_unused_822_);
v_unused_823_ = lean_ctor_get(v_l_771_, 2);
lean_dec(v_unused_823_);
v_unused_824_ = lean_ctor_get(v_l_771_, 1);
lean_dec(v_unused_824_);
v_unused_825_ = lean_ctor_get(v_l_771_, 0);
lean_dec(v_unused_825_);
v___x_794_ = v_l_771_;
v_isShared_795_ = v_isSharedCheck_820_;
goto v_resetjp_793_;
}
else
{
lean_dec(v_l_771_);
v___x_794_ = lean_box(0);
v_isShared_795_ = v_isSharedCheck_820_;
goto v_resetjp_793_;
}
v_resetjp_793_:
{
lean_object* v___x_796_; lean_object* v___x_797_; lean_object* v___y_799_; lean_object* v___y_800_; lean_object* v___y_801_; lean_object* v___y_810_; 
v___x_796_ = lean_nat_add(v___x_766_, v_size_767_);
v___x_797_ = lean_nat_add(v___x_796_, v_size_768_);
lean_dec(v_size_768_);
if (lean_obj_tag(v_l_787_) == 0)
{
lean_object* v_size_818_; 
v_size_818_ = lean_ctor_get(v_l_787_, 0);
lean_inc(v_size_818_);
v___y_810_ = v_size_818_;
goto v___jp_809_;
}
else
{
lean_object* v___x_819_; 
v___x_819_ = lean_unsigned_to_nat(0u);
v___y_810_ = v___x_819_;
goto v___jp_809_;
}
v___jp_798_:
{
lean_object* v___x_802_; lean_object* v___x_804_; 
v___x_802_ = lean_nat_add(v___y_799_, v___y_801_);
lean_dec(v___y_801_);
lean_dec(v___y_799_);
if (v_isShared_795_ == 0)
{
lean_ctor_set(v___x_794_, 4, v_r_772_);
lean_ctor_set(v___x_794_, 3, v_r_788_);
lean_ctor_set(v___x_794_, 2, v_v_770_);
lean_ctor_set(v___x_794_, 1, v_k_769_);
lean_ctor_set(v___x_794_, 0, v___x_802_);
v___x_804_ = v___x_794_;
goto v_reusejp_803_;
}
else
{
lean_object* v_reuseFailAlloc_808_; 
v_reuseFailAlloc_808_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_808_, 0, v___x_802_);
lean_ctor_set(v_reuseFailAlloc_808_, 1, v_k_769_);
lean_ctor_set(v_reuseFailAlloc_808_, 2, v_v_770_);
lean_ctor_set(v_reuseFailAlloc_808_, 3, v_r_788_);
lean_ctor_set(v_reuseFailAlloc_808_, 4, v_r_772_);
v___x_804_ = v_reuseFailAlloc_808_;
goto v_reusejp_803_;
}
v_reusejp_803_:
{
lean_object* v___x_806_; 
if (v_isShared_783_ == 0)
{
lean_ctor_set(v___x_782_, 4, v___x_804_);
lean_ctor_set(v___x_782_, 3, v___y_800_);
lean_ctor_set(v___x_782_, 2, v_v_786_);
lean_ctor_set(v___x_782_, 1, v_k_785_);
lean_ctor_set(v___x_782_, 0, v___x_797_);
v___x_806_ = v___x_782_;
goto v_reusejp_805_;
}
else
{
lean_object* v_reuseFailAlloc_807_; 
v_reuseFailAlloc_807_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_807_, 0, v___x_797_);
lean_ctor_set(v_reuseFailAlloc_807_, 1, v_k_785_);
lean_ctor_set(v_reuseFailAlloc_807_, 2, v_v_786_);
lean_ctor_set(v_reuseFailAlloc_807_, 3, v___y_800_);
lean_ctor_set(v_reuseFailAlloc_807_, 4, v___x_804_);
v___x_806_ = v_reuseFailAlloc_807_;
goto v_reusejp_805_;
}
v_reusejp_805_:
{
return v___x_806_;
}
}
}
v___jp_809_:
{
lean_object* v___x_811_; lean_object* v___x_813_; 
v___x_811_ = lean_nat_add(v___x_796_, v___y_810_);
lean_dec(v___y_810_);
lean_dec(v___x_796_);
if (v_isShared_623_ == 0)
{
lean_ctor_set(v___x_622_, 4, v_l_787_);
lean_ctor_set(v___x_622_, 0, v___x_811_);
v___x_813_ = v___x_622_;
goto v_reusejp_812_;
}
else
{
lean_object* v_reuseFailAlloc_817_; 
v_reuseFailAlloc_817_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_817_, 0, v___x_811_);
lean_ctor_set(v_reuseFailAlloc_817_, 1, v_k_617_);
lean_ctor_set(v_reuseFailAlloc_817_, 2, v_v_618_);
lean_ctor_set(v_reuseFailAlloc_817_, 3, v_l_619_);
lean_ctor_set(v_reuseFailAlloc_817_, 4, v_l_787_);
v___x_813_ = v_reuseFailAlloc_817_;
goto v_reusejp_812_;
}
v_reusejp_812_:
{
lean_object* v___x_814_; 
v___x_814_ = lean_nat_add(v___x_766_, v_size_789_);
if (lean_obj_tag(v_r_788_) == 0)
{
lean_object* v_size_815_; 
v_size_815_ = lean_ctor_get(v_r_788_, 0);
lean_inc(v_size_815_);
v___y_799_ = v___x_814_;
v___y_800_ = v___x_813_;
v___y_801_ = v_size_815_;
goto v___jp_798_;
}
else
{
lean_object* v___x_816_; 
v___x_816_ = lean_unsigned_to_nat(0u);
v___y_799_ = v___x_814_;
v___y_800_ = v___x_813_;
v___y_801_ = v___x_816_;
goto v___jp_798_;
}
}
}
}
}
else
{
lean_object* v___x_826_; lean_object* v___x_827_; lean_object* v___x_828_; lean_object* v___x_830_; 
lean_del_object(v___x_622_);
v___x_826_ = lean_nat_add(v___x_766_, v_size_767_);
v___x_827_ = lean_nat_add(v___x_826_, v_size_768_);
lean_dec(v_size_768_);
v___x_828_ = lean_nat_add(v___x_826_, v_size_784_);
lean_dec(v___x_826_);
lean_inc_ref(v_l_619_);
if (v_isShared_783_ == 0)
{
lean_ctor_set(v___x_782_, 4, v_l_771_);
lean_ctor_set(v___x_782_, 3, v_l_619_);
lean_ctor_set(v___x_782_, 2, v_v_618_);
lean_ctor_set(v___x_782_, 1, v_k_617_);
lean_ctor_set(v___x_782_, 0, v___x_828_);
v___x_830_ = v___x_782_;
goto v_reusejp_829_;
}
else
{
lean_object* v_reuseFailAlloc_843_; 
v_reuseFailAlloc_843_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_843_, 0, v___x_828_);
lean_ctor_set(v_reuseFailAlloc_843_, 1, v_k_617_);
lean_ctor_set(v_reuseFailAlloc_843_, 2, v_v_618_);
lean_ctor_set(v_reuseFailAlloc_843_, 3, v_l_619_);
lean_ctor_set(v_reuseFailAlloc_843_, 4, v_l_771_);
v___x_830_ = v_reuseFailAlloc_843_;
goto v_reusejp_829_;
}
v_reusejp_829_:
{
lean_object* v___x_832_; uint8_t v_isShared_833_; uint8_t v_isSharedCheck_837_; 
v_isSharedCheck_837_ = !lean_is_exclusive(v_l_619_);
if (v_isSharedCheck_837_ == 0)
{
lean_object* v_unused_838_; lean_object* v_unused_839_; lean_object* v_unused_840_; lean_object* v_unused_841_; lean_object* v_unused_842_; 
v_unused_838_ = lean_ctor_get(v_l_619_, 4);
lean_dec(v_unused_838_);
v_unused_839_ = lean_ctor_get(v_l_619_, 3);
lean_dec(v_unused_839_);
v_unused_840_ = lean_ctor_get(v_l_619_, 2);
lean_dec(v_unused_840_);
v_unused_841_ = lean_ctor_get(v_l_619_, 1);
lean_dec(v_unused_841_);
v_unused_842_ = lean_ctor_get(v_l_619_, 0);
lean_dec(v_unused_842_);
v___x_832_ = v_l_619_;
v_isShared_833_ = v_isSharedCheck_837_;
goto v_resetjp_831_;
}
else
{
lean_dec(v_l_619_);
v___x_832_ = lean_box(0);
v_isShared_833_ = v_isSharedCheck_837_;
goto v_resetjp_831_;
}
v_resetjp_831_:
{
lean_object* v___x_835_; 
if (v_isShared_833_ == 0)
{
lean_ctor_set(v___x_832_, 4, v_r_772_);
lean_ctor_set(v___x_832_, 3, v___x_830_);
lean_ctor_set(v___x_832_, 2, v_v_770_);
lean_ctor_set(v___x_832_, 1, v_k_769_);
lean_ctor_set(v___x_832_, 0, v___x_827_);
v___x_835_ = v___x_832_;
goto v_reusejp_834_;
}
else
{
lean_object* v_reuseFailAlloc_836_; 
v_reuseFailAlloc_836_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_836_, 0, v___x_827_);
lean_ctor_set(v_reuseFailAlloc_836_, 1, v_k_769_);
lean_ctor_set(v_reuseFailAlloc_836_, 2, v_v_770_);
lean_ctor_set(v_reuseFailAlloc_836_, 3, v___x_830_);
lean_ctor_set(v_reuseFailAlloc_836_, 4, v_r_772_);
v___x_835_ = v_reuseFailAlloc_836_;
goto v_reusejp_834_;
}
v_reusejp_834_:
{
return v___x_835_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_850_; 
v_l_850_ = lean_ctor_get(v_impl_765_, 3);
lean_inc(v_l_850_);
if (lean_obj_tag(v_l_850_) == 0)
{
lean_object* v_r_851_; lean_object* v_k_852_; lean_object* v_v_853_; lean_object* v___x_855_; uint8_t v_isShared_856_; uint8_t v_isSharedCheck_876_; 
v_r_851_ = lean_ctor_get(v_impl_765_, 4);
v_k_852_ = lean_ctor_get(v_impl_765_, 1);
v_v_853_ = lean_ctor_get(v_impl_765_, 2);
v_isSharedCheck_876_ = !lean_is_exclusive(v_impl_765_);
if (v_isSharedCheck_876_ == 0)
{
lean_object* v_unused_877_; lean_object* v_unused_878_; 
v_unused_877_ = lean_ctor_get(v_impl_765_, 3);
lean_dec(v_unused_877_);
v_unused_878_ = lean_ctor_get(v_impl_765_, 0);
lean_dec(v_unused_878_);
v___x_855_ = v_impl_765_;
v_isShared_856_ = v_isSharedCheck_876_;
goto v_resetjp_854_;
}
else
{
lean_inc(v_r_851_);
lean_inc(v_v_853_);
lean_inc(v_k_852_);
lean_dec(v_impl_765_);
v___x_855_ = lean_box(0);
v_isShared_856_ = v_isSharedCheck_876_;
goto v_resetjp_854_;
}
v_resetjp_854_:
{
lean_object* v_k_857_; lean_object* v_v_858_; lean_object* v___x_860_; uint8_t v_isShared_861_; uint8_t v_isSharedCheck_872_; 
v_k_857_ = lean_ctor_get(v_l_850_, 1);
v_v_858_ = lean_ctor_get(v_l_850_, 2);
v_isSharedCheck_872_ = !lean_is_exclusive(v_l_850_);
if (v_isSharedCheck_872_ == 0)
{
lean_object* v_unused_873_; lean_object* v_unused_874_; lean_object* v_unused_875_; 
v_unused_873_ = lean_ctor_get(v_l_850_, 4);
lean_dec(v_unused_873_);
v_unused_874_ = lean_ctor_get(v_l_850_, 3);
lean_dec(v_unused_874_);
v_unused_875_ = lean_ctor_get(v_l_850_, 0);
lean_dec(v_unused_875_);
v___x_860_ = v_l_850_;
v_isShared_861_ = v_isSharedCheck_872_;
goto v_resetjp_859_;
}
else
{
lean_inc(v_v_858_);
lean_inc(v_k_857_);
lean_dec(v_l_850_);
v___x_860_ = lean_box(0);
v_isShared_861_ = v_isSharedCheck_872_;
goto v_resetjp_859_;
}
v_resetjp_859_:
{
lean_object* v___x_862_; lean_object* v___x_864_; 
v___x_862_ = lean_unsigned_to_nat(3u);
lean_inc_n(v_r_851_, 2);
if (v_isShared_861_ == 0)
{
lean_ctor_set(v___x_860_, 4, v_r_851_);
lean_ctor_set(v___x_860_, 3, v_r_851_);
lean_ctor_set(v___x_860_, 2, v_v_618_);
lean_ctor_set(v___x_860_, 1, v_k_617_);
lean_ctor_set(v___x_860_, 0, v___x_766_);
v___x_864_ = v___x_860_;
goto v_reusejp_863_;
}
else
{
lean_object* v_reuseFailAlloc_871_; 
v_reuseFailAlloc_871_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_871_, 0, v___x_766_);
lean_ctor_set(v_reuseFailAlloc_871_, 1, v_k_617_);
lean_ctor_set(v_reuseFailAlloc_871_, 2, v_v_618_);
lean_ctor_set(v_reuseFailAlloc_871_, 3, v_r_851_);
lean_ctor_set(v_reuseFailAlloc_871_, 4, v_r_851_);
v___x_864_ = v_reuseFailAlloc_871_;
goto v_reusejp_863_;
}
v_reusejp_863_:
{
lean_object* v___x_866_; 
lean_inc(v_r_851_);
if (v_isShared_856_ == 0)
{
lean_ctor_set(v___x_855_, 3, v_r_851_);
lean_ctor_set(v___x_855_, 0, v___x_766_);
v___x_866_ = v___x_855_;
goto v_reusejp_865_;
}
else
{
lean_object* v_reuseFailAlloc_870_; 
v_reuseFailAlloc_870_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_870_, 0, v___x_766_);
lean_ctor_set(v_reuseFailAlloc_870_, 1, v_k_852_);
lean_ctor_set(v_reuseFailAlloc_870_, 2, v_v_853_);
lean_ctor_set(v_reuseFailAlloc_870_, 3, v_r_851_);
lean_ctor_set(v_reuseFailAlloc_870_, 4, v_r_851_);
v___x_866_ = v_reuseFailAlloc_870_;
goto v_reusejp_865_;
}
v_reusejp_865_:
{
lean_object* v___x_868_; 
if (v_isShared_623_ == 0)
{
lean_ctor_set(v___x_622_, 4, v___x_866_);
lean_ctor_set(v___x_622_, 3, v___x_864_);
lean_ctor_set(v___x_622_, 2, v_v_858_);
lean_ctor_set(v___x_622_, 1, v_k_857_);
lean_ctor_set(v___x_622_, 0, v___x_862_);
v___x_868_ = v___x_622_;
goto v_reusejp_867_;
}
else
{
lean_object* v_reuseFailAlloc_869_; 
v_reuseFailAlloc_869_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_869_, 0, v___x_862_);
lean_ctor_set(v_reuseFailAlloc_869_, 1, v_k_857_);
lean_ctor_set(v_reuseFailAlloc_869_, 2, v_v_858_);
lean_ctor_set(v_reuseFailAlloc_869_, 3, v___x_864_);
lean_ctor_set(v_reuseFailAlloc_869_, 4, v___x_866_);
v___x_868_ = v_reuseFailAlloc_869_;
goto v_reusejp_867_;
}
v_reusejp_867_:
{
return v___x_868_;
}
}
}
}
}
}
else
{
lean_object* v_r_879_; 
v_r_879_ = lean_ctor_get(v_impl_765_, 4);
lean_inc(v_r_879_);
if (lean_obj_tag(v_r_879_) == 0)
{
lean_object* v_k_880_; lean_object* v_v_881_; lean_object* v___x_883_; uint8_t v_isShared_884_; uint8_t v_isSharedCheck_892_; 
v_k_880_ = lean_ctor_get(v_impl_765_, 1);
v_v_881_ = lean_ctor_get(v_impl_765_, 2);
v_isSharedCheck_892_ = !lean_is_exclusive(v_impl_765_);
if (v_isSharedCheck_892_ == 0)
{
lean_object* v_unused_893_; lean_object* v_unused_894_; lean_object* v_unused_895_; 
v_unused_893_ = lean_ctor_get(v_impl_765_, 4);
lean_dec(v_unused_893_);
v_unused_894_ = lean_ctor_get(v_impl_765_, 3);
lean_dec(v_unused_894_);
v_unused_895_ = lean_ctor_get(v_impl_765_, 0);
lean_dec(v_unused_895_);
v___x_883_ = v_impl_765_;
v_isShared_884_ = v_isSharedCheck_892_;
goto v_resetjp_882_;
}
else
{
lean_inc(v_v_881_);
lean_inc(v_k_880_);
lean_dec(v_impl_765_);
v___x_883_ = lean_box(0);
v_isShared_884_ = v_isSharedCheck_892_;
goto v_resetjp_882_;
}
v_resetjp_882_:
{
lean_object* v___x_885_; lean_object* v___x_887_; 
v___x_885_ = lean_unsigned_to_nat(3u);
if (v_isShared_884_ == 0)
{
lean_ctor_set(v___x_883_, 4, v_l_850_);
lean_ctor_set(v___x_883_, 2, v_v_618_);
lean_ctor_set(v___x_883_, 1, v_k_617_);
lean_ctor_set(v___x_883_, 0, v___x_766_);
v___x_887_ = v___x_883_;
goto v_reusejp_886_;
}
else
{
lean_object* v_reuseFailAlloc_891_; 
v_reuseFailAlloc_891_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_891_, 0, v___x_766_);
lean_ctor_set(v_reuseFailAlloc_891_, 1, v_k_617_);
lean_ctor_set(v_reuseFailAlloc_891_, 2, v_v_618_);
lean_ctor_set(v_reuseFailAlloc_891_, 3, v_l_850_);
lean_ctor_set(v_reuseFailAlloc_891_, 4, v_l_850_);
v___x_887_ = v_reuseFailAlloc_891_;
goto v_reusejp_886_;
}
v_reusejp_886_:
{
lean_object* v___x_889_; 
if (v_isShared_623_ == 0)
{
lean_ctor_set(v___x_622_, 4, v_r_879_);
lean_ctor_set(v___x_622_, 3, v___x_887_);
lean_ctor_set(v___x_622_, 2, v_v_881_);
lean_ctor_set(v___x_622_, 1, v_k_880_);
lean_ctor_set(v___x_622_, 0, v___x_885_);
v___x_889_ = v___x_622_;
goto v_reusejp_888_;
}
else
{
lean_object* v_reuseFailAlloc_890_; 
v_reuseFailAlloc_890_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_890_, 0, v___x_885_);
lean_ctor_set(v_reuseFailAlloc_890_, 1, v_k_880_);
lean_ctor_set(v_reuseFailAlloc_890_, 2, v_v_881_);
lean_ctor_set(v_reuseFailAlloc_890_, 3, v___x_887_);
lean_ctor_set(v_reuseFailAlloc_890_, 4, v_r_879_);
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
lean_object* v___x_896_; lean_object* v___x_898_; 
v___x_896_ = lean_unsigned_to_nat(2u);
if (v_isShared_623_ == 0)
{
lean_ctor_set(v___x_622_, 4, v_impl_765_);
lean_ctor_set(v___x_622_, 3, v_r_879_);
lean_ctor_set(v___x_622_, 0, v___x_896_);
v___x_898_ = v___x_622_;
goto v_reusejp_897_;
}
else
{
lean_object* v_reuseFailAlloc_899_; 
v_reuseFailAlloc_899_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_899_, 0, v___x_896_);
lean_ctor_set(v_reuseFailAlloc_899_, 1, v_k_617_);
lean_ctor_set(v_reuseFailAlloc_899_, 2, v_v_618_);
lean_ctor_set(v_reuseFailAlloc_899_, 3, v_r_879_);
lean_ctor_set(v_reuseFailAlloc_899_, 4, v_impl_765_);
v___x_898_ = v_reuseFailAlloc_899_;
goto v_reusejp_897_;
}
v_reusejp_897_:
{
return v___x_898_;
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
lean_object* v___x_901_; lean_object* v___x_902_; 
v___x_901_ = lean_unsigned_to_nat(1u);
v___x_902_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_902_, 0, v___x_901_);
lean_ctor_set(v___x_902_, 1, v_k_613_);
lean_ctor_set(v___x_902_, 2, v_v_614_);
lean_ctor_set(v___x_902_, 3, v_t_615_);
lean_ctor_set(v___x_902_, 4, v_t_615_);
return v___x_902_;
}
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_instSingletonFVarIdFVarIdSet_spec__0___redArg(lean_object* v_k_903_, lean_object* v_t_904_){
_start:
{
if (lean_obj_tag(v_t_904_) == 0)
{
lean_object* v_k_905_; lean_object* v_l_906_; lean_object* v_r_907_; uint8_t v___x_908_; 
v_k_905_ = lean_ctor_get(v_t_904_, 1);
v_l_906_ = lean_ctor_get(v_t_904_, 3);
v_r_907_ = lean_ctor_get(v_t_904_, 4);
v___x_908_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_k_903_, v_k_905_);
switch(v___x_908_)
{
case 0:
{
v_t_904_ = v_l_906_;
goto _start;
}
case 1:
{
uint8_t v___x_910_; 
v___x_910_ = 1;
return v___x_910_;
}
default: 
{
v_t_904_ = v_r_907_;
goto _start;
}
}
}
else
{
uint8_t v___x_912_; 
v___x_912_ = 0;
return v___x_912_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_instSingletonFVarIdFVarIdSet_spec__0___redArg___boxed(lean_object* v_k_913_, lean_object* v_t_914_){
_start:
{
uint8_t v_res_915_; lean_object* v_r_916_; 
v_res_915_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_instSingletonFVarIdFVarIdSet_spec__0___redArg(v_k_913_, v_t_914_);
lean_dec(v_t_914_);
lean_dec(v_k_913_);
v_r_916_ = lean_box(v_res_915_);
return v_r_916_;
}
}
LEAN_EXPORT lean_object* l_Lean_instSingletonFVarIdFVarIdSet___lam__0(lean_object* v___y_917_){
_start:
{
lean_object* v___x_918_; uint8_t v___x_919_; 
v___x_918_ = lean_box(1);
v___x_919_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_instSingletonFVarIdFVarIdSet_spec__0___redArg(v___y_917_, v___x_918_);
if (v___x_919_ == 0)
{
lean_object* v___x_920_; lean_object* v___x_921_; 
v___x_920_ = lean_box(0);
v___x_921_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_instSingletonFVarIdFVarIdSet_spec__1___redArg(v___y_917_, v___x_920_, v___x_918_);
return v___x_921_;
}
else
{
lean_dec(v___y_917_);
return v___x_918_;
}
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_instSingletonFVarIdFVarIdSet_spec__0(lean_object* v_00_u03b2_924_, lean_object* v_k_925_, lean_object* v_t_926_){
_start:
{
uint8_t v___x_927_; 
v___x_927_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_instSingletonFVarIdFVarIdSet_spec__0___redArg(v_k_925_, v_t_926_);
return v___x_927_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_instSingletonFVarIdFVarIdSet_spec__0___boxed(lean_object* v_00_u03b2_928_, lean_object* v_k_929_, lean_object* v_t_930_){
_start:
{
uint8_t v_res_931_; lean_object* v_r_932_; 
v_res_931_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_instSingletonFVarIdFVarIdSet_spec__0(v_00_u03b2_928_, v_k_929_, v_t_930_);
lean_dec(v_t_930_);
lean_dec(v_k_929_);
v_r_932_ = lean_box(v_res_931_);
return v_r_932_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_instSingletonFVarIdFVarIdSet_spec__1(lean_object* v_00_u03b2_933_, lean_object* v_k_934_, lean_object* v_v_935_, lean_object* v_t_936_, lean_object* v_hl_937_){
_start:
{
lean_object* v___x_938_; 
v___x_938_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_instSingletonFVarIdFVarIdSet_spec__1___redArg(v_k_934_, v_v_935_, v_t_936_);
return v___x_938_;
}
}
LEAN_EXPORT lean_object* l_Lean_instForInFVarIdSetFVarIdOfMonad___aux__1___redArg___lam__0(lean_object* v_f_939_, lean_object* v_a_940_, lean_object* v_b_941_, lean_object* v_c_942_){
_start:
{
lean_object* v___x_943_; 
v___x_943_ = lean_apply_2(v_f_939_, v_a_940_, v_c_942_);
return v___x_943_;
}
}
LEAN_EXPORT lean_object* l_Lean_instForInFVarIdSetFVarIdOfMonad___aux__1___redArg___lam__1(lean_object* v___f_944_, lean_object* v_____do__lift_945_){
_start:
{
lean_object* v_a_946_; lean_object* v___x_947_; 
v_a_946_ = lean_ctor_get(v_____do__lift_945_, 0);
lean_inc(v_a_946_);
lean_dec_ref(v_____do__lift_945_);
v___x_947_ = lean_apply_2(v___f_944_, lean_box(0), v_a_946_);
return v___x_947_;
}
}
LEAN_EXPORT lean_object* l_Lean_instForInFVarIdSetFVarIdOfMonad___aux__1___redArg(lean_object* v_inst_948_, lean_object* v_m_949_, lean_object* v_init_950_, lean_object* v_f_951_){
_start:
{
lean_object* v_toApplicative_952_; lean_object* v_toBind_953_; lean_object* v___f_954_; lean_object* v___f_955_; lean_object* v___f_956_; lean_object* v___f_957_; lean_object* v___f_958_; lean_object* v___f_959_; lean_object* v___f_960_; lean_object* v___x_961_; lean_object* v___x_962_; 
v_toApplicative_952_ = lean_ctor_get(v_inst_948_, 0);
lean_inc_ref(v_toApplicative_952_);
v_toBind_953_ = lean_ctor_get(v_inst_948_, 1);
lean_inc_n(v_toBind_953_, 2);
lean_dec_ref(v_inst_948_);
v___f_954_ = lean_ctor_get(v_toApplicative_952_, 0);
lean_inc_ref(v___f_954_);
v___f_955_ = lean_ctor_get(v_toApplicative_952_, 1);
lean_inc_n(v___f_955_, 2);
v___f_956_ = lean_ctor_get(v_toApplicative_952_, 2);
lean_inc(v___f_956_);
v___f_957_ = lean_ctor_get(v_toApplicative_952_, 3);
lean_inc(v___f_957_);
v___f_958_ = lean_ctor_get(v_toApplicative_952_, 4);
lean_inc(v___f_958_);
lean_dec_ref(v_toApplicative_952_);
v___f_959_ = lean_alloc_closure((void*)(l_Lean_instForInFVarIdSetFVarIdOfMonad___aux__1___redArg___lam__0), 4, 1);
lean_closure_set(v___f_959_, 0, v_f_951_);
v___f_960_ = lean_alloc_closure((void*)(l_Lean_instForInFVarIdSetFVarIdOfMonad___aux__1___redArg___lam__1), 2, 1);
lean_closure_set(v___f_960_, 0, v___f_955_);
v___x_961_ = l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg(v___f_954_, v___f_955_, v___f_956_, v___f_957_, v___f_958_, v_toBind_953_, v___f_959_, v_init_950_, v_m_949_);
v___x_962_ = lean_apply_4(v_toBind_953_, lean_box(0), lean_box(0), v___x_961_, v___f_960_);
return v___x_962_;
}
}
LEAN_EXPORT lean_object* l_Lean_instForInFVarIdSetFVarIdOfMonad___aux__1(lean_object* v_m_963_, lean_object* v_inst_964_, lean_object* v_00_u03b2_965_, lean_object* v_m_966_, lean_object* v_init_967_, lean_object* v_f_968_){
_start:
{
lean_object* v_toApplicative_969_; lean_object* v_toBind_970_; lean_object* v___f_971_; lean_object* v___f_972_; lean_object* v___f_973_; lean_object* v___f_974_; lean_object* v___f_975_; lean_object* v___f_976_; lean_object* v___f_977_; lean_object* v___x_978_; lean_object* v___x_979_; 
v_toApplicative_969_ = lean_ctor_get(v_inst_964_, 0);
lean_inc_ref(v_toApplicative_969_);
v_toBind_970_ = lean_ctor_get(v_inst_964_, 1);
lean_inc_n(v_toBind_970_, 2);
lean_dec_ref(v_inst_964_);
v___f_971_ = lean_ctor_get(v_toApplicative_969_, 0);
lean_inc_ref(v___f_971_);
v___f_972_ = lean_ctor_get(v_toApplicative_969_, 1);
lean_inc_n(v___f_972_, 2);
v___f_973_ = lean_ctor_get(v_toApplicative_969_, 2);
lean_inc(v___f_973_);
v___f_974_ = lean_ctor_get(v_toApplicative_969_, 3);
lean_inc(v___f_974_);
v___f_975_ = lean_ctor_get(v_toApplicative_969_, 4);
lean_inc(v___f_975_);
lean_dec_ref(v_toApplicative_969_);
v___f_976_ = lean_alloc_closure((void*)(l_Lean_instForInFVarIdSetFVarIdOfMonad___aux__1___redArg___lam__0), 4, 1);
lean_closure_set(v___f_976_, 0, v_f_968_);
v___f_977_ = lean_alloc_closure((void*)(l_Lean_instForInFVarIdSetFVarIdOfMonad___aux__1___redArg___lam__1), 2, 1);
lean_closure_set(v___f_977_, 0, v___f_972_);
v___x_978_ = l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg(v___f_971_, v___f_972_, v___f_973_, v___f_974_, v___f_975_, v_toBind_970_, v___f_976_, v_init_967_, v_m_966_);
v___x_979_ = lean_apply_4(v_toBind_970_, lean_box(0), lean_box(0), v___x_978_, v___f_977_);
return v___x_979_;
}
}
LEAN_EXPORT lean_object* l_Lean_instForInFVarIdSetFVarIdOfMonad___redArg(lean_object* v_inst_980_){
_start:
{
lean_object* v___x_981_; 
v___x_981_ = lean_alloc_closure((void*)(l_Lean_instForInFVarIdSetFVarIdOfMonad___aux__1), 6, 2);
lean_closure_set(v___x_981_, 0, lean_box(0));
lean_closure_set(v___x_981_, 1, v_inst_980_);
return v___x_981_;
}
}
LEAN_EXPORT lean_object* l_Lean_instForInFVarIdSetFVarIdOfMonad(lean_object* v_m_982_, lean_object* v_inst_983_){
_start:
{
lean_object* v___x_984_; 
v___x_984_ = lean_alloc_closure((void*)(l_Lean_instForInFVarIdSetFVarIdOfMonad___aux__1), 6, 2);
lean_closure_set(v___x_984_, 0, lean_box(0));
lean_closure_set(v___x_984_, 1, v_inst_983_);
return v___x_984_;
}
}
LEAN_EXPORT lean_object* l_Lean_FVarIdSet_insert(lean_object* v_s_985_, lean_object* v_fvarId_986_){
_start:
{
uint8_t v___x_987_; 
v___x_987_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_instSingletonFVarIdFVarIdSet_spec__0___redArg(v_fvarId_986_, v_s_985_);
if (v___x_987_ == 0)
{
lean_object* v___x_988_; lean_object* v___x_989_; 
v___x_988_ = lean_box(0);
v___x_989_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_instSingletonFVarIdFVarIdSet_spec__1___redArg(v_fvarId_986_, v___x_988_, v_s_985_);
return v___x_989_;
}
else
{
lean_dec(v_fvarId_986_);
return v_s_985_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_FVarIdSet_union_spec__0_spec__0(lean_object* v_init_990_, lean_object* v_x_991_){
_start:
{
if (lean_obj_tag(v_x_991_) == 0)
{
lean_object* v_k_992_; lean_object* v_l_993_; lean_object* v_r_994_; lean_object* v___x_995_; lean_object* v___x_996_; 
v_k_992_ = lean_ctor_get(v_x_991_, 1);
lean_inc(v_k_992_);
v_l_993_ = lean_ctor_get(v_x_991_, 3);
lean_inc(v_l_993_);
v_r_994_ = lean_ctor_get(v_x_991_, 4);
lean_inc(v_r_994_);
lean_dec_ref_known(v_x_991_, 5);
v___x_995_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_FVarIdSet_union_spec__0_spec__0(v_init_990_, v_l_993_);
v___x_996_ = l_Lean_FVarIdSet_insert(v___x_995_, v_k_992_);
v_init_990_ = v___x_996_;
v_x_991_ = v_r_994_;
goto _start;
}
else
{
return v_init_990_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_FVarIdSet_union(lean_object* v_vs_u2081_998_, lean_object* v_vs_u2082_999_){
_start:
{
lean_object* v___x_1000_; 
v___x_1000_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_FVarIdSet_union_spec__0_spec__0(v_vs_u2082_999_, v_vs_u2081_998_);
return v___x_1000_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Lean_FVarIdSet_union_spec__0(lean_object* v_init_1001_, lean_object* v_t_1002_){
_start:
{
lean_object* v___x_1003_; 
v___x_1003_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_FVarIdSet_union_spec__0_spec__0(v_init_1001_, v_t_1002_);
return v___x_1003_;
}
}
LEAN_EXPORT lean_object* l_Lean_FVarIdSet_ofList(lean_object* v_l_1004_){
_start:
{
lean_object* v___f_1005_; lean_object* v___x_1006_; 
v___f_1005_ = ((lean_object*)(l_Lean_instSingletonFVarIdFVarIdSet___aux__1___closed__0));
v___x_1006_ = l_Std_TreeSet_ofList___redArg(v_l_1004_, v___f_1005_);
return v___x_1006_;
}
}
LEAN_EXPORT lean_object* l_Lean_FVarIdSet_ofList___boxed(lean_object* v_l_1007_){
_start:
{
lean_object* v_res_1008_; 
v_res_1008_ = l_Lean_FVarIdSet_ofList(v_l_1007_);
lean_dec(v_l_1007_);
return v_res_1008_;
}
}
LEAN_EXPORT lean_object* l_Lean_FVarIdSet_ofArray(lean_object* v_l_1009_){
_start:
{
lean_object* v___f_1010_; lean_object* v___x_1011_; 
v___f_1010_ = ((lean_object*)(l_Lean_instSingletonFVarIdFVarIdSet___aux__1___closed__0));
v___x_1011_ = l_Std_TreeSet_ofArray___redArg(v_l_1009_, v___f_1010_);
return v___x_1011_;
}
}
LEAN_EXPORT lean_object* l_Lean_FVarIdSet_ofArray___boxed(lean_object* v_l_1012_){
_start:
{
lean_object* v_res_1013_; 
v_res_1013_ = l_Lean_FVarIdSet_ofArray(v_l_1012_);
lean_dec_ref(v_l_1012_);
return v_res_1013_;
}
}
static lean_object* _init_l_Lean_instInhabitedFVarIdHashSet___aux__1___closed__0(void){
_start:
{
lean_object* v___x_1014_; lean_object* v___x_1015_; lean_object* v___x_1016_; 
v___x_1014_ = lean_box(0);
v___x_1015_ = lean_unsigned_to_nat(16u);
v___x_1016_ = lean_mk_array(v___x_1015_, v___x_1014_);
return v___x_1016_;
}
}
static lean_object* _init_l_Lean_instInhabitedFVarIdHashSet___aux__1___closed__1(void){
_start:
{
lean_object* v___x_1017_; lean_object* v___x_1018_; lean_object* v___x_1019_; 
v___x_1017_ = lean_obj_once(&l_Lean_instInhabitedFVarIdHashSet___aux__1___closed__0, &l_Lean_instInhabitedFVarIdHashSet___aux__1___closed__0_once, _init_l_Lean_instInhabitedFVarIdHashSet___aux__1___closed__0);
v___x_1018_ = lean_unsigned_to_nat(0u);
v___x_1019_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1019_, 0, v___x_1018_);
lean_ctor_set(v___x_1019_, 1, v___x_1017_);
return v___x_1019_;
}
}
static lean_object* _init_l_Lean_instInhabitedFVarIdHashSet___aux__1(void){
_start:
{
lean_object* v___x_1020_; 
v___x_1020_ = lean_obj_once(&l_Lean_instInhabitedFVarIdHashSet___aux__1___closed__1, &l_Lean_instInhabitedFVarIdHashSet___aux__1___closed__1_once, _init_l_Lean_instInhabitedFVarIdHashSet___aux__1___closed__1);
return v___x_1020_;
}
}
static lean_object* _init_l_Lean_instInhabitedFVarIdHashSet(void){
_start:
{
lean_object* v___x_1021_; 
v___x_1021_ = lean_obj_once(&l_Lean_instInhabitedFVarIdHashSet___aux__1___closed__1, &l_Lean_instInhabitedFVarIdHashSet___aux__1___closed__1_once, _init_l_Lean_instInhabitedFVarIdHashSet___aux__1___closed__1);
return v___x_1021_;
}
}
static lean_object* _init_l_Lean_instEmptyCollectionFVarIdHashSet___aux__1(void){
_start:
{
lean_object* v___x_1022_; 
v___x_1022_ = lean_obj_once(&l_Lean_instInhabitedFVarIdHashSet___aux__1___closed__1, &l_Lean_instInhabitedFVarIdHashSet___aux__1___closed__1_once, _init_l_Lean_instInhabitedFVarIdHashSet___aux__1___closed__1);
return v___x_1022_;
}
}
static lean_object* _init_l_Lean_instEmptyCollectionFVarIdHashSet(void){
_start:
{
lean_object* v___x_1023_; 
v___x_1023_ = lean_obj_once(&l_Lean_instInhabitedFVarIdHashSet___aux__1___closed__1, &l_Lean_instInhabitedFVarIdHashSet___aux__1___closed__1_once, _init_l_Lean_instInhabitedFVarIdHashSet___aux__1___closed__1);
return v___x_1023_;
}
}
LEAN_EXPORT lean_object* l_Lean_FVarIdMap_insert___redArg(lean_object* v_s_1024_, lean_object* v_fvarId_1025_, lean_object* v_a_1026_){
_start:
{
lean_object* v___x_1027_; 
v___x_1027_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_instSingletonFVarIdFVarIdSet_spec__1___redArg(v_fvarId_1025_, v_a_1026_, v_s_1024_);
return v___x_1027_;
}
}
LEAN_EXPORT lean_object* l_Lean_FVarIdMap_insert(lean_object* v_00_u03b1_1028_, lean_object* v_s_1029_, lean_object* v_fvarId_1030_, lean_object* v_a_1031_){
_start:
{
lean_object* v___x_1032_; 
v___x_1032_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_instSingletonFVarIdFVarIdSet_spec__1___redArg(v_fvarId_1030_, v_a_1031_, v_s_1029_);
return v___x_1032_;
}
}
LEAN_EXPORT lean_object* l_Lean_instEmptyCollectionFVarIdMap___aux__1___redArg(){
_start:
{
lean_object* v___x_1034_; 
v___x_1034_ = lean_box(1);
return v___x_1034_;
}
}
LEAN_EXPORT lean_object* l_Lean_instEmptyCollectionFVarIdMap___aux__1___redArg___boxed(lean_object* v___dummy_1035_){
_start:
{
lean_object* v_res_1036_; 
v_res_1036_ = l_Lean_instEmptyCollectionFVarIdMap___aux__1___redArg();
return v_res_1036_;
}
}
LEAN_EXPORT lean_object* l_Lean_instEmptyCollectionFVarIdMap___aux__1(lean_object* v_00_u03b1_1037_){
_start:
{
lean_object* v___x_1038_; 
v___x_1038_ = lean_box(1);
return v___x_1038_;
}
}
LEAN_EXPORT lean_object* l_Lean_instEmptyCollectionFVarIdMap___redArg(){
_start:
{
lean_object* v___x_1040_; 
v___x_1040_ = lean_box(1);
return v___x_1040_;
}
}
LEAN_EXPORT lean_object* l_Lean_instEmptyCollectionFVarIdMap___redArg___boxed(lean_object* v___dummy_1041_){
_start:
{
lean_object* v_res_1042_; 
v_res_1042_ = l_Lean_instEmptyCollectionFVarIdMap___redArg();
return v_res_1042_;
}
}
LEAN_EXPORT lean_object* l_Lean_instEmptyCollectionFVarIdMap(lean_object* v_00_u03b1_1043_){
_start:
{
lean_object* v___x_1044_; 
v___x_1044_ = lean_box(1);
return v___x_1044_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedFVarIdMap___redArg(){
_start:
{
lean_object* v___x_1046_; 
v___x_1046_ = lean_box(1);
return v___x_1046_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedFVarIdMap___redArg___boxed(lean_object* v___dummy_1047_){
_start:
{
lean_object* v_res_1048_; 
v_res_1048_ = l_Lean_instInhabitedFVarIdMap___redArg();
return v_res_1048_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedFVarIdMap(lean_object* v_00_u03b1_1049_){
_start:
{
lean_object* v___x_1050_; 
v___x_1050_ = lean_box(1);
return v___x_1050_;
}
}
static lean_object* _init_l_Lean_instInhabitedMVarId_default(void){
_start:
{
lean_object* v___x_1051_; 
v___x_1051_ = lean_box(0);
return v___x_1051_;
}
}
static lean_object* _init_l_Lean_instInhabitedMVarId(void){
_start:
{
lean_object* v___x_1052_; 
v___x_1052_ = lean_box(0);
return v___x_1052_;
}
}
LEAN_EXPORT uint8_t l_Lean_instBEqMVarId_beq(lean_object* v_x_1053_, lean_object* v_x_1054_){
_start:
{
uint8_t v___x_1055_; 
v___x_1055_ = lean_name_eq(v_x_1053_, v_x_1054_);
return v___x_1055_;
}
}
LEAN_EXPORT lean_object* l_Lean_instBEqMVarId_beq___boxed(lean_object* v_x_1056_, lean_object* v_x_1057_){
_start:
{
uint8_t v_res_1058_; lean_object* v_r_1059_; 
v_res_1058_ = l_Lean_instBEqMVarId_beq(v_x_1056_, v_x_1057_);
lean_dec(v_x_1057_);
lean_dec(v_x_1056_);
v_r_1059_ = lean_box(v_res_1058_);
return v_r_1059_;
}
}
LEAN_EXPORT uint64_t l_Lean_instHashableMVarId_hash(lean_object* v_x_1062_){
_start:
{
uint64_t v___x_1063_; 
v___x_1063_ = 0ULL;
if (lean_obj_tag(v_x_1062_) == 0)
{
uint64_t v___x_1064_; 
v___x_1064_ = 8934034000889494153ULL;
return v___x_1064_;
}
else
{
uint64_t v_hash_1065_; uint64_t v___x_1066_; 
v_hash_1065_ = lean_ctor_get_uint64(v_x_1062_, sizeof(void*)*2);
v___x_1066_ = lean_uint64_mix_hash(v___x_1063_, v_hash_1065_);
return v___x_1066_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_instHashableMVarId_hash___boxed(lean_object* v_x_1067_){
_start:
{
uint64_t v_res_1068_; lean_object* v_r_1069_; 
v_res_1068_ = l_Lean_instHashableMVarId_hash(v_x_1067_);
lean_dec(v_x_1067_);
v_r_1069_ = lean_box_uint64(v_res_1068_);
return v_r_1069_;
}
}
static lean_object* _init_l_Lean_instInhabitedMVarIdSet___aux__1(void){
_start:
{
lean_object* v___x_1073_; 
v___x_1073_ = lean_box(1);
return v___x_1073_;
}
}
static lean_object* _init_l_Lean_instInhabitedMVarIdSet(void){
_start:
{
lean_object* v___x_1074_; 
v___x_1074_ = lean_box(1);
return v___x_1074_;
}
}
static lean_object* _init_l_Lean_instEmptyCollectionMVarIdSet___aux__1(void){
_start:
{
lean_object* v___x_1075_; 
v___x_1075_ = lean_box(1);
return v___x_1075_;
}
}
static lean_object* _init_l_Lean_instEmptyCollectionMVarIdSet(void){
_start:
{
lean_object* v___x_1076_; 
v___x_1076_ = lean_box(1);
return v___x_1076_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_MVarIdSet_insert_spec__0___redArg(lean_object* v_k_1077_, lean_object* v_t_1078_){
_start:
{
if (lean_obj_tag(v_t_1078_) == 0)
{
lean_object* v_k_1079_; lean_object* v_l_1080_; lean_object* v_r_1081_; uint8_t v___x_1082_; 
v_k_1079_ = lean_ctor_get(v_t_1078_, 1);
v_l_1080_ = lean_ctor_get(v_t_1078_, 3);
v_r_1081_ = lean_ctor_get(v_t_1078_, 4);
v___x_1082_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_k_1077_, v_k_1079_);
switch(v___x_1082_)
{
case 0:
{
v_t_1078_ = v_l_1080_;
goto _start;
}
case 1:
{
uint8_t v___x_1084_; 
v___x_1084_ = 1;
return v___x_1084_;
}
default: 
{
v_t_1078_ = v_r_1081_;
goto _start;
}
}
}
else
{
uint8_t v___x_1086_; 
v___x_1086_ = 0;
return v___x_1086_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_MVarIdSet_insert_spec__0___redArg___boxed(lean_object* v_k_1087_, lean_object* v_t_1088_){
_start:
{
uint8_t v_res_1089_; lean_object* v_r_1090_; 
v_res_1089_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_MVarIdSet_insert_spec__0___redArg(v_k_1087_, v_t_1088_);
lean_dec(v_t_1088_);
lean_dec(v_k_1087_);
v_r_1090_ = lean_box(v_res_1089_);
return v_r_1090_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_MVarIdSet_insert_spec__1___redArg(lean_object* v_k_1091_, lean_object* v_v_1092_, lean_object* v_t_1093_){
_start:
{
if (lean_obj_tag(v_t_1093_) == 0)
{
lean_object* v_size_1094_; lean_object* v_k_1095_; lean_object* v_v_1096_; lean_object* v_l_1097_; lean_object* v_r_1098_; lean_object* v___x_1100_; uint8_t v_isShared_1101_; uint8_t v_isSharedCheck_1378_; 
v_size_1094_ = lean_ctor_get(v_t_1093_, 0);
v_k_1095_ = lean_ctor_get(v_t_1093_, 1);
v_v_1096_ = lean_ctor_get(v_t_1093_, 2);
v_l_1097_ = lean_ctor_get(v_t_1093_, 3);
v_r_1098_ = lean_ctor_get(v_t_1093_, 4);
v_isSharedCheck_1378_ = !lean_is_exclusive(v_t_1093_);
if (v_isSharedCheck_1378_ == 0)
{
v___x_1100_ = v_t_1093_;
v_isShared_1101_ = v_isSharedCheck_1378_;
goto v_resetjp_1099_;
}
else
{
lean_inc(v_r_1098_);
lean_inc(v_l_1097_);
lean_inc(v_v_1096_);
lean_inc(v_k_1095_);
lean_inc(v_size_1094_);
lean_dec(v_t_1093_);
v___x_1100_ = lean_box(0);
v_isShared_1101_ = v_isSharedCheck_1378_;
goto v_resetjp_1099_;
}
v_resetjp_1099_:
{
uint8_t v___x_1102_; 
v___x_1102_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_k_1091_, v_k_1095_);
switch(v___x_1102_)
{
case 0:
{
lean_object* v_impl_1103_; lean_object* v___x_1104_; 
lean_dec(v_size_1094_);
v_impl_1103_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_MVarIdSet_insert_spec__1___redArg(v_k_1091_, v_v_1092_, v_l_1097_);
v___x_1104_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_r_1098_) == 0)
{
lean_object* v_size_1105_; lean_object* v_size_1106_; lean_object* v_k_1107_; lean_object* v_v_1108_; lean_object* v_l_1109_; lean_object* v_r_1110_; lean_object* v___x_1111_; lean_object* v___x_1112_; uint8_t v___x_1113_; 
v_size_1105_ = lean_ctor_get(v_r_1098_, 0);
v_size_1106_ = lean_ctor_get(v_impl_1103_, 0);
v_k_1107_ = lean_ctor_get(v_impl_1103_, 1);
v_v_1108_ = lean_ctor_get(v_impl_1103_, 2);
v_l_1109_ = lean_ctor_get(v_impl_1103_, 3);
v_r_1110_ = lean_ctor_get(v_impl_1103_, 4);
lean_inc(v_r_1110_);
v___x_1111_ = lean_unsigned_to_nat(3u);
v___x_1112_ = lean_nat_mul(v___x_1111_, v_size_1105_);
v___x_1113_ = lean_nat_dec_lt(v___x_1112_, v_size_1106_);
lean_dec(v___x_1112_);
if (v___x_1113_ == 0)
{
lean_object* v___x_1114_; lean_object* v___x_1115_; lean_object* v___x_1117_; 
lean_dec(v_r_1110_);
v___x_1114_ = lean_nat_add(v___x_1104_, v_size_1106_);
v___x_1115_ = lean_nat_add(v___x_1114_, v_size_1105_);
lean_dec(v___x_1114_);
if (v_isShared_1101_ == 0)
{
lean_ctor_set(v___x_1100_, 3, v_impl_1103_);
lean_ctor_set(v___x_1100_, 0, v___x_1115_);
v___x_1117_ = v___x_1100_;
goto v_reusejp_1116_;
}
else
{
lean_object* v_reuseFailAlloc_1118_; 
v_reuseFailAlloc_1118_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1118_, 0, v___x_1115_);
lean_ctor_set(v_reuseFailAlloc_1118_, 1, v_k_1095_);
lean_ctor_set(v_reuseFailAlloc_1118_, 2, v_v_1096_);
lean_ctor_set(v_reuseFailAlloc_1118_, 3, v_impl_1103_);
lean_ctor_set(v_reuseFailAlloc_1118_, 4, v_r_1098_);
v___x_1117_ = v_reuseFailAlloc_1118_;
goto v_reusejp_1116_;
}
v_reusejp_1116_:
{
return v___x_1117_;
}
}
else
{
lean_object* v___x_1120_; uint8_t v_isShared_1121_; uint8_t v_isSharedCheck_1184_; 
lean_inc(v_l_1109_);
lean_inc(v_v_1108_);
lean_inc(v_k_1107_);
lean_inc(v_size_1106_);
v_isSharedCheck_1184_ = !lean_is_exclusive(v_impl_1103_);
if (v_isSharedCheck_1184_ == 0)
{
lean_object* v_unused_1185_; lean_object* v_unused_1186_; lean_object* v_unused_1187_; lean_object* v_unused_1188_; lean_object* v_unused_1189_; 
v_unused_1185_ = lean_ctor_get(v_impl_1103_, 4);
lean_dec(v_unused_1185_);
v_unused_1186_ = lean_ctor_get(v_impl_1103_, 3);
lean_dec(v_unused_1186_);
v_unused_1187_ = lean_ctor_get(v_impl_1103_, 2);
lean_dec(v_unused_1187_);
v_unused_1188_ = lean_ctor_get(v_impl_1103_, 1);
lean_dec(v_unused_1188_);
v_unused_1189_ = lean_ctor_get(v_impl_1103_, 0);
lean_dec(v_unused_1189_);
v___x_1120_ = v_impl_1103_;
v_isShared_1121_ = v_isSharedCheck_1184_;
goto v_resetjp_1119_;
}
else
{
lean_dec(v_impl_1103_);
v___x_1120_ = lean_box(0);
v_isShared_1121_ = v_isSharedCheck_1184_;
goto v_resetjp_1119_;
}
v_resetjp_1119_:
{
lean_object* v_size_1122_; lean_object* v_size_1123_; lean_object* v_k_1124_; lean_object* v_v_1125_; lean_object* v_l_1126_; lean_object* v_r_1127_; lean_object* v___x_1128_; lean_object* v___x_1129_; uint8_t v___x_1130_; 
v_size_1122_ = lean_ctor_get(v_l_1109_, 0);
v_size_1123_ = lean_ctor_get(v_r_1110_, 0);
v_k_1124_ = lean_ctor_get(v_r_1110_, 1);
v_v_1125_ = lean_ctor_get(v_r_1110_, 2);
v_l_1126_ = lean_ctor_get(v_r_1110_, 3);
v_r_1127_ = lean_ctor_get(v_r_1110_, 4);
v___x_1128_ = lean_unsigned_to_nat(2u);
v___x_1129_ = lean_nat_mul(v___x_1128_, v_size_1122_);
v___x_1130_ = lean_nat_dec_lt(v_size_1123_, v___x_1129_);
lean_dec(v___x_1129_);
if (v___x_1130_ == 0)
{
lean_object* v___x_1132_; uint8_t v_isShared_1133_; uint8_t v_isSharedCheck_1159_; 
lean_inc(v_r_1127_);
lean_inc(v_l_1126_);
lean_inc(v_v_1125_);
lean_inc(v_k_1124_);
v_isSharedCheck_1159_ = !lean_is_exclusive(v_r_1110_);
if (v_isSharedCheck_1159_ == 0)
{
lean_object* v_unused_1160_; lean_object* v_unused_1161_; lean_object* v_unused_1162_; lean_object* v_unused_1163_; lean_object* v_unused_1164_; 
v_unused_1160_ = lean_ctor_get(v_r_1110_, 4);
lean_dec(v_unused_1160_);
v_unused_1161_ = lean_ctor_get(v_r_1110_, 3);
lean_dec(v_unused_1161_);
v_unused_1162_ = lean_ctor_get(v_r_1110_, 2);
lean_dec(v_unused_1162_);
v_unused_1163_ = lean_ctor_get(v_r_1110_, 1);
lean_dec(v_unused_1163_);
v_unused_1164_ = lean_ctor_get(v_r_1110_, 0);
lean_dec(v_unused_1164_);
v___x_1132_ = v_r_1110_;
v_isShared_1133_ = v_isSharedCheck_1159_;
goto v_resetjp_1131_;
}
else
{
lean_dec(v_r_1110_);
v___x_1132_ = lean_box(0);
v_isShared_1133_ = v_isSharedCheck_1159_;
goto v_resetjp_1131_;
}
v_resetjp_1131_:
{
lean_object* v___x_1134_; lean_object* v___x_1135_; lean_object* v___y_1137_; lean_object* v___y_1138_; lean_object* v___y_1139_; lean_object* v___x_1147_; lean_object* v___y_1149_; 
v___x_1134_ = lean_nat_add(v___x_1104_, v_size_1106_);
lean_dec(v_size_1106_);
v___x_1135_ = lean_nat_add(v___x_1134_, v_size_1105_);
lean_dec(v___x_1134_);
v___x_1147_ = lean_nat_add(v___x_1104_, v_size_1122_);
if (lean_obj_tag(v_l_1126_) == 0)
{
lean_object* v_size_1157_; 
v_size_1157_ = lean_ctor_get(v_l_1126_, 0);
lean_inc(v_size_1157_);
v___y_1149_ = v_size_1157_;
goto v___jp_1148_;
}
else
{
lean_object* v___x_1158_; 
v___x_1158_ = lean_unsigned_to_nat(0u);
v___y_1149_ = v___x_1158_;
goto v___jp_1148_;
}
v___jp_1136_:
{
lean_object* v___x_1140_; lean_object* v___x_1142_; 
v___x_1140_ = lean_nat_add(v___y_1138_, v___y_1139_);
lean_dec(v___y_1139_);
lean_dec(v___y_1138_);
if (v_isShared_1133_ == 0)
{
lean_ctor_set(v___x_1132_, 4, v_r_1098_);
lean_ctor_set(v___x_1132_, 3, v_r_1127_);
lean_ctor_set(v___x_1132_, 2, v_v_1096_);
lean_ctor_set(v___x_1132_, 1, v_k_1095_);
lean_ctor_set(v___x_1132_, 0, v___x_1140_);
v___x_1142_ = v___x_1132_;
goto v_reusejp_1141_;
}
else
{
lean_object* v_reuseFailAlloc_1146_; 
v_reuseFailAlloc_1146_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1146_, 0, v___x_1140_);
lean_ctor_set(v_reuseFailAlloc_1146_, 1, v_k_1095_);
lean_ctor_set(v_reuseFailAlloc_1146_, 2, v_v_1096_);
lean_ctor_set(v_reuseFailAlloc_1146_, 3, v_r_1127_);
lean_ctor_set(v_reuseFailAlloc_1146_, 4, v_r_1098_);
v___x_1142_ = v_reuseFailAlloc_1146_;
goto v_reusejp_1141_;
}
v_reusejp_1141_:
{
lean_object* v___x_1144_; 
if (v_isShared_1121_ == 0)
{
lean_ctor_set(v___x_1120_, 4, v___x_1142_);
lean_ctor_set(v___x_1120_, 3, v___y_1137_);
lean_ctor_set(v___x_1120_, 2, v_v_1125_);
lean_ctor_set(v___x_1120_, 1, v_k_1124_);
lean_ctor_set(v___x_1120_, 0, v___x_1135_);
v___x_1144_ = v___x_1120_;
goto v_reusejp_1143_;
}
else
{
lean_object* v_reuseFailAlloc_1145_; 
v_reuseFailAlloc_1145_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1145_, 0, v___x_1135_);
lean_ctor_set(v_reuseFailAlloc_1145_, 1, v_k_1124_);
lean_ctor_set(v_reuseFailAlloc_1145_, 2, v_v_1125_);
lean_ctor_set(v_reuseFailAlloc_1145_, 3, v___y_1137_);
lean_ctor_set(v_reuseFailAlloc_1145_, 4, v___x_1142_);
v___x_1144_ = v_reuseFailAlloc_1145_;
goto v_reusejp_1143_;
}
v_reusejp_1143_:
{
return v___x_1144_;
}
}
}
v___jp_1148_:
{
lean_object* v___x_1150_; lean_object* v___x_1152_; 
v___x_1150_ = lean_nat_add(v___x_1147_, v___y_1149_);
lean_dec(v___y_1149_);
lean_dec(v___x_1147_);
if (v_isShared_1101_ == 0)
{
lean_ctor_set(v___x_1100_, 4, v_l_1126_);
lean_ctor_set(v___x_1100_, 3, v_l_1109_);
lean_ctor_set(v___x_1100_, 2, v_v_1108_);
lean_ctor_set(v___x_1100_, 1, v_k_1107_);
lean_ctor_set(v___x_1100_, 0, v___x_1150_);
v___x_1152_ = v___x_1100_;
goto v_reusejp_1151_;
}
else
{
lean_object* v_reuseFailAlloc_1156_; 
v_reuseFailAlloc_1156_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1156_, 0, v___x_1150_);
lean_ctor_set(v_reuseFailAlloc_1156_, 1, v_k_1107_);
lean_ctor_set(v_reuseFailAlloc_1156_, 2, v_v_1108_);
lean_ctor_set(v_reuseFailAlloc_1156_, 3, v_l_1109_);
lean_ctor_set(v_reuseFailAlloc_1156_, 4, v_l_1126_);
v___x_1152_ = v_reuseFailAlloc_1156_;
goto v_reusejp_1151_;
}
v_reusejp_1151_:
{
lean_object* v___x_1153_; 
v___x_1153_ = lean_nat_add(v___x_1104_, v_size_1105_);
if (lean_obj_tag(v_r_1127_) == 0)
{
lean_object* v_size_1154_; 
v_size_1154_ = lean_ctor_get(v_r_1127_, 0);
lean_inc(v_size_1154_);
v___y_1137_ = v___x_1152_;
v___y_1138_ = v___x_1153_;
v___y_1139_ = v_size_1154_;
goto v___jp_1136_;
}
else
{
lean_object* v___x_1155_; 
v___x_1155_ = lean_unsigned_to_nat(0u);
v___y_1137_ = v___x_1152_;
v___y_1138_ = v___x_1153_;
v___y_1139_ = v___x_1155_;
goto v___jp_1136_;
}
}
}
}
}
else
{
lean_object* v___x_1165_; lean_object* v___x_1166_; lean_object* v___x_1167_; lean_object* v___x_1168_; lean_object* v___x_1170_; 
lean_del_object(v___x_1100_);
v___x_1165_ = lean_nat_add(v___x_1104_, v_size_1106_);
lean_dec(v_size_1106_);
v___x_1166_ = lean_nat_add(v___x_1165_, v_size_1105_);
lean_dec(v___x_1165_);
v___x_1167_ = lean_nat_add(v___x_1104_, v_size_1105_);
v___x_1168_ = lean_nat_add(v___x_1167_, v_size_1123_);
lean_dec(v___x_1167_);
lean_inc_ref(v_r_1098_);
if (v_isShared_1121_ == 0)
{
lean_ctor_set(v___x_1120_, 4, v_r_1098_);
lean_ctor_set(v___x_1120_, 3, v_r_1110_);
lean_ctor_set(v___x_1120_, 2, v_v_1096_);
lean_ctor_set(v___x_1120_, 1, v_k_1095_);
lean_ctor_set(v___x_1120_, 0, v___x_1168_);
v___x_1170_ = v___x_1120_;
goto v_reusejp_1169_;
}
else
{
lean_object* v_reuseFailAlloc_1183_; 
v_reuseFailAlloc_1183_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1183_, 0, v___x_1168_);
lean_ctor_set(v_reuseFailAlloc_1183_, 1, v_k_1095_);
lean_ctor_set(v_reuseFailAlloc_1183_, 2, v_v_1096_);
lean_ctor_set(v_reuseFailAlloc_1183_, 3, v_r_1110_);
lean_ctor_set(v_reuseFailAlloc_1183_, 4, v_r_1098_);
v___x_1170_ = v_reuseFailAlloc_1183_;
goto v_reusejp_1169_;
}
v_reusejp_1169_:
{
lean_object* v___x_1172_; uint8_t v_isShared_1173_; uint8_t v_isSharedCheck_1177_; 
v_isSharedCheck_1177_ = !lean_is_exclusive(v_r_1098_);
if (v_isSharedCheck_1177_ == 0)
{
lean_object* v_unused_1178_; lean_object* v_unused_1179_; lean_object* v_unused_1180_; lean_object* v_unused_1181_; lean_object* v_unused_1182_; 
v_unused_1178_ = lean_ctor_get(v_r_1098_, 4);
lean_dec(v_unused_1178_);
v_unused_1179_ = lean_ctor_get(v_r_1098_, 3);
lean_dec(v_unused_1179_);
v_unused_1180_ = lean_ctor_get(v_r_1098_, 2);
lean_dec(v_unused_1180_);
v_unused_1181_ = lean_ctor_get(v_r_1098_, 1);
lean_dec(v_unused_1181_);
v_unused_1182_ = lean_ctor_get(v_r_1098_, 0);
lean_dec(v_unused_1182_);
v___x_1172_ = v_r_1098_;
v_isShared_1173_ = v_isSharedCheck_1177_;
goto v_resetjp_1171_;
}
else
{
lean_dec(v_r_1098_);
v___x_1172_ = lean_box(0);
v_isShared_1173_ = v_isSharedCheck_1177_;
goto v_resetjp_1171_;
}
v_resetjp_1171_:
{
lean_object* v___x_1175_; 
if (v_isShared_1173_ == 0)
{
lean_ctor_set(v___x_1172_, 4, v___x_1170_);
lean_ctor_set(v___x_1172_, 3, v_l_1109_);
lean_ctor_set(v___x_1172_, 2, v_v_1108_);
lean_ctor_set(v___x_1172_, 1, v_k_1107_);
lean_ctor_set(v___x_1172_, 0, v___x_1166_);
v___x_1175_ = v___x_1172_;
goto v_reusejp_1174_;
}
else
{
lean_object* v_reuseFailAlloc_1176_; 
v_reuseFailAlloc_1176_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1176_, 0, v___x_1166_);
lean_ctor_set(v_reuseFailAlloc_1176_, 1, v_k_1107_);
lean_ctor_set(v_reuseFailAlloc_1176_, 2, v_v_1108_);
lean_ctor_set(v_reuseFailAlloc_1176_, 3, v_l_1109_);
lean_ctor_set(v_reuseFailAlloc_1176_, 4, v___x_1170_);
v___x_1175_ = v_reuseFailAlloc_1176_;
goto v_reusejp_1174_;
}
v_reusejp_1174_:
{
return v___x_1175_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_1190_; 
v_l_1190_ = lean_ctor_get(v_impl_1103_, 3);
if (lean_obj_tag(v_l_1190_) == 0)
{
lean_object* v_r_1191_; lean_object* v_k_1192_; lean_object* v_v_1193_; lean_object* v___x_1195_; uint8_t v_isShared_1196_; uint8_t v_isSharedCheck_1204_; 
lean_inc_ref(v_l_1190_);
v_r_1191_ = lean_ctor_get(v_impl_1103_, 4);
v_k_1192_ = lean_ctor_get(v_impl_1103_, 1);
v_v_1193_ = lean_ctor_get(v_impl_1103_, 2);
v_isSharedCheck_1204_ = !lean_is_exclusive(v_impl_1103_);
if (v_isSharedCheck_1204_ == 0)
{
lean_object* v_unused_1205_; lean_object* v_unused_1206_; 
v_unused_1205_ = lean_ctor_get(v_impl_1103_, 3);
lean_dec(v_unused_1205_);
v_unused_1206_ = lean_ctor_get(v_impl_1103_, 0);
lean_dec(v_unused_1206_);
v___x_1195_ = v_impl_1103_;
v_isShared_1196_ = v_isSharedCheck_1204_;
goto v_resetjp_1194_;
}
else
{
lean_inc(v_r_1191_);
lean_inc(v_v_1193_);
lean_inc(v_k_1192_);
lean_dec(v_impl_1103_);
v___x_1195_ = lean_box(0);
v_isShared_1196_ = v_isSharedCheck_1204_;
goto v_resetjp_1194_;
}
v_resetjp_1194_:
{
lean_object* v___x_1197_; lean_object* v___x_1199_; 
v___x_1197_ = lean_unsigned_to_nat(3u);
lean_inc(v_r_1191_);
if (v_isShared_1196_ == 0)
{
lean_ctor_set(v___x_1195_, 3, v_r_1191_);
lean_ctor_set(v___x_1195_, 2, v_v_1096_);
lean_ctor_set(v___x_1195_, 1, v_k_1095_);
lean_ctor_set(v___x_1195_, 0, v___x_1104_);
v___x_1199_ = v___x_1195_;
goto v_reusejp_1198_;
}
else
{
lean_object* v_reuseFailAlloc_1203_; 
v_reuseFailAlloc_1203_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1203_, 0, v___x_1104_);
lean_ctor_set(v_reuseFailAlloc_1203_, 1, v_k_1095_);
lean_ctor_set(v_reuseFailAlloc_1203_, 2, v_v_1096_);
lean_ctor_set(v_reuseFailAlloc_1203_, 3, v_r_1191_);
lean_ctor_set(v_reuseFailAlloc_1203_, 4, v_r_1191_);
v___x_1199_ = v_reuseFailAlloc_1203_;
goto v_reusejp_1198_;
}
v_reusejp_1198_:
{
lean_object* v___x_1201_; 
if (v_isShared_1101_ == 0)
{
lean_ctor_set(v___x_1100_, 4, v___x_1199_);
lean_ctor_set(v___x_1100_, 3, v_l_1190_);
lean_ctor_set(v___x_1100_, 2, v_v_1193_);
lean_ctor_set(v___x_1100_, 1, v_k_1192_);
lean_ctor_set(v___x_1100_, 0, v___x_1197_);
v___x_1201_ = v___x_1100_;
goto v_reusejp_1200_;
}
else
{
lean_object* v_reuseFailAlloc_1202_; 
v_reuseFailAlloc_1202_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1202_, 0, v___x_1197_);
lean_ctor_set(v_reuseFailAlloc_1202_, 1, v_k_1192_);
lean_ctor_set(v_reuseFailAlloc_1202_, 2, v_v_1193_);
lean_ctor_set(v_reuseFailAlloc_1202_, 3, v_l_1190_);
lean_ctor_set(v_reuseFailAlloc_1202_, 4, v___x_1199_);
v___x_1201_ = v_reuseFailAlloc_1202_;
goto v_reusejp_1200_;
}
v_reusejp_1200_:
{
return v___x_1201_;
}
}
}
}
else
{
lean_object* v_r_1207_; 
v_r_1207_ = lean_ctor_get(v_impl_1103_, 4);
lean_inc(v_r_1207_);
if (lean_obj_tag(v_r_1207_) == 0)
{
lean_object* v_k_1208_; lean_object* v_v_1209_; lean_object* v___x_1211_; uint8_t v_isShared_1212_; uint8_t v_isSharedCheck_1232_; 
lean_inc(v_l_1190_);
v_k_1208_ = lean_ctor_get(v_impl_1103_, 1);
v_v_1209_ = lean_ctor_get(v_impl_1103_, 2);
v_isSharedCheck_1232_ = !lean_is_exclusive(v_impl_1103_);
if (v_isSharedCheck_1232_ == 0)
{
lean_object* v_unused_1233_; lean_object* v_unused_1234_; lean_object* v_unused_1235_; 
v_unused_1233_ = lean_ctor_get(v_impl_1103_, 4);
lean_dec(v_unused_1233_);
v_unused_1234_ = lean_ctor_get(v_impl_1103_, 3);
lean_dec(v_unused_1234_);
v_unused_1235_ = lean_ctor_get(v_impl_1103_, 0);
lean_dec(v_unused_1235_);
v___x_1211_ = v_impl_1103_;
v_isShared_1212_ = v_isSharedCheck_1232_;
goto v_resetjp_1210_;
}
else
{
lean_inc(v_v_1209_);
lean_inc(v_k_1208_);
lean_dec(v_impl_1103_);
v___x_1211_ = lean_box(0);
v_isShared_1212_ = v_isSharedCheck_1232_;
goto v_resetjp_1210_;
}
v_resetjp_1210_:
{
lean_object* v_k_1213_; lean_object* v_v_1214_; lean_object* v___x_1216_; uint8_t v_isShared_1217_; uint8_t v_isSharedCheck_1228_; 
v_k_1213_ = lean_ctor_get(v_r_1207_, 1);
v_v_1214_ = lean_ctor_get(v_r_1207_, 2);
v_isSharedCheck_1228_ = !lean_is_exclusive(v_r_1207_);
if (v_isSharedCheck_1228_ == 0)
{
lean_object* v_unused_1229_; lean_object* v_unused_1230_; lean_object* v_unused_1231_; 
v_unused_1229_ = lean_ctor_get(v_r_1207_, 4);
lean_dec(v_unused_1229_);
v_unused_1230_ = lean_ctor_get(v_r_1207_, 3);
lean_dec(v_unused_1230_);
v_unused_1231_ = lean_ctor_get(v_r_1207_, 0);
lean_dec(v_unused_1231_);
v___x_1216_ = v_r_1207_;
v_isShared_1217_ = v_isSharedCheck_1228_;
goto v_resetjp_1215_;
}
else
{
lean_inc(v_v_1214_);
lean_inc(v_k_1213_);
lean_dec(v_r_1207_);
v___x_1216_ = lean_box(0);
v_isShared_1217_ = v_isSharedCheck_1228_;
goto v_resetjp_1215_;
}
v_resetjp_1215_:
{
lean_object* v___x_1218_; lean_object* v___x_1220_; 
v___x_1218_ = lean_unsigned_to_nat(3u);
if (v_isShared_1217_ == 0)
{
lean_ctor_set(v___x_1216_, 4, v_l_1190_);
lean_ctor_set(v___x_1216_, 3, v_l_1190_);
lean_ctor_set(v___x_1216_, 2, v_v_1209_);
lean_ctor_set(v___x_1216_, 1, v_k_1208_);
lean_ctor_set(v___x_1216_, 0, v___x_1104_);
v___x_1220_ = v___x_1216_;
goto v_reusejp_1219_;
}
else
{
lean_object* v_reuseFailAlloc_1227_; 
v_reuseFailAlloc_1227_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1227_, 0, v___x_1104_);
lean_ctor_set(v_reuseFailAlloc_1227_, 1, v_k_1208_);
lean_ctor_set(v_reuseFailAlloc_1227_, 2, v_v_1209_);
lean_ctor_set(v_reuseFailAlloc_1227_, 3, v_l_1190_);
lean_ctor_set(v_reuseFailAlloc_1227_, 4, v_l_1190_);
v___x_1220_ = v_reuseFailAlloc_1227_;
goto v_reusejp_1219_;
}
v_reusejp_1219_:
{
lean_object* v___x_1222_; 
if (v_isShared_1212_ == 0)
{
lean_ctor_set(v___x_1211_, 4, v_l_1190_);
lean_ctor_set(v___x_1211_, 2, v_v_1096_);
lean_ctor_set(v___x_1211_, 1, v_k_1095_);
lean_ctor_set(v___x_1211_, 0, v___x_1104_);
v___x_1222_ = v___x_1211_;
goto v_reusejp_1221_;
}
else
{
lean_object* v_reuseFailAlloc_1226_; 
v_reuseFailAlloc_1226_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1226_, 0, v___x_1104_);
lean_ctor_set(v_reuseFailAlloc_1226_, 1, v_k_1095_);
lean_ctor_set(v_reuseFailAlloc_1226_, 2, v_v_1096_);
lean_ctor_set(v_reuseFailAlloc_1226_, 3, v_l_1190_);
lean_ctor_set(v_reuseFailAlloc_1226_, 4, v_l_1190_);
v___x_1222_ = v_reuseFailAlloc_1226_;
goto v_reusejp_1221_;
}
v_reusejp_1221_:
{
lean_object* v___x_1224_; 
if (v_isShared_1101_ == 0)
{
lean_ctor_set(v___x_1100_, 4, v___x_1222_);
lean_ctor_set(v___x_1100_, 3, v___x_1220_);
lean_ctor_set(v___x_1100_, 2, v_v_1214_);
lean_ctor_set(v___x_1100_, 1, v_k_1213_);
lean_ctor_set(v___x_1100_, 0, v___x_1218_);
v___x_1224_ = v___x_1100_;
goto v_reusejp_1223_;
}
else
{
lean_object* v_reuseFailAlloc_1225_; 
v_reuseFailAlloc_1225_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1225_, 0, v___x_1218_);
lean_ctor_set(v_reuseFailAlloc_1225_, 1, v_k_1213_);
lean_ctor_set(v_reuseFailAlloc_1225_, 2, v_v_1214_);
lean_ctor_set(v_reuseFailAlloc_1225_, 3, v___x_1220_);
lean_ctor_set(v_reuseFailAlloc_1225_, 4, v___x_1222_);
v___x_1224_ = v_reuseFailAlloc_1225_;
goto v_reusejp_1223_;
}
v_reusejp_1223_:
{
return v___x_1224_;
}
}
}
}
}
}
else
{
lean_object* v___x_1236_; lean_object* v___x_1238_; 
v___x_1236_ = lean_unsigned_to_nat(2u);
if (v_isShared_1101_ == 0)
{
lean_ctor_set(v___x_1100_, 4, v_r_1207_);
lean_ctor_set(v___x_1100_, 3, v_impl_1103_);
lean_ctor_set(v___x_1100_, 0, v___x_1236_);
v___x_1238_ = v___x_1100_;
goto v_reusejp_1237_;
}
else
{
lean_object* v_reuseFailAlloc_1239_; 
v_reuseFailAlloc_1239_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1239_, 0, v___x_1236_);
lean_ctor_set(v_reuseFailAlloc_1239_, 1, v_k_1095_);
lean_ctor_set(v_reuseFailAlloc_1239_, 2, v_v_1096_);
lean_ctor_set(v_reuseFailAlloc_1239_, 3, v_impl_1103_);
lean_ctor_set(v_reuseFailAlloc_1239_, 4, v_r_1207_);
v___x_1238_ = v_reuseFailAlloc_1239_;
goto v_reusejp_1237_;
}
v_reusejp_1237_:
{
return v___x_1238_;
}
}
}
}
}
case 1:
{
lean_object* v___x_1241_; 
lean_dec(v_v_1096_);
lean_dec(v_k_1095_);
if (v_isShared_1101_ == 0)
{
lean_ctor_set(v___x_1100_, 2, v_v_1092_);
lean_ctor_set(v___x_1100_, 1, v_k_1091_);
v___x_1241_ = v___x_1100_;
goto v_reusejp_1240_;
}
else
{
lean_object* v_reuseFailAlloc_1242_; 
v_reuseFailAlloc_1242_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1242_, 0, v_size_1094_);
lean_ctor_set(v_reuseFailAlloc_1242_, 1, v_k_1091_);
lean_ctor_set(v_reuseFailAlloc_1242_, 2, v_v_1092_);
lean_ctor_set(v_reuseFailAlloc_1242_, 3, v_l_1097_);
lean_ctor_set(v_reuseFailAlloc_1242_, 4, v_r_1098_);
v___x_1241_ = v_reuseFailAlloc_1242_;
goto v_reusejp_1240_;
}
v_reusejp_1240_:
{
return v___x_1241_;
}
}
default: 
{
lean_object* v_impl_1243_; lean_object* v___x_1244_; 
lean_dec(v_size_1094_);
v_impl_1243_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_MVarIdSet_insert_spec__1___redArg(v_k_1091_, v_v_1092_, v_r_1098_);
v___x_1244_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_l_1097_) == 0)
{
lean_object* v_size_1245_; lean_object* v_size_1246_; lean_object* v_k_1247_; lean_object* v_v_1248_; lean_object* v_l_1249_; lean_object* v_r_1250_; lean_object* v___x_1251_; lean_object* v___x_1252_; uint8_t v___x_1253_; 
v_size_1245_ = lean_ctor_get(v_l_1097_, 0);
v_size_1246_ = lean_ctor_get(v_impl_1243_, 0);
v_k_1247_ = lean_ctor_get(v_impl_1243_, 1);
v_v_1248_ = lean_ctor_get(v_impl_1243_, 2);
v_l_1249_ = lean_ctor_get(v_impl_1243_, 3);
lean_inc(v_l_1249_);
v_r_1250_ = lean_ctor_get(v_impl_1243_, 4);
v___x_1251_ = lean_unsigned_to_nat(3u);
v___x_1252_ = lean_nat_mul(v___x_1251_, v_size_1245_);
v___x_1253_ = lean_nat_dec_lt(v___x_1252_, v_size_1246_);
lean_dec(v___x_1252_);
if (v___x_1253_ == 0)
{
lean_object* v___x_1254_; lean_object* v___x_1255_; lean_object* v___x_1257_; 
lean_dec(v_l_1249_);
v___x_1254_ = lean_nat_add(v___x_1244_, v_size_1245_);
v___x_1255_ = lean_nat_add(v___x_1254_, v_size_1246_);
lean_dec(v___x_1254_);
if (v_isShared_1101_ == 0)
{
lean_ctor_set(v___x_1100_, 4, v_impl_1243_);
lean_ctor_set(v___x_1100_, 0, v___x_1255_);
v___x_1257_ = v___x_1100_;
goto v_reusejp_1256_;
}
else
{
lean_object* v_reuseFailAlloc_1258_; 
v_reuseFailAlloc_1258_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1258_, 0, v___x_1255_);
lean_ctor_set(v_reuseFailAlloc_1258_, 1, v_k_1095_);
lean_ctor_set(v_reuseFailAlloc_1258_, 2, v_v_1096_);
lean_ctor_set(v_reuseFailAlloc_1258_, 3, v_l_1097_);
lean_ctor_set(v_reuseFailAlloc_1258_, 4, v_impl_1243_);
v___x_1257_ = v_reuseFailAlloc_1258_;
goto v_reusejp_1256_;
}
v_reusejp_1256_:
{
return v___x_1257_;
}
}
else
{
lean_object* v___x_1260_; uint8_t v_isShared_1261_; uint8_t v_isSharedCheck_1322_; 
lean_inc(v_r_1250_);
lean_inc(v_v_1248_);
lean_inc(v_k_1247_);
lean_inc(v_size_1246_);
v_isSharedCheck_1322_ = !lean_is_exclusive(v_impl_1243_);
if (v_isSharedCheck_1322_ == 0)
{
lean_object* v_unused_1323_; lean_object* v_unused_1324_; lean_object* v_unused_1325_; lean_object* v_unused_1326_; lean_object* v_unused_1327_; 
v_unused_1323_ = lean_ctor_get(v_impl_1243_, 4);
lean_dec(v_unused_1323_);
v_unused_1324_ = lean_ctor_get(v_impl_1243_, 3);
lean_dec(v_unused_1324_);
v_unused_1325_ = lean_ctor_get(v_impl_1243_, 2);
lean_dec(v_unused_1325_);
v_unused_1326_ = lean_ctor_get(v_impl_1243_, 1);
lean_dec(v_unused_1326_);
v_unused_1327_ = lean_ctor_get(v_impl_1243_, 0);
lean_dec(v_unused_1327_);
v___x_1260_ = v_impl_1243_;
v_isShared_1261_ = v_isSharedCheck_1322_;
goto v_resetjp_1259_;
}
else
{
lean_dec(v_impl_1243_);
v___x_1260_ = lean_box(0);
v_isShared_1261_ = v_isSharedCheck_1322_;
goto v_resetjp_1259_;
}
v_resetjp_1259_:
{
lean_object* v_size_1262_; lean_object* v_k_1263_; lean_object* v_v_1264_; lean_object* v_l_1265_; lean_object* v_r_1266_; lean_object* v_size_1267_; lean_object* v___x_1268_; lean_object* v___x_1269_; uint8_t v___x_1270_; 
v_size_1262_ = lean_ctor_get(v_l_1249_, 0);
v_k_1263_ = lean_ctor_get(v_l_1249_, 1);
v_v_1264_ = lean_ctor_get(v_l_1249_, 2);
v_l_1265_ = lean_ctor_get(v_l_1249_, 3);
v_r_1266_ = lean_ctor_get(v_l_1249_, 4);
v_size_1267_ = lean_ctor_get(v_r_1250_, 0);
v___x_1268_ = lean_unsigned_to_nat(2u);
v___x_1269_ = lean_nat_mul(v___x_1268_, v_size_1267_);
v___x_1270_ = lean_nat_dec_lt(v_size_1262_, v___x_1269_);
lean_dec(v___x_1269_);
if (v___x_1270_ == 0)
{
lean_object* v___x_1272_; uint8_t v_isShared_1273_; uint8_t v_isSharedCheck_1298_; 
lean_inc(v_r_1266_);
lean_inc(v_l_1265_);
lean_inc(v_v_1264_);
lean_inc(v_k_1263_);
v_isSharedCheck_1298_ = !lean_is_exclusive(v_l_1249_);
if (v_isSharedCheck_1298_ == 0)
{
lean_object* v_unused_1299_; lean_object* v_unused_1300_; lean_object* v_unused_1301_; lean_object* v_unused_1302_; lean_object* v_unused_1303_; 
v_unused_1299_ = lean_ctor_get(v_l_1249_, 4);
lean_dec(v_unused_1299_);
v_unused_1300_ = lean_ctor_get(v_l_1249_, 3);
lean_dec(v_unused_1300_);
v_unused_1301_ = lean_ctor_get(v_l_1249_, 2);
lean_dec(v_unused_1301_);
v_unused_1302_ = lean_ctor_get(v_l_1249_, 1);
lean_dec(v_unused_1302_);
v_unused_1303_ = lean_ctor_get(v_l_1249_, 0);
lean_dec(v_unused_1303_);
v___x_1272_ = v_l_1249_;
v_isShared_1273_ = v_isSharedCheck_1298_;
goto v_resetjp_1271_;
}
else
{
lean_dec(v_l_1249_);
v___x_1272_ = lean_box(0);
v_isShared_1273_ = v_isSharedCheck_1298_;
goto v_resetjp_1271_;
}
v_resetjp_1271_:
{
lean_object* v___x_1274_; lean_object* v___x_1275_; lean_object* v___y_1277_; lean_object* v___y_1278_; lean_object* v___y_1279_; lean_object* v___y_1288_; 
v___x_1274_ = lean_nat_add(v___x_1244_, v_size_1245_);
v___x_1275_ = lean_nat_add(v___x_1274_, v_size_1246_);
lean_dec(v_size_1246_);
if (lean_obj_tag(v_l_1265_) == 0)
{
lean_object* v_size_1296_; 
v_size_1296_ = lean_ctor_get(v_l_1265_, 0);
lean_inc(v_size_1296_);
v___y_1288_ = v_size_1296_;
goto v___jp_1287_;
}
else
{
lean_object* v___x_1297_; 
v___x_1297_ = lean_unsigned_to_nat(0u);
v___y_1288_ = v___x_1297_;
goto v___jp_1287_;
}
v___jp_1276_:
{
lean_object* v___x_1280_; lean_object* v___x_1282_; 
v___x_1280_ = lean_nat_add(v___y_1277_, v___y_1279_);
lean_dec(v___y_1279_);
lean_dec(v___y_1277_);
if (v_isShared_1273_ == 0)
{
lean_ctor_set(v___x_1272_, 4, v_r_1250_);
lean_ctor_set(v___x_1272_, 3, v_r_1266_);
lean_ctor_set(v___x_1272_, 2, v_v_1248_);
lean_ctor_set(v___x_1272_, 1, v_k_1247_);
lean_ctor_set(v___x_1272_, 0, v___x_1280_);
v___x_1282_ = v___x_1272_;
goto v_reusejp_1281_;
}
else
{
lean_object* v_reuseFailAlloc_1286_; 
v_reuseFailAlloc_1286_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1286_, 0, v___x_1280_);
lean_ctor_set(v_reuseFailAlloc_1286_, 1, v_k_1247_);
lean_ctor_set(v_reuseFailAlloc_1286_, 2, v_v_1248_);
lean_ctor_set(v_reuseFailAlloc_1286_, 3, v_r_1266_);
lean_ctor_set(v_reuseFailAlloc_1286_, 4, v_r_1250_);
v___x_1282_ = v_reuseFailAlloc_1286_;
goto v_reusejp_1281_;
}
v_reusejp_1281_:
{
lean_object* v___x_1284_; 
if (v_isShared_1261_ == 0)
{
lean_ctor_set(v___x_1260_, 4, v___x_1282_);
lean_ctor_set(v___x_1260_, 3, v___y_1278_);
lean_ctor_set(v___x_1260_, 2, v_v_1264_);
lean_ctor_set(v___x_1260_, 1, v_k_1263_);
lean_ctor_set(v___x_1260_, 0, v___x_1275_);
v___x_1284_ = v___x_1260_;
goto v_reusejp_1283_;
}
else
{
lean_object* v_reuseFailAlloc_1285_; 
v_reuseFailAlloc_1285_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1285_, 0, v___x_1275_);
lean_ctor_set(v_reuseFailAlloc_1285_, 1, v_k_1263_);
lean_ctor_set(v_reuseFailAlloc_1285_, 2, v_v_1264_);
lean_ctor_set(v_reuseFailAlloc_1285_, 3, v___y_1278_);
lean_ctor_set(v_reuseFailAlloc_1285_, 4, v___x_1282_);
v___x_1284_ = v_reuseFailAlloc_1285_;
goto v_reusejp_1283_;
}
v_reusejp_1283_:
{
return v___x_1284_;
}
}
}
v___jp_1287_:
{
lean_object* v___x_1289_; lean_object* v___x_1291_; 
v___x_1289_ = lean_nat_add(v___x_1274_, v___y_1288_);
lean_dec(v___y_1288_);
lean_dec(v___x_1274_);
if (v_isShared_1101_ == 0)
{
lean_ctor_set(v___x_1100_, 4, v_l_1265_);
lean_ctor_set(v___x_1100_, 0, v___x_1289_);
v___x_1291_ = v___x_1100_;
goto v_reusejp_1290_;
}
else
{
lean_object* v_reuseFailAlloc_1295_; 
v_reuseFailAlloc_1295_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1295_, 0, v___x_1289_);
lean_ctor_set(v_reuseFailAlloc_1295_, 1, v_k_1095_);
lean_ctor_set(v_reuseFailAlloc_1295_, 2, v_v_1096_);
lean_ctor_set(v_reuseFailAlloc_1295_, 3, v_l_1097_);
lean_ctor_set(v_reuseFailAlloc_1295_, 4, v_l_1265_);
v___x_1291_ = v_reuseFailAlloc_1295_;
goto v_reusejp_1290_;
}
v_reusejp_1290_:
{
lean_object* v___x_1292_; 
v___x_1292_ = lean_nat_add(v___x_1244_, v_size_1267_);
if (lean_obj_tag(v_r_1266_) == 0)
{
lean_object* v_size_1293_; 
v_size_1293_ = lean_ctor_get(v_r_1266_, 0);
lean_inc(v_size_1293_);
v___y_1277_ = v___x_1292_;
v___y_1278_ = v___x_1291_;
v___y_1279_ = v_size_1293_;
goto v___jp_1276_;
}
else
{
lean_object* v___x_1294_; 
v___x_1294_ = lean_unsigned_to_nat(0u);
v___y_1277_ = v___x_1292_;
v___y_1278_ = v___x_1291_;
v___y_1279_ = v___x_1294_;
goto v___jp_1276_;
}
}
}
}
}
else
{
lean_object* v___x_1304_; lean_object* v___x_1305_; lean_object* v___x_1306_; lean_object* v___x_1308_; 
lean_del_object(v___x_1100_);
v___x_1304_ = lean_nat_add(v___x_1244_, v_size_1245_);
v___x_1305_ = lean_nat_add(v___x_1304_, v_size_1246_);
lean_dec(v_size_1246_);
v___x_1306_ = lean_nat_add(v___x_1304_, v_size_1262_);
lean_dec(v___x_1304_);
lean_inc_ref(v_l_1097_);
if (v_isShared_1261_ == 0)
{
lean_ctor_set(v___x_1260_, 4, v_l_1249_);
lean_ctor_set(v___x_1260_, 3, v_l_1097_);
lean_ctor_set(v___x_1260_, 2, v_v_1096_);
lean_ctor_set(v___x_1260_, 1, v_k_1095_);
lean_ctor_set(v___x_1260_, 0, v___x_1306_);
v___x_1308_ = v___x_1260_;
goto v_reusejp_1307_;
}
else
{
lean_object* v_reuseFailAlloc_1321_; 
v_reuseFailAlloc_1321_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1321_, 0, v___x_1306_);
lean_ctor_set(v_reuseFailAlloc_1321_, 1, v_k_1095_);
lean_ctor_set(v_reuseFailAlloc_1321_, 2, v_v_1096_);
lean_ctor_set(v_reuseFailAlloc_1321_, 3, v_l_1097_);
lean_ctor_set(v_reuseFailAlloc_1321_, 4, v_l_1249_);
v___x_1308_ = v_reuseFailAlloc_1321_;
goto v_reusejp_1307_;
}
v_reusejp_1307_:
{
lean_object* v___x_1310_; uint8_t v_isShared_1311_; uint8_t v_isSharedCheck_1315_; 
v_isSharedCheck_1315_ = !lean_is_exclusive(v_l_1097_);
if (v_isSharedCheck_1315_ == 0)
{
lean_object* v_unused_1316_; lean_object* v_unused_1317_; lean_object* v_unused_1318_; lean_object* v_unused_1319_; lean_object* v_unused_1320_; 
v_unused_1316_ = lean_ctor_get(v_l_1097_, 4);
lean_dec(v_unused_1316_);
v_unused_1317_ = lean_ctor_get(v_l_1097_, 3);
lean_dec(v_unused_1317_);
v_unused_1318_ = lean_ctor_get(v_l_1097_, 2);
lean_dec(v_unused_1318_);
v_unused_1319_ = lean_ctor_get(v_l_1097_, 1);
lean_dec(v_unused_1319_);
v_unused_1320_ = lean_ctor_get(v_l_1097_, 0);
lean_dec(v_unused_1320_);
v___x_1310_ = v_l_1097_;
v_isShared_1311_ = v_isSharedCheck_1315_;
goto v_resetjp_1309_;
}
else
{
lean_dec(v_l_1097_);
v___x_1310_ = lean_box(0);
v_isShared_1311_ = v_isSharedCheck_1315_;
goto v_resetjp_1309_;
}
v_resetjp_1309_:
{
lean_object* v___x_1313_; 
if (v_isShared_1311_ == 0)
{
lean_ctor_set(v___x_1310_, 4, v_r_1250_);
lean_ctor_set(v___x_1310_, 3, v___x_1308_);
lean_ctor_set(v___x_1310_, 2, v_v_1248_);
lean_ctor_set(v___x_1310_, 1, v_k_1247_);
lean_ctor_set(v___x_1310_, 0, v___x_1305_);
v___x_1313_ = v___x_1310_;
goto v_reusejp_1312_;
}
else
{
lean_object* v_reuseFailAlloc_1314_; 
v_reuseFailAlloc_1314_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1314_, 0, v___x_1305_);
lean_ctor_set(v_reuseFailAlloc_1314_, 1, v_k_1247_);
lean_ctor_set(v_reuseFailAlloc_1314_, 2, v_v_1248_);
lean_ctor_set(v_reuseFailAlloc_1314_, 3, v___x_1308_);
lean_ctor_set(v_reuseFailAlloc_1314_, 4, v_r_1250_);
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
}
}
}
else
{
lean_object* v_l_1328_; 
v_l_1328_ = lean_ctor_get(v_impl_1243_, 3);
lean_inc(v_l_1328_);
if (lean_obj_tag(v_l_1328_) == 0)
{
lean_object* v_r_1329_; lean_object* v_k_1330_; lean_object* v_v_1331_; lean_object* v___x_1333_; uint8_t v_isShared_1334_; uint8_t v_isSharedCheck_1354_; 
v_r_1329_ = lean_ctor_get(v_impl_1243_, 4);
v_k_1330_ = lean_ctor_get(v_impl_1243_, 1);
v_v_1331_ = lean_ctor_get(v_impl_1243_, 2);
v_isSharedCheck_1354_ = !lean_is_exclusive(v_impl_1243_);
if (v_isSharedCheck_1354_ == 0)
{
lean_object* v_unused_1355_; lean_object* v_unused_1356_; 
v_unused_1355_ = lean_ctor_get(v_impl_1243_, 3);
lean_dec(v_unused_1355_);
v_unused_1356_ = lean_ctor_get(v_impl_1243_, 0);
lean_dec(v_unused_1356_);
v___x_1333_ = v_impl_1243_;
v_isShared_1334_ = v_isSharedCheck_1354_;
goto v_resetjp_1332_;
}
else
{
lean_inc(v_r_1329_);
lean_inc(v_v_1331_);
lean_inc(v_k_1330_);
lean_dec(v_impl_1243_);
v___x_1333_ = lean_box(0);
v_isShared_1334_ = v_isSharedCheck_1354_;
goto v_resetjp_1332_;
}
v_resetjp_1332_:
{
lean_object* v_k_1335_; lean_object* v_v_1336_; lean_object* v___x_1338_; uint8_t v_isShared_1339_; uint8_t v_isSharedCheck_1350_; 
v_k_1335_ = lean_ctor_get(v_l_1328_, 1);
v_v_1336_ = lean_ctor_get(v_l_1328_, 2);
v_isSharedCheck_1350_ = !lean_is_exclusive(v_l_1328_);
if (v_isSharedCheck_1350_ == 0)
{
lean_object* v_unused_1351_; lean_object* v_unused_1352_; lean_object* v_unused_1353_; 
v_unused_1351_ = lean_ctor_get(v_l_1328_, 4);
lean_dec(v_unused_1351_);
v_unused_1352_ = lean_ctor_get(v_l_1328_, 3);
lean_dec(v_unused_1352_);
v_unused_1353_ = lean_ctor_get(v_l_1328_, 0);
lean_dec(v_unused_1353_);
v___x_1338_ = v_l_1328_;
v_isShared_1339_ = v_isSharedCheck_1350_;
goto v_resetjp_1337_;
}
else
{
lean_inc(v_v_1336_);
lean_inc(v_k_1335_);
lean_dec(v_l_1328_);
v___x_1338_ = lean_box(0);
v_isShared_1339_ = v_isSharedCheck_1350_;
goto v_resetjp_1337_;
}
v_resetjp_1337_:
{
lean_object* v___x_1340_; lean_object* v___x_1342_; 
v___x_1340_ = lean_unsigned_to_nat(3u);
lean_inc_n(v_r_1329_, 2);
if (v_isShared_1339_ == 0)
{
lean_ctor_set(v___x_1338_, 4, v_r_1329_);
lean_ctor_set(v___x_1338_, 3, v_r_1329_);
lean_ctor_set(v___x_1338_, 2, v_v_1096_);
lean_ctor_set(v___x_1338_, 1, v_k_1095_);
lean_ctor_set(v___x_1338_, 0, v___x_1244_);
v___x_1342_ = v___x_1338_;
goto v_reusejp_1341_;
}
else
{
lean_object* v_reuseFailAlloc_1349_; 
v_reuseFailAlloc_1349_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1349_, 0, v___x_1244_);
lean_ctor_set(v_reuseFailAlloc_1349_, 1, v_k_1095_);
lean_ctor_set(v_reuseFailAlloc_1349_, 2, v_v_1096_);
lean_ctor_set(v_reuseFailAlloc_1349_, 3, v_r_1329_);
lean_ctor_set(v_reuseFailAlloc_1349_, 4, v_r_1329_);
v___x_1342_ = v_reuseFailAlloc_1349_;
goto v_reusejp_1341_;
}
v_reusejp_1341_:
{
lean_object* v___x_1344_; 
lean_inc(v_r_1329_);
if (v_isShared_1334_ == 0)
{
lean_ctor_set(v___x_1333_, 3, v_r_1329_);
lean_ctor_set(v___x_1333_, 0, v___x_1244_);
v___x_1344_ = v___x_1333_;
goto v_reusejp_1343_;
}
else
{
lean_object* v_reuseFailAlloc_1348_; 
v_reuseFailAlloc_1348_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1348_, 0, v___x_1244_);
lean_ctor_set(v_reuseFailAlloc_1348_, 1, v_k_1330_);
lean_ctor_set(v_reuseFailAlloc_1348_, 2, v_v_1331_);
lean_ctor_set(v_reuseFailAlloc_1348_, 3, v_r_1329_);
lean_ctor_set(v_reuseFailAlloc_1348_, 4, v_r_1329_);
v___x_1344_ = v_reuseFailAlloc_1348_;
goto v_reusejp_1343_;
}
v_reusejp_1343_:
{
lean_object* v___x_1346_; 
if (v_isShared_1101_ == 0)
{
lean_ctor_set(v___x_1100_, 4, v___x_1344_);
lean_ctor_set(v___x_1100_, 3, v___x_1342_);
lean_ctor_set(v___x_1100_, 2, v_v_1336_);
lean_ctor_set(v___x_1100_, 1, v_k_1335_);
lean_ctor_set(v___x_1100_, 0, v___x_1340_);
v___x_1346_ = v___x_1100_;
goto v_reusejp_1345_;
}
else
{
lean_object* v_reuseFailAlloc_1347_; 
v_reuseFailAlloc_1347_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1347_, 0, v___x_1340_);
lean_ctor_set(v_reuseFailAlloc_1347_, 1, v_k_1335_);
lean_ctor_set(v_reuseFailAlloc_1347_, 2, v_v_1336_);
lean_ctor_set(v_reuseFailAlloc_1347_, 3, v___x_1342_);
lean_ctor_set(v_reuseFailAlloc_1347_, 4, v___x_1344_);
v___x_1346_ = v_reuseFailAlloc_1347_;
goto v_reusejp_1345_;
}
v_reusejp_1345_:
{
return v___x_1346_;
}
}
}
}
}
}
else
{
lean_object* v_r_1357_; 
v_r_1357_ = lean_ctor_get(v_impl_1243_, 4);
lean_inc(v_r_1357_);
if (lean_obj_tag(v_r_1357_) == 0)
{
lean_object* v_k_1358_; lean_object* v_v_1359_; lean_object* v___x_1361_; uint8_t v_isShared_1362_; uint8_t v_isSharedCheck_1370_; 
v_k_1358_ = lean_ctor_get(v_impl_1243_, 1);
v_v_1359_ = lean_ctor_get(v_impl_1243_, 2);
v_isSharedCheck_1370_ = !lean_is_exclusive(v_impl_1243_);
if (v_isSharedCheck_1370_ == 0)
{
lean_object* v_unused_1371_; lean_object* v_unused_1372_; lean_object* v_unused_1373_; 
v_unused_1371_ = lean_ctor_get(v_impl_1243_, 4);
lean_dec(v_unused_1371_);
v_unused_1372_ = lean_ctor_get(v_impl_1243_, 3);
lean_dec(v_unused_1372_);
v_unused_1373_ = lean_ctor_get(v_impl_1243_, 0);
lean_dec(v_unused_1373_);
v___x_1361_ = v_impl_1243_;
v_isShared_1362_ = v_isSharedCheck_1370_;
goto v_resetjp_1360_;
}
else
{
lean_inc(v_v_1359_);
lean_inc(v_k_1358_);
lean_dec(v_impl_1243_);
v___x_1361_ = lean_box(0);
v_isShared_1362_ = v_isSharedCheck_1370_;
goto v_resetjp_1360_;
}
v_resetjp_1360_:
{
lean_object* v___x_1363_; lean_object* v___x_1365_; 
v___x_1363_ = lean_unsigned_to_nat(3u);
if (v_isShared_1362_ == 0)
{
lean_ctor_set(v___x_1361_, 4, v_l_1328_);
lean_ctor_set(v___x_1361_, 2, v_v_1096_);
lean_ctor_set(v___x_1361_, 1, v_k_1095_);
lean_ctor_set(v___x_1361_, 0, v___x_1244_);
v___x_1365_ = v___x_1361_;
goto v_reusejp_1364_;
}
else
{
lean_object* v_reuseFailAlloc_1369_; 
v_reuseFailAlloc_1369_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1369_, 0, v___x_1244_);
lean_ctor_set(v_reuseFailAlloc_1369_, 1, v_k_1095_);
lean_ctor_set(v_reuseFailAlloc_1369_, 2, v_v_1096_);
lean_ctor_set(v_reuseFailAlloc_1369_, 3, v_l_1328_);
lean_ctor_set(v_reuseFailAlloc_1369_, 4, v_l_1328_);
v___x_1365_ = v_reuseFailAlloc_1369_;
goto v_reusejp_1364_;
}
v_reusejp_1364_:
{
lean_object* v___x_1367_; 
if (v_isShared_1101_ == 0)
{
lean_ctor_set(v___x_1100_, 4, v_r_1357_);
lean_ctor_set(v___x_1100_, 3, v___x_1365_);
lean_ctor_set(v___x_1100_, 2, v_v_1359_);
lean_ctor_set(v___x_1100_, 1, v_k_1358_);
lean_ctor_set(v___x_1100_, 0, v___x_1363_);
v___x_1367_ = v___x_1100_;
goto v_reusejp_1366_;
}
else
{
lean_object* v_reuseFailAlloc_1368_; 
v_reuseFailAlloc_1368_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1368_, 0, v___x_1363_);
lean_ctor_set(v_reuseFailAlloc_1368_, 1, v_k_1358_);
lean_ctor_set(v_reuseFailAlloc_1368_, 2, v_v_1359_);
lean_ctor_set(v_reuseFailAlloc_1368_, 3, v___x_1365_);
lean_ctor_set(v_reuseFailAlloc_1368_, 4, v_r_1357_);
v___x_1367_ = v_reuseFailAlloc_1368_;
goto v_reusejp_1366_;
}
v_reusejp_1366_:
{
return v___x_1367_;
}
}
}
}
else
{
lean_object* v___x_1374_; lean_object* v___x_1376_; 
v___x_1374_ = lean_unsigned_to_nat(2u);
if (v_isShared_1101_ == 0)
{
lean_ctor_set(v___x_1100_, 4, v_impl_1243_);
lean_ctor_set(v___x_1100_, 3, v_r_1357_);
lean_ctor_set(v___x_1100_, 0, v___x_1374_);
v___x_1376_ = v___x_1100_;
goto v_reusejp_1375_;
}
else
{
lean_object* v_reuseFailAlloc_1377_; 
v_reuseFailAlloc_1377_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1377_, 0, v___x_1374_);
lean_ctor_set(v_reuseFailAlloc_1377_, 1, v_k_1095_);
lean_ctor_set(v_reuseFailAlloc_1377_, 2, v_v_1096_);
lean_ctor_set(v_reuseFailAlloc_1377_, 3, v_r_1357_);
lean_ctor_set(v_reuseFailAlloc_1377_, 4, v_impl_1243_);
v___x_1376_ = v_reuseFailAlloc_1377_;
goto v_reusejp_1375_;
}
v_reusejp_1375_:
{
return v___x_1376_;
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
lean_object* v___x_1379_; lean_object* v___x_1380_; 
v___x_1379_ = lean_unsigned_to_nat(1u);
v___x_1380_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_1380_, 0, v___x_1379_);
lean_ctor_set(v___x_1380_, 1, v_k_1091_);
lean_ctor_set(v___x_1380_, 2, v_v_1092_);
lean_ctor_set(v___x_1380_, 3, v_t_1093_);
lean_ctor_set(v___x_1380_, 4, v_t_1093_);
return v___x_1380_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_MVarIdSet_insert(lean_object* v_s_1381_, lean_object* v_mvarId_1382_){
_start:
{
uint8_t v___x_1383_; 
v___x_1383_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_MVarIdSet_insert_spec__0___redArg(v_mvarId_1382_, v_s_1381_);
if (v___x_1383_ == 0)
{
lean_object* v___x_1384_; lean_object* v___x_1385_; 
v___x_1384_ = lean_box(0);
v___x_1385_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_MVarIdSet_insert_spec__1___redArg(v_mvarId_1382_, v___x_1384_, v_s_1381_);
return v___x_1385_;
}
else
{
lean_dec(v_mvarId_1382_);
return v_s_1381_;
}
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_MVarIdSet_insert_spec__0(lean_object* v_00_u03b2_1386_, lean_object* v_k_1387_, lean_object* v_t_1388_){
_start:
{
uint8_t v___x_1389_; 
v___x_1389_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_MVarIdSet_insert_spec__0___redArg(v_k_1387_, v_t_1388_);
return v___x_1389_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_MVarIdSet_insert_spec__0___boxed(lean_object* v_00_u03b2_1390_, lean_object* v_k_1391_, lean_object* v_t_1392_){
_start:
{
uint8_t v_res_1393_; lean_object* v_r_1394_; 
v_res_1393_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_MVarIdSet_insert_spec__0(v_00_u03b2_1390_, v_k_1391_, v_t_1392_);
lean_dec(v_t_1392_);
lean_dec(v_k_1391_);
v_r_1394_ = lean_box(v_res_1393_);
return v_r_1394_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_MVarIdSet_insert_spec__1(lean_object* v_00_u03b2_1395_, lean_object* v_k_1396_, lean_object* v_v_1397_, lean_object* v_t_1398_, lean_object* v_hl_1399_){
_start:
{
lean_object* v___x_1400_; 
v___x_1400_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_MVarIdSet_insert_spec__1___redArg(v_k_1396_, v_v_1397_, v_t_1398_);
return v___x_1400_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarIdSet_ofList(lean_object* v_l_1401_){
_start:
{
lean_object* v___f_1402_; lean_object* v___x_1403_; 
v___f_1402_ = ((lean_object*)(l_Lean_instSingletonFVarIdFVarIdSet___aux__1___closed__0));
v___x_1403_ = l_Std_TreeSet_ofList___redArg(v_l_1401_, v___f_1402_);
return v___x_1403_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarIdSet_ofList___boxed(lean_object* v_l_1404_){
_start:
{
lean_object* v_res_1405_; 
v_res_1405_ = l_Lean_MVarIdSet_ofList(v_l_1404_);
lean_dec(v_l_1404_);
return v_res_1405_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarIdSet_ofArray(lean_object* v_l_1406_){
_start:
{
lean_object* v___f_1407_; lean_object* v___x_1408_; 
v___f_1407_ = ((lean_object*)(l_Lean_instSingletonFVarIdFVarIdSet___aux__1___closed__0));
v___x_1408_ = l_Std_TreeSet_ofArray___redArg(v_l_1406_, v___f_1407_);
return v___x_1408_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarIdSet_ofArray___boxed(lean_object* v_l_1409_){
_start:
{
lean_object* v_res_1410_; 
v_res_1410_ = l_Lean_MVarIdSet_ofArray(v_l_1409_);
lean_dec_ref(v_l_1409_);
return v_res_1410_;
}
}
LEAN_EXPORT lean_object* l_Lean_instForInMVarIdSetMVarIdOfMonad___aux__1___redArg(lean_object* v_inst_1411_, lean_object* v_m_1412_, lean_object* v_init_1413_, lean_object* v_f_1414_){
_start:
{
lean_object* v_toApplicative_1415_; lean_object* v_toBind_1416_; lean_object* v___f_1417_; lean_object* v___f_1418_; lean_object* v___f_1419_; lean_object* v___f_1420_; lean_object* v___f_1421_; lean_object* v___f_1422_; lean_object* v___f_1423_; lean_object* v___x_1424_; lean_object* v___x_1425_; 
v_toApplicative_1415_ = lean_ctor_get(v_inst_1411_, 0);
lean_inc_ref(v_toApplicative_1415_);
v_toBind_1416_ = lean_ctor_get(v_inst_1411_, 1);
lean_inc_n(v_toBind_1416_, 2);
lean_dec_ref(v_inst_1411_);
v___f_1417_ = lean_ctor_get(v_toApplicative_1415_, 0);
lean_inc_ref(v___f_1417_);
v___f_1418_ = lean_ctor_get(v_toApplicative_1415_, 1);
lean_inc_n(v___f_1418_, 2);
v___f_1419_ = lean_ctor_get(v_toApplicative_1415_, 2);
lean_inc(v___f_1419_);
v___f_1420_ = lean_ctor_get(v_toApplicative_1415_, 3);
lean_inc(v___f_1420_);
v___f_1421_ = lean_ctor_get(v_toApplicative_1415_, 4);
lean_inc(v___f_1421_);
lean_dec_ref(v_toApplicative_1415_);
v___f_1422_ = lean_alloc_closure((void*)(l_Lean_instForInFVarIdSetFVarIdOfMonad___aux__1___redArg___lam__0), 4, 1);
lean_closure_set(v___f_1422_, 0, v_f_1414_);
v___f_1423_ = lean_alloc_closure((void*)(l_Lean_instForInFVarIdSetFVarIdOfMonad___aux__1___redArg___lam__1), 2, 1);
lean_closure_set(v___f_1423_, 0, v___f_1418_);
v___x_1424_ = l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg(v___f_1417_, v___f_1418_, v___f_1419_, v___f_1420_, v___f_1421_, v_toBind_1416_, v___f_1422_, v_init_1413_, v_m_1412_);
v___x_1425_ = lean_apply_4(v_toBind_1416_, lean_box(0), lean_box(0), v___x_1424_, v___f_1423_);
return v___x_1425_;
}
}
LEAN_EXPORT lean_object* l_Lean_instForInMVarIdSetMVarIdOfMonad___aux__1(lean_object* v_m_1426_, lean_object* v_inst_1427_, lean_object* v_00_u03b2_1428_, lean_object* v_m_1429_, lean_object* v_init_1430_, lean_object* v_f_1431_){
_start:
{
lean_object* v_toApplicative_1432_; lean_object* v_toBind_1433_; lean_object* v___f_1434_; lean_object* v___f_1435_; lean_object* v___f_1436_; lean_object* v___f_1437_; lean_object* v___f_1438_; lean_object* v___f_1439_; lean_object* v___f_1440_; lean_object* v___x_1441_; lean_object* v___x_1442_; 
v_toApplicative_1432_ = lean_ctor_get(v_inst_1427_, 0);
lean_inc_ref(v_toApplicative_1432_);
v_toBind_1433_ = lean_ctor_get(v_inst_1427_, 1);
lean_inc_n(v_toBind_1433_, 2);
lean_dec_ref(v_inst_1427_);
v___f_1434_ = lean_ctor_get(v_toApplicative_1432_, 0);
lean_inc_ref(v___f_1434_);
v___f_1435_ = lean_ctor_get(v_toApplicative_1432_, 1);
lean_inc_n(v___f_1435_, 2);
v___f_1436_ = lean_ctor_get(v_toApplicative_1432_, 2);
lean_inc(v___f_1436_);
v___f_1437_ = lean_ctor_get(v_toApplicative_1432_, 3);
lean_inc(v___f_1437_);
v___f_1438_ = lean_ctor_get(v_toApplicative_1432_, 4);
lean_inc(v___f_1438_);
lean_dec_ref(v_toApplicative_1432_);
v___f_1439_ = lean_alloc_closure((void*)(l_Lean_instForInFVarIdSetFVarIdOfMonad___aux__1___redArg___lam__0), 4, 1);
lean_closure_set(v___f_1439_, 0, v_f_1431_);
v___f_1440_ = lean_alloc_closure((void*)(l_Lean_instForInFVarIdSetFVarIdOfMonad___aux__1___redArg___lam__1), 2, 1);
lean_closure_set(v___f_1440_, 0, v___f_1435_);
v___x_1441_ = l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg(v___f_1434_, v___f_1435_, v___f_1436_, v___f_1437_, v___f_1438_, v_toBind_1433_, v___f_1439_, v_init_1430_, v_m_1429_);
v___x_1442_ = lean_apply_4(v_toBind_1433_, lean_box(0), lean_box(0), v___x_1441_, v___f_1440_);
return v___x_1442_;
}
}
LEAN_EXPORT lean_object* l_Lean_instForInMVarIdSetMVarIdOfMonad___redArg(lean_object* v_inst_1443_){
_start:
{
lean_object* v___x_1444_; 
v___x_1444_ = lean_alloc_closure((void*)(l_Lean_instForInMVarIdSetMVarIdOfMonad___aux__1), 6, 2);
lean_closure_set(v___x_1444_, 0, lean_box(0));
lean_closure_set(v___x_1444_, 1, v_inst_1443_);
return v___x_1444_;
}
}
LEAN_EXPORT lean_object* l_Lean_instForInMVarIdSetMVarIdOfMonad(lean_object* v_m_1445_, lean_object* v_inst_1446_){
_start:
{
lean_object* v___x_1447_; 
v___x_1447_ = lean_alloc_closure((void*)(l_Lean_instForInMVarIdSetMVarIdOfMonad___aux__1), 6, 2);
lean_closure_set(v___x_1447_, 0, lean_box(0));
lean_closure_set(v___x_1447_, 1, v_inst_1446_);
return v___x_1447_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarIdMap_insert___redArg(lean_object* v_s_1448_, lean_object* v_mvarId_1449_, lean_object* v_a_1450_){
_start:
{
lean_object* v___x_1451_; 
v___x_1451_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_MVarIdSet_insert_spec__1___redArg(v_mvarId_1449_, v_a_1450_, v_s_1448_);
return v___x_1451_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarIdMap_insert(lean_object* v_00_u03b1_1452_, lean_object* v_s_1453_, lean_object* v_mvarId_1454_, lean_object* v_a_1455_){
_start:
{
lean_object* v___x_1456_; 
v___x_1456_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_MVarIdSet_insert_spec__1___redArg(v_mvarId_1454_, v_a_1455_, v_s_1453_);
return v___x_1456_;
}
}
LEAN_EXPORT lean_object* l_Lean_instEmptyCollectionMVarIdMap___aux__1___redArg(){
_start:
{
lean_object* v___x_1458_; 
v___x_1458_ = lean_box(1);
return v___x_1458_;
}
}
LEAN_EXPORT lean_object* l_Lean_instEmptyCollectionMVarIdMap___aux__1___redArg___boxed(lean_object* v___dummy_1459_){
_start:
{
lean_object* v_res_1460_; 
v_res_1460_ = l_Lean_instEmptyCollectionMVarIdMap___aux__1___redArg();
return v_res_1460_;
}
}
LEAN_EXPORT lean_object* l_Lean_instEmptyCollectionMVarIdMap___aux__1(lean_object* v_00_u03b1_1461_){
_start:
{
lean_object* v___x_1462_; 
v___x_1462_ = lean_box(1);
return v___x_1462_;
}
}
LEAN_EXPORT lean_object* l_Lean_instEmptyCollectionMVarIdMap___redArg(){
_start:
{
lean_object* v___x_1464_; 
v___x_1464_ = lean_box(1);
return v___x_1464_;
}
}
LEAN_EXPORT lean_object* l_Lean_instEmptyCollectionMVarIdMap___redArg___boxed(lean_object* v___dummy_1465_){
_start:
{
lean_object* v_res_1466_; 
v_res_1466_ = l_Lean_instEmptyCollectionMVarIdMap___redArg();
return v_res_1466_;
}
}
LEAN_EXPORT lean_object* l_Lean_instEmptyCollectionMVarIdMap(lean_object* v_00_u03b1_1467_){
_start:
{
lean_object* v___x_1468_; 
v___x_1468_ = lean_box(1);
return v___x_1468_;
}
}
LEAN_EXPORT lean_object* l_Lean_instForInMVarIdMapProdMVarIdOfMonad___aux__1___redArg___lam__0(lean_object* v_f_1469_, lean_object* v_a_1470_, lean_object* v_b_1471_, lean_object* v_c_1472_){
_start:
{
lean_object* v___x_1473_; lean_object* v___x_1474_; 
v___x_1473_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1473_, 0, v_a_1470_);
lean_ctor_set(v___x_1473_, 1, v_b_1471_);
v___x_1474_ = lean_apply_2(v_f_1469_, v___x_1473_, v_c_1472_);
return v___x_1474_;
}
}
LEAN_EXPORT lean_object* l_Lean_instForInMVarIdMapProdMVarIdOfMonad___aux__1___redArg(lean_object* v_inst_1475_, lean_object* v_m_1476_, lean_object* v_init_1477_, lean_object* v_f_1478_){
_start:
{
lean_object* v_toApplicative_1479_; lean_object* v_toBind_1480_; lean_object* v___f_1481_; lean_object* v___f_1482_; lean_object* v___f_1483_; lean_object* v___f_1484_; lean_object* v___f_1485_; lean_object* v___f_1486_; lean_object* v___f_1487_; lean_object* v___x_1488_; lean_object* v___x_1489_; 
v_toApplicative_1479_ = lean_ctor_get(v_inst_1475_, 0);
lean_inc_ref(v_toApplicative_1479_);
v_toBind_1480_ = lean_ctor_get(v_inst_1475_, 1);
lean_inc_n(v_toBind_1480_, 2);
lean_dec_ref(v_inst_1475_);
v___f_1481_ = lean_ctor_get(v_toApplicative_1479_, 0);
lean_inc_ref(v___f_1481_);
v___f_1482_ = lean_ctor_get(v_toApplicative_1479_, 1);
lean_inc_n(v___f_1482_, 2);
v___f_1483_ = lean_ctor_get(v_toApplicative_1479_, 2);
lean_inc(v___f_1483_);
v___f_1484_ = lean_ctor_get(v_toApplicative_1479_, 3);
lean_inc(v___f_1484_);
v___f_1485_ = lean_ctor_get(v_toApplicative_1479_, 4);
lean_inc(v___f_1485_);
lean_dec_ref(v_toApplicative_1479_);
v___f_1486_ = lean_alloc_closure((void*)(l_Lean_instForInMVarIdMapProdMVarIdOfMonad___aux__1___redArg___lam__0), 4, 1);
lean_closure_set(v___f_1486_, 0, v_f_1478_);
v___f_1487_ = lean_alloc_closure((void*)(l_Lean_instForInFVarIdSetFVarIdOfMonad___aux__1___redArg___lam__1), 2, 1);
lean_closure_set(v___f_1487_, 0, v___f_1482_);
v___x_1488_ = l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg(v___f_1481_, v___f_1482_, v___f_1483_, v___f_1484_, v___f_1485_, v_toBind_1480_, v___f_1486_, v_init_1477_, v_m_1476_);
v___x_1489_ = lean_apply_4(v_toBind_1480_, lean_box(0), lean_box(0), v___x_1488_, v___f_1487_);
return v___x_1489_;
}
}
LEAN_EXPORT lean_object* l_Lean_instForInMVarIdMapProdMVarIdOfMonad___aux__1(lean_object* v_m_1490_, lean_object* v_00_u03b1_1491_, lean_object* v_inst_1492_, lean_object* v_00_u03b2_1493_, lean_object* v_m_1494_, lean_object* v_init_1495_, lean_object* v_f_1496_){
_start:
{
lean_object* v_toApplicative_1497_; lean_object* v_toBind_1498_; lean_object* v___f_1499_; lean_object* v___f_1500_; lean_object* v___f_1501_; lean_object* v___f_1502_; lean_object* v___f_1503_; lean_object* v___f_1504_; lean_object* v___f_1505_; lean_object* v___x_1506_; lean_object* v___x_1507_; 
v_toApplicative_1497_ = lean_ctor_get(v_inst_1492_, 0);
lean_inc_ref(v_toApplicative_1497_);
v_toBind_1498_ = lean_ctor_get(v_inst_1492_, 1);
lean_inc_n(v_toBind_1498_, 2);
lean_dec_ref(v_inst_1492_);
v___f_1499_ = lean_ctor_get(v_toApplicative_1497_, 0);
lean_inc_ref(v___f_1499_);
v___f_1500_ = lean_ctor_get(v_toApplicative_1497_, 1);
lean_inc_n(v___f_1500_, 2);
v___f_1501_ = lean_ctor_get(v_toApplicative_1497_, 2);
lean_inc(v___f_1501_);
v___f_1502_ = lean_ctor_get(v_toApplicative_1497_, 3);
lean_inc(v___f_1502_);
v___f_1503_ = lean_ctor_get(v_toApplicative_1497_, 4);
lean_inc(v___f_1503_);
lean_dec_ref(v_toApplicative_1497_);
v___f_1504_ = lean_alloc_closure((void*)(l_Lean_instForInMVarIdMapProdMVarIdOfMonad___aux__1___redArg___lam__0), 4, 1);
lean_closure_set(v___f_1504_, 0, v_f_1496_);
v___f_1505_ = lean_alloc_closure((void*)(l_Lean_instForInFVarIdSetFVarIdOfMonad___aux__1___redArg___lam__1), 2, 1);
lean_closure_set(v___f_1505_, 0, v___f_1500_);
v___x_1506_ = l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg(v___f_1499_, v___f_1500_, v___f_1501_, v___f_1502_, v___f_1503_, v_toBind_1498_, v___f_1504_, v_init_1495_, v_m_1494_);
v___x_1507_ = lean_apply_4(v_toBind_1498_, lean_box(0), lean_box(0), v___x_1506_, v___f_1505_);
return v___x_1507_;
}
}
LEAN_EXPORT lean_object* l_Lean_instForInMVarIdMapProdMVarIdOfMonad___redArg(lean_object* v_inst_1508_){
_start:
{
lean_object* v___x_1509_; 
v___x_1509_ = lean_alloc_closure((void*)(l_Lean_instForInMVarIdMapProdMVarIdOfMonad___aux__1), 7, 3);
lean_closure_set(v___x_1509_, 0, lean_box(0));
lean_closure_set(v___x_1509_, 1, lean_box(0));
lean_closure_set(v___x_1509_, 2, v_inst_1508_);
return v___x_1509_;
}
}
LEAN_EXPORT lean_object* l_Lean_instForInMVarIdMapProdMVarIdOfMonad(lean_object* v_m_1510_, lean_object* v_00_u03b1_1511_, lean_object* v_inst_1512_){
_start:
{
lean_object* v___x_1513_; 
v___x_1513_ = lean_alloc_closure((void*)(l_Lean_instForInMVarIdMapProdMVarIdOfMonad___aux__1), 7, 3);
lean_closure_set(v___x_1513_, 0, lean_box(0));
lean_closure_set(v___x_1513_, 1, lean_box(0));
lean_closure_set(v___x_1513_, 2, v_inst_1512_);
return v___x_1513_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedMVarIdMap___redArg(){
_start:
{
lean_object* v___x_1515_; 
v___x_1515_ = lean_box(1);
return v___x_1515_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedMVarIdMap___redArg___boxed(lean_object* v___dummy_1516_){
_start:
{
lean_object* v_res_1517_; 
v_res_1517_ = l_Lean_instInhabitedMVarIdMap___redArg();
return v_res_1517_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedMVarIdMap(lean_object* v_00_u03b1_1518_){
_start:
{
lean_object* v___x_1519_; 
v___x_1519_ = lean_box(1);
return v___x_1519_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_ctorIdx___impl(lean_object* v_x_1520_){
_start:
{
lean_object* v___x_1521_; 
v___x_1521_ = lean_obj_tag_nat(v_x_1520_);
return v___x_1521_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_ctorIdx___impl___boxed(lean_object* v_x_1522_){
_start:
{
lean_object* v_res_1523_; 
v_res_1523_ = l_Lean_Expr_ctorIdx___impl(v_x_1522_);
lean_dec_ref(v_x_1522_);
return v_res_1523_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_ctorElim___redArg(lean_object* v_t_1524_, lean_object* v_k_1525_){
_start:
{
switch(lean_obj_tag(v_t_1524_))
{
case 4:
{
lean_object* v_declName_1526_; lean_object* v_us_1527_; lean_object* v___x_1528_; 
v_declName_1526_ = lean_ctor_get(v_t_1524_, 0);
lean_inc(v_declName_1526_);
v_us_1527_ = lean_ctor_get(v_t_1524_, 1);
lean_inc(v_us_1527_);
lean_dec_ref_known(v_t_1524_, 2);
v___x_1528_ = lean_apply_2(v_k_1525_, v_declName_1526_, v_us_1527_);
return v___x_1528_;
}
case 5:
{
lean_object* v_fn_1529_; lean_object* v_arg_1530_; lean_object* v___x_1531_; 
v_fn_1529_ = lean_ctor_get(v_t_1524_, 0);
lean_inc_ref(v_fn_1529_);
v_arg_1530_ = lean_ctor_get(v_t_1524_, 1);
lean_inc_ref(v_arg_1530_);
lean_dec_ref_known(v_t_1524_, 2);
v___x_1531_ = lean_apply_2(v_k_1525_, v_fn_1529_, v_arg_1530_);
return v___x_1531_;
}
case 6:
{
lean_object* v_binderName_1532_; lean_object* v_binderType_1533_; lean_object* v_body_1534_; uint8_t v_binderInfo_1535_; lean_object* v___x_1536_; lean_object* v___x_1537_; 
v_binderName_1532_ = lean_ctor_get(v_t_1524_, 0);
lean_inc(v_binderName_1532_);
v_binderType_1533_ = lean_ctor_get(v_t_1524_, 1);
lean_inc_ref(v_binderType_1533_);
v_body_1534_ = lean_ctor_get(v_t_1524_, 2);
lean_inc_ref(v_body_1534_);
v_binderInfo_1535_ = lean_ctor_get_uint8(v_t_1524_, sizeof(void*)*3);
lean_dec_ref_known(v_t_1524_, 3);
v___x_1536_ = lean_box(v_binderInfo_1535_);
v___x_1537_ = lean_apply_4(v_k_1525_, v_binderName_1532_, v_binderType_1533_, v_body_1534_, v___x_1536_);
return v___x_1537_;
}
case 7:
{
lean_object* v_binderName_1538_; lean_object* v_binderType_1539_; lean_object* v_body_1540_; uint8_t v_binderInfo_1541_; lean_object* v___x_1542_; lean_object* v___x_1543_; 
v_binderName_1538_ = lean_ctor_get(v_t_1524_, 0);
lean_inc(v_binderName_1538_);
v_binderType_1539_ = lean_ctor_get(v_t_1524_, 1);
lean_inc_ref(v_binderType_1539_);
v_body_1540_ = lean_ctor_get(v_t_1524_, 2);
lean_inc_ref(v_body_1540_);
v_binderInfo_1541_ = lean_ctor_get_uint8(v_t_1524_, sizeof(void*)*3);
lean_dec_ref_known(v_t_1524_, 3);
v___x_1542_ = lean_box(v_binderInfo_1541_);
v___x_1543_ = lean_apply_4(v_k_1525_, v_binderName_1538_, v_binderType_1539_, v_body_1540_, v___x_1542_);
return v___x_1543_;
}
case 8:
{
lean_object* v_declName_1544_; lean_object* v_type_1545_; lean_object* v_value_1546_; lean_object* v_body_1547_; uint8_t v_nondep_1548_; lean_object* v___x_1549_; lean_object* v___x_1550_; 
v_declName_1544_ = lean_ctor_get(v_t_1524_, 0);
lean_inc(v_declName_1544_);
v_type_1545_ = lean_ctor_get(v_t_1524_, 1);
lean_inc_ref(v_type_1545_);
v_value_1546_ = lean_ctor_get(v_t_1524_, 2);
lean_inc_ref(v_value_1546_);
v_body_1547_ = lean_ctor_get(v_t_1524_, 3);
lean_inc_ref(v_body_1547_);
v_nondep_1548_ = lean_ctor_get_uint8(v_t_1524_, sizeof(void*)*4);
lean_dec_ref_known(v_t_1524_, 4);
v___x_1549_ = lean_box(v_nondep_1548_);
v___x_1550_ = lean_apply_5(v_k_1525_, v_declName_1544_, v_type_1545_, v_value_1546_, v_body_1547_, v___x_1549_);
return v___x_1550_;
}
case 9:
{
lean_object* v_a_1551_; lean_object* v___x_1552_; 
v_a_1551_ = lean_ctor_get(v_t_1524_, 0);
lean_inc_ref(v_a_1551_);
lean_dec_ref_known(v_t_1524_, 1);
v___x_1552_ = lean_apply_1(v_k_1525_, v_a_1551_);
return v___x_1552_;
}
case 10:
{
lean_object* v_data_1553_; lean_object* v_expr_1554_; lean_object* v___x_1555_; 
v_data_1553_ = lean_ctor_get(v_t_1524_, 0);
lean_inc(v_data_1553_);
v_expr_1554_ = lean_ctor_get(v_t_1524_, 1);
lean_inc_ref(v_expr_1554_);
lean_dec_ref_known(v_t_1524_, 2);
v___x_1555_ = lean_apply_2(v_k_1525_, v_data_1553_, v_expr_1554_);
return v___x_1555_;
}
case 11:
{
lean_object* v_typeName_1556_; lean_object* v_idx_1557_; lean_object* v_struct_1558_; lean_object* v___x_1559_; 
v_typeName_1556_ = lean_ctor_get(v_t_1524_, 0);
lean_inc(v_typeName_1556_);
v_idx_1557_ = lean_ctor_get(v_t_1524_, 1);
lean_inc(v_idx_1557_);
v_struct_1558_ = lean_ctor_get(v_t_1524_, 2);
lean_inc_ref(v_struct_1558_);
lean_dec_ref_known(v_t_1524_, 3);
v___x_1559_ = lean_apply_3(v_k_1525_, v_typeName_1556_, v_idx_1557_, v_struct_1558_);
return v___x_1559_;
}
default: 
{
lean_object* v_deBruijnIndex_1560_; lean_object* v___x_1561_; 
v_deBruijnIndex_1560_ = lean_ctor_get(v_t_1524_, 0);
lean_inc(v_deBruijnIndex_1560_);
lean_dec_ref(v_t_1524_);
v___x_1561_ = lean_apply_1(v_k_1525_, v_deBruijnIndex_1560_);
return v___x_1561_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_ctorElim(lean_object* v_motive_1562_, lean_object* v_ctorIdx_1563_, lean_object* v_t_1564_, lean_object* v_h_1565_, lean_object* v_k_1566_){
_start:
{
lean_object* v___x_1567_; 
v___x_1567_ = l_Lean_Expr_ctorElim___redArg(v_t_1564_, v_k_1566_);
return v___x_1567_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_ctorElim___boxed(lean_object* v_motive_1568_, lean_object* v_ctorIdx_1569_, lean_object* v_t_1570_, lean_object* v_h_1571_, lean_object* v_k_1572_){
_start:
{
lean_object* v_res_1573_; 
v_res_1573_ = l_Lean_Expr_ctorElim(v_motive_1568_, v_ctorIdx_1569_, v_t_1570_, v_h_1571_, v_k_1572_);
lean_dec(v_ctorIdx_1569_);
return v_res_1573_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_bvar_elim___redArg(lean_object* v_t_1574_, lean_object* v_bvar_1575_){
_start:
{
lean_object* v___x_1576_; 
v___x_1576_ = l_Lean_Expr_ctorElim___redArg(v_t_1574_, v_bvar_1575_);
return v___x_1576_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_bvar_elim(lean_object* v_motive_1577_, lean_object* v_t_1578_, lean_object* v_h_1579_, lean_object* v_bvar_1580_){
_start:
{
lean_object* v___x_1581_; 
v___x_1581_ = l_Lean_Expr_ctorElim___redArg(v_t_1578_, v_bvar_1580_);
return v___x_1581_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_fvar_elim___redArg(lean_object* v_t_1582_, lean_object* v_fvar_1583_){
_start:
{
lean_object* v___x_1584_; 
v___x_1584_ = l_Lean_Expr_ctorElim___redArg(v_t_1582_, v_fvar_1583_);
return v___x_1584_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_fvar_elim(lean_object* v_motive_1585_, lean_object* v_t_1586_, lean_object* v_h_1587_, lean_object* v_fvar_1588_){
_start:
{
lean_object* v___x_1589_; 
v___x_1589_ = l_Lean_Expr_ctorElim___redArg(v_t_1586_, v_fvar_1588_);
return v___x_1589_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_mvar_elim___redArg(lean_object* v_t_1590_, lean_object* v_mvar_1591_){
_start:
{
lean_object* v___x_1592_; 
v___x_1592_ = l_Lean_Expr_ctorElim___redArg(v_t_1590_, v_mvar_1591_);
return v___x_1592_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_mvar_elim(lean_object* v_motive_1593_, lean_object* v_t_1594_, lean_object* v_h_1595_, lean_object* v_mvar_1596_){
_start:
{
lean_object* v___x_1597_; 
v___x_1597_ = l_Lean_Expr_ctorElim___redArg(v_t_1594_, v_mvar_1596_);
return v___x_1597_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_sort_elim___redArg(lean_object* v_t_1598_, lean_object* v_sort_1599_){
_start:
{
lean_object* v___x_1600_; 
v___x_1600_ = l_Lean_Expr_ctorElim___redArg(v_t_1598_, v_sort_1599_);
return v___x_1600_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_sort_elim(lean_object* v_motive_1601_, lean_object* v_t_1602_, lean_object* v_h_1603_, lean_object* v_sort_1604_){
_start:
{
lean_object* v___x_1605_; 
v___x_1605_ = l_Lean_Expr_ctorElim___redArg(v_t_1602_, v_sort_1604_);
return v___x_1605_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_const_elim___redArg(lean_object* v_t_1606_, lean_object* v_const_1607_){
_start:
{
lean_object* v___x_1608_; 
v___x_1608_ = l_Lean_Expr_ctorElim___redArg(v_t_1606_, v_const_1607_);
return v___x_1608_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_const_elim(lean_object* v_motive_1609_, lean_object* v_t_1610_, lean_object* v_h_1611_, lean_object* v_const_1612_){
_start:
{
lean_object* v___x_1613_; 
v___x_1613_ = l_Lean_Expr_ctorElim___redArg(v_t_1610_, v_const_1612_);
return v___x_1613_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_app_elim___redArg(lean_object* v_t_1614_, lean_object* v_app_1615_){
_start:
{
lean_object* v___x_1616_; 
v___x_1616_ = l_Lean_Expr_ctorElim___redArg(v_t_1614_, v_app_1615_);
return v___x_1616_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_app_elim(lean_object* v_motive_1617_, lean_object* v_t_1618_, lean_object* v_h_1619_, lean_object* v_app_1620_){
_start:
{
lean_object* v___x_1621_; 
v___x_1621_ = l_Lean_Expr_ctorElim___redArg(v_t_1618_, v_app_1620_);
return v___x_1621_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_lam_elim___redArg(lean_object* v_t_1622_, lean_object* v_lam_1623_){
_start:
{
lean_object* v___x_1624_; 
v___x_1624_ = l_Lean_Expr_ctorElim___redArg(v_t_1622_, v_lam_1623_);
return v___x_1624_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_lam_elim(lean_object* v_motive_1625_, lean_object* v_t_1626_, lean_object* v_h_1627_, lean_object* v_lam_1628_){
_start:
{
lean_object* v___x_1629_; 
v___x_1629_ = l_Lean_Expr_ctorElim___redArg(v_t_1626_, v_lam_1628_);
return v___x_1629_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_forallE_elim___redArg(lean_object* v_t_1630_, lean_object* v_forallE_1631_){
_start:
{
lean_object* v___x_1632_; 
v___x_1632_ = l_Lean_Expr_ctorElim___redArg(v_t_1630_, v_forallE_1631_);
return v___x_1632_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_forallE_elim(lean_object* v_motive_1633_, lean_object* v_t_1634_, lean_object* v_h_1635_, lean_object* v_forallE_1636_){
_start:
{
lean_object* v___x_1637_; 
v___x_1637_ = l_Lean_Expr_ctorElim___redArg(v_t_1634_, v_forallE_1636_);
return v___x_1637_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_letE_elim___redArg(lean_object* v_t_1638_, lean_object* v_letE_1639_){
_start:
{
lean_object* v___x_1640_; 
v___x_1640_ = l_Lean_Expr_ctorElim___redArg(v_t_1638_, v_letE_1639_);
return v___x_1640_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_letE_elim(lean_object* v_motive_1641_, lean_object* v_t_1642_, lean_object* v_h_1643_, lean_object* v_letE_1644_){
_start:
{
lean_object* v___x_1645_; 
v___x_1645_ = l_Lean_Expr_ctorElim___redArg(v_t_1642_, v_letE_1644_);
return v___x_1645_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_lit_elim___redArg(lean_object* v_t_1646_, lean_object* v_lit_1647_){
_start:
{
lean_object* v___x_1648_; 
v___x_1648_ = l_Lean_Expr_ctorElim___redArg(v_t_1646_, v_lit_1647_);
return v___x_1648_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_lit_elim(lean_object* v_motive_1649_, lean_object* v_t_1650_, lean_object* v_h_1651_, lean_object* v_lit_1652_){
_start:
{
lean_object* v___x_1653_; 
v___x_1653_ = l_Lean_Expr_ctorElim___redArg(v_t_1650_, v_lit_1652_);
return v___x_1653_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_mdata_elim___redArg(lean_object* v_t_1654_, lean_object* v_mdata_1655_){
_start:
{
lean_object* v___x_1656_; 
v___x_1656_ = l_Lean_Expr_ctorElim___redArg(v_t_1654_, v_mdata_1655_);
return v___x_1656_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_mdata_elim(lean_object* v_motive_1657_, lean_object* v_t_1658_, lean_object* v_h_1659_, lean_object* v_mdata_1660_){
_start:
{
lean_object* v___x_1661_; 
v___x_1661_ = l_Lean_Expr_ctorElim___redArg(v_t_1658_, v_mdata_1660_);
return v___x_1661_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_proj_elim___redArg(lean_object* v_t_1662_, lean_object* v_proj_1663_){
_start:
{
lean_object* v___x_1664_; 
v___x_1664_ = l_Lean_Expr_ctorElim___redArg(v_t_1662_, v_proj_1663_);
return v___x_1664_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_proj_elim(lean_object* v_motive_1665_, lean_object* v_t_1666_, lean_object* v_h_1667_, lean_object* v_proj_1668_){
_start:
{
lean_object* v___x_1669_; 
v___x_1669_ = l_Lean_Expr_ctorElim___redArg(v_t_1666_, v_proj_1668_);
return v___x_1669_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_data___boxed(lean_object* v_a_00___x40___internal___hyg_1671_){
_start:
{
uint64_t v_res_1672_; lean_object* v_r_1673_; 
v_res_1672_ = lean_expr_data(v_a_00___x40___internal___hyg_1671_);
lean_dec_ref(v_a_00___x40___internal___hyg_1671_);
v_r_1673_ = lean_box_uint64(v_res_1672_);
return v_r_1673_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_casesOn___override___redArg(lean_object* v_t_1674_, lean_object* v_bvar_1675_, lean_object* v_fvar_1676_, lean_object* v_mvar_1677_, lean_object* v_sort_1678_, lean_object* v_const_1679_, lean_object* v_app_1680_, lean_object* v_lam_1681_, lean_object* v_forallE_1682_, lean_object* v_letE_1683_, lean_object* v_lit_1684_, lean_object* v_mdata_1685_, lean_object* v_proj_1686_){
_start:
{
switch(lean_obj_tag(v_t_1674_))
{
case 0:
{
lean_object* v_deBruijnIndex_1687_; lean_object* v___x_1688_; 
lean_dec(v_proj_1686_);
lean_dec(v_mdata_1685_);
lean_dec(v_lit_1684_);
lean_dec(v_letE_1683_);
lean_dec(v_forallE_1682_);
lean_dec(v_lam_1681_);
lean_dec(v_app_1680_);
lean_dec(v_const_1679_);
lean_dec(v_sort_1678_);
lean_dec(v_mvar_1677_);
lean_dec(v_fvar_1676_);
v_deBruijnIndex_1687_ = lean_ctor_get(v_t_1674_, 0);
lean_inc(v_deBruijnIndex_1687_);
lean_dec_ref_known(v_t_1674_, 1);
v___x_1688_ = lean_apply_1(v_bvar_1675_, v_deBruijnIndex_1687_);
return v___x_1688_;
}
case 1:
{
lean_object* v_fvarId_1689_; lean_object* v___x_1690_; 
lean_dec(v_proj_1686_);
lean_dec(v_mdata_1685_);
lean_dec(v_lit_1684_);
lean_dec(v_letE_1683_);
lean_dec(v_forallE_1682_);
lean_dec(v_lam_1681_);
lean_dec(v_app_1680_);
lean_dec(v_const_1679_);
lean_dec(v_sort_1678_);
lean_dec(v_mvar_1677_);
lean_dec(v_bvar_1675_);
v_fvarId_1689_ = lean_ctor_get(v_t_1674_, 0);
lean_inc(v_fvarId_1689_);
lean_dec_ref_known(v_t_1674_, 1);
v___x_1690_ = lean_apply_1(v_fvar_1676_, v_fvarId_1689_);
return v___x_1690_;
}
case 2:
{
lean_object* v_mvarId_1691_; lean_object* v___x_1692_; 
lean_dec(v_proj_1686_);
lean_dec(v_mdata_1685_);
lean_dec(v_lit_1684_);
lean_dec(v_letE_1683_);
lean_dec(v_forallE_1682_);
lean_dec(v_lam_1681_);
lean_dec(v_app_1680_);
lean_dec(v_const_1679_);
lean_dec(v_sort_1678_);
lean_dec(v_fvar_1676_);
lean_dec(v_bvar_1675_);
v_mvarId_1691_ = lean_ctor_get(v_t_1674_, 0);
lean_inc(v_mvarId_1691_);
lean_dec_ref_known(v_t_1674_, 1);
v___x_1692_ = lean_apply_1(v_mvar_1677_, v_mvarId_1691_);
return v___x_1692_;
}
case 3:
{
lean_object* v_u_1693_; lean_object* v___x_1694_; 
lean_dec(v_proj_1686_);
lean_dec(v_mdata_1685_);
lean_dec(v_lit_1684_);
lean_dec(v_letE_1683_);
lean_dec(v_forallE_1682_);
lean_dec(v_lam_1681_);
lean_dec(v_app_1680_);
lean_dec(v_const_1679_);
lean_dec(v_mvar_1677_);
lean_dec(v_fvar_1676_);
lean_dec(v_bvar_1675_);
v_u_1693_ = lean_ctor_get(v_t_1674_, 0);
lean_inc(v_u_1693_);
lean_dec_ref_known(v_t_1674_, 1);
v___x_1694_ = lean_apply_1(v_sort_1678_, v_u_1693_);
return v___x_1694_;
}
case 4:
{
lean_object* v_declName_1695_; lean_object* v_us_1696_; lean_object* v___x_1697_; 
lean_dec(v_proj_1686_);
lean_dec(v_mdata_1685_);
lean_dec(v_lit_1684_);
lean_dec(v_letE_1683_);
lean_dec(v_forallE_1682_);
lean_dec(v_lam_1681_);
lean_dec(v_app_1680_);
lean_dec(v_sort_1678_);
lean_dec(v_mvar_1677_);
lean_dec(v_fvar_1676_);
lean_dec(v_bvar_1675_);
v_declName_1695_ = lean_ctor_get(v_t_1674_, 0);
lean_inc(v_declName_1695_);
v_us_1696_ = lean_ctor_get(v_t_1674_, 1);
lean_inc(v_us_1696_);
lean_dec_ref_known(v_t_1674_, 2);
v___x_1697_ = lean_apply_2(v_const_1679_, v_declName_1695_, v_us_1696_);
return v___x_1697_;
}
case 5:
{
lean_object* v_fn_1698_; lean_object* v_arg_1699_; lean_object* v___x_1700_; 
lean_dec(v_proj_1686_);
lean_dec(v_mdata_1685_);
lean_dec(v_lit_1684_);
lean_dec(v_letE_1683_);
lean_dec(v_forallE_1682_);
lean_dec(v_lam_1681_);
lean_dec(v_const_1679_);
lean_dec(v_sort_1678_);
lean_dec(v_mvar_1677_);
lean_dec(v_fvar_1676_);
lean_dec(v_bvar_1675_);
v_fn_1698_ = lean_ctor_get(v_t_1674_, 0);
lean_inc_ref(v_fn_1698_);
v_arg_1699_ = lean_ctor_get(v_t_1674_, 1);
lean_inc_ref(v_arg_1699_);
lean_dec_ref_known(v_t_1674_, 2);
v___x_1700_ = lean_apply_2(v_app_1680_, v_fn_1698_, v_arg_1699_);
return v___x_1700_;
}
case 6:
{
lean_object* v_binderName_1701_; lean_object* v_binderType_1702_; lean_object* v_body_1703_; uint8_t v_binderInfo_1704_; lean_object* v___x_1705_; lean_object* v___x_1706_; 
lean_dec(v_proj_1686_);
lean_dec(v_mdata_1685_);
lean_dec(v_lit_1684_);
lean_dec(v_letE_1683_);
lean_dec(v_forallE_1682_);
lean_dec(v_app_1680_);
lean_dec(v_const_1679_);
lean_dec(v_sort_1678_);
lean_dec(v_mvar_1677_);
lean_dec(v_fvar_1676_);
lean_dec(v_bvar_1675_);
v_binderName_1701_ = lean_ctor_get(v_t_1674_, 0);
lean_inc(v_binderName_1701_);
v_binderType_1702_ = lean_ctor_get(v_t_1674_, 1);
lean_inc_ref(v_binderType_1702_);
v_body_1703_ = lean_ctor_get(v_t_1674_, 2);
lean_inc_ref(v_body_1703_);
v_binderInfo_1704_ = lean_ctor_get_uint8(v_t_1674_, sizeof(void*)*3 + 8);
lean_dec_ref_known(v_t_1674_, 3);
v___x_1705_ = lean_box(v_binderInfo_1704_);
v___x_1706_ = lean_apply_4(v_lam_1681_, v_binderName_1701_, v_binderType_1702_, v_body_1703_, v___x_1705_);
return v___x_1706_;
}
case 7:
{
lean_object* v_binderName_1707_; lean_object* v_binderType_1708_; lean_object* v_body_1709_; uint8_t v_binderInfo_1710_; lean_object* v___x_1711_; lean_object* v___x_1712_; 
lean_dec(v_proj_1686_);
lean_dec(v_mdata_1685_);
lean_dec(v_lit_1684_);
lean_dec(v_letE_1683_);
lean_dec(v_lam_1681_);
lean_dec(v_app_1680_);
lean_dec(v_const_1679_);
lean_dec(v_sort_1678_);
lean_dec(v_mvar_1677_);
lean_dec(v_fvar_1676_);
lean_dec(v_bvar_1675_);
v_binderName_1707_ = lean_ctor_get(v_t_1674_, 0);
lean_inc(v_binderName_1707_);
v_binderType_1708_ = lean_ctor_get(v_t_1674_, 1);
lean_inc_ref(v_binderType_1708_);
v_body_1709_ = lean_ctor_get(v_t_1674_, 2);
lean_inc_ref(v_body_1709_);
v_binderInfo_1710_ = lean_ctor_get_uint8(v_t_1674_, sizeof(void*)*3 + 8);
lean_dec_ref_known(v_t_1674_, 3);
v___x_1711_ = lean_box(v_binderInfo_1710_);
v___x_1712_ = lean_apply_4(v_forallE_1682_, v_binderName_1707_, v_binderType_1708_, v_body_1709_, v___x_1711_);
return v___x_1712_;
}
case 8:
{
lean_object* v_declName_1713_; lean_object* v_type_1714_; lean_object* v_value_1715_; lean_object* v_body_1716_; uint8_t v_nondep_1717_; lean_object* v___x_1718_; lean_object* v___x_1719_; 
lean_dec(v_proj_1686_);
lean_dec(v_mdata_1685_);
lean_dec(v_lit_1684_);
lean_dec(v_forallE_1682_);
lean_dec(v_lam_1681_);
lean_dec(v_app_1680_);
lean_dec(v_const_1679_);
lean_dec(v_sort_1678_);
lean_dec(v_mvar_1677_);
lean_dec(v_fvar_1676_);
lean_dec(v_bvar_1675_);
v_declName_1713_ = lean_ctor_get(v_t_1674_, 0);
lean_inc(v_declName_1713_);
v_type_1714_ = lean_ctor_get(v_t_1674_, 1);
lean_inc_ref(v_type_1714_);
v_value_1715_ = lean_ctor_get(v_t_1674_, 2);
lean_inc_ref(v_value_1715_);
v_body_1716_ = lean_ctor_get(v_t_1674_, 3);
lean_inc_ref(v_body_1716_);
v_nondep_1717_ = lean_ctor_get_uint8(v_t_1674_, sizeof(void*)*4 + 8);
lean_dec_ref_known(v_t_1674_, 4);
v___x_1718_ = lean_box(v_nondep_1717_);
v___x_1719_ = lean_apply_5(v_letE_1683_, v_declName_1713_, v_type_1714_, v_value_1715_, v_body_1716_, v___x_1718_);
return v___x_1719_;
}
case 9:
{
lean_object* v_a_1720_; lean_object* v___x_1721_; 
lean_dec(v_proj_1686_);
lean_dec(v_mdata_1685_);
lean_dec(v_letE_1683_);
lean_dec(v_forallE_1682_);
lean_dec(v_lam_1681_);
lean_dec(v_app_1680_);
lean_dec(v_const_1679_);
lean_dec(v_sort_1678_);
lean_dec(v_mvar_1677_);
lean_dec(v_fvar_1676_);
lean_dec(v_bvar_1675_);
v_a_1720_ = lean_ctor_get(v_t_1674_, 0);
lean_inc_ref(v_a_1720_);
lean_dec_ref_known(v_t_1674_, 1);
v___x_1721_ = lean_apply_1(v_lit_1684_, v_a_1720_);
return v___x_1721_;
}
case 10:
{
lean_object* v_data_1722_; lean_object* v_expr_1723_; lean_object* v___x_1724_; 
lean_dec(v_proj_1686_);
lean_dec(v_lit_1684_);
lean_dec(v_letE_1683_);
lean_dec(v_forallE_1682_);
lean_dec(v_lam_1681_);
lean_dec(v_app_1680_);
lean_dec(v_const_1679_);
lean_dec(v_sort_1678_);
lean_dec(v_mvar_1677_);
lean_dec(v_fvar_1676_);
lean_dec(v_bvar_1675_);
v_data_1722_ = lean_ctor_get(v_t_1674_, 0);
lean_inc(v_data_1722_);
v_expr_1723_ = lean_ctor_get(v_t_1674_, 1);
lean_inc_ref(v_expr_1723_);
lean_dec_ref_known(v_t_1674_, 2);
v___x_1724_ = lean_apply_2(v_mdata_1685_, v_data_1722_, v_expr_1723_);
return v___x_1724_;
}
default: 
{
lean_object* v_typeName_1725_; lean_object* v_idx_1726_; lean_object* v_struct_1727_; lean_object* v___x_1728_; 
lean_dec(v_mdata_1685_);
lean_dec(v_lit_1684_);
lean_dec(v_letE_1683_);
lean_dec(v_forallE_1682_);
lean_dec(v_lam_1681_);
lean_dec(v_app_1680_);
lean_dec(v_const_1679_);
lean_dec(v_sort_1678_);
lean_dec(v_mvar_1677_);
lean_dec(v_fvar_1676_);
lean_dec(v_bvar_1675_);
v_typeName_1725_ = lean_ctor_get(v_t_1674_, 0);
lean_inc(v_typeName_1725_);
v_idx_1726_ = lean_ctor_get(v_t_1674_, 1);
lean_inc(v_idx_1726_);
v_struct_1727_ = lean_ctor_get(v_t_1674_, 2);
lean_inc_ref(v_struct_1727_);
lean_dec_ref_known(v_t_1674_, 3);
v___x_1728_ = lean_apply_3(v_proj_1686_, v_typeName_1725_, v_idx_1726_, v_struct_1727_);
return v___x_1728_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_casesOn___override(lean_object* v_motive_1729_, lean_object* v_t_1730_, lean_object* v_bvar_1731_, lean_object* v_fvar_1732_, lean_object* v_mvar_1733_, lean_object* v_sort_1734_, lean_object* v_const_1735_, lean_object* v_app_1736_, lean_object* v_lam_1737_, lean_object* v_forallE_1738_, lean_object* v_letE_1739_, lean_object* v_lit_1740_, lean_object* v_mdata_1741_, lean_object* v_proj_1742_){
_start:
{
switch(lean_obj_tag(v_t_1730_))
{
case 0:
{
lean_object* v_deBruijnIndex_1743_; lean_object* v___x_1744_; 
lean_dec(v_proj_1742_);
lean_dec(v_mdata_1741_);
lean_dec(v_lit_1740_);
lean_dec(v_letE_1739_);
lean_dec(v_forallE_1738_);
lean_dec(v_lam_1737_);
lean_dec(v_app_1736_);
lean_dec(v_const_1735_);
lean_dec(v_sort_1734_);
lean_dec(v_mvar_1733_);
lean_dec(v_fvar_1732_);
v_deBruijnIndex_1743_ = lean_ctor_get(v_t_1730_, 0);
lean_inc(v_deBruijnIndex_1743_);
lean_dec_ref_known(v_t_1730_, 1);
v___x_1744_ = lean_apply_1(v_bvar_1731_, v_deBruijnIndex_1743_);
return v___x_1744_;
}
case 1:
{
lean_object* v_fvarId_1745_; lean_object* v___x_1746_; 
lean_dec(v_proj_1742_);
lean_dec(v_mdata_1741_);
lean_dec(v_lit_1740_);
lean_dec(v_letE_1739_);
lean_dec(v_forallE_1738_);
lean_dec(v_lam_1737_);
lean_dec(v_app_1736_);
lean_dec(v_const_1735_);
lean_dec(v_sort_1734_);
lean_dec(v_mvar_1733_);
lean_dec(v_bvar_1731_);
v_fvarId_1745_ = lean_ctor_get(v_t_1730_, 0);
lean_inc(v_fvarId_1745_);
lean_dec_ref_known(v_t_1730_, 1);
v___x_1746_ = lean_apply_1(v_fvar_1732_, v_fvarId_1745_);
return v___x_1746_;
}
case 2:
{
lean_object* v_mvarId_1747_; lean_object* v___x_1748_; 
lean_dec(v_proj_1742_);
lean_dec(v_mdata_1741_);
lean_dec(v_lit_1740_);
lean_dec(v_letE_1739_);
lean_dec(v_forallE_1738_);
lean_dec(v_lam_1737_);
lean_dec(v_app_1736_);
lean_dec(v_const_1735_);
lean_dec(v_sort_1734_);
lean_dec(v_fvar_1732_);
lean_dec(v_bvar_1731_);
v_mvarId_1747_ = lean_ctor_get(v_t_1730_, 0);
lean_inc(v_mvarId_1747_);
lean_dec_ref_known(v_t_1730_, 1);
v___x_1748_ = lean_apply_1(v_mvar_1733_, v_mvarId_1747_);
return v___x_1748_;
}
case 3:
{
lean_object* v_u_1749_; lean_object* v___x_1750_; 
lean_dec(v_proj_1742_);
lean_dec(v_mdata_1741_);
lean_dec(v_lit_1740_);
lean_dec(v_letE_1739_);
lean_dec(v_forallE_1738_);
lean_dec(v_lam_1737_);
lean_dec(v_app_1736_);
lean_dec(v_const_1735_);
lean_dec(v_mvar_1733_);
lean_dec(v_fvar_1732_);
lean_dec(v_bvar_1731_);
v_u_1749_ = lean_ctor_get(v_t_1730_, 0);
lean_inc(v_u_1749_);
lean_dec_ref_known(v_t_1730_, 1);
v___x_1750_ = lean_apply_1(v_sort_1734_, v_u_1749_);
return v___x_1750_;
}
case 4:
{
lean_object* v_declName_1751_; lean_object* v_us_1752_; lean_object* v___x_1753_; 
lean_dec(v_proj_1742_);
lean_dec(v_mdata_1741_);
lean_dec(v_lit_1740_);
lean_dec(v_letE_1739_);
lean_dec(v_forallE_1738_);
lean_dec(v_lam_1737_);
lean_dec(v_app_1736_);
lean_dec(v_sort_1734_);
lean_dec(v_mvar_1733_);
lean_dec(v_fvar_1732_);
lean_dec(v_bvar_1731_);
v_declName_1751_ = lean_ctor_get(v_t_1730_, 0);
lean_inc(v_declName_1751_);
v_us_1752_ = lean_ctor_get(v_t_1730_, 1);
lean_inc(v_us_1752_);
lean_dec_ref_known(v_t_1730_, 2);
v___x_1753_ = lean_apply_2(v_const_1735_, v_declName_1751_, v_us_1752_);
return v___x_1753_;
}
case 5:
{
lean_object* v_fn_1754_; lean_object* v_arg_1755_; lean_object* v___x_1756_; 
lean_dec(v_proj_1742_);
lean_dec(v_mdata_1741_);
lean_dec(v_lit_1740_);
lean_dec(v_letE_1739_);
lean_dec(v_forallE_1738_);
lean_dec(v_lam_1737_);
lean_dec(v_const_1735_);
lean_dec(v_sort_1734_);
lean_dec(v_mvar_1733_);
lean_dec(v_fvar_1732_);
lean_dec(v_bvar_1731_);
v_fn_1754_ = lean_ctor_get(v_t_1730_, 0);
lean_inc_ref(v_fn_1754_);
v_arg_1755_ = lean_ctor_get(v_t_1730_, 1);
lean_inc_ref(v_arg_1755_);
lean_dec_ref_known(v_t_1730_, 2);
v___x_1756_ = lean_apply_2(v_app_1736_, v_fn_1754_, v_arg_1755_);
return v___x_1756_;
}
case 6:
{
lean_object* v_binderName_1757_; lean_object* v_binderType_1758_; lean_object* v_body_1759_; uint8_t v_binderInfo_1760_; lean_object* v___x_1761_; lean_object* v___x_1762_; 
lean_dec(v_proj_1742_);
lean_dec(v_mdata_1741_);
lean_dec(v_lit_1740_);
lean_dec(v_letE_1739_);
lean_dec(v_forallE_1738_);
lean_dec(v_app_1736_);
lean_dec(v_const_1735_);
lean_dec(v_sort_1734_);
lean_dec(v_mvar_1733_);
lean_dec(v_fvar_1732_);
lean_dec(v_bvar_1731_);
v_binderName_1757_ = lean_ctor_get(v_t_1730_, 0);
lean_inc(v_binderName_1757_);
v_binderType_1758_ = lean_ctor_get(v_t_1730_, 1);
lean_inc_ref(v_binderType_1758_);
v_body_1759_ = lean_ctor_get(v_t_1730_, 2);
lean_inc_ref(v_body_1759_);
v_binderInfo_1760_ = lean_ctor_get_uint8(v_t_1730_, sizeof(void*)*3 + 8);
lean_dec_ref_known(v_t_1730_, 3);
v___x_1761_ = lean_box(v_binderInfo_1760_);
v___x_1762_ = lean_apply_4(v_lam_1737_, v_binderName_1757_, v_binderType_1758_, v_body_1759_, v___x_1761_);
return v___x_1762_;
}
case 7:
{
lean_object* v_binderName_1763_; lean_object* v_binderType_1764_; lean_object* v_body_1765_; uint8_t v_binderInfo_1766_; lean_object* v___x_1767_; lean_object* v___x_1768_; 
lean_dec(v_proj_1742_);
lean_dec(v_mdata_1741_);
lean_dec(v_lit_1740_);
lean_dec(v_letE_1739_);
lean_dec(v_lam_1737_);
lean_dec(v_app_1736_);
lean_dec(v_const_1735_);
lean_dec(v_sort_1734_);
lean_dec(v_mvar_1733_);
lean_dec(v_fvar_1732_);
lean_dec(v_bvar_1731_);
v_binderName_1763_ = lean_ctor_get(v_t_1730_, 0);
lean_inc(v_binderName_1763_);
v_binderType_1764_ = lean_ctor_get(v_t_1730_, 1);
lean_inc_ref(v_binderType_1764_);
v_body_1765_ = lean_ctor_get(v_t_1730_, 2);
lean_inc_ref(v_body_1765_);
v_binderInfo_1766_ = lean_ctor_get_uint8(v_t_1730_, sizeof(void*)*3 + 8);
lean_dec_ref_known(v_t_1730_, 3);
v___x_1767_ = lean_box(v_binderInfo_1766_);
v___x_1768_ = lean_apply_4(v_forallE_1738_, v_binderName_1763_, v_binderType_1764_, v_body_1765_, v___x_1767_);
return v___x_1768_;
}
case 8:
{
lean_object* v_declName_1769_; lean_object* v_type_1770_; lean_object* v_value_1771_; lean_object* v_body_1772_; uint8_t v_nondep_1773_; lean_object* v___x_1774_; lean_object* v___x_1775_; 
lean_dec(v_proj_1742_);
lean_dec(v_mdata_1741_);
lean_dec(v_lit_1740_);
lean_dec(v_forallE_1738_);
lean_dec(v_lam_1737_);
lean_dec(v_app_1736_);
lean_dec(v_const_1735_);
lean_dec(v_sort_1734_);
lean_dec(v_mvar_1733_);
lean_dec(v_fvar_1732_);
lean_dec(v_bvar_1731_);
v_declName_1769_ = lean_ctor_get(v_t_1730_, 0);
lean_inc(v_declName_1769_);
v_type_1770_ = lean_ctor_get(v_t_1730_, 1);
lean_inc_ref(v_type_1770_);
v_value_1771_ = lean_ctor_get(v_t_1730_, 2);
lean_inc_ref(v_value_1771_);
v_body_1772_ = lean_ctor_get(v_t_1730_, 3);
lean_inc_ref(v_body_1772_);
v_nondep_1773_ = lean_ctor_get_uint8(v_t_1730_, sizeof(void*)*4 + 8);
lean_dec_ref_known(v_t_1730_, 4);
v___x_1774_ = lean_box(v_nondep_1773_);
v___x_1775_ = lean_apply_5(v_letE_1739_, v_declName_1769_, v_type_1770_, v_value_1771_, v_body_1772_, v___x_1774_);
return v___x_1775_;
}
case 9:
{
lean_object* v_a_1776_; lean_object* v___x_1777_; 
lean_dec(v_proj_1742_);
lean_dec(v_mdata_1741_);
lean_dec(v_letE_1739_);
lean_dec(v_forallE_1738_);
lean_dec(v_lam_1737_);
lean_dec(v_app_1736_);
lean_dec(v_const_1735_);
lean_dec(v_sort_1734_);
lean_dec(v_mvar_1733_);
lean_dec(v_fvar_1732_);
lean_dec(v_bvar_1731_);
v_a_1776_ = lean_ctor_get(v_t_1730_, 0);
lean_inc_ref(v_a_1776_);
lean_dec_ref_known(v_t_1730_, 1);
v___x_1777_ = lean_apply_1(v_lit_1740_, v_a_1776_);
return v___x_1777_;
}
case 10:
{
lean_object* v_data_1778_; lean_object* v_expr_1779_; lean_object* v___x_1780_; 
lean_dec(v_proj_1742_);
lean_dec(v_lit_1740_);
lean_dec(v_letE_1739_);
lean_dec(v_forallE_1738_);
lean_dec(v_lam_1737_);
lean_dec(v_app_1736_);
lean_dec(v_const_1735_);
lean_dec(v_sort_1734_);
lean_dec(v_mvar_1733_);
lean_dec(v_fvar_1732_);
lean_dec(v_bvar_1731_);
v_data_1778_ = lean_ctor_get(v_t_1730_, 0);
lean_inc(v_data_1778_);
v_expr_1779_ = lean_ctor_get(v_t_1730_, 1);
lean_inc_ref(v_expr_1779_);
lean_dec_ref_known(v_t_1730_, 2);
v___x_1780_ = lean_apply_2(v_mdata_1741_, v_data_1778_, v_expr_1779_);
return v___x_1780_;
}
default: 
{
lean_object* v_typeName_1781_; lean_object* v_idx_1782_; lean_object* v_struct_1783_; lean_object* v___x_1784_; 
lean_dec(v_mdata_1741_);
lean_dec(v_lit_1740_);
lean_dec(v_letE_1739_);
lean_dec(v_forallE_1738_);
lean_dec(v_lam_1737_);
lean_dec(v_app_1736_);
lean_dec(v_const_1735_);
lean_dec(v_sort_1734_);
lean_dec(v_mvar_1733_);
lean_dec(v_fvar_1732_);
lean_dec(v_bvar_1731_);
v_typeName_1781_ = lean_ctor_get(v_t_1730_, 0);
lean_inc(v_typeName_1781_);
v_idx_1782_ = lean_ctor_get(v_t_1730_, 1);
lean_inc(v_idx_1782_);
v_struct_1783_ = lean_ctor_get(v_t_1730_, 2);
lean_inc_ref(v_struct_1783_);
lean_dec_ref_known(v_t_1730_, 3);
v___x_1784_ = lean_apply_3(v_proj_1742_, v_typeName_1781_, v_idx_1782_, v_struct_1783_);
return v___x_1784_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_bvar___override(lean_object* v_deBruijnIndex_1785_){
_start:
{
uint64_t v___x_1786_; uint64_t v___x_1787_; uint64_t v___x_1788_; uint32_t v___x_1789_; lean_object* v___x_1790_; lean_object* v___x_1791_; uint32_t v___x_1792_; uint8_t v___x_1793_; uint64_t v___x_1794_; lean_object* v___x_1795_; 
v___x_1786_ = 7ULL;
v___x_1787_ = lean_uint64_of_nat(v_deBruijnIndex_1785_);
v___x_1788_ = lean_uint64_mix_hash(v___x_1786_, v___x_1787_);
v___x_1789_ = lean_uint64_to_uint32(v___x_1788_);
v___x_1790_ = lean_unsigned_to_nat(1u);
v___x_1791_ = lean_nat_add(v_deBruijnIndex_1785_, v___x_1790_);
v___x_1792_ = 0;
v___x_1793_ = 0;
v___x_1794_ = lean_expr_mk_data(v___x_1789_, v___x_1791_, v___x_1792_, v___x_1793_, v___x_1793_, v___x_1793_, v___x_1793_);
v___x_1795_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v___x_1795_, 0, v_deBruijnIndex_1785_);
lean_ctor_set_uint64(v___x_1795_, sizeof(void*)*1, v___x_1794_);
return v___x_1795_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_fvar___override(lean_object* v_fvarId_1796_){
_start:
{
uint64_t v___x_1797_; uint64_t v___x_1798_; uint64_t v___x_1799_; uint32_t v___x_1800_; lean_object* v___x_1801_; uint32_t v___x_1802_; uint8_t v___x_1803_; uint8_t v___x_1804_; uint64_t v___x_1805_; lean_object* v___x_1806_; 
v___x_1797_ = 13ULL;
v___x_1798_ = l_Lean_instHashableFVarId_hash(v_fvarId_1796_);
v___x_1799_ = lean_uint64_mix_hash(v___x_1797_, v___x_1798_);
v___x_1800_ = lean_uint64_to_uint32(v___x_1799_);
v___x_1801_ = lean_unsigned_to_nat(0u);
v___x_1802_ = 0;
v___x_1803_ = 1;
v___x_1804_ = 0;
v___x_1805_ = lean_expr_mk_data(v___x_1800_, v___x_1801_, v___x_1802_, v___x_1803_, v___x_1804_, v___x_1804_, v___x_1804_);
v___x_1806_ = lean_alloc_ctor(1, 1, 8);
lean_ctor_set(v___x_1806_, 0, v_fvarId_1796_);
lean_ctor_set_uint64(v___x_1806_, sizeof(void*)*1, v___x_1805_);
return v___x_1806_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_mvar___override(lean_object* v_mvarId_1807_){
_start:
{
uint64_t v___x_1808_; uint64_t v___x_1809_; uint64_t v___x_1810_; uint32_t v___x_1811_; lean_object* v___x_1812_; uint32_t v___x_1813_; uint8_t v___x_1814_; uint8_t v___x_1815_; uint64_t v___x_1816_; lean_object* v___x_1817_; 
v___x_1808_ = 17ULL;
v___x_1809_ = l_Lean_instHashableMVarId_hash(v_mvarId_1807_);
v___x_1810_ = lean_uint64_mix_hash(v___x_1808_, v___x_1809_);
v___x_1811_ = lean_uint64_to_uint32(v___x_1810_);
v___x_1812_ = lean_unsigned_to_nat(0u);
v___x_1813_ = 0;
v___x_1814_ = 0;
v___x_1815_ = 1;
v___x_1816_ = lean_expr_mk_data(v___x_1811_, v___x_1812_, v___x_1813_, v___x_1814_, v___x_1815_, v___x_1814_, v___x_1814_);
v___x_1817_ = lean_alloc_ctor(2, 1, 8);
lean_ctor_set(v___x_1817_, 0, v_mvarId_1807_);
lean_ctor_set_uint64(v___x_1817_, sizeof(void*)*1, v___x_1816_);
return v___x_1817_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_sort___override(lean_object* v_u_1818_){
_start:
{
uint64_t v___x_1819_; uint64_t v___x_1820_; uint64_t v___x_1821_; uint32_t v___x_1822_; lean_object* v___x_1823_; uint32_t v___x_1824_; uint8_t v___x_1825_; uint8_t v___x_1826_; uint8_t v___x_1827_; uint64_t v___x_1828_; lean_object* v___x_1829_; 
v___x_1819_ = 11ULL;
v___x_1820_ = l_Lean_Level_hash(v_u_1818_);
v___x_1821_ = lean_uint64_mix_hash(v___x_1819_, v___x_1820_);
v___x_1822_ = lean_uint64_to_uint32(v___x_1821_);
v___x_1823_ = lean_unsigned_to_nat(0u);
v___x_1824_ = 0;
v___x_1825_ = 0;
v___x_1826_ = l_Lean_Level_hasMVar(v_u_1818_);
v___x_1827_ = l_Lean_Level_hasParam(v_u_1818_);
v___x_1828_ = lean_expr_mk_data(v___x_1822_, v___x_1823_, v___x_1824_, v___x_1825_, v___x_1825_, v___x_1826_, v___x_1827_);
v___x_1829_ = lean_alloc_ctor(3, 1, 8);
lean_ctor_set(v___x_1829_, 0, v_u_1818_);
lean_ctor_set_uint64(v___x_1829_, sizeof(void*)*1, v___x_1828_);
return v___x_1829_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_app___override(lean_object* v_fn_1830_, lean_object* v_arg_1831_){
_start:
{
uint64_t v___x_1832_; uint64_t v___x_1833_; uint64_t v___x_1834_; lean_object* v___x_1835_; 
v___x_1832_ = lean_expr_data(v_fn_1830_);
v___x_1833_ = lean_expr_data(v_arg_1831_);
v___x_1834_ = lean_expr_mk_app_data(v___x_1832_, v___x_1833_);
v___x_1835_ = lean_alloc_ctor(5, 2, 8);
lean_ctor_set(v___x_1835_, 0, v_fn_1830_);
lean_ctor_set(v___x_1835_, 1, v_arg_1831_);
lean_ctor_set_uint64(v___x_1835_, sizeof(void*)*2, v___x_1834_);
return v___x_1835_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_lam___override(lean_object* v_binderName_1836_, lean_object* v_binderType_1837_, lean_object* v_body_1838_, uint8_t v_binderInfo_1839_){
_start:
{
uint32_t v___x_1840_; uint64_t v___x_1841_; uint32_t v___x_1842_; uint32_t v___x_1843_; uint64_t v___x_1844_; uint32_t v___x_1845_; uint32_t v___x_1846_; lean_object* v___y_1848_; uint8_t v___y_1849_; uint32_t v___y_1850_; uint8_t v___y_1851_; uint8_t v___y_1852_; uint8_t v___y_1853_; lean_object* v___y_1857_; uint32_t v___y_1858_; uint8_t v___y_1859_; uint8_t v___y_1860_; uint8_t v___y_1861_; lean_object* v___y_1865_; uint32_t v___y_1866_; uint8_t v___y_1867_; uint8_t v___y_1868_; lean_object* v___y_1872_; uint32_t v___y_1873_; uint8_t v___y_1874_; lean_object* v___y_1878_; uint32_t v___y_1879_; lean_object* v___y_1885_; uint32_t v___x_1891_; lean_object* v___x_1892_; uint32_t v___x_1893_; lean_object* v___x_1894_; lean_object* v___x_1895_; lean_object* v___x_1896_; uint8_t v___x_1897_; 
v___x_1840_ = 29;
v___x_1841_ = lean_expr_data(v_binderType_1837_);
v___x_1842_ = lean_uint64_to_uint32(v___x_1841_);
v___x_1843_ = lean_uint32_mix_hash(v___x_1840_, v___x_1842_);
v___x_1844_ = lean_expr_data(v_body_1838_);
v___x_1845_ = lean_uint64_to_uint32(v___x_1844_);
v___x_1846_ = lean_uint32_mix_hash(v___x_1843_, v___x_1845_);
v___x_1891_ = l_Lean_Expr_Data_looseBVarRange(v___x_1841_);
v___x_1892_ = lean_uint32_to_nat(v___x_1891_);
v___x_1893_ = l_Lean_Expr_Data_looseBVarRange(v___x_1844_);
v___x_1894_ = lean_uint32_to_nat(v___x_1893_);
v___x_1895_ = lean_unsigned_to_nat(1u);
v___x_1896_ = lean_nat_sub(v___x_1894_, v___x_1895_);
lean_dec(v___x_1894_);
v___x_1897_ = lean_nat_dec_le(v___x_1892_, v___x_1896_);
if (v___x_1897_ == 0)
{
lean_dec(v___x_1896_);
v___y_1885_ = v___x_1892_;
goto v___jp_1884_;
}
else
{
lean_dec(v___x_1892_);
v___y_1885_ = v___x_1896_;
goto v___jp_1884_;
}
v___jp_1847_:
{
uint64_t v___x_1854_; lean_object* v___x_1855_; 
v___x_1854_ = lean_expr_mk_data(v___x_1846_, v___y_1848_, v___y_1850_, v___y_1851_, v___y_1849_, v___y_1852_, v___y_1853_);
v___x_1855_ = lean_alloc_ctor(6, 3, 9);
lean_ctor_set(v___x_1855_, 0, v_binderName_1836_);
lean_ctor_set(v___x_1855_, 1, v_binderType_1837_);
lean_ctor_set(v___x_1855_, 2, v_body_1838_);
lean_ctor_set_uint64(v___x_1855_, sizeof(void*)*3, v___x_1854_);
lean_ctor_set_uint8(v___x_1855_, sizeof(void*)*3 + 8, v_binderInfo_1839_);
return v___x_1855_;
}
v___jp_1856_:
{
uint8_t v___x_1862_; 
v___x_1862_ = l_Lean_Expr_Data_hasLevelParam(v___x_1841_);
if (v___x_1862_ == 0)
{
uint8_t v___x_1863_; 
v___x_1863_ = l_Lean_Expr_Data_hasLevelParam(v___x_1844_);
v___y_1848_ = v___y_1857_;
v___y_1849_ = v___y_1859_;
v___y_1850_ = v___y_1858_;
v___y_1851_ = v___y_1860_;
v___y_1852_ = v___y_1861_;
v___y_1853_ = v___x_1863_;
goto v___jp_1847_;
}
else
{
v___y_1848_ = v___y_1857_;
v___y_1849_ = v___y_1859_;
v___y_1850_ = v___y_1858_;
v___y_1851_ = v___y_1860_;
v___y_1852_ = v___y_1861_;
v___y_1853_ = v___x_1862_;
goto v___jp_1847_;
}
}
v___jp_1864_:
{
uint8_t v___x_1869_; 
v___x_1869_ = l_Lean_Expr_Data_hasLevelMVar(v___x_1841_);
if (v___x_1869_ == 0)
{
uint8_t v___x_1870_; 
v___x_1870_ = l_Lean_Expr_Data_hasLevelMVar(v___x_1844_);
v___y_1857_ = v___y_1865_;
v___y_1858_ = v___y_1866_;
v___y_1859_ = v___y_1868_;
v___y_1860_ = v___y_1867_;
v___y_1861_ = v___x_1870_;
goto v___jp_1856_;
}
else
{
v___y_1857_ = v___y_1865_;
v___y_1858_ = v___y_1866_;
v___y_1859_ = v___y_1868_;
v___y_1860_ = v___y_1867_;
v___y_1861_ = v___x_1869_;
goto v___jp_1856_;
}
}
v___jp_1871_:
{
uint8_t v___x_1875_; 
v___x_1875_ = l_Lean_Expr_Data_hasExprMVar(v___x_1841_);
if (v___x_1875_ == 0)
{
uint8_t v___x_1876_; 
v___x_1876_ = l_Lean_Expr_Data_hasExprMVar(v___x_1844_);
v___y_1865_ = v___y_1872_;
v___y_1866_ = v___y_1873_;
v___y_1867_ = v___y_1874_;
v___y_1868_ = v___x_1876_;
goto v___jp_1864_;
}
else
{
v___y_1865_ = v___y_1872_;
v___y_1866_ = v___y_1873_;
v___y_1867_ = v___y_1874_;
v___y_1868_ = v___x_1875_;
goto v___jp_1864_;
}
}
v___jp_1877_:
{
uint32_t v___x_1880_; uint32_t v___x_1881_; uint8_t v___x_1882_; 
v___x_1880_ = 1;
v___x_1881_ = lean_uint32_add(v___y_1879_, v___x_1880_);
v___x_1882_ = l_Lean_Expr_Data_hasFVar(v___x_1841_);
if (v___x_1882_ == 0)
{
uint8_t v___x_1883_; 
v___x_1883_ = l_Lean_Expr_Data_hasFVar(v___x_1844_);
v___y_1872_ = v___y_1878_;
v___y_1873_ = v___x_1881_;
v___y_1874_ = v___x_1883_;
goto v___jp_1871_;
}
else
{
v___y_1872_ = v___y_1878_;
v___y_1873_ = v___x_1881_;
v___y_1874_ = v___x_1882_;
goto v___jp_1871_;
}
}
v___jp_1884_:
{
uint8_t v___x_1886_; uint32_t v___x_1887_; uint8_t v___x_1888_; uint32_t v___x_1889_; uint8_t v___x_1890_; 
v___x_1886_ = l_Lean_Expr_Data_approxDepth(v___x_1841_);
v___x_1887_ = lean_uint8_to_uint32(v___x_1886_);
v___x_1888_ = l_Lean_Expr_Data_approxDepth(v___x_1844_);
v___x_1889_ = lean_uint8_to_uint32(v___x_1888_);
v___x_1890_ = lean_uint32_dec_le(v___x_1887_, v___x_1889_);
if (v___x_1890_ == 0)
{
v___y_1878_ = v___y_1885_;
v___y_1879_ = v___x_1887_;
goto v___jp_1877_;
}
else
{
v___y_1878_ = v___y_1885_;
v___y_1879_ = v___x_1889_;
goto v___jp_1877_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_lam___override___boxed(lean_object* v_binderName_1898_, lean_object* v_binderType_1899_, lean_object* v_body_1900_, lean_object* v_binderInfo_1901_){
_start:
{
uint8_t v_binderInfo_boxed_1902_; lean_object* v_res_1903_; 
v_binderInfo_boxed_1902_ = lean_unbox(v_binderInfo_1901_);
v_res_1903_ = l_Lean_Expr_lam___override(v_binderName_1898_, v_binderType_1899_, v_body_1900_, v_binderInfo_boxed_1902_);
return v_res_1903_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_forallE___override(lean_object* v_binderName_1904_, lean_object* v_binderType_1905_, lean_object* v_body_1906_, uint8_t v_binderInfo_1907_){
_start:
{
uint32_t v___x_1908_; uint64_t v___x_1909_; uint32_t v___x_1910_; uint32_t v___x_1911_; uint64_t v___x_1912_; uint32_t v___x_1913_; uint32_t v___x_1914_; uint8_t v___y_1916_; uint8_t v___y_1917_; lean_object* v___y_1918_; uint8_t v___y_1919_; uint32_t v___y_1920_; uint8_t v___y_1921_; uint8_t v___y_1925_; lean_object* v___y_1926_; uint8_t v___y_1927_; uint32_t v___y_1928_; uint8_t v___y_1929_; uint8_t v___y_1933_; lean_object* v___y_1934_; uint32_t v___y_1935_; uint8_t v___y_1936_; lean_object* v___y_1940_; uint32_t v___y_1941_; uint8_t v___y_1942_; lean_object* v___y_1946_; uint32_t v___y_1947_; lean_object* v___y_1953_; uint32_t v___x_1959_; lean_object* v___x_1960_; uint32_t v___x_1961_; lean_object* v___x_1962_; lean_object* v___x_1963_; lean_object* v___x_1964_; uint8_t v___x_1965_; 
v___x_1908_ = 31;
v___x_1909_ = lean_expr_data(v_binderType_1905_);
v___x_1910_ = lean_uint64_to_uint32(v___x_1909_);
v___x_1911_ = lean_uint32_mix_hash(v___x_1908_, v___x_1910_);
v___x_1912_ = lean_expr_data(v_body_1906_);
v___x_1913_ = lean_uint64_to_uint32(v___x_1912_);
v___x_1914_ = lean_uint32_mix_hash(v___x_1911_, v___x_1913_);
v___x_1959_ = l_Lean_Expr_Data_looseBVarRange(v___x_1909_);
v___x_1960_ = lean_uint32_to_nat(v___x_1959_);
v___x_1961_ = l_Lean_Expr_Data_looseBVarRange(v___x_1912_);
v___x_1962_ = lean_uint32_to_nat(v___x_1961_);
v___x_1963_ = lean_unsigned_to_nat(1u);
v___x_1964_ = lean_nat_sub(v___x_1962_, v___x_1963_);
lean_dec(v___x_1962_);
v___x_1965_ = lean_nat_dec_le(v___x_1960_, v___x_1964_);
if (v___x_1965_ == 0)
{
lean_dec(v___x_1964_);
v___y_1953_ = v___x_1960_;
goto v___jp_1952_;
}
else
{
lean_dec(v___x_1960_);
v___y_1953_ = v___x_1964_;
goto v___jp_1952_;
}
v___jp_1915_:
{
uint64_t v___x_1922_; lean_object* v___x_1923_; 
v___x_1922_ = lean_expr_mk_data(v___x_1914_, v___y_1918_, v___y_1920_, v___y_1917_, v___y_1919_, v___y_1916_, v___y_1921_);
v___x_1923_ = lean_alloc_ctor(7, 3, 9);
lean_ctor_set(v___x_1923_, 0, v_binderName_1904_);
lean_ctor_set(v___x_1923_, 1, v_binderType_1905_);
lean_ctor_set(v___x_1923_, 2, v_body_1906_);
lean_ctor_set_uint64(v___x_1923_, sizeof(void*)*3, v___x_1922_);
lean_ctor_set_uint8(v___x_1923_, sizeof(void*)*3 + 8, v_binderInfo_1907_);
return v___x_1923_;
}
v___jp_1924_:
{
uint8_t v___x_1930_; 
v___x_1930_ = l_Lean_Expr_Data_hasLevelParam(v___x_1909_);
if (v___x_1930_ == 0)
{
uint8_t v___x_1931_; 
v___x_1931_ = l_Lean_Expr_Data_hasLevelParam(v___x_1912_);
v___y_1916_ = v___y_1929_;
v___y_1917_ = v___y_1925_;
v___y_1918_ = v___y_1926_;
v___y_1919_ = v___y_1927_;
v___y_1920_ = v___y_1928_;
v___y_1921_ = v___x_1931_;
goto v___jp_1915_;
}
else
{
v___y_1916_ = v___y_1929_;
v___y_1917_ = v___y_1925_;
v___y_1918_ = v___y_1926_;
v___y_1919_ = v___y_1927_;
v___y_1920_ = v___y_1928_;
v___y_1921_ = v___x_1930_;
goto v___jp_1915_;
}
}
v___jp_1932_:
{
uint8_t v___x_1937_; 
v___x_1937_ = l_Lean_Expr_Data_hasLevelMVar(v___x_1909_);
if (v___x_1937_ == 0)
{
uint8_t v___x_1938_; 
v___x_1938_ = l_Lean_Expr_Data_hasLevelMVar(v___x_1912_);
v___y_1925_ = v___y_1933_;
v___y_1926_ = v___y_1934_;
v___y_1927_ = v___y_1936_;
v___y_1928_ = v___y_1935_;
v___y_1929_ = v___x_1938_;
goto v___jp_1924_;
}
else
{
v___y_1925_ = v___y_1933_;
v___y_1926_ = v___y_1934_;
v___y_1927_ = v___y_1936_;
v___y_1928_ = v___y_1935_;
v___y_1929_ = v___x_1937_;
goto v___jp_1924_;
}
}
v___jp_1939_:
{
uint8_t v___x_1943_; 
v___x_1943_ = l_Lean_Expr_Data_hasExprMVar(v___x_1909_);
if (v___x_1943_ == 0)
{
uint8_t v___x_1944_; 
v___x_1944_ = l_Lean_Expr_Data_hasExprMVar(v___x_1912_);
v___y_1933_ = v___y_1942_;
v___y_1934_ = v___y_1940_;
v___y_1935_ = v___y_1941_;
v___y_1936_ = v___x_1944_;
goto v___jp_1932_;
}
else
{
v___y_1933_ = v___y_1942_;
v___y_1934_ = v___y_1940_;
v___y_1935_ = v___y_1941_;
v___y_1936_ = v___x_1943_;
goto v___jp_1932_;
}
}
v___jp_1945_:
{
uint32_t v___x_1948_; uint32_t v___x_1949_; uint8_t v___x_1950_; 
v___x_1948_ = 1;
v___x_1949_ = lean_uint32_add(v___y_1947_, v___x_1948_);
v___x_1950_ = l_Lean_Expr_Data_hasFVar(v___x_1909_);
if (v___x_1950_ == 0)
{
uint8_t v___x_1951_; 
v___x_1951_ = l_Lean_Expr_Data_hasFVar(v___x_1912_);
v___y_1940_ = v___y_1946_;
v___y_1941_ = v___x_1949_;
v___y_1942_ = v___x_1951_;
goto v___jp_1939_;
}
else
{
v___y_1940_ = v___y_1946_;
v___y_1941_ = v___x_1949_;
v___y_1942_ = v___x_1950_;
goto v___jp_1939_;
}
}
v___jp_1952_:
{
uint8_t v___x_1954_; uint32_t v___x_1955_; uint8_t v___x_1956_; uint32_t v___x_1957_; uint8_t v___x_1958_; 
v___x_1954_ = l_Lean_Expr_Data_approxDepth(v___x_1909_);
v___x_1955_ = lean_uint8_to_uint32(v___x_1954_);
v___x_1956_ = l_Lean_Expr_Data_approxDepth(v___x_1912_);
v___x_1957_ = lean_uint8_to_uint32(v___x_1956_);
v___x_1958_ = lean_uint32_dec_le(v___x_1955_, v___x_1957_);
if (v___x_1958_ == 0)
{
v___y_1946_ = v___y_1953_;
v___y_1947_ = v___x_1955_;
goto v___jp_1945_;
}
else
{
v___y_1946_ = v___y_1953_;
v___y_1947_ = v___x_1957_;
goto v___jp_1945_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_forallE___override___boxed(lean_object* v_binderName_1966_, lean_object* v_binderType_1967_, lean_object* v_body_1968_, lean_object* v_binderInfo_1969_){
_start:
{
uint8_t v_binderInfo_boxed_1970_; lean_object* v_res_1971_; 
v_binderInfo_boxed_1970_ = lean_unbox(v_binderInfo_1969_);
v_res_1971_ = l_Lean_Expr_forallE___override(v_binderName_1966_, v_binderType_1967_, v_body_1968_, v_binderInfo_boxed_1970_);
return v_res_1971_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_letE___override(lean_object* v_declName_1972_, lean_object* v_type_1973_, lean_object* v_value_1974_, lean_object* v_body_1975_, uint8_t v_nondep_1976_){
_start:
{
uint8_t v___y_1978_; lean_object* v___y_1979_; uint32_t v___y_1980_; uint8_t v___y_1981_; uint32_t v___y_1982_; uint8_t v___y_1983_; uint8_t v___y_1984_; uint8_t v___x_1987_; lean_object* v___y_1989_; uint8_t v___y_1990_; uint32_t v___y_1991_; uint64_t v___y_1992_; uint64_t v___y_1993_; uint64_t v___y_1994_; uint8_t v___y_1995_; uint32_t v___y_1996_; uint8_t v___y_1997_; lean_object* v___y_2002_; uint32_t v___y_2003_; uint64_t v___y_2004_; uint64_t v___y_2005_; uint64_t v___y_2006_; uint8_t v___y_2007_; uint32_t v___y_2008_; uint8_t v___y_2009_; lean_object* v___y_2014_; uint32_t v___y_2015_; uint64_t v___y_2016_; uint64_t v___y_2017_; uint64_t v___y_2018_; uint32_t v___y_2019_; uint8_t v___y_2020_; lean_object* v___y_2025_; uint32_t v___y_2026_; uint64_t v___y_2027_; uint64_t v___y_2028_; uint64_t v___y_2029_; uint32_t v___y_2030_; lean_object* v___y_2037_; uint32_t v___y_2038_; uint64_t v___y_2039_; uint64_t v___y_2040_; uint64_t v___y_2041_; uint32_t v___y_2042_; uint32_t v___y_2047_; uint64_t v___y_2048_; uint64_t v___y_2049_; uint64_t v___y_2050_; lean_object* v___y_2051_; uint32_t v___y_2058_; uint64_t v___y_2059_; uint64_t v___y_2060_; uint64_t v___y_2061_; lean_object* v___y_2062_; uint32_t v___y_2069_; 
v___x_1987_ = 1;
if (v_nondep_1976_ == 0)
{
uint32_t v___x_2084_; 
v___x_2084_ = 37;
v___y_2069_ = v___x_2084_;
goto v___jp_2068_;
}
else
{
uint32_t v___x_2085_; 
v___x_2085_ = 41;
v___y_2069_ = v___x_2085_;
goto v___jp_2068_;
}
v___jp_1977_:
{
uint64_t v___x_1985_; lean_object* v___x_1986_; 
v___x_1985_ = lean_expr_mk_data(v___y_1980_, v___y_1979_, v___y_1982_, v___y_1981_, v___y_1978_, v___y_1983_, v___y_1984_);
v___x_1986_ = lean_alloc_ctor(8, 4, 9);
lean_ctor_set(v___x_1986_, 0, v_declName_1972_);
lean_ctor_set(v___x_1986_, 1, v_type_1973_);
lean_ctor_set(v___x_1986_, 2, v_value_1974_);
lean_ctor_set(v___x_1986_, 3, v_body_1975_);
lean_ctor_set_uint64(v___x_1986_, sizeof(void*)*4, v___x_1985_);
lean_ctor_set_uint8(v___x_1986_, sizeof(void*)*4 + 8, v_nondep_1976_);
return v___x_1986_;
}
v___jp_1988_:
{
uint8_t v___x_1998_; 
v___x_1998_ = l_Lean_Expr_Data_hasLevelParam(v___y_1993_);
if (v___x_1998_ == 0)
{
uint8_t v___x_1999_; 
v___x_1999_ = l_Lean_Expr_Data_hasLevelParam(v___y_1992_);
if (v___x_1999_ == 0)
{
uint8_t v___x_2000_; 
v___x_2000_ = l_Lean_Expr_Data_hasLevelParam(v___y_1994_);
v___y_1978_ = v___y_1990_;
v___y_1979_ = v___y_1989_;
v___y_1980_ = v___y_1991_;
v___y_1981_ = v___y_1995_;
v___y_1982_ = v___y_1996_;
v___y_1983_ = v___y_1997_;
v___y_1984_ = v___x_2000_;
goto v___jp_1977_;
}
else
{
v___y_1978_ = v___y_1990_;
v___y_1979_ = v___y_1989_;
v___y_1980_ = v___y_1991_;
v___y_1981_ = v___y_1995_;
v___y_1982_ = v___y_1996_;
v___y_1983_ = v___y_1997_;
v___y_1984_ = v___x_1987_;
goto v___jp_1977_;
}
}
else
{
v___y_1978_ = v___y_1990_;
v___y_1979_ = v___y_1989_;
v___y_1980_ = v___y_1991_;
v___y_1981_ = v___y_1995_;
v___y_1982_ = v___y_1996_;
v___y_1983_ = v___y_1997_;
v___y_1984_ = v___x_1987_;
goto v___jp_1977_;
}
}
v___jp_2001_:
{
uint8_t v___x_2010_; 
v___x_2010_ = l_Lean_Expr_Data_hasLevelMVar(v___y_2004_);
if (v___x_2010_ == 0)
{
uint8_t v___x_2011_; 
v___x_2011_ = l_Lean_Expr_Data_hasLevelMVar(v___y_2005_);
if (v___x_2011_ == 0)
{
uint8_t v___x_2012_; 
v___x_2012_ = l_Lean_Expr_Data_hasLevelMVar(v___y_2006_);
v___y_1989_ = v___y_2002_;
v___y_1990_ = v___y_2009_;
v___y_1991_ = v___y_2003_;
v___y_1992_ = v___y_2005_;
v___y_1993_ = v___y_2004_;
v___y_1994_ = v___y_2006_;
v___y_1995_ = v___y_2007_;
v___y_1996_ = v___y_2008_;
v___y_1997_ = v___x_2012_;
goto v___jp_1988_;
}
else
{
v___y_1989_ = v___y_2002_;
v___y_1990_ = v___y_2009_;
v___y_1991_ = v___y_2003_;
v___y_1992_ = v___y_2005_;
v___y_1993_ = v___y_2004_;
v___y_1994_ = v___y_2006_;
v___y_1995_ = v___y_2007_;
v___y_1996_ = v___y_2008_;
v___y_1997_ = v___x_1987_;
goto v___jp_1988_;
}
}
else
{
v___y_1989_ = v___y_2002_;
v___y_1990_ = v___y_2009_;
v___y_1991_ = v___y_2003_;
v___y_1992_ = v___y_2005_;
v___y_1993_ = v___y_2004_;
v___y_1994_ = v___y_2006_;
v___y_1995_ = v___y_2007_;
v___y_1996_ = v___y_2008_;
v___y_1997_ = v___x_1987_;
goto v___jp_1988_;
}
}
v___jp_2013_:
{
uint8_t v___x_2021_; 
v___x_2021_ = l_Lean_Expr_Data_hasExprMVar(v___y_2017_);
if (v___x_2021_ == 0)
{
uint8_t v___x_2022_; 
v___x_2022_ = l_Lean_Expr_Data_hasExprMVar(v___y_2016_);
if (v___x_2022_ == 0)
{
uint8_t v___x_2023_; 
v___x_2023_ = l_Lean_Expr_Data_hasExprMVar(v___y_2018_);
v___y_2002_ = v___y_2014_;
v___y_2003_ = v___y_2015_;
v___y_2004_ = v___y_2017_;
v___y_2005_ = v___y_2016_;
v___y_2006_ = v___y_2018_;
v___y_2007_ = v___y_2020_;
v___y_2008_ = v___y_2019_;
v___y_2009_ = v___x_2023_;
goto v___jp_2001_;
}
else
{
v___y_2002_ = v___y_2014_;
v___y_2003_ = v___y_2015_;
v___y_2004_ = v___y_2017_;
v___y_2005_ = v___y_2016_;
v___y_2006_ = v___y_2018_;
v___y_2007_ = v___y_2020_;
v___y_2008_ = v___y_2019_;
v___y_2009_ = v___x_1987_;
goto v___jp_2001_;
}
}
else
{
v___y_2002_ = v___y_2014_;
v___y_2003_ = v___y_2015_;
v___y_2004_ = v___y_2017_;
v___y_2005_ = v___y_2016_;
v___y_2006_ = v___y_2018_;
v___y_2007_ = v___y_2020_;
v___y_2008_ = v___y_2019_;
v___y_2009_ = v___x_1987_;
goto v___jp_2001_;
}
}
v___jp_2024_:
{
uint32_t v___x_2031_; uint32_t v___x_2032_; uint8_t v___x_2033_; 
v___x_2031_ = 1;
v___x_2032_ = lean_uint32_add(v___y_2030_, v___x_2031_);
v___x_2033_ = l_Lean_Expr_Data_hasFVar(v___y_2027_);
if (v___x_2033_ == 0)
{
uint8_t v___x_2034_; 
v___x_2034_ = l_Lean_Expr_Data_hasFVar(v___y_2028_);
if (v___x_2034_ == 0)
{
uint8_t v___x_2035_; 
v___x_2035_ = l_Lean_Expr_Data_hasFVar(v___y_2029_);
v___y_2014_ = v___y_2025_;
v___y_2015_ = v___y_2026_;
v___y_2016_ = v___y_2028_;
v___y_2017_ = v___y_2027_;
v___y_2018_ = v___y_2029_;
v___y_2019_ = v___x_2032_;
v___y_2020_ = v___x_2035_;
goto v___jp_2013_;
}
else
{
v___y_2014_ = v___y_2025_;
v___y_2015_ = v___y_2026_;
v___y_2016_ = v___y_2028_;
v___y_2017_ = v___y_2027_;
v___y_2018_ = v___y_2029_;
v___y_2019_ = v___x_2032_;
v___y_2020_ = v___x_1987_;
goto v___jp_2013_;
}
}
else
{
v___y_2014_ = v___y_2025_;
v___y_2015_ = v___y_2026_;
v___y_2016_ = v___y_2028_;
v___y_2017_ = v___y_2027_;
v___y_2018_ = v___y_2029_;
v___y_2019_ = v___x_2032_;
v___y_2020_ = v___x_1987_;
goto v___jp_2013_;
}
}
v___jp_2036_:
{
uint8_t v___x_2043_; uint32_t v___x_2044_; uint8_t v___x_2045_; 
v___x_2043_ = l_Lean_Expr_Data_approxDepth(v___y_2041_);
v___x_2044_ = lean_uint8_to_uint32(v___x_2043_);
v___x_2045_ = lean_uint32_dec_le(v___y_2042_, v___x_2044_);
if (v___x_2045_ == 0)
{
v___y_2025_ = v___y_2037_;
v___y_2026_ = v___y_2038_;
v___y_2027_ = v___y_2040_;
v___y_2028_ = v___y_2039_;
v___y_2029_ = v___y_2041_;
v___y_2030_ = v___y_2042_;
goto v___jp_2024_;
}
else
{
v___y_2025_ = v___y_2037_;
v___y_2026_ = v___y_2038_;
v___y_2027_ = v___y_2040_;
v___y_2028_ = v___y_2039_;
v___y_2029_ = v___y_2041_;
v___y_2030_ = v___x_2044_;
goto v___jp_2024_;
}
}
v___jp_2046_:
{
uint8_t v___x_2052_; uint32_t v___x_2053_; uint8_t v___x_2054_; uint32_t v___x_2055_; uint8_t v___x_2056_; 
v___x_2052_ = l_Lean_Expr_Data_approxDepth(v___y_2049_);
v___x_2053_ = lean_uint8_to_uint32(v___x_2052_);
v___x_2054_ = l_Lean_Expr_Data_approxDepth(v___y_2048_);
v___x_2055_ = lean_uint8_to_uint32(v___x_2054_);
v___x_2056_ = lean_uint32_dec_le(v___x_2053_, v___x_2055_);
if (v___x_2056_ == 0)
{
v___y_2037_ = v___y_2051_;
v___y_2038_ = v___y_2047_;
v___y_2039_ = v___y_2048_;
v___y_2040_ = v___y_2049_;
v___y_2041_ = v___y_2050_;
v___y_2042_ = v___x_2053_;
goto v___jp_2036_;
}
else
{
v___y_2037_ = v___y_2051_;
v___y_2038_ = v___y_2047_;
v___y_2039_ = v___y_2048_;
v___y_2040_ = v___y_2049_;
v___y_2041_ = v___y_2050_;
v___y_2042_ = v___x_2055_;
goto v___jp_2036_;
}
}
v___jp_2057_:
{
uint32_t v___x_2063_; lean_object* v___x_2064_; lean_object* v___x_2065_; lean_object* v___x_2066_; uint8_t v___x_2067_; 
v___x_2063_ = l_Lean_Expr_Data_looseBVarRange(v___y_2061_);
v___x_2064_ = lean_uint32_to_nat(v___x_2063_);
v___x_2065_ = lean_unsigned_to_nat(1u);
v___x_2066_ = lean_nat_sub(v___x_2064_, v___x_2065_);
lean_dec(v___x_2064_);
v___x_2067_ = lean_nat_dec_le(v___y_2062_, v___x_2066_);
if (v___x_2067_ == 0)
{
lean_dec(v___x_2066_);
v___y_2047_ = v___y_2058_;
v___y_2048_ = v___y_2060_;
v___y_2049_ = v___y_2059_;
v___y_2050_ = v___y_2061_;
v___y_2051_ = v___y_2062_;
goto v___jp_2046_;
}
else
{
lean_dec(v___y_2062_);
v___y_2047_ = v___y_2058_;
v___y_2048_ = v___y_2060_;
v___y_2049_ = v___y_2059_;
v___y_2050_ = v___y_2061_;
v___y_2051_ = v___x_2066_;
goto v___jp_2046_;
}
}
v___jp_2068_:
{
uint64_t v___x_2070_; uint32_t v___x_2071_; uint32_t v___x_2072_; uint64_t v___x_2073_; uint32_t v___x_2074_; uint32_t v___x_2075_; uint64_t v___x_2076_; uint32_t v___x_2077_; uint32_t v___x_2078_; uint32_t v___x_2079_; lean_object* v___x_2080_; uint32_t v___x_2081_; lean_object* v___x_2082_; uint8_t v___x_2083_; 
v___x_2070_ = lean_expr_data(v_type_1973_);
v___x_2071_ = lean_uint64_to_uint32(v___x_2070_);
v___x_2072_ = lean_uint32_mix_hash(v___y_2069_, v___x_2071_);
v___x_2073_ = lean_expr_data(v_value_1974_);
v___x_2074_ = lean_uint64_to_uint32(v___x_2073_);
v___x_2075_ = lean_uint32_mix_hash(v___x_2072_, v___x_2074_);
v___x_2076_ = lean_expr_data(v_body_1975_);
v___x_2077_ = lean_uint64_to_uint32(v___x_2076_);
v___x_2078_ = lean_uint32_mix_hash(v___x_2075_, v___x_2077_);
v___x_2079_ = l_Lean_Expr_Data_looseBVarRange(v___x_2070_);
v___x_2080_ = lean_uint32_to_nat(v___x_2079_);
v___x_2081_ = l_Lean_Expr_Data_looseBVarRange(v___x_2073_);
v___x_2082_ = lean_uint32_to_nat(v___x_2081_);
v___x_2083_ = lean_nat_dec_le(v___x_2080_, v___x_2082_);
if (v___x_2083_ == 0)
{
lean_dec(v___x_2082_);
v___y_2058_ = v___x_2078_;
v___y_2059_ = v___x_2070_;
v___y_2060_ = v___x_2073_;
v___y_2061_ = v___x_2076_;
v___y_2062_ = v___x_2080_;
goto v___jp_2057_;
}
else
{
lean_dec(v___x_2080_);
v___y_2058_ = v___x_2078_;
v___y_2059_ = v___x_2070_;
v___y_2060_ = v___x_2073_;
v___y_2061_ = v___x_2076_;
v___y_2062_ = v___x_2082_;
goto v___jp_2057_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_letE___override___boxed(lean_object* v_declName_2086_, lean_object* v_type_2087_, lean_object* v_value_2088_, lean_object* v_body_2089_, lean_object* v_nondep_2090_){
_start:
{
uint8_t v_nondep_boxed_2091_; lean_object* v_res_2092_; 
v_nondep_boxed_2091_ = lean_unbox(v_nondep_2090_);
v_res_2092_ = l_Lean_Expr_letE___override(v_declName_2086_, v_type_2087_, v_value_2088_, v_body_2089_, v_nondep_boxed_2091_);
return v_res_2092_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_lit___override(lean_object* v_a_2093_){
_start:
{
uint64_t v___x_2094_; uint64_t v___x_2095_; uint64_t v___x_2096_; uint32_t v___x_2097_; lean_object* v___x_2098_; uint32_t v___x_2099_; uint8_t v___x_2100_; uint64_t v___x_2101_; lean_object* v___x_2102_; 
v___x_2094_ = 3ULL;
v___x_2095_ = l_Lean_Literal_hash(v_a_2093_);
v___x_2096_ = lean_uint64_mix_hash(v___x_2094_, v___x_2095_);
v___x_2097_ = lean_uint64_to_uint32(v___x_2096_);
v___x_2098_ = lean_unsigned_to_nat(0u);
v___x_2099_ = 0;
v___x_2100_ = 0;
v___x_2101_ = lean_expr_mk_data(v___x_2097_, v___x_2098_, v___x_2099_, v___x_2100_, v___x_2100_, v___x_2100_, v___x_2100_);
v___x_2102_ = lean_alloc_ctor(9, 1, 8);
lean_ctor_set(v___x_2102_, 0, v_a_2093_);
lean_ctor_set_uint64(v___x_2102_, sizeof(void*)*1, v___x_2101_);
return v___x_2102_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_mdata___override(lean_object* v_data_2103_, lean_object* v_expr_2104_){
_start:
{
uint32_t v___x_2105_; uint64_t v___x_2106_; uint32_t v___x_2107_; uint32_t v___x_2108_; uint32_t v___x_2109_; lean_object* v___x_2110_; uint8_t v___x_2111_; uint32_t v___x_2112_; uint32_t v___x_2113_; uint32_t v___x_2114_; uint8_t v___x_2115_; uint8_t v___x_2116_; uint8_t v___x_2117_; uint8_t v___x_2118_; uint64_t v___x_2119_; lean_object* v___x_2120_; 
v___x_2105_ = 19;
v___x_2106_ = lean_expr_data(v_expr_2104_);
v___x_2107_ = lean_uint64_to_uint32(v___x_2106_);
v___x_2108_ = lean_uint32_mix_hash(v___x_2105_, v___x_2107_);
v___x_2109_ = l_Lean_Expr_Data_looseBVarRange(v___x_2106_);
v___x_2110_ = lean_uint32_to_nat(v___x_2109_);
v___x_2111_ = l_Lean_Expr_Data_approxDepth(v___x_2106_);
v___x_2112_ = lean_uint8_to_uint32(v___x_2111_);
v___x_2113_ = 1;
v___x_2114_ = lean_uint32_add(v___x_2112_, v___x_2113_);
v___x_2115_ = l_Lean_Expr_Data_hasFVar(v___x_2106_);
v___x_2116_ = l_Lean_Expr_Data_hasExprMVar(v___x_2106_);
v___x_2117_ = l_Lean_Expr_Data_hasLevelMVar(v___x_2106_);
v___x_2118_ = l_Lean_Expr_Data_hasLevelParam(v___x_2106_);
v___x_2119_ = lean_expr_mk_data(v___x_2108_, v___x_2110_, v___x_2114_, v___x_2115_, v___x_2116_, v___x_2117_, v___x_2118_);
v___x_2120_ = lean_alloc_ctor(10, 2, 8);
lean_ctor_set(v___x_2120_, 0, v_data_2103_);
lean_ctor_set(v___x_2120_, 1, v_expr_2104_);
lean_ctor_set_uint64(v___x_2120_, sizeof(void*)*2, v___x_2119_);
return v___x_2120_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_proj___override(lean_object* v_typeName_2121_, lean_object* v_idx_2122_, lean_object* v_struct_2123_){
_start:
{
uint64_t v___x_2124_; uint64_t v___y_2126_; 
v___x_2124_ = 23ULL;
if (lean_obj_tag(v_typeName_2121_) == 0)
{
uint64_t v___x_2146_; 
v___x_2146_ = 1723ULL;
v___y_2126_ = v___x_2146_;
goto v___jp_2125_;
}
else
{
uint64_t v_hash_2147_; 
v_hash_2147_ = lean_ctor_get_uint64(v_typeName_2121_, sizeof(void*)*2);
v___y_2126_ = v_hash_2147_;
goto v___jp_2125_;
}
v___jp_2125_:
{
uint64_t v___x_2127_; uint64_t v___x_2128_; uint64_t v___x_2129_; uint32_t v___x_2130_; uint64_t v___x_2131_; uint32_t v___x_2132_; uint32_t v___x_2133_; uint32_t v___x_2134_; lean_object* v___x_2135_; uint8_t v___x_2136_; uint32_t v___x_2137_; uint32_t v___x_2138_; uint32_t v___x_2139_; uint8_t v___x_2140_; uint8_t v___x_2141_; uint8_t v___x_2142_; uint8_t v___x_2143_; uint64_t v___x_2144_; lean_object* v___x_2145_; 
v___x_2127_ = lean_uint64_of_nat(v_idx_2122_);
v___x_2128_ = lean_uint64_mix_hash(v___y_2126_, v___x_2127_);
v___x_2129_ = lean_uint64_mix_hash(v___x_2124_, v___x_2128_);
v___x_2130_ = lean_uint64_to_uint32(v___x_2129_);
v___x_2131_ = lean_expr_data(v_struct_2123_);
v___x_2132_ = lean_uint64_to_uint32(v___x_2131_);
v___x_2133_ = lean_uint32_mix_hash(v___x_2130_, v___x_2132_);
v___x_2134_ = l_Lean_Expr_Data_looseBVarRange(v___x_2131_);
v___x_2135_ = lean_uint32_to_nat(v___x_2134_);
v___x_2136_ = l_Lean_Expr_Data_approxDepth(v___x_2131_);
v___x_2137_ = lean_uint8_to_uint32(v___x_2136_);
v___x_2138_ = 1;
v___x_2139_ = lean_uint32_add(v___x_2137_, v___x_2138_);
v___x_2140_ = l_Lean_Expr_Data_hasFVar(v___x_2131_);
v___x_2141_ = l_Lean_Expr_Data_hasExprMVar(v___x_2131_);
v___x_2142_ = l_Lean_Expr_Data_hasLevelMVar(v___x_2131_);
v___x_2143_ = l_Lean_Expr_Data_hasLevelParam(v___x_2131_);
v___x_2144_ = lean_expr_mk_data(v___x_2133_, v___x_2135_, v___x_2139_, v___x_2140_, v___x_2141_, v___x_2142_, v___x_2143_);
v___x_2145_ = lean_alloc_ctor(11, 3, 8);
lean_ctor_set(v___x_2145_, 0, v_typeName_2121_);
lean_ctor_set(v___x_2145_, 1, v_idx_2122_);
lean_ctor_set(v___x_2145_, 2, v_struct_2123_);
lean_ctor_set_uint64(v___x_2145_, sizeof(void*)*3, v___x_2144_);
return v___x_2145_;
}
}
}
LEAN_EXPORT uint8_t l_List_any___at___00Lean_Expr_const___override_spec__5(lean_object* v_x_2148_){
_start:
{
if (lean_obj_tag(v_x_2148_) == 0)
{
uint8_t v___x_2149_; 
v___x_2149_ = 0;
return v___x_2149_;
}
else
{
lean_object* v_head_2150_; lean_object* v_tail_2151_; uint8_t v___x_2152_; 
v_head_2150_ = lean_ctor_get(v_x_2148_, 0);
v_tail_2151_ = lean_ctor_get(v_x_2148_, 1);
v___x_2152_ = l_Lean_Level_hasMVar(v_head_2150_);
if (v___x_2152_ == 0)
{
v_x_2148_ = v_tail_2151_;
goto _start;
}
else
{
return v___x_2152_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_any___at___00Lean_Expr_const___override_spec__5___boxed(lean_object* v_x_2154_){
_start:
{
uint8_t v_res_2155_; lean_object* v_r_2156_; 
v_res_2155_ = l_List_any___at___00Lean_Expr_const___override_spec__5(v_x_2154_);
lean_dec(v_x_2154_);
v_r_2156_ = lean_box(v_res_2155_);
return v_r_2156_;
}
}
LEAN_EXPORT uint8_t l_List_any___at___00Lean_Expr_const___override_spec__6(lean_object* v_x_2157_){
_start:
{
if (lean_obj_tag(v_x_2157_) == 0)
{
uint8_t v___x_2158_; 
v___x_2158_ = 0;
return v___x_2158_;
}
else
{
lean_object* v_head_2159_; lean_object* v_tail_2160_; uint8_t v___x_2161_; 
v_head_2159_ = lean_ctor_get(v_x_2157_, 0);
v_tail_2160_ = lean_ctor_get(v_x_2157_, 1);
v___x_2161_ = l_Lean_Level_hasParam(v_head_2159_);
if (v___x_2161_ == 0)
{
v_x_2157_ = v_tail_2160_;
goto _start;
}
else
{
return v___x_2161_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_any___at___00Lean_Expr_const___override_spec__6___boxed(lean_object* v_x_2163_){
_start:
{
uint8_t v_res_2164_; lean_object* v_r_2165_; 
v_res_2164_ = l_List_any___at___00Lean_Expr_const___override_spec__6(v_x_2163_);
lean_dec(v_x_2163_);
v_r_2165_ = lean_box(v_res_2164_);
return v_r_2165_;
}
}
LEAN_EXPORT uint64_t l_List_foldl___at___00Lean_Expr_const___override_spec__4(uint64_t v_x_2166_, lean_object* v_x_2167_){
_start:
{
if (lean_obj_tag(v_x_2167_) == 0)
{
return v_x_2166_;
}
else
{
lean_object* v_head_2168_; lean_object* v_tail_2169_; uint64_t v___x_2170_; uint64_t v___x_2171_; 
v_head_2168_ = lean_ctor_get(v_x_2167_, 0);
v_tail_2169_ = lean_ctor_get(v_x_2167_, 1);
v___x_2170_ = l_Lean_Level_hash(v_head_2168_);
v___x_2171_ = lean_uint64_mix_hash(v_x_2166_, v___x_2170_);
v_x_2166_ = v___x_2171_;
v_x_2167_ = v_tail_2169_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Lean_Expr_const___override_spec__4___boxed(lean_object* v_x_2173_, lean_object* v_x_2174_){
_start:
{
uint64_t v_x_1721__boxed_2175_; uint64_t v_res_2176_; lean_object* v_r_2177_; 
v_x_1721__boxed_2175_ = lean_unbox_uint64(v_x_2173_);
lean_dec_ref(v_x_2173_);
v_res_2176_ = l_List_foldl___at___00Lean_Expr_const___override_spec__4(v_x_1721__boxed_2175_, v_x_2174_);
lean_dec(v_x_2174_);
v_r_2177_ = lean_box_uint64(v_res_2176_);
return v_r_2177_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_const___override(lean_object* v_declName_2178_, lean_object* v_us_2179_){
_start:
{
uint64_t v___x_2180_; uint64_t v___y_2182_; 
v___x_2180_ = 5ULL;
if (lean_obj_tag(v_declName_2178_) == 0)
{
uint64_t v___x_2195_; 
v___x_2195_ = 1723ULL;
v___y_2182_ = v___x_2195_;
goto v___jp_2181_;
}
else
{
uint64_t v_hash_2196_; 
v_hash_2196_ = lean_ctor_get_uint64(v_declName_2178_, sizeof(void*)*2);
v___y_2182_ = v_hash_2196_;
goto v___jp_2181_;
}
v___jp_2181_:
{
uint64_t v___x_2183_; uint64_t v___x_2184_; uint64_t v___x_2185_; uint64_t v___x_2186_; uint32_t v___x_2187_; lean_object* v___x_2188_; uint32_t v___x_2189_; uint8_t v___x_2190_; uint8_t v___x_2191_; uint8_t v___x_2192_; uint64_t v___x_2193_; lean_object* v___x_2194_; 
v___x_2183_ = 7ULL;
v___x_2184_ = l_List_foldl___at___00Lean_Expr_const___override_spec__4(v___x_2183_, v_us_2179_);
v___x_2185_ = lean_uint64_mix_hash(v___y_2182_, v___x_2184_);
v___x_2186_ = lean_uint64_mix_hash(v___x_2180_, v___x_2185_);
v___x_2187_ = lean_uint64_to_uint32(v___x_2186_);
v___x_2188_ = lean_unsigned_to_nat(0u);
v___x_2189_ = 0;
v___x_2190_ = 0;
v___x_2191_ = l_List_any___at___00Lean_Expr_const___override_spec__5(v_us_2179_);
v___x_2192_ = l_List_any___at___00Lean_Expr_const___override_spec__6(v_us_2179_);
v___x_2193_ = lean_expr_mk_data(v___x_2187_, v___x_2188_, v___x_2189_, v___x_2190_, v___x_2190_, v___x_2191_, v___x_2192_);
v___x_2194_ = lean_alloc_ctor(4, 2, 8);
lean_ctor_set(v___x_2194_, 0, v_declName_2178_);
lean_ctor_set(v___x_2194_, 1, v_us_2179_);
lean_ctor_set_uint64(v___x_2194_, sizeof(void*)*2, v___x_2193_);
return v___x_2194_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00List_repr___at___00Lean_instReprExpr_repr_spec__0_spec__0___lam__0(lean_object* v___y_2197_){
_start:
{
lean_object* v___x_2198_; lean_object* v___x_2199_; 
v___x_2198_ = lean_unsigned_to_nat(0u);
v___x_2199_ = l_Lean_instReprLevel_repr(v___y_2197_, v___x_2198_);
return v___x_2199_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Lean_instReprExpr_repr_spec__0_spec__0_spec__1_spec__3(lean_object* v_x_2200_, lean_object* v_x_2201_, lean_object* v_x_2202_){
_start:
{
if (lean_obj_tag(v_x_2202_) == 0)
{
lean_dec(v_x_2200_);
return v_x_2201_;
}
else
{
lean_object* v_head_2203_; lean_object* v_tail_2204_; lean_object* v___x_2206_; uint8_t v_isShared_2207_; uint8_t v_isSharedCheck_2215_; 
v_head_2203_ = lean_ctor_get(v_x_2202_, 0);
v_tail_2204_ = lean_ctor_get(v_x_2202_, 1);
v_isSharedCheck_2215_ = !lean_is_exclusive(v_x_2202_);
if (v_isSharedCheck_2215_ == 0)
{
v___x_2206_ = v_x_2202_;
v_isShared_2207_ = v_isSharedCheck_2215_;
goto v_resetjp_2205_;
}
else
{
lean_inc(v_tail_2204_);
lean_inc(v_head_2203_);
lean_dec(v_x_2202_);
v___x_2206_ = lean_box(0);
v_isShared_2207_ = v_isSharedCheck_2215_;
goto v_resetjp_2205_;
}
v_resetjp_2205_:
{
lean_object* v___x_2209_; 
lean_inc(v_x_2200_);
if (v_isShared_2207_ == 0)
{
lean_ctor_set_tag(v___x_2206_, 5);
lean_ctor_set(v___x_2206_, 1, v_x_2200_);
lean_ctor_set(v___x_2206_, 0, v_x_2201_);
v___x_2209_ = v___x_2206_;
goto v_reusejp_2208_;
}
else
{
lean_object* v_reuseFailAlloc_2214_; 
v_reuseFailAlloc_2214_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2214_, 0, v_x_2201_);
lean_ctor_set(v_reuseFailAlloc_2214_, 1, v_x_2200_);
v___x_2209_ = v_reuseFailAlloc_2214_;
goto v_reusejp_2208_;
}
v_reusejp_2208_:
{
lean_object* v___x_2210_; lean_object* v___x_2211_; lean_object* v___x_2212_; 
v___x_2210_ = lean_unsigned_to_nat(0u);
v___x_2211_ = l_Lean_instReprLevel_repr(v_head_2203_, v___x_2210_);
v___x_2212_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2212_, 0, v___x_2209_);
lean_ctor_set(v___x_2212_, 1, v___x_2211_);
v_x_2201_ = v___x_2212_;
v_x_2202_ = v_tail_2204_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Lean_instReprExpr_repr_spec__0_spec__0_spec__1(lean_object* v_x_2216_, lean_object* v_x_2217_, lean_object* v_x_2218_){
_start:
{
if (lean_obj_tag(v_x_2218_) == 0)
{
lean_dec(v_x_2216_);
return v_x_2217_;
}
else
{
lean_object* v_head_2219_; lean_object* v_tail_2220_; lean_object* v___x_2222_; uint8_t v_isShared_2223_; uint8_t v_isSharedCheck_2231_; 
v_head_2219_ = lean_ctor_get(v_x_2218_, 0);
v_tail_2220_ = lean_ctor_get(v_x_2218_, 1);
v_isSharedCheck_2231_ = !lean_is_exclusive(v_x_2218_);
if (v_isSharedCheck_2231_ == 0)
{
v___x_2222_ = v_x_2218_;
v_isShared_2223_ = v_isSharedCheck_2231_;
goto v_resetjp_2221_;
}
else
{
lean_inc(v_tail_2220_);
lean_inc(v_head_2219_);
lean_dec(v_x_2218_);
v___x_2222_ = lean_box(0);
v_isShared_2223_ = v_isSharedCheck_2231_;
goto v_resetjp_2221_;
}
v_resetjp_2221_:
{
lean_object* v___x_2225_; 
lean_inc(v_x_2216_);
if (v_isShared_2223_ == 0)
{
lean_ctor_set_tag(v___x_2222_, 5);
lean_ctor_set(v___x_2222_, 1, v_x_2216_);
lean_ctor_set(v___x_2222_, 0, v_x_2217_);
v___x_2225_ = v___x_2222_;
goto v_reusejp_2224_;
}
else
{
lean_object* v_reuseFailAlloc_2230_; 
v_reuseFailAlloc_2230_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2230_, 0, v_x_2217_);
lean_ctor_set(v_reuseFailAlloc_2230_, 1, v_x_2216_);
v___x_2225_ = v_reuseFailAlloc_2230_;
goto v_reusejp_2224_;
}
v_reusejp_2224_:
{
lean_object* v___x_2226_; lean_object* v___x_2227_; lean_object* v___x_2228_; lean_object* v___x_2229_; 
v___x_2226_ = lean_unsigned_to_nat(0u);
v___x_2227_ = l_Lean_instReprLevel_repr(v_head_2219_, v___x_2226_);
v___x_2228_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2228_, 0, v___x_2225_);
lean_ctor_set(v___x_2228_, 1, v___x_2227_);
v___x_2229_ = l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Lean_instReprExpr_repr_spec__0_spec__0_spec__1_spec__3(v_x_2216_, v___x_2228_, v_tail_2220_);
return v___x_2229_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00List_repr___at___00Lean_instReprExpr_repr_spec__0_spec__0(lean_object* v_x_2232_, lean_object* v_x_2233_){
_start:
{
if (lean_obj_tag(v_x_2232_) == 0)
{
lean_object* v___x_2234_; 
lean_dec(v_x_2233_);
v___x_2234_ = lean_box(0);
return v___x_2234_;
}
else
{
lean_object* v_tail_2235_; 
v_tail_2235_ = lean_ctor_get(v_x_2232_, 1);
if (lean_obj_tag(v_tail_2235_) == 0)
{
lean_object* v_head_2236_; lean_object* v___x_2237_; 
lean_dec(v_x_2233_);
v_head_2236_ = lean_ctor_get(v_x_2232_, 0);
lean_inc(v_head_2236_);
lean_dec_ref_known(v_x_2232_, 2);
v___x_2237_ = l_Std_Format_joinSep___at___00List_repr___at___00Lean_instReprExpr_repr_spec__0_spec__0___lam__0(v_head_2236_);
return v___x_2237_;
}
else
{
lean_object* v_head_2238_; lean_object* v___x_2239_; lean_object* v___x_2240_; 
lean_inc(v_tail_2235_);
v_head_2238_ = lean_ctor_get(v_x_2232_, 0);
lean_inc(v_head_2238_);
lean_dec_ref_known(v_x_2232_, 2);
v___x_2239_ = l_Std_Format_joinSep___at___00List_repr___at___00Lean_instReprExpr_repr_spec__0_spec__0___lam__0(v_head_2238_);
v___x_2240_ = l_List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Lean_instReprExpr_repr_spec__0_spec__0_spec__1(v_x_2233_, v___x_2239_, v_tail_2235_);
return v___x_2240_;
}
}
}
}
static lean_object* _init_l_List_repr___at___00Lean_instReprExpr_repr_spec__0___redArg___closed__7(void){
_start:
{
lean_object* v___x_2252_; lean_object* v___x_2253_; 
v___x_2252_ = ((lean_object*)(l_List_repr___at___00Lean_instReprExpr_repr_spec__0___redArg___closed__2));
v___x_2253_ = lean_string_length(v___x_2252_);
return v___x_2253_;
}
}
static lean_object* _init_l_List_repr___at___00Lean_instReprExpr_repr_spec__0___redArg___closed__8(void){
_start:
{
lean_object* v___x_2254_; lean_object* v___x_2255_; 
v___x_2254_ = lean_obj_once(&l_List_repr___at___00Lean_instReprExpr_repr_spec__0___redArg___closed__7, &l_List_repr___at___00Lean_instReprExpr_repr_spec__0___redArg___closed__7_once, _init_l_List_repr___at___00Lean_instReprExpr_repr_spec__0___redArg___closed__7);
v___x_2255_ = lean_nat_to_int(v___x_2254_);
return v___x_2255_;
}
}
LEAN_EXPORT lean_object* l_List_repr___at___00Lean_instReprExpr_repr_spec__0___redArg(lean_object* v_a_2260_){
_start:
{
if (lean_obj_tag(v_a_2260_) == 0)
{
lean_object* v___x_2261_; 
v___x_2261_ = ((lean_object*)(l_List_repr___at___00Lean_instReprExpr_repr_spec__0___redArg___closed__1));
return v___x_2261_;
}
else
{
lean_object* v___x_2262_; lean_object* v___x_2263_; lean_object* v___x_2264_; lean_object* v___x_2265_; lean_object* v___x_2266_; lean_object* v___x_2267_; lean_object* v___x_2268_; lean_object* v___x_2269_; uint8_t v___x_2270_; lean_object* v___x_2271_; 
v___x_2262_ = ((lean_object*)(l_List_repr___at___00Lean_instReprExpr_repr_spec__0___redArg___closed__5));
v___x_2263_ = l_Std_Format_joinSep___at___00List_repr___at___00Lean_instReprExpr_repr_spec__0_spec__0(v_a_2260_, v___x_2262_);
v___x_2264_ = lean_obj_once(&l_List_repr___at___00Lean_instReprExpr_repr_spec__0___redArg___closed__8, &l_List_repr___at___00Lean_instReprExpr_repr_spec__0___redArg___closed__8_once, _init_l_List_repr___at___00Lean_instReprExpr_repr_spec__0___redArg___closed__8);
v___x_2265_ = ((lean_object*)(l_List_repr___at___00Lean_instReprExpr_repr_spec__0___redArg___closed__9));
v___x_2266_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2266_, 0, v___x_2265_);
lean_ctor_set(v___x_2266_, 1, v___x_2263_);
v___x_2267_ = ((lean_object*)(l_List_repr___at___00Lean_instReprExpr_repr_spec__0___redArg___closed__10));
v___x_2268_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2268_, 0, v___x_2266_);
lean_ctor_set(v___x_2268_, 1, v___x_2267_);
v___x_2269_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2269_, 0, v___x_2264_);
lean_ctor_set(v___x_2269_, 1, v___x_2268_);
v___x_2270_ = 0;
v___x_2271_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_2271_, 0, v___x_2269_);
lean_ctor_set_uint8(v___x_2271_, sizeof(void*)*1, v___x_2270_);
return v___x_2271_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_instReprExpr_repr___usize(lean_object* v_x_2344_, size_t v_prec_2345_){
_start:
{
lean_object* v_prec_2346_; 
v_prec_2346_ = lean_usize_to_nat(v_prec_2345_);
switch(lean_obj_tag(v_x_2344_))
{
case 0:
{
lean_object* v_deBruijnIndex_2347_; lean_object* v___y_2349_; size_t v___x_2358_; uint8_t v___x_2359_; 
v_deBruijnIndex_2347_ = lean_ctor_get(v_x_2344_, 0);
lean_inc(v_deBruijnIndex_2347_);
lean_dec_ref_known(v_x_2344_, 1);
v___x_2358_ = ((size_t)1024ULL);
v___x_2359_ = lean_usize_dec_le(v___x_2358_, v_prec_2345_);
if (v___x_2359_ == 0)
{
lean_object* v___x_2360_; 
v___x_2360_ = lean_obj_once(&l_Lean_instReprLiteral_repr___closed__3, &l_Lean_instReprLiteral_repr___closed__3_once, _init_l_Lean_instReprLiteral_repr___closed__3);
v___y_2349_ = v___x_2360_;
goto v___jp_2348_;
}
else
{
lean_object* v___x_2361_; 
v___x_2361_ = lean_obj_once(&l_Lean_instReprLiteral_repr___closed__4, &l_Lean_instReprLiteral_repr___closed__4_once, _init_l_Lean_instReprLiteral_repr___closed__4);
v___y_2349_ = v___x_2361_;
goto v___jp_2348_;
}
v___jp_2348_:
{
lean_object* v___x_2350_; lean_object* v___x_2351_; lean_object* v___x_2352_; lean_object* v___x_2353_; lean_object* v___x_2354_; uint8_t v___x_2355_; lean_object* v___x_2356_; lean_object* v___x_2357_; 
v___x_2350_ = ((lean_object*)(l_Lean_instReprExpr_repr___closed__2));
v___x_2351_ = l_Nat_reprFast(v_deBruijnIndex_2347_);
v___x_2352_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2352_, 0, v___x_2351_);
v___x_2353_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2353_, 0, v___x_2350_);
lean_ctor_set(v___x_2353_, 1, v___x_2352_);
lean_inc(v___y_2349_);
v___x_2354_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2354_, 0, v___y_2349_);
lean_ctor_set(v___x_2354_, 1, v___x_2353_);
v___x_2355_ = 0;
v___x_2356_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_2356_, 0, v___x_2354_);
lean_ctor_set_uint8(v___x_2356_, sizeof(void*)*1, v___x_2355_);
v___x_2357_ = l_Repr_addAppParen(v___x_2356_, v_prec_2346_);
lean_dec(v_prec_2346_);
return v___x_2357_;
}
}
case 1:
{
lean_object* v_fvarId_2362_; lean_object* v___y_2364_; size_t v___x_2373_; uint8_t v___x_2374_; 
v_fvarId_2362_ = lean_ctor_get(v_x_2344_, 0);
lean_inc(v_fvarId_2362_);
lean_dec_ref_known(v_x_2344_, 1);
v___x_2373_ = ((size_t)1024ULL);
v___x_2374_ = lean_usize_dec_le(v___x_2373_, v_prec_2345_);
if (v___x_2374_ == 0)
{
lean_object* v___x_2375_; 
v___x_2375_ = lean_obj_once(&l_Lean_instReprLiteral_repr___closed__3, &l_Lean_instReprLiteral_repr___closed__3_once, _init_l_Lean_instReprLiteral_repr___closed__3);
v___y_2364_ = v___x_2375_;
goto v___jp_2363_;
}
else
{
lean_object* v___x_2376_; 
v___x_2376_ = lean_obj_once(&l_Lean_instReprLiteral_repr___closed__4, &l_Lean_instReprLiteral_repr___closed__4_once, _init_l_Lean_instReprLiteral_repr___closed__4);
v___y_2364_ = v___x_2376_;
goto v___jp_2363_;
}
v___jp_2363_:
{
lean_object* v___x_2365_; lean_object* v___x_2366_; lean_object* v___x_2367_; lean_object* v___x_2368_; lean_object* v___x_2369_; uint8_t v___x_2370_; lean_object* v___x_2371_; lean_object* v___x_2372_; 
v___x_2365_ = ((lean_object*)(l_Lean_instReprExpr_repr___closed__5));
v___x_2366_ = lean_unsigned_to_nat(1024u);
v___x_2367_ = l_Lean_Name_reprPrec(v_fvarId_2362_, v___x_2366_);
v___x_2368_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2368_, 0, v___x_2365_);
lean_ctor_set(v___x_2368_, 1, v___x_2367_);
lean_inc(v___y_2364_);
v___x_2369_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2369_, 0, v___y_2364_);
lean_ctor_set(v___x_2369_, 1, v___x_2368_);
v___x_2370_ = 0;
v___x_2371_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_2371_, 0, v___x_2369_);
lean_ctor_set_uint8(v___x_2371_, sizeof(void*)*1, v___x_2370_);
v___x_2372_ = l_Repr_addAppParen(v___x_2371_, v_prec_2346_);
lean_dec(v_prec_2346_);
return v___x_2372_;
}
}
case 2:
{
lean_object* v_mvarId_2377_; lean_object* v___y_2379_; size_t v___x_2388_; uint8_t v___x_2389_; 
v_mvarId_2377_ = lean_ctor_get(v_x_2344_, 0);
lean_inc(v_mvarId_2377_);
lean_dec_ref_known(v_x_2344_, 1);
v___x_2388_ = ((size_t)1024ULL);
v___x_2389_ = lean_usize_dec_le(v___x_2388_, v_prec_2345_);
if (v___x_2389_ == 0)
{
lean_object* v___x_2390_; 
v___x_2390_ = lean_obj_once(&l_Lean_instReprLiteral_repr___closed__3, &l_Lean_instReprLiteral_repr___closed__3_once, _init_l_Lean_instReprLiteral_repr___closed__3);
v___y_2379_ = v___x_2390_;
goto v___jp_2378_;
}
else
{
lean_object* v___x_2391_; 
v___x_2391_ = lean_obj_once(&l_Lean_instReprLiteral_repr___closed__4, &l_Lean_instReprLiteral_repr___closed__4_once, _init_l_Lean_instReprLiteral_repr___closed__4);
v___y_2379_ = v___x_2391_;
goto v___jp_2378_;
}
v___jp_2378_:
{
lean_object* v___x_2380_; lean_object* v___x_2381_; lean_object* v___x_2382_; lean_object* v___x_2383_; lean_object* v___x_2384_; uint8_t v___x_2385_; lean_object* v___x_2386_; lean_object* v___x_2387_; 
v___x_2380_ = ((lean_object*)(l_Lean_instReprExpr_repr___closed__8));
v___x_2381_ = lean_unsigned_to_nat(1024u);
v___x_2382_ = l_Lean_Name_reprPrec(v_mvarId_2377_, v___x_2381_);
v___x_2383_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2383_, 0, v___x_2380_);
lean_ctor_set(v___x_2383_, 1, v___x_2382_);
lean_inc(v___y_2379_);
v___x_2384_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2384_, 0, v___y_2379_);
lean_ctor_set(v___x_2384_, 1, v___x_2383_);
v___x_2385_ = 0;
v___x_2386_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_2386_, 0, v___x_2384_);
lean_ctor_set_uint8(v___x_2386_, sizeof(void*)*1, v___x_2385_);
v___x_2387_ = l_Repr_addAppParen(v___x_2386_, v_prec_2346_);
lean_dec(v_prec_2346_);
return v___x_2387_;
}
}
case 3:
{
lean_object* v_u_2392_; lean_object* v___y_2394_; size_t v___x_2403_; uint8_t v___x_2404_; 
v_u_2392_ = lean_ctor_get(v_x_2344_, 0);
lean_inc(v_u_2392_);
lean_dec_ref_known(v_x_2344_, 1);
v___x_2403_ = ((size_t)1024ULL);
v___x_2404_ = lean_usize_dec_le(v___x_2403_, v_prec_2345_);
if (v___x_2404_ == 0)
{
lean_object* v___x_2405_; 
v___x_2405_ = lean_obj_once(&l_Lean_instReprLiteral_repr___closed__3, &l_Lean_instReprLiteral_repr___closed__3_once, _init_l_Lean_instReprLiteral_repr___closed__3);
v___y_2394_ = v___x_2405_;
goto v___jp_2393_;
}
else
{
lean_object* v___x_2406_; 
v___x_2406_ = lean_obj_once(&l_Lean_instReprLiteral_repr___closed__4, &l_Lean_instReprLiteral_repr___closed__4_once, _init_l_Lean_instReprLiteral_repr___closed__4);
v___y_2394_ = v___x_2406_;
goto v___jp_2393_;
}
v___jp_2393_:
{
lean_object* v___x_2395_; lean_object* v___x_2396_; lean_object* v___x_2397_; lean_object* v___x_2398_; lean_object* v___x_2399_; uint8_t v___x_2400_; lean_object* v___x_2401_; lean_object* v___x_2402_; 
v___x_2395_ = ((lean_object*)(l_Lean_instReprExpr_repr___closed__11));
v___x_2396_ = lean_unsigned_to_nat(1024u);
v___x_2397_ = l_Lean_instReprLevel_repr(v_u_2392_, v___x_2396_);
v___x_2398_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2398_, 0, v___x_2395_);
lean_ctor_set(v___x_2398_, 1, v___x_2397_);
lean_inc(v___y_2394_);
v___x_2399_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2399_, 0, v___y_2394_);
lean_ctor_set(v___x_2399_, 1, v___x_2398_);
v___x_2400_ = 0;
v___x_2401_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_2401_, 0, v___x_2399_);
lean_ctor_set_uint8(v___x_2401_, sizeof(void*)*1, v___x_2400_);
v___x_2402_ = l_Repr_addAppParen(v___x_2401_, v_prec_2346_);
lean_dec(v_prec_2346_);
return v___x_2402_;
}
}
case 4:
{
lean_object* v_declName_2407_; lean_object* v_us_2408_; lean_object* v___y_2410_; size_t v___x_2423_; uint8_t v___x_2424_; 
v_declName_2407_ = lean_ctor_get(v_x_2344_, 0);
lean_inc(v_declName_2407_);
v_us_2408_ = lean_ctor_get(v_x_2344_, 1);
lean_inc(v_us_2408_);
lean_dec_ref_known(v_x_2344_, 2);
v___x_2423_ = ((size_t)1024ULL);
v___x_2424_ = lean_usize_dec_le(v___x_2423_, v_prec_2345_);
if (v___x_2424_ == 0)
{
lean_object* v___x_2425_; 
v___x_2425_ = lean_obj_once(&l_Lean_instReprLiteral_repr___closed__3, &l_Lean_instReprLiteral_repr___closed__3_once, _init_l_Lean_instReprLiteral_repr___closed__3);
v___y_2410_ = v___x_2425_;
goto v___jp_2409_;
}
else
{
lean_object* v___x_2426_; 
v___x_2426_ = lean_obj_once(&l_Lean_instReprLiteral_repr___closed__4, &l_Lean_instReprLiteral_repr___closed__4_once, _init_l_Lean_instReprLiteral_repr___closed__4);
v___y_2410_ = v___x_2426_;
goto v___jp_2409_;
}
v___jp_2409_:
{
lean_object* v___x_2411_; lean_object* v___x_2412_; lean_object* v___x_2413_; lean_object* v___x_2414_; lean_object* v___x_2415_; lean_object* v___x_2416_; lean_object* v___x_2417_; lean_object* v___x_2418_; lean_object* v___x_2419_; uint8_t v___x_2420_; lean_object* v___x_2421_; lean_object* v___x_2422_; 
v___x_2411_ = lean_box(1);
v___x_2412_ = ((lean_object*)(l_Lean_instReprExpr_repr___closed__14));
v___x_2413_ = lean_unsigned_to_nat(1024u);
v___x_2414_ = l_Lean_Name_reprPrec(v_declName_2407_, v___x_2413_);
v___x_2415_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2415_, 0, v___x_2412_);
lean_ctor_set(v___x_2415_, 1, v___x_2414_);
v___x_2416_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2416_, 0, v___x_2415_);
lean_ctor_set(v___x_2416_, 1, v___x_2411_);
v___x_2417_ = l_List_repr___at___00Lean_instReprExpr_repr_spec__0___redArg(v_us_2408_);
v___x_2418_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2418_, 0, v___x_2416_);
lean_ctor_set(v___x_2418_, 1, v___x_2417_);
lean_inc(v___y_2410_);
v___x_2419_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2419_, 0, v___y_2410_);
lean_ctor_set(v___x_2419_, 1, v___x_2418_);
v___x_2420_ = 0;
v___x_2421_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_2421_, 0, v___x_2419_);
lean_ctor_set_uint8(v___x_2421_, sizeof(void*)*1, v___x_2420_);
v___x_2422_ = l_Repr_addAppParen(v___x_2421_, v_prec_2346_);
lean_dec(v_prec_2346_);
return v___x_2422_;
}
}
case 5:
{
lean_object* v_fn_2427_; lean_object* v_arg_2428_; lean_object* v___y_2430_; size_t v___x_2443_; uint8_t v___x_2444_; 
v_fn_2427_ = lean_ctor_get(v_x_2344_, 0);
lean_inc_ref(v_fn_2427_);
v_arg_2428_ = lean_ctor_get(v_x_2344_, 1);
lean_inc_ref(v_arg_2428_);
lean_dec_ref_known(v_x_2344_, 2);
v___x_2443_ = ((size_t)1024ULL);
v___x_2444_ = lean_usize_dec_le(v___x_2443_, v_prec_2345_);
if (v___x_2444_ == 0)
{
lean_object* v___x_2445_; 
v___x_2445_ = lean_obj_once(&l_Lean_instReprLiteral_repr___closed__3, &l_Lean_instReprLiteral_repr___closed__3_once, _init_l_Lean_instReprLiteral_repr___closed__3);
v___y_2430_ = v___x_2445_;
goto v___jp_2429_;
}
else
{
lean_object* v___x_2446_; 
v___x_2446_ = lean_obj_once(&l_Lean_instReprLiteral_repr___closed__4, &l_Lean_instReprLiteral_repr___closed__4_once, _init_l_Lean_instReprLiteral_repr___closed__4);
v___y_2430_ = v___x_2446_;
goto v___jp_2429_;
}
v___jp_2429_:
{
lean_object* v___x_2431_; lean_object* v___x_2432_; size_t v___x_2433_; lean_object* v___x_2434_; lean_object* v___x_2435_; lean_object* v___x_2436_; lean_object* v___x_2437_; lean_object* v___x_2438_; lean_object* v___x_2439_; uint8_t v___x_2440_; lean_object* v___x_2441_; lean_object* v___x_2442_; 
v___x_2431_ = lean_box(1);
v___x_2432_ = ((lean_object*)(l_Lean_instReprExpr_repr___closed__17));
v___x_2433_ = ((size_t)1024ULL);
v___x_2434_ = l_Lean_instReprExpr_repr___usize(v_fn_2427_, v___x_2433_);
v___x_2435_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2435_, 0, v___x_2432_);
lean_ctor_set(v___x_2435_, 1, v___x_2434_);
v___x_2436_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2436_, 0, v___x_2435_);
lean_ctor_set(v___x_2436_, 1, v___x_2431_);
v___x_2437_ = l_Lean_instReprExpr_repr___usize(v_arg_2428_, v___x_2433_);
v___x_2438_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2438_, 0, v___x_2436_);
lean_ctor_set(v___x_2438_, 1, v___x_2437_);
lean_inc(v___y_2430_);
v___x_2439_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2439_, 0, v___y_2430_);
lean_ctor_set(v___x_2439_, 1, v___x_2438_);
v___x_2440_ = 0;
v___x_2441_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_2441_, 0, v___x_2439_);
lean_ctor_set_uint8(v___x_2441_, sizeof(void*)*1, v___x_2440_);
v___x_2442_ = l_Repr_addAppParen(v___x_2441_, v_prec_2346_);
lean_dec(v_prec_2346_);
return v___x_2442_;
}
}
case 6:
{
lean_object* v_binderName_2447_; lean_object* v_binderType_2448_; lean_object* v_body_2449_; uint8_t v_binderInfo_2450_; lean_object* v___x_2451_; lean_object* v___y_2453_; size_t v___x_2472_; uint8_t v___x_2473_; 
v_binderName_2447_ = lean_ctor_get(v_x_2344_, 0);
lean_inc(v_binderName_2447_);
v_binderType_2448_ = lean_ctor_get(v_x_2344_, 1);
lean_inc_ref(v_binderType_2448_);
v_body_2449_ = lean_ctor_get(v_x_2344_, 2);
lean_inc_ref(v_body_2449_);
v_binderInfo_2450_ = lean_ctor_get_uint8(v_x_2344_, sizeof(void*)*3 + 8);
lean_dec_ref_known(v_x_2344_, 3);
v___x_2451_ = lean_unsigned_to_nat(1024u);
v___x_2472_ = ((size_t)1024ULL);
v___x_2473_ = lean_usize_dec_le(v___x_2472_, v_prec_2345_);
if (v___x_2473_ == 0)
{
lean_object* v___x_2474_; 
v___x_2474_ = lean_obj_once(&l_Lean_instReprLiteral_repr___closed__3, &l_Lean_instReprLiteral_repr___closed__3_once, _init_l_Lean_instReprLiteral_repr___closed__3);
v___y_2453_ = v___x_2474_;
goto v___jp_2452_;
}
else
{
lean_object* v___x_2475_; 
v___x_2475_ = lean_obj_once(&l_Lean_instReprLiteral_repr___closed__4, &l_Lean_instReprLiteral_repr___closed__4_once, _init_l_Lean_instReprLiteral_repr___closed__4);
v___y_2453_ = v___x_2475_;
goto v___jp_2452_;
}
v___jp_2452_:
{
lean_object* v___x_2454_; lean_object* v___x_2455_; lean_object* v___x_2456_; lean_object* v___x_2457_; lean_object* v___x_2458_; size_t v___x_2459_; lean_object* v___x_2460_; lean_object* v___x_2461_; lean_object* v___x_2462_; lean_object* v___x_2463_; lean_object* v___x_2464_; lean_object* v___x_2465_; lean_object* v___x_2466_; lean_object* v___x_2467_; lean_object* v___x_2468_; uint8_t v___x_2469_; lean_object* v___x_2470_; lean_object* v___x_2471_; 
v___x_2454_ = lean_box(1);
v___x_2455_ = ((lean_object*)(l_Lean_instReprExpr_repr___closed__20));
v___x_2456_ = l_Lean_Name_reprPrec(v_binderName_2447_, v___x_2451_);
v___x_2457_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2457_, 0, v___x_2455_);
lean_ctor_set(v___x_2457_, 1, v___x_2456_);
v___x_2458_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2458_, 0, v___x_2457_);
lean_ctor_set(v___x_2458_, 1, v___x_2454_);
v___x_2459_ = ((size_t)1024ULL);
v___x_2460_ = l_Lean_instReprExpr_repr___usize(v_binderType_2448_, v___x_2459_);
v___x_2461_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2461_, 0, v___x_2458_);
lean_ctor_set(v___x_2461_, 1, v___x_2460_);
v___x_2462_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2462_, 0, v___x_2461_);
lean_ctor_set(v___x_2462_, 1, v___x_2454_);
v___x_2463_ = l_Lean_instReprExpr_repr___usize(v_body_2449_, v___x_2459_);
v___x_2464_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2464_, 0, v___x_2462_);
lean_ctor_set(v___x_2464_, 1, v___x_2463_);
v___x_2465_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2465_, 0, v___x_2464_);
lean_ctor_set(v___x_2465_, 1, v___x_2454_);
v___x_2466_ = l_Lean_instReprBinderInfo_repr(v_binderInfo_2450_, v___x_2451_);
v___x_2467_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2467_, 0, v___x_2465_);
lean_ctor_set(v___x_2467_, 1, v___x_2466_);
lean_inc(v___y_2453_);
v___x_2468_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2468_, 0, v___y_2453_);
lean_ctor_set(v___x_2468_, 1, v___x_2467_);
v___x_2469_ = 0;
v___x_2470_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_2470_, 0, v___x_2468_);
lean_ctor_set_uint8(v___x_2470_, sizeof(void*)*1, v___x_2469_);
v___x_2471_ = l_Repr_addAppParen(v___x_2470_, v_prec_2346_);
lean_dec(v_prec_2346_);
return v___x_2471_;
}
}
case 7:
{
lean_object* v_binderName_2476_; lean_object* v_binderType_2477_; lean_object* v_body_2478_; uint8_t v_binderInfo_2479_; lean_object* v___x_2480_; lean_object* v___y_2482_; size_t v___x_2501_; uint8_t v___x_2502_; 
v_binderName_2476_ = lean_ctor_get(v_x_2344_, 0);
lean_inc(v_binderName_2476_);
v_binderType_2477_ = lean_ctor_get(v_x_2344_, 1);
lean_inc_ref(v_binderType_2477_);
v_body_2478_ = lean_ctor_get(v_x_2344_, 2);
lean_inc_ref(v_body_2478_);
v_binderInfo_2479_ = lean_ctor_get_uint8(v_x_2344_, sizeof(void*)*3 + 8);
lean_dec_ref_known(v_x_2344_, 3);
v___x_2480_ = lean_unsigned_to_nat(1024u);
v___x_2501_ = ((size_t)1024ULL);
v___x_2502_ = lean_usize_dec_le(v___x_2501_, v_prec_2345_);
if (v___x_2502_ == 0)
{
lean_object* v___x_2503_; 
v___x_2503_ = lean_obj_once(&l_Lean_instReprLiteral_repr___closed__3, &l_Lean_instReprLiteral_repr___closed__3_once, _init_l_Lean_instReprLiteral_repr___closed__3);
v___y_2482_ = v___x_2503_;
goto v___jp_2481_;
}
else
{
lean_object* v___x_2504_; 
v___x_2504_ = lean_obj_once(&l_Lean_instReprLiteral_repr___closed__4, &l_Lean_instReprLiteral_repr___closed__4_once, _init_l_Lean_instReprLiteral_repr___closed__4);
v___y_2482_ = v___x_2504_;
goto v___jp_2481_;
}
v___jp_2481_:
{
lean_object* v___x_2483_; lean_object* v___x_2484_; lean_object* v___x_2485_; lean_object* v___x_2486_; lean_object* v___x_2487_; size_t v___x_2488_; lean_object* v___x_2489_; lean_object* v___x_2490_; lean_object* v___x_2491_; lean_object* v___x_2492_; lean_object* v___x_2493_; lean_object* v___x_2494_; lean_object* v___x_2495_; lean_object* v___x_2496_; lean_object* v___x_2497_; uint8_t v___x_2498_; lean_object* v___x_2499_; lean_object* v___x_2500_; 
v___x_2483_ = lean_box(1);
v___x_2484_ = ((lean_object*)(l_Lean_instReprExpr_repr___closed__23));
v___x_2485_ = l_Lean_Name_reprPrec(v_binderName_2476_, v___x_2480_);
v___x_2486_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2486_, 0, v___x_2484_);
lean_ctor_set(v___x_2486_, 1, v___x_2485_);
v___x_2487_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2487_, 0, v___x_2486_);
lean_ctor_set(v___x_2487_, 1, v___x_2483_);
v___x_2488_ = ((size_t)1024ULL);
v___x_2489_ = l_Lean_instReprExpr_repr___usize(v_binderType_2477_, v___x_2488_);
v___x_2490_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2490_, 0, v___x_2487_);
lean_ctor_set(v___x_2490_, 1, v___x_2489_);
v___x_2491_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2491_, 0, v___x_2490_);
lean_ctor_set(v___x_2491_, 1, v___x_2483_);
v___x_2492_ = l_Lean_instReprExpr_repr___usize(v_body_2478_, v___x_2488_);
v___x_2493_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2493_, 0, v___x_2491_);
lean_ctor_set(v___x_2493_, 1, v___x_2492_);
v___x_2494_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2494_, 0, v___x_2493_);
lean_ctor_set(v___x_2494_, 1, v___x_2483_);
v___x_2495_ = l_Lean_instReprBinderInfo_repr(v_binderInfo_2479_, v___x_2480_);
v___x_2496_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2496_, 0, v___x_2494_);
lean_ctor_set(v___x_2496_, 1, v___x_2495_);
lean_inc(v___y_2482_);
v___x_2497_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2497_, 0, v___y_2482_);
lean_ctor_set(v___x_2497_, 1, v___x_2496_);
v___x_2498_ = 0;
v___x_2499_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_2499_, 0, v___x_2497_);
lean_ctor_set_uint8(v___x_2499_, sizeof(void*)*1, v___x_2498_);
v___x_2500_ = l_Repr_addAppParen(v___x_2499_, v_prec_2346_);
lean_dec(v_prec_2346_);
return v___x_2500_;
}
}
case 8:
{
lean_object* v_declName_2505_; lean_object* v_type_2506_; lean_object* v_value_2507_; lean_object* v_body_2508_; uint8_t v_nondep_2509_; lean_object* v___x_2510_; lean_object* v___y_2512_; size_t v___x_2534_; uint8_t v___x_2535_; 
v_declName_2505_ = lean_ctor_get(v_x_2344_, 0);
lean_inc(v_declName_2505_);
v_type_2506_ = lean_ctor_get(v_x_2344_, 1);
lean_inc_ref(v_type_2506_);
v_value_2507_ = lean_ctor_get(v_x_2344_, 2);
lean_inc_ref(v_value_2507_);
v_body_2508_ = lean_ctor_get(v_x_2344_, 3);
lean_inc_ref(v_body_2508_);
v_nondep_2509_ = lean_ctor_get_uint8(v_x_2344_, sizeof(void*)*4 + 8);
lean_dec_ref_known(v_x_2344_, 4);
v___x_2510_ = lean_unsigned_to_nat(1024u);
v___x_2534_ = ((size_t)1024ULL);
v___x_2535_ = lean_usize_dec_le(v___x_2534_, v_prec_2345_);
if (v___x_2535_ == 0)
{
lean_object* v___x_2536_; 
v___x_2536_ = lean_obj_once(&l_Lean_instReprLiteral_repr___closed__3, &l_Lean_instReprLiteral_repr___closed__3_once, _init_l_Lean_instReprLiteral_repr___closed__3);
v___y_2512_ = v___x_2536_;
goto v___jp_2511_;
}
else
{
lean_object* v___x_2537_; 
v___x_2537_ = lean_obj_once(&l_Lean_instReprLiteral_repr___closed__4, &l_Lean_instReprLiteral_repr___closed__4_once, _init_l_Lean_instReprLiteral_repr___closed__4);
v___y_2512_ = v___x_2537_;
goto v___jp_2511_;
}
v___jp_2511_:
{
lean_object* v___x_2513_; lean_object* v___x_2514_; lean_object* v___x_2515_; lean_object* v___x_2516_; lean_object* v___x_2517_; size_t v___x_2518_; lean_object* v___x_2519_; lean_object* v___x_2520_; lean_object* v___x_2521_; lean_object* v___x_2522_; lean_object* v___x_2523_; lean_object* v___x_2524_; lean_object* v___x_2525_; lean_object* v___x_2526_; lean_object* v___x_2527_; lean_object* v___x_2528_; lean_object* v___x_2529_; lean_object* v___x_2530_; uint8_t v___x_2531_; lean_object* v___x_2532_; lean_object* v___x_2533_; 
v___x_2513_ = lean_box(1);
v___x_2514_ = ((lean_object*)(l_Lean_instReprExpr_repr___closed__26));
v___x_2515_ = l_Lean_Name_reprPrec(v_declName_2505_, v___x_2510_);
v___x_2516_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2516_, 0, v___x_2514_);
lean_ctor_set(v___x_2516_, 1, v___x_2515_);
v___x_2517_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2517_, 0, v___x_2516_);
lean_ctor_set(v___x_2517_, 1, v___x_2513_);
v___x_2518_ = ((size_t)1024ULL);
v___x_2519_ = l_Lean_instReprExpr_repr___usize(v_type_2506_, v___x_2518_);
v___x_2520_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2520_, 0, v___x_2517_);
lean_ctor_set(v___x_2520_, 1, v___x_2519_);
v___x_2521_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2521_, 0, v___x_2520_);
lean_ctor_set(v___x_2521_, 1, v___x_2513_);
v___x_2522_ = l_Lean_instReprExpr_repr___usize(v_value_2507_, v___x_2518_);
v___x_2523_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2523_, 0, v___x_2521_);
lean_ctor_set(v___x_2523_, 1, v___x_2522_);
v___x_2524_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2524_, 0, v___x_2523_);
lean_ctor_set(v___x_2524_, 1, v___x_2513_);
v___x_2525_ = l_Lean_instReprExpr_repr___usize(v_body_2508_, v___x_2518_);
v___x_2526_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2526_, 0, v___x_2524_);
lean_ctor_set(v___x_2526_, 1, v___x_2525_);
v___x_2527_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2527_, 0, v___x_2526_);
lean_ctor_set(v___x_2527_, 1, v___x_2513_);
v___x_2528_ = l_Bool_repr___redArg(v_nondep_2509_);
v___x_2529_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2529_, 0, v___x_2527_);
lean_ctor_set(v___x_2529_, 1, v___x_2528_);
lean_inc(v___y_2512_);
v___x_2530_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2530_, 0, v___y_2512_);
lean_ctor_set(v___x_2530_, 1, v___x_2529_);
v___x_2531_ = 0;
v___x_2532_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_2532_, 0, v___x_2530_);
lean_ctor_set_uint8(v___x_2532_, sizeof(void*)*1, v___x_2531_);
v___x_2533_ = l_Repr_addAppParen(v___x_2532_, v_prec_2346_);
lean_dec(v_prec_2346_);
return v___x_2533_;
}
}
case 9:
{
lean_object* v_a_2538_; lean_object* v___y_2540_; size_t v___x_2549_; uint8_t v___x_2550_; 
v_a_2538_ = lean_ctor_get(v_x_2344_, 0);
lean_inc_ref(v_a_2538_);
lean_dec_ref_known(v_x_2344_, 1);
v___x_2549_ = ((size_t)1024ULL);
v___x_2550_ = lean_usize_dec_le(v___x_2549_, v_prec_2345_);
if (v___x_2550_ == 0)
{
lean_object* v___x_2551_; 
v___x_2551_ = lean_obj_once(&l_Lean_instReprLiteral_repr___closed__3, &l_Lean_instReprLiteral_repr___closed__3_once, _init_l_Lean_instReprLiteral_repr___closed__3);
v___y_2540_ = v___x_2551_;
goto v___jp_2539_;
}
else
{
lean_object* v___x_2552_; 
v___x_2552_ = lean_obj_once(&l_Lean_instReprLiteral_repr___closed__4, &l_Lean_instReprLiteral_repr___closed__4_once, _init_l_Lean_instReprLiteral_repr___closed__4);
v___y_2540_ = v___x_2552_;
goto v___jp_2539_;
}
v___jp_2539_:
{
lean_object* v___x_2541_; lean_object* v___x_2542_; lean_object* v___x_2543_; lean_object* v___x_2544_; lean_object* v___x_2545_; uint8_t v___x_2546_; lean_object* v___x_2547_; lean_object* v___x_2548_; 
v___x_2541_ = ((lean_object*)(l_Lean_instReprExpr_repr___closed__29));
v___x_2542_ = lean_unsigned_to_nat(1024u);
v___x_2543_ = l_Lean_instReprLiteral_repr(v_a_2538_, v___x_2542_);
v___x_2544_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2544_, 0, v___x_2541_);
lean_ctor_set(v___x_2544_, 1, v___x_2543_);
lean_inc(v___y_2540_);
v___x_2545_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2545_, 0, v___y_2540_);
lean_ctor_set(v___x_2545_, 1, v___x_2544_);
v___x_2546_ = 0;
v___x_2547_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_2547_, 0, v___x_2545_);
lean_ctor_set_uint8(v___x_2547_, sizeof(void*)*1, v___x_2546_);
v___x_2548_ = l_Repr_addAppParen(v___x_2547_, v_prec_2346_);
lean_dec(v_prec_2346_);
return v___x_2548_;
}
}
case 10:
{
lean_object* v_data_2553_; lean_object* v_expr_2554_; lean_object* v___y_2556_; size_t v___x_2569_; uint8_t v___x_2570_; 
v_data_2553_ = lean_ctor_get(v_x_2344_, 0);
lean_inc(v_data_2553_);
v_expr_2554_ = lean_ctor_get(v_x_2344_, 1);
lean_inc_ref(v_expr_2554_);
lean_dec_ref_known(v_x_2344_, 2);
v___x_2569_ = ((size_t)1024ULL);
v___x_2570_ = lean_usize_dec_le(v___x_2569_, v_prec_2345_);
if (v___x_2570_ == 0)
{
lean_object* v___x_2571_; 
v___x_2571_ = lean_obj_once(&l_Lean_instReprLiteral_repr___closed__3, &l_Lean_instReprLiteral_repr___closed__3_once, _init_l_Lean_instReprLiteral_repr___closed__3);
v___y_2556_ = v___x_2571_;
goto v___jp_2555_;
}
else
{
lean_object* v___x_2572_; 
v___x_2572_ = lean_obj_once(&l_Lean_instReprLiteral_repr___closed__4, &l_Lean_instReprLiteral_repr___closed__4_once, _init_l_Lean_instReprLiteral_repr___closed__4);
v___y_2556_ = v___x_2572_;
goto v___jp_2555_;
}
v___jp_2555_:
{
lean_object* v___x_2557_; lean_object* v___x_2558_; lean_object* v___x_2559_; lean_object* v___x_2560_; lean_object* v___x_2561_; size_t v___x_2562_; lean_object* v___x_2563_; lean_object* v___x_2564_; lean_object* v___x_2565_; uint8_t v___x_2566_; lean_object* v___x_2567_; lean_object* v___x_2568_; 
v___x_2557_ = lean_box(1);
v___x_2558_ = ((lean_object*)(l_Lean_instReprExpr_repr___closed__32));
v___x_2559_ = l_Lean_instReprKVMap_repr___redArg(v_data_2553_);
v___x_2560_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2560_, 0, v___x_2558_);
lean_ctor_set(v___x_2560_, 1, v___x_2559_);
v___x_2561_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2561_, 0, v___x_2560_);
lean_ctor_set(v___x_2561_, 1, v___x_2557_);
v___x_2562_ = ((size_t)1024ULL);
v___x_2563_ = l_Lean_instReprExpr_repr___usize(v_expr_2554_, v___x_2562_);
v___x_2564_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2564_, 0, v___x_2561_);
lean_ctor_set(v___x_2564_, 1, v___x_2563_);
lean_inc(v___y_2556_);
v___x_2565_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2565_, 0, v___y_2556_);
lean_ctor_set(v___x_2565_, 1, v___x_2564_);
v___x_2566_ = 0;
v___x_2567_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_2567_, 0, v___x_2565_);
lean_ctor_set_uint8(v___x_2567_, sizeof(void*)*1, v___x_2566_);
v___x_2568_ = l_Repr_addAppParen(v___x_2567_, v_prec_2346_);
lean_dec(v_prec_2346_);
return v___x_2568_;
}
}
default: 
{
lean_object* v_typeName_2573_; lean_object* v_idx_2574_; lean_object* v_struct_2575_; lean_object* v___x_2576_; lean_object* v___y_2578_; size_t v___x_2595_; uint8_t v___x_2596_; 
v_typeName_2573_ = lean_ctor_get(v_x_2344_, 0);
lean_inc(v_typeName_2573_);
v_idx_2574_ = lean_ctor_get(v_x_2344_, 1);
lean_inc(v_idx_2574_);
v_struct_2575_ = lean_ctor_get(v_x_2344_, 2);
lean_inc_ref(v_struct_2575_);
lean_dec_ref_known(v_x_2344_, 3);
v___x_2576_ = lean_unsigned_to_nat(1024u);
v___x_2595_ = ((size_t)1024ULL);
v___x_2596_ = lean_usize_dec_le(v___x_2595_, v_prec_2345_);
if (v___x_2596_ == 0)
{
lean_object* v___x_2597_; 
v___x_2597_ = lean_obj_once(&l_Lean_instReprLiteral_repr___closed__3, &l_Lean_instReprLiteral_repr___closed__3_once, _init_l_Lean_instReprLiteral_repr___closed__3);
v___y_2578_ = v___x_2597_;
goto v___jp_2577_;
}
else
{
lean_object* v___x_2598_; 
v___x_2598_ = lean_obj_once(&l_Lean_instReprLiteral_repr___closed__4, &l_Lean_instReprLiteral_repr___closed__4_once, _init_l_Lean_instReprLiteral_repr___closed__4);
v___y_2578_ = v___x_2598_;
goto v___jp_2577_;
}
v___jp_2577_:
{
lean_object* v___x_2579_; lean_object* v___x_2580_; lean_object* v___x_2581_; lean_object* v___x_2582_; lean_object* v___x_2583_; lean_object* v___x_2584_; lean_object* v___x_2585_; lean_object* v___x_2586_; lean_object* v___x_2587_; size_t v___x_2588_; lean_object* v___x_2589_; lean_object* v___x_2590_; lean_object* v___x_2591_; uint8_t v___x_2592_; lean_object* v___x_2593_; lean_object* v___x_2594_; 
v___x_2579_ = lean_box(1);
v___x_2580_ = ((lean_object*)(l_Lean_instReprExpr_repr___closed__35));
v___x_2581_ = l_Lean_Name_reprPrec(v_typeName_2573_, v___x_2576_);
v___x_2582_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2582_, 0, v___x_2580_);
lean_ctor_set(v___x_2582_, 1, v___x_2581_);
v___x_2583_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2583_, 0, v___x_2582_);
lean_ctor_set(v___x_2583_, 1, v___x_2579_);
v___x_2584_ = l_Nat_reprFast(v_idx_2574_);
v___x_2585_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2585_, 0, v___x_2584_);
v___x_2586_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2586_, 0, v___x_2583_);
lean_ctor_set(v___x_2586_, 1, v___x_2585_);
v___x_2587_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2587_, 0, v___x_2586_);
lean_ctor_set(v___x_2587_, 1, v___x_2579_);
v___x_2588_ = ((size_t)1024ULL);
v___x_2589_ = l_Lean_instReprExpr_repr___usize(v_struct_2575_, v___x_2588_);
v___x_2590_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2590_, 0, v___x_2587_);
lean_ctor_set(v___x_2590_, 1, v___x_2589_);
lean_inc(v___y_2578_);
v___x_2591_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2591_, 0, v___y_2578_);
lean_ctor_set(v___x_2591_, 1, v___x_2590_);
v___x_2592_ = 0;
v___x_2593_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_2593_, 0, v___x_2591_);
lean_ctor_set_uint8(v___x_2593_, sizeof(void*)*1, v___x_2592_);
v___x_2594_ = l_Repr_addAppParen(v___x_2593_, v_prec_2346_);
lean_dec(v_prec_2346_);
return v___x_2594_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instReprExpr_repr(lean_object* v_x_2599_, lean_object* v_prec_2600_){
_start:
{
uint8_t v___x_2601_; 
v___x_2601_ = lean_is_scalar(v_prec_2600_);
if (v___x_2601_ == 0)
{
switch(lean_obj_tag(v_x_2599_))
{
case 0:
{
lean_object* v_deBruijnIndex_2602_; lean_object* v___y_2604_; lean_object* v___x_2613_; uint8_t v___x_2614_; 
v_deBruijnIndex_2602_ = lean_ctor_get(v_x_2599_, 0);
lean_inc(v_deBruijnIndex_2602_);
lean_dec_ref_known(v_x_2599_, 1);
v___x_2613_ = lean_unsigned_to_nat(1024u);
v___x_2614_ = lean_nat_dec_le(v___x_2613_, v_prec_2600_);
if (v___x_2614_ == 0)
{
lean_object* v___x_2615_; 
v___x_2615_ = lean_obj_once(&l_Lean_instReprLiteral_repr___closed__3, &l_Lean_instReprLiteral_repr___closed__3_once, _init_l_Lean_instReprLiteral_repr___closed__3);
v___y_2604_ = v___x_2615_;
goto v___jp_2603_;
}
else
{
lean_object* v___x_2616_; 
v___x_2616_ = lean_obj_once(&l_Lean_instReprLiteral_repr___closed__4, &l_Lean_instReprLiteral_repr___closed__4_once, _init_l_Lean_instReprLiteral_repr___closed__4);
v___y_2604_ = v___x_2616_;
goto v___jp_2603_;
}
v___jp_2603_:
{
lean_object* v___x_2605_; lean_object* v___x_2606_; lean_object* v___x_2607_; lean_object* v___x_2608_; lean_object* v___x_2609_; uint8_t v___x_2610_; lean_object* v___x_2611_; lean_object* v___x_2612_; 
v___x_2605_ = ((lean_object*)(l_Lean_instReprExpr_repr___closed__2));
v___x_2606_ = l_Nat_reprFast(v_deBruijnIndex_2602_);
v___x_2607_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2607_, 0, v___x_2606_);
v___x_2608_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2608_, 0, v___x_2605_);
lean_ctor_set(v___x_2608_, 1, v___x_2607_);
lean_inc(v___y_2604_);
v___x_2609_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2609_, 0, v___y_2604_);
lean_ctor_set(v___x_2609_, 1, v___x_2608_);
v___x_2610_ = 0;
v___x_2611_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_2611_, 0, v___x_2609_);
lean_ctor_set_uint8(v___x_2611_, sizeof(void*)*1, v___x_2610_);
v___x_2612_ = l_Repr_addAppParen(v___x_2611_, v_prec_2600_);
return v___x_2612_;
}
}
case 1:
{
lean_object* v_fvarId_2617_; lean_object* v___y_2619_; lean_object* v___x_2628_; uint8_t v___x_2629_; 
v_fvarId_2617_ = lean_ctor_get(v_x_2599_, 0);
lean_inc(v_fvarId_2617_);
lean_dec_ref_known(v_x_2599_, 1);
v___x_2628_ = lean_unsigned_to_nat(1024u);
v___x_2629_ = lean_nat_dec_le(v___x_2628_, v_prec_2600_);
if (v___x_2629_ == 0)
{
lean_object* v___x_2630_; 
v___x_2630_ = lean_obj_once(&l_Lean_instReprLiteral_repr___closed__3, &l_Lean_instReprLiteral_repr___closed__3_once, _init_l_Lean_instReprLiteral_repr___closed__3);
v___y_2619_ = v___x_2630_;
goto v___jp_2618_;
}
else
{
lean_object* v___x_2631_; 
v___x_2631_ = lean_obj_once(&l_Lean_instReprLiteral_repr___closed__4, &l_Lean_instReprLiteral_repr___closed__4_once, _init_l_Lean_instReprLiteral_repr___closed__4);
v___y_2619_ = v___x_2631_;
goto v___jp_2618_;
}
v___jp_2618_:
{
lean_object* v___x_2620_; lean_object* v___x_2621_; lean_object* v___x_2622_; lean_object* v___x_2623_; lean_object* v___x_2624_; uint8_t v___x_2625_; lean_object* v___x_2626_; lean_object* v___x_2627_; 
v___x_2620_ = ((lean_object*)(l_Lean_instReprExpr_repr___closed__5));
v___x_2621_ = lean_unsigned_to_nat(1024u);
v___x_2622_ = l_Lean_Name_reprPrec(v_fvarId_2617_, v___x_2621_);
v___x_2623_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2623_, 0, v___x_2620_);
lean_ctor_set(v___x_2623_, 1, v___x_2622_);
lean_inc(v___y_2619_);
v___x_2624_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2624_, 0, v___y_2619_);
lean_ctor_set(v___x_2624_, 1, v___x_2623_);
v___x_2625_ = 0;
v___x_2626_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_2626_, 0, v___x_2624_);
lean_ctor_set_uint8(v___x_2626_, sizeof(void*)*1, v___x_2625_);
v___x_2627_ = l_Repr_addAppParen(v___x_2626_, v_prec_2600_);
return v___x_2627_;
}
}
case 2:
{
lean_object* v_mvarId_2632_; lean_object* v___y_2634_; lean_object* v___x_2643_; uint8_t v___x_2644_; 
v_mvarId_2632_ = lean_ctor_get(v_x_2599_, 0);
lean_inc(v_mvarId_2632_);
lean_dec_ref_known(v_x_2599_, 1);
v___x_2643_ = lean_unsigned_to_nat(1024u);
v___x_2644_ = lean_nat_dec_le(v___x_2643_, v_prec_2600_);
if (v___x_2644_ == 0)
{
lean_object* v___x_2645_; 
v___x_2645_ = lean_obj_once(&l_Lean_instReprLiteral_repr___closed__3, &l_Lean_instReprLiteral_repr___closed__3_once, _init_l_Lean_instReprLiteral_repr___closed__3);
v___y_2634_ = v___x_2645_;
goto v___jp_2633_;
}
else
{
lean_object* v___x_2646_; 
v___x_2646_ = lean_obj_once(&l_Lean_instReprLiteral_repr___closed__4, &l_Lean_instReprLiteral_repr___closed__4_once, _init_l_Lean_instReprLiteral_repr___closed__4);
v___y_2634_ = v___x_2646_;
goto v___jp_2633_;
}
v___jp_2633_:
{
lean_object* v___x_2635_; lean_object* v___x_2636_; lean_object* v___x_2637_; lean_object* v___x_2638_; lean_object* v___x_2639_; uint8_t v___x_2640_; lean_object* v___x_2641_; lean_object* v___x_2642_; 
v___x_2635_ = ((lean_object*)(l_Lean_instReprExpr_repr___closed__8));
v___x_2636_ = lean_unsigned_to_nat(1024u);
v___x_2637_ = l_Lean_Name_reprPrec(v_mvarId_2632_, v___x_2636_);
v___x_2638_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2638_, 0, v___x_2635_);
lean_ctor_set(v___x_2638_, 1, v___x_2637_);
lean_inc(v___y_2634_);
v___x_2639_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2639_, 0, v___y_2634_);
lean_ctor_set(v___x_2639_, 1, v___x_2638_);
v___x_2640_ = 0;
v___x_2641_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_2641_, 0, v___x_2639_);
lean_ctor_set_uint8(v___x_2641_, sizeof(void*)*1, v___x_2640_);
v___x_2642_ = l_Repr_addAppParen(v___x_2641_, v_prec_2600_);
return v___x_2642_;
}
}
case 3:
{
lean_object* v_u_2647_; lean_object* v___y_2649_; lean_object* v___x_2658_; uint8_t v___x_2659_; 
v_u_2647_ = lean_ctor_get(v_x_2599_, 0);
lean_inc(v_u_2647_);
lean_dec_ref_known(v_x_2599_, 1);
v___x_2658_ = lean_unsigned_to_nat(1024u);
v___x_2659_ = lean_nat_dec_le(v___x_2658_, v_prec_2600_);
if (v___x_2659_ == 0)
{
lean_object* v___x_2660_; 
v___x_2660_ = lean_obj_once(&l_Lean_instReprLiteral_repr___closed__3, &l_Lean_instReprLiteral_repr___closed__3_once, _init_l_Lean_instReprLiteral_repr___closed__3);
v___y_2649_ = v___x_2660_;
goto v___jp_2648_;
}
else
{
lean_object* v___x_2661_; 
v___x_2661_ = lean_obj_once(&l_Lean_instReprLiteral_repr___closed__4, &l_Lean_instReprLiteral_repr___closed__4_once, _init_l_Lean_instReprLiteral_repr___closed__4);
v___y_2649_ = v___x_2661_;
goto v___jp_2648_;
}
v___jp_2648_:
{
lean_object* v___x_2650_; lean_object* v___x_2651_; lean_object* v___x_2652_; lean_object* v___x_2653_; lean_object* v___x_2654_; uint8_t v___x_2655_; lean_object* v___x_2656_; lean_object* v___x_2657_; 
v___x_2650_ = ((lean_object*)(l_Lean_instReprExpr_repr___closed__11));
v___x_2651_ = lean_unsigned_to_nat(1024u);
v___x_2652_ = l_Lean_instReprLevel_repr(v_u_2647_, v___x_2651_);
v___x_2653_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2653_, 0, v___x_2650_);
lean_ctor_set(v___x_2653_, 1, v___x_2652_);
lean_inc(v___y_2649_);
v___x_2654_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2654_, 0, v___y_2649_);
lean_ctor_set(v___x_2654_, 1, v___x_2653_);
v___x_2655_ = 0;
v___x_2656_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_2656_, 0, v___x_2654_);
lean_ctor_set_uint8(v___x_2656_, sizeof(void*)*1, v___x_2655_);
v___x_2657_ = l_Repr_addAppParen(v___x_2656_, v_prec_2600_);
return v___x_2657_;
}
}
case 4:
{
lean_object* v_declName_2662_; lean_object* v_us_2663_; lean_object* v___y_2665_; lean_object* v___x_2678_; uint8_t v___x_2679_; 
v_declName_2662_ = lean_ctor_get(v_x_2599_, 0);
lean_inc(v_declName_2662_);
v_us_2663_ = lean_ctor_get(v_x_2599_, 1);
lean_inc(v_us_2663_);
lean_dec_ref_known(v_x_2599_, 2);
v___x_2678_ = lean_unsigned_to_nat(1024u);
v___x_2679_ = lean_nat_dec_le(v___x_2678_, v_prec_2600_);
if (v___x_2679_ == 0)
{
lean_object* v___x_2680_; 
v___x_2680_ = lean_obj_once(&l_Lean_instReprLiteral_repr___closed__3, &l_Lean_instReprLiteral_repr___closed__3_once, _init_l_Lean_instReprLiteral_repr___closed__3);
v___y_2665_ = v___x_2680_;
goto v___jp_2664_;
}
else
{
lean_object* v___x_2681_; 
v___x_2681_ = lean_obj_once(&l_Lean_instReprLiteral_repr___closed__4, &l_Lean_instReprLiteral_repr___closed__4_once, _init_l_Lean_instReprLiteral_repr___closed__4);
v___y_2665_ = v___x_2681_;
goto v___jp_2664_;
}
v___jp_2664_:
{
lean_object* v___x_2666_; lean_object* v___x_2667_; lean_object* v___x_2668_; lean_object* v___x_2669_; lean_object* v___x_2670_; lean_object* v___x_2671_; lean_object* v___x_2672_; lean_object* v___x_2673_; lean_object* v___x_2674_; uint8_t v___x_2675_; lean_object* v___x_2676_; lean_object* v___x_2677_; 
v___x_2666_ = lean_box(1);
v___x_2667_ = ((lean_object*)(l_Lean_instReprExpr_repr___closed__14));
v___x_2668_ = lean_unsigned_to_nat(1024u);
v___x_2669_ = l_Lean_Name_reprPrec(v_declName_2662_, v___x_2668_);
v___x_2670_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2670_, 0, v___x_2667_);
lean_ctor_set(v___x_2670_, 1, v___x_2669_);
v___x_2671_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2671_, 0, v___x_2670_);
lean_ctor_set(v___x_2671_, 1, v___x_2666_);
v___x_2672_ = l_List_repr___at___00Lean_instReprExpr_repr_spec__0___redArg(v_us_2663_);
v___x_2673_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2673_, 0, v___x_2671_);
lean_ctor_set(v___x_2673_, 1, v___x_2672_);
lean_inc(v___y_2665_);
v___x_2674_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2674_, 0, v___y_2665_);
lean_ctor_set(v___x_2674_, 1, v___x_2673_);
v___x_2675_ = 0;
v___x_2676_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_2676_, 0, v___x_2674_);
lean_ctor_set_uint8(v___x_2676_, sizeof(void*)*1, v___x_2675_);
v___x_2677_ = l_Repr_addAppParen(v___x_2676_, v_prec_2600_);
return v___x_2677_;
}
}
case 5:
{
lean_object* v_fn_2682_; lean_object* v_arg_2683_; lean_object* v___x_2684_; lean_object* v___y_2686_; uint8_t v___x_2698_; 
v_fn_2682_ = lean_ctor_get(v_x_2599_, 0);
lean_inc_ref(v_fn_2682_);
v_arg_2683_ = lean_ctor_get(v_x_2599_, 1);
lean_inc_ref(v_arg_2683_);
lean_dec_ref_known(v_x_2599_, 2);
v___x_2684_ = lean_unsigned_to_nat(1024u);
v___x_2698_ = lean_nat_dec_le(v___x_2684_, v_prec_2600_);
if (v___x_2698_ == 0)
{
lean_object* v___x_2699_; 
v___x_2699_ = lean_obj_once(&l_Lean_instReprLiteral_repr___closed__3, &l_Lean_instReprLiteral_repr___closed__3_once, _init_l_Lean_instReprLiteral_repr___closed__3);
v___y_2686_ = v___x_2699_;
goto v___jp_2685_;
}
else
{
lean_object* v___x_2700_; 
v___x_2700_ = lean_obj_once(&l_Lean_instReprLiteral_repr___closed__4, &l_Lean_instReprLiteral_repr___closed__4_once, _init_l_Lean_instReprLiteral_repr___closed__4);
v___y_2686_ = v___x_2700_;
goto v___jp_2685_;
}
v___jp_2685_:
{
lean_object* v___x_2687_; lean_object* v___x_2688_; lean_object* v___x_2689_; lean_object* v___x_2690_; lean_object* v___x_2691_; lean_object* v___x_2692_; lean_object* v___x_2693_; lean_object* v___x_2694_; uint8_t v___x_2695_; lean_object* v___x_2696_; lean_object* v___x_2697_; 
v___x_2687_ = lean_box(1);
v___x_2688_ = ((lean_object*)(l_Lean_instReprExpr_repr___closed__17));
v___x_2689_ = l_Lean_instReprExpr_repr(v_fn_2682_, v___x_2684_);
v___x_2690_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2690_, 0, v___x_2688_);
lean_ctor_set(v___x_2690_, 1, v___x_2689_);
v___x_2691_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2691_, 0, v___x_2690_);
lean_ctor_set(v___x_2691_, 1, v___x_2687_);
v___x_2692_ = l_Lean_instReprExpr_repr(v_arg_2683_, v___x_2684_);
v___x_2693_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2693_, 0, v___x_2691_);
lean_ctor_set(v___x_2693_, 1, v___x_2692_);
lean_inc(v___y_2686_);
v___x_2694_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2694_, 0, v___y_2686_);
lean_ctor_set(v___x_2694_, 1, v___x_2693_);
v___x_2695_ = 0;
v___x_2696_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_2696_, 0, v___x_2694_);
lean_ctor_set_uint8(v___x_2696_, sizeof(void*)*1, v___x_2695_);
v___x_2697_ = l_Repr_addAppParen(v___x_2696_, v_prec_2600_);
return v___x_2697_;
}
}
case 6:
{
lean_object* v_binderName_2701_; lean_object* v_binderType_2702_; lean_object* v_body_2703_; uint8_t v_binderInfo_2704_; lean_object* v___x_2705_; lean_object* v___y_2707_; uint8_t v___x_2725_; 
v_binderName_2701_ = lean_ctor_get(v_x_2599_, 0);
lean_inc(v_binderName_2701_);
v_binderType_2702_ = lean_ctor_get(v_x_2599_, 1);
lean_inc_ref(v_binderType_2702_);
v_body_2703_ = lean_ctor_get(v_x_2599_, 2);
lean_inc_ref(v_body_2703_);
v_binderInfo_2704_ = lean_ctor_get_uint8(v_x_2599_, sizeof(void*)*3 + 8);
lean_dec_ref_known(v_x_2599_, 3);
v___x_2705_ = lean_unsigned_to_nat(1024u);
v___x_2725_ = lean_nat_dec_le(v___x_2705_, v_prec_2600_);
if (v___x_2725_ == 0)
{
lean_object* v___x_2726_; 
v___x_2726_ = lean_obj_once(&l_Lean_instReprLiteral_repr___closed__3, &l_Lean_instReprLiteral_repr___closed__3_once, _init_l_Lean_instReprLiteral_repr___closed__3);
v___y_2707_ = v___x_2726_;
goto v___jp_2706_;
}
else
{
lean_object* v___x_2727_; 
v___x_2727_ = lean_obj_once(&l_Lean_instReprLiteral_repr___closed__4, &l_Lean_instReprLiteral_repr___closed__4_once, _init_l_Lean_instReprLiteral_repr___closed__4);
v___y_2707_ = v___x_2727_;
goto v___jp_2706_;
}
v___jp_2706_:
{
lean_object* v___x_2708_; lean_object* v___x_2709_; lean_object* v___x_2710_; lean_object* v___x_2711_; lean_object* v___x_2712_; lean_object* v___x_2713_; lean_object* v___x_2714_; lean_object* v___x_2715_; lean_object* v___x_2716_; lean_object* v___x_2717_; lean_object* v___x_2718_; lean_object* v___x_2719_; lean_object* v___x_2720_; lean_object* v___x_2721_; uint8_t v___x_2722_; lean_object* v___x_2723_; lean_object* v___x_2724_; 
v___x_2708_ = lean_box(1);
v___x_2709_ = ((lean_object*)(l_Lean_instReprExpr_repr___closed__20));
v___x_2710_ = l_Lean_Name_reprPrec(v_binderName_2701_, v___x_2705_);
v___x_2711_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2711_, 0, v___x_2709_);
lean_ctor_set(v___x_2711_, 1, v___x_2710_);
v___x_2712_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2712_, 0, v___x_2711_);
lean_ctor_set(v___x_2712_, 1, v___x_2708_);
v___x_2713_ = l_Lean_instReprExpr_repr(v_binderType_2702_, v___x_2705_);
v___x_2714_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2714_, 0, v___x_2712_);
lean_ctor_set(v___x_2714_, 1, v___x_2713_);
v___x_2715_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2715_, 0, v___x_2714_);
lean_ctor_set(v___x_2715_, 1, v___x_2708_);
v___x_2716_ = l_Lean_instReprExpr_repr(v_body_2703_, v___x_2705_);
v___x_2717_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2717_, 0, v___x_2715_);
lean_ctor_set(v___x_2717_, 1, v___x_2716_);
v___x_2718_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2718_, 0, v___x_2717_);
lean_ctor_set(v___x_2718_, 1, v___x_2708_);
v___x_2719_ = l_Lean_instReprBinderInfo_repr(v_binderInfo_2704_, v___x_2705_);
v___x_2720_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2720_, 0, v___x_2718_);
lean_ctor_set(v___x_2720_, 1, v___x_2719_);
lean_inc(v___y_2707_);
v___x_2721_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2721_, 0, v___y_2707_);
lean_ctor_set(v___x_2721_, 1, v___x_2720_);
v___x_2722_ = 0;
v___x_2723_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_2723_, 0, v___x_2721_);
lean_ctor_set_uint8(v___x_2723_, sizeof(void*)*1, v___x_2722_);
v___x_2724_ = l_Repr_addAppParen(v___x_2723_, v_prec_2600_);
return v___x_2724_;
}
}
case 7:
{
lean_object* v_binderName_2728_; lean_object* v_binderType_2729_; lean_object* v_body_2730_; uint8_t v_binderInfo_2731_; lean_object* v___x_2732_; lean_object* v___y_2734_; uint8_t v___x_2752_; 
v_binderName_2728_ = lean_ctor_get(v_x_2599_, 0);
lean_inc(v_binderName_2728_);
v_binderType_2729_ = lean_ctor_get(v_x_2599_, 1);
lean_inc_ref(v_binderType_2729_);
v_body_2730_ = lean_ctor_get(v_x_2599_, 2);
lean_inc_ref(v_body_2730_);
v_binderInfo_2731_ = lean_ctor_get_uint8(v_x_2599_, sizeof(void*)*3 + 8);
lean_dec_ref_known(v_x_2599_, 3);
v___x_2732_ = lean_unsigned_to_nat(1024u);
v___x_2752_ = lean_nat_dec_le(v___x_2732_, v_prec_2600_);
if (v___x_2752_ == 0)
{
lean_object* v___x_2753_; 
v___x_2753_ = lean_obj_once(&l_Lean_instReprLiteral_repr___closed__3, &l_Lean_instReprLiteral_repr___closed__3_once, _init_l_Lean_instReprLiteral_repr___closed__3);
v___y_2734_ = v___x_2753_;
goto v___jp_2733_;
}
else
{
lean_object* v___x_2754_; 
v___x_2754_ = lean_obj_once(&l_Lean_instReprLiteral_repr___closed__4, &l_Lean_instReprLiteral_repr___closed__4_once, _init_l_Lean_instReprLiteral_repr___closed__4);
v___y_2734_ = v___x_2754_;
goto v___jp_2733_;
}
v___jp_2733_:
{
lean_object* v___x_2735_; lean_object* v___x_2736_; lean_object* v___x_2737_; lean_object* v___x_2738_; lean_object* v___x_2739_; lean_object* v___x_2740_; lean_object* v___x_2741_; lean_object* v___x_2742_; lean_object* v___x_2743_; lean_object* v___x_2744_; lean_object* v___x_2745_; lean_object* v___x_2746_; lean_object* v___x_2747_; lean_object* v___x_2748_; uint8_t v___x_2749_; lean_object* v___x_2750_; lean_object* v___x_2751_; 
v___x_2735_ = lean_box(1);
v___x_2736_ = ((lean_object*)(l_Lean_instReprExpr_repr___closed__23));
v___x_2737_ = l_Lean_Name_reprPrec(v_binderName_2728_, v___x_2732_);
v___x_2738_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2738_, 0, v___x_2736_);
lean_ctor_set(v___x_2738_, 1, v___x_2737_);
v___x_2739_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2739_, 0, v___x_2738_);
lean_ctor_set(v___x_2739_, 1, v___x_2735_);
v___x_2740_ = l_Lean_instReprExpr_repr(v_binderType_2729_, v___x_2732_);
v___x_2741_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2741_, 0, v___x_2739_);
lean_ctor_set(v___x_2741_, 1, v___x_2740_);
v___x_2742_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2742_, 0, v___x_2741_);
lean_ctor_set(v___x_2742_, 1, v___x_2735_);
v___x_2743_ = l_Lean_instReprExpr_repr(v_body_2730_, v___x_2732_);
v___x_2744_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2744_, 0, v___x_2742_);
lean_ctor_set(v___x_2744_, 1, v___x_2743_);
v___x_2745_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2745_, 0, v___x_2744_);
lean_ctor_set(v___x_2745_, 1, v___x_2735_);
v___x_2746_ = l_Lean_instReprBinderInfo_repr(v_binderInfo_2731_, v___x_2732_);
v___x_2747_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2747_, 0, v___x_2745_);
lean_ctor_set(v___x_2747_, 1, v___x_2746_);
lean_inc(v___y_2734_);
v___x_2748_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2748_, 0, v___y_2734_);
lean_ctor_set(v___x_2748_, 1, v___x_2747_);
v___x_2749_ = 0;
v___x_2750_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_2750_, 0, v___x_2748_);
lean_ctor_set_uint8(v___x_2750_, sizeof(void*)*1, v___x_2749_);
v___x_2751_ = l_Repr_addAppParen(v___x_2750_, v_prec_2600_);
return v___x_2751_;
}
}
case 8:
{
lean_object* v_declName_2755_; lean_object* v_type_2756_; lean_object* v_value_2757_; lean_object* v_body_2758_; uint8_t v_nondep_2759_; lean_object* v___x_2760_; lean_object* v___y_2762_; uint8_t v___x_2783_; 
v_declName_2755_ = lean_ctor_get(v_x_2599_, 0);
lean_inc(v_declName_2755_);
v_type_2756_ = lean_ctor_get(v_x_2599_, 1);
lean_inc_ref(v_type_2756_);
v_value_2757_ = lean_ctor_get(v_x_2599_, 2);
lean_inc_ref(v_value_2757_);
v_body_2758_ = lean_ctor_get(v_x_2599_, 3);
lean_inc_ref(v_body_2758_);
v_nondep_2759_ = lean_ctor_get_uint8(v_x_2599_, sizeof(void*)*4 + 8);
lean_dec_ref_known(v_x_2599_, 4);
v___x_2760_ = lean_unsigned_to_nat(1024u);
v___x_2783_ = lean_nat_dec_le(v___x_2760_, v_prec_2600_);
if (v___x_2783_ == 0)
{
lean_object* v___x_2784_; 
v___x_2784_ = lean_obj_once(&l_Lean_instReprLiteral_repr___closed__3, &l_Lean_instReprLiteral_repr___closed__3_once, _init_l_Lean_instReprLiteral_repr___closed__3);
v___y_2762_ = v___x_2784_;
goto v___jp_2761_;
}
else
{
lean_object* v___x_2785_; 
v___x_2785_ = lean_obj_once(&l_Lean_instReprLiteral_repr___closed__4, &l_Lean_instReprLiteral_repr___closed__4_once, _init_l_Lean_instReprLiteral_repr___closed__4);
v___y_2762_ = v___x_2785_;
goto v___jp_2761_;
}
v___jp_2761_:
{
lean_object* v___x_2763_; lean_object* v___x_2764_; lean_object* v___x_2765_; lean_object* v___x_2766_; lean_object* v___x_2767_; lean_object* v___x_2768_; lean_object* v___x_2769_; lean_object* v___x_2770_; lean_object* v___x_2771_; lean_object* v___x_2772_; lean_object* v___x_2773_; lean_object* v___x_2774_; lean_object* v___x_2775_; lean_object* v___x_2776_; lean_object* v___x_2777_; lean_object* v___x_2778_; lean_object* v___x_2779_; uint8_t v___x_2780_; lean_object* v___x_2781_; lean_object* v___x_2782_; 
v___x_2763_ = lean_box(1);
v___x_2764_ = ((lean_object*)(l_Lean_instReprExpr_repr___closed__26));
v___x_2765_ = l_Lean_Name_reprPrec(v_declName_2755_, v___x_2760_);
v___x_2766_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2766_, 0, v___x_2764_);
lean_ctor_set(v___x_2766_, 1, v___x_2765_);
v___x_2767_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2767_, 0, v___x_2766_);
lean_ctor_set(v___x_2767_, 1, v___x_2763_);
v___x_2768_ = l_Lean_instReprExpr_repr(v_type_2756_, v___x_2760_);
v___x_2769_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2769_, 0, v___x_2767_);
lean_ctor_set(v___x_2769_, 1, v___x_2768_);
v___x_2770_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2770_, 0, v___x_2769_);
lean_ctor_set(v___x_2770_, 1, v___x_2763_);
v___x_2771_ = l_Lean_instReprExpr_repr(v_value_2757_, v___x_2760_);
v___x_2772_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2772_, 0, v___x_2770_);
lean_ctor_set(v___x_2772_, 1, v___x_2771_);
v___x_2773_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2773_, 0, v___x_2772_);
lean_ctor_set(v___x_2773_, 1, v___x_2763_);
v___x_2774_ = l_Lean_instReprExpr_repr(v_body_2758_, v___x_2760_);
v___x_2775_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2775_, 0, v___x_2773_);
lean_ctor_set(v___x_2775_, 1, v___x_2774_);
v___x_2776_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2776_, 0, v___x_2775_);
lean_ctor_set(v___x_2776_, 1, v___x_2763_);
v___x_2777_ = l_Bool_repr___redArg(v_nondep_2759_);
v___x_2778_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2778_, 0, v___x_2776_);
lean_ctor_set(v___x_2778_, 1, v___x_2777_);
lean_inc(v___y_2762_);
v___x_2779_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2779_, 0, v___y_2762_);
lean_ctor_set(v___x_2779_, 1, v___x_2778_);
v___x_2780_ = 0;
v___x_2781_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_2781_, 0, v___x_2779_);
lean_ctor_set_uint8(v___x_2781_, sizeof(void*)*1, v___x_2780_);
v___x_2782_ = l_Repr_addAppParen(v___x_2781_, v_prec_2600_);
return v___x_2782_;
}
}
case 9:
{
lean_object* v_a_2786_; lean_object* v___y_2788_; lean_object* v___x_2797_; uint8_t v___x_2798_; 
v_a_2786_ = lean_ctor_get(v_x_2599_, 0);
lean_inc_ref(v_a_2786_);
lean_dec_ref_known(v_x_2599_, 1);
v___x_2797_ = lean_unsigned_to_nat(1024u);
v___x_2798_ = lean_nat_dec_le(v___x_2797_, v_prec_2600_);
if (v___x_2798_ == 0)
{
lean_object* v___x_2799_; 
v___x_2799_ = lean_obj_once(&l_Lean_instReprLiteral_repr___closed__3, &l_Lean_instReprLiteral_repr___closed__3_once, _init_l_Lean_instReprLiteral_repr___closed__3);
v___y_2788_ = v___x_2799_;
goto v___jp_2787_;
}
else
{
lean_object* v___x_2800_; 
v___x_2800_ = lean_obj_once(&l_Lean_instReprLiteral_repr___closed__4, &l_Lean_instReprLiteral_repr___closed__4_once, _init_l_Lean_instReprLiteral_repr___closed__4);
v___y_2788_ = v___x_2800_;
goto v___jp_2787_;
}
v___jp_2787_:
{
lean_object* v___x_2789_; lean_object* v___x_2790_; lean_object* v___x_2791_; lean_object* v___x_2792_; lean_object* v___x_2793_; uint8_t v___x_2794_; lean_object* v___x_2795_; lean_object* v___x_2796_; 
v___x_2789_ = ((lean_object*)(l_Lean_instReprExpr_repr___closed__29));
v___x_2790_ = lean_unsigned_to_nat(1024u);
v___x_2791_ = l_Lean_instReprLiteral_repr(v_a_2786_, v___x_2790_);
v___x_2792_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2792_, 0, v___x_2789_);
lean_ctor_set(v___x_2792_, 1, v___x_2791_);
lean_inc(v___y_2788_);
v___x_2793_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2793_, 0, v___y_2788_);
lean_ctor_set(v___x_2793_, 1, v___x_2792_);
v___x_2794_ = 0;
v___x_2795_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_2795_, 0, v___x_2793_);
lean_ctor_set_uint8(v___x_2795_, sizeof(void*)*1, v___x_2794_);
v___x_2796_ = l_Repr_addAppParen(v___x_2795_, v_prec_2600_);
return v___x_2796_;
}
}
case 10:
{
lean_object* v_data_2801_; lean_object* v_expr_2802_; lean_object* v___x_2803_; lean_object* v___y_2805_; uint8_t v___x_2817_; 
v_data_2801_ = lean_ctor_get(v_x_2599_, 0);
lean_inc(v_data_2801_);
v_expr_2802_ = lean_ctor_get(v_x_2599_, 1);
lean_inc_ref(v_expr_2802_);
lean_dec_ref_known(v_x_2599_, 2);
v___x_2803_ = lean_unsigned_to_nat(1024u);
v___x_2817_ = lean_nat_dec_le(v___x_2803_, v_prec_2600_);
if (v___x_2817_ == 0)
{
lean_object* v___x_2818_; 
v___x_2818_ = lean_obj_once(&l_Lean_instReprLiteral_repr___closed__3, &l_Lean_instReprLiteral_repr___closed__3_once, _init_l_Lean_instReprLiteral_repr___closed__3);
v___y_2805_ = v___x_2818_;
goto v___jp_2804_;
}
else
{
lean_object* v___x_2819_; 
v___x_2819_ = lean_obj_once(&l_Lean_instReprLiteral_repr___closed__4, &l_Lean_instReprLiteral_repr___closed__4_once, _init_l_Lean_instReprLiteral_repr___closed__4);
v___y_2805_ = v___x_2819_;
goto v___jp_2804_;
}
v___jp_2804_:
{
lean_object* v___x_2806_; lean_object* v___x_2807_; lean_object* v___x_2808_; lean_object* v___x_2809_; lean_object* v___x_2810_; lean_object* v___x_2811_; lean_object* v___x_2812_; lean_object* v___x_2813_; uint8_t v___x_2814_; lean_object* v___x_2815_; lean_object* v___x_2816_; 
v___x_2806_ = lean_box(1);
v___x_2807_ = ((lean_object*)(l_Lean_instReprExpr_repr___closed__32));
v___x_2808_ = l_Lean_instReprKVMap_repr___redArg(v_data_2801_);
v___x_2809_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2809_, 0, v___x_2807_);
lean_ctor_set(v___x_2809_, 1, v___x_2808_);
v___x_2810_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2810_, 0, v___x_2809_);
lean_ctor_set(v___x_2810_, 1, v___x_2806_);
v___x_2811_ = l_Lean_instReprExpr_repr(v_expr_2802_, v___x_2803_);
v___x_2812_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2812_, 0, v___x_2810_);
lean_ctor_set(v___x_2812_, 1, v___x_2811_);
lean_inc(v___y_2805_);
v___x_2813_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2813_, 0, v___y_2805_);
lean_ctor_set(v___x_2813_, 1, v___x_2812_);
v___x_2814_ = 0;
v___x_2815_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_2815_, 0, v___x_2813_);
lean_ctor_set_uint8(v___x_2815_, sizeof(void*)*1, v___x_2814_);
v___x_2816_ = l_Repr_addAppParen(v___x_2815_, v_prec_2600_);
return v___x_2816_;
}
}
default: 
{
lean_object* v_typeName_2820_; lean_object* v_idx_2821_; lean_object* v_struct_2822_; lean_object* v___x_2823_; lean_object* v___y_2825_; uint8_t v___x_2841_; 
v_typeName_2820_ = lean_ctor_get(v_x_2599_, 0);
lean_inc(v_typeName_2820_);
v_idx_2821_ = lean_ctor_get(v_x_2599_, 1);
lean_inc(v_idx_2821_);
v_struct_2822_ = lean_ctor_get(v_x_2599_, 2);
lean_inc_ref(v_struct_2822_);
lean_dec_ref_known(v_x_2599_, 3);
v___x_2823_ = lean_unsigned_to_nat(1024u);
v___x_2841_ = lean_nat_dec_le(v___x_2823_, v_prec_2600_);
if (v___x_2841_ == 0)
{
lean_object* v___x_2842_; 
v___x_2842_ = lean_obj_once(&l_Lean_instReprLiteral_repr___closed__3, &l_Lean_instReprLiteral_repr___closed__3_once, _init_l_Lean_instReprLiteral_repr___closed__3);
v___y_2825_ = v___x_2842_;
goto v___jp_2824_;
}
else
{
lean_object* v___x_2843_; 
v___x_2843_ = lean_obj_once(&l_Lean_instReprLiteral_repr___closed__4, &l_Lean_instReprLiteral_repr___closed__4_once, _init_l_Lean_instReprLiteral_repr___closed__4);
v___y_2825_ = v___x_2843_;
goto v___jp_2824_;
}
v___jp_2824_:
{
lean_object* v___x_2826_; lean_object* v___x_2827_; lean_object* v___x_2828_; lean_object* v___x_2829_; lean_object* v___x_2830_; lean_object* v___x_2831_; lean_object* v___x_2832_; lean_object* v___x_2833_; lean_object* v___x_2834_; lean_object* v___x_2835_; lean_object* v___x_2836_; lean_object* v___x_2837_; uint8_t v___x_2838_; lean_object* v___x_2839_; lean_object* v___x_2840_; 
v___x_2826_ = lean_box(1);
v___x_2827_ = ((lean_object*)(l_Lean_instReprExpr_repr___closed__35));
v___x_2828_ = l_Lean_Name_reprPrec(v_typeName_2820_, v___x_2823_);
v___x_2829_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2829_, 0, v___x_2827_);
lean_ctor_set(v___x_2829_, 1, v___x_2828_);
v___x_2830_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2830_, 0, v___x_2829_);
lean_ctor_set(v___x_2830_, 1, v___x_2826_);
v___x_2831_ = l_Nat_reprFast(v_idx_2821_);
v___x_2832_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2832_, 0, v___x_2831_);
v___x_2833_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2833_, 0, v___x_2830_);
lean_ctor_set(v___x_2833_, 1, v___x_2832_);
v___x_2834_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2834_, 0, v___x_2833_);
lean_ctor_set(v___x_2834_, 1, v___x_2826_);
v___x_2835_ = l_Lean_instReprExpr_repr(v_struct_2822_, v___x_2823_);
v___x_2836_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2836_, 0, v___x_2834_);
lean_ctor_set(v___x_2836_, 1, v___x_2835_);
lean_inc(v___y_2825_);
v___x_2837_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2837_, 0, v___y_2825_);
lean_ctor_set(v___x_2837_, 1, v___x_2836_);
v___x_2838_ = 0;
v___x_2839_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_2839_, 0, v___x_2837_);
lean_ctor_set_uint8(v___x_2839_, sizeof(void*)*1, v___x_2838_);
v___x_2840_ = l_Repr_addAppParen(v___x_2839_, v_prec_2600_);
return v___x_2840_;
}
}
}
}
else
{
size_t v___x_2844_; lean_object* v___x_2845_; 
v___x_2844_ = lean_usize_of_nat(v_prec_2600_);
v___x_2845_ = l_Lean_instReprExpr_repr___usize(v_x_2599_, v___x_2844_);
return v___x_2845_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_instReprExpr_repr___boxed(lean_object* v_x_2846_, lean_object* v_prec_2847_){
_start:
{
lean_object* v_res_2848_; 
v_res_2848_ = l_Lean_instReprExpr_repr(v_x_2846_, v_prec_2847_);
lean_dec(v_prec_2847_);
return v_res_2848_;
}
}
LEAN_EXPORT lean_object* l_Lean_instReprExpr_repr___usize___boxed(lean_object* v_x_2849_, lean_object* v_prec_2850_){
_start:
{
size_t v_prec_2909__boxed_2851_; lean_object* v_res_2852_; 
v_prec_2909__boxed_2851_ = lean_unbox_usize(v_prec_2850_);
lean_dec(v_prec_2850_);
v_res_2852_ = l_Lean_instReprExpr_repr___usize(v_x_2849_, v_prec_2909__boxed_2851_);
return v_res_2852_;
}
}
LEAN_EXPORT lean_object* l_Nat_cast___at___00List_repr___at___00Lean_instReprExpr_repr_spec__0_spec__1(lean_object* v_a_2853_){
_start:
{
lean_object* v___x_2854_; 
v___x_2854_ = lean_nat_to_int(v_a_2853_);
return v___x_2854_;
}
}
LEAN_EXPORT lean_object* l_List_repr___at___00Lean_instReprExpr_repr_spec__0(lean_object* v_a_2855_, lean_object* v_n_2856_){
_start:
{
lean_object* v___x_2857_; 
v___x_2857_ = l_List_repr___at___00Lean_instReprExpr_repr_spec__0___redArg(v_a_2855_);
return v___x_2857_;
}
}
LEAN_EXPORT lean_object* l_List_repr___at___00Lean_instReprExpr_repr_spec__0___boxed(lean_object* v_a_2858_, lean_object* v_n_2859_){
_start:
{
lean_object* v_res_2860_; 
v_res_2860_ = l_List_repr___at___00Lean_instReprExpr_repr_spec__0(v_a_2858_, v_n_2859_);
lean_dec(v_n_2859_);
return v_res_2860_;
}
}
static lean_object* _init_l_Lean_instInhabitedExpr___closed__2(void){
_start:
{
lean_object* v___x_2866_; lean_object* v___x_2867_; lean_object* v___x_2868_; 
v___x_2866_ = lean_box(0);
v___x_2867_ = ((lean_object*)(l_Lean_instInhabitedExpr___closed__1));
v___x_2868_ = l_Lean_Expr_const___override(v___x_2867_, v___x_2866_);
return v___x_2868_;
}
}
static lean_object* _init_l_Lean_instInhabitedExpr(void){
_start:
{
lean_object* v___x_2869_; 
v___x_2869_ = lean_obj_once(&l_Lean_instInhabitedExpr___closed__2, &l_Lean_instInhabitedExpr___closed__2_once, _init_l_Lean_instInhabitedExpr___closed__2);
return v___x_2869_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_ctorName(lean_object* v_x_2882_){
_start:
{
switch(lean_obj_tag(v_x_2882_))
{
case 0:
{
lean_object* v___x_2883_; 
v___x_2883_ = ((lean_object*)(l_Lean_Expr_ctorName___closed__0));
return v___x_2883_;
}
case 1:
{
lean_object* v___x_2884_; 
v___x_2884_ = ((lean_object*)(l_Lean_Expr_ctorName___closed__1));
return v___x_2884_;
}
case 2:
{
lean_object* v___x_2885_; 
v___x_2885_ = ((lean_object*)(l_Lean_Expr_ctorName___closed__2));
return v___x_2885_;
}
case 3:
{
lean_object* v___x_2886_; 
v___x_2886_ = ((lean_object*)(l_Lean_Expr_ctorName___closed__3));
return v___x_2886_;
}
case 4:
{
lean_object* v___x_2887_; 
v___x_2887_ = ((lean_object*)(l_Lean_Expr_ctorName___closed__4));
return v___x_2887_;
}
case 5:
{
lean_object* v___x_2888_; 
v___x_2888_ = ((lean_object*)(l_Lean_Expr_ctorName___closed__5));
return v___x_2888_;
}
case 6:
{
lean_object* v___x_2889_; 
v___x_2889_ = ((lean_object*)(l_Lean_Expr_ctorName___closed__6));
return v___x_2889_;
}
case 7:
{
lean_object* v___x_2890_; 
v___x_2890_ = ((lean_object*)(l_Lean_Expr_ctorName___closed__7));
return v___x_2890_;
}
case 8:
{
lean_object* v___x_2891_; 
v___x_2891_ = ((lean_object*)(l_Lean_Expr_ctorName___closed__8));
return v___x_2891_;
}
case 9:
{
lean_object* v___x_2892_; 
v___x_2892_ = ((lean_object*)(l_Lean_Expr_ctorName___closed__9));
return v___x_2892_;
}
case 10:
{
lean_object* v___x_2893_; 
v___x_2893_ = ((lean_object*)(l_Lean_Expr_ctorName___closed__10));
return v___x_2893_;
}
default: 
{
lean_object* v___x_2894_; 
v___x_2894_ = ((lean_object*)(l_Lean_Expr_ctorName___closed__11));
return v___x_2894_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_ctorName___boxed(lean_object* v_x_2895_){
_start:
{
lean_object* v_res_2896_; 
v_res_2896_ = l_Lean_Expr_ctorName(v_x_2895_);
lean_dec_ref(v_x_2895_);
return v_res_2896_;
}
}
LEAN_EXPORT uint64_t l_Lean_Expr_hash(lean_object* v_e_2897_){
_start:
{
uint64_t v___x_2898_; uint32_t v___x_2899_; uint64_t v___x_2900_; 
v___x_2898_ = lean_expr_data(v_e_2897_);
v___x_2899_ = lean_uint64_to_uint32(v___x_2898_);
v___x_2900_ = lean_uint32_to_uint64(v___x_2899_);
return v___x_2900_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_hash___boxed(lean_object* v_e_2901_){
_start:
{
uint64_t v_res_2902_; lean_object* v_r_2903_; 
v_res_2902_ = l_Lean_Expr_hash(v_e_2901_);
lean_dec_ref(v_e_2901_);
v_r_2903_ = lean_box_uint64(v_res_2902_);
return v_r_2903_;
}
}
LEAN_EXPORT uint8_t l_Lean_Expr_hasFVar(lean_object* v_e_2906_){
_start:
{
uint64_t v___x_2907_; uint8_t v___x_2908_; 
v___x_2907_ = lean_expr_data(v_e_2906_);
v___x_2908_ = l_Lean_Expr_Data_hasFVar(v___x_2907_);
return v___x_2908_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_hasFVar___boxed(lean_object* v_e_2909_){
_start:
{
uint8_t v_res_2910_; lean_object* v_r_2911_; 
v_res_2910_ = l_Lean_Expr_hasFVar(v_e_2909_);
lean_dec_ref(v_e_2909_);
v_r_2911_ = lean_box(v_res_2910_);
return v_r_2911_;
}
}
LEAN_EXPORT uint8_t l_Lean_Expr_hasExprMVar(lean_object* v_e_2912_){
_start:
{
uint64_t v___x_2913_; uint8_t v___x_2914_; 
v___x_2913_ = lean_expr_data(v_e_2912_);
v___x_2914_ = l_Lean_Expr_Data_hasExprMVar(v___x_2913_);
return v___x_2914_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_hasExprMVar___boxed(lean_object* v_e_2915_){
_start:
{
uint8_t v_res_2916_; lean_object* v_r_2917_; 
v_res_2916_ = l_Lean_Expr_hasExprMVar(v_e_2915_);
lean_dec_ref(v_e_2915_);
v_r_2917_ = lean_box(v_res_2916_);
return v_r_2917_;
}
}
LEAN_EXPORT uint8_t l_Lean_Expr_hasLevelMVar(lean_object* v_e_2918_){
_start:
{
uint64_t v___x_2919_; uint8_t v___x_2920_; 
v___x_2919_ = lean_expr_data(v_e_2918_);
v___x_2920_ = l_Lean_Expr_Data_hasLevelMVar(v___x_2919_);
return v___x_2920_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_hasLevelMVar___boxed(lean_object* v_e_2921_){
_start:
{
uint8_t v_res_2922_; lean_object* v_r_2923_; 
v_res_2922_ = l_Lean_Expr_hasLevelMVar(v_e_2921_);
lean_dec_ref(v_e_2921_);
v_r_2923_ = lean_box(v_res_2922_);
return v_r_2923_;
}
}
LEAN_EXPORT uint8_t l_Lean_Expr_hasMVar(lean_object* v_e_2924_){
_start:
{
uint64_t v_d_2925_; uint8_t v___x_2926_; 
v_d_2925_ = lean_expr_data(v_e_2924_);
v___x_2926_ = l_Lean_Expr_Data_hasExprMVar(v_d_2925_);
if (v___x_2926_ == 0)
{
uint8_t v___x_2927_; 
v___x_2927_ = l_Lean_Expr_Data_hasLevelMVar(v_d_2925_);
return v___x_2927_;
}
else
{
return v___x_2926_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_hasMVar___boxed(lean_object* v_e_2928_){
_start:
{
uint8_t v_res_2929_; lean_object* v_r_2930_; 
v_res_2929_ = l_Lean_Expr_hasMVar(v_e_2928_);
lean_dec_ref(v_e_2928_);
v_r_2930_ = lean_box(v_res_2929_);
return v_r_2930_;
}
}
LEAN_EXPORT uint8_t l_Lean_Expr_hasLevelParam(lean_object* v_e_2931_){
_start:
{
uint64_t v___x_2932_; uint8_t v___x_2933_; 
v___x_2932_ = lean_expr_data(v_e_2931_);
v___x_2933_ = l_Lean_Expr_Data_hasLevelParam(v___x_2932_);
return v___x_2933_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_hasLevelParam___boxed(lean_object* v_e_2934_){
_start:
{
uint8_t v_res_2935_; lean_object* v_r_2936_; 
v_res_2935_ = l_Lean_Expr_hasLevelParam(v_e_2934_);
lean_dec_ref(v_e_2934_);
v_r_2936_ = lean_box(v_res_2935_);
return v_r_2936_;
}
}
LEAN_EXPORT uint32_t l_Lean_Expr_approxDepth(lean_object* v_e_2937_){
_start:
{
uint64_t v___x_2938_; uint8_t v___x_2939_; uint32_t v___x_2940_; 
v___x_2938_ = lean_expr_data(v_e_2937_);
v___x_2939_ = l_Lean_Expr_Data_approxDepth(v___x_2938_);
v___x_2940_ = lean_uint8_to_uint32(v___x_2939_);
return v___x_2940_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_approxDepth___boxed(lean_object* v_e_2941_){
_start:
{
uint32_t v_res_2942_; lean_object* v_r_2943_; 
v_res_2942_ = l_Lean_Expr_approxDepth(v_e_2941_);
lean_dec_ref(v_e_2941_);
v_r_2943_ = lean_box_uint32(v_res_2942_);
return v_r_2943_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_looseBVarRange(lean_object* v_e_2944_){
_start:
{
uint64_t v___x_2945_; uint32_t v___x_2946_; lean_object* v___x_2947_; 
v___x_2945_ = lean_expr_data(v_e_2944_);
v___x_2946_ = l_Lean_Expr_Data_looseBVarRange(v___x_2945_);
v___x_2947_ = lean_uint32_to_nat(v___x_2946_);
return v___x_2947_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_looseBVarRange___boxed(lean_object* v_e_2948_){
_start:
{
lean_object* v_res_2949_; 
v_res_2949_ = l_Lean_Expr_looseBVarRange(v_e_2948_);
lean_dec_ref(v_e_2948_);
return v_res_2949_;
}
}
LEAN_EXPORT uint8_t l_Lean_Expr_binderInfo(lean_object* v_e_2950_){
_start:
{
switch(lean_obj_tag(v_e_2950_))
{
case 7:
{
uint8_t v_binderInfo_2951_; 
v_binderInfo_2951_ = lean_ctor_get_uint8(v_e_2950_, sizeof(void*)*3 + 8);
return v_binderInfo_2951_;
}
case 6:
{
uint8_t v_binderInfo_2952_; 
v_binderInfo_2952_ = lean_ctor_get_uint8(v_e_2950_, sizeof(void*)*3 + 8);
return v_binderInfo_2952_;
}
default: 
{
uint8_t v___x_2953_; 
v___x_2953_ = 0;
return v___x_2953_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_binderInfo___boxed(lean_object* v_e_2954_){
_start:
{
uint8_t v_res_2955_; lean_object* v_r_2956_; 
v_res_2955_ = l_Lean_Expr_binderInfo(v_e_2954_);
lean_dec_ref(v_e_2954_);
v_r_2956_ = lean_box(v_res_2955_);
return v_r_2956_;
}
}
LEAN_EXPORT uint64_t lean_expr_hash(lean_object* v_a_2957_){
_start:
{
uint64_t v___x_2958_; 
v___x_2958_ = l_Lean_Expr_hash(v_a_2957_);
lean_dec_ref(v_a_2957_);
return v___x_2958_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_hashEx___boxed(lean_object* v_a_2959_){
_start:
{
uint64_t v_res_2960_; lean_object* v_r_2961_; 
v_res_2960_ = lean_expr_hash(v_a_2959_);
v_r_2961_ = lean_box_uint64(v_res_2960_);
return v_r_2961_;
}
}
LEAN_EXPORT uint8_t lean_expr_has_fvar(lean_object* v_e_2962_){
_start:
{
uint8_t v___x_2963_; 
v___x_2963_ = l_Lean_Expr_hasFVar(v_e_2962_);
lean_dec_ref(v_e_2962_);
return v___x_2963_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_hasFVarEx___boxed(lean_object* v_e_2964_){
_start:
{
uint8_t v_res_2965_; lean_object* v_r_2966_; 
v_res_2965_ = lean_expr_has_fvar(v_e_2964_);
v_r_2966_ = lean_box(v_res_2965_);
return v_r_2966_;
}
}
LEAN_EXPORT uint8_t lean_expr_has_expr_mvar(lean_object* v_e_2967_){
_start:
{
uint8_t v___x_2968_; 
v___x_2968_ = l_Lean_Expr_hasExprMVar(v_e_2967_);
lean_dec_ref(v_e_2967_);
return v___x_2968_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_hasExprMVarEx___boxed(lean_object* v_e_2969_){
_start:
{
uint8_t v_res_2970_; lean_object* v_r_2971_; 
v_res_2970_ = lean_expr_has_expr_mvar(v_e_2969_);
v_r_2971_ = lean_box(v_res_2970_);
return v_r_2971_;
}
}
LEAN_EXPORT uint8_t lean_expr_has_level_mvar(lean_object* v_e_2972_){
_start:
{
uint8_t v___x_2973_; 
v___x_2973_ = l_Lean_Expr_hasLevelMVar(v_e_2972_);
lean_dec_ref(v_e_2972_);
return v___x_2973_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_hasLevelMVarEx___boxed(lean_object* v_e_2974_){
_start:
{
uint8_t v_res_2975_; lean_object* v_r_2976_; 
v_res_2975_ = lean_expr_has_level_mvar(v_e_2974_);
v_r_2976_ = lean_box(v_res_2975_);
return v_r_2976_;
}
}
LEAN_EXPORT uint8_t lean_expr_has_level_param(lean_object* v_e_2977_){
_start:
{
uint8_t v___x_2978_; 
v___x_2978_ = l_Lean_Expr_hasLevelParam(v_e_2977_);
lean_dec_ref(v_e_2977_);
return v___x_2978_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_hasLevelParamEx___boxed(lean_object* v_e_2979_){
_start:
{
uint8_t v_res_2980_; lean_object* v_r_2981_; 
v_res_2980_ = lean_expr_has_level_param(v_e_2979_);
v_r_2981_ = lean_box(v_res_2980_);
return v_r_2981_;
}
}
LEAN_EXPORT uint32_t lean_expr_loose_bvar_range(lean_object* v_e_2982_){
_start:
{
uint64_t v___x_2983_; uint32_t v___x_2984_; 
v___x_2983_ = lean_expr_data(v_e_2982_);
lean_dec_ref(v_e_2982_);
v___x_2984_ = l_Lean_Expr_Data_looseBVarRange(v___x_2983_);
return v___x_2984_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_looseBVarRangeEx___boxed(lean_object* v_e_2985_){
_start:
{
uint32_t v_res_2986_; lean_object* v_r_2987_; 
v_res_2986_ = lean_expr_loose_bvar_range(v_e_2985_);
v_r_2987_ = lean_box_uint32(v_res_2986_);
return v_r_2987_;
}
}
LEAN_EXPORT uint8_t lean_expr_binder_info(lean_object* v_e_2988_){
_start:
{
uint8_t v___x_2989_; 
v___x_2989_ = l_Lean_Expr_binderInfo(v_e_2988_);
lean_dec_ref(v_e_2988_);
return v___x_2989_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_binderInfoEx___boxed(lean_object* v_e_2990_){
_start:
{
uint8_t v_res_2991_; lean_object* v_r_2992_; 
v_res_2991_ = lean_expr_binder_info(v_e_2990_);
v_r_2992_ = lean_box(v_res_2991_);
return v_r_2992_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkConst(lean_object* v_declName_2993_, lean_object* v_us_2994_){
_start:
{
lean_object* v___x_2995_; 
v___x_2995_ = l_Lean_Expr_const___override(v_declName_2993_, v_us_2994_);
return v___x_2995_;
}
}
static lean_object* _init_l_Lean_Literal_type___closed__2(void){
_start:
{
lean_object* v___x_2999_; lean_object* v___x_3000_; lean_object* v___x_3001_; 
v___x_2999_ = lean_box(0);
v___x_3000_ = ((lean_object*)(l_Lean_Literal_type___closed__1));
v___x_3001_ = l_Lean_Expr_const___override(v___x_3000_, v___x_2999_);
return v___x_3001_;
}
}
static lean_object* _init_l_Lean_Literal_type___closed__5(void){
_start:
{
lean_object* v___x_3005_; lean_object* v___x_3006_; lean_object* v___x_3007_; 
v___x_3005_ = lean_box(0);
v___x_3006_ = ((lean_object*)(l_Lean_Literal_type___closed__4));
v___x_3007_ = l_Lean_Expr_const___override(v___x_3006_, v___x_3005_);
return v___x_3007_;
}
}
LEAN_EXPORT lean_object* l_Lean_Literal_type(lean_object* v_x_3008_){
_start:
{
if (lean_obj_tag(v_x_3008_) == 0)
{
lean_object* v___x_3009_; 
v___x_3009_ = lean_obj_once(&l_Lean_Literal_type___closed__2, &l_Lean_Literal_type___closed__2_once, _init_l_Lean_Literal_type___closed__2);
return v___x_3009_;
}
else
{
lean_object* v___x_3010_; 
v___x_3010_ = lean_obj_once(&l_Lean_Literal_type___closed__5, &l_Lean_Literal_type___closed__5_once, _init_l_Lean_Literal_type___closed__5);
return v___x_3010_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Literal_type___boxed(lean_object* v_x_3011_){
_start:
{
lean_object* v_res_3012_; 
v_res_3012_ = l_Lean_Literal_type(v_x_3011_);
lean_dec_ref(v_x_3011_);
return v_res_3012_;
}
}
LEAN_EXPORT lean_object* lean_lit_type(lean_object* v_a_3013_){
_start:
{
lean_object* v___x_3014_; 
v___x_3014_ = l_Lean_Literal_type(v_a_3013_);
lean_dec_ref(v_a_3013_);
return v___x_3014_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkBVar(lean_object* v_idx_3015_){
_start:
{
lean_object* v___x_3016_; 
v___x_3016_ = l_Lean_Expr_bvar___override(v_idx_3015_);
return v___x_3016_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkSort(lean_object* v_u_3017_){
_start:
{
lean_object* v___x_3018_; 
v___x_3018_ = l_Lean_Expr_sort___override(v_u_3017_);
return v___x_3018_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkFVar(lean_object* v_fvarId_3019_){
_start:
{
lean_object* v___x_3020_; 
v___x_3020_ = l_Lean_Expr_fvar___override(v_fvarId_3019_);
return v___x_3020_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkMVar(lean_object* v_mvarId_3021_){
_start:
{
lean_object* v___x_3022_; 
v___x_3022_ = l_Lean_Expr_mvar___override(v_mvarId_3021_);
return v___x_3022_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkMData(lean_object* v_m_3023_, lean_object* v_e_3024_){
_start:
{
lean_object* v___x_3025_; 
v___x_3025_ = l_Lean_Expr_mdata___override(v_m_3023_, v_e_3024_);
return v___x_3025_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkProj(lean_object* v_structName_3026_, lean_object* v_idx_3027_, lean_object* v_struct_3028_){
_start:
{
lean_object* v___x_3029_; 
v___x_3029_ = l_Lean_Expr_proj___override(v_structName_3026_, v_idx_3027_, v_struct_3028_);
return v___x_3029_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkApp(lean_object* v_f_3030_, lean_object* v_a_3031_){
_start:
{
lean_object* v___x_3032_; 
v___x_3032_ = l_Lean_Expr_app___override(v_f_3030_, v_a_3031_);
return v___x_3032_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkLambda(lean_object* v_x_3033_, uint8_t v_bi_3034_, lean_object* v_t_3035_, lean_object* v_b_3036_){
_start:
{
lean_object* v___x_3037_; 
v___x_3037_ = l_Lean_Expr_lam___override(v_x_3033_, v_t_3035_, v_b_3036_, v_bi_3034_);
return v___x_3037_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkLambda___boxed(lean_object* v_x_3038_, lean_object* v_bi_3039_, lean_object* v_t_3040_, lean_object* v_b_3041_){
_start:
{
uint8_t v_bi_boxed_3042_; lean_object* v_res_3043_; 
v_bi_boxed_3042_ = lean_unbox(v_bi_3039_);
v_res_3043_ = l_Lean_mkLambda(v_x_3038_, v_bi_boxed_3042_, v_t_3040_, v_b_3041_);
return v_res_3043_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkForall(lean_object* v_x_3044_, uint8_t v_bi_3045_, lean_object* v_t_3046_, lean_object* v_b_3047_){
_start:
{
lean_object* v___x_3048_; 
v___x_3048_ = l_Lean_Expr_forallE___override(v_x_3044_, v_t_3046_, v_b_3047_, v_bi_3045_);
return v___x_3048_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkForall___boxed(lean_object* v_x_3049_, lean_object* v_bi_3050_, lean_object* v_t_3051_, lean_object* v_b_3052_){
_start:
{
uint8_t v_bi_boxed_3053_; lean_object* v_res_3054_; 
v_bi_boxed_3053_ = lean_unbox(v_bi_3050_);
v_res_3054_ = l_Lean_mkForall(v_x_3049_, v_bi_boxed_3053_, v_t_3051_, v_b_3052_);
return v_res_3054_;
}
}
static lean_object* _init_l_Lean_mkSimpleThunkType___closed__4(void){
_start:
{
lean_object* v___x_3061_; lean_object* v___x_3062_; lean_object* v___x_3063_; 
v___x_3061_ = lean_box(0);
v___x_3062_ = ((lean_object*)(l_Lean_mkSimpleThunkType___closed__3));
v___x_3063_ = l_Lean_Expr_const___override(v___x_3062_, v___x_3061_);
return v___x_3063_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkSimpleThunkType(lean_object* v_type_3064_){
_start:
{
lean_object* v___x_3065_; uint8_t v___x_3066_; lean_object* v___x_3067_; lean_object* v___x_3068_; 
v___x_3065_ = ((lean_object*)(l_Lean_mkSimpleThunkType___closed__1));
v___x_3066_ = 0;
v___x_3067_ = lean_obj_once(&l_Lean_mkSimpleThunkType___closed__4, &l_Lean_mkSimpleThunkType___closed__4_once, _init_l_Lean_mkSimpleThunkType___closed__4);
v___x_3068_ = l_Lean_Expr_forallE___override(v___x_3065_, v___x_3067_, v_type_3064_, v___x_3066_);
return v___x_3068_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkSimpleThunk(lean_object* v_type_3069_){
_start:
{
lean_object* v___x_3070_; uint8_t v___x_3071_; lean_object* v___x_3072_; lean_object* v___x_3073_; 
v___x_3070_ = ((lean_object*)(l_Lean_mkSimpleThunkType___closed__1));
v___x_3071_ = 0;
v___x_3072_ = lean_obj_once(&l_Lean_mkSimpleThunkType___closed__4, &l_Lean_mkSimpleThunkType___closed__4_once, _init_l_Lean_mkSimpleThunkType___closed__4);
v___x_3073_ = l_Lean_Expr_lam___override(v___x_3070_, v___x_3072_, v_type_3069_, v___x_3071_);
return v___x_3073_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkLet(lean_object* v_x_3074_, lean_object* v_t_3075_, lean_object* v_v_3076_, lean_object* v_b_3077_, uint8_t v_nondep_3078_){
_start:
{
lean_object* v___x_3079_; 
v___x_3079_ = l_Lean_Expr_letE___override(v_x_3074_, v_t_3075_, v_v_3076_, v_b_3077_, v_nondep_3078_);
return v___x_3079_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkLet___boxed(lean_object* v_x_3080_, lean_object* v_t_3081_, lean_object* v_v_3082_, lean_object* v_b_3083_, lean_object* v_nondep_3084_){
_start:
{
uint8_t v_nondep_boxed_3085_; lean_object* v_res_3086_; 
v_nondep_boxed_3085_ = lean_unbox(v_nondep_3084_);
v_res_3086_ = l_Lean_mkLet(v_x_3080_, v_t_3081_, v_v_3082_, v_b_3083_, v_nondep_boxed_3085_);
return v_res_3086_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkHave(lean_object* v_x_3087_, lean_object* v_t_3088_, lean_object* v_v_3089_, lean_object* v_b_3090_){
_start:
{
uint8_t v___x_3091_; lean_object* v___x_3092_; 
v___x_3091_ = 1;
v___x_3092_ = l_Lean_Expr_letE___override(v_x_3087_, v_t_3088_, v_v_3089_, v_b_3090_, v___x_3091_);
return v___x_3092_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkAppB(lean_object* v_f_3093_, lean_object* v_a_3094_, lean_object* v_b_3095_){
_start:
{
lean_object* v___x_3096_; lean_object* v___x_3097_; 
v___x_3096_ = l_Lean_Expr_app___override(v_f_3093_, v_a_3094_);
v___x_3097_ = l_Lean_Expr_app___override(v___x_3096_, v_b_3095_);
return v___x_3097_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkApp2(lean_object* v_f_3098_, lean_object* v_a_3099_, lean_object* v_b_3100_){
_start:
{
lean_object* v___x_3101_; 
v___x_3101_ = l_Lean_mkAppB(v_f_3098_, v_a_3099_, v_b_3100_);
return v___x_3101_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkApp3(lean_object* v_f_3102_, lean_object* v_a_3103_, lean_object* v_b_3104_, lean_object* v_c_3105_){
_start:
{
lean_object* v___x_3106_; lean_object* v___x_3107_; 
v___x_3106_ = l_Lean_mkAppB(v_f_3102_, v_a_3103_, v_b_3104_);
v___x_3107_ = l_Lean_Expr_app___override(v___x_3106_, v_c_3105_);
return v___x_3107_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkApp4(lean_object* v_f_3108_, lean_object* v_a_3109_, lean_object* v_b_3110_, lean_object* v_c_3111_, lean_object* v_d_3112_){
_start:
{
lean_object* v___x_3113_; lean_object* v___x_3114_; 
v___x_3113_ = l_Lean_mkAppB(v_f_3108_, v_a_3109_, v_b_3110_);
v___x_3114_ = l_Lean_mkAppB(v___x_3113_, v_c_3111_, v_d_3112_);
return v___x_3114_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkApp5(lean_object* v_f_3115_, lean_object* v_a_3116_, lean_object* v_b_3117_, lean_object* v_c_3118_, lean_object* v_d_3119_, lean_object* v_e_3120_){
_start:
{
lean_object* v___x_3121_; lean_object* v___x_3122_; 
v___x_3121_ = l_Lean_mkApp4(v_f_3115_, v_a_3116_, v_b_3117_, v_c_3118_, v_d_3119_);
v___x_3122_ = l_Lean_Expr_app___override(v___x_3121_, v_e_3120_);
return v___x_3122_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkApp6(lean_object* v_f_3123_, lean_object* v_a_3124_, lean_object* v_b_3125_, lean_object* v_c_3126_, lean_object* v_d_3127_, lean_object* v_e_u2081_3128_, lean_object* v_e_u2082_3129_){
_start:
{
lean_object* v___x_3130_; lean_object* v___x_3131_; 
v___x_3130_ = l_Lean_mkApp4(v_f_3123_, v_a_3124_, v_b_3125_, v_c_3126_, v_d_3127_);
v___x_3131_ = l_Lean_mkAppB(v___x_3130_, v_e_u2081_3128_, v_e_u2082_3129_);
return v___x_3131_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkApp7(lean_object* v_f_3132_, lean_object* v_a_3133_, lean_object* v_b_3134_, lean_object* v_c_3135_, lean_object* v_d_3136_, lean_object* v_e_u2081_3137_, lean_object* v_e_u2082_3138_, lean_object* v_e_u2083_3139_){
_start:
{
lean_object* v___x_3140_; lean_object* v___x_3141_; 
v___x_3140_ = l_Lean_mkApp4(v_f_3132_, v_a_3133_, v_b_3134_, v_c_3135_, v_d_3136_);
v___x_3141_ = l_Lean_mkApp3(v___x_3140_, v_e_u2081_3137_, v_e_u2082_3138_, v_e_u2083_3139_);
return v___x_3141_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkApp8(lean_object* v_f_3142_, lean_object* v_a_3143_, lean_object* v_b_3144_, lean_object* v_c_3145_, lean_object* v_d_3146_, lean_object* v_e_u2081_3147_, lean_object* v_e_u2082_3148_, lean_object* v_e_u2083_3149_, lean_object* v_e_u2084_3150_){
_start:
{
lean_object* v___x_3151_; lean_object* v___x_3152_; 
v___x_3151_ = l_Lean_mkApp4(v_f_3142_, v_a_3143_, v_b_3144_, v_c_3145_, v_d_3146_);
v___x_3152_ = l_Lean_mkApp4(v___x_3151_, v_e_u2081_3147_, v_e_u2082_3148_, v_e_u2083_3149_, v_e_u2084_3150_);
return v___x_3152_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkApp9(lean_object* v_f_3153_, lean_object* v_a_3154_, lean_object* v_b_3155_, lean_object* v_c_3156_, lean_object* v_d_3157_, lean_object* v_e_u2081_3158_, lean_object* v_e_u2082_3159_, lean_object* v_e_u2083_3160_, lean_object* v_e_u2084_3161_, lean_object* v_e_u2085_3162_){
_start:
{
lean_object* v___x_3163_; lean_object* v___x_3164_; 
v___x_3163_ = l_Lean_mkApp4(v_f_3153_, v_a_3154_, v_b_3155_, v_c_3156_, v_d_3157_);
v___x_3164_ = l_Lean_mkApp5(v___x_3163_, v_e_u2081_3158_, v_e_u2082_3159_, v_e_u2083_3160_, v_e_u2084_3161_, v_e_u2085_3162_);
return v___x_3164_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkApp10(lean_object* v_f_3165_, lean_object* v_a_3166_, lean_object* v_b_3167_, lean_object* v_c_3168_, lean_object* v_d_3169_, lean_object* v_e_u2081_3170_, lean_object* v_e_u2082_3171_, lean_object* v_e_u2083_3172_, lean_object* v_e_u2084_3173_, lean_object* v_e_u2085_3174_, lean_object* v_e_u2086_3175_){
_start:
{
lean_object* v___x_3176_; lean_object* v___x_3177_; 
v___x_3176_ = l_Lean_mkApp4(v_f_3165_, v_a_3166_, v_b_3167_, v_c_3168_, v_d_3169_);
v___x_3177_ = l_Lean_mkApp6(v___x_3176_, v_e_u2081_3170_, v_e_u2082_3171_, v_e_u2083_3172_, v_e_u2084_3173_, v_e_u2085_3174_, v_e_u2086_3175_);
return v___x_3177_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkLit(lean_object* v_l_3178_){
_start:
{
lean_object* v___x_3179_; 
v___x_3179_ = l_Lean_Expr_lit___override(v_l_3178_);
return v___x_3179_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkRawNatLit(lean_object* v_n_3180_){
_start:
{
lean_object* v___x_3181_; lean_object* v___x_3182_; 
v___x_3181_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3181_, 0, v_n_3180_);
v___x_3182_ = l_Lean_Expr_lit___override(v___x_3181_);
return v___x_3182_;
}
}
static lean_object* _init_l_Lean_mkInstOfNatNat___closed__2(void){
_start:
{
lean_object* v___x_3186_; lean_object* v___x_3187_; lean_object* v___x_3188_; 
v___x_3186_ = lean_box(0);
v___x_3187_ = ((lean_object*)(l_Lean_mkInstOfNatNat___closed__1));
v___x_3188_ = l_Lean_Expr_const___override(v___x_3187_, v___x_3186_);
return v___x_3188_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkInstOfNatNat(lean_object* v_n_3189_){
_start:
{
lean_object* v___x_3190_; lean_object* v___x_3191_; 
v___x_3190_ = lean_obj_once(&l_Lean_mkInstOfNatNat___closed__2, &l_Lean_mkInstOfNatNat___closed__2_once, _init_l_Lean_mkInstOfNatNat___closed__2);
v___x_3191_ = l_Lean_Expr_app___override(v___x_3190_, v_n_3189_);
return v___x_3191_;
}
}
static lean_object* _init_l_Lean_mkNatLitCore___closed__4(void){
_start:
{
lean_object* v___x_3200_; lean_object* v___x_3201_; lean_object* v___x_3202_; 
v___x_3200_ = ((lean_object*)(l_Lean_mkNatLitCore___closed__3));
v___x_3201_ = ((lean_object*)(l_Lean_mkNatLitCore___closed__2));
v___x_3202_ = l_Lean_Expr_const___override(v___x_3201_, v___x_3200_);
return v___x_3202_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkNatLitCore(lean_object* v_n_3203_){
_start:
{
lean_object* v___x_3204_; lean_object* v___x_3205_; lean_object* v___x_3206_; lean_object* v___x_3207_; 
v___x_3204_ = lean_obj_once(&l_Lean_mkNatLitCore___closed__4, &l_Lean_mkNatLitCore___closed__4_once, _init_l_Lean_mkNatLitCore___closed__4);
v___x_3205_ = lean_obj_once(&l_Lean_Literal_type___closed__2, &l_Lean_Literal_type___closed__2_once, _init_l_Lean_Literal_type___closed__2);
lean_inc_ref(v_n_3203_);
v___x_3206_ = l_Lean_mkInstOfNatNat(v_n_3203_);
v___x_3207_ = l_Lean_mkApp3(v___x_3204_, v___x_3205_, v_n_3203_, v___x_3206_);
return v___x_3207_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkNatLit(lean_object* v_n_3208_){
_start:
{
lean_object* v___x_3209_; lean_object* v___x_3210_; 
v___x_3209_ = l_Lean_mkRawNatLit(v_n_3208_);
v___x_3210_ = l_Lean_mkNatLitCore(v___x_3209_);
return v___x_3210_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkStrLit(lean_object* v_s_3211_){
_start:
{
lean_object* v___x_3212_; lean_object* v___x_3213_; 
v___x_3212_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3212_, 0, v_s_3211_);
v___x_3213_ = l_Lean_Expr_lit___override(v___x_3212_);
return v___x_3213_;
}
}
LEAN_EXPORT lean_object* lean_expr_mk_bvar(lean_object* v_idx_3214_){
_start:
{
lean_object* v___x_3215_; 
v___x_3215_ = l_Lean_Expr_bvar___override(v_idx_3214_);
return v___x_3215_;
}
}
LEAN_EXPORT lean_object* lean_expr_mk_fvar(lean_object* v_fvarId_3216_){
_start:
{
lean_object* v___x_3217_; 
v___x_3217_ = l_Lean_Expr_fvar___override(v_fvarId_3216_);
return v___x_3217_;
}
}
LEAN_EXPORT lean_object* lean_expr_mk_sort(lean_object* v_u_3218_){
_start:
{
lean_object* v___x_3219_; 
v___x_3219_ = l_Lean_Expr_sort___override(v_u_3218_);
return v___x_3219_;
}
}
LEAN_EXPORT lean_object* lean_expr_mk_const(lean_object* v_c_3220_, lean_object* v_lvls_3221_){
_start:
{
lean_object* v___x_3222_; 
v___x_3222_ = l_Lean_Expr_const___override(v_c_3220_, v_lvls_3221_);
return v___x_3222_;
}
}
LEAN_EXPORT lean_object* lean_expr_mk_app(lean_object* v_f_3223_, lean_object* v_a_3224_){
_start:
{
lean_object* v___x_3225_; 
v___x_3225_ = l_Lean_Expr_app___override(v_f_3223_, v_a_3224_);
return v___x_3225_;
}
}
LEAN_EXPORT lean_object* lean_expr_mk_lambda(lean_object* v_n_3226_, lean_object* v_d_3227_, lean_object* v_b_3228_, uint8_t v_bi_3229_){
_start:
{
lean_object* v___x_3230_; 
v___x_3230_ = l_Lean_Expr_lam___override(v_n_3226_, v_d_3227_, v_b_3228_, v_bi_3229_);
return v___x_3230_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkLambdaEx___boxed(lean_object* v_n_3231_, lean_object* v_d_3232_, lean_object* v_b_3233_, lean_object* v_bi_3234_){
_start:
{
uint8_t v_bi_boxed_3235_; lean_object* v_res_3236_; 
v_bi_boxed_3235_ = lean_unbox(v_bi_3234_);
v_res_3236_ = lean_expr_mk_lambda(v_n_3231_, v_d_3232_, v_b_3233_, v_bi_boxed_3235_);
return v_res_3236_;
}
}
LEAN_EXPORT lean_object* lean_expr_mk_forall(lean_object* v_n_3237_, lean_object* v_d_3238_, lean_object* v_b_3239_, uint8_t v_bi_3240_){
_start:
{
lean_object* v___x_3241_; 
v___x_3241_ = l_Lean_Expr_forallE___override(v_n_3237_, v_d_3238_, v_b_3239_, v_bi_3240_);
return v___x_3241_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkForallEx___boxed(lean_object* v_n_3242_, lean_object* v_d_3243_, lean_object* v_b_3244_, lean_object* v_bi_3245_){
_start:
{
uint8_t v_bi_boxed_3246_; lean_object* v_res_3247_; 
v_bi_boxed_3246_ = lean_unbox(v_bi_3245_);
v_res_3247_ = lean_expr_mk_forall(v_n_3242_, v_d_3243_, v_b_3244_, v_bi_boxed_3246_);
return v_res_3247_;
}
}
LEAN_EXPORT lean_object* lean_expr_mk_let(lean_object* v_n_3248_, lean_object* v_t_3249_, lean_object* v_v_3250_, lean_object* v_b_3251_, uint8_t v_nondep_3252_){
_start:
{
lean_object* v___x_3253_; 
v___x_3253_ = l_Lean_Expr_letE___override(v_n_3248_, v_t_3249_, v_v_3250_, v_b_3251_, v_nondep_3252_);
return v___x_3253_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkLetEx___boxed(lean_object* v_n_3254_, lean_object* v_t_3255_, lean_object* v_v_3256_, lean_object* v_b_3257_, lean_object* v_nondep_3258_){
_start:
{
uint8_t v_nondep_boxed_3259_; lean_object* v_res_3260_; 
v_nondep_boxed_3259_ = lean_unbox(v_nondep_3258_);
v_res_3260_ = lean_expr_mk_let(v_n_3254_, v_t_3255_, v_v_3256_, v_b_3257_, v_nondep_boxed_3259_);
return v_res_3260_;
}
}
LEAN_EXPORT lean_object* lean_expr_mk_lit(lean_object* v_l_3261_){
_start:
{
lean_object* v___x_3262_; 
v___x_3262_ = l_Lean_Expr_lit___override(v_l_3261_);
return v___x_3262_;
}
}
LEAN_EXPORT lean_object* lean_expr_mk_mdata(lean_object* v_m_3263_, lean_object* v_e_3264_){
_start:
{
lean_object* v___x_3265_; 
v___x_3265_ = l_Lean_Expr_mdata___override(v_m_3263_, v_e_3264_);
return v___x_3265_;
}
}
LEAN_EXPORT lean_object* lean_expr_mk_proj(lean_object* v_structName_3266_, lean_object* v_idx_3267_, lean_object* v_struct_3268_){
_start:
{
lean_object* v___x_3269_; 
v___x_3269_ = l_Lean_Expr_proj___override(v_structName_3266_, v_idx_3267_, v_struct_3268_);
return v___x_3269_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_mkAppN_spec__0(lean_object* v_as_3270_, size_t v_i_3271_, size_t v_stop_3272_, lean_object* v_b_3273_){
_start:
{
uint8_t v___x_3274_; 
v___x_3274_ = lean_usize_dec_eq(v_i_3271_, v_stop_3272_);
if (v___x_3274_ == 0)
{
lean_object* v___x_3275_; lean_object* v___x_3276_; size_t v___x_3277_; size_t v___x_3278_; 
v___x_3275_ = lean_array_uget_borrowed(v_as_3270_, v_i_3271_);
lean_inc(v___x_3275_);
v___x_3276_ = l_Lean_Expr_app___override(v_b_3273_, v___x_3275_);
v___x_3277_ = ((size_t)1ULL);
v___x_3278_ = lean_usize_add(v_i_3271_, v___x_3277_);
v_i_3271_ = v___x_3278_;
v_b_3273_ = v___x_3276_;
goto _start;
}
else
{
return v_b_3273_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_mkAppN_spec__0___boxed(lean_object* v_as_3280_, lean_object* v_i_3281_, lean_object* v_stop_3282_, lean_object* v_b_3283_){
_start:
{
size_t v_i_boxed_3284_; size_t v_stop_boxed_3285_; lean_object* v_res_3286_; 
v_i_boxed_3284_ = lean_unbox_usize(v_i_3281_);
lean_dec(v_i_3281_);
v_stop_boxed_3285_ = lean_unbox_usize(v_stop_3282_);
lean_dec(v_stop_3282_);
v_res_3286_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_mkAppN_spec__0(v_as_3280_, v_i_boxed_3284_, v_stop_boxed_3285_, v_b_3283_);
lean_dec_ref(v_as_3280_);
return v_res_3286_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkAppN(lean_object* v_f_3287_, lean_object* v_args_3288_){
_start:
{
lean_object* v___x_3289_; lean_object* v___x_3290_; uint8_t v___x_3291_; 
v___x_3289_ = lean_unsigned_to_nat(0u);
v___x_3290_ = lean_array_get_size(v_args_3288_);
v___x_3291_ = lean_nat_dec_lt(v___x_3289_, v___x_3290_);
if (v___x_3291_ == 0)
{
return v_f_3287_;
}
else
{
size_t v___x_3292_; size_t v___x_3293_; lean_object* v___x_3294_; 
v___x_3292_ = ((size_t)0ULL);
v___x_3293_ = lean_usize_of_nat(v___x_3290_);
v___x_3294_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_mkAppN_spec__0(v_args_3288_, v___x_3292_, v___x_3293_, v_f_3287_);
return v___x_3294_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_mkAppN___boxed(lean_object* v_f_3295_, lean_object* v_args_3296_){
_start:
{
lean_object* v_res_3297_; 
v_res_3297_ = l_Lean_mkAppN(v_f_3295_, v_args_3296_);
lean_dec_ref(v_args_3296_);
return v_res_3297_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_mkAppRangeAux___usize(size_t v_n_3298_, lean_object* v_args_3299_, size_t v_i_3300_, lean_object* v_e_3301_){
_start:
{
lean_object* v_i_3302_; uint8_t v___x_3303_; 
v_i_3302_ = lean_usize_to_nat(v_i_3300_);
v___x_3303_ = lean_usize_dec_lt(v_i_3300_, v_n_3298_);
if (v___x_3303_ == 0)
{
lean_dec(v_i_3302_);
return v_e_3301_;
}
else
{
lean_object* v___x_3304_; lean_object* v___x_3305_; lean_object* v___x_3306_; size_t v___x_3307_; size_t v___x_3308_; 
v___x_3304_ = l_Lean_instInhabitedExpr;
v___x_3305_ = lean_array_get_borrowed(v___x_3304_, v_args_3299_, v_i_3302_);
lean_dec(v_i_3302_);
lean_inc(v___x_3305_);
v___x_3306_ = l_Lean_Expr_app___override(v_e_3301_, v___x_3305_);
v___x_3307_ = ((size_t)1ULL);
v___x_3308_ = lean_usize_add(v_i_3300_, v___x_3307_);
v_i_3300_ = v___x_3308_;
v_e_3301_ = v___x_3306_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_mkAppRangeAux(lean_object* v_n_3310_, lean_object* v_args_3311_, lean_object* v_i_3312_, lean_object* v_e_3313_){
_start:
{
uint8_t v___x_3322_; 
v___x_3322_ = lean_is_scalar(v_n_3310_);
if (v___x_3322_ == 0)
{
goto v___jp_3314_;
}
else
{
uint8_t v___x_3323_; 
v___x_3323_ = lean_is_scalar(v_i_3312_);
if (v___x_3323_ == 0)
{
goto v___jp_3314_;
}
else
{
size_t v___x_3324_; size_t v___x_3325_; lean_object* v___x_3326_; 
v___x_3324_ = lean_usize_of_nat(v_n_3310_);
v___x_3325_ = lean_usize_of_nat(v_i_3312_);
lean_dec(v_i_3312_);
v___x_3326_ = l___private_Lean_Expr_0__Lean_mkAppRangeAux___usize(v___x_3324_, v_args_3311_, v___x_3325_, v_e_3313_);
return v___x_3326_;
}
}
v___jp_3314_:
{
uint8_t v___x_3315_; 
v___x_3315_ = lean_nat_dec_lt(v_i_3312_, v_n_3310_);
if (v___x_3315_ == 0)
{
lean_dec(v_i_3312_);
return v_e_3313_;
}
else
{
lean_object* v___x_3316_; lean_object* v___x_3317_; lean_object* v___x_3318_; lean_object* v___x_3319_; lean_object* v___x_3320_; 
v___x_3316_ = l_Lean_instInhabitedExpr;
v___x_3317_ = lean_unsigned_to_nat(1u);
v___x_3318_ = lean_nat_add(v_i_3312_, v___x_3317_);
v___x_3319_ = lean_array_get_borrowed(v___x_3316_, v_args_3311_, v_i_3312_);
lean_dec(v_i_3312_);
lean_inc(v___x_3319_);
v___x_3320_ = l_Lean_Expr_app___override(v_e_3313_, v___x_3319_);
v_i_3312_ = v___x_3318_;
v_e_3313_ = v___x_3320_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_mkAppRangeAux___usize___boxed(lean_object* v_n_3327_, lean_object* v_args_3328_, lean_object* v_i_3329_, lean_object* v_e_3330_){
_start:
{
size_t v_n_boxed_3331_; size_t v_i_boxed_3332_; lean_object* v_res_3333_; 
v_n_boxed_3331_ = lean_unbox_usize(v_n_3327_);
lean_dec(v_n_3327_);
v_i_boxed_3332_ = lean_unbox_usize(v_i_3329_);
lean_dec(v_i_3329_);
v_res_3333_ = l___private_Lean_Expr_0__Lean_mkAppRangeAux___usize(v_n_boxed_3331_, v_args_3328_, v_i_boxed_3332_, v_e_3330_);
lean_dec_ref(v_args_3328_);
return v_res_3333_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_mkAppRangeAux___boxed(lean_object* v_n_3334_, lean_object* v_args_3335_, lean_object* v_i_3336_, lean_object* v_e_3337_){
_start:
{
lean_object* v_res_3338_; 
v_res_3338_ = l___private_Lean_Expr_0__Lean_mkAppRangeAux(v_n_3334_, v_args_3335_, v_i_3336_, v_e_3337_);
lean_dec_ref(v_args_3335_);
lean_dec(v_n_3334_);
return v_res_3338_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkAppRange(lean_object* v_f_3339_, lean_object* v_i_3340_, lean_object* v_j_3341_, lean_object* v_args_3342_){
_start:
{
lean_object* v___x_3343_; 
v___x_3343_ = l___private_Lean_Expr_0__Lean_mkAppRangeAux(v_j_3341_, v_args_3342_, v_i_3340_, v_f_3339_);
return v___x_3343_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkAppRange___boxed(lean_object* v_f_3344_, lean_object* v_i_3345_, lean_object* v_j_3346_, lean_object* v_args_3347_){
_start:
{
lean_object* v_res_3348_; 
v_res_3348_ = l_Lean_mkAppRange(v_f_3344_, v_i_3345_, v_j_3346_, v_args_3347_);
lean_dec_ref(v_args_3347_);
lean_dec(v_j_3346_);
return v_res_3348_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lean_mkAppRev_spec__0(lean_object* v_as_3349_, size_t v_i_3350_, size_t v_stop_3351_, lean_object* v_b_3352_){
_start:
{
uint8_t v___x_3353_; 
v___x_3353_ = lean_usize_dec_eq(v_i_3350_, v_stop_3351_);
if (v___x_3353_ == 0)
{
size_t v___x_3354_; size_t v___x_3355_; lean_object* v___x_3356_; lean_object* v___x_3357_; 
v___x_3354_ = ((size_t)1ULL);
v___x_3355_ = lean_usize_sub(v_i_3350_, v___x_3354_);
v___x_3356_ = lean_array_uget_borrowed(v_as_3349_, v___x_3355_);
lean_inc(v___x_3356_);
v___x_3357_ = l_Lean_Expr_app___override(v_b_3352_, v___x_3356_);
v_i_3350_ = v___x_3355_;
v_b_3352_ = v___x_3357_;
goto _start;
}
else
{
return v_b_3352_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lean_mkAppRev_spec__0___boxed(lean_object* v_as_3359_, lean_object* v_i_3360_, lean_object* v_stop_3361_, lean_object* v_b_3362_){
_start:
{
size_t v_i_boxed_3363_; size_t v_stop_boxed_3364_; lean_object* v_res_3365_; 
v_i_boxed_3363_ = lean_unbox_usize(v_i_3360_);
lean_dec(v_i_3360_);
v_stop_boxed_3364_ = lean_unbox_usize(v_stop_3361_);
lean_dec(v_stop_3361_);
v_res_3365_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lean_mkAppRev_spec__0(v_as_3359_, v_i_boxed_3363_, v_stop_boxed_3364_, v_b_3362_);
lean_dec_ref(v_as_3359_);
return v_res_3365_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkAppRev(lean_object* v_fn_3366_, lean_object* v_revArgs_3367_){
_start:
{
lean_object* v___x_3368_; lean_object* v___x_3369_; uint8_t v___x_3370_; 
v___x_3368_ = lean_array_get_size(v_revArgs_3367_);
v___x_3369_ = lean_unsigned_to_nat(0u);
v___x_3370_ = lean_nat_dec_lt(v___x_3369_, v___x_3368_);
if (v___x_3370_ == 0)
{
return v_fn_3366_;
}
else
{
size_t v___x_3371_; size_t v___x_3372_; lean_object* v___x_3373_; 
v___x_3371_ = lean_usize_of_nat(v___x_3368_);
v___x_3372_ = ((size_t)0ULL);
v___x_3373_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lean_mkAppRev_spec__0(v_revArgs_3367_, v___x_3371_, v___x_3372_, v_fn_3366_);
return v___x_3373_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_mkAppRev___boxed(lean_object* v_fn_3374_, lean_object* v_revArgs_3375_){
_start:
{
lean_object* v_res_3376_; 
v_res_3376_ = l_Lean_mkAppRev(v_fn_3374_, v_revArgs_3375_);
lean_dec_ref(v_revArgs_3375_);
return v_res_3376_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_dbgToString___boxed(lean_object* v_e_3378_){
_start:
{
lean_object* v_res_3379_; 
v_res_3379_ = lean_expr_dbg_to_string(v_e_3378_);
lean_dec_ref(v_e_3378_);
return v_res_3379_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_quickLt___boxed(lean_object* v_a_3382_, lean_object* v_b_3383_){
_start:
{
uint8_t v_res_3384_; lean_object* v_r_3385_; 
v_res_3384_ = lean_expr_quick_lt(v_a_3382_, v_b_3383_);
lean_dec_ref(v_b_3383_);
lean_dec_ref(v_a_3382_);
v_r_3385_ = lean_box(v_res_3384_);
return v_r_3385_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_lt___boxed(lean_object* v_a_3388_, lean_object* v_b_3389_){
_start:
{
uint8_t v_res_3390_; lean_object* v_r_3391_; 
v_res_3390_ = lean_expr_lt(v_a_3388_, v_b_3389_);
lean_dec_ref(v_b_3389_);
lean_dec_ref(v_a_3388_);
v_r_3391_ = lean_box(v_res_3390_);
return v_r_3391_;
}
}
LEAN_EXPORT uint8_t l_Lean_Expr_quickComp(lean_object* v_a_3392_, lean_object* v_b_3393_){
_start:
{
uint8_t v___x_3394_; 
v___x_3394_ = lean_expr_quick_lt(v_a_3392_, v_b_3393_);
if (v___x_3394_ == 0)
{
uint8_t v___x_3395_; 
v___x_3395_ = lean_expr_quick_lt(v_b_3393_, v_a_3392_);
if (v___x_3395_ == 0)
{
uint8_t v___x_3396_; 
v___x_3396_ = 1;
return v___x_3396_;
}
else
{
uint8_t v___x_3397_; 
v___x_3397_ = 2;
return v___x_3397_;
}
}
else
{
uint8_t v___x_3398_; 
v___x_3398_ = 0;
return v___x_3398_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_quickComp___boxed(lean_object* v_a_3399_, lean_object* v_b_3400_){
_start:
{
uint8_t v_res_3401_; lean_object* v_r_3402_; 
v_res_3401_ = l_Lean_Expr_quickComp(v_a_3399_, v_b_3400_);
lean_dec_ref(v_b_3400_);
lean_dec_ref(v_a_3399_);
v_r_3402_ = lean_box(v_res_3401_);
return v_r_3402_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_eqv___boxed(lean_object* v_a_3405_, lean_object* v_b_3406_){
_start:
{
uint8_t v_res_3407_; lean_object* v_r_3408_; 
v_res_3407_ = lean_expr_eqv(v_a_3405_, v_b_3406_);
lean_dec_ref(v_b_3406_);
lean_dec_ref(v_a_3405_);
v_r_3408_ = lean_box(v_res_3407_);
return v_r_3408_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_equal___boxed(lean_object* v_a_3413_, lean_object* v_b_3414_){
_start:
{
uint8_t v_res_3415_; lean_object* v_r_3416_; 
v_res_3415_ = lean_expr_equal(v_a_3413_, v_b_3414_);
lean_dec_ref(v_b_3414_);
lean_dec_ref(v_a_3413_);
v_r_3416_ = lean_box(v_res_3415_);
return v_r_3416_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_eqvBudgeted___boxed(lean_object* v_a_3421_, lean_object* v_b_3422_, lean_object* v_budget_3423_, lean_object* v_a_00___x40___internal___hyg_3424_){
_start:
{
size_t v_budget_boxed_3425_; uint8_t v_res_3426_; lean_object* v_r_3427_; 
v_budget_boxed_3425_ = lean_unbox_usize(v_budget_3423_);
lean_dec(v_budget_3423_);
v_res_3426_ = lean_expr_eqv_budgeted(v_a_3421_, v_b_3422_, v_budget_boxed_3425_);
lean_dec_ref(v_b_3422_);
lean_dec_ref(v_a_3421_);
v_r_3427_ = lean_box(v_res_3426_);
return v_r_3427_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_equalBudgeted___boxed(lean_object* v_a_3432_, lean_object* v_b_3433_, lean_object* v_budget_3434_, lean_object* v_a_00___x40___internal___hyg_3435_){
_start:
{
size_t v_budget_boxed_3436_; uint8_t v_res_3437_; lean_object* v_r_3438_; 
v_budget_boxed_3436_ = lean_unbox_usize(v_budget_3434_);
lean_dec(v_budget_3434_);
v_res_3437_ = lean_expr_equal_budgeted(v_a_3432_, v_b_3433_, v_budget_boxed_3436_);
lean_dec_ref(v_b_3433_);
lean_dec_ref(v_a_3432_);
v_r_3438_ = lean_box(v_res_3437_);
return v_r_3438_;
}
}
LEAN_EXPORT uint8_t l_Lean_Expr_isSort(lean_object* v_x_3439_){
_start:
{
if (lean_obj_tag(v_x_3439_) == 3)
{
uint8_t v___x_3440_; 
v___x_3440_ = 1;
return v___x_3440_;
}
else
{
uint8_t v___x_3441_; 
v___x_3441_ = 0;
return v___x_3441_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_isSort___boxed(lean_object* v_x_3442_){
_start:
{
uint8_t v_res_3443_; lean_object* v_r_3444_; 
v_res_3443_ = l_Lean_Expr_isSort(v_x_3442_);
lean_dec_ref(v_x_3442_);
v_r_3444_ = lean_box(v_res_3443_);
return v_r_3444_;
}
}
LEAN_EXPORT uint8_t l_Lean_Expr_isType(lean_object* v_x_3445_){
_start:
{
if (lean_obj_tag(v_x_3445_) == 3)
{
lean_object* v_u_3446_; 
v_u_3446_ = lean_ctor_get(v_x_3445_, 0);
if (lean_obj_tag(v_u_3446_) == 1)
{
uint8_t v___x_3447_; 
v___x_3447_ = 1;
return v___x_3447_;
}
else
{
uint8_t v___x_3448_; 
v___x_3448_ = 0;
return v___x_3448_;
}
}
else
{
uint8_t v___x_3449_; 
v___x_3449_ = 0;
return v___x_3449_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_isType___boxed(lean_object* v_x_3450_){
_start:
{
uint8_t v_res_3451_; lean_object* v_r_3452_; 
v_res_3451_ = l_Lean_Expr_isType(v_x_3450_);
lean_dec_ref(v_x_3450_);
v_r_3452_ = lean_box(v_res_3451_);
return v_r_3452_;
}
}
LEAN_EXPORT uint8_t l_Lean_Expr_isType0(lean_object* v_x_3453_){
_start:
{
if (lean_obj_tag(v_x_3453_) == 3)
{
lean_object* v_u_3454_; 
v_u_3454_ = lean_ctor_get(v_x_3453_, 0);
if (lean_obj_tag(v_u_3454_) == 1)
{
lean_object* v_a_3455_; 
v_a_3455_ = lean_ctor_get(v_u_3454_, 0);
if (lean_obj_tag(v_a_3455_) == 0)
{
uint8_t v___x_3456_; 
v___x_3456_ = 1;
return v___x_3456_;
}
else
{
uint8_t v___x_3457_; 
v___x_3457_ = 0;
return v___x_3457_;
}
}
else
{
uint8_t v___x_3458_; 
v___x_3458_ = 0;
return v___x_3458_;
}
}
else
{
uint8_t v___x_3459_; 
v___x_3459_ = 0;
return v___x_3459_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_isType0___boxed(lean_object* v_x_3460_){
_start:
{
uint8_t v_res_3461_; lean_object* v_r_3462_; 
v_res_3461_ = l_Lean_Expr_isType0(v_x_3460_);
lean_dec_ref(v_x_3460_);
v_r_3462_ = lean_box(v_res_3461_);
return v_r_3462_;
}
}
LEAN_EXPORT uint8_t l_Lean_Expr_isProp(lean_object* v_x_3463_){
_start:
{
if (lean_obj_tag(v_x_3463_) == 3)
{
lean_object* v_u_3464_; 
v_u_3464_ = lean_ctor_get(v_x_3463_, 0);
if (lean_obj_tag(v_u_3464_) == 0)
{
uint8_t v___x_3465_; 
v___x_3465_ = 1;
return v___x_3465_;
}
else
{
uint8_t v___x_3466_; 
v___x_3466_ = 0;
return v___x_3466_;
}
}
else
{
uint8_t v___x_3467_; 
v___x_3467_ = 0;
return v___x_3467_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_isProp___boxed(lean_object* v_x_3468_){
_start:
{
uint8_t v_res_3469_; lean_object* v_r_3470_; 
v_res_3469_ = l_Lean_Expr_isProp(v_x_3468_);
lean_dec_ref(v_x_3468_);
v_r_3470_ = lean_box(v_res_3469_);
return v_r_3470_;
}
}
LEAN_EXPORT uint8_t l_Lean_Expr_isBVar(lean_object* v_x_3471_){
_start:
{
if (lean_obj_tag(v_x_3471_) == 0)
{
uint8_t v___x_3472_; 
v___x_3472_ = 1;
return v___x_3472_;
}
else
{
uint8_t v___x_3473_; 
v___x_3473_ = 0;
return v___x_3473_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_isBVar___boxed(lean_object* v_x_3474_){
_start:
{
uint8_t v_res_3475_; lean_object* v_r_3476_; 
v_res_3475_ = l_Lean_Expr_isBVar(v_x_3474_);
lean_dec_ref(v_x_3474_);
v_r_3476_ = lean_box(v_res_3475_);
return v_r_3476_;
}
}
LEAN_EXPORT uint8_t l_Lean_Expr_isMVar(lean_object* v_x_3477_){
_start:
{
if (lean_obj_tag(v_x_3477_) == 2)
{
uint8_t v___x_3478_; 
v___x_3478_ = 1;
return v___x_3478_;
}
else
{
uint8_t v___x_3479_; 
v___x_3479_ = 0;
return v___x_3479_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_isMVar___boxed(lean_object* v_x_3480_){
_start:
{
uint8_t v_res_3481_; lean_object* v_r_3482_; 
v_res_3481_ = l_Lean_Expr_isMVar(v_x_3480_);
lean_dec_ref(v_x_3480_);
v_r_3482_ = lean_box(v_res_3481_);
return v_r_3482_;
}
}
LEAN_EXPORT uint8_t l_Lean_Expr_isFVar(lean_object* v_x_3483_){
_start:
{
if (lean_obj_tag(v_x_3483_) == 1)
{
uint8_t v___x_3484_; 
v___x_3484_ = 1;
return v___x_3484_;
}
else
{
uint8_t v___x_3485_; 
v___x_3485_ = 0;
return v___x_3485_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_isFVar___boxed(lean_object* v_x_3486_){
_start:
{
uint8_t v_res_3487_; lean_object* v_r_3488_; 
v_res_3487_ = l_Lean_Expr_isFVar(v_x_3486_);
lean_dec_ref(v_x_3486_);
v_r_3488_ = lean_box(v_res_3487_);
return v_r_3488_;
}
}
LEAN_EXPORT uint8_t l_Lean_Expr_isApp(lean_object* v_x_3489_){
_start:
{
if (lean_obj_tag(v_x_3489_) == 5)
{
uint8_t v___x_3490_; 
v___x_3490_ = 1;
return v___x_3490_;
}
else
{
uint8_t v___x_3491_; 
v___x_3491_ = 0;
return v___x_3491_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_isApp___boxed(lean_object* v_x_3492_){
_start:
{
uint8_t v_res_3493_; lean_object* v_r_3494_; 
v_res_3493_ = l_Lean_Expr_isApp(v_x_3492_);
lean_dec_ref(v_x_3492_);
v_r_3494_ = lean_box(v_res_3493_);
return v_r_3494_;
}
}
LEAN_EXPORT uint8_t l_Lean_Expr_isProj(lean_object* v_x_3495_){
_start:
{
if (lean_obj_tag(v_x_3495_) == 11)
{
uint8_t v___x_3496_; 
v___x_3496_ = 1;
return v___x_3496_;
}
else
{
uint8_t v___x_3497_; 
v___x_3497_ = 0;
return v___x_3497_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_isProj___boxed(lean_object* v_x_3498_){
_start:
{
uint8_t v_res_3499_; lean_object* v_r_3500_; 
v_res_3499_ = l_Lean_Expr_isProj(v_x_3498_);
lean_dec_ref(v_x_3498_);
v_r_3500_ = lean_box(v_res_3499_);
return v_r_3500_;
}
}
LEAN_EXPORT uint8_t l_Lean_Expr_isConst(lean_object* v_x_3501_){
_start:
{
if (lean_obj_tag(v_x_3501_) == 4)
{
uint8_t v___x_3502_; 
v___x_3502_ = 1;
return v___x_3502_;
}
else
{
uint8_t v___x_3503_; 
v___x_3503_ = 0;
return v___x_3503_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_isConst___boxed(lean_object* v_x_3504_){
_start:
{
uint8_t v_res_3505_; lean_object* v_r_3506_; 
v_res_3505_ = l_Lean_Expr_isConst(v_x_3504_);
lean_dec_ref(v_x_3504_);
v_r_3506_ = lean_box(v_res_3505_);
return v_r_3506_;
}
}
LEAN_EXPORT uint8_t l_Lean_Expr_isConstOf(lean_object* v_x_3507_, lean_object* v_x_3508_){
_start:
{
if (lean_obj_tag(v_x_3507_) == 4)
{
lean_object* v_declName_3509_; uint8_t v___x_3510_; 
v_declName_3509_ = lean_ctor_get(v_x_3507_, 0);
v___x_3510_ = lean_name_eq(v_declName_3509_, v_x_3508_);
return v___x_3510_;
}
else
{
uint8_t v___x_3511_; 
v___x_3511_ = 0;
return v___x_3511_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_isConstOf___boxed(lean_object* v_x_3512_, lean_object* v_x_3513_){
_start:
{
uint8_t v_res_3514_; lean_object* v_r_3515_; 
v_res_3514_ = l_Lean_Expr_isConstOf(v_x_3512_, v_x_3513_);
lean_dec(v_x_3513_);
lean_dec_ref(v_x_3512_);
v_r_3515_ = lean_box(v_res_3514_);
return v_r_3515_;
}
}
LEAN_EXPORT uint8_t l_Lean_Expr_isFVarOf(lean_object* v_x_3516_, lean_object* v_x_3517_){
_start:
{
if (lean_obj_tag(v_x_3516_) == 1)
{
lean_object* v_fvarId_3518_; uint8_t v___x_3519_; 
v_fvarId_3518_ = lean_ctor_get(v_x_3516_, 0);
v___x_3519_ = lean_name_eq(v_fvarId_3518_, v_x_3517_);
return v___x_3519_;
}
else
{
uint8_t v___x_3520_; 
v___x_3520_ = 0;
return v___x_3520_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_isFVarOf___boxed(lean_object* v_x_3521_, lean_object* v_x_3522_){
_start:
{
uint8_t v_res_3523_; lean_object* v_r_3524_; 
v_res_3523_ = l_Lean_Expr_isFVarOf(v_x_3521_, v_x_3522_);
lean_dec(v_x_3522_);
lean_dec_ref(v_x_3521_);
v_r_3524_ = lean_box(v_res_3523_);
return v_r_3524_;
}
}
LEAN_EXPORT uint8_t l_Lean_Expr_isForall(lean_object* v_x_3525_){
_start:
{
if (lean_obj_tag(v_x_3525_) == 7)
{
uint8_t v___x_3526_; 
v___x_3526_ = 1;
return v___x_3526_;
}
else
{
uint8_t v___x_3527_; 
v___x_3527_ = 0;
return v___x_3527_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_isForall___boxed(lean_object* v_x_3528_){
_start:
{
uint8_t v_res_3529_; lean_object* v_r_3530_; 
v_res_3529_ = l_Lean_Expr_isForall(v_x_3528_);
lean_dec_ref(v_x_3528_);
v_r_3530_ = lean_box(v_res_3529_);
return v_r_3530_;
}
}
LEAN_EXPORT uint8_t l_Lean_Expr_isLambda(lean_object* v_x_3531_){
_start:
{
if (lean_obj_tag(v_x_3531_) == 6)
{
uint8_t v___x_3532_; 
v___x_3532_ = 1;
return v___x_3532_;
}
else
{
uint8_t v___x_3533_; 
v___x_3533_ = 0;
return v___x_3533_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_isLambda___boxed(lean_object* v_x_3534_){
_start:
{
uint8_t v_res_3535_; lean_object* v_r_3536_; 
v_res_3535_ = l_Lean_Expr_isLambda(v_x_3534_);
lean_dec_ref(v_x_3534_);
v_r_3536_ = lean_box(v_res_3535_);
return v_r_3536_;
}
}
LEAN_EXPORT uint8_t l_Lean_Expr_isBinding(lean_object* v_x_3537_){
_start:
{
switch(lean_obj_tag(v_x_3537_))
{
case 6:
{
uint8_t v___x_3538_; 
v___x_3538_ = 1;
return v___x_3538_;
}
case 7:
{
uint8_t v___x_3539_; 
v___x_3539_ = 1;
return v___x_3539_;
}
default: 
{
uint8_t v___x_3540_; 
v___x_3540_ = 0;
return v___x_3540_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_isBinding___boxed(lean_object* v_x_3541_){
_start:
{
uint8_t v_res_3542_; lean_object* v_r_3543_; 
v_res_3542_ = l_Lean_Expr_isBinding(v_x_3541_);
lean_dec_ref(v_x_3541_);
v_r_3543_ = lean_box(v_res_3542_);
return v_r_3543_;
}
}
LEAN_EXPORT uint8_t l_Lean_Expr_isLet(lean_object* v_x_3544_){
_start:
{
if (lean_obj_tag(v_x_3544_) == 8)
{
uint8_t v___x_3545_; 
v___x_3545_ = 1;
return v___x_3545_;
}
else
{
uint8_t v___x_3546_; 
v___x_3546_ = 0;
return v___x_3546_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_isLet___boxed(lean_object* v_x_3547_){
_start:
{
uint8_t v_res_3548_; lean_object* v_r_3549_; 
v_res_3548_ = l_Lean_Expr_isLet(v_x_3547_);
lean_dec_ref(v_x_3547_);
v_r_3549_ = lean_box(v_res_3548_);
return v_r_3549_;
}
}
LEAN_EXPORT uint8_t l_Lean_Expr_isHave(lean_object* v_x_3550_){
_start:
{
if (lean_obj_tag(v_x_3550_) == 8)
{
uint8_t v_nondep_3551_; 
v_nondep_3551_ = lean_ctor_get_uint8(v_x_3550_, sizeof(void*)*4 + 8);
return v_nondep_3551_;
}
else
{
uint8_t v___x_3552_; 
v___x_3552_ = 0;
return v___x_3552_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_isHave___boxed(lean_object* v_x_3553_){
_start:
{
uint8_t v_res_3554_; lean_object* v_r_3555_; 
v_res_3554_ = l_Lean_Expr_isHave(v_x_3553_);
lean_dec_ref(v_x_3553_);
v_r_3555_ = lean_box(v_res_3554_);
return v_r_3555_;
}
}
LEAN_EXPORT uint8_t lean_expr_is_have(lean_object* v_a_3556_){
_start:
{
uint8_t v___x_3557_; 
v___x_3557_ = l_Lean_Expr_isHave(v_a_3556_);
lean_dec_ref(v_a_3556_);
return v___x_3557_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_isHaveEx___boxed(lean_object* v_a_3558_){
_start:
{
uint8_t v_res_3559_; lean_object* v_r_3560_; 
v_res_3559_ = lean_expr_is_have(v_a_3558_);
v_r_3560_ = lean_box(v_res_3559_);
return v_r_3560_;
}
}
LEAN_EXPORT uint8_t l_Lean_Expr_isMData(lean_object* v_x_3561_){
_start:
{
if (lean_obj_tag(v_x_3561_) == 10)
{
uint8_t v___x_3562_; 
v___x_3562_ = 1;
return v___x_3562_;
}
else
{
uint8_t v___x_3563_; 
v___x_3563_ = 0;
return v___x_3563_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_isMData___boxed(lean_object* v_x_3564_){
_start:
{
uint8_t v_res_3565_; lean_object* v_r_3566_; 
v_res_3565_ = l_Lean_Expr_isMData(v_x_3564_);
lean_dec_ref(v_x_3564_);
v_r_3566_ = lean_box(v_res_3565_);
return v_r_3566_;
}
}
LEAN_EXPORT uint8_t l_Lean_Expr_isLit(lean_object* v_x_3567_){
_start:
{
if (lean_obj_tag(v_x_3567_) == 9)
{
uint8_t v___x_3568_; 
v___x_3568_ = 1;
return v___x_3568_;
}
else
{
uint8_t v___x_3569_; 
v___x_3569_ = 0;
return v___x_3569_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_isLit___boxed(lean_object* v_x_3570_){
_start:
{
uint8_t v_res_3571_; lean_object* v_r_3572_; 
v_res_3571_ = l_Lean_Expr_isLit(v_x_3570_);
lean_dec_ref(v_x_3570_);
v_r_3572_ = lean_box(v_res_3571_);
return v_r_3572_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Expr_appFn_x21_spec__0(lean_object* v_msg_3573_){
_start:
{
lean_object* v___x_3574_; lean_object* v___x_3575_; 
v___x_3574_ = l_Lean_instInhabitedExpr;
v___x_3575_ = lean_panic_fn_borrowed(v___x_3574_, v_msg_3573_);
return v___x_3575_;
}
}
static lean_object* _init_l_Lean_Expr_appFn_x21___closed__3(void){
_start:
{
lean_object* v___x_3579_; lean_object* v___x_3580_; lean_object* v___x_3581_; lean_object* v___x_3582_; lean_object* v___x_3583_; lean_object* v___x_3584_; 
v___x_3579_ = ((lean_object*)(l_Lean_Expr_appFn_x21___closed__2));
v___x_3580_ = lean_unsigned_to_nat(15u);
v___x_3581_ = lean_unsigned_to_nat(974u);
v___x_3582_ = ((lean_object*)(l_Lean_Expr_appFn_x21___closed__1));
v___x_3583_ = ((lean_object*)(l_Lean_Expr_appFn_x21___closed__0));
v___x_3584_ = l_mkPanicMessageWithDecl(v___x_3583_, v___x_3582_, v___x_3581_, v___x_3580_, v___x_3579_);
return v___x_3584_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_appFn_x21(lean_object* v_x_3585_){
_start:
{
if (lean_obj_tag(v_x_3585_) == 5)
{
lean_object* v_fn_3586_; 
v_fn_3586_ = lean_ctor_get(v_x_3585_, 0);
lean_inc_ref(v_fn_3586_);
return v_fn_3586_;
}
else
{
lean_object* v___x_3587_; lean_object* v___x_3588_; 
v___x_3587_ = lean_obj_once(&l_Lean_Expr_appFn_x21___closed__3, &l_Lean_Expr_appFn_x21___closed__3_once, _init_l_Lean_Expr_appFn_x21___closed__3);
v___x_3588_ = l_panic___at___00Lean_Expr_appFn_x21_spec__0(v___x_3587_);
return v___x_3588_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_appFn_x21___boxed(lean_object* v_x_3589_){
_start:
{
lean_object* v_res_3590_; 
v_res_3590_ = l_Lean_Expr_appFn_x21(v_x_3589_);
lean_dec_ref(v_x_3589_);
return v_res_3590_;
}
}
static lean_object* _init_l_Lean_Expr_appArg_x21___closed__1(void){
_start:
{
lean_object* v___x_3592_; lean_object* v___x_3593_; lean_object* v___x_3594_; lean_object* v___x_3595_; lean_object* v___x_3596_; lean_object* v___x_3597_; 
v___x_3592_ = ((lean_object*)(l_Lean_Expr_appFn_x21___closed__2));
v___x_3593_ = lean_unsigned_to_nat(15u);
v___x_3594_ = lean_unsigned_to_nat(978u);
v___x_3595_ = ((lean_object*)(l_Lean_Expr_appArg_x21___closed__0));
v___x_3596_ = ((lean_object*)(l_Lean_Expr_appFn_x21___closed__0));
v___x_3597_ = l_mkPanicMessageWithDecl(v___x_3596_, v___x_3595_, v___x_3594_, v___x_3593_, v___x_3592_);
return v___x_3597_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_appArg_x21(lean_object* v_x_3598_){
_start:
{
if (lean_obj_tag(v_x_3598_) == 5)
{
lean_object* v_arg_3599_; 
v_arg_3599_ = lean_ctor_get(v_x_3598_, 1);
lean_inc_ref(v_arg_3599_);
return v_arg_3599_;
}
else
{
lean_object* v___x_3600_; lean_object* v___x_3601_; 
v___x_3600_ = lean_obj_once(&l_Lean_Expr_appArg_x21___closed__1, &l_Lean_Expr_appArg_x21___closed__1_once, _init_l_Lean_Expr_appArg_x21___closed__1);
v___x_3601_ = l_panic___at___00Lean_Expr_appFn_x21_spec__0(v___x_3600_);
return v___x_3601_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_appArg_x21___boxed(lean_object* v_x_3602_){
_start:
{
lean_object* v_res_3603_; 
v_res_3603_ = l_Lean_Expr_appArg_x21(v_x_3602_);
lean_dec_ref(v_x_3602_);
return v_res_3603_;
}
}
static lean_object* _init_l_Lean_Expr_appFn_x21_x27___closed__1(void){
_start:
{
lean_object* v___x_3605_; lean_object* v___x_3606_; lean_object* v___x_3607_; lean_object* v___x_3608_; lean_object* v___x_3609_; lean_object* v___x_3610_; 
v___x_3605_ = ((lean_object*)(l_Lean_Expr_appFn_x21___closed__2));
v___x_3606_ = lean_unsigned_to_nat(17u);
v___x_3607_ = lean_unsigned_to_nat(983u);
v___x_3608_ = ((lean_object*)(l_Lean_Expr_appFn_x21_x27___closed__0));
v___x_3609_ = ((lean_object*)(l_Lean_Expr_appFn_x21___closed__0));
v___x_3610_ = l_mkPanicMessageWithDecl(v___x_3609_, v___x_3608_, v___x_3607_, v___x_3606_, v___x_3605_);
return v___x_3610_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_appFn_x21_x27(lean_object* v_x_3611_){
_start:
{
switch(lean_obj_tag(v_x_3611_))
{
case 10:
{
lean_object* v_expr_3612_; 
v_expr_3612_ = lean_ctor_get(v_x_3611_, 1);
v_x_3611_ = v_expr_3612_;
goto _start;
}
case 5:
{
lean_object* v_fn_3614_; 
v_fn_3614_ = lean_ctor_get(v_x_3611_, 0);
lean_inc_ref(v_fn_3614_);
return v_fn_3614_;
}
default: 
{
lean_object* v___x_3615_; lean_object* v___x_3616_; 
v___x_3615_ = lean_obj_once(&l_Lean_Expr_appFn_x21_x27___closed__1, &l_Lean_Expr_appFn_x21_x27___closed__1_once, _init_l_Lean_Expr_appFn_x21_x27___closed__1);
v___x_3616_ = l_panic___at___00Lean_Expr_appFn_x21_spec__0(v___x_3615_);
return v___x_3616_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_appFn_x21_x27___boxed(lean_object* v_x_3617_){
_start:
{
lean_object* v_res_3618_; 
v_res_3618_ = l_Lean_Expr_appFn_x21_x27(v_x_3617_);
lean_dec_ref(v_x_3617_);
return v_res_3618_;
}
}
static lean_object* _init_l_Lean_Expr_appArg_x21_x27___closed__1(void){
_start:
{
lean_object* v___x_3620_; lean_object* v___x_3621_; lean_object* v___x_3622_; lean_object* v___x_3623_; lean_object* v___x_3624_; lean_object* v___x_3625_; 
v___x_3620_ = ((lean_object*)(l_Lean_Expr_appFn_x21___closed__2));
v___x_3621_ = lean_unsigned_to_nat(17u);
v___x_3622_ = lean_unsigned_to_nat(988u);
v___x_3623_ = ((lean_object*)(l_Lean_Expr_appArg_x21_x27___closed__0));
v___x_3624_ = ((lean_object*)(l_Lean_Expr_appFn_x21___closed__0));
v___x_3625_ = l_mkPanicMessageWithDecl(v___x_3624_, v___x_3623_, v___x_3622_, v___x_3621_, v___x_3620_);
return v___x_3625_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_appArg_x21_x27(lean_object* v_x_3626_){
_start:
{
switch(lean_obj_tag(v_x_3626_))
{
case 10:
{
lean_object* v_expr_3627_; 
v_expr_3627_ = lean_ctor_get(v_x_3626_, 1);
v_x_3626_ = v_expr_3627_;
goto _start;
}
case 5:
{
lean_object* v_arg_3629_; 
v_arg_3629_ = lean_ctor_get(v_x_3626_, 1);
lean_inc_ref(v_arg_3629_);
return v_arg_3629_;
}
default: 
{
lean_object* v___x_3630_; lean_object* v___x_3631_; 
v___x_3630_ = lean_obj_once(&l_Lean_Expr_appArg_x21_x27___closed__1, &l_Lean_Expr_appArg_x21_x27___closed__1_once, _init_l_Lean_Expr_appArg_x21_x27___closed__1);
v___x_3631_ = l_panic___at___00Lean_Expr_appFn_x21_spec__0(v___x_3630_);
return v___x_3631_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_appArg_x21_x27___boxed(lean_object* v_x_3632_){
_start:
{
lean_object* v_res_3633_; 
v_res_3633_ = l_Lean_Expr_appArg_x21_x27(v_x_3632_);
lean_dec_ref(v_x_3632_);
return v_res_3633_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_appArg___redArg(lean_object* v_e_3634_){
_start:
{
lean_object* v_arg_3635_; 
v_arg_3635_ = lean_ctor_get(v_e_3634_, 1);
lean_inc_ref(v_arg_3635_);
return v_arg_3635_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_appArg___redArg___boxed(lean_object* v_e_3636_){
_start:
{
lean_object* v_res_3637_; 
v_res_3637_ = l_Lean_Expr_appArg___redArg(v_e_3636_);
lean_dec_ref(v_e_3636_);
return v_res_3637_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_appArg(lean_object* v_e_3638_, lean_object* v_h_3639_){
_start:
{
lean_object* v_arg_3640_; 
v_arg_3640_ = lean_ctor_get(v_e_3638_, 1);
lean_inc_ref(v_arg_3640_);
return v_arg_3640_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_appArg___boxed(lean_object* v_e_3641_, lean_object* v_h_3642_){
_start:
{
lean_object* v_res_3643_; 
v_res_3643_ = l_Lean_Expr_appArg(v_e_3641_, v_h_3642_);
lean_dec_ref(v_e_3641_);
return v_res_3643_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_appFn___redArg(lean_object* v_e_3644_){
_start:
{
lean_object* v_fn_3645_; 
v_fn_3645_ = lean_ctor_get(v_e_3644_, 0);
lean_inc_ref(v_fn_3645_);
return v_fn_3645_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_appFn___redArg___boxed(lean_object* v_e_3646_){
_start:
{
lean_object* v_res_3647_; 
v_res_3647_ = l_Lean_Expr_appFn___redArg(v_e_3646_);
lean_dec_ref(v_e_3646_);
return v_res_3647_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_appFn(lean_object* v_e_3648_, lean_object* v_h_3649_){
_start:
{
lean_object* v_fn_3650_; 
v_fn_3650_ = lean_ctor_get(v_e_3648_, 0);
lean_inc_ref(v_fn_3650_);
return v_fn_3650_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_appFn___boxed(lean_object* v_e_3651_, lean_object* v_h_3652_){
_start:
{
lean_object* v_res_3653_; 
v_res_3653_ = l_Lean_Expr_appFn(v_e_3651_, v_h_3652_);
lean_dec_ref(v_e_3651_);
return v_res_3653_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Expr_sortLevel_x21_spec__0(lean_object* v_msg_3654_){
_start:
{
lean_object* v___x_3655_; lean_object* v___x_3656_; 
v___x_3655_ = lean_box(0);
v___x_3656_ = lean_panic_fn_borrowed(v___x_3655_, v_msg_3654_);
return v___x_3656_;
}
}
static lean_object* _init_l_Lean_Expr_sortLevel_x21___closed__2(void){
_start:
{
lean_object* v___x_3659_; lean_object* v___x_3660_; lean_object* v___x_3661_; lean_object* v___x_3662_; lean_object* v___x_3663_; lean_object* v___x_3664_; 
v___x_3659_ = ((lean_object*)(l_Lean_Expr_sortLevel_x21___closed__1));
v___x_3660_ = lean_unsigned_to_nat(14u);
v___x_3661_ = lean_unsigned_to_nat(1000u);
v___x_3662_ = ((lean_object*)(l_Lean_Expr_sortLevel_x21___closed__0));
v___x_3663_ = ((lean_object*)(l_Lean_Expr_appFn_x21___closed__0));
v___x_3664_ = l_mkPanicMessageWithDecl(v___x_3663_, v___x_3662_, v___x_3661_, v___x_3660_, v___x_3659_);
return v___x_3664_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_sortLevel_x21(lean_object* v_x_3665_){
_start:
{
if (lean_obj_tag(v_x_3665_) == 3)
{
lean_object* v_u_3666_; 
v_u_3666_ = lean_ctor_get(v_x_3665_, 0);
lean_inc(v_u_3666_);
return v_u_3666_;
}
else
{
lean_object* v___x_3667_; lean_object* v___x_3668_; 
v___x_3667_ = lean_obj_once(&l_Lean_Expr_sortLevel_x21___closed__2, &l_Lean_Expr_sortLevel_x21___closed__2_once, _init_l_Lean_Expr_sortLevel_x21___closed__2);
v___x_3668_ = l_panic___at___00Lean_Expr_sortLevel_x21_spec__0(v___x_3667_);
return v___x_3668_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_sortLevel_x21___boxed(lean_object* v_x_3669_){
_start:
{
lean_object* v_res_3670_; 
v_res_3670_ = l_Lean_Expr_sortLevel_x21(v_x_3669_);
lean_dec_ref(v_x_3669_);
return v_res_3670_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Expr_litValue_x21_spec__0(lean_object* v_msg_3671_){
_start:
{
lean_object* v___x_3672_; lean_object* v___x_3673_; 
v___x_3672_ = ((lean_object*)(l_Lean_instInhabitedLiteral_default));
v___x_3673_ = lean_panic_fn_borrowed(v___x_3672_, v_msg_3671_);
return v___x_3673_;
}
}
static lean_object* _init_l_Lean_Expr_litValue_x21___closed__2(void){
_start:
{
lean_object* v___x_3676_; lean_object* v___x_3677_; lean_object* v___x_3678_; lean_object* v___x_3679_; lean_object* v___x_3680_; lean_object* v___x_3681_; 
v___x_3676_ = ((lean_object*)(l_Lean_Expr_litValue_x21___closed__1));
v___x_3677_ = lean_unsigned_to_nat(13u);
v___x_3678_ = lean_unsigned_to_nat(1004u);
v___x_3679_ = ((lean_object*)(l_Lean_Expr_litValue_x21___closed__0));
v___x_3680_ = ((lean_object*)(l_Lean_Expr_appFn_x21___closed__0));
v___x_3681_ = l_mkPanicMessageWithDecl(v___x_3680_, v___x_3679_, v___x_3678_, v___x_3677_, v___x_3676_);
return v___x_3681_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_litValue_x21(lean_object* v_x_3682_){
_start:
{
if (lean_obj_tag(v_x_3682_) == 9)
{
lean_object* v_a_3683_; 
v_a_3683_ = lean_ctor_get(v_x_3682_, 0);
lean_inc_ref(v_a_3683_);
return v_a_3683_;
}
else
{
lean_object* v___x_3684_; lean_object* v___x_3685_; 
v___x_3684_ = lean_obj_once(&l_Lean_Expr_litValue_x21___closed__2, &l_Lean_Expr_litValue_x21___closed__2_once, _init_l_Lean_Expr_litValue_x21___closed__2);
v___x_3685_ = l_panic___at___00Lean_Expr_litValue_x21_spec__0(v___x_3684_);
return v___x_3685_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_litValue_x21___boxed(lean_object* v_x_3686_){
_start:
{
lean_object* v_res_3687_; 
v_res_3687_ = l_Lean_Expr_litValue_x21(v_x_3686_);
lean_dec_ref(v_x_3686_);
return v_res_3687_;
}
}
LEAN_EXPORT uint8_t l_Lean_Expr_isRawNatLit(lean_object* v_x_3688_){
_start:
{
if (lean_obj_tag(v_x_3688_) == 9)
{
lean_object* v_a_3689_; 
v_a_3689_ = lean_ctor_get(v_x_3688_, 0);
if (lean_obj_tag(v_a_3689_) == 0)
{
uint8_t v___x_3690_; 
v___x_3690_ = 1;
return v___x_3690_;
}
else
{
uint8_t v___x_3691_; 
v___x_3691_ = 0;
return v___x_3691_;
}
}
else
{
uint8_t v___x_3692_; 
v___x_3692_ = 0;
return v___x_3692_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_isRawNatLit___boxed(lean_object* v_x_3693_){
_start:
{
uint8_t v_res_3694_; lean_object* v_r_3695_; 
v_res_3694_ = l_Lean_Expr_isRawNatLit(v_x_3693_);
lean_dec_ref(v_x_3693_);
v_r_3695_ = lean_box(v_res_3694_);
return v_r_3695_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_rawNatLit_x3f(lean_object* v_x_3696_){
_start:
{
if (lean_obj_tag(v_x_3696_) == 9)
{
lean_object* v_a_3697_; 
v_a_3697_ = lean_ctor_get(v_x_3696_, 0);
lean_inc_ref(v_a_3697_);
lean_dec_ref_known(v_x_3696_, 1);
if (lean_obj_tag(v_a_3697_) == 0)
{
lean_object* v_val_3698_; lean_object* v___x_3700_; uint8_t v_isShared_3701_; uint8_t v_isSharedCheck_3705_; 
v_val_3698_ = lean_ctor_get(v_a_3697_, 0);
v_isSharedCheck_3705_ = !lean_is_exclusive(v_a_3697_);
if (v_isSharedCheck_3705_ == 0)
{
v___x_3700_ = v_a_3697_;
v_isShared_3701_ = v_isSharedCheck_3705_;
goto v_resetjp_3699_;
}
else
{
lean_inc(v_val_3698_);
lean_dec(v_a_3697_);
v___x_3700_ = lean_box(0);
v_isShared_3701_ = v_isSharedCheck_3705_;
goto v_resetjp_3699_;
}
v_resetjp_3699_:
{
lean_object* v___x_3703_; 
if (v_isShared_3701_ == 0)
{
lean_ctor_set_tag(v___x_3700_, 1);
v___x_3703_ = v___x_3700_;
goto v_reusejp_3702_;
}
else
{
lean_object* v_reuseFailAlloc_3704_; 
v_reuseFailAlloc_3704_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3704_, 0, v_val_3698_);
v___x_3703_ = v_reuseFailAlloc_3704_;
goto v_reusejp_3702_;
}
v_reusejp_3702_:
{
return v___x_3703_;
}
}
}
else
{
lean_object* v___x_3706_; 
lean_dec_ref(v_a_3697_);
v___x_3706_ = lean_box(0);
return v___x_3706_;
}
}
else
{
lean_object* v___x_3707_; 
lean_dec_ref(v_x_3696_);
v___x_3707_ = lean_box(0);
return v___x_3707_;
}
}
}
LEAN_EXPORT uint8_t l_Lean_Expr_isStringLit(lean_object* v_x_3708_){
_start:
{
if (lean_obj_tag(v_x_3708_) == 9)
{
lean_object* v_a_3709_; 
v_a_3709_ = lean_ctor_get(v_x_3708_, 0);
if (lean_obj_tag(v_a_3709_) == 1)
{
uint8_t v___x_3710_; 
v___x_3710_ = 1;
return v___x_3710_;
}
else
{
uint8_t v___x_3711_; 
v___x_3711_ = 0;
return v___x_3711_;
}
}
else
{
uint8_t v___x_3712_; 
v___x_3712_ = 0;
return v___x_3712_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_isStringLit___boxed(lean_object* v_x_3713_){
_start:
{
uint8_t v_res_3714_; lean_object* v_r_3715_; 
v_res_3714_ = l_Lean_Expr_isStringLit(v_x_3713_);
lean_dec_ref(v_x_3713_);
v_r_3715_ = lean_box(v_res_3714_);
return v_r_3715_;
}
}
LEAN_EXPORT uint8_t l_Lean_Expr_isCharLit(lean_object* v_x_3720_){
_start:
{
if (lean_obj_tag(v_x_3720_) == 5)
{
lean_object* v_fn_3721_; 
v_fn_3721_ = lean_ctor_get(v_x_3720_, 0);
if (lean_obj_tag(v_fn_3721_) == 4)
{
lean_object* v_arg_3722_; lean_object* v_declName_3723_; lean_object* v___x_3724_; uint8_t v___x_3725_; 
v_arg_3722_ = lean_ctor_get(v_x_3720_, 1);
v_declName_3723_ = lean_ctor_get(v_fn_3721_, 0);
v___x_3724_ = ((lean_object*)(l_Lean_Expr_isCharLit___closed__1));
v___x_3725_ = lean_name_eq(v_declName_3723_, v___x_3724_);
if (v___x_3725_ == 0)
{
return v___x_3725_;
}
else
{
uint8_t v___x_3726_; 
v___x_3726_ = l_Lean_Expr_isRawNatLit(v_arg_3722_);
return v___x_3726_;
}
}
else
{
uint8_t v___x_3727_; 
v___x_3727_ = 0;
return v___x_3727_;
}
}
else
{
uint8_t v___x_3728_; 
v___x_3728_ = 0;
return v___x_3728_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_isCharLit___boxed(lean_object* v_x_3729_){
_start:
{
uint8_t v_res_3730_; lean_object* v_r_3731_; 
v_res_3730_ = l_Lean_Expr_isCharLit(v_x_3729_);
lean_dec_ref(v_x_3729_);
v_r_3731_ = lean_box(v_res_3730_);
return v_r_3731_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Expr_constName_x21_spec__0(lean_object* v_msg_3732_){
_start:
{
lean_object* v___x_3733_; lean_object* v___x_3734_; 
v___x_3733_ = lean_box(0);
v___x_3734_ = lean_panic_fn_borrowed(v___x_3733_, v_msg_3732_);
return v___x_3734_;
}
}
static lean_object* _init_l_Lean_Expr_constName_x21___closed__2(void){
_start:
{
lean_object* v___x_3737_; lean_object* v___x_3738_; lean_object* v___x_3739_; lean_object* v___x_3740_; lean_object* v___x_3741_; lean_object* v___x_3742_; 
v___x_3737_ = ((lean_object*)(l_Lean_Expr_constName_x21___closed__1));
v___x_3738_ = lean_unsigned_to_nat(17u);
v___x_3739_ = lean_unsigned_to_nat(1028u);
v___x_3740_ = ((lean_object*)(l_Lean_Expr_constName_x21___closed__0));
v___x_3741_ = ((lean_object*)(l_Lean_Expr_appFn_x21___closed__0));
v___x_3742_ = l_mkPanicMessageWithDecl(v___x_3741_, v___x_3740_, v___x_3739_, v___x_3738_, v___x_3737_);
return v___x_3742_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_constName_x21(lean_object* v_x_3743_){
_start:
{
if (lean_obj_tag(v_x_3743_) == 4)
{
lean_object* v_declName_3744_; 
v_declName_3744_ = lean_ctor_get(v_x_3743_, 0);
lean_inc(v_declName_3744_);
return v_declName_3744_;
}
else
{
lean_object* v___x_3745_; lean_object* v___x_3746_; 
v___x_3745_ = lean_obj_once(&l_Lean_Expr_constName_x21___closed__2, &l_Lean_Expr_constName_x21___closed__2_once, _init_l_Lean_Expr_constName_x21___closed__2);
v___x_3746_ = l_panic___at___00Lean_Expr_constName_x21_spec__0(v___x_3745_);
return v___x_3746_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_constName_x21___boxed(lean_object* v_x_3747_){
_start:
{
lean_object* v_res_3748_; 
v_res_3748_ = l_Lean_Expr_constName_x21(v_x_3747_);
lean_dec_ref(v_x_3747_);
return v_res_3748_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_constName_x3f(lean_object* v_x_3749_){
_start:
{
if (lean_obj_tag(v_x_3749_) == 4)
{
lean_object* v_declName_3750_; lean_object* v___x_3751_; 
v_declName_3750_ = lean_ctor_get(v_x_3749_, 0);
lean_inc(v_declName_3750_);
v___x_3751_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3751_, 0, v_declName_3750_);
return v___x_3751_;
}
else
{
lean_object* v___x_3752_; 
v___x_3752_ = lean_box(0);
return v___x_3752_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_constName_x3f___boxed(lean_object* v_x_3753_){
_start:
{
lean_object* v_res_3754_; 
v_res_3754_ = l_Lean_Expr_constName_x3f(v_x_3753_);
lean_dec_ref(v_x_3753_);
return v_res_3754_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_constName(lean_object* v_e_3755_){
_start:
{
lean_object* v___x_3756_; 
v___x_3756_ = l_Lean_Expr_constName_x3f(v_e_3755_);
if (lean_obj_tag(v___x_3756_) == 0)
{
lean_object* v___x_3757_; 
v___x_3757_ = lean_box(0);
return v___x_3757_;
}
else
{
lean_object* v_val_3758_; 
v_val_3758_ = lean_ctor_get(v___x_3756_, 0);
lean_inc(v_val_3758_);
lean_dec_ref_known(v___x_3756_, 1);
return v_val_3758_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_constName___boxed(lean_object* v_e_3759_){
_start:
{
lean_object* v_res_3760_; 
v_res_3760_ = l_Lean_Expr_constName(v_e_3759_);
lean_dec_ref(v_e_3759_);
return v_res_3760_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Expr_constLevels_x21_spec__0(lean_object* v_msg_3761_){
_start:
{
lean_object* v___x_3762_; lean_object* v___x_3763_; 
v___x_3762_ = lean_box(0);
v___x_3763_ = lean_panic_fn_borrowed(v___x_3762_, v_msg_3761_);
return v___x_3763_;
}
}
static lean_object* _init_l_Lean_Expr_constLevels_x21___closed__1(void){
_start:
{
lean_object* v___x_3765_; lean_object* v___x_3766_; lean_object* v___x_3767_; lean_object* v___x_3768_; lean_object* v___x_3769_; lean_object* v___x_3770_; 
v___x_3765_ = ((lean_object*)(l_Lean_Expr_constName_x21___closed__1));
v___x_3766_ = lean_unsigned_to_nat(18u);
v___x_3767_ = lean_unsigned_to_nat(1048u);
v___x_3768_ = ((lean_object*)(l_Lean_Expr_constLevels_x21___closed__0));
v___x_3769_ = ((lean_object*)(l_Lean_Expr_appFn_x21___closed__0));
v___x_3770_ = l_mkPanicMessageWithDecl(v___x_3769_, v___x_3768_, v___x_3767_, v___x_3766_, v___x_3765_);
return v___x_3770_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_constLevels_x21(lean_object* v_x_3771_){
_start:
{
if (lean_obj_tag(v_x_3771_) == 4)
{
lean_object* v_us_3772_; 
v_us_3772_ = lean_ctor_get(v_x_3771_, 1);
lean_inc(v_us_3772_);
return v_us_3772_;
}
else
{
lean_object* v___x_3773_; lean_object* v___x_3774_; 
v___x_3773_ = lean_obj_once(&l_Lean_Expr_constLevels_x21___closed__1, &l_Lean_Expr_constLevels_x21___closed__1_once, _init_l_Lean_Expr_constLevels_x21___closed__1);
v___x_3774_ = l_panic___at___00Lean_Expr_constLevels_x21_spec__0(v___x_3773_);
return v___x_3774_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_constLevels_x21___boxed(lean_object* v_x_3775_){
_start:
{
lean_object* v_res_3776_; 
v_res_3776_ = l_Lean_Expr_constLevels_x21(v_x_3775_);
lean_dec_ref(v_x_3775_);
return v_res_3776_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Expr_bvarIdx_x21_spec__0(lean_object* v_msg_3777_){
_start:
{
lean_object* v___x_3778_; lean_object* v___x_3779_; 
v___x_3778_ = lean_unsigned_to_nat(0u);
v___x_3779_ = lean_panic_fn_borrowed(v___x_3778_, v_msg_3777_);
return v___x_3779_;
}
}
static lean_object* _init_l_Lean_Expr_bvarIdx_x21___closed__2(void){
_start:
{
lean_object* v___x_3782_; lean_object* v___x_3783_; lean_object* v___x_3784_; lean_object* v___x_3785_; lean_object* v___x_3786_; lean_object* v___x_3787_; 
v___x_3782_ = ((lean_object*)(l_Lean_Expr_bvarIdx_x21___closed__1));
v___x_3783_ = lean_unsigned_to_nat(16u);
v___x_3784_ = lean_unsigned_to_nat(1052u);
v___x_3785_ = ((lean_object*)(l_Lean_Expr_bvarIdx_x21___closed__0));
v___x_3786_ = ((lean_object*)(l_Lean_Expr_appFn_x21___closed__0));
v___x_3787_ = l_mkPanicMessageWithDecl(v___x_3786_, v___x_3785_, v___x_3784_, v___x_3783_, v___x_3782_);
return v___x_3787_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_bvarIdx_x21(lean_object* v_x_3788_){
_start:
{
if (lean_obj_tag(v_x_3788_) == 0)
{
lean_object* v_deBruijnIndex_3789_; 
v_deBruijnIndex_3789_ = lean_ctor_get(v_x_3788_, 0);
lean_inc(v_deBruijnIndex_3789_);
return v_deBruijnIndex_3789_;
}
else
{
lean_object* v___x_3790_; lean_object* v___x_3791_; 
v___x_3790_ = lean_obj_once(&l_Lean_Expr_bvarIdx_x21___closed__2, &l_Lean_Expr_bvarIdx_x21___closed__2_once, _init_l_Lean_Expr_bvarIdx_x21___closed__2);
v___x_3791_ = l_panic___at___00Lean_Expr_bvarIdx_x21_spec__0(v___x_3790_);
return v___x_3791_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_bvarIdx_x21___boxed(lean_object* v_x_3792_){
_start:
{
lean_object* v_res_3793_; 
v_res_3793_ = l_Lean_Expr_bvarIdx_x21(v_x_3792_);
lean_dec_ref(v_x_3792_);
return v_res_3793_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Expr_fvarId_x21_spec__0(lean_object* v_msg_3794_){
_start:
{
lean_object* v___x_3795_; lean_object* v___x_3796_; 
v___x_3795_ = lean_box(0);
v___x_3796_ = lean_panic_fn_borrowed(v___x_3795_, v_msg_3794_);
return v___x_3796_;
}
}
static lean_object* _init_l_Lean_Expr_fvarId_x21___closed__2(void){
_start:
{
lean_object* v___x_3799_; lean_object* v___x_3800_; lean_object* v___x_3801_; lean_object* v___x_3802_; lean_object* v___x_3803_; lean_object* v___x_3804_; 
v___x_3799_ = ((lean_object*)(l_Lean_Expr_fvarId_x21___closed__1));
v___x_3800_ = lean_unsigned_to_nat(14u);
v___x_3801_ = lean_unsigned_to_nat(1056u);
v___x_3802_ = ((lean_object*)(l_Lean_Expr_fvarId_x21___closed__0));
v___x_3803_ = ((lean_object*)(l_Lean_Expr_appFn_x21___closed__0));
v___x_3804_ = l_mkPanicMessageWithDecl(v___x_3803_, v___x_3802_, v___x_3801_, v___x_3800_, v___x_3799_);
return v___x_3804_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_fvarId_x21(lean_object* v_x_3805_){
_start:
{
if (lean_obj_tag(v_x_3805_) == 1)
{
lean_object* v_fvarId_3806_; 
v_fvarId_3806_ = lean_ctor_get(v_x_3805_, 0);
lean_inc(v_fvarId_3806_);
return v_fvarId_3806_;
}
else
{
lean_object* v___x_3807_; lean_object* v___x_3808_; 
v___x_3807_ = lean_obj_once(&l_Lean_Expr_fvarId_x21___closed__2, &l_Lean_Expr_fvarId_x21___closed__2_once, _init_l_Lean_Expr_fvarId_x21___closed__2);
v___x_3808_ = l_panic___at___00Lean_Expr_fvarId_x21_spec__0(v___x_3807_);
return v___x_3808_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_fvarId_x21___boxed(lean_object* v_x_3809_){
_start:
{
lean_object* v_res_3810_; 
v_res_3810_ = l_Lean_Expr_fvarId_x21(v_x_3809_);
lean_dec_ref(v_x_3809_);
return v_res_3810_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_fvarId_x3f(lean_object* v_x_3811_){
_start:
{
if (lean_obj_tag(v_x_3811_) == 1)
{
lean_object* v_fvarId_3812_; lean_object* v___x_3813_; 
v_fvarId_3812_ = lean_ctor_get(v_x_3811_, 0);
lean_inc(v_fvarId_3812_);
v___x_3813_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3813_, 0, v_fvarId_3812_);
return v___x_3813_;
}
else
{
lean_object* v___x_3814_; 
v___x_3814_ = lean_box(0);
return v___x_3814_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_fvarId_x3f___boxed(lean_object* v_x_3815_){
_start:
{
lean_object* v_res_3816_; 
v_res_3816_ = l_Lean_Expr_fvarId_x3f(v_x_3815_);
lean_dec_ref(v_x_3815_);
return v_res_3816_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Expr_mvarId_x21_spec__0(lean_object* v_msg_3817_){
_start:
{
lean_object* v___x_3818_; lean_object* v___x_3819_; 
v___x_3818_ = lean_box(0);
v___x_3819_ = lean_panic_fn_borrowed(v___x_3818_, v_msg_3817_);
return v___x_3819_;
}
}
static lean_object* _init_l_Lean_Expr_mvarId_x21___closed__2(void){
_start:
{
lean_object* v___x_3822_; lean_object* v___x_3823_; lean_object* v___x_3824_; lean_object* v___x_3825_; lean_object* v___x_3826_; lean_object* v___x_3827_; 
v___x_3822_ = ((lean_object*)(l_Lean_Expr_mvarId_x21___closed__1));
v___x_3823_ = lean_unsigned_to_nat(14u);
v___x_3824_ = lean_unsigned_to_nat(1064u);
v___x_3825_ = ((lean_object*)(l_Lean_Expr_mvarId_x21___closed__0));
v___x_3826_ = ((lean_object*)(l_Lean_Expr_appFn_x21___closed__0));
v___x_3827_ = l_mkPanicMessageWithDecl(v___x_3826_, v___x_3825_, v___x_3824_, v___x_3823_, v___x_3822_);
return v___x_3827_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_mvarId_x21(lean_object* v_x_3828_){
_start:
{
if (lean_obj_tag(v_x_3828_) == 2)
{
lean_object* v_mvarId_3829_; 
v_mvarId_3829_ = lean_ctor_get(v_x_3828_, 0);
lean_inc(v_mvarId_3829_);
return v_mvarId_3829_;
}
else
{
lean_object* v___x_3830_; lean_object* v___x_3831_; 
v___x_3830_ = lean_obj_once(&l_Lean_Expr_mvarId_x21___closed__2, &l_Lean_Expr_mvarId_x21___closed__2_once, _init_l_Lean_Expr_mvarId_x21___closed__2);
v___x_3831_ = l_panic___at___00Lean_Expr_mvarId_x21_spec__0(v___x_3830_);
return v___x_3831_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_mvarId_x21___boxed(lean_object* v_x_3832_){
_start:
{
lean_object* v_res_3833_; 
v_res_3833_ = l_Lean_Expr_mvarId_x21(v_x_3832_);
lean_dec_ref(v_x_3832_);
return v_res_3833_;
}
}
static lean_object* _init_l_Lean_Expr_bindingName_x21___closed__2(void){
_start:
{
lean_object* v___x_3836_; lean_object* v___x_3837_; lean_object* v___x_3838_; lean_object* v___x_3839_; lean_object* v___x_3840_; lean_object* v___x_3841_; 
v___x_3836_ = ((lean_object*)(l_Lean_Expr_bindingName_x21___closed__1));
v___x_3837_ = lean_unsigned_to_nat(23u);
v___x_3838_ = lean_unsigned_to_nat(1069u);
v___x_3839_ = ((lean_object*)(l_Lean_Expr_bindingName_x21___closed__0));
v___x_3840_ = ((lean_object*)(l_Lean_Expr_appFn_x21___closed__0));
v___x_3841_ = l_mkPanicMessageWithDecl(v___x_3840_, v___x_3839_, v___x_3838_, v___x_3837_, v___x_3836_);
return v___x_3841_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_bindingName_x21(lean_object* v_x_3842_){
_start:
{
switch(lean_obj_tag(v_x_3842_))
{
case 7:
{
lean_object* v_binderName_3843_; 
v_binderName_3843_ = lean_ctor_get(v_x_3842_, 0);
lean_inc(v_binderName_3843_);
return v_binderName_3843_;
}
case 6:
{
lean_object* v_binderName_3844_; 
v_binderName_3844_ = lean_ctor_get(v_x_3842_, 0);
lean_inc(v_binderName_3844_);
return v_binderName_3844_;
}
default: 
{
lean_object* v___x_3845_; lean_object* v___x_3846_; 
v___x_3845_ = lean_obj_once(&l_Lean_Expr_bindingName_x21___closed__2, &l_Lean_Expr_bindingName_x21___closed__2_once, _init_l_Lean_Expr_bindingName_x21___closed__2);
v___x_3846_ = l_panic___at___00Lean_Expr_constName_x21_spec__0(v___x_3845_);
return v___x_3846_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_bindingName_x21___boxed(lean_object* v_x_3847_){
_start:
{
lean_object* v_res_3848_; 
v_res_3848_ = l_Lean_Expr_bindingName_x21(v_x_3847_);
lean_dec_ref(v_x_3847_);
return v_res_3848_;
}
}
static lean_object* _init_l_Lean_Expr_bindingDomain_x21___closed__1(void){
_start:
{
lean_object* v___x_3850_; lean_object* v___x_3851_; lean_object* v___x_3852_; lean_object* v___x_3853_; lean_object* v___x_3854_; lean_object* v___x_3855_; 
v___x_3850_ = ((lean_object*)(l_Lean_Expr_bindingName_x21___closed__1));
v___x_3851_ = lean_unsigned_to_nat(23u);
v___x_3852_ = lean_unsigned_to_nat(1074u);
v___x_3853_ = ((lean_object*)(l_Lean_Expr_bindingDomain_x21___closed__0));
v___x_3854_ = ((lean_object*)(l_Lean_Expr_appFn_x21___closed__0));
v___x_3855_ = l_mkPanicMessageWithDecl(v___x_3854_, v___x_3853_, v___x_3852_, v___x_3851_, v___x_3850_);
return v___x_3855_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_bindingDomain_x21(lean_object* v_x_3856_){
_start:
{
switch(lean_obj_tag(v_x_3856_))
{
case 7:
{
lean_object* v_binderType_3857_; 
v_binderType_3857_ = lean_ctor_get(v_x_3856_, 1);
lean_inc_ref(v_binderType_3857_);
return v_binderType_3857_;
}
case 6:
{
lean_object* v_binderType_3858_; 
v_binderType_3858_ = lean_ctor_get(v_x_3856_, 1);
lean_inc_ref(v_binderType_3858_);
return v_binderType_3858_;
}
default: 
{
lean_object* v___x_3859_; lean_object* v___x_3860_; 
v___x_3859_ = lean_obj_once(&l_Lean_Expr_bindingDomain_x21___closed__1, &l_Lean_Expr_bindingDomain_x21___closed__1_once, _init_l_Lean_Expr_bindingDomain_x21___closed__1);
v___x_3860_ = l_panic___at___00Lean_Expr_appFn_x21_spec__0(v___x_3859_);
return v___x_3860_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_bindingDomain_x21___boxed(lean_object* v_x_3861_){
_start:
{
lean_object* v_res_3862_; 
v_res_3862_ = l_Lean_Expr_bindingDomain_x21(v_x_3861_);
lean_dec_ref(v_x_3861_);
return v_res_3862_;
}
}
static lean_object* _init_l_Lean_Expr_bindingBody_x21___closed__1(void){
_start:
{
lean_object* v___x_3864_; lean_object* v___x_3865_; lean_object* v___x_3866_; lean_object* v___x_3867_; lean_object* v___x_3868_; lean_object* v___x_3869_; 
v___x_3864_ = ((lean_object*)(l_Lean_Expr_bindingName_x21___closed__1));
v___x_3865_ = lean_unsigned_to_nat(23u);
v___x_3866_ = lean_unsigned_to_nat(1079u);
v___x_3867_ = ((lean_object*)(l_Lean_Expr_bindingBody_x21___closed__0));
v___x_3868_ = ((lean_object*)(l_Lean_Expr_appFn_x21___closed__0));
v___x_3869_ = l_mkPanicMessageWithDecl(v___x_3868_, v___x_3867_, v___x_3866_, v___x_3865_, v___x_3864_);
return v___x_3869_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_bindingBody_x21(lean_object* v_x_3870_){
_start:
{
switch(lean_obj_tag(v_x_3870_))
{
case 7:
{
lean_object* v_body_3871_; 
v_body_3871_ = lean_ctor_get(v_x_3870_, 2);
lean_inc_ref(v_body_3871_);
return v_body_3871_;
}
case 6:
{
lean_object* v_body_3872_; 
v_body_3872_ = lean_ctor_get(v_x_3870_, 2);
lean_inc_ref(v_body_3872_);
return v_body_3872_;
}
default: 
{
lean_object* v___x_3873_; lean_object* v___x_3874_; 
v___x_3873_ = lean_obj_once(&l_Lean_Expr_bindingBody_x21___closed__1, &l_Lean_Expr_bindingBody_x21___closed__1_once, _init_l_Lean_Expr_bindingBody_x21___closed__1);
v___x_3874_ = l_panic___at___00Lean_Expr_appFn_x21_spec__0(v___x_3873_);
return v___x_3874_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_bindingBody_x21___boxed(lean_object* v_x_3875_){
_start:
{
lean_object* v_res_3876_; 
v_res_3876_ = l_Lean_Expr_bindingBody_x21(v_x_3875_);
lean_dec_ref(v_x_3875_);
return v_res_3876_;
}
}
LEAN_EXPORT uint8_t l_panic___at___00Lean_Expr_bindingInfo_x21_spec__0(lean_object* v_msg_3877_){
_start:
{
uint8_t v___x_3878_; lean_object* v___x_3879_; lean_object* v___x_3880_; uint8_t v___x_3881_; 
v___x_3878_ = 0;
v___x_3879_ = lean_box(v___x_3878_);
v___x_3880_ = lean_panic_fn_borrowed(v___x_3879_, v_msg_3877_);
lean_dec(v___x_3879_);
v___x_3881_ = lean_unbox(v___x_3880_);
lean_dec(v___x_3880_);
return v___x_3881_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Expr_bindingInfo_x21_spec__0___boxed(lean_object* v_msg_3882_){
_start:
{
uint8_t v_res_3883_; lean_object* v_r_3884_; 
v_res_3883_ = l_panic___at___00Lean_Expr_bindingInfo_x21_spec__0(v_msg_3882_);
v_r_3884_ = lean_box(v_res_3883_);
return v_r_3884_;
}
}
static lean_object* _init_l_Lean_Expr_bindingInfo_x21___closed__1(void){
_start:
{
lean_object* v___x_3886_; lean_object* v___x_3887_; lean_object* v___x_3888_; lean_object* v___x_3889_; lean_object* v___x_3890_; lean_object* v___x_3891_; 
v___x_3886_ = ((lean_object*)(l_Lean_Expr_bindingName_x21___closed__1));
v___x_3887_ = lean_unsigned_to_nat(24u);
v___x_3888_ = lean_unsigned_to_nat(1084u);
v___x_3889_ = ((lean_object*)(l_Lean_Expr_bindingInfo_x21___closed__0));
v___x_3890_ = ((lean_object*)(l_Lean_Expr_appFn_x21___closed__0));
v___x_3891_ = l_mkPanicMessageWithDecl(v___x_3890_, v___x_3889_, v___x_3888_, v___x_3887_, v___x_3886_);
return v___x_3891_;
}
}
LEAN_EXPORT uint8_t l_Lean_Expr_bindingInfo_x21(lean_object* v_x_3892_){
_start:
{
switch(lean_obj_tag(v_x_3892_))
{
case 7:
{
uint8_t v_binderInfo_3893_; 
v_binderInfo_3893_ = lean_ctor_get_uint8(v_x_3892_, sizeof(void*)*3 + 8);
return v_binderInfo_3893_;
}
case 6:
{
uint8_t v_binderInfo_3894_; 
v_binderInfo_3894_ = lean_ctor_get_uint8(v_x_3892_, sizeof(void*)*3 + 8);
return v_binderInfo_3894_;
}
default: 
{
lean_object* v___x_3895_; uint8_t v___x_3896_; 
v___x_3895_ = lean_obj_once(&l_Lean_Expr_bindingInfo_x21___closed__1, &l_Lean_Expr_bindingInfo_x21___closed__1_once, _init_l_Lean_Expr_bindingInfo_x21___closed__1);
v___x_3896_ = l_panic___at___00Lean_Expr_bindingInfo_x21_spec__0(v___x_3895_);
return v___x_3896_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_bindingInfo_x21___boxed(lean_object* v_x_3897_){
_start:
{
uint8_t v_res_3898_; lean_object* v_r_3899_; 
v_res_3898_ = l_Lean_Expr_bindingInfo_x21(v_x_3897_);
lean_dec_ref(v_x_3897_);
v_r_3899_ = lean_box(v_res_3898_);
return v_r_3899_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_forallName___redArg(lean_object* v_x_3900_){
_start:
{
lean_object* v_binderName_3901_; 
v_binderName_3901_ = lean_ctor_get(v_x_3900_, 0);
lean_inc(v_binderName_3901_);
return v_binderName_3901_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_forallName___redArg___boxed(lean_object* v_x_3902_){
_start:
{
lean_object* v_res_3903_; 
v_res_3903_ = l_Lean_Expr_forallName___redArg(v_x_3902_);
lean_dec_ref(v_x_3902_);
return v_res_3903_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_forallName(lean_object* v_x_3904_, lean_object* v_x_3905_){
_start:
{
lean_object* v_binderName_3906_; 
v_binderName_3906_ = lean_ctor_get(v_x_3904_, 0);
lean_inc(v_binderName_3906_);
return v_binderName_3906_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_forallName___boxed(lean_object* v_x_3907_, lean_object* v_x_3908_){
_start:
{
lean_object* v_res_3909_; 
v_res_3909_ = l_Lean_Expr_forallName(v_x_3907_, v_x_3908_);
lean_dec_ref(v_x_3907_);
return v_res_3909_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_forallDomain___redArg(lean_object* v_x_3910_){
_start:
{
lean_object* v_binderType_3911_; 
v_binderType_3911_ = lean_ctor_get(v_x_3910_, 1);
lean_inc_ref(v_binderType_3911_);
return v_binderType_3911_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_forallDomain___redArg___boxed(lean_object* v_x_3912_){
_start:
{
lean_object* v_res_3913_; 
v_res_3913_ = l_Lean_Expr_forallDomain___redArg(v_x_3912_);
lean_dec_ref(v_x_3912_);
return v_res_3913_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_forallDomain(lean_object* v_x_3914_, lean_object* v_x_3915_){
_start:
{
lean_object* v_binderType_3916_; 
v_binderType_3916_ = lean_ctor_get(v_x_3914_, 1);
lean_inc_ref(v_binderType_3916_);
return v_binderType_3916_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_forallDomain___boxed(lean_object* v_x_3917_, lean_object* v_x_3918_){
_start:
{
lean_object* v_res_3919_; 
v_res_3919_ = l_Lean_Expr_forallDomain(v_x_3917_, v_x_3918_);
lean_dec_ref(v_x_3917_);
return v_res_3919_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_forallBody___redArg(lean_object* v_x_3920_){
_start:
{
lean_object* v_body_3921_; 
v_body_3921_ = lean_ctor_get(v_x_3920_, 2);
lean_inc_ref(v_body_3921_);
return v_body_3921_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_forallBody___redArg___boxed(lean_object* v_x_3922_){
_start:
{
lean_object* v_res_3923_; 
v_res_3923_ = l_Lean_Expr_forallBody___redArg(v_x_3922_);
lean_dec_ref(v_x_3922_);
return v_res_3923_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_forallBody(lean_object* v_x_3924_, lean_object* v_x_3925_){
_start:
{
lean_object* v_body_3926_; 
v_body_3926_ = lean_ctor_get(v_x_3924_, 2);
lean_inc_ref(v_body_3926_);
return v_body_3926_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_forallBody___boxed(lean_object* v_x_3927_, lean_object* v_x_3928_){
_start:
{
lean_object* v_res_3929_; 
v_res_3929_ = l_Lean_Expr_forallBody(v_x_3927_, v_x_3928_);
lean_dec_ref(v_x_3927_);
return v_res_3929_;
}
}
LEAN_EXPORT uint8_t l_Lean_Expr_forallInfo___redArg(lean_object* v_x_3930_){
_start:
{
uint8_t v_binderInfo_3931_; 
v_binderInfo_3931_ = lean_ctor_get_uint8(v_x_3930_, sizeof(void*)*3 + 8);
return v_binderInfo_3931_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_forallInfo___redArg___boxed(lean_object* v_x_3932_){
_start:
{
uint8_t v_res_3933_; lean_object* v_r_3934_; 
v_res_3933_ = l_Lean_Expr_forallInfo___redArg(v_x_3932_);
lean_dec_ref(v_x_3932_);
v_r_3934_ = lean_box(v_res_3933_);
return v_r_3934_;
}
}
LEAN_EXPORT uint8_t l_Lean_Expr_forallInfo(lean_object* v_x_3935_, lean_object* v_x_3936_){
_start:
{
uint8_t v_binderInfo_3937_; 
v_binderInfo_3937_ = lean_ctor_get_uint8(v_x_3935_, sizeof(void*)*3 + 8);
return v_binderInfo_3937_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_forallInfo___boxed(lean_object* v_x_3938_, lean_object* v_x_3939_){
_start:
{
uint8_t v_res_3940_; lean_object* v_r_3941_; 
v_res_3940_ = l_Lean_Expr_forallInfo(v_x_3938_, v_x_3939_);
lean_dec_ref(v_x_3938_);
v_r_3941_ = lean_box(v_res_3940_);
return v_r_3941_;
}
}
static lean_object* _init_l_Lean_Expr_letName_x21___closed__2(void){
_start:
{
lean_object* v___x_3944_; lean_object* v___x_3945_; lean_object* v___x_3946_; lean_object* v___x_3947_; lean_object* v___x_3948_; lean_object* v___x_3949_; 
v___x_3944_ = ((lean_object*)(l_Lean_Expr_letName_x21___closed__1));
v___x_3945_ = lean_unsigned_to_nat(17u);
v___x_3946_ = lean_unsigned_to_nat(1100u);
v___x_3947_ = ((lean_object*)(l_Lean_Expr_letName_x21___closed__0));
v___x_3948_ = ((lean_object*)(l_Lean_Expr_appFn_x21___closed__0));
v___x_3949_ = l_mkPanicMessageWithDecl(v___x_3948_, v___x_3947_, v___x_3946_, v___x_3945_, v___x_3944_);
return v___x_3949_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_letName_x21(lean_object* v_x_3950_){
_start:
{
if (lean_obj_tag(v_x_3950_) == 8)
{
lean_object* v_declName_3951_; 
v_declName_3951_ = lean_ctor_get(v_x_3950_, 0);
lean_inc(v_declName_3951_);
return v_declName_3951_;
}
else
{
lean_object* v___x_3952_; lean_object* v___x_3953_; 
v___x_3952_ = lean_obj_once(&l_Lean_Expr_letName_x21___closed__2, &l_Lean_Expr_letName_x21___closed__2_once, _init_l_Lean_Expr_letName_x21___closed__2);
v___x_3953_ = l_panic___at___00Lean_Expr_constName_x21_spec__0(v___x_3952_);
return v___x_3953_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_letName_x21___boxed(lean_object* v_x_3954_){
_start:
{
lean_object* v_res_3955_; 
v_res_3955_ = l_Lean_Expr_letName_x21(v_x_3954_);
lean_dec_ref(v_x_3954_);
return v_res_3955_;
}
}
static lean_object* _init_l_Lean_Expr_letType_x21___closed__1(void){
_start:
{
lean_object* v___x_3957_; lean_object* v___x_3958_; lean_object* v___x_3959_; lean_object* v___x_3960_; lean_object* v___x_3961_; lean_object* v___x_3962_; 
v___x_3957_ = ((lean_object*)(l_Lean_Expr_letName_x21___closed__1));
v___x_3958_ = lean_unsigned_to_nat(19u);
v___x_3959_ = lean_unsigned_to_nat(1104u);
v___x_3960_ = ((lean_object*)(l_Lean_Expr_letType_x21___closed__0));
v___x_3961_ = ((lean_object*)(l_Lean_Expr_appFn_x21___closed__0));
v___x_3962_ = l_mkPanicMessageWithDecl(v___x_3961_, v___x_3960_, v___x_3959_, v___x_3958_, v___x_3957_);
return v___x_3962_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_letType_x21(lean_object* v_x_3963_){
_start:
{
if (lean_obj_tag(v_x_3963_) == 8)
{
lean_object* v_type_3964_; 
v_type_3964_ = lean_ctor_get(v_x_3963_, 1);
lean_inc_ref(v_type_3964_);
return v_type_3964_;
}
else
{
lean_object* v___x_3965_; lean_object* v___x_3966_; 
v___x_3965_ = lean_obj_once(&l_Lean_Expr_letType_x21___closed__1, &l_Lean_Expr_letType_x21___closed__1_once, _init_l_Lean_Expr_letType_x21___closed__1);
v___x_3966_ = l_panic___at___00Lean_Expr_appFn_x21_spec__0(v___x_3965_);
return v___x_3966_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_letType_x21___boxed(lean_object* v_x_3967_){
_start:
{
lean_object* v_res_3968_; 
v_res_3968_ = l_Lean_Expr_letType_x21(v_x_3967_);
lean_dec_ref(v_x_3967_);
return v_res_3968_;
}
}
static lean_object* _init_l_Lean_Expr_letValue_x21___closed__1(void){
_start:
{
lean_object* v___x_3970_; lean_object* v___x_3971_; lean_object* v___x_3972_; lean_object* v___x_3973_; lean_object* v___x_3974_; lean_object* v___x_3975_; 
v___x_3970_ = ((lean_object*)(l_Lean_Expr_letName_x21___closed__1));
v___x_3971_ = lean_unsigned_to_nat(21u);
v___x_3972_ = lean_unsigned_to_nat(1108u);
v___x_3973_ = ((lean_object*)(l_Lean_Expr_letValue_x21___closed__0));
v___x_3974_ = ((lean_object*)(l_Lean_Expr_appFn_x21___closed__0));
v___x_3975_ = l_mkPanicMessageWithDecl(v___x_3974_, v___x_3973_, v___x_3972_, v___x_3971_, v___x_3970_);
return v___x_3975_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_letValue_x21(lean_object* v_x_3976_){
_start:
{
if (lean_obj_tag(v_x_3976_) == 8)
{
lean_object* v_value_3977_; 
v_value_3977_ = lean_ctor_get(v_x_3976_, 2);
lean_inc_ref(v_value_3977_);
return v_value_3977_;
}
else
{
lean_object* v___x_3978_; lean_object* v___x_3979_; 
v___x_3978_ = lean_obj_once(&l_Lean_Expr_letValue_x21___closed__1, &l_Lean_Expr_letValue_x21___closed__1_once, _init_l_Lean_Expr_letValue_x21___closed__1);
v___x_3979_ = l_panic___at___00Lean_Expr_appFn_x21_spec__0(v___x_3978_);
return v___x_3979_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_letValue_x21___boxed(lean_object* v_x_3980_){
_start:
{
lean_object* v_res_3981_; 
v_res_3981_ = l_Lean_Expr_letValue_x21(v_x_3980_);
lean_dec_ref(v_x_3980_);
return v_res_3981_;
}
}
static lean_object* _init_l_Lean_Expr_letBody_x21___closed__1(void){
_start:
{
lean_object* v___x_3983_; lean_object* v___x_3984_; lean_object* v___x_3985_; lean_object* v___x_3986_; lean_object* v___x_3987_; lean_object* v___x_3988_; 
v___x_3983_ = ((lean_object*)(l_Lean_Expr_letName_x21___closed__1));
v___x_3984_ = lean_unsigned_to_nat(23u);
v___x_3985_ = lean_unsigned_to_nat(1112u);
v___x_3986_ = ((lean_object*)(l_Lean_Expr_letBody_x21___closed__0));
v___x_3987_ = ((lean_object*)(l_Lean_Expr_appFn_x21___closed__0));
v___x_3988_ = l_mkPanicMessageWithDecl(v___x_3987_, v___x_3986_, v___x_3985_, v___x_3984_, v___x_3983_);
return v___x_3988_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_letBody_x21(lean_object* v_x_3989_){
_start:
{
if (lean_obj_tag(v_x_3989_) == 8)
{
lean_object* v_body_3990_; 
v_body_3990_ = lean_ctor_get(v_x_3989_, 3);
lean_inc_ref(v_body_3990_);
return v_body_3990_;
}
else
{
lean_object* v___x_3991_; lean_object* v___x_3992_; 
v___x_3991_ = lean_obj_once(&l_Lean_Expr_letBody_x21___closed__1, &l_Lean_Expr_letBody_x21___closed__1_once, _init_l_Lean_Expr_letBody_x21___closed__1);
v___x_3992_ = l_panic___at___00Lean_Expr_appFn_x21_spec__0(v___x_3991_);
return v___x_3992_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_letBody_x21___boxed(lean_object* v_x_3993_){
_start:
{
lean_object* v_res_3994_; 
v_res_3994_ = l_Lean_Expr_letBody_x21(v_x_3993_);
lean_dec_ref(v_x_3993_);
return v_res_3994_;
}
}
LEAN_EXPORT uint8_t l_panic___at___00Lean_Expr_letNondep_x21_spec__0(lean_object* v_msg_3995_){
_start:
{
uint8_t v___x_3996_; lean_object* v___x_3997_; lean_object* v___x_3998_; uint8_t v___x_3999_; 
v___x_3996_ = 0;
v___x_3997_ = lean_box(v___x_3996_);
v___x_3998_ = lean_panic_fn_borrowed(v___x_3997_, v_msg_3995_);
lean_dec(v___x_3997_);
v___x_3999_ = lean_unbox(v___x_3998_);
lean_dec(v___x_3998_);
return v___x_3999_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Expr_letNondep_x21_spec__0___boxed(lean_object* v_msg_4000_){
_start:
{
uint8_t v_res_4001_; lean_object* v_r_4002_; 
v_res_4001_ = l_panic___at___00Lean_Expr_letNondep_x21_spec__0(v_msg_4000_);
v_r_4002_ = lean_box(v_res_4001_);
return v_r_4002_;
}
}
static lean_object* _init_l_Lean_Expr_letNondep_x21___closed__1(void){
_start:
{
lean_object* v___x_4004_; lean_object* v___x_4005_; lean_object* v___x_4006_; lean_object* v___x_4007_; lean_object* v___x_4008_; lean_object* v___x_4009_; 
v___x_4004_ = ((lean_object*)(l_Lean_Expr_letName_x21___closed__1));
v___x_4005_ = lean_unsigned_to_nat(27u);
v___x_4006_ = lean_unsigned_to_nat(1116u);
v___x_4007_ = ((lean_object*)(l_Lean_Expr_letNondep_x21___closed__0));
v___x_4008_ = ((lean_object*)(l_Lean_Expr_appFn_x21___closed__0));
v___x_4009_ = l_mkPanicMessageWithDecl(v___x_4008_, v___x_4007_, v___x_4006_, v___x_4005_, v___x_4004_);
return v___x_4009_;
}
}
LEAN_EXPORT uint8_t l_Lean_Expr_letNondep_x21(lean_object* v_x_4010_){
_start:
{
if (lean_obj_tag(v_x_4010_) == 8)
{
uint8_t v_nondep_4011_; 
v_nondep_4011_ = lean_ctor_get_uint8(v_x_4010_, sizeof(void*)*4 + 8);
return v_nondep_4011_;
}
else
{
lean_object* v___x_4012_; uint8_t v___x_4013_; 
v___x_4012_ = lean_obj_once(&l_Lean_Expr_letNondep_x21___closed__1, &l_Lean_Expr_letNondep_x21___closed__1_once, _init_l_Lean_Expr_letNondep_x21___closed__1);
v___x_4013_ = l_panic___at___00Lean_Expr_letNondep_x21_spec__0(v___x_4012_);
return v___x_4013_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_letNondep_x21___boxed(lean_object* v_x_4014_){
_start:
{
uint8_t v_res_4015_; lean_object* v_r_4016_; 
v_res_4015_ = l_Lean_Expr_letNondep_x21(v_x_4014_);
lean_dec_ref(v_x_4014_);
v_r_4016_ = lean_box(v_res_4015_);
return v_r_4016_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_consumeMData(lean_object* v_x_4017_){
_start:
{
if (lean_obj_tag(v_x_4017_) == 10)
{
lean_object* v_expr_4018_; 
v_expr_4018_ = lean_ctor_get(v_x_4017_, 1);
v_x_4017_ = v_expr_4018_;
goto _start;
}
else
{
lean_inc_ref(v_x_4017_);
return v_x_4017_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_consumeMData___boxed(lean_object* v_x_4020_){
_start:
{
lean_object* v_res_4021_; 
v_res_4021_ = l_Lean_Expr_consumeMData(v_x_4020_);
lean_dec_ref(v_x_4020_);
return v_res_4021_;
}
}
static lean_object* _init_l_Lean_Expr_mdataExpr_x21___closed__2(void){
_start:
{
lean_object* v___x_4024_; lean_object* v___x_4025_; lean_object* v___x_4026_; lean_object* v___x_4027_; lean_object* v___x_4028_; lean_object* v___x_4029_; 
v___x_4024_ = ((lean_object*)(l_Lean_Expr_mdataExpr_x21___closed__1));
v___x_4025_ = lean_unsigned_to_nat(17u);
v___x_4026_ = lean_unsigned_to_nat(1124u);
v___x_4027_ = ((lean_object*)(l_Lean_Expr_mdataExpr_x21___closed__0));
v___x_4028_ = ((lean_object*)(l_Lean_Expr_appFn_x21___closed__0));
v___x_4029_ = l_mkPanicMessageWithDecl(v___x_4028_, v___x_4027_, v___x_4026_, v___x_4025_, v___x_4024_);
return v___x_4029_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_mdataExpr_x21(lean_object* v_x_4030_){
_start:
{
if (lean_obj_tag(v_x_4030_) == 10)
{
lean_object* v_expr_4031_; 
v_expr_4031_ = lean_ctor_get(v_x_4030_, 1);
lean_inc_ref(v_expr_4031_);
return v_expr_4031_;
}
else
{
lean_object* v___x_4032_; lean_object* v___x_4033_; 
v___x_4032_ = lean_obj_once(&l_Lean_Expr_mdataExpr_x21___closed__2, &l_Lean_Expr_mdataExpr_x21___closed__2_once, _init_l_Lean_Expr_mdataExpr_x21___closed__2);
v___x_4033_ = l_panic___at___00Lean_Expr_appFn_x21_spec__0(v___x_4032_);
return v___x_4033_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_mdataExpr_x21___boxed(lean_object* v_x_4034_){
_start:
{
lean_object* v_res_4035_; 
v_res_4035_ = l_Lean_Expr_mdataExpr_x21(v_x_4034_);
lean_dec_ref(v_x_4034_);
return v_res_4035_;
}
}
static lean_object* _init_l_Lean_Expr_projExpr_x21___closed__2(void){
_start:
{
lean_object* v___x_4038_; lean_object* v___x_4039_; lean_object* v___x_4040_; lean_object* v___x_4041_; lean_object* v___x_4042_; lean_object* v___x_4043_; 
v___x_4038_ = ((lean_object*)(l_Lean_Expr_projExpr_x21___closed__1));
v___x_4039_ = lean_unsigned_to_nat(18u);
v___x_4040_ = lean_unsigned_to_nat(1128u);
v___x_4041_ = ((lean_object*)(l_Lean_Expr_projExpr_x21___closed__0));
v___x_4042_ = ((lean_object*)(l_Lean_Expr_appFn_x21___closed__0));
v___x_4043_ = l_mkPanicMessageWithDecl(v___x_4042_, v___x_4041_, v___x_4040_, v___x_4039_, v___x_4038_);
return v___x_4043_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_projExpr_x21(lean_object* v_x_4044_){
_start:
{
if (lean_obj_tag(v_x_4044_) == 11)
{
lean_object* v_struct_4045_; 
v_struct_4045_ = lean_ctor_get(v_x_4044_, 2);
lean_inc_ref(v_struct_4045_);
return v_struct_4045_;
}
else
{
lean_object* v___x_4046_; lean_object* v___x_4047_; 
v___x_4046_ = lean_obj_once(&l_Lean_Expr_projExpr_x21___closed__2, &l_Lean_Expr_projExpr_x21___closed__2_once, _init_l_Lean_Expr_projExpr_x21___closed__2);
v___x_4047_ = l_panic___at___00Lean_Expr_appFn_x21_spec__0(v___x_4046_);
return v___x_4047_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_projExpr_x21___boxed(lean_object* v_x_4048_){
_start:
{
lean_object* v_res_4049_; 
v_res_4049_ = l_Lean_Expr_projExpr_x21(v_x_4048_);
lean_dec_ref(v_x_4048_);
return v_res_4049_;
}
}
static lean_object* _init_l_Lean_Expr_projIdx_x21___closed__1(void){
_start:
{
lean_object* v___x_4051_; lean_object* v___x_4052_; lean_object* v___x_4053_; lean_object* v___x_4054_; lean_object* v___x_4055_; lean_object* v___x_4056_; 
v___x_4051_ = ((lean_object*)(l_Lean_Expr_projExpr_x21___closed__1));
v___x_4052_ = lean_unsigned_to_nat(18u);
v___x_4053_ = lean_unsigned_to_nat(1132u);
v___x_4054_ = ((lean_object*)(l_Lean_Expr_projIdx_x21___closed__0));
v___x_4055_ = ((lean_object*)(l_Lean_Expr_appFn_x21___closed__0));
v___x_4056_ = l_mkPanicMessageWithDecl(v___x_4055_, v___x_4054_, v___x_4053_, v___x_4052_, v___x_4051_);
return v___x_4056_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_projIdx_x21(lean_object* v_x_4057_){
_start:
{
if (lean_obj_tag(v_x_4057_) == 11)
{
lean_object* v_idx_4058_; 
v_idx_4058_ = lean_ctor_get(v_x_4057_, 1);
lean_inc(v_idx_4058_);
return v_idx_4058_;
}
else
{
lean_object* v___x_4059_; lean_object* v___x_4060_; 
v___x_4059_ = lean_obj_once(&l_Lean_Expr_projIdx_x21___closed__1, &l_Lean_Expr_projIdx_x21___closed__1_once, _init_l_Lean_Expr_projIdx_x21___closed__1);
v___x_4060_ = l_panic___at___00Lean_Expr_bvarIdx_x21_spec__0(v___x_4059_);
return v___x_4060_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_projIdx_x21___boxed(lean_object* v_x_4061_){
_start:
{
lean_object* v_res_4062_; 
v_res_4062_ = l_Lean_Expr_projIdx_x21(v_x_4061_);
lean_dec_ref(v_x_4061_);
return v_res_4062_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_getForallBody(lean_object* v_x_4063_){
_start:
{
if (lean_obj_tag(v_x_4063_) == 7)
{
lean_object* v_body_4064_; 
v_body_4064_ = lean_ctor_get(v_x_4063_, 2);
v_x_4063_ = v_body_4064_;
goto _start;
}
else
{
lean_inc_ref(v_x_4063_);
return v_x_4063_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_getForallBody___boxed(lean_object* v_x_4066_){
_start:
{
lean_object* v_res_4067_; 
v_res_4067_ = l_Lean_Expr_getForallBody(v_x_4066_);
lean_dec_ref(v_x_4066_);
return v_res_4067_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_getForallBodyMaxDepth(lean_object* v_x_4068_, lean_object* v_x_4069_){
_start:
{
lean_object* v_zero_4070_; uint8_t v_isZero_4071_; 
v_zero_4070_ = lean_unsigned_to_nat(0u);
v_isZero_4071_ = lean_nat_dec_eq(v_x_4068_, v_zero_4070_);
if (v_isZero_4071_ == 1)
{
lean_dec(v_x_4068_);
lean_inc_ref(v_x_4069_);
return v_x_4069_;
}
else
{
if (lean_obj_tag(v_x_4069_) == 7)
{
lean_object* v_body_4072_; lean_object* v_one_4073_; lean_object* v_n_4074_; 
v_body_4072_ = lean_ctor_get(v_x_4069_, 2);
v_one_4073_ = lean_unsigned_to_nat(1u);
v_n_4074_ = lean_nat_sub(v_x_4068_, v_one_4073_);
lean_dec(v_x_4068_);
v_x_4068_ = v_n_4074_;
v_x_4069_ = v_body_4072_;
goto _start;
}
else
{
lean_dec(v_x_4068_);
lean_inc_ref(v_x_4069_);
return v_x_4069_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_getForallBodyMaxDepth___boxed(lean_object* v_x_4076_, lean_object* v_x_4077_){
_start:
{
lean_object* v_res_4078_; 
v_res_4078_ = l_Lean_Expr_getForallBodyMaxDepth(v_x_4076_, v_x_4077_);
lean_dec_ref(v_x_4077_);
return v_res_4078_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_getForallBinderNames(lean_object* v_x_4079_){
_start:
{
if (lean_obj_tag(v_x_4079_) == 7)
{
lean_object* v_binderName_4080_; lean_object* v_body_4081_; lean_object* v___x_4082_; lean_object* v___x_4083_; 
v_binderName_4080_ = lean_ctor_get(v_x_4079_, 0);
v_body_4081_ = lean_ctor_get(v_x_4079_, 2);
v___x_4082_ = l_Lean_Expr_getForallBinderNames(v_body_4081_);
lean_inc(v_binderName_4080_);
v___x_4083_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4083_, 0, v_binderName_4080_);
lean_ctor_set(v___x_4083_, 1, v___x_4082_);
return v___x_4083_;
}
else
{
lean_object* v___x_4084_; 
v___x_4084_ = lean_box(0);
return v___x_4084_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_getForallBinderNames___boxed(lean_object* v_x_4085_){
_start:
{
lean_object* v_res_4086_; 
v_res_4086_ = l_Lean_Expr_getForallBinderNames(v_x_4085_);
lean_dec_ref(v_x_4085_);
return v_res_4086_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_getNumHeadForalls(lean_object* v_x_4087_){
_start:
{
switch(lean_obj_tag(v_x_4087_))
{
case 10:
{
lean_object* v_expr_4088_; 
v_expr_4088_ = lean_ctor_get(v_x_4087_, 1);
v_x_4087_ = v_expr_4088_;
goto _start;
}
case 7:
{
lean_object* v_body_4090_; lean_object* v___x_4091_; lean_object* v___x_4092_; lean_object* v___x_4093_; 
v_body_4090_ = lean_ctor_get(v_x_4087_, 2);
v___x_4091_ = l_Lean_Expr_getNumHeadForalls(v_body_4090_);
v___x_4092_ = lean_unsigned_to_nat(1u);
v___x_4093_ = lean_nat_add(v___x_4091_, v___x_4092_);
lean_dec(v___x_4091_);
return v___x_4093_;
}
default: 
{
lean_object* v___x_4094_; 
v___x_4094_ = lean_unsigned_to_nat(0u);
return v___x_4094_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_getNumHeadForalls___boxed(lean_object* v_x_4095_){
_start:
{
lean_object* v_res_4096_; 
v_res_4096_ = l_Lean_Expr_getNumHeadForalls(v_x_4095_);
lean_dec_ref(v_x_4095_);
return v_res_4096_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_getAppFn(lean_object* v_x_4097_){
_start:
{
if (lean_obj_tag(v_x_4097_) == 5)
{
lean_object* v_fn_4098_; 
v_fn_4098_ = lean_ctor_get(v_x_4097_, 0);
v_x_4097_ = v_fn_4098_;
goto _start;
}
else
{
lean_inc_ref(v_x_4097_);
return v_x_4097_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_getAppFn___boxed(lean_object* v_x_4100_){
_start:
{
lean_object* v_res_4101_; 
v_res_4101_ = l_Lean_Expr_getAppFn(v_x_4100_);
lean_dec_ref(v_x_4100_);
return v_res_4101_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_getAppFn_x27(lean_object* v_x_4102_){
_start:
{
switch(lean_obj_tag(v_x_4102_))
{
case 5:
{
lean_object* v_fn_4103_; 
v_fn_4103_ = lean_ctor_get(v_x_4102_, 0);
v_x_4102_ = v_fn_4103_;
goto _start;
}
case 10:
{
lean_object* v_expr_4105_; 
v_expr_4105_ = lean_ctor_get(v_x_4102_, 1);
v_x_4102_ = v_expr_4105_;
goto _start;
}
default: 
{
lean_inc_ref(v_x_4102_);
return v_x_4102_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_getAppFn_x27___boxed(lean_object* v_x_4107_){
_start:
{
lean_object* v_res_4108_; 
v_res_4108_ = l_Lean_Expr_getAppFn_x27(v_x_4107_);
lean_dec_ref(v_x_4107_);
return v_res_4108_;
}
}
LEAN_EXPORT uint8_t l_Lean_Expr_isAppOf(lean_object* v_e_4109_, lean_object* v_n_4110_){
_start:
{
lean_object* v___x_4111_; 
v___x_4111_ = l_Lean_Expr_getAppFn(v_e_4109_);
if (lean_obj_tag(v___x_4111_) == 4)
{
lean_object* v_declName_4112_; uint8_t v___x_4113_; 
v_declName_4112_ = lean_ctor_get(v___x_4111_, 0);
lean_inc(v_declName_4112_);
lean_dec_ref_known(v___x_4111_, 2);
v___x_4113_ = lean_name_eq(v_declName_4112_, v_n_4110_);
lean_dec(v_declName_4112_);
return v___x_4113_;
}
else
{
uint8_t v___x_4114_; 
lean_dec_ref(v___x_4111_);
v___x_4114_ = 0;
return v___x_4114_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_isAppOf___boxed(lean_object* v_e_4115_, lean_object* v_n_4116_){
_start:
{
uint8_t v_res_4117_; lean_object* v_r_4118_; 
v_res_4117_ = l_Lean_Expr_isAppOf(v_e_4115_, v_n_4116_);
lean_dec(v_n_4116_);
lean_dec_ref(v_e_4115_);
v_r_4118_ = lean_box(v_res_4117_);
return v_r_4118_;
}
}
LEAN_EXPORT uint8_t l_Lean_Expr_isAppOfArity(lean_object* v_x_4119_, lean_object* v_x_4120_, lean_object* v_x_4121_){
_start:
{
switch(lean_obj_tag(v_x_4119_))
{
case 4:
{
lean_object* v_declName_4122_; lean_object* v___x_4123_; uint8_t v___x_4124_; 
v_declName_4122_ = lean_ctor_get(v_x_4119_, 0);
v___x_4123_ = lean_unsigned_to_nat(0u);
v___x_4124_ = lean_nat_dec_eq(v_x_4121_, v___x_4123_);
lean_dec(v_x_4121_);
if (v___x_4124_ == 0)
{
return v___x_4124_;
}
else
{
uint8_t v___x_4125_; 
v___x_4125_ = lean_name_eq(v_declName_4122_, v_x_4120_);
return v___x_4125_;
}
}
case 5:
{
lean_object* v_fn_4126_; lean_object* v_zero_4127_; uint8_t v_isZero_4128_; 
v_fn_4126_ = lean_ctor_get(v_x_4119_, 0);
v_zero_4127_ = lean_unsigned_to_nat(0u);
v_isZero_4128_ = lean_nat_dec_eq(v_x_4121_, v_zero_4127_);
if (v_isZero_4128_ == 0)
{
lean_object* v_one_4129_; lean_object* v_n_4130_; 
v_one_4129_ = lean_unsigned_to_nat(1u);
v_n_4130_ = lean_nat_sub(v_x_4121_, v_one_4129_);
lean_dec(v_x_4121_);
v_x_4119_ = v_fn_4126_;
v_x_4121_ = v_n_4130_;
goto _start;
}
else
{
uint8_t v___x_4132_; 
lean_dec(v_x_4121_);
v___x_4132_ = 0;
return v___x_4132_;
}
}
default: 
{
uint8_t v___x_4133_; 
lean_dec(v_x_4121_);
v___x_4133_ = 0;
return v___x_4133_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_isAppOfArity___boxed(lean_object* v_x_4134_, lean_object* v_x_4135_, lean_object* v_x_4136_){
_start:
{
uint8_t v_res_4137_; lean_object* v_r_4138_; 
v_res_4137_ = l_Lean_Expr_isAppOfArity(v_x_4134_, v_x_4135_, v_x_4136_);
lean_dec(v_x_4135_);
lean_dec_ref(v_x_4134_);
v_r_4138_ = lean_box(v_res_4137_);
return v_r_4138_;
}
}
LEAN_EXPORT uint8_t l_Lean_Expr_isAppOfArity_x27(lean_object* v_x_4139_, lean_object* v_x_4140_, lean_object* v_x_4141_){
_start:
{
switch(lean_obj_tag(v_x_4139_))
{
case 10:
{
lean_object* v_expr_4142_; 
v_expr_4142_ = lean_ctor_get(v_x_4139_, 1);
v_x_4139_ = v_expr_4142_;
goto _start;
}
case 4:
{
lean_object* v_declName_4144_; lean_object* v___x_4145_; uint8_t v___x_4146_; 
v_declName_4144_ = lean_ctor_get(v_x_4139_, 0);
v___x_4145_ = lean_unsigned_to_nat(0u);
v___x_4146_ = lean_nat_dec_eq(v_x_4141_, v___x_4145_);
lean_dec(v_x_4141_);
if (v___x_4146_ == 0)
{
return v___x_4146_;
}
else
{
uint8_t v___x_4147_; 
v___x_4147_ = lean_name_eq(v_declName_4144_, v_x_4140_);
return v___x_4147_;
}
}
case 5:
{
lean_object* v_fn_4148_; lean_object* v_zero_4149_; uint8_t v_isZero_4150_; 
v_fn_4148_ = lean_ctor_get(v_x_4139_, 0);
v_zero_4149_ = lean_unsigned_to_nat(0u);
v_isZero_4150_ = lean_nat_dec_eq(v_x_4141_, v_zero_4149_);
if (v_isZero_4150_ == 0)
{
lean_object* v_one_4151_; lean_object* v_n_4152_; 
v_one_4151_ = lean_unsigned_to_nat(1u);
v_n_4152_ = lean_nat_sub(v_x_4141_, v_one_4151_);
lean_dec(v_x_4141_);
v_x_4139_ = v_fn_4148_;
v_x_4141_ = v_n_4152_;
goto _start;
}
else
{
uint8_t v___x_4154_; 
lean_dec(v_x_4141_);
v___x_4154_ = 0;
return v___x_4154_;
}
}
default: 
{
uint8_t v___x_4155_; 
lean_dec(v_x_4141_);
v___x_4155_ = 0;
return v___x_4155_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_isAppOfArity_x27___boxed(lean_object* v_x_4156_, lean_object* v_x_4157_, lean_object* v_x_4158_){
_start:
{
uint8_t v_res_4159_; lean_object* v_r_4160_; 
v_res_4159_ = l_Lean_Expr_isAppOfArity_x27(v_x_4156_, v_x_4157_, v_x_4158_);
lean_dec(v_x_4157_);
lean_dec_ref(v_x_4156_);
v_r_4160_ = lean_box(v_res_4159_);
return v_r_4160_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_Expr_getAppNumArgsAux(lean_object* v_x_4161_, lean_object* v_x_4162_){
_start:
{
if (lean_obj_tag(v_x_4161_) == 5)
{
lean_object* v_fn_4163_; lean_object* v___x_4164_; lean_object* v___x_4165_; 
v_fn_4163_ = lean_ctor_get(v_x_4161_, 0);
v___x_4164_ = lean_unsigned_to_nat(1u);
v___x_4165_ = lean_nat_add(v_x_4162_, v___x_4164_);
lean_dec(v_x_4162_);
v_x_4161_ = v_fn_4163_;
v_x_4162_ = v___x_4165_;
goto _start;
}
else
{
return v_x_4162_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_Expr_getAppNumArgsAux___boxed(lean_object* v_x_4167_, lean_object* v_x_4168_){
_start:
{
lean_object* v_res_4169_; 
v_res_4169_ = l___private_Lean_Expr_0__Lean_Expr_getAppNumArgsAux(v_x_4167_, v_x_4168_);
lean_dec_ref(v_x_4167_);
return v_res_4169_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_getAppNumArgs(lean_object* v_e_4170_){
_start:
{
lean_object* v___x_4171_; lean_object* v___x_4172_; 
v___x_4171_ = lean_unsigned_to_nat(0u);
v___x_4172_ = l___private_Lean_Expr_0__Lean_Expr_getAppNumArgsAux(v_e_4170_, v___x_4171_);
return v___x_4172_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_getAppNumArgs___boxed(lean_object* v_e_4173_){
_start:
{
lean_object* v_res_4174_; 
v_res_4174_ = l_Lean_Expr_getAppNumArgs(v_e_4173_);
lean_dec_ref(v_e_4173_);
return v_res_4174_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_Expr_getAppNumArgs_x27_go(lean_object* v_a_4175_, lean_object* v_a_4176_){
_start:
{
switch(lean_obj_tag(v_a_4175_))
{
case 10:
{
lean_object* v_expr_4177_; 
v_expr_4177_ = lean_ctor_get(v_a_4175_, 1);
v_a_4175_ = v_expr_4177_;
goto _start;
}
case 5:
{
lean_object* v_fn_4179_; lean_object* v___x_4180_; lean_object* v___x_4181_; 
v_fn_4179_ = lean_ctor_get(v_a_4175_, 0);
v___x_4180_ = lean_unsigned_to_nat(1u);
v___x_4181_ = lean_nat_add(v_a_4176_, v___x_4180_);
lean_dec(v_a_4176_);
v_a_4175_ = v_fn_4179_;
v_a_4176_ = v___x_4181_;
goto _start;
}
default: 
{
return v_a_4176_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_Expr_getAppNumArgs_x27_go___boxed(lean_object* v_a_4183_, lean_object* v_a_4184_){
_start:
{
lean_object* v_res_4185_; 
v_res_4185_ = l___private_Lean_Expr_0__Lean_Expr_getAppNumArgs_x27_go(v_a_4183_, v_a_4184_);
lean_dec_ref(v_a_4183_);
return v_res_4185_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_getAppNumArgs_x27(lean_object* v_e_4186_){
_start:
{
lean_object* v___x_4187_; lean_object* v___x_4188_; 
v___x_4187_ = lean_unsigned_to_nat(0u);
v___x_4188_ = l___private_Lean_Expr_0__Lean_Expr_getAppNumArgs_x27_go(v_e_4186_, v___x_4187_);
return v___x_4188_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_getAppNumArgs_x27___boxed(lean_object* v_e_4189_){
_start:
{
lean_object* v_res_4190_; 
v_res_4190_ = l_Lean_Expr_getAppNumArgs_x27(v_e_4189_);
lean_dec_ref(v_e_4189_);
return v_res_4190_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_getBoundedAppFn(lean_object* v_x_4191_, lean_object* v_x_4192_){
_start:
{
lean_object* v_zero_4193_; uint8_t v_isZero_4194_; 
v_zero_4193_ = lean_unsigned_to_nat(0u);
v_isZero_4194_ = lean_nat_dec_eq(v_x_4191_, v_zero_4193_);
if (v_isZero_4194_ == 0)
{
if (lean_obj_tag(v_x_4192_) == 5)
{
lean_object* v_fn_4195_; lean_object* v_one_4196_; lean_object* v_n_4197_; 
v_fn_4195_ = lean_ctor_get(v_x_4192_, 0);
v_one_4196_ = lean_unsigned_to_nat(1u);
v_n_4197_ = lean_nat_sub(v_x_4191_, v_one_4196_);
lean_dec(v_x_4191_);
v_x_4191_ = v_n_4197_;
v_x_4192_ = v_fn_4195_;
goto _start;
}
else
{
lean_dec(v_x_4191_);
lean_inc_ref(v_x_4192_);
return v_x_4192_;
}
}
else
{
lean_dec(v_x_4191_);
lean_inc_ref(v_x_4192_);
return v_x_4192_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_getBoundedAppFn___boxed(lean_object* v_x_4199_, lean_object* v_x_4200_){
_start:
{
lean_object* v_res_4201_; 
v_res_4201_ = l_Lean_Expr_getBoundedAppFn(v_x_4199_, v_x_4200_);
lean_dec_ref(v_x_4200_);
return v_res_4201_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_Expr_getAppArgsAux(lean_object* v_x_4202_, lean_object* v_x_4203_, lean_object* v_x_4204_){
_start:
{
if (lean_obj_tag(v_x_4202_) == 5)
{
lean_object* v_fn_4205_; lean_object* v_arg_4206_; lean_object* v___x_4207_; lean_object* v___x_4208_; lean_object* v___x_4209_; 
v_fn_4205_ = lean_ctor_get(v_x_4202_, 0);
lean_inc_ref(v_fn_4205_);
v_arg_4206_ = lean_ctor_get(v_x_4202_, 1);
lean_inc_ref(v_arg_4206_);
lean_dec_ref_known(v_x_4202_, 2);
v___x_4207_ = lean_array_set(v_x_4203_, v_x_4204_, v_arg_4206_);
v___x_4208_ = lean_unsigned_to_nat(1u);
v___x_4209_ = lean_nat_sub(v_x_4204_, v___x_4208_);
lean_dec(v_x_4204_);
v_x_4202_ = v_fn_4205_;
v_x_4203_ = v___x_4207_;
v_x_4204_ = v___x_4209_;
goto _start;
}
else
{
lean_dec(v_x_4204_);
lean_dec_ref(v_x_4202_);
return v_x_4203_;
}
}
}
static lean_object* _init_l_Lean_Expr_getAppArgs___closed__0(void){
_start:
{
lean_object* v___x_4211_; lean_object* v_dummy_4212_; 
v___x_4211_ = lean_box(0);
v_dummy_4212_ = l_Lean_Expr_sort___override(v___x_4211_);
return v_dummy_4212_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_getAppArgs(lean_object* v_e_4213_){
_start:
{
lean_object* v_dummy_4214_; lean_object* v_nargs_4215_; lean_object* v___x_4216_; lean_object* v___x_4217_; lean_object* v___x_4218_; lean_object* v___x_4219_; 
v_dummy_4214_ = lean_obj_once(&l_Lean_Expr_getAppArgs___closed__0, &l_Lean_Expr_getAppArgs___closed__0_once, _init_l_Lean_Expr_getAppArgs___closed__0);
v_nargs_4215_ = l_Lean_Expr_getAppNumArgs(v_e_4213_);
lean_inc(v_nargs_4215_);
v___x_4216_ = lean_mk_array(v_nargs_4215_, v_dummy_4214_);
v___x_4217_ = lean_unsigned_to_nat(1u);
v___x_4218_ = lean_nat_sub(v_nargs_4215_, v___x_4217_);
lean_dec(v_nargs_4215_);
v___x_4219_ = l___private_Lean_Expr_0__Lean_Expr_getAppArgsAux(v_e_4213_, v___x_4216_, v___x_4218_);
return v___x_4219_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_Expr_getBoundedAppArgsAux(lean_object* v_x_4220_, lean_object* v_x_4221_, lean_object* v_x_4222_){
_start:
{
if (lean_obj_tag(v_x_4220_) == 5)
{
lean_object* v_fn_4223_; lean_object* v_arg_4224_; lean_object* v_zero_4225_; uint8_t v_isZero_4226_; 
v_fn_4223_ = lean_ctor_get(v_x_4220_, 0);
lean_inc_ref(v_fn_4223_);
v_arg_4224_ = lean_ctor_get(v_x_4220_, 1);
lean_inc_ref(v_arg_4224_);
lean_dec_ref_known(v_x_4220_, 2);
v_zero_4225_ = lean_unsigned_to_nat(0u);
v_isZero_4226_ = lean_nat_dec_eq(v_x_4222_, v_zero_4225_);
if (v_isZero_4226_ == 0)
{
lean_object* v_one_4227_; lean_object* v_n_4228_; lean_object* v___x_4229_; 
v_one_4227_ = lean_unsigned_to_nat(1u);
v_n_4228_ = lean_nat_sub(v_x_4222_, v_one_4227_);
lean_dec(v_x_4222_);
v___x_4229_ = lean_array_set(v_x_4221_, v_n_4228_, v_arg_4224_);
v_x_4220_ = v_fn_4223_;
v_x_4221_ = v___x_4229_;
v_x_4222_ = v_n_4228_;
goto _start;
}
else
{
lean_dec_ref(v_arg_4224_);
lean_dec_ref(v_fn_4223_);
lean_dec(v_x_4222_);
return v_x_4221_;
}
}
else
{
lean_dec(v_x_4222_);
lean_dec_ref(v_x_4220_);
return v_x_4221_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_getBoundedAppArgs(lean_object* v_maxArgs_4231_, lean_object* v_e_4232_){
_start:
{
lean_object* v_dummy_4233_; lean_object* v___y_4235_; lean_object* v___x_4238_; uint8_t v___x_4239_; 
v_dummy_4233_ = lean_obj_once(&l_Lean_Expr_getAppArgs___closed__0, &l_Lean_Expr_getAppArgs___closed__0_once, _init_l_Lean_Expr_getAppArgs___closed__0);
v___x_4238_ = l_Lean_Expr_getAppNumArgs(v_e_4232_);
v___x_4239_ = lean_nat_dec_le(v_maxArgs_4231_, v___x_4238_);
if (v___x_4239_ == 0)
{
lean_dec(v_maxArgs_4231_);
v___y_4235_ = v___x_4238_;
goto v___jp_4234_;
}
else
{
lean_dec(v___x_4238_);
v___y_4235_ = v_maxArgs_4231_;
goto v___jp_4234_;
}
v___jp_4234_:
{
lean_object* v___x_4236_; lean_object* v___x_4237_; 
lean_inc(v___y_4235_);
v___x_4236_ = lean_mk_array(v___y_4235_, v_dummy_4233_);
v___x_4237_ = l___private_Lean_Expr_0__Lean_Expr_getBoundedAppArgsAux(v_e_4232_, v___x_4236_, v___y_4235_);
return v___x_4237_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_Expr_getAppRevArgsAux(lean_object* v_x_4240_, lean_object* v_x_4241_){
_start:
{
if (lean_obj_tag(v_x_4240_) == 5)
{
lean_object* v_fn_4242_; lean_object* v_arg_4243_; lean_object* v___x_4244_; 
v_fn_4242_ = lean_ctor_get(v_x_4240_, 0);
lean_inc_ref(v_fn_4242_);
v_arg_4243_ = lean_ctor_get(v_x_4240_, 1);
lean_inc_ref(v_arg_4243_);
lean_dec_ref_known(v_x_4240_, 2);
v___x_4244_ = lean_array_push(v_x_4241_, v_arg_4243_);
v_x_4240_ = v_fn_4242_;
v_x_4241_ = v___x_4244_;
goto _start;
}
else
{
lean_dec_ref(v_x_4240_);
return v_x_4241_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_getAppRevArgs(lean_object* v_e_4246_){
_start:
{
lean_object* v___x_4247_; lean_object* v___x_4248_; lean_object* v___x_4249_; 
v___x_4247_ = l_Lean_Expr_getAppNumArgs(v_e_4246_);
v___x_4248_ = lean_mk_empty_array_with_capacity(v___x_4247_);
lean_dec(v___x_4247_);
v___x_4249_ = l___private_Lean_Expr_0__Lean_Expr_getAppRevArgsAux(v_e_4246_, v___x_4248_);
return v___x_4249_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux___redArg(lean_object* v_k_4250_, lean_object* v_x_4251_, lean_object* v_x_4252_, lean_object* v_x_4253_){
_start:
{
if (lean_obj_tag(v_x_4251_) == 5)
{
lean_object* v_fn_4254_; lean_object* v_arg_4255_; lean_object* v___x_4256_; lean_object* v___x_4257_; lean_object* v___x_4258_; 
v_fn_4254_ = lean_ctor_get(v_x_4251_, 0);
lean_inc_ref(v_fn_4254_);
v_arg_4255_ = lean_ctor_get(v_x_4251_, 1);
lean_inc_ref(v_arg_4255_);
lean_dec_ref_known(v_x_4251_, 2);
v___x_4256_ = lean_array_set(v_x_4252_, v_x_4253_, v_arg_4255_);
v___x_4257_ = lean_unsigned_to_nat(1u);
v___x_4258_ = lean_nat_sub(v_x_4253_, v___x_4257_);
lean_dec(v_x_4253_);
v_x_4251_ = v_fn_4254_;
v_x_4252_ = v___x_4256_;
v_x_4253_ = v___x_4258_;
goto _start;
}
else
{
lean_object* v___x_4260_; 
lean_dec(v_x_4253_);
v___x_4260_ = lean_apply_2(v_k_4250_, v_x_4251_, v_x_4252_);
return v___x_4260_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux(lean_object* v_00_u03b1_4261_, lean_object* v_k_4262_, lean_object* v_x_4263_, lean_object* v_x_4264_, lean_object* v_x_4265_){
_start:
{
lean_object* v___x_4266_; 
v___x_4266_ = l_Lean_Expr_withAppAux___redArg(v_k_4262_, v_x_4263_, v_x_4264_, v_x_4265_);
return v___x_4266_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_withApp___redArg(lean_object* v_e_4267_, lean_object* v_k_4268_){
_start:
{
lean_object* v_dummy_4269_; lean_object* v_nargs_4270_; lean_object* v___x_4271_; lean_object* v___x_4272_; lean_object* v___x_4273_; lean_object* v___x_4274_; 
v_dummy_4269_ = lean_obj_once(&l_Lean_Expr_getAppArgs___closed__0, &l_Lean_Expr_getAppArgs___closed__0_once, _init_l_Lean_Expr_getAppArgs___closed__0);
v_nargs_4270_ = l_Lean_Expr_getAppNumArgs(v_e_4267_);
lean_inc(v_nargs_4270_);
v___x_4271_ = lean_mk_array(v_nargs_4270_, v_dummy_4269_);
v___x_4272_ = lean_unsigned_to_nat(1u);
v___x_4273_ = lean_nat_sub(v_nargs_4270_, v___x_4272_);
lean_dec(v_nargs_4270_);
v___x_4274_ = l_Lean_Expr_withAppAux___redArg(v_k_4268_, v_e_4267_, v___x_4271_, v___x_4273_);
return v___x_4274_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_withApp(lean_object* v_00_u03b1_4275_, lean_object* v_e_4276_, lean_object* v_k_4277_){
_start:
{
lean_object* v_dummy_4278_; lean_object* v_nargs_4279_; lean_object* v___x_4280_; lean_object* v___x_4281_; lean_object* v___x_4282_; lean_object* v___x_4283_; 
v_dummy_4278_ = lean_obj_once(&l_Lean_Expr_getAppArgs___closed__0, &l_Lean_Expr_getAppArgs___closed__0_once, _init_l_Lean_Expr_getAppArgs___closed__0);
v_nargs_4279_ = l_Lean_Expr_getAppNumArgs(v_e_4276_);
lean_inc(v_nargs_4279_);
v___x_4280_ = lean_mk_array(v_nargs_4279_, v_dummy_4278_);
v___x_4281_ = lean_unsigned_to_nat(1u);
v___x_4282_ = lean_nat_sub(v_nargs_4279_, v___x_4281_);
lean_dec(v_nargs_4279_);
v___x_4283_ = l_Lean_Expr_withAppAux___redArg(v_k_4277_, v_e_4276_, v___x_4280_, v___x_4282_);
return v___x_4283_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux___at___00Lean_Expr_getAppFnArgs_spec__0(lean_object* v_x_4284_, lean_object* v_x_4285_, lean_object* v_x_4286_){
_start:
{
if (lean_obj_tag(v_x_4284_) == 5)
{
lean_object* v_fn_4287_; lean_object* v_arg_4288_; lean_object* v___x_4289_; lean_object* v___x_4290_; lean_object* v___x_4291_; 
v_fn_4287_ = lean_ctor_get(v_x_4284_, 0);
lean_inc_ref(v_fn_4287_);
v_arg_4288_ = lean_ctor_get(v_x_4284_, 1);
lean_inc_ref(v_arg_4288_);
lean_dec_ref_known(v_x_4284_, 2);
v___x_4289_ = lean_array_set(v_x_4285_, v_x_4286_, v_arg_4288_);
v___x_4290_ = lean_unsigned_to_nat(1u);
v___x_4291_ = lean_nat_sub(v_x_4286_, v___x_4290_);
lean_dec(v_x_4286_);
v_x_4284_ = v_fn_4287_;
v_x_4285_ = v___x_4289_;
v_x_4286_ = v___x_4291_;
goto _start;
}
else
{
lean_object* v___x_4293_; lean_object* v___x_4294_; 
lean_dec(v_x_4286_);
v___x_4293_ = l_Lean_Expr_constName(v_x_4284_);
lean_dec_ref(v_x_4284_);
v___x_4294_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4294_, 0, v___x_4293_);
lean_ctor_set(v___x_4294_, 1, v_x_4285_);
return v___x_4294_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_getAppFnArgs(lean_object* v_e_4295_){
_start:
{
lean_object* v_dummy_4296_; lean_object* v_nargs_4297_; lean_object* v___x_4298_; lean_object* v___x_4299_; lean_object* v___x_4300_; lean_object* v___x_4301_; 
v_dummy_4296_ = lean_obj_once(&l_Lean_Expr_getAppArgs___closed__0, &l_Lean_Expr_getAppArgs___closed__0_once, _init_l_Lean_Expr_getAppArgs___closed__0);
v_nargs_4297_ = l_Lean_Expr_getAppNumArgs(v_e_4295_);
lean_inc(v_nargs_4297_);
v___x_4298_ = lean_mk_array(v_nargs_4297_, v_dummy_4296_);
v___x_4299_ = lean_unsigned_to_nat(1u);
v___x_4300_ = lean_nat_sub(v_nargs_4297_, v___x_4299_);
lean_dec(v_nargs_4297_);
v___x_4301_ = l_Lean_Expr_withAppAux___at___00Lean_Expr_getAppFnArgs_spec__0(v_e_4295_, v___x_4298_, v___x_4300_);
return v___x_4301_;
}
}
static lean_object* _init_l_panic___at___00__private_Lean_Expr_0__Lean_Expr_getAppArgsN_loop_spec__0___closed__0(void){
_start:
{
lean_object* v___x_4302_; 
v___x_4302_ = l_Array_instInhabited___redArg();
return v___x_4302_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Expr_0__Lean_Expr_getAppArgsN_loop_spec__0(lean_object* v_msg_4303_){
_start:
{
lean_object* v___x_4304_; lean_object* v___x_4305_; 
v___x_4304_ = lean_obj_once(&l_panic___at___00__private_Lean_Expr_0__Lean_Expr_getAppArgsN_loop_spec__0___closed__0, &l_panic___at___00__private_Lean_Expr_0__Lean_Expr_getAppArgsN_loop_spec__0___closed__0_once, _init_l_panic___at___00__private_Lean_Expr_0__Lean_Expr_getAppArgsN_loop_spec__0___closed__0);
v___x_4305_ = lean_panic_fn_borrowed(v___x_4304_, v_msg_4303_);
return v___x_4305_;
}
}
static lean_object* _init_l___private_Lean_Expr_0__Lean_Expr_getAppArgsN_loop___closed__2(void){
_start:
{
lean_object* v___x_4308_; lean_object* v___x_4309_; lean_object* v___x_4310_; lean_object* v___x_4311_; lean_object* v___x_4312_; lean_object* v___x_4313_; 
v___x_4308_ = ((lean_object*)(l___private_Lean_Expr_0__Lean_Expr_getAppArgsN_loop___closed__1));
v___x_4309_ = lean_unsigned_to_nat(27u);
v___x_4310_ = lean_unsigned_to_nat(1289u);
v___x_4311_ = ((lean_object*)(l___private_Lean_Expr_0__Lean_Expr_getAppArgsN_loop___closed__0));
v___x_4312_ = ((lean_object*)(l_Lean_Expr_appFn_x21___closed__0));
v___x_4313_ = l_mkPanicMessageWithDecl(v___x_4312_, v___x_4311_, v___x_4310_, v___x_4309_, v___x_4308_);
return v___x_4313_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_Expr_getAppArgsN_loop(lean_object* v_a_4314_, lean_object* v_a_4315_, lean_object* v_a_4316_){
_start:
{
lean_object* v_zero_4317_; uint8_t v_isZero_4318_; 
v_zero_4317_ = lean_unsigned_to_nat(0u);
v_isZero_4318_ = lean_nat_dec_eq(v_a_4314_, v_zero_4317_);
if (v_isZero_4318_ == 1)
{
lean_dec_ref(v_a_4315_);
lean_dec(v_a_4314_);
return v_a_4316_;
}
else
{
if (lean_obj_tag(v_a_4315_) == 5)
{
lean_object* v_fn_4319_; lean_object* v_arg_4320_; lean_object* v_one_4321_; lean_object* v_n_4322_; lean_object* v___x_4323_; 
v_fn_4319_ = lean_ctor_get(v_a_4315_, 0);
lean_inc_ref(v_fn_4319_);
v_arg_4320_ = lean_ctor_get(v_a_4315_, 1);
lean_inc_ref(v_arg_4320_);
lean_dec_ref_known(v_a_4315_, 2);
v_one_4321_ = lean_unsigned_to_nat(1u);
v_n_4322_ = lean_nat_sub(v_a_4314_, v_one_4321_);
lean_dec(v_a_4314_);
v___x_4323_ = lean_array_set(v_a_4316_, v_n_4322_, v_arg_4320_);
v_a_4314_ = v_n_4322_;
v_a_4315_ = v_fn_4319_;
v_a_4316_ = v___x_4323_;
goto _start;
}
else
{
lean_object* v___x_4325_; lean_object* v___x_4326_; 
lean_dec_ref(v_a_4316_);
lean_dec_ref(v_a_4315_);
lean_dec(v_a_4314_);
v___x_4325_ = lean_obj_once(&l___private_Lean_Expr_0__Lean_Expr_getAppArgsN_loop___closed__2, &l___private_Lean_Expr_0__Lean_Expr_getAppArgsN_loop___closed__2_once, _init_l___private_Lean_Expr_0__Lean_Expr_getAppArgsN_loop___closed__2);
v___x_4326_ = l_panic___at___00__private_Lean_Expr_0__Lean_Expr_getAppArgsN_loop_spec__0(v___x_4325_);
return v___x_4326_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_getAppArgsN(lean_object* v_e_4327_, lean_object* v_n_4328_){
_start:
{
lean_object* v_dummy_4329_; lean_object* v___x_4330_; lean_object* v___x_4331_; 
v_dummy_4329_ = lean_obj_once(&l_Lean_Expr_getAppArgs___closed__0, &l_Lean_Expr_getAppArgs___closed__0_once, _init_l_Lean_Expr_getAppArgs___closed__0);
lean_inc(v_n_4328_);
v___x_4330_ = lean_mk_array(v_n_4328_, v_dummy_4329_);
v___x_4331_ = l___private_Lean_Expr_0__Lean_Expr_getAppArgsN_loop(v_n_4328_, v_e_4327_, v___x_4330_);
return v___x_4331_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_stripArgsN(lean_object* v_e_4332_, lean_object* v_n_4333_){
_start:
{
lean_object* v_zero_4334_; uint8_t v_isZero_4335_; 
v_zero_4334_ = lean_unsigned_to_nat(0u);
v_isZero_4335_ = lean_nat_dec_eq(v_n_4333_, v_zero_4334_);
if (v_isZero_4335_ == 1)
{
lean_dec(v_n_4333_);
lean_inc_ref(v_e_4332_);
return v_e_4332_;
}
else
{
if (lean_obj_tag(v_e_4332_) == 5)
{
lean_object* v_fn_4336_; lean_object* v_one_4337_; lean_object* v_n_4338_; 
v_fn_4336_ = lean_ctor_get(v_e_4332_, 0);
v_one_4337_ = lean_unsigned_to_nat(1u);
v_n_4338_ = lean_nat_sub(v_n_4333_, v_one_4337_);
lean_dec(v_n_4333_);
v_e_4332_ = v_fn_4336_;
v_n_4333_ = v_n_4338_;
goto _start;
}
else
{
lean_dec(v_n_4333_);
lean_inc_ref(v_e_4332_);
return v_e_4332_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_stripArgsN___boxed(lean_object* v_e_4340_, lean_object* v_n_4341_){
_start:
{
lean_object* v_res_4342_; 
v_res_4342_ = l_Lean_Expr_stripArgsN(v_e_4340_, v_n_4341_);
lean_dec_ref(v_e_4340_);
return v_res_4342_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_getAppPrefix(lean_object* v_e_4343_, lean_object* v_n_4344_){
_start:
{
lean_object* v___x_4345_; lean_object* v___x_4346_; lean_object* v___x_4347_; 
v___x_4345_ = l_Lean_Expr_getAppNumArgs(v_e_4343_);
v___x_4346_ = lean_nat_sub(v___x_4345_, v_n_4344_);
lean_dec(v___x_4345_);
v___x_4347_ = l_Lean_Expr_stripArgsN(v_e_4343_, v___x_4346_);
return v___x_4347_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_getAppPrefix___boxed(lean_object* v_e_4348_, lean_object* v_n_4349_){
_start:
{
lean_object* v_res_4350_; 
v_res_4350_ = l_Lean_Expr_getAppPrefix(v_e_4348_, v_n_4349_);
lean_dec(v_n_4349_);
lean_dec_ref(v_e_4348_);
return v_res_4350_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_traverseApp___redArg___lam__0(lean_object* v_args_4351_, lean_object* v_inst_4352_, lean_object* v_f_4353_, lean_object* v_x_4354_){
_start:
{
size_t v_sz_4355_; size_t v___x_4356_; lean_object* v___x_4357_; 
v_sz_4355_ = lean_array_size(v_args_4351_);
v___x_4356_ = ((size_t)0ULL);
v___x_4357_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v_inst_4352_, v_f_4353_, v_sz_4355_, v___x_4356_, v_args_4351_);
return v___x_4357_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_traverseApp___redArg___lam__1(lean_object* v_toFunctor_4359_, lean_object* v_inst_4360_, lean_object* v_f_4361_, lean_object* v_toSeq_4362_, lean_object* v_fn_4363_, lean_object* v_args_4364_){
_start:
{
lean_object* v_map_4365_; lean_object* v___f_4366_; lean_object* v___x_4367_; lean_object* v___x_4368_; lean_object* v___x_4369_; lean_object* v___x_4370_; 
v_map_4365_ = lean_ctor_get(v_toFunctor_4359_, 0);
lean_inc(v_map_4365_);
lean_dec_ref(v_toFunctor_4359_);
lean_inc(v_f_4361_);
v___f_4366_ = lean_alloc_closure((void*)(l_Lean_Expr_traverseApp___redArg___lam__0), 4, 3);
lean_closure_set(v___f_4366_, 0, v_args_4364_);
lean_closure_set(v___f_4366_, 1, v_inst_4360_);
lean_closure_set(v___f_4366_, 2, v_f_4361_);
v___x_4367_ = ((lean_object*)(l_Lean_Expr_traverseApp___redArg___lam__1___closed__0));
v___x_4368_ = lean_apply_1(v_f_4361_, v_fn_4363_);
v___x_4369_ = lean_apply_4(v_map_4365_, lean_box(0), lean_box(0), v___x_4367_, v___x_4368_);
v___x_4370_ = lean_apply_4(v_toSeq_4362_, lean_box(0), lean_box(0), v___x_4369_, v___f_4366_);
return v___x_4370_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_traverseApp___redArg(lean_object* v_inst_4371_, lean_object* v_f_4372_, lean_object* v_e_4373_){
_start:
{
lean_object* v_toApplicative_4374_; lean_object* v_toFunctor_4375_; lean_object* v_toSeq_4376_; lean_object* v___f_4377_; lean_object* v_dummy_4378_; lean_object* v_nargs_4379_; lean_object* v___x_4380_; lean_object* v___x_4381_; lean_object* v___x_4382_; lean_object* v___x_4383_; 
v_toApplicative_4374_ = lean_ctor_get(v_inst_4371_, 0);
v_toFunctor_4375_ = lean_ctor_get(v_toApplicative_4374_, 0);
lean_inc_ref(v_toFunctor_4375_);
v_toSeq_4376_ = lean_ctor_get(v_toApplicative_4374_, 2);
lean_inc(v_toSeq_4376_);
v___f_4377_ = lean_alloc_closure((void*)(l_Lean_Expr_traverseApp___redArg___lam__1), 6, 4);
lean_closure_set(v___f_4377_, 0, v_toFunctor_4375_);
lean_closure_set(v___f_4377_, 1, v_inst_4371_);
lean_closure_set(v___f_4377_, 2, v_f_4372_);
lean_closure_set(v___f_4377_, 3, v_toSeq_4376_);
v_dummy_4378_ = lean_obj_once(&l_Lean_Expr_getAppArgs___closed__0, &l_Lean_Expr_getAppArgs___closed__0_once, _init_l_Lean_Expr_getAppArgs___closed__0);
v_nargs_4379_ = l_Lean_Expr_getAppNumArgs(v_e_4373_);
lean_inc(v_nargs_4379_);
v___x_4380_ = lean_mk_array(v_nargs_4379_, v_dummy_4378_);
v___x_4381_ = lean_unsigned_to_nat(1u);
v___x_4382_ = lean_nat_sub(v_nargs_4379_, v___x_4381_);
lean_dec(v_nargs_4379_);
v___x_4383_ = l_Lean_Expr_withAppAux___redArg(v___f_4377_, v_e_4373_, v___x_4380_, v___x_4382_);
return v___x_4383_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_traverseApp(lean_object* v_M_4384_, lean_object* v_inst_4385_, lean_object* v_f_4386_, lean_object* v_e_4387_){
_start:
{
lean_object* v___x_4388_; 
v___x_4388_ = l_Lean_Expr_traverseApp___redArg(v_inst_4385_, v_f_4386_, v_e_4387_);
return v___x_4388_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_Expr_withAppRevAux___redArg(lean_object* v_k_4389_, lean_object* v_x_4390_, lean_object* v_x_4391_){
_start:
{
if (lean_obj_tag(v_x_4390_) == 5)
{
lean_object* v_fn_4392_; lean_object* v_arg_4393_; lean_object* v___x_4394_; 
v_fn_4392_ = lean_ctor_get(v_x_4390_, 0);
lean_inc_ref(v_fn_4392_);
v_arg_4393_ = lean_ctor_get(v_x_4390_, 1);
lean_inc_ref(v_arg_4393_);
lean_dec_ref_known(v_x_4390_, 2);
v___x_4394_ = lean_array_push(v_x_4391_, v_arg_4393_);
v_x_4390_ = v_fn_4392_;
v_x_4391_ = v___x_4394_;
goto _start;
}
else
{
lean_object* v___x_4396_; 
v___x_4396_ = lean_apply_2(v_k_4389_, v_x_4390_, v_x_4391_);
return v___x_4396_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_Expr_withAppRevAux(lean_object* v_00_u03b1_4397_, lean_object* v_k_4398_, lean_object* v_x_4399_, lean_object* v_x_4400_){
_start:
{
lean_object* v___x_4401_; 
v___x_4401_ = l___private_Lean_Expr_0__Lean_Expr_withAppRevAux___redArg(v_k_4398_, v_x_4399_, v_x_4400_);
return v___x_4401_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_withAppRev___redArg(lean_object* v_e_4402_, lean_object* v_k_4403_){
_start:
{
lean_object* v___x_4404_; lean_object* v___x_4405_; lean_object* v___x_4406_; 
v___x_4404_ = l_Lean_Expr_getAppNumArgs(v_e_4402_);
v___x_4405_ = lean_mk_empty_array_with_capacity(v___x_4404_);
lean_dec(v___x_4404_);
v___x_4406_ = l___private_Lean_Expr_0__Lean_Expr_withAppRevAux___redArg(v_k_4403_, v_e_4402_, v___x_4405_);
return v___x_4406_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_withAppRev(lean_object* v_00_u03b1_4407_, lean_object* v_e_4408_, lean_object* v_k_4409_){
_start:
{
lean_object* v___x_4410_; lean_object* v___x_4411_; lean_object* v___x_4412_; 
v___x_4410_ = l_Lean_Expr_getAppNumArgs(v_e_4408_);
v___x_4411_ = lean_mk_empty_array_with_capacity(v___x_4410_);
lean_dec(v___x_4410_);
v___x_4412_ = l___private_Lean_Expr_0__Lean_Expr_withAppRevAux___redArg(v_k_4409_, v_e_4408_, v___x_4411_);
return v___x_4412_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_getRevArgD(lean_object* v_x_4413_, lean_object* v_x_4414_, lean_object* v_x_4415_){
_start:
{
if (lean_obj_tag(v_x_4413_) == 5)
{
lean_object* v_fn_4416_; lean_object* v_arg_4417_; lean_object* v_zero_4418_; uint8_t v_isZero_4419_; 
v_fn_4416_ = lean_ctor_get(v_x_4413_, 0);
v_arg_4417_ = lean_ctor_get(v_x_4413_, 1);
v_zero_4418_ = lean_unsigned_to_nat(0u);
v_isZero_4419_ = lean_nat_dec_eq(v_x_4414_, v_zero_4418_);
if (v_isZero_4419_ == 1)
{
lean_dec(v_x_4414_);
lean_inc_ref(v_arg_4417_);
return v_arg_4417_;
}
else
{
lean_object* v_one_4420_; lean_object* v_n_4421_; 
v_one_4420_ = lean_unsigned_to_nat(1u);
v_n_4421_ = lean_nat_sub(v_x_4414_, v_one_4420_);
lean_dec(v_x_4414_);
v_x_4413_ = v_fn_4416_;
v_x_4414_ = v_n_4421_;
goto _start;
}
}
else
{
lean_dec(v_x_4414_);
lean_inc_ref(v_x_4415_);
return v_x_4415_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_getRevArgD___boxed(lean_object* v_x_4423_, lean_object* v_x_4424_, lean_object* v_x_4425_){
_start:
{
lean_object* v_res_4426_; 
v_res_4426_ = l_Lean_Expr_getRevArgD(v_x_4423_, v_x_4424_, v_x_4425_);
lean_dec_ref(v_x_4425_);
lean_dec_ref(v_x_4423_);
return v_res_4426_;
}
}
static lean_object* _init_l_Lean_Expr_getRevArg_x21___closed__2(void){
_start:
{
lean_object* v___x_4429_; lean_object* v___x_4430_; lean_object* v___x_4431_; lean_object* v___x_4432_; lean_object* v___x_4433_; lean_object* v___x_4434_; 
v___x_4429_ = ((lean_object*)(l_Lean_Expr_getRevArg_x21___closed__1));
v___x_4430_ = lean_unsigned_to_nat(20u);
v___x_4431_ = lean_unsigned_to_nat(1330u);
v___x_4432_ = ((lean_object*)(l_Lean_Expr_getRevArg_x21___closed__0));
v___x_4433_ = ((lean_object*)(l_Lean_Expr_appFn_x21___closed__0));
v___x_4434_ = l_mkPanicMessageWithDecl(v___x_4433_, v___x_4432_, v___x_4431_, v___x_4430_, v___x_4429_);
return v___x_4434_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_getRevArg_x21(lean_object* v_x_4435_, lean_object* v_x_4436_){
_start:
{
if (lean_obj_tag(v_x_4435_) == 5)
{
lean_object* v_fn_4437_; lean_object* v_arg_4438_; lean_object* v_zero_4439_; uint8_t v_isZero_4440_; 
v_fn_4437_ = lean_ctor_get(v_x_4435_, 0);
v_arg_4438_ = lean_ctor_get(v_x_4435_, 1);
v_zero_4439_ = lean_unsigned_to_nat(0u);
v_isZero_4440_ = lean_nat_dec_eq(v_x_4436_, v_zero_4439_);
if (v_isZero_4440_ == 1)
{
lean_dec(v_x_4436_);
lean_inc_ref(v_arg_4438_);
return v_arg_4438_;
}
else
{
lean_object* v_one_4441_; lean_object* v_n_4442_; 
v_one_4441_ = lean_unsigned_to_nat(1u);
v_n_4442_ = lean_nat_sub(v_x_4436_, v_one_4441_);
lean_dec(v_x_4436_);
v_x_4435_ = v_fn_4437_;
v_x_4436_ = v_n_4442_;
goto _start;
}
}
else
{
lean_object* v___x_4444_; lean_object* v___x_4445_; 
lean_dec(v_x_4436_);
v___x_4444_ = lean_obj_once(&l_Lean_Expr_getRevArg_x21___closed__2, &l_Lean_Expr_getRevArg_x21___closed__2_once, _init_l_Lean_Expr_getRevArg_x21___closed__2);
v___x_4445_ = l_panic___at___00Lean_Expr_appFn_x21_spec__0(v___x_4444_);
return v___x_4445_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_getRevArg_x21___boxed(lean_object* v_x_4446_, lean_object* v_x_4447_){
_start:
{
lean_object* v_res_4448_; 
v_res_4448_ = l_Lean_Expr_getRevArg_x21(v_x_4446_, v_x_4447_);
lean_dec_ref(v_x_4446_);
return v_res_4448_;
}
}
static lean_object* _init_l_Lean_Expr_getRevArg_x21_x27___closed__1(void){
_start:
{
lean_object* v___x_4450_; lean_object* v___x_4451_; lean_object* v___x_4452_; lean_object* v___x_4453_; lean_object* v___x_4454_; lean_object* v___x_4455_; 
v___x_4450_ = ((lean_object*)(l_Lean_Expr_getRevArg_x21___closed__1));
v___x_4451_ = lean_unsigned_to_nat(20u);
v___x_4452_ = lean_unsigned_to_nat(1337u);
v___x_4453_ = ((lean_object*)(l_Lean_Expr_getRevArg_x21_x27___closed__0));
v___x_4454_ = ((lean_object*)(l_Lean_Expr_appFn_x21___closed__0));
v___x_4455_ = l_mkPanicMessageWithDecl(v___x_4454_, v___x_4453_, v___x_4452_, v___x_4451_, v___x_4450_);
return v___x_4455_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_getRevArg_x21_x27(lean_object* v_x_4456_, lean_object* v_x_4457_){
_start:
{
switch(lean_obj_tag(v_x_4456_))
{
case 10:
{
lean_object* v_expr_4458_; 
v_expr_4458_ = lean_ctor_get(v_x_4456_, 1);
v_x_4456_ = v_expr_4458_;
goto _start;
}
case 5:
{
lean_object* v_fn_4460_; lean_object* v_arg_4461_; lean_object* v_zero_4462_; uint8_t v_isZero_4463_; 
v_fn_4460_ = lean_ctor_get(v_x_4456_, 0);
v_arg_4461_ = lean_ctor_get(v_x_4456_, 1);
v_zero_4462_ = lean_unsigned_to_nat(0u);
v_isZero_4463_ = lean_nat_dec_eq(v_x_4457_, v_zero_4462_);
if (v_isZero_4463_ == 1)
{
lean_dec(v_x_4457_);
lean_inc_ref(v_arg_4461_);
return v_arg_4461_;
}
else
{
lean_object* v_one_4464_; lean_object* v_n_4465_; 
v_one_4464_ = lean_unsigned_to_nat(1u);
v_n_4465_ = lean_nat_sub(v_x_4457_, v_one_4464_);
lean_dec(v_x_4457_);
v_x_4456_ = v_fn_4460_;
v_x_4457_ = v_n_4465_;
goto _start;
}
}
default: 
{
lean_object* v___x_4467_; lean_object* v___x_4468_; 
lean_dec(v_x_4457_);
v___x_4467_ = lean_obj_once(&l_Lean_Expr_getRevArg_x21_x27___closed__1, &l_Lean_Expr_getRevArg_x21_x27___closed__1_once, _init_l_Lean_Expr_getRevArg_x21_x27___closed__1);
v___x_4468_ = l_panic___at___00Lean_Expr_appFn_x21_spec__0(v___x_4467_);
return v___x_4468_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_getRevArg_x21_x27___boxed(lean_object* v_x_4469_, lean_object* v_x_4470_){
_start:
{
lean_object* v_res_4471_; 
v_res_4471_ = l_Lean_Expr_getRevArg_x21_x27(v_x_4469_, v_x_4470_);
lean_dec_ref(v_x_4469_);
return v_res_4471_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_getArg_x21(lean_object* v_e_4472_, lean_object* v_i_4473_, lean_object* v_n_4474_){
_start:
{
lean_object* v___x_4475_; lean_object* v___x_4476_; lean_object* v___x_4477_; lean_object* v___x_4478_; 
v___x_4475_ = lean_nat_sub(v_n_4474_, v_i_4473_);
v___x_4476_ = lean_unsigned_to_nat(1u);
v___x_4477_ = lean_nat_sub(v___x_4475_, v___x_4476_);
lean_dec(v___x_4475_);
v___x_4478_ = l_Lean_Expr_getRevArg_x21(v_e_4472_, v___x_4477_);
return v___x_4478_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_getArg_x21___boxed(lean_object* v_e_4479_, lean_object* v_i_4480_, lean_object* v_n_4481_){
_start:
{
lean_object* v_res_4482_; 
v_res_4482_ = l_Lean_Expr_getArg_x21(v_e_4479_, v_i_4480_, v_n_4481_);
lean_dec(v_n_4481_);
lean_dec(v_i_4480_);
lean_dec_ref(v_e_4479_);
return v_res_4482_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_getArg_x21_x27(lean_object* v_e_4483_, lean_object* v_i_4484_, lean_object* v_n_4485_){
_start:
{
lean_object* v___x_4486_; lean_object* v___x_4487_; lean_object* v___x_4488_; lean_object* v___x_4489_; 
v___x_4486_ = lean_nat_sub(v_n_4485_, v_i_4484_);
v___x_4487_ = lean_unsigned_to_nat(1u);
v___x_4488_ = lean_nat_sub(v___x_4486_, v___x_4487_);
lean_dec(v___x_4486_);
v___x_4489_ = l_Lean_Expr_getRevArg_x21_x27(v_e_4483_, v___x_4488_);
return v___x_4489_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_getArg_x21_x27___boxed(lean_object* v_e_4490_, lean_object* v_i_4491_, lean_object* v_n_4492_){
_start:
{
lean_object* v_res_4493_; 
v_res_4493_ = l_Lean_Expr_getArg_x21_x27(v_e_4490_, v_i_4491_, v_n_4492_);
lean_dec(v_n_4492_);
lean_dec(v_i_4491_);
lean_dec_ref(v_e_4490_);
return v_res_4493_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_getArgD(lean_object* v_e_4494_, lean_object* v_i_4495_, lean_object* v_v_u2080_4496_, lean_object* v_n_4497_){
_start:
{
lean_object* v___x_4498_; lean_object* v___x_4499_; lean_object* v___x_4500_; lean_object* v___x_4501_; 
v___x_4498_ = lean_nat_sub(v_n_4497_, v_i_4495_);
v___x_4499_ = lean_unsigned_to_nat(1u);
v___x_4500_ = lean_nat_sub(v___x_4498_, v___x_4499_);
lean_dec(v___x_4498_);
v___x_4501_ = l_Lean_Expr_getRevArgD(v_e_4494_, v___x_4500_, v_v_u2080_4496_);
return v___x_4501_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_getArgD___boxed(lean_object* v_e_4502_, lean_object* v_i_4503_, lean_object* v_v_u2080_4504_, lean_object* v_n_4505_){
_start:
{
lean_object* v_res_4506_; 
v_res_4506_ = l_Lean_Expr_getArgD(v_e_4502_, v_i_4503_, v_v_u2080_4504_, v_n_4505_);
lean_dec(v_n_4505_);
lean_dec_ref(v_v_u2080_4504_);
lean_dec(v_i_4503_);
lean_dec_ref(v_e_4502_);
return v_res_4506_;
}
}
LEAN_EXPORT uint8_t l_Lean_Expr_hasLooseBVars(lean_object* v_e_4507_){
_start:
{
lean_object* v___x_4508_; lean_object* v___x_4509_; uint8_t v___x_4510_; 
v___x_4508_ = lean_unsigned_to_nat(0u);
v___x_4509_ = l_Lean_Expr_looseBVarRange(v_e_4507_);
v___x_4510_ = lean_nat_dec_lt(v___x_4508_, v___x_4509_);
lean_dec(v___x_4509_);
return v___x_4510_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_hasLooseBVars___boxed(lean_object* v_e_4511_){
_start:
{
uint8_t v_res_4512_; lean_object* v_r_4513_; 
v_res_4512_ = l_Lean_Expr_hasLooseBVars(v_e_4511_);
lean_dec_ref(v_e_4511_);
v_r_4513_ = lean_box(v_res_4512_);
return v_r_4513_;
}
}
LEAN_EXPORT uint8_t l_Lean_Expr_isArrow(lean_object* v_e_4514_){
_start:
{
if (lean_obj_tag(v_e_4514_) == 7)
{
lean_object* v_body_4515_; uint8_t v___x_4516_; 
v_body_4515_ = lean_ctor_get(v_e_4514_, 2);
v___x_4516_ = l_Lean_Expr_hasLooseBVars(v_body_4515_);
if (v___x_4516_ == 0)
{
uint8_t v___x_4517_; 
v___x_4517_ = 1;
return v___x_4517_;
}
else
{
uint8_t v___x_4518_; 
v___x_4518_ = 0;
return v___x_4518_;
}
}
else
{
uint8_t v___x_4519_; 
v___x_4519_ = 0;
return v___x_4519_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_isArrow___boxed(lean_object* v_e_4520_){
_start:
{
uint8_t v_res_4521_; lean_object* v_r_4522_; 
v_res_4521_ = l_Lean_Expr_isArrow(v_e_4520_);
lean_dec_ref(v_e_4520_);
v_r_4522_ = lean_box(v_res_4521_);
return v_r_4522_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_hasLooseBVar___boxed(lean_object* v_e_4525_, lean_object* v_bvarIdx_4526_){
_start:
{
uint8_t v_res_4527_; lean_object* v_r_4528_; 
v_res_4527_ = lean_expr_has_loose_bvar(v_e_4525_, v_bvarIdx_4526_);
lean_dec(v_bvarIdx_4526_);
lean_dec_ref(v_e_4525_);
v_r_4528_ = lean_box(v_res_4527_);
return v_r_4528_;
}
}
LEAN_EXPORT uint8_t l_Lean_Expr_hasLooseBVarInExplicitDomain(lean_object* v_e_4529_, lean_object* v_bvarIdx_4530_, uint8_t v_considerRange_4531_){
_start:
{
if (lean_obj_tag(v_e_4529_) == 7)
{
lean_object* v_binderType_4532_; lean_object* v_body_4533_; uint8_t v_binderInfo_4534_; uint8_t v___x_4539_; 
v_binderType_4532_ = lean_ctor_get(v_e_4529_, 1);
v_body_4533_ = lean_ctor_get(v_e_4529_, 2);
v_binderInfo_4534_ = lean_ctor_get_uint8(v_e_4529_, sizeof(void*)*3 + 8);
v___x_4539_ = lean_expr_has_loose_bvar(v_binderType_4532_, v_bvarIdx_4530_);
if (v___x_4539_ == 0)
{
goto v___jp_4535_;
}
else
{
uint8_t v___x_4540_; 
v___x_4540_ = l_Lean_BinderInfo_isExplicit(v_binderInfo_4534_);
if (v___x_4540_ == 0)
{
lean_object* v___x_4541_; uint8_t v___x_4542_; 
v___x_4541_ = lean_unsigned_to_nat(0u);
v___x_4542_ = l_Lean_Expr_hasLooseBVarInExplicitDomain(v_body_4533_, v___x_4541_, v_considerRange_4531_);
if (v___x_4542_ == 0)
{
goto v___jp_4535_;
}
else
{
lean_dec(v_bvarIdx_4530_);
return v___x_4542_;
}
}
else
{
lean_dec(v_bvarIdx_4530_);
return v___x_4540_;
}
}
v___jp_4535_:
{
lean_object* v___x_4536_; lean_object* v___x_4537_; 
v___x_4536_ = lean_unsigned_to_nat(1u);
v___x_4537_ = lean_nat_add(v_bvarIdx_4530_, v___x_4536_);
lean_dec(v_bvarIdx_4530_);
v_e_4529_ = v_body_4533_;
v_bvarIdx_4530_ = v___x_4537_;
goto _start;
}
}
else
{
if (v_considerRange_4531_ == 0)
{
lean_dec(v_bvarIdx_4530_);
return v_considerRange_4531_;
}
else
{
uint8_t v___x_4543_; 
v___x_4543_ = lean_expr_has_loose_bvar(v_e_4529_, v_bvarIdx_4530_);
lean_dec(v_bvarIdx_4530_);
return v___x_4543_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_hasLooseBVarInExplicitDomain___boxed(lean_object* v_e_4544_, lean_object* v_bvarIdx_4545_, lean_object* v_considerRange_4546_){
_start:
{
uint8_t v_considerRange_boxed_4547_; uint8_t v_res_4548_; lean_object* v_r_4549_; 
v_considerRange_boxed_4547_ = lean_unbox(v_considerRange_4546_);
v_res_4548_ = l_Lean_Expr_hasLooseBVarInExplicitDomain(v_e_4544_, v_bvarIdx_4545_, v_considerRange_boxed_4547_);
lean_dec_ref(v_e_4544_);
v_r_4549_ = lean_box(v_res_4548_);
return v_r_4549_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_lowerLooseBVars___boxed(lean_object* v_e_4553_, lean_object* v_s_4554_, lean_object* v_d_4555_){
_start:
{
lean_object* v_res_4556_; 
v_res_4556_ = lean_expr_lower_loose_bvars(v_e_4553_, v_s_4554_, v_d_4555_);
lean_dec(v_d_4555_);
lean_dec(v_s_4554_);
lean_dec_ref(v_e_4553_);
return v_res_4556_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_liftLooseBVars___boxed(lean_object* v_e_4560_, lean_object* v_s_4561_, lean_object* v_d_4562_){
_start:
{
lean_object* v_res_4563_; 
v_res_4563_ = lean_expr_lift_loose_bvars(v_e_4560_, v_s_4561_, v_d_4562_);
lean_dec(v_d_4562_);
lean_dec(v_s_4561_);
lean_dec_ref(v_e_4560_);
return v_res_4563_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_inferImplicit(lean_object* v_e_4564_, lean_object* v_numParams_4565_, uint8_t v_considerRange_4566_){
_start:
{
if (lean_obj_tag(v_e_4564_) == 7)
{
lean_object* v_binderName_4567_; lean_object* v_binderType_4568_; lean_object* v_body_4569_; uint8_t v_binderInfo_4570_; lean_object* v_zero_4571_; uint8_t v_isZero_4572_; 
v_binderName_4567_ = lean_ctor_get(v_e_4564_, 0);
v_binderType_4568_ = lean_ctor_get(v_e_4564_, 1);
v_body_4569_ = lean_ctor_get(v_e_4564_, 2);
v_binderInfo_4570_ = lean_ctor_get_uint8(v_e_4564_, sizeof(void*)*3 + 8);
v_zero_4571_ = lean_unsigned_to_nat(0u);
v_isZero_4572_ = lean_nat_dec_eq(v_numParams_4565_, v_zero_4571_);
if (v_isZero_4572_ == 0)
{
lean_object* v_one_4573_; lean_object* v_n_4574_; lean_object* v_b_4575_; uint8_t v___x_4576_; 
lean_inc_ref(v_body_4569_);
lean_inc_ref(v_binderType_4568_);
lean_inc(v_binderName_4567_);
lean_dec_ref_known(v_e_4564_, 3);
v_one_4573_ = lean_unsigned_to_nat(1u);
v_n_4574_ = lean_nat_sub(v_numParams_4565_, v_one_4573_);
v_b_4575_ = l_Lean_Expr_inferImplicit(v_body_4569_, v_n_4574_, v_considerRange_4566_);
lean_dec(v_n_4574_);
v___x_4576_ = l_Lean_BinderInfo_isExplicit(v_binderInfo_4570_);
if (v___x_4576_ == 0)
{
lean_object* v___x_4577_; 
v___x_4577_ = l_Lean_Expr_forallE___override(v_binderName_4567_, v_binderType_4568_, v_b_4575_, v_binderInfo_4570_);
return v___x_4577_;
}
else
{
uint8_t v___x_4578_; 
v___x_4578_ = l_Lean_Expr_hasLooseBVarInExplicitDomain(v_b_4575_, v_zero_4571_, v_considerRange_4566_);
if (v___x_4578_ == 0)
{
lean_object* v___x_4579_; 
v___x_4579_ = l_Lean_Expr_forallE___override(v_binderName_4567_, v_binderType_4568_, v_b_4575_, v_binderInfo_4570_);
return v___x_4579_;
}
else
{
uint8_t v___x_4580_; lean_object* v___x_4581_; 
v___x_4580_ = 1;
v___x_4581_ = l_Lean_Expr_forallE___override(v_binderName_4567_, v_binderType_4568_, v_b_4575_, v___x_4580_);
return v___x_4581_;
}
}
}
else
{
return v_e_4564_;
}
}
else
{
return v_e_4564_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_inferImplicit___boxed(lean_object* v_e_4582_, lean_object* v_numParams_4583_, lean_object* v_considerRange_4584_){
_start:
{
uint8_t v_considerRange_boxed_4585_; lean_object* v_res_4586_; 
v_considerRange_boxed_4585_ = lean_unbox(v_considerRange_4584_);
v_res_4586_ = l_Lean_Expr_inferImplicit(v_e_4582_, v_numParams_4583_, v_considerRange_boxed_4585_);
lean_dec(v_numParams_4583_);
return v_res_4586_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_updateForallBinderInfos(lean_object* v_e_4587_, lean_object* v_binderInfos_x3f_4588_){
_start:
{
if (lean_obj_tag(v_e_4587_) == 7)
{
if (lean_obj_tag(v_binderInfos_x3f_4588_) == 1)
{
lean_object* v_binderName_4589_; lean_object* v_binderType_4590_; lean_object* v_body_4591_; uint8_t v_binderInfo_4592_; lean_object* v_head_4593_; lean_object* v_tail_4594_; lean_object* v_b_4595_; 
v_binderName_4589_ = lean_ctor_get(v_e_4587_, 0);
lean_inc(v_binderName_4589_);
v_binderType_4590_ = lean_ctor_get(v_e_4587_, 1);
lean_inc_ref(v_binderType_4590_);
v_body_4591_ = lean_ctor_get(v_e_4587_, 2);
lean_inc_ref(v_body_4591_);
v_binderInfo_4592_ = lean_ctor_get_uint8(v_e_4587_, sizeof(void*)*3 + 8);
lean_dec_ref_known(v_e_4587_, 3);
v_head_4593_ = lean_ctor_get(v_binderInfos_x3f_4588_, 0);
v_tail_4594_ = lean_ctor_get(v_binderInfos_x3f_4588_, 1);
v_b_4595_ = l_Lean_Expr_updateForallBinderInfos(v_body_4591_, v_tail_4594_);
if (lean_obj_tag(v_head_4593_) == 0)
{
lean_object* v___x_4596_; 
v___x_4596_ = l_Lean_Expr_forallE___override(v_binderName_4589_, v_binderType_4590_, v_b_4595_, v_binderInfo_4592_);
return v___x_4596_;
}
else
{
lean_object* v_val_4597_; uint8_t v___x_4598_; lean_object* v___x_4599_; 
v_val_4597_ = lean_ctor_get(v_head_4593_, 0);
v___x_4598_ = lean_unbox(v_val_4597_);
v___x_4599_ = l_Lean_Expr_forallE___override(v_binderName_4589_, v_binderType_4590_, v_b_4595_, v___x_4598_);
return v___x_4599_;
}
}
else
{
return v_e_4587_;
}
}
else
{
return v_e_4587_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_updateForallBinderInfos___boxed(lean_object* v_e_4600_, lean_object* v_binderInfos_x3f_4601_){
_start:
{
lean_object* v_res_4602_; 
v_res_4602_ = l_Lean_Expr_updateForallBinderInfos(v_e_4600_, v_binderInfos_x3f_4601_);
lean_dec(v_binderInfos_x3f_4601_);
return v_res_4602_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_updateBinderNames(lean_object* v_e_4603_, lean_object* v_binderNames_x3f_4604_){
_start:
{
switch(lean_obj_tag(v_e_4603_))
{
case 7:
{
if (lean_obj_tag(v_binderNames_x3f_4604_) == 1)
{
lean_object* v_binderName_4605_; lean_object* v_binderType_4606_; lean_object* v_body_4607_; uint8_t v_binderInfo_4608_; lean_object* v_head_4609_; lean_object* v_tail_4610_; lean_object* v_b_4611_; 
v_binderName_4605_ = lean_ctor_get(v_e_4603_, 0);
lean_inc(v_binderName_4605_);
v_binderType_4606_ = lean_ctor_get(v_e_4603_, 1);
lean_inc_ref(v_binderType_4606_);
v_body_4607_ = lean_ctor_get(v_e_4603_, 2);
lean_inc_ref(v_body_4607_);
v_binderInfo_4608_ = lean_ctor_get_uint8(v_e_4603_, sizeof(void*)*3 + 8);
lean_dec_ref_known(v_e_4603_, 3);
v_head_4609_ = lean_ctor_get(v_binderNames_x3f_4604_, 0);
lean_inc(v_head_4609_);
v_tail_4610_ = lean_ctor_get(v_binderNames_x3f_4604_, 1);
lean_inc(v_tail_4610_);
lean_dec_ref_known(v_binderNames_x3f_4604_, 2);
v_b_4611_ = l_Lean_Expr_updateBinderNames(v_body_4607_, v_tail_4610_);
if (lean_obj_tag(v_head_4609_) == 0)
{
lean_object* v___x_4612_; 
v___x_4612_ = l_Lean_Expr_forallE___override(v_binderName_4605_, v_binderType_4606_, v_b_4611_, v_binderInfo_4608_);
return v___x_4612_;
}
else
{
lean_object* v_val_4613_; lean_object* v___x_4614_; 
lean_dec(v_binderName_4605_);
v_val_4613_ = lean_ctor_get(v_head_4609_, 0);
lean_inc(v_val_4613_);
lean_dec_ref_known(v_head_4609_, 1);
v___x_4614_ = l_Lean_Expr_forallE___override(v_val_4613_, v_binderType_4606_, v_b_4611_, v_binderInfo_4608_);
return v___x_4614_;
}
}
else
{
lean_dec(v_binderNames_x3f_4604_);
return v_e_4603_;
}
}
case 6:
{
if (lean_obj_tag(v_binderNames_x3f_4604_) == 1)
{
lean_object* v_binderName_4615_; lean_object* v_binderType_4616_; lean_object* v_body_4617_; uint8_t v_binderInfo_4618_; lean_object* v_head_4619_; lean_object* v_tail_4620_; lean_object* v_b_4621_; 
v_binderName_4615_ = lean_ctor_get(v_e_4603_, 0);
lean_inc(v_binderName_4615_);
v_binderType_4616_ = lean_ctor_get(v_e_4603_, 1);
lean_inc_ref(v_binderType_4616_);
v_body_4617_ = lean_ctor_get(v_e_4603_, 2);
lean_inc_ref(v_body_4617_);
v_binderInfo_4618_ = lean_ctor_get_uint8(v_e_4603_, sizeof(void*)*3 + 8);
lean_dec_ref_known(v_e_4603_, 3);
v_head_4619_ = lean_ctor_get(v_binderNames_x3f_4604_, 0);
lean_inc(v_head_4619_);
v_tail_4620_ = lean_ctor_get(v_binderNames_x3f_4604_, 1);
lean_inc(v_tail_4620_);
lean_dec_ref_known(v_binderNames_x3f_4604_, 2);
v_b_4621_ = l_Lean_Expr_updateBinderNames(v_body_4617_, v_tail_4620_);
if (lean_obj_tag(v_head_4619_) == 0)
{
lean_object* v___x_4622_; 
v___x_4622_ = l_Lean_Expr_lam___override(v_binderName_4615_, v_binderType_4616_, v_b_4621_, v_binderInfo_4618_);
return v___x_4622_;
}
else
{
lean_object* v_val_4623_; lean_object* v___x_4624_; 
lean_dec(v_binderName_4615_);
v_val_4623_ = lean_ctor_get(v_head_4619_, 0);
lean_inc(v_val_4623_);
lean_dec_ref_known(v_head_4619_, 1);
v___x_4624_ = l_Lean_Expr_lam___override(v_val_4623_, v_binderType_4616_, v_b_4621_, v_binderInfo_4618_);
return v___x_4624_;
}
}
else
{
lean_dec(v_binderNames_x3f_4604_);
return v_e_4603_;
}
}
default: 
{
lean_dec(v_binderNames_x3f_4604_);
return v_e_4603_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_instantiate___boxed(lean_object* v_e_4627_, lean_object* v_subst_4628_){
_start:
{
lean_object* v_res_4629_; 
v_res_4629_ = lean_expr_instantiate(v_e_4627_, v_subst_4628_);
lean_dec_ref(v_subst_4628_);
lean_dec_ref(v_e_4627_);
return v_res_4629_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_instantiate1___boxed(lean_object* v_e_4632_, lean_object* v_subst_4633_){
_start:
{
lean_object* v_res_4634_; 
v_res_4634_ = lean_expr_instantiate1(v_e_4632_, v_subst_4633_);
lean_dec_ref(v_subst_4633_);
lean_dec_ref(v_e_4632_);
return v_res_4634_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_instantiateRev___boxed(lean_object* v_e_4637_, lean_object* v_subst_4638_){
_start:
{
lean_object* v_res_4639_; 
v_res_4639_ = lean_expr_instantiate_rev(v_e_4637_, v_subst_4638_);
lean_dec_ref(v_subst_4638_);
lean_dec_ref(v_e_4637_);
return v_res_4639_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_instantiateRange___boxed(lean_object* v_e_4644_, lean_object* v_beginIdx_4645_, lean_object* v_endIdx_4646_, lean_object* v_subst_4647_){
_start:
{
lean_object* v_res_4648_; 
v_res_4648_ = lean_expr_instantiate_range(v_e_4644_, v_beginIdx_4645_, v_endIdx_4646_, v_subst_4647_);
lean_dec_ref(v_subst_4647_);
lean_dec(v_endIdx_4646_);
lean_dec(v_beginIdx_4645_);
lean_dec_ref(v_e_4644_);
return v_res_4648_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_instantiateRevRange___boxed(lean_object* v_e_4653_, lean_object* v_beginIdx_4654_, lean_object* v_endIdx_4655_, lean_object* v_subst_4656_){
_start:
{
lean_object* v_res_4657_; 
v_res_4657_ = lean_expr_instantiate_rev_range(v_e_4653_, v_beginIdx_4654_, v_endIdx_4655_, v_subst_4656_);
lean_dec_ref(v_subst_4656_);
lean_dec(v_endIdx_4655_);
lean_dec(v_beginIdx_4654_);
lean_dec_ref(v_e_4653_);
return v_res_4657_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_abstract___boxed(lean_object* v_e_4660_, lean_object* v_xs_4661_){
_start:
{
lean_object* v_res_4662_; 
v_res_4662_ = lean_expr_abstract(v_e_4660_, v_xs_4661_);
lean_dec_ref(v_xs_4661_);
lean_dec_ref(v_e_4660_);
return v_res_4662_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_abstractRange___boxed(lean_object* v_e_4666_, lean_object* v_n_4667_, lean_object* v_xs_4668_){
_start:
{
lean_object* v_res_4669_; 
v_res_4669_ = lean_expr_abstract_range(v_e_4666_, v_n_4667_, v_xs_4668_);
lean_dec_ref(v_xs_4668_);
lean_dec(v_n_4667_);
lean_dec_ref(v_e_4666_);
return v_res_4669_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_replaceFVar(lean_object* v_e_4670_, lean_object* v_fvar_4671_, lean_object* v_v_4672_){
_start:
{
lean_object* v___x_4673_; lean_object* v___x_4674_; lean_object* v___x_4675_; lean_object* v___x_4676_; lean_object* v___x_4677_; 
v___x_4673_ = lean_unsigned_to_nat(1u);
v___x_4674_ = lean_mk_empty_array_with_capacity(v___x_4673_);
v___x_4675_ = lean_array_push(v___x_4674_, v_fvar_4671_);
v___x_4676_ = lean_expr_abstract(v_e_4670_, v___x_4675_);
lean_dec_ref(v___x_4675_);
v___x_4677_ = lean_expr_instantiate1(v___x_4676_, v_v_4672_);
lean_dec_ref(v___x_4676_);
return v___x_4677_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_replaceFVar___boxed(lean_object* v_e_4678_, lean_object* v_fvar_4679_, lean_object* v_v_4680_){
_start:
{
lean_object* v_res_4681_; 
v_res_4681_ = l_Lean_Expr_replaceFVar(v_e_4678_, v_fvar_4679_, v_v_4680_);
lean_dec_ref(v_v_4680_);
lean_dec_ref(v_e_4678_);
return v_res_4681_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_replaceFVarId(lean_object* v_e_4682_, lean_object* v_fvarId_4683_, lean_object* v_v_4684_){
_start:
{
lean_object* v___x_4685_; lean_object* v___x_4686_; 
v___x_4685_ = l_Lean_Expr_fvar___override(v_fvarId_4683_);
v___x_4686_ = l_Lean_Expr_replaceFVar(v_e_4682_, v___x_4685_, v_v_4684_);
return v___x_4686_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_replaceFVarId___boxed(lean_object* v_e_4687_, lean_object* v_fvarId_4688_, lean_object* v_v_4689_){
_start:
{
lean_object* v_res_4690_; 
v_res_4690_ = l_Lean_Expr_replaceFVarId(v_e_4687_, v_fvarId_4688_, v_v_4689_);
lean_dec_ref(v_v_4689_);
lean_dec_ref(v_e_4687_);
return v_res_4690_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_replaceFVars(lean_object* v_e_4691_, lean_object* v_fvars_4692_, lean_object* v_vs_4693_){
_start:
{
lean_object* v___x_4694_; lean_object* v___x_4695_; 
v___x_4694_ = lean_expr_abstract(v_e_4691_, v_fvars_4692_);
v___x_4695_ = lean_expr_instantiate_rev(v___x_4694_, v_vs_4693_);
lean_dec_ref(v___x_4694_);
return v___x_4695_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_replaceFVars___boxed(lean_object* v_e_4696_, lean_object* v_fvars_4697_, lean_object* v_vs_4698_){
_start:
{
lean_object* v_res_4699_; 
v_res_4699_ = l_Lean_Expr_replaceFVars(v_e_4696_, v_fvars_4697_, v_vs_4698_);
lean_dec_ref(v_vs_4698_);
lean_dec_ref(v_fvars_4697_);
lean_dec_ref(v_e_4696_);
return v_res_4699_;
}
}
LEAN_EXPORT uint8_t l_Lean_Expr_isAtomic(lean_object* v_x_4702_){
_start:
{
switch(lean_obj_tag(v_x_4702_))
{
case 4:
{
uint8_t v___x_4703_; 
v___x_4703_ = 1;
return v___x_4703_;
}
case 3:
{
uint8_t v___x_4704_; 
v___x_4704_ = 1;
return v___x_4704_;
}
case 0:
{
uint8_t v___x_4705_; 
v___x_4705_ = 1;
return v___x_4705_;
}
case 9:
{
uint8_t v___x_4706_; 
v___x_4706_ = 1;
return v___x_4706_;
}
case 2:
{
uint8_t v___x_4707_; 
v___x_4707_ = 1;
return v___x_4707_;
}
case 1:
{
uint8_t v___x_4708_; 
v___x_4708_ = 1;
return v___x_4708_;
}
default: 
{
uint8_t v___x_4709_; 
v___x_4709_ = 0;
return v___x_4709_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_isAtomic___boxed(lean_object* v_x_4710_){
_start:
{
uint8_t v_res_4711_; lean_object* v_r_4712_; 
v_res_4711_ = l_Lean_Expr_isAtomic(v_x_4710_);
lean_dec_ref(v_x_4710_);
v_r_4712_ = lean_box(v_res_4711_);
return v_r_4712_;
}
}
static lean_object* _init_l_Lean_mkDecIsTrue___closed__3(void){
_start:
{
lean_object* v___x_4718_; lean_object* v___x_4719_; lean_object* v___x_4720_; 
v___x_4718_ = lean_box(0);
v___x_4719_ = ((lean_object*)(l_Lean_mkDecIsTrue___closed__2));
v___x_4720_ = l_Lean_Expr_const___override(v___x_4719_, v___x_4718_);
return v___x_4720_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkDecIsTrue(lean_object* v_pred_4721_, lean_object* v_proof_4722_){
_start:
{
lean_object* v___x_4723_; lean_object* v___x_4724_; 
v___x_4723_ = lean_obj_once(&l_Lean_mkDecIsTrue___closed__3, &l_Lean_mkDecIsTrue___closed__3_once, _init_l_Lean_mkDecIsTrue___closed__3);
v___x_4724_ = l_Lean_mkAppB(v___x_4723_, v_pred_4721_, v_proof_4722_);
return v___x_4724_;
}
}
static lean_object* _init_l_Lean_mkDecIsFalse___closed__2(void){
_start:
{
lean_object* v___x_4729_; lean_object* v___x_4730_; lean_object* v___x_4731_; 
v___x_4729_ = lean_box(0);
v___x_4730_ = ((lean_object*)(l_Lean_mkDecIsFalse___closed__1));
v___x_4731_ = l_Lean_Expr_const___override(v___x_4730_, v___x_4729_);
return v___x_4731_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkDecIsFalse(lean_object* v_pred_4732_, lean_object* v_proof_4733_){
_start:
{
lean_object* v___x_4734_; lean_object* v___x_4735_; 
v___x_4734_ = lean_obj_once(&l_Lean_mkDecIsFalse___closed__2, &l_Lean_mkDecIsFalse___closed__2_once, _init_l_Lean_mkDecIsFalse___closed__2);
v___x_4735_ = l_Lean_mkAppB(v___x_4734_, v_pred_4732_, v_proof_4733_);
return v___x_4735_;
}
}
static lean_object* _init_l_Lean_instInhabitedExprStructEq_default(void){
_start:
{
lean_object* v___x_4736_; 
v___x_4736_ = lean_obj_once(&l_Lean_instInhabitedExpr___closed__2, &l_Lean_instInhabitedExpr___closed__2_once, _init_l_Lean_instInhabitedExpr___closed__2);
return v___x_4736_;
}
}
static lean_object* _init_l_Lean_instInhabitedExprStructEq(void){
_start:
{
lean_object* v___x_4737_; 
v___x_4737_ = l_Lean_instInhabitedExprStructEq_default;
return v___x_4737_;
}
}
LEAN_EXPORT lean_object* l_Lean_instCoeExprExprStructEq___lam__0(lean_object* v_val_4738_){
_start:
{
lean_inc_ref(v_val_4738_);
return v_val_4738_;
}
}
LEAN_EXPORT lean_object* l_Lean_instCoeExprExprStructEq___lam__0___boxed(lean_object* v_val_4739_){
_start:
{
lean_object* v_res_4740_; 
v_res_4740_ = l_Lean_instCoeExprExprStructEq___lam__0(v_val_4739_);
lean_dec_ref(v_val_4739_);
return v_res_4740_;
}
}
LEAN_EXPORT uint8_t l_Lean_ExprStructEq_beq(lean_object* v_x_4743_, lean_object* v_x_4744_){
_start:
{
uint8_t v___x_4745_; 
v___x_4745_ = lean_expr_equal(v_x_4743_, v_x_4744_);
return v___x_4745_;
}
}
LEAN_EXPORT lean_object* l_Lean_ExprStructEq_beq___boxed(lean_object* v_x_4746_, lean_object* v_x_4747_){
_start:
{
uint8_t v_res_4748_; lean_object* v_r_4749_; 
v_res_4748_ = l_Lean_ExprStructEq_beq(v_x_4746_, v_x_4747_);
lean_dec_ref(v_x_4747_);
lean_dec_ref(v_x_4746_);
v_r_4749_ = lean_box(v_res_4748_);
return v_r_4749_;
}
}
LEAN_EXPORT uint64_t l_Lean_ExprStructEq_hash(lean_object* v_x_4750_){
_start:
{
uint64_t v___x_4751_; 
v___x_4751_ = l_Lean_Expr_hash(v_x_4750_);
return v___x_4751_;
}
}
LEAN_EXPORT lean_object* l_Lean_ExprStructEq_hash___boxed(lean_object* v_x_4752_){
_start:
{
uint64_t v_res_4753_; lean_object* v_r_4754_; 
v_res_4753_ = l_Lean_ExprStructEq_hash(v_x_4752_);
lean_dec_ref(v_x_4752_);
v_r_4754_ = lean_box_uint64(v_res_4753_);
return v_r_4754_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_Expr_mkAppRevRangeAux(lean_object* v_revArgs_4761_, lean_object* v_start_4762_, lean_object* v_b_4763_, lean_object* v_i_4764_){
_start:
{
uint8_t v___x_4765_; 
v___x_4765_ = lean_nat_dec_le(v_i_4764_, v_start_4762_);
if (v___x_4765_ == 0)
{
lean_object* v___x_4766_; lean_object* v___x_4767_; lean_object* v_i_4768_; lean_object* v___x_4769_; lean_object* v___x_4770_; 
v___x_4766_ = l_Lean_instInhabitedExpr;
v___x_4767_ = lean_unsigned_to_nat(1u);
v_i_4768_ = lean_nat_sub(v_i_4764_, v___x_4767_);
lean_dec(v_i_4764_);
v___x_4769_ = lean_array_get_borrowed(v___x_4766_, v_revArgs_4761_, v_i_4768_);
lean_inc(v___x_4769_);
v___x_4770_ = l_Lean_Expr_app___override(v_b_4763_, v___x_4769_);
v_b_4763_ = v___x_4770_;
v_i_4764_ = v_i_4768_;
goto _start;
}
else
{
lean_dec(v_i_4764_);
return v_b_4763_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_Expr_mkAppRevRangeAux___boxed(lean_object* v_revArgs_4772_, lean_object* v_start_4773_, lean_object* v_b_4774_, lean_object* v_i_4775_){
_start:
{
lean_object* v_res_4776_; 
v_res_4776_ = l___private_Lean_Expr_0__Lean_Expr_mkAppRevRangeAux(v_revArgs_4772_, v_start_4773_, v_b_4774_, v_i_4775_);
lean_dec(v_start_4773_);
lean_dec_ref(v_revArgs_4772_);
return v_res_4776_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_mkAppRevRange(lean_object* v_f_4777_, lean_object* v_beginIdx_4778_, lean_object* v_endIdx_4779_, lean_object* v_revArgs_4780_){
_start:
{
lean_object* v___x_4781_; 
v___x_4781_ = l___private_Lean_Expr_0__Lean_Expr_mkAppRevRangeAux(v_revArgs_4780_, v_beginIdx_4778_, v_f_4777_, v_endIdx_4779_);
return v___x_4781_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_mkAppRevRange___boxed(lean_object* v_f_4782_, lean_object* v_beginIdx_4783_, lean_object* v_endIdx_4784_, lean_object* v_revArgs_4785_){
_start:
{
lean_object* v_res_4786_; 
v_res_4786_ = l_Lean_Expr_mkAppRevRange(v_f_4782_, v_beginIdx_4783_, v_endIdx_4784_, v_revArgs_4785_);
lean_dec_ref(v_revArgs_4785_);
lean_dec(v_beginIdx_4783_);
return v_res_4786_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_Expr_betaRev_go___usize(lean_object* v_revArgs_4787_, uint8_t v_useZeta_4788_, uint8_t v_preserveMData_4789_, size_t v_sz_4790_, lean_object* v_e_4791_, size_t v_i_4792_){
_start:
{
lean_object* v_sz_4793_; lean_object* v_i_4794_; 
v_sz_4793_ = lean_usize_to_nat(v_sz_4790_);
v_i_4794_ = lean_usize_to_nat(v_i_4792_);
switch(lean_obj_tag(v_e_4791_))
{
case 6:
{
lean_object* v_body_4800_; size_t v___x_4801_; size_t v___x_4802_; uint8_t v___x_4803_; 
lean_dec(v_i_4794_);
lean_dec(v_sz_4793_);
v_body_4800_ = lean_ctor_get(v_e_4791_, 2);
lean_inc_ref(v_body_4800_);
lean_dec_ref_known(v_e_4791_, 3);
v___x_4801_ = ((size_t)1ULL);
v___x_4802_ = lean_usize_add(v_i_4792_, v___x_4801_);
v___x_4803_ = lean_usize_dec_lt(v___x_4802_, v_sz_4790_);
if (v___x_4803_ == 0)
{
lean_object* v___x_4804_; 
v___x_4804_ = lean_expr_instantiate(v_body_4800_, v_revArgs_4787_);
lean_dec_ref(v_body_4800_);
return v___x_4804_;
}
else
{
v_e_4791_ = v_body_4800_;
v_i_4792_ = v___x_4802_;
goto _start;
}
}
case 8:
{
if (v_useZeta_4788_ == 0)
{
goto v___jp_4795_;
}
else
{
lean_object* v_value_4806_; lean_object* v_body_4807_; uint8_t v___x_4808_; 
v_value_4806_ = lean_ctor_get(v_e_4791_, 2);
v_body_4807_ = lean_ctor_get(v_e_4791_, 3);
v___x_4808_ = lean_usize_dec_lt(v_i_4792_, v_sz_4790_);
if (v___x_4808_ == 0)
{
goto v___jp_4795_;
}
else
{
lean_object* v___x_4809_; 
lean_inc_ref(v_body_4807_);
lean_inc_ref(v_value_4806_);
lean_dec_ref_known(v_e_4791_, 4);
lean_dec(v_i_4794_);
lean_dec(v_sz_4793_);
v___x_4809_ = lean_expr_instantiate1(v_body_4807_, v_value_4806_);
lean_dec_ref(v_value_4806_);
lean_dec_ref(v_body_4807_);
v_e_4791_ = v___x_4809_;
goto _start;
}
}
}
case 10:
{
if (v_preserveMData_4789_ == 0)
{
lean_object* v_expr_4811_; 
lean_dec(v_i_4794_);
lean_dec(v_sz_4793_);
v_expr_4811_ = lean_ctor_get(v_e_4791_, 1);
lean_inc_ref(v_expr_4811_);
lean_dec_ref_known(v_e_4791_, 2);
v_e_4791_ = v_expr_4811_;
goto _start;
}
else
{
goto v___jp_4795_;
}
}
default: 
{
goto v___jp_4795_;
}
}
v___jp_4795_:
{
lean_object* v_n_4796_; lean_object* v___x_4797_; lean_object* v___x_4798_; lean_object* v___x_4799_; 
v_n_4796_ = lean_nat_sub(v_sz_4793_, v_i_4794_);
lean_dec(v_i_4794_);
v___x_4797_ = lean_expr_instantiate_range(v_e_4791_, v_n_4796_, v_sz_4793_, v_revArgs_4787_);
lean_dec(v_sz_4793_);
lean_dec_ref(v_e_4791_);
v___x_4798_ = lean_unsigned_to_nat(0u);
v___x_4799_ = l___private_Lean_Expr_0__Lean_Expr_mkAppRevRangeAux(v_revArgs_4787_, v___x_4798_, v___x_4797_, v_n_4796_);
return v___x_4799_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_Expr_betaRev_go(lean_object* v_revArgs_4813_, uint8_t v_useZeta_4814_, uint8_t v_preserveMData_4815_, lean_object* v_sz_4816_, lean_object* v_e_4817_, lean_object* v_i_4818_){
_start:
{
uint8_t v___x_4838_; 
v___x_4838_ = lean_is_scalar(v_sz_4816_);
if (v___x_4838_ == 0)
{
goto v___jp_4819_;
}
else
{
uint8_t v___x_4839_; 
v___x_4839_ = lean_is_scalar(v_i_4818_);
if (v___x_4839_ == 0)
{
goto v___jp_4819_;
}
else
{
size_t v___x_4840_; size_t v___x_4841_; lean_object* v___x_4842_; 
v___x_4840_ = lean_usize_of_nat(v_sz_4816_);
v___x_4841_ = lean_usize_of_nat(v_i_4818_);
lean_dec(v_i_4818_);
v___x_4842_ = l___private_Lean_Expr_0__Lean_Expr_betaRev_go___usize(v_revArgs_4813_, v_useZeta_4814_, v_preserveMData_4815_, v___x_4840_, v_e_4817_, v___x_4841_);
return v___x_4842_;
}
}
v___jp_4819_:
{
switch(lean_obj_tag(v_e_4817_))
{
case 6:
{
lean_object* v_body_4825_; lean_object* v___x_4826_; lean_object* v___x_4827_; uint8_t v___x_4828_; 
v_body_4825_ = lean_ctor_get(v_e_4817_, 2);
lean_inc_ref(v_body_4825_);
lean_dec_ref_known(v_e_4817_, 3);
v___x_4826_ = lean_unsigned_to_nat(1u);
v___x_4827_ = lean_nat_add(v_i_4818_, v___x_4826_);
lean_dec(v_i_4818_);
v___x_4828_ = lean_nat_dec_lt(v___x_4827_, v_sz_4816_);
if (v___x_4828_ == 0)
{
lean_object* v___x_4829_; 
lean_dec(v___x_4827_);
v___x_4829_ = lean_expr_instantiate(v_body_4825_, v_revArgs_4813_);
lean_dec_ref(v_body_4825_);
return v___x_4829_;
}
else
{
v_e_4817_ = v_body_4825_;
v_i_4818_ = v___x_4827_;
goto _start;
}
}
case 8:
{
if (v_useZeta_4814_ == 0)
{
goto v___jp_4820_;
}
else
{
lean_object* v_value_4831_; lean_object* v_body_4832_; uint8_t v___x_4833_; 
v_value_4831_ = lean_ctor_get(v_e_4817_, 2);
v_body_4832_ = lean_ctor_get(v_e_4817_, 3);
v___x_4833_ = lean_nat_dec_lt(v_i_4818_, v_sz_4816_);
if (v___x_4833_ == 0)
{
goto v___jp_4820_;
}
else
{
lean_object* v___x_4834_; 
lean_inc_ref(v_body_4832_);
lean_inc_ref(v_value_4831_);
lean_dec_ref_known(v_e_4817_, 4);
v___x_4834_ = lean_expr_instantiate1(v_body_4832_, v_value_4831_);
lean_dec_ref(v_value_4831_);
lean_dec_ref(v_body_4832_);
v_e_4817_ = v___x_4834_;
goto _start;
}
}
}
case 10:
{
if (v_preserveMData_4815_ == 0)
{
lean_object* v_expr_4836_; 
v_expr_4836_ = lean_ctor_get(v_e_4817_, 1);
lean_inc_ref(v_expr_4836_);
lean_dec_ref_known(v_e_4817_, 2);
v_e_4817_ = v_expr_4836_;
goto _start;
}
else
{
goto v___jp_4820_;
}
}
default: 
{
goto v___jp_4820_;
}
}
v___jp_4820_:
{
lean_object* v_n_4821_; lean_object* v___x_4822_; lean_object* v___x_4823_; lean_object* v___x_4824_; 
v_n_4821_ = lean_nat_sub(v_sz_4816_, v_i_4818_);
lean_dec(v_i_4818_);
v___x_4822_ = lean_expr_instantiate_range(v_e_4817_, v_n_4821_, v_sz_4816_, v_revArgs_4813_);
lean_dec_ref(v_e_4817_);
v___x_4823_ = lean_unsigned_to_nat(0u);
v___x_4824_ = l___private_Lean_Expr_0__Lean_Expr_mkAppRevRangeAux(v_revArgs_4813_, v___x_4823_, v___x_4822_, v_n_4821_);
return v___x_4824_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_Expr_betaRev_go___usize___boxed(lean_object* v_revArgs_4843_, lean_object* v_useZeta_4844_, lean_object* v_preserveMData_4845_, lean_object* v_sz_4846_, lean_object* v_e_4847_, lean_object* v_i_4848_){
_start:
{
uint8_t v_useZeta_boxed_4849_; uint8_t v_preserveMData_boxed_4850_; size_t v_sz_boxed_4851_; size_t v_i_boxed_4852_; lean_object* v_res_4853_; 
v_useZeta_boxed_4849_ = lean_unbox(v_useZeta_4844_);
v_preserveMData_boxed_4850_ = lean_unbox(v_preserveMData_4845_);
v_sz_boxed_4851_ = lean_unbox_usize(v_sz_4846_);
lean_dec(v_sz_4846_);
v_i_boxed_4852_ = lean_unbox_usize(v_i_4848_);
lean_dec(v_i_4848_);
v_res_4853_ = l___private_Lean_Expr_0__Lean_Expr_betaRev_go___usize(v_revArgs_4843_, v_useZeta_boxed_4849_, v_preserveMData_boxed_4850_, v_sz_boxed_4851_, v_e_4847_, v_i_boxed_4852_);
lean_dec_ref(v_revArgs_4843_);
return v_res_4853_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_Expr_betaRev_go___boxed(lean_object* v_revArgs_4854_, lean_object* v_useZeta_4855_, lean_object* v_preserveMData_4856_, lean_object* v_sz_4857_, lean_object* v_e_4858_, lean_object* v_i_4859_){
_start:
{
uint8_t v_useZeta_boxed_4860_; uint8_t v_preserveMData_boxed_4861_; lean_object* v_res_4862_; 
v_useZeta_boxed_4860_ = lean_unbox(v_useZeta_4855_);
v_preserveMData_boxed_4861_ = lean_unbox(v_preserveMData_4856_);
v_res_4862_ = l___private_Lean_Expr_0__Lean_Expr_betaRev_go(v_revArgs_4854_, v_useZeta_boxed_4860_, v_preserveMData_boxed_4861_, v_sz_4857_, v_e_4858_, v_i_4859_);
lean_dec(v_sz_4857_);
lean_dec_ref(v_revArgs_4854_);
return v_res_4862_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_betaRev(lean_object* v_f_4863_, lean_object* v_revArgs_4864_, uint8_t v_useZeta_4865_, uint8_t v_preserveMData_4866_){
_start:
{
lean_object* v_sz_4867_; lean_object* v___x_4868_; uint8_t v___x_4869_; 
v_sz_4867_ = lean_array_get_size(v_revArgs_4864_);
v___x_4868_ = lean_unsigned_to_nat(0u);
v___x_4869_ = lean_nat_dec_eq(v_sz_4867_, v___x_4868_);
if (v___x_4869_ == 0)
{
lean_object* v___x_4870_; 
v___x_4870_ = l___private_Lean_Expr_0__Lean_Expr_betaRev_go(v_revArgs_4864_, v_useZeta_4865_, v_preserveMData_4866_, v_sz_4867_, v_f_4863_, v___x_4868_);
return v___x_4870_;
}
else
{
return v_f_4863_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_betaRev___boxed(lean_object* v_f_4871_, lean_object* v_revArgs_4872_, lean_object* v_useZeta_4873_, lean_object* v_preserveMData_4874_){
_start:
{
uint8_t v_useZeta_boxed_4875_; uint8_t v_preserveMData_boxed_4876_; lean_object* v_res_4877_; 
v_useZeta_boxed_4875_ = lean_unbox(v_useZeta_4873_);
v_preserveMData_boxed_4876_ = lean_unbox(v_preserveMData_4874_);
v_res_4877_ = l_Lean_Expr_betaRev(v_f_4871_, v_revArgs_4872_, v_useZeta_boxed_4875_, v_preserveMData_boxed_4876_);
lean_dec_ref(v_revArgs_4872_);
return v_res_4877_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_beta(lean_object* v_f_4878_, lean_object* v_args_4879_){
_start:
{
lean_object* v___x_4880_; uint8_t v___x_4881_; lean_object* v___x_4882_; 
v___x_4880_ = l_Array_reverse___redArg(v_args_4879_);
v___x_4881_ = 0;
v___x_4882_ = l_Lean_Expr_betaRev(v_f_4878_, v___x_4880_, v___x_4881_, v___x_4881_);
lean_dec_ref(v___x_4880_);
return v___x_4882_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_getNumHeadLambdas(lean_object* v_x_4883_){
_start:
{
switch(lean_obj_tag(v_x_4883_))
{
case 6:
{
lean_object* v_body_4884_; lean_object* v___x_4885_; lean_object* v___x_4886_; lean_object* v___x_4887_; 
v_body_4884_ = lean_ctor_get(v_x_4883_, 2);
v___x_4885_ = l_Lean_Expr_getNumHeadLambdas(v_body_4884_);
v___x_4886_ = lean_unsigned_to_nat(1u);
v___x_4887_ = lean_nat_add(v___x_4885_, v___x_4886_);
lean_dec(v___x_4885_);
return v___x_4887_;
}
case 10:
{
lean_object* v_expr_4888_; 
v_expr_4888_ = lean_ctor_get(v_x_4883_, 1);
v_x_4883_ = v_expr_4888_;
goto _start;
}
default: 
{
lean_object* v___x_4890_; 
v___x_4890_ = lean_unsigned_to_nat(0u);
return v___x_4890_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_getNumHeadLambdas___boxed(lean_object* v_x_4891_){
_start:
{
lean_object* v_res_4892_; 
v_res_4892_ = l_Lean_Expr_getNumHeadLambdas(v_x_4891_);
lean_dec_ref(v_x_4891_);
return v_res_4892_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_getLambdaBody(lean_object* v_x_4893_){
_start:
{
switch(lean_obj_tag(v_x_4893_))
{
case 6:
{
lean_object* v_body_4894_; 
v_body_4894_ = lean_ctor_get(v_x_4893_, 2);
v_x_4893_ = v_body_4894_;
goto _start;
}
case 10:
{
lean_object* v_expr_4896_; 
v_expr_4896_ = lean_ctor_get(v_x_4893_, 1);
v_x_4893_ = v_expr_4896_;
goto _start;
}
default: 
{
lean_inc_ref(v_x_4893_);
return v_x_4893_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_getLambdaBody___boxed(lean_object* v_x_4898_){
_start:
{
lean_object* v_res_4899_; 
v_res_4899_ = l_Lean_Expr_getLambdaBody(v_x_4898_);
lean_dec_ref(v_x_4898_);
return v_res_4899_;
}
}
LEAN_EXPORT uint8_t l_Lean_Expr_isHeadBetaTargetFn(uint8_t v_useZeta_4900_, lean_object* v_x_4901_){
_start:
{
switch(lean_obj_tag(v_x_4901_))
{
case 6:
{
uint8_t v___x_4902_; 
v___x_4902_ = 1;
return v___x_4902_;
}
case 8:
{
if (v_useZeta_4900_ == 0)
{
return v_useZeta_4900_;
}
else
{
lean_object* v_body_4903_; 
v_body_4903_ = lean_ctor_get(v_x_4901_, 3);
v_x_4901_ = v_body_4903_;
goto _start;
}
}
case 10:
{
lean_object* v_expr_4905_; 
v_expr_4905_ = lean_ctor_get(v_x_4901_, 1);
v_x_4901_ = v_expr_4905_;
goto _start;
}
default: 
{
uint8_t v___x_4907_; 
v___x_4907_ = 0;
return v___x_4907_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_isHeadBetaTargetFn___boxed(lean_object* v_useZeta_4908_, lean_object* v_x_4909_){
_start:
{
uint8_t v_useZeta_boxed_4910_; uint8_t v_res_4911_; lean_object* v_r_4912_; 
v_useZeta_boxed_4910_ = lean_unbox(v_useZeta_4908_);
v_res_4911_ = l_Lean_Expr_isHeadBetaTargetFn(v_useZeta_boxed_4910_, v_x_4909_);
lean_dec_ref(v_x_4909_);
v_r_4912_ = lean_box(v_res_4911_);
return v_r_4912_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_headBeta(lean_object* v_e_4913_){
_start:
{
lean_object* v_f_4914_; uint8_t v___x_4915_; uint8_t v___x_4916_; 
v_f_4914_ = l_Lean_Expr_getAppFn(v_e_4913_);
v___x_4915_ = 0;
v___x_4916_ = l_Lean_Expr_isHeadBetaTargetFn(v___x_4915_, v_f_4914_);
if (v___x_4916_ == 0)
{
lean_dec_ref(v_f_4914_);
return v_e_4913_;
}
else
{
lean_object* v___x_4917_; lean_object* v___x_4918_; lean_object* v___x_4919_; lean_object* v___x_4920_; 
v___x_4917_ = l_Lean_Expr_getAppNumArgs(v_e_4913_);
v___x_4918_ = lean_mk_empty_array_with_capacity(v___x_4917_);
lean_dec(v___x_4917_);
v___x_4919_ = l___private_Lean_Expr_0__Lean_Expr_getAppRevArgsAux(v_e_4913_, v___x_4918_);
v___x_4920_ = l_Lean_Expr_betaRev(v_f_4914_, v___x_4919_, v___x_4915_, v___x_4915_);
lean_dec_ref(v___x_4919_);
return v___x_4920_;
}
}
}
LEAN_EXPORT uint8_t l_Lean_Expr_isHeadBetaTarget(lean_object* v_e_4921_, uint8_t v_useZeta_4922_){
_start:
{
uint8_t v___x_4923_; 
v___x_4923_ = l_Lean_Expr_isApp(v_e_4921_);
if (v___x_4923_ == 0)
{
return v___x_4923_;
}
else
{
lean_object* v___x_4924_; uint8_t v___x_4925_; 
v___x_4924_ = l_Lean_Expr_getAppFn(v_e_4921_);
v___x_4925_ = l_Lean_Expr_isHeadBetaTargetFn(v_useZeta_4922_, v___x_4924_);
lean_dec_ref(v___x_4924_);
return v___x_4925_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_isHeadBetaTarget___boxed(lean_object* v_e_4926_, lean_object* v_useZeta_4927_){
_start:
{
uint8_t v_useZeta_boxed_4928_; uint8_t v_res_4929_; lean_object* v_r_4930_; 
v_useZeta_boxed_4928_ = lean_unbox(v_useZeta_4927_);
v_res_4929_ = l_Lean_Expr_isHeadBetaTarget(v_e_4926_, v_useZeta_boxed_4928_);
lean_dec_ref(v_e_4926_);
v_r_4930_ = lean_box(v_res_4929_);
return v_r_4930_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_Expr_etaExpandedBody(lean_object* v_x_4931_, lean_object* v_x_4932_, lean_object* v_x_4933_){
_start:
{
lean_object* v_f_4935_; 
if (lean_obj_tag(v_x_4931_) == 5)
{
lean_object* v_arg_4939_; 
v_arg_4939_ = lean_ctor_get(v_x_4931_, 1);
if (lean_obj_tag(v_arg_4939_) == 0)
{
lean_object* v_fn_4940_; lean_object* v_deBruijnIndex_4941_; lean_object* v_zero_4942_; uint8_t v_isZero_4943_; 
v_fn_4940_ = lean_ctor_get(v_x_4931_, 0);
v_deBruijnIndex_4941_ = lean_ctor_get(v_arg_4939_, 0);
v_zero_4942_ = lean_unsigned_to_nat(0u);
v_isZero_4943_ = lean_nat_dec_eq(v_x_4932_, v_zero_4942_);
if (v_isZero_4943_ == 1)
{
lean_dec(v_x_4933_);
lean_dec(v_x_4932_);
v_f_4935_ = v_x_4931_;
goto v___jp_4934_;
}
else
{
uint8_t v___x_4944_; 
lean_inc(v_deBruijnIndex_4941_);
lean_inc_ref(v_fn_4940_);
lean_dec_ref_known(v_x_4931_, 2);
v___x_4944_ = lean_nat_dec_eq(v_deBruijnIndex_4941_, v_x_4933_);
lean_dec(v_deBruijnIndex_4941_);
if (v___x_4944_ == 0)
{
lean_object* v___x_4945_; 
lean_dec_ref(v_fn_4940_);
lean_dec(v_x_4933_);
lean_dec(v_x_4932_);
v___x_4945_ = lean_box(0);
return v___x_4945_;
}
else
{
lean_object* v_one_4946_; lean_object* v_n_4947_; lean_object* v___x_4948_; 
v_one_4946_ = lean_unsigned_to_nat(1u);
v_n_4947_ = lean_nat_sub(v_x_4932_, v_one_4946_);
lean_dec(v_x_4932_);
v___x_4948_ = lean_nat_add(v_x_4933_, v_one_4946_);
lean_dec(v_x_4933_);
v_x_4931_ = v_fn_4940_;
v_x_4932_ = v_n_4947_;
v_x_4933_ = v___x_4948_;
goto _start;
}
}
}
else
{
lean_object* v_zero_4950_; uint8_t v_isZero_4951_; 
lean_dec(v_x_4933_);
v_zero_4950_ = lean_unsigned_to_nat(0u);
v_isZero_4951_ = lean_nat_dec_eq(v_x_4932_, v_zero_4950_);
lean_dec(v_x_4932_);
if (v_isZero_4951_ == 1)
{
v_f_4935_ = v_x_4931_;
goto v___jp_4934_;
}
else
{
lean_object* v___x_4952_; 
lean_dec_ref_known(v_x_4931_, 2);
v___x_4952_ = lean_box(0);
return v___x_4952_;
}
}
}
else
{
lean_object* v_zero_4953_; uint8_t v_isZero_4954_; 
lean_dec(v_x_4933_);
v_zero_4953_ = lean_unsigned_to_nat(0u);
v_isZero_4954_ = lean_nat_dec_eq(v_x_4932_, v_zero_4953_);
lean_dec(v_x_4932_);
if (v_isZero_4954_ == 1)
{
v_f_4935_ = v_x_4931_;
goto v___jp_4934_;
}
else
{
lean_object* v___x_4955_; 
lean_dec_ref(v_x_4931_);
v___x_4955_ = lean_box(0);
return v___x_4955_;
}
}
v___jp_4934_:
{
uint8_t v___x_4936_; 
v___x_4936_ = l_Lean_Expr_hasLooseBVars(v_f_4935_);
if (v___x_4936_ == 0)
{
lean_object* v___x_4937_; 
v___x_4937_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4937_, 0, v_f_4935_);
return v___x_4937_;
}
else
{
lean_object* v___x_4938_; 
lean_dec_ref(v_f_4935_);
v___x_4938_ = lean_box(0);
return v___x_4938_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_Expr_etaExpandedAux(lean_object* v_x_4956_, lean_object* v_x_4957_){
_start:
{
if (lean_obj_tag(v_x_4956_) == 6)
{
lean_object* v_body_4958_; lean_object* v___x_4959_; lean_object* v___x_4960_; 
v_body_4958_ = lean_ctor_get(v_x_4956_, 2);
lean_inc_ref(v_body_4958_);
lean_dec_ref_known(v_x_4956_, 3);
v___x_4959_ = lean_unsigned_to_nat(1u);
v___x_4960_ = lean_nat_add(v_x_4957_, v___x_4959_);
lean_dec(v_x_4957_);
v_x_4956_ = v_body_4958_;
v_x_4957_ = v___x_4960_;
goto _start;
}
else
{
lean_object* v___x_4962_; lean_object* v___x_4963_; 
v___x_4962_ = lean_unsigned_to_nat(0u);
v___x_4963_ = l___private_Lean_Expr_0__Lean_Expr_etaExpandedBody(v_x_4956_, v_x_4957_, v___x_4962_);
return v___x_4963_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_etaExpanded_x3f(lean_object* v_e_4964_){
_start:
{
lean_object* v___x_4965_; lean_object* v___x_4966_; 
v___x_4965_ = lean_unsigned_to_nat(0u);
v___x_4966_ = l___private_Lean_Expr_0__Lean_Expr_etaExpandedAux(v_e_4964_, v___x_4965_);
return v___x_4966_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_etaExpandedStrict_x3f(lean_object* v_x_4967_){
_start:
{
if (lean_obj_tag(v_x_4967_) == 6)
{
lean_object* v_body_4968_; lean_object* v___x_4969_; lean_object* v___x_4970_; 
v_body_4968_ = lean_ctor_get(v_x_4967_, 2);
lean_inc_ref(v_body_4968_);
lean_dec_ref_known(v_x_4967_, 3);
v___x_4969_ = lean_unsigned_to_nat(1u);
v___x_4970_ = l___private_Lean_Expr_0__Lean_Expr_etaExpandedAux(v_body_4968_, v___x_4969_);
return v___x_4970_;
}
else
{
lean_object* v___x_4971_; 
lean_dec_ref(v_x_4967_);
v___x_4971_ = lean_box(0);
return v___x_4971_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_getOptParamDefault_x3f(lean_object* v_e_4975_){
_start:
{
lean_object* v___x_4976_; lean_object* v___x_4977_; uint8_t v___x_4978_; 
v___x_4976_ = ((lean_object*)(l_Lean_Expr_getOptParamDefault_x3f___closed__1));
v___x_4977_ = lean_unsigned_to_nat(2u);
v___x_4978_ = l_Lean_Expr_isAppOfArity(v_e_4975_, v___x_4976_, v___x_4977_);
if (v___x_4978_ == 0)
{
lean_object* v___x_4979_; 
v___x_4979_ = lean_box(0);
return v___x_4979_;
}
else
{
lean_object* v___x_4980_; lean_object* v___x_4981_; 
v___x_4980_ = l_Lean_Expr_appArg_x21(v_e_4975_);
v___x_4981_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4981_, 0, v___x_4980_);
return v___x_4981_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_getOptParamDefault_x3f___boxed(lean_object* v_e_4982_){
_start:
{
lean_object* v_res_4983_; 
v_res_4983_ = l_Lean_Expr_getOptParamDefault_x3f(v_e_4982_);
lean_dec_ref(v_e_4982_);
return v_res_4983_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_getAutoParamTactic_x3f(lean_object* v_e_4987_){
_start:
{
lean_object* v___x_4988_; lean_object* v___x_4989_; uint8_t v___x_4990_; 
v___x_4988_ = ((lean_object*)(l_Lean_Expr_getAutoParamTactic_x3f___closed__1));
v___x_4989_ = lean_unsigned_to_nat(2u);
v___x_4990_ = l_Lean_Expr_isAppOfArity(v_e_4987_, v___x_4988_, v___x_4989_);
if (v___x_4990_ == 0)
{
lean_object* v___x_4991_; 
v___x_4991_ = lean_box(0);
return v___x_4991_;
}
else
{
lean_object* v___x_4992_; lean_object* v___x_4993_; 
v___x_4992_ = l_Lean_Expr_appArg_x21(v_e_4987_);
v___x_4993_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4993_, 0, v___x_4992_);
return v___x_4993_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_getAutoParamTactic_x3f___boxed(lean_object* v_e_4994_){
_start:
{
lean_object* v_res_4995_; 
v_res_4995_ = l_Lean_Expr_getAutoParamTactic_x3f(v_e_4994_);
lean_dec_ref(v_e_4994_);
return v_res_4995_;
}
}
LEAN_EXPORT uint8_t l_Lean_Expr_isOutParam(lean_object* v_e_4999_){
_start:
{
lean_object* v___x_5000_; lean_object* v___x_5001_; uint8_t v___x_5002_; 
v___x_5000_ = ((lean_object*)(l_Lean_Expr_isOutParam___closed__1));
v___x_5001_ = lean_unsigned_to_nat(1u);
v___x_5002_ = l_Lean_Expr_isAppOfArity(v_e_4999_, v___x_5000_, v___x_5001_);
return v___x_5002_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_isOutParam___boxed(lean_object* v_e_5003_){
_start:
{
uint8_t v_res_5004_; lean_object* v_r_5005_; 
v_res_5004_ = l_Lean_Expr_isOutParam(v_e_5003_);
lean_dec_ref(v_e_5003_);
v_r_5005_ = lean_box(v_res_5004_);
return v_r_5005_;
}
}
LEAN_EXPORT uint8_t l_Lean_Expr_isSemiOutParam(lean_object* v_e_5009_){
_start:
{
lean_object* v___x_5010_; lean_object* v___x_5011_; uint8_t v___x_5012_; 
v___x_5010_ = ((lean_object*)(l_Lean_Expr_isSemiOutParam___closed__1));
v___x_5011_ = lean_unsigned_to_nat(1u);
v___x_5012_ = l_Lean_Expr_isAppOfArity(v_e_5009_, v___x_5010_, v___x_5011_);
return v___x_5012_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_isSemiOutParam___boxed(lean_object* v_e_5013_){
_start:
{
uint8_t v_res_5014_; lean_object* v_r_5015_; 
v_res_5014_ = l_Lean_Expr_isSemiOutParam(v_e_5013_);
lean_dec_ref(v_e_5013_);
v_r_5015_ = lean_box(v_res_5014_);
return v_r_5015_;
}
}
LEAN_EXPORT uint8_t l_Lean_Expr_isOptParam(lean_object* v_e_5016_){
_start:
{
lean_object* v___x_5017_; lean_object* v___x_5018_; uint8_t v___x_5019_; 
v___x_5017_ = ((lean_object*)(l_Lean_Expr_getOptParamDefault_x3f___closed__1));
v___x_5018_ = lean_unsigned_to_nat(2u);
v___x_5019_ = l_Lean_Expr_isAppOfArity(v_e_5016_, v___x_5017_, v___x_5018_);
return v___x_5019_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_isOptParam___boxed(lean_object* v_e_5020_){
_start:
{
uint8_t v_res_5021_; lean_object* v_r_5022_; 
v_res_5021_ = l_Lean_Expr_isOptParam(v_e_5020_);
lean_dec_ref(v_e_5020_);
v_r_5022_ = lean_box(v_res_5021_);
return v_r_5022_;
}
}
LEAN_EXPORT uint8_t l_Lean_Expr_isAutoParam(lean_object* v_e_5023_){
_start:
{
lean_object* v___x_5024_; lean_object* v___x_5025_; uint8_t v___x_5026_; 
v___x_5024_ = ((lean_object*)(l_Lean_Expr_getAutoParamTactic_x3f___closed__1));
v___x_5025_ = lean_unsigned_to_nat(2u);
v___x_5026_ = l_Lean_Expr_isAppOfArity(v_e_5023_, v___x_5024_, v___x_5025_);
return v___x_5026_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_isAutoParam___boxed(lean_object* v_e_5027_){
_start:
{
uint8_t v_res_5028_; lean_object* v_r_5029_; 
v_res_5028_ = l_Lean_Expr_isAutoParam(v_e_5027_);
lean_dec_ref(v_e_5027_);
v_r_5029_ = lean_box(v_res_5028_);
return v_r_5029_;
}
}
LEAN_EXPORT uint8_t l_Lean_Expr_isTypeAnnotation(lean_object* v_e_5030_){
_start:
{
lean_object* v___x_5031_; 
v___x_5031_ = l_Lean_Expr_getAppFn(v_e_5030_);
if (lean_obj_tag(v___x_5031_) == 4)
{
lean_object* v_declName_5032_; lean_object* v___x_5033_; uint8_t v___x_5034_; 
v_declName_5032_ = lean_ctor_get(v___x_5031_, 0);
lean_inc(v_declName_5032_);
lean_dec_ref_known(v___x_5031_, 2);
v___x_5033_ = ((lean_object*)(l_Lean_Expr_isOutParam___closed__1));
v___x_5034_ = lean_name_eq(v_declName_5032_, v___x_5033_);
if (v___x_5034_ == 0)
{
lean_object* v___x_5035_; uint8_t v___x_5036_; 
v___x_5035_ = ((lean_object*)(l_Lean_Expr_isSemiOutParam___closed__1));
v___x_5036_ = lean_name_eq(v_declName_5032_, v___x_5035_);
if (v___x_5036_ == 0)
{
lean_object* v___x_5037_; uint8_t v___x_5038_; 
v___x_5037_ = ((lean_object*)(l_Lean_Expr_getOptParamDefault_x3f___closed__1));
v___x_5038_ = lean_name_eq(v_declName_5032_, v___x_5037_);
if (v___x_5038_ == 0)
{
lean_object* v___x_5039_; uint8_t v___x_5040_; 
v___x_5039_ = ((lean_object*)(l_Lean_Expr_getAutoParamTactic_x3f___closed__1));
v___x_5040_ = lean_name_eq(v_declName_5032_, v___x_5039_);
lean_dec(v_declName_5032_);
return v___x_5040_;
}
else
{
lean_dec(v_declName_5032_);
return v___x_5038_;
}
}
else
{
lean_dec(v_declName_5032_);
return v___x_5036_;
}
}
else
{
lean_dec(v_declName_5032_);
return v___x_5034_;
}
}
else
{
uint8_t v___x_5041_; 
lean_dec_ref(v___x_5031_);
v___x_5041_ = 0;
return v___x_5041_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_isTypeAnnotation___boxed(lean_object* v_e_5042_){
_start:
{
uint8_t v_res_5043_; lean_object* v_r_5044_; 
v_res_5043_ = l_Lean_Expr_isTypeAnnotation(v_e_5042_);
lean_dec_ref(v_e_5042_);
v_r_5044_ = lean_box(v_res_5043_);
return v_r_5044_;
}
}
LEAN_EXPORT lean_object* lean_expr_consume_type_annotations(lean_object* v_e_5045_){
_start:
{
if (lean_obj_tag(v_e_5045_) == 5)
{
lean_object* v_fn_5046_; 
v_fn_5046_ = lean_ctor_get(v_e_5045_, 0);
switch(lean_obj_tag(v_fn_5046_))
{
case 4:
{
lean_object* v_arg_5047_; lean_object* v_declName_5048_; lean_object* v___x_5049_; uint8_t v___x_5050_; 
v_arg_5047_ = lean_ctor_get(v_e_5045_, 1);
v_declName_5048_ = lean_ctor_get(v_fn_5046_, 0);
v___x_5049_ = ((lean_object*)(l_Lean_Expr_isOutParam___closed__1));
v___x_5050_ = lean_name_eq(v_declName_5048_, v___x_5049_);
if (v___x_5050_ == 0)
{
lean_object* v___x_5051_; uint8_t v___x_5052_; 
v___x_5051_ = ((lean_object*)(l_Lean_Expr_isSemiOutParam___closed__1));
v___x_5052_ = lean_name_eq(v_declName_5048_, v___x_5051_);
if (v___x_5052_ == 0)
{
return v_e_5045_;
}
else
{
lean_inc_ref(v_arg_5047_);
lean_dec_ref_known(v_e_5045_, 2);
v_e_5045_ = v_arg_5047_;
goto _start;
}
}
else
{
lean_inc_ref(v_arg_5047_);
lean_dec_ref_known(v_e_5045_, 2);
v_e_5045_ = v_arg_5047_;
goto _start;
}
}
case 5:
{
lean_object* v_fn_5055_; 
v_fn_5055_ = lean_ctor_get(v_fn_5046_, 0);
if (lean_obj_tag(v_fn_5055_) == 4)
{
lean_object* v_arg_5056_; lean_object* v_declName_5057_; lean_object* v___x_5058_; uint8_t v___x_5059_; 
v_arg_5056_ = lean_ctor_get(v_fn_5046_, 1);
v_declName_5057_ = lean_ctor_get(v_fn_5055_, 0);
v___x_5058_ = ((lean_object*)(l_Lean_Expr_getOptParamDefault_x3f___closed__1));
v___x_5059_ = lean_name_eq(v_declName_5057_, v___x_5058_);
if (v___x_5059_ == 0)
{
lean_object* v___x_5060_; uint8_t v___x_5061_; 
v___x_5060_ = ((lean_object*)(l_Lean_Expr_getAutoParamTactic_x3f___closed__1));
v___x_5061_ = lean_name_eq(v_declName_5057_, v___x_5060_);
if (v___x_5061_ == 0)
{
return v_e_5045_;
}
else
{
lean_inc_ref(v_arg_5056_);
lean_dec_ref_known(v_e_5045_, 2);
v_e_5045_ = v_arg_5056_;
goto _start;
}
}
else
{
lean_inc_ref(v_arg_5056_);
lean_dec_ref_known(v_e_5045_, 2);
v_e_5045_ = v_arg_5056_;
goto _start;
}
}
else
{
return v_e_5045_;
}
}
default: 
{
return v_e_5045_;
}
}
}
else
{
return v_e_5045_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_cleanupAnnotations(lean_object* v_e_5064_){
_start:
{
switch(lean_obj_tag(v_e_5064_))
{
case 10:
{
lean_object* v_expr_5065_; 
v_expr_5065_ = lean_ctor_get(v_e_5064_, 1);
v_e_5064_ = v_expr_5065_;
goto _start;
}
case 5:
{
lean_object* v_fn_5067_; 
v_fn_5067_ = lean_ctor_get(v_e_5064_, 0);
switch(lean_obj_tag(v_fn_5067_))
{
case 4:
{
lean_object* v_arg_5068_; lean_object* v_declName_5069_; lean_object* v___x_5070_; uint8_t v___x_5071_; 
v_arg_5068_ = lean_ctor_get(v_e_5064_, 1);
v_declName_5069_ = lean_ctor_get(v_fn_5067_, 0);
v___x_5070_ = ((lean_object*)(l_Lean_Expr_isOutParam___closed__1));
v___x_5071_ = lean_name_eq(v_declName_5069_, v___x_5070_);
if (v___x_5071_ == 0)
{
lean_object* v___x_5072_; uint8_t v___x_5073_; 
v___x_5072_ = ((lean_object*)(l_Lean_Expr_isSemiOutParam___closed__1));
v___x_5073_ = lean_name_eq(v_declName_5069_, v___x_5072_);
if (v___x_5073_ == 0)
{
lean_inc_ref(v_e_5064_);
return v_e_5064_;
}
else
{
v_e_5064_ = v_arg_5068_;
goto _start;
}
}
else
{
v_e_5064_ = v_arg_5068_;
goto _start;
}
}
case 5:
{
lean_object* v_fn_5076_; 
v_fn_5076_ = lean_ctor_get(v_fn_5067_, 0);
if (lean_obj_tag(v_fn_5076_) == 4)
{
lean_object* v_arg_5077_; lean_object* v_declName_5078_; lean_object* v___x_5079_; uint8_t v___x_5080_; 
v_arg_5077_ = lean_ctor_get(v_fn_5067_, 1);
v_declName_5078_ = lean_ctor_get(v_fn_5076_, 0);
v___x_5079_ = ((lean_object*)(l_Lean_Expr_getOptParamDefault_x3f___closed__1));
v___x_5080_ = lean_name_eq(v_declName_5078_, v___x_5079_);
if (v___x_5080_ == 0)
{
lean_object* v___x_5081_; uint8_t v___x_5082_; 
v___x_5081_ = ((lean_object*)(l_Lean_Expr_getAutoParamTactic_x3f___closed__1));
v___x_5082_ = lean_name_eq(v_declName_5078_, v___x_5081_);
if (v___x_5082_ == 0)
{
lean_inc_ref(v_e_5064_);
return v_e_5064_;
}
else
{
v_e_5064_ = v_arg_5077_;
goto _start;
}
}
else
{
v_e_5064_ = v_arg_5077_;
goto _start;
}
}
else
{
lean_inc_ref(v_e_5064_);
return v_e_5064_;
}
}
default: 
{
lean_inc_ref(v_e_5064_);
return v_e_5064_;
}
}
}
default: 
{
lean_inc_ref(v_e_5064_);
return v_e_5064_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_cleanupAnnotations___boxed(lean_object* v_e_5085_){
_start:
{
lean_object* v_res_5086_; 
v_res_5086_ = l_Lean_Expr_cleanupAnnotations(v_e_5085_);
lean_dec_ref(v_e_5085_);
return v_res_5086_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_appFnCleanup___redArg(lean_object* v_e_5087_){
_start:
{
lean_object* v_fn_5088_; lean_object* v___x_5089_; 
v_fn_5088_ = lean_ctor_get(v_e_5087_, 0);
v___x_5089_ = l_Lean_Expr_cleanupAnnotations(v_fn_5088_);
return v___x_5089_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_appFnCleanup___redArg___boxed(lean_object* v_e_5090_){
_start:
{
lean_object* v_res_5091_; 
v_res_5091_ = l_Lean_Expr_appFnCleanup___redArg(v_e_5090_);
lean_dec_ref(v_e_5090_);
return v_res_5091_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_appFnCleanup(lean_object* v_e_5092_, lean_object* v_h_5093_){
_start:
{
lean_object* v___x_5094_; 
v___x_5094_ = l_Lean_Expr_appFnCleanup___redArg(v_e_5092_);
return v___x_5094_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_appFnCleanup___boxed(lean_object* v_e_5095_, lean_object* v_h_5096_){
_start:
{
lean_object* v_res_5097_; 
v_res_5097_ = l_Lean_Expr_appFnCleanup(v_e_5095_, v_h_5096_);
lean_dec_ref(v_e_5095_);
return v_res_5097_;
}
}
LEAN_EXPORT uint8_t l_Lean_Expr_isFalse(lean_object* v_e_5101_){
_start:
{
lean_object* v___x_5102_; lean_object* v___x_5103_; uint8_t v___x_5104_; 
v___x_5102_ = l_Lean_Expr_cleanupAnnotations(v_e_5101_);
v___x_5103_ = ((lean_object*)(l_Lean_Expr_isFalse___closed__1));
v___x_5104_ = l_Lean_Expr_isConstOf(v___x_5102_, v___x_5103_);
lean_dec_ref(v___x_5102_);
return v___x_5104_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_isFalse___boxed(lean_object* v_e_5105_){
_start:
{
uint8_t v_res_5106_; lean_object* v_r_5107_; 
v_res_5106_ = l_Lean_Expr_isFalse(v_e_5105_);
lean_dec_ref(v_e_5105_);
v_r_5107_ = lean_box(v_res_5106_);
return v_r_5107_;
}
}
LEAN_EXPORT uint8_t l_Lean_Expr_isTrue(lean_object* v_e_5111_){
_start:
{
lean_object* v___x_5112_; lean_object* v___x_5113_; uint8_t v___x_5114_; 
v___x_5112_ = l_Lean_Expr_cleanupAnnotations(v_e_5111_);
v___x_5113_ = ((lean_object*)(l_Lean_Expr_isTrue___closed__1));
v___x_5114_ = l_Lean_Expr_isConstOf(v___x_5112_, v___x_5113_);
lean_dec_ref(v___x_5112_);
return v___x_5114_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_isTrue___boxed(lean_object* v_e_5115_){
_start:
{
uint8_t v_res_5116_; lean_object* v_r_5117_; 
v_res_5116_ = l_Lean_Expr_isTrue(v_e_5115_);
lean_dec_ref(v_e_5115_);
v_r_5117_ = lean_box(v_res_5116_);
return v_r_5117_;
}
}
LEAN_EXPORT uint8_t l_Lean_Expr_isBoolFalse(lean_object* v_e_5123_){
_start:
{
lean_object* v___x_5124_; lean_object* v___x_5125_; uint8_t v___x_5126_; 
v___x_5124_ = l_Lean_Expr_cleanupAnnotations(v_e_5123_);
v___x_5125_ = ((lean_object*)(l_Lean_Expr_isBoolFalse___closed__2));
v___x_5126_ = l_Lean_Expr_isConstOf(v___x_5124_, v___x_5125_);
lean_dec_ref(v___x_5124_);
return v___x_5126_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_isBoolFalse___boxed(lean_object* v_e_5127_){
_start:
{
uint8_t v_res_5128_; lean_object* v_r_5129_; 
v_res_5128_ = l_Lean_Expr_isBoolFalse(v_e_5127_);
lean_dec_ref(v_e_5127_);
v_r_5129_ = lean_box(v_res_5128_);
return v_r_5129_;
}
}
LEAN_EXPORT uint8_t l_Lean_Expr_isBoolTrue(lean_object* v_e_5133_){
_start:
{
lean_object* v___x_5134_; lean_object* v___x_5135_; uint8_t v___x_5136_; 
v___x_5134_ = l_Lean_Expr_cleanupAnnotations(v_e_5133_);
v___x_5135_ = ((lean_object*)(l_Lean_Expr_isBoolTrue___closed__0));
v___x_5136_ = l_Lean_Expr_isConstOf(v___x_5134_, v___x_5135_);
lean_dec_ref(v___x_5134_);
return v___x_5136_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_isBoolTrue___boxed(lean_object* v_e_5137_){
_start:
{
uint8_t v_res_5138_; lean_object* v_r_5139_; 
v_res_5138_ = l_Lean_Expr_isBoolTrue(v_e_5137_);
lean_dec_ref(v_e_5137_);
v_r_5139_ = lean_box(v_res_5138_);
return v_r_5139_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_getForallArity(lean_object* v_x_5140_){
_start:
{
switch(lean_obj_tag(v_x_5140_))
{
case 10:
{
lean_object* v_expr_5141_; 
v_expr_5141_ = lean_ctor_get(v_x_5140_, 1);
lean_inc_ref(v_expr_5141_);
lean_dec_ref_known(v_x_5140_, 2);
v_x_5140_ = v_expr_5141_;
goto _start;
}
case 7:
{
lean_object* v_body_5143_; lean_object* v___x_5144_; lean_object* v___x_5145_; lean_object* v___x_5146_; 
v_body_5143_ = lean_ctor_get(v_x_5140_, 2);
lean_inc_ref(v_body_5143_);
lean_dec_ref_known(v_x_5140_, 3);
v___x_5144_ = l_Lean_Expr_getForallArity(v_body_5143_);
v___x_5145_ = lean_unsigned_to_nat(1u);
v___x_5146_ = lean_nat_add(v___x_5144_, v___x_5145_);
lean_dec(v___x_5144_);
return v___x_5146_;
}
default: 
{
uint8_t v___x_5147_; uint8_t v___x_5148_; 
v___x_5147_ = 0;
v___x_5148_ = l_Lean_Expr_isHeadBetaTarget(v_x_5140_, v___x_5147_);
if (v___x_5148_ == 0)
{
lean_object* v_e_x27_5149_; uint8_t v___x_5150_; 
v_e_x27_5149_ = l_Lean_Expr_cleanupAnnotations(v_x_5140_);
v___x_5150_ = lean_expr_eqv(v_x_5140_, v_e_x27_5149_);
lean_dec_ref(v_x_5140_);
if (v___x_5150_ == 0)
{
v_x_5140_ = v_e_x27_5149_;
goto _start;
}
else
{
lean_object* v___x_5152_; 
lean_dec_ref(v_e_x27_5149_);
v___x_5152_ = lean_unsigned_to_nat(0u);
return v___x_5152_;
}
}
else
{
lean_object* v___x_5153_; 
v___x_5153_ = l_Lean_Expr_headBeta(v_x_5140_);
v_x_5140_ = v___x_5153_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_nat_x3f(lean_object* v_e_5155_){
_start:
{
lean_object* v___x_5156_; uint8_t v___x_5157_; 
v___x_5156_ = l_Lean_Expr_cleanupAnnotations(v_e_5155_);
v___x_5157_ = l_Lean_Expr_isApp(v___x_5156_);
if (v___x_5157_ == 0)
{
lean_object* v___x_5158_; 
lean_dec_ref(v___x_5156_);
v___x_5158_ = lean_box(0);
return v___x_5158_;
}
else
{
lean_object* v___x_5159_; uint8_t v___x_5160_; 
v___x_5159_ = l_Lean_Expr_appFnCleanup___redArg(v___x_5156_);
lean_dec_ref(v___x_5156_);
v___x_5160_ = l_Lean_Expr_isApp(v___x_5159_);
if (v___x_5160_ == 0)
{
lean_object* v___x_5161_; 
lean_dec_ref(v___x_5159_);
v___x_5161_ = lean_box(0);
return v___x_5161_;
}
else
{
lean_object* v_arg_5162_; lean_object* v___x_5163_; uint8_t v___x_5164_; 
v_arg_5162_ = lean_ctor_get(v___x_5159_, 1);
lean_inc_ref(v_arg_5162_);
v___x_5163_ = l_Lean_Expr_appFnCleanup___redArg(v___x_5159_);
lean_dec_ref(v___x_5159_);
v___x_5164_ = l_Lean_Expr_isApp(v___x_5163_);
if (v___x_5164_ == 0)
{
lean_object* v___x_5165_; 
lean_dec_ref(v___x_5163_);
lean_dec_ref(v_arg_5162_);
v___x_5165_ = lean_box(0);
return v___x_5165_;
}
else
{
lean_object* v___x_5166_; lean_object* v___x_5167_; uint8_t v___x_5168_; 
v___x_5166_ = l_Lean_Expr_appFnCleanup___redArg(v___x_5163_);
lean_dec_ref(v___x_5163_);
v___x_5167_ = ((lean_object*)(l_Lean_mkNatLitCore___closed__2));
v___x_5168_ = l_Lean_Expr_isConstOf(v___x_5166_, v___x_5167_);
lean_dec_ref(v___x_5166_);
if (v___x_5168_ == 0)
{
lean_object* v___x_5169_; 
lean_dec_ref(v_arg_5162_);
v___x_5169_ = lean_box(0);
return v___x_5169_;
}
else
{
if (lean_obj_tag(v_arg_5162_) == 9)
{
lean_object* v_a_5170_; 
v_a_5170_ = lean_ctor_get(v_arg_5162_, 0);
lean_inc_ref(v_a_5170_);
lean_dec_ref_known(v_arg_5162_, 1);
if (lean_obj_tag(v_a_5170_) == 0)
{
lean_object* v_val_5171_; lean_object* v___x_5173_; uint8_t v_isShared_5174_; uint8_t v_isSharedCheck_5178_; 
v_val_5171_ = lean_ctor_get(v_a_5170_, 0);
v_isSharedCheck_5178_ = !lean_is_exclusive(v_a_5170_);
if (v_isSharedCheck_5178_ == 0)
{
v___x_5173_ = v_a_5170_;
v_isShared_5174_ = v_isSharedCheck_5178_;
goto v_resetjp_5172_;
}
else
{
lean_inc(v_val_5171_);
lean_dec(v_a_5170_);
v___x_5173_ = lean_box(0);
v_isShared_5174_ = v_isSharedCheck_5178_;
goto v_resetjp_5172_;
}
v_resetjp_5172_:
{
lean_object* v___x_5176_; 
if (v_isShared_5174_ == 0)
{
lean_ctor_set_tag(v___x_5173_, 1);
v___x_5176_ = v___x_5173_;
goto v_reusejp_5175_;
}
else
{
lean_object* v_reuseFailAlloc_5177_; 
v_reuseFailAlloc_5177_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5177_, 0, v_val_5171_);
v___x_5176_ = v_reuseFailAlloc_5177_;
goto v_reusejp_5175_;
}
v_reusejp_5175_:
{
return v___x_5176_;
}
}
}
else
{
lean_object* v___x_5179_; 
lean_dec_ref(v_a_5170_);
v___x_5179_ = lean_box(0);
return v___x_5179_;
}
}
else
{
lean_object* v___x_5180_; 
lean_dec_ref(v_arg_5162_);
v___x_5180_ = lean_box(0);
return v___x_5180_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_nat_x3f___boxed(lean_object* v_e_5181_){
_start:
{
lean_object* v_res_5182_; 
v_res_5182_ = l_Lean_Expr_nat_x3f(v_e_5181_);
lean_dec_ref(v_e_5181_);
return v_res_5182_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_int_x3f(lean_object* v_e_5188_){
_start:
{
lean_object* v___x_5201_; uint8_t v___x_5202_; 
v___x_5201_ = l_Lean_Expr_cleanupAnnotations(v_e_5188_);
v___x_5202_ = l_Lean_Expr_isApp(v___x_5201_);
if (v___x_5202_ == 0)
{
lean_dec_ref(v___x_5201_);
goto v___jp_5189_;
}
else
{
lean_object* v_arg_5203_; lean_object* v___x_5204_; uint8_t v___x_5205_; 
v_arg_5203_ = lean_ctor_get(v___x_5201_, 1);
lean_inc_ref(v_arg_5203_);
v___x_5204_ = l_Lean_Expr_appFnCleanup___redArg(v___x_5201_);
lean_dec_ref(v___x_5201_);
v___x_5205_ = l_Lean_Expr_isApp(v___x_5204_);
if (v___x_5205_ == 0)
{
lean_dec_ref(v___x_5204_);
lean_dec_ref(v_arg_5203_);
goto v___jp_5189_;
}
else
{
lean_object* v___x_5206_; uint8_t v___x_5207_; 
v___x_5206_ = l_Lean_Expr_appFnCleanup___redArg(v___x_5204_);
lean_dec_ref(v___x_5204_);
v___x_5207_ = l_Lean_Expr_isApp(v___x_5206_);
if (v___x_5207_ == 0)
{
lean_dec_ref(v___x_5206_);
lean_dec_ref(v_arg_5203_);
goto v___jp_5189_;
}
else
{
lean_object* v___x_5208_; lean_object* v___x_5209_; uint8_t v___x_5210_; 
v___x_5208_ = l_Lean_Expr_appFnCleanup___redArg(v___x_5206_);
lean_dec_ref(v___x_5206_);
v___x_5209_ = ((lean_object*)(l_Lean_Expr_int_x3f___closed__2));
v___x_5210_ = l_Lean_Expr_isConstOf(v___x_5208_, v___x_5209_);
lean_dec_ref(v___x_5208_);
if (v___x_5210_ == 0)
{
lean_dec_ref(v_arg_5203_);
goto v___jp_5189_;
}
else
{
lean_object* v___x_5211_; 
v___x_5211_ = l_Lean_Expr_nat_x3f(v_arg_5203_);
lean_dec_ref(v_arg_5203_);
if (lean_obj_tag(v___x_5211_) == 0)
{
lean_object* v___x_5212_; 
v___x_5212_ = lean_box(0);
return v___x_5212_;
}
else
{
lean_object* v_val_5213_; lean_object* v___x_5215_; uint8_t v_isShared_5216_; uint8_t v_isSharedCheck_5225_; 
v_val_5213_ = lean_ctor_get(v___x_5211_, 0);
v_isSharedCheck_5225_ = !lean_is_exclusive(v___x_5211_);
if (v_isSharedCheck_5225_ == 0)
{
v___x_5215_ = v___x_5211_;
v_isShared_5216_ = v_isSharedCheck_5225_;
goto v_resetjp_5214_;
}
else
{
lean_inc(v_val_5213_);
lean_dec(v___x_5211_);
v___x_5215_ = lean_box(0);
v_isShared_5216_ = v_isSharedCheck_5225_;
goto v_resetjp_5214_;
}
v_resetjp_5214_:
{
lean_object* v___x_5217_; uint8_t v___x_5218_; 
v___x_5217_ = lean_unsigned_to_nat(0u);
v___x_5218_ = lean_nat_dec_eq(v_val_5213_, v___x_5217_);
if (v___x_5218_ == 0)
{
lean_object* v___x_5219_; lean_object* v___x_5220_; lean_object* v___x_5222_; 
v___x_5219_ = lean_nat_to_int(v_val_5213_);
v___x_5220_ = lean_int_neg(v___x_5219_);
lean_dec(v___x_5219_);
if (v_isShared_5216_ == 0)
{
lean_ctor_set(v___x_5215_, 0, v___x_5220_);
v___x_5222_ = v___x_5215_;
goto v_reusejp_5221_;
}
else
{
lean_object* v_reuseFailAlloc_5223_; 
v_reuseFailAlloc_5223_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5223_, 0, v___x_5220_);
v___x_5222_ = v_reuseFailAlloc_5223_;
goto v_reusejp_5221_;
}
v_reusejp_5221_:
{
return v___x_5222_;
}
}
else
{
lean_object* v___x_5224_; 
lean_del_object(v___x_5215_);
lean_dec(v_val_5213_);
v___x_5224_ = lean_box(0);
return v___x_5224_;
}
}
}
}
}
}
}
v___jp_5189_:
{
lean_object* v___x_5190_; 
v___x_5190_ = l_Lean_Expr_nat_x3f(v_e_5188_);
if (lean_obj_tag(v___x_5190_) == 0)
{
lean_object* v___x_5191_; 
v___x_5191_ = lean_box(0);
return v___x_5191_;
}
else
{
lean_object* v_val_5192_; lean_object* v___x_5194_; uint8_t v_isShared_5195_; uint8_t v_isSharedCheck_5200_; 
v_val_5192_ = lean_ctor_get(v___x_5190_, 0);
v_isSharedCheck_5200_ = !lean_is_exclusive(v___x_5190_);
if (v_isSharedCheck_5200_ == 0)
{
v___x_5194_ = v___x_5190_;
v_isShared_5195_ = v_isSharedCheck_5200_;
goto v_resetjp_5193_;
}
else
{
lean_inc(v_val_5192_);
lean_dec(v___x_5190_);
v___x_5194_ = lean_box(0);
v_isShared_5195_ = v_isSharedCheck_5200_;
goto v_resetjp_5193_;
}
v_resetjp_5193_:
{
lean_object* v___x_5196_; lean_object* v___x_5198_; 
v___x_5196_ = lean_nat_to_int(v_val_5192_);
if (v_isShared_5195_ == 0)
{
lean_ctor_set(v___x_5194_, 0, v___x_5196_);
v___x_5198_ = v___x_5194_;
goto v_reusejp_5197_;
}
else
{
lean_object* v_reuseFailAlloc_5199_; 
v_reuseFailAlloc_5199_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5199_, 0, v___x_5196_);
v___x_5198_ = v_reuseFailAlloc_5199_;
goto v_reusejp_5197_;
}
v_reusejp_5197_:
{
return v___x_5198_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_int_x3f___boxed(lean_object* v_e_5226_){
_start:
{
lean_object* v_res_5227_; 
v_res_5227_ = l_Lean_Expr_int_x3f(v_e_5226_);
lean_dec_ref(v_e_5226_);
return v_res_5227_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Expr_0__Lean_Expr_hasAnyFVar_visit(lean_object* v_p_5228_, lean_object* v_e_5229_){
_start:
{
uint8_t v___x_5230_; 
v___x_5230_ = l_Lean_Expr_hasFVar(v_e_5229_);
if (v___x_5230_ == 0)
{
lean_dec_ref(v_e_5229_);
lean_dec_ref(v_p_5228_);
return v___x_5230_;
}
else
{
lean_object* v_d_5232_; lean_object* v_b_5233_; 
switch(lean_obj_tag(v_e_5229_))
{
case 7:
{
lean_object* v_binderType_5236_; lean_object* v_body_5237_; 
v_binderType_5236_ = lean_ctor_get(v_e_5229_, 1);
lean_inc_ref(v_binderType_5236_);
v_body_5237_ = lean_ctor_get(v_e_5229_, 2);
lean_inc_ref(v_body_5237_);
lean_dec_ref_known(v_e_5229_, 3);
v_d_5232_ = v_binderType_5236_;
v_b_5233_ = v_body_5237_;
goto v___jp_5231_;
}
case 6:
{
lean_object* v_binderType_5238_; lean_object* v_body_5239_; 
v_binderType_5238_ = lean_ctor_get(v_e_5229_, 1);
lean_inc_ref(v_binderType_5238_);
v_body_5239_ = lean_ctor_get(v_e_5229_, 2);
lean_inc_ref(v_body_5239_);
lean_dec_ref_known(v_e_5229_, 3);
v_d_5232_ = v_binderType_5238_;
v_b_5233_ = v_body_5239_;
goto v___jp_5231_;
}
case 10:
{
lean_object* v_expr_5240_; 
v_expr_5240_ = lean_ctor_get(v_e_5229_, 1);
lean_inc_ref(v_expr_5240_);
lean_dec_ref_known(v_e_5229_, 2);
v_e_5229_ = v_expr_5240_;
goto _start;
}
case 8:
{
lean_object* v_type_5242_; lean_object* v_value_5243_; lean_object* v_body_5244_; uint8_t v___x_5245_; 
v_type_5242_ = lean_ctor_get(v_e_5229_, 1);
lean_inc_ref(v_type_5242_);
v_value_5243_ = lean_ctor_get(v_e_5229_, 2);
lean_inc_ref(v_value_5243_);
v_body_5244_ = lean_ctor_get(v_e_5229_, 3);
lean_inc_ref(v_body_5244_);
lean_dec_ref_known(v_e_5229_, 4);
lean_inc_ref(v_p_5228_);
v___x_5245_ = l___private_Lean_Expr_0__Lean_Expr_hasAnyFVar_visit(v_p_5228_, v_type_5242_);
if (v___x_5245_ == 0)
{
uint8_t v___x_5246_; 
lean_inc_ref(v_p_5228_);
v___x_5246_ = l___private_Lean_Expr_0__Lean_Expr_hasAnyFVar_visit(v_p_5228_, v_value_5243_);
if (v___x_5246_ == 0)
{
v_e_5229_ = v_body_5244_;
goto _start;
}
else
{
lean_dec_ref(v_body_5244_);
lean_dec_ref(v_p_5228_);
return v___x_5230_;
}
}
else
{
lean_dec_ref(v_body_5244_);
lean_dec_ref(v_value_5243_);
lean_dec_ref(v_p_5228_);
return v___x_5230_;
}
}
case 5:
{
lean_object* v_fn_5248_; lean_object* v_arg_5249_; uint8_t v___x_5250_; 
v_fn_5248_ = lean_ctor_get(v_e_5229_, 0);
lean_inc_ref(v_fn_5248_);
v_arg_5249_ = lean_ctor_get(v_e_5229_, 1);
lean_inc_ref(v_arg_5249_);
lean_dec_ref_known(v_e_5229_, 2);
lean_inc_ref(v_p_5228_);
v___x_5250_ = l___private_Lean_Expr_0__Lean_Expr_hasAnyFVar_visit(v_p_5228_, v_fn_5248_);
if (v___x_5250_ == 0)
{
v_e_5229_ = v_arg_5249_;
goto _start;
}
else
{
lean_dec_ref(v_arg_5249_);
lean_dec_ref(v_p_5228_);
return v___x_5230_;
}
}
case 11:
{
lean_object* v_struct_5252_; 
v_struct_5252_ = lean_ctor_get(v_e_5229_, 2);
lean_inc_ref(v_struct_5252_);
lean_dec_ref_known(v_e_5229_, 3);
v_e_5229_ = v_struct_5252_;
goto _start;
}
case 1:
{
lean_object* v_fvarId_5254_; lean_object* v___x_5255_; uint8_t v___x_5256_; 
v_fvarId_5254_ = lean_ctor_get(v_e_5229_, 0);
lean_inc(v_fvarId_5254_);
lean_dec_ref_known(v_e_5229_, 1);
v___x_5255_ = lean_apply_1(v_p_5228_, v_fvarId_5254_);
v___x_5256_ = lean_unbox(v___x_5255_);
return v___x_5256_;
}
default: 
{
uint8_t v___x_5257_; 
lean_dec_ref(v_e_5229_);
lean_dec_ref(v_p_5228_);
v___x_5257_ = 0;
return v___x_5257_;
}
}
v___jp_5231_:
{
uint8_t v___x_5234_; 
lean_inc_ref(v_p_5228_);
v___x_5234_ = l___private_Lean_Expr_0__Lean_Expr_hasAnyFVar_visit(v_p_5228_, v_d_5232_);
if (v___x_5234_ == 0)
{
v_e_5229_ = v_b_5233_;
goto _start;
}
else
{
lean_dec_ref(v_b_5233_);
lean_dec_ref(v_p_5228_);
return v___x_5230_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_Expr_hasAnyFVar_visit___boxed(lean_object* v_p_5258_, lean_object* v_e_5259_){
_start:
{
uint8_t v_res_5260_; lean_object* v_r_5261_; 
v_res_5260_ = l___private_Lean_Expr_0__Lean_Expr_hasAnyFVar_visit(v_p_5258_, v_e_5259_);
v_r_5261_ = lean_box(v_res_5260_);
return v_r_5261_;
}
}
LEAN_EXPORT uint8_t l_Lean_Expr_hasAnyFVar(lean_object* v_e_5262_, lean_object* v_p_5263_){
_start:
{
uint8_t v___x_5264_; 
v___x_5264_ = l___private_Lean_Expr_0__Lean_Expr_hasAnyFVar_visit(v_p_5263_, v_e_5262_);
return v___x_5264_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_hasAnyFVar___boxed(lean_object* v_e_5265_, lean_object* v_p_5266_){
_start:
{
uint8_t v_res_5267_; lean_object* v_r_5268_; 
v_res_5267_ = l_Lean_Expr_hasAnyFVar(v_e_5265_, v_p_5266_);
v_r_5268_ = lean_box(v_res_5267_);
return v_r_5268_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Expr_0__Lean_Expr_hasAnyFVar_visit___at___00Lean_Expr_containsFVar_spec__0(lean_object* v_fvarId_5269_, lean_object* v_e_5270_){
_start:
{
uint8_t v___x_5271_; 
v___x_5271_ = l_Lean_Expr_hasFVar(v_e_5270_);
if (v___x_5271_ == 0)
{
return v___x_5271_;
}
else
{
lean_object* v_d_5273_; lean_object* v_b_5274_; 
switch(lean_obj_tag(v_e_5270_))
{
case 7:
{
lean_object* v_binderType_5277_; lean_object* v_body_5278_; 
v_binderType_5277_ = lean_ctor_get(v_e_5270_, 1);
v_body_5278_ = lean_ctor_get(v_e_5270_, 2);
v_d_5273_ = v_binderType_5277_;
v_b_5274_ = v_body_5278_;
goto v___jp_5272_;
}
case 6:
{
lean_object* v_binderType_5279_; lean_object* v_body_5280_; 
v_binderType_5279_ = lean_ctor_get(v_e_5270_, 1);
v_body_5280_ = lean_ctor_get(v_e_5270_, 2);
v_d_5273_ = v_binderType_5279_;
v_b_5274_ = v_body_5280_;
goto v___jp_5272_;
}
case 10:
{
lean_object* v_expr_5281_; 
v_expr_5281_ = lean_ctor_get(v_e_5270_, 1);
v_e_5270_ = v_expr_5281_;
goto _start;
}
case 8:
{
lean_object* v_type_5283_; lean_object* v_value_5284_; lean_object* v_body_5285_; uint8_t v___x_5286_; 
v_type_5283_ = lean_ctor_get(v_e_5270_, 1);
v_value_5284_ = lean_ctor_get(v_e_5270_, 2);
v_body_5285_ = lean_ctor_get(v_e_5270_, 3);
v___x_5286_ = l___private_Lean_Expr_0__Lean_Expr_hasAnyFVar_visit___at___00Lean_Expr_containsFVar_spec__0(v_fvarId_5269_, v_type_5283_);
if (v___x_5286_ == 0)
{
uint8_t v___x_5287_; 
v___x_5287_ = l___private_Lean_Expr_0__Lean_Expr_hasAnyFVar_visit___at___00Lean_Expr_containsFVar_spec__0(v_fvarId_5269_, v_value_5284_);
if (v___x_5287_ == 0)
{
v_e_5270_ = v_body_5285_;
goto _start;
}
else
{
return v___x_5271_;
}
}
else
{
return v___x_5271_;
}
}
case 5:
{
lean_object* v_fn_5289_; lean_object* v_arg_5290_; uint8_t v___x_5291_; 
v_fn_5289_ = lean_ctor_get(v_e_5270_, 0);
v_arg_5290_ = lean_ctor_get(v_e_5270_, 1);
v___x_5291_ = l___private_Lean_Expr_0__Lean_Expr_hasAnyFVar_visit___at___00Lean_Expr_containsFVar_spec__0(v_fvarId_5269_, v_fn_5289_);
if (v___x_5291_ == 0)
{
v_e_5270_ = v_arg_5290_;
goto _start;
}
else
{
return v___x_5271_;
}
}
case 11:
{
lean_object* v_struct_5293_; 
v_struct_5293_ = lean_ctor_get(v_e_5270_, 2);
v_e_5270_ = v_struct_5293_;
goto _start;
}
case 1:
{
lean_object* v_fvarId_5295_; uint8_t v___x_5296_; 
v_fvarId_5295_ = lean_ctor_get(v_e_5270_, 0);
v___x_5296_ = lean_name_eq(v_fvarId_5295_, v_fvarId_5269_);
return v___x_5296_;
}
default: 
{
uint8_t v___x_5297_; 
v___x_5297_ = 0;
return v___x_5297_;
}
}
v___jp_5272_:
{
uint8_t v___x_5275_; 
v___x_5275_ = l___private_Lean_Expr_0__Lean_Expr_hasAnyFVar_visit___at___00Lean_Expr_containsFVar_spec__0(v_fvarId_5269_, v_d_5273_);
if (v___x_5275_ == 0)
{
v_e_5270_ = v_b_5274_;
goto _start;
}
else
{
return v___x_5271_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_Expr_hasAnyFVar_visit___at___00Lean_Expr_containsFVar_spec__0___boxed(lean_object* v_fvarId_5298_, lean_object* v_e_5299_){
_start:
{
uint8_t v_res_5300_; lean_object* v_r_5301_; 
v_res_5300_ = l___private_Lean_Expr_0__Lean_Expr_hasAnyFVar_visit___at___00Lean_Expr_containsFVar_spec__0(v_fvarId_5298_, v_e_5299_);
lean_dec_ref(v_e_5299_);
lean_dec(v_fvarId_5298_);
v_r_5301_ = lean_box(v_res_5300_);
return v_r_5301_;
}
}
LEAN_EXPORT uint8_t l_Lean_Expr_containsFVar(lean_object* v_e_5302_, lean_object* v_fvarId_5303_){
_start:
{
uint8_t v___x_5304_; 
v___x_5304_ = l___private_Lean_Expr_0__Lean_Expr_hasAnyFVar_visit___at___00Lean_Expr_containsFVar_spec__0(v_fvarId_5303_, v_e_5302_);
return v___x_5304_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_containsFVar___boxed(lean_object* v_e_5305_, lean_object* v_fvarId_5306_){
_start:
{
uint8_t v_res_5307_; lean_object* v_r_5308_; 
v_res_5307_ = l_Lean_Expr_containsFVar(v_e_5305_, v_fvarId_5306_);
lean_dec(v_fvarId_5306_);
lean_dec_ref(v_e_5305_);
v_r_5308_ = lean_box(v_res_5307_);
return v_r_5308_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Expr_0__Lean_Expr_hasAnyMVar_visit(lean_object* v_p_5309_, lean_object* v_e_5310_){
_start:
{
uint8_t v___x_5311_; 
v___x_5311_ = l_Lean_Expr_hasExprMVar(v_e_5310_);
if (v___x_5311_ == 0)
{
lean_dec_ref(v_e_5310_);
lean_dec_ref(v_p_5309_);
return v___x_5311_;
}
else
{
lean_object* v_d_5313_; lean_object* v_b_5314_; 
switch(lean_obj_tag(v_e_5310_))
{
case 7:
{
lean_object* v_binderType_5317_; lean_object* v_body_5318_; 
v_binderType_5317_ = lean_ctor_get(v_e_5310_, 1);
lean_inc_ref(v_binderType_5317_);
v_body_5318_ = lean_ctor_get(v_e_5310_, 2);
lean_inc_ref(v_body_5318_);
lean_dec_ref_known(v_e_5310_, 3);
v_d_5313_ = v_binderType_5317_;
v_b_5314_ = v_body_5318_;
goto v___jp_5312_;
}
case 6:
{
lean_object* v_binderType_5319_; lean_object* v_body_5320_; 
v_binderType_5319_ = lean_ctor_get(v_e_5310_, 1);
lean_inc_ref(v_binderType_5319_);
v_body_5320_ = lean_ctor_get(v_e_5310_, 2);
lean_inc_ref(v_body_5320_);
lean_dec_ref_known(v_e_5310_, 3);
v_d_5313_ = v_binderType_5319_;
v_b_5314_ = v_body_5320_;
goto v___jp_5312_;
}
case 10:
{
lean_object* v_expr_5321_; 
v_expr_5321_ = lean_ctor_get(v_e_5310_, 1);
lean_inc_ref(v_expr_5321_);
lean_dec_ref_known(v_e_5310_, 2);
v_e_5310_ = v_expr_5321_;
goto _start;
}
case 8:
{
lean_object* v_type_5323_; lean_object* v_value_5324_; lean_object* v_body_5325_; uint8_t v___x_5326_; 
v_type_5323_ = lean_ctor_get(v_e_5310_, 1);
lean_inc_ref(v_type_5323_);
v_value_5324_ = lean_ctor_get(v_e_5310_, 2);
lean_inc_ref(v_value_5324_);
v_body_5325_ = lean_ctor_get(v_e_5310_, 3);
lean_inc_ref(v_body_5325_);
lean_dec_ref_known(v_e_5310_, 4);
lean_inc_ref(v_p_5309_);
v___x_5326_ = l___private_Lean_Expr_0__Lean_Expr_hasAnyMVar_visit(v_p_5309_, v_type_5323_);
if (v___x_5326_ == 0)
{
uint8_t v___x_5327_; 
lean_inc_ref(v_p_5309_);
v___x_5327_ = l___private_Lean_Expr_0__Lean_Expr_hasAnyMVar_visit(v_p_5309_, v_value_5324_);
if (v___x_5327_ == 0)
{
v_e_5310_ = v_body_5325_;
goto _start;
}
else
{
lean_dec_ref(v_body_5325_);
lean_dec_ref(v_p_5309_);
return v___x_5311_;
}
}
else
{
lean_dec_ref(v_body_5325_);
lean_dec_ref(v_value_5324_);
lean_dec_ref(v_p_5309_);
return v___x_5311_;
}
}
case 5:
{
lean_object* v_fn_5329_; lean_object* v_arg_5330_; uint8_t v___x_5331_; 
v_fn_5329_ = lean_ctor_get(v_e_5310_, 0);
lean_inc_ref(v_fn_5329_);
v_arg_5330_ = lean_ctor_get(v_e_5310_, 1);
lean_inc_ref(v_arg_5330_);
lean_dec_ref_known(v_e_5310_, 2);
lean_inc_ref(v_p_5309_);
v___x_5331_ = l___private_Lean_Expr_0__Lean_Expr_hasAnyMVar_visit(v_p_5309_, v_fn_5329_);
if (v___x_5331_ == 0)
{
v_e_5310_ = v_arg_5330_;
goto _start;
}
else
{
lean_dec_ref(v_arg_5330_);
lean_dec_ref(v_p_5309_);
return v___x_5311_;
}
}
case 11:
{
lean_object* v_struct_5333_; 
v_struct_5333_ = lean_ctor_get(v_e_5310_, 2);
lean_inc_ref(v_struct_5333_);
lean_dec_ref_known(v_e_5310_, 3);
v_e_5310_ = v_struct_5333_;
goto _start;
}
case 2:
{
lean_object* v_mvarId_5335_; lean_object* v___x_5336_; uint8_t v___x_5337_; 
v_mvarId_5335_ = lean_ctor_get(v_e_5310_, 0);
lean_inc(v_mvarId_5335_);
lean_dec_ref_known(v_e_5310_, 1);
v___x_5336_ = lean_apply_1(v_p_5309_, v_mvarId_5335_);
v___x_5337_ = lean_unbox(v___x_5336_);
return v___x_5337_;
}
default: 
{
uint8_t v___x_5338_; 
lean_dec_ref(v_e_5310_);
lean_dec_ref(v_p_5309_);
v___x_5338_ = 0;
return v___x_5338_;
}
}
v___jp_5312_:
{
uint8_t v___x_5315_; 
lean_inc_ref(v_p_5309_);
v___x_5315_ = l___private_Lean_Expr_0__Lean_Expr_hasAnyMVar_visit(v_p_5309_, v_d_5313_);
if (v___x_5315_ == 0)
{
v_e_5310_ = v_b_5314_;
goto _start;
}
else
{
lean_dec_ref(v_b_5314_);
lean_dec_ref(v_p_5309_);
return v___x_5311_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_Expr_hasAnyMVar_visit___boxed(lean_object* v_p_5339_, lean_object* v_e_5340_){
_start:
{
uint8_t v_res_5341_; lean_object* v_r_5342_; 
v_res_5341_ = l___private_Lean_Expr_0__Lean_Expr_hasAnyMVar_visit(v_p_5339_, v_e_5340_);
v_r_5342_ = lean_box(v_res_5341_);
return v_r_5342_;
}
}
LEAN_EXPORT uint8_t l_Lean_Expr_hasAnyMVar(lean_object* v_e_5343_, lean_object* v_p_5344_){
_start:
{
uint8_t v___x_5345_; 
v___x_5345_ = l___private_Lean_Expr_0__Lean_Expr_hasAnyMVar_visit(v_p_5344_, v_e_5343_);
return v___x_5345_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_hasAnyMVar___boxed(lean_object* v_e_5346_, lean_object* v_p_5347_){
_start:
{
uint8_t v_res_5348_; lean_object* v_r_5349_; 
v_res_5348_ = l_Lean_Expr_hasAnyMVar(v_e_5346_, v_p_5347_);
v_r_5349_ = lean_box(v_res_5348_);
return v_r_5349_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Expr_0__Lean_Expr_hasAnyMVar_visit___at___00Lean_Expr_containsMVar_spec__0(lean_object* v_mvarId_5350_, lean_object* v_e_5351_){
_start:
{
uint8_t v___x_5352_; 
v___x_5352_ = l_Lean_Expr_hasExprMVar(v_e_5351_);
if (v___x_5352_ == 0)
{
return v___x_5352_;
}
else
{
lean_object* v_d_5354_; lean_object* v_b_5355_; 
switch(lean_obj_tag(v_e_5351_))
{
case 7:
{
lean_object* v_binderType_5358_; lean_object* v_body_5359_; 
v_binderType_5358_ = lean_ctor_get(v_e_5351_, 1);
v_body_5359_ = lean_ctor_get(v_e_5351_, 2);
v_d_5354_ = v_binderType_5358_;
v_b_5355_ = v_body_5359_;
goto v___jp_5353_;
}
case 6:
{
lean_object* v_binderType_5360_; lean_object* v_body_5361_; 
v_binderType_5360_ = lean_ctor_get(v_e_5351_, 1);
v_body_5361_ = lean_ctor_get(v_e_5351_, 2);
v_d_5354_ = v_binderType_5360_;
v_b_5355_ = v_body_5361_;
goto v___jp_5353_;
}
case 10:
{
lean_object* v_expr_5362_; 
v_expr_5362_ = lean_ctor_get(v_e_5351_, 1);
v_e_5351_ = v_expr_5362_;
goto _start;
}
case 8:
{
lean_object* v_type_5364_; lean_object* v_value_5365_; lean_object* v_body_5366_; uint8_t v___x_5367_; 
v_type_5364_ = lean_ctor_get(v_e_5351_, 1);
v_value_5365_ = lean_ctor_get(v_e_5351_, 2);
v_body_5366_ = lean_ctor_get(v_e_5351_, 3);
v___x_5367_ = l___private_Lean_Expr_0__Lean_Expr_hasAnyMVar_visit___at___00Lean_Expr_containsMVar_spec__0(v_mvarId_5350_, v_type_5364_);
if (v___x_5367_ == 0)
{
uint8_t v___x_5368_; 
v___x_5368_ = l___private_Lean_Expr_0__Lean_Expr_hasAnyMVar_visit___at___00Lean_Expr_containsMVar_spec__0(v_mvarId_5350_, v_value_5365_);
if (v___x_5368_ == 0)
{
v_e_5351_ = v_body_5366_;
goto _start;
}
else
{
return v___x_5352_;
}
}
else
{
return v___x_5352_;
}
}
case 5:
{
lean_object* v_fn_5370_; lean_object* v_arg_5371_; uint8_t v___x_5372_; 
v_fn_5370_ = lean_ctor_get(v_e_5351_, 0);
v_arg_5371_ = lean_ctor_get(v_e_5351_, 1);
v___x_5372_ = l___private_Lean_Expr_0__Lean_Expr_hasAnyMVar_visit___at___00Lean_Expr_containsMVar_spec__0(v_mvarId_5350_, v_fn_5370_);
if (v___x_5372_ == 0)
{
v_e_5351_ = v_arg_5371_;
goto _start;
}
else
{
return v___x_5352_;
}
}
case 11:
{
lean_object* v_struct_5374_; 
v_struct_5374_ = lean_ctor_get(v_e_5351_, 2);
v_e_5351_ = v_struct_5374_;
goto _start;
}
case 2:
{
lean_object* v_mvarId_5376_; uint8_t v___x_5377_; 
v_mvarId_5376_ = lean_ctor_get(v_e_5351_, 0);
v___x_5377_ = lean_name_eq(v_mvarId_5376_, v_mvarId_5350_);
return v___x_5377_;
}
default: 
{
uint8_t v___x_5378_; 
v___x_5378_ = 0;
return v___x_5378_;
}
}
v___jp_5353_:
{
uint8_t v___x_5356_; 
v___x_5356_ = l___private_Lean_Expr_0__Lean_Expr_hasAnyMVar_visit___at___00Lean_Expr_containsMVar_spec__0(v_mvarId_5350_, v_d_5354_);
if (v___x_5356_ == 0)
{
v_e_5351_ = v_b_5355_;
goto _start;
}
else
{
return v___x_5352_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_Expr_hasAnyMVar_visit___at___00Lean_Expr_containsMVar_spec__0___boxed(lean_object* v_mvarId_5379_, lean_object* v_e_5380_){
_start:
{
uint8_t v_res_5381_; lean_object* v_r_5382_; 
v_res_5381_ = l___private_Lean_Expr_0__Lean_Expr_hasAnyMVar_visit___at___00Lean_Expr_containsMVar_spec__0(v_mvarId_5379_, v_e_5380_);
lean_dec_ref(v_e_5380_);
lean_dec(v_mvarId_5379_);
v_r_5382_ = lean_box(v_res_5381_);
return v_r_5382_;
}
}
LEAN_EXPORT uint8_t l_Lean_Expr_containsMVar(lean_object* v_e_5383_, lean_object* v_mvarId_5384_){
_start:
{
uint8_t v___x_5385_; 
v___x_5385_ = l___private_Lean_Expr_0__Lean_Expr_hasAnyMVar_visit___at___00Lean_Expr_containsMVar_spec__0(v_mvarId_5384_, v_e_5383_);
return v___x_5385_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_containsMVar___boxed(lean_object* v_e_5386_, lean_object* v_mvarId_5387_){
_start:
{
uint8_t v_res_5388_; lean_object* v_r_5389_; 
v_res_5388_ = l_Lean_Expr_containsMVar(v_e_5386_, v_mvarId_5387_);
lean_dec(v_mvarId_5387_);
lean_dec_ref(v_e_5386_);
v_r_5389_ = lean_box(v_res_5388_);
return v_r_5389_;
}
}
static lean_object* _init_l___private_Lean_Expr_0__Lean_Expr_updateApp_x21Impl___closed__1(void){
_start:
{
lean_object* v___x_5391_; lean_object* v___x_5392_; lean_object* v___x_5393_; lean_object* v___x_5394_; lean_object* v___x_5395_; lean_object* v___x_5396_; 
v___x_5391_ = ((lean_object*)(l_Lean_Expr_appFn_x21___closed__2));
v___x_5392_ = lean_unsigned_to_nat(18u);
v___x_5393_ = lean_unsigned_to_nat(1913u);
v___x_5394_ = ((lean_object*)(l___private_Lean_Expr_0__Lean_Expr_updateApp_x21Impl___closed__0));
v___x_5395_ = ((lean_object*)(l_Lean_Expr_appFn_x21___closed__0));
v___x_5396_ = l_mkPanicMessageWithDecl(v___x_5395_, v___x_5394_, v___x_5393_, v___x_5392_, v___x_5391_);
return v___x_5396_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_Expr_updateApp_x21Impl(lean_object* v_e_5397_, lean_object* v_newFn_5398_, lean_object* v_newArg_5399_){
_start:
{
if (lean_obj_tag(v_e_5397_) == 5)
{
lean_object* v_fn_5400_; lean_object* v_arg_5401_; size_t v___x_5402_; size_t v___x_5403_; uint8_t v___x_5404_; 
v_fn_5400_ = lean_ctor_get(v_e_5397_, 0);
v_arg_5401_ = lean_ctor_get(v_e_5397_, 1);
v___x_5402_ = lean_ptr_addr(v_fn_5400_);
v___x_5403_ = lean_ptr_addr(v_newFn_5398_);
v___x_5404_ = lean_usize_dec_eq(v___x_5402_, v___x_5403_);
if (v___x_5404_ == 0)
{
lean_object* v___x_5405_; 
v___x_5405_ = l_Lean_Expr_app___override(v_newFn_5398_, v_newArg_5399_);
return v___x_5405_;
}
else
{
size_t v___x_5406_; size_t v___x_5407_; uint8_t v___x_5408_; 
v___x_5406_ = lean_ptr_addr(v_arg_5401_);
v___x_5407_ = lean_ptr_addr(v_newArg_5399_);
v___x_5408_ = lean_usize_dec_eq(v___x_5406_, v___x_5407_);
if (v___x_5408_ == 0)
{
lean_object* v___x_5409_; 
v___x_5409_ = l_Lean_Expr_app___override(v_newFn_5398_, v_newArg_5399_);
return v___x_5409_;
}
else
{
lean_dec_ref(v_newArg_5399_);
lean_dec_ref(v_newFn_5398_);
lean_inc_ref(v_e_5397_);
return v_e_5397_;
}
}
}
else
{
lean_object* v___x_5410_; lean_object* v___x_5411_; lean_object* v___x_5412_; 
lean_dec_ref(v_newArg_5399_);
lean_dec_ref(v_newFn_5398_);
v___x_5410_ = l_Lean_instInhabitedExpr;
v___x_5411_ = lean_obj_once(&l___private_Lean_Expr_0__Lean_Expr_updateApp_x21Impl___closed__1, &l___private_Lean_Expr_0__Lean_Expr_updateApp_x21Impl___closed__1_once, _init_l___private_Lean_Expr_0__Lean_Expr_updateApp_x21Impl___closed__1);
v___x_5412_ = l_panic___redArg(v___x_5410_, v___x_5411_);
return v___x_5412_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_Expr_updateApp_x21Impl___boxed(lean_object* v_e_5413_, lean_object* v_newFn_5414_, lean_object* v_newArg_5415_){
_start:
{
lean_object* v_res_5416_; 
v_res_5416_ = l___private_Lean_Expr_0__Lean_Expr_updateApp_x21Impl(v_e_5413_, v_newFn_5414_, v_newArg_5415_);
lean_dec_ref(v_e_5413_);
return v_res_5416_;
}
}
static lean_object* _init_l_Lean_Expr_updateFVar_x21___closed__1(void){
_start:
{
lean_object* v___x_5418_; lean_object* v___x_5419_; lean_object* v___x_5420_; lean_object* v___x_5421_; lean_object* v___x_5422_; lean_object* v___x_5423_; 
v___x_5418_ = ((lean_object*)(l_Lean_Expr_fvarId_x21___closed__1));
v___x_5419_ = lean_unsigned_to_nat(20u);
v___x_5420_ = lean_unsigned_to_nat(1924u);
v___x_5421_ = ((lean_object*)(l_Lean_Expr_updateFVar_x21___closed__0));
v___x_5422_ = ((lean_object*)(l_Lean_Expr_appFn_x21___closed__0));
v___x_5423_ = l_mkPanicMessageWithDecl(v___x_5422_, v___x_5421_, v___x_5420_, v___x_5419_, v___x_5418_);
return v___x_5423_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_updateFVar_x21(lean_object* v_e_5424_, lean_object* v_fvarIdNew_5425_){
_start:
{
if (lean_obj_tag(v_e_5424_) == 1)
{
lean_object* v_fvarId_5426_; uint8_t v___x_5427_; 
v_fvarId_5426_ = lean_ctor_get(v_e_5424_, 0);
v___x_5427_ = lean_name_eq(v_fvarId_5426_, v_fvarIdNew_5425_);
if (v___x_5427_ == 0)
{
lean_object* v___x_5428_; 
v___x_5428_ = l_Lean_Expr_fvar___override(v_fvarIdNew_5425_);
return v___x_5428_;
}
else
{
lean_dec(v_fvarIdNew_5425_);
lean_inc_ref(v_e_5424_);
return v_e_5424_;
}
}
else
{
lean_object* v___x_5429_; lean_object* v___x_5430_; lean_object* v___x_5431_; 
lean_dec(v_fvarIdNew_5425_);
v___x_5429_ = l_Lean_instInhabitedExpr;
v___x_5430_ = lean_obj_once(&l_Lean_Expr_updateFVar_x21___closed__1, &l_Lean_Expr_updateFVar_x21___closed__1_once, _init_l_Lean_Expr_updateFVar_x21___closed__1);
v___x_5431_ = l_panic___redArg(v___x_5429_, v___x_5430_);
return v___x_5431_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_updateFVar_x21___boxed(lean_object* v_e_5432_, lean_object* v_fvarIdNew_5433_){
_start:
{
lean_object* v_res_5434_; 
v_res_5434_ = l_Lean_Expr_updateFVar_x21(v_e_5432_, v_fvarIdNew_5433_);
lean_dec_ref(v_e_5432_);
return v_res_5434_;
}
}
static lean_object* _init_l___private_Lean_Expr_0__Lean_Expr_updateConst_x21Impl___closed__1(void){
_start:
{
lean_object* v___x_5436_; lean_object* v___x_5437_; lean_object* v___x_5438_; lean_object* v___x_5439_; lean_object* v___x_5440_; lean_object* v___x_5441_; 
v___x_5436_ = ((lean_object*)(l_Lean_Expr_constName_x21___closed__1));
v___x_5437_ = lean_unsigned_to_nat(18u);
v___x_5438_ = lean_unsigned_to_nat(1929u);
v___x_5439_ = ((lean_object*)(l___private_Lean_Expr_0__Lean_Expr_updateConst_x21Impl___closed__0));
v___x_5440_ = ((lean_object*)(l_Lean_Expr_appFn_x21___closed__0));
v___x_5441_ = l_mkPanicMessageWithDecl(v___x_5440_, v___x_5439_, v___x_5438_, v___x_5437_, v___x_5436_);
return v___x_5441_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_Expr_updateConst_x21Impl(lean_object* v_e_5442_, lean_object* v_newLevels_5443_){
_start:
{
if (lean_obj_tag(v_e_5442_) == 4)
{
lean_object* v_declName_5444_; lean_object* v_us_5445_; uint8_t v___x_5446_; 
v_declName_5444_ = lean_ctor_get(v_e_5442_, 0);
v_us_5445_ = lean_ctor_get(v_e_5442_, 1);
v___x_5446_ = l_ptrEqList___redArg(v_us_5445_, v_newLevels_5443_);
if (v___x_5446_ == 0)
{
lean_object* v___x_5447_; 
lean_inc(v_declName_5444_);
lean_dec_ref_known(v_e_5442_, 2);
v___x_5447_ = l_Lean_Expr_const___override(v_declName_5444_, v_newLevels_5443_);
return v___x_5447_;
}
else
{
lean_dec(v_newLevels_5443_);
return v_e_5442_;
}
}
else
{
lean_object* v___x_5448_; lean_object* v___x_5449_; lean_object* v___x_5450_; 
lean_dec(v_newLevels_5443_);
lean_dec_ref(v_e_5442_);
v___x_5448_ = l_Lean_instInhabitedExpr;
v___x_5449_ = lean_obj_once(&l___private_Lean_Expr_0__Lean_Expr_updateConst_x21Impl___closed__1, &l___private_Lean_Expr_0__Lean_Expr_updateConst_x21Impl___closed__1_once, _init_l___private_Lean_Expr_0__Lean_Expr_updateConst_x21Impl___closed__1);
v___x_5450_ = l_panic___redArg(v___x_5448_, v___x_5449_);
return v___x_5450_;
}
}
}
static lean_object* _init_l___private_Lean_Expr_0__Lean_Expr_updateSort_x21Impl___closed__2(void){
_start:
{
lean_object* v___x_5453_; lean_object* v___x_5454_; lean_object* v___x_5455_; lean_object* v___x_5456_; lean_object* v___x_5457_; lean_object* v___x_5458_; 
v___x_5453_ = ((lean_object*)(l___private_Lean_Expr_0__Lean_Expr_updateSort_x21Impl___closed__1));
v___x_5454_ = lean_unsigned_to_nat(14u);
v___x_5455_ = lean_unsigned_to_nat(1940u);
v___x_5456_ = ((lean_object*)(l___private_Lean_Expr_0__Lean_Expr_updateSort_x21Impl___closed__0));
v___x_5457_ = ((lean_object*)(l_Lean_Expr_appFn_x21___closed__0));
v___x_5458_ = l_mkPanicMessageWithDecl(v___x_5457_, v___x_5456_, v___x_5455_, v___x_5454_, v___x_5453_);
return v___x_5458_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_Expr_updateSort_x21Impl(lean_object* v_e_5459_, lean_object* v_u_x27_5460_){
_start:
{
if (lean_obj_tag(v_e_5459_) == 3)
{
lean_object* v_u_5461_; size_t v___x_5462_; size_t v___x_5463_; uint8_t v___x_5464_; 
v_u_5461_ = lean_ctor_get(v_e_5459_, 0);
v___x_5462_ = lean_ptr_addr(v_u_5461_);
v___x_5463_ = lean_ptr_addr(v_u_x27_5460_);
v___x_5464_ = lean_usize_dec_eq(v___x_5462_, v___x_5463_);
if (v___x_5464_ == 0)
{
lean_object* v___x_5465_; 
v___x_5465_ = l_Lean_Expr_sort___override(v_u_x27_5460_);
return v___x_5465_;
}
else
{
lean_dec(v_u_x27_5460_);
lean_inc_ref(v_e_5459_);
return v_e_5459_;
}
}
else
{
lean_object* v___x_5466_; lean_object* v___x_5467_; lean_object* v___x_5468_; 
lean_dec(v_u_x27_5460_);
v___x_5466_ = l_Lean_instInhabitedExpr;
v___x_5467_ = lean_obj_once(&l___private_Lean_Expr_0__Lean_Expr_updateSort_x21Impl___closed__2, &l___private_Lean_Expr_0__Lean_Expr_updateSort_x21Impl___closed__2_once, _init_l___private_Lean_Expr_0__Lean_Expr_updateSort_x21Impl___closed__2);
v___x_5468_ = l_panic___redArg(v___x_5466_, v___x_5467_);
return v___x_5468_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_Expr_updateSort_x21Impl___boxed(lean_object* v_e_5469_, lean_object* v_u_x27_5470_){
_start:
{
lean_object* v_res_5471_; 
v_res_5471_ = l___private_Lean_Expr_0__Lean_Expr_updateSort_x21Impl(v_e_5469_, v_u_x27_5470_);
lean_dec_ref(v_e_5469_);
return v_res_5471_;
}
}
static lean_object* _init_l___private_Lean_Expr_0__Lean_Expr_updateMData_x21Impl___closed__2(void){
_start:
{
lean_object* v___x_5474_; lean_object* v___x_5475_; lean_object* v___x_5476_; lean_object* v___x_5477_; lean_object* v___x_5478_; lean_object* v___x_5479_; 
v___x_5474_ = ((lean_object*)(l___private_Lean_Expr_0__Lean_Expr_updateMData_x21Impl___closed__1));
v___x_5475_ = lean_unsigned_to_nat(17u);
v___x_5476_ = lean_unsigned_to_nat(1951u);
v___x_5477_ = ((lean_object*)(l___private_Lean_Expr_0__Lean_Expr_updateMData_x21Impl___closed__0));
v___x_5478_ = ((lean_object*)(l_Lean_Expr_appFn_x21___closed__0));
v___x_5479_ = l_mkPanicMessageWithDecl(v___x_5478_, v___x_5477_, v___x_5476_, v___x_5475_, v___x_5474_);
return v___x_5479_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_Expr_updateMData_x21Impl(lean_object* v_e_5480_, lean_object* v_newExpr_5481_){
_start:
{
if (lean_obj_tag(v_e_5480_) == 10)
{
lean_object* v_data_5482_; lean_object* v_expr_5483_; size_t v___x_5484_; size_t v___x_5485_; uint8_t v___x_5486_; 
v_data_5482_ = lean_ctor_get(v_e_5480_, 0);
v_expr_5483_ = lean_ctor_get(v_e_5480_, 1);
v___x_5484_ = lean_ptr_addr(v_expr_5483_);
v___x_5485_ = lean_ptr_addr(v_newExpr_5481_);
v___x_5486_ = lean_usize_dec_eq(v___x_5484_, v___x_5485_);
if (v___x_5486_ == 0)
{
lean_object* v___x_5487_; 
lean_inc(v_data_5482_);
lean_dec_ref_known(v_e_5480_, 2);
v___x_5487_ = l_Lean_Expr_mdata___override(v_data_5482_, v_newExpr_5481_);
return v___x_5487_;
}
else
{
lean_dec_ref(v_newExpr_5481_);
return v_e_5480_;
}
}
else
{
lean_object* v___x_5488_; lean_object* v___x_5489_; lean_object* v___x_5490_; 
lean_dec_ref(v_newExpr_5481_);
lean_dec_ref(v_e_5480_);
v___x_5488_ = l_Lean_instInhabitedExpr;
v___x_5489_ = lean_obj_once(&l___private_Lean_Expr_0__Lean_Expr_updateMData_x21Impl___closed__2, &l___private_Lean_Expr_0__Lean_Expr_updateMData_x21Impl___closed__2_once, _init_l___private_Lean_Expr_0__Lean_Expr_updateMData_x21Impl___closed__2);
v___x_5490_ = l_panic___redArg(v___x_5488_, v___x_5489_);
return v___x_5490_;
}
}
}
static lean_object* _init_l___private_Lean_Expr_0__Lean_Expr_updateProj_x21Impl___closed__2(void){
_start:
{
lean_object* v___x_5493_; lean_object* v___x_5494_; lean_object* v___x_5495_; lean_object* v___x_5496_; lean_object* v___x_5497_; lean_object* v___x_5498_; 
v___x_5493_ = ((lean_object*)(l___private_Lean_Expr_0__Lean_Expr_updateProj_x21Impl___closed__1));
v___x_5494_ = lean_unsigned_to_nat(18u);
v___x_5495_ = lean_unsigned_to_nat(1962u);
v___x_5496_ = ((lean_object*)(l___private_Lean_Expr_0__Lean_Expr_updateProj_x21Impl___closed__0));
v___x_5497_ = ((lean_object*)(l_Lean_Expr_appFn_x21___closed__0));
v___x_5498_ = l_mkPanicMessageWithDecl(v___x_5497_, v___x_5496_, v___x_5495_, v___x_5494_, v___x_5493_);
return v___x_5498_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_Expr_updateProj_x21Impl(lean_object* v_e_5499_, lean_object* v_newExpr_5500_){
_start:
{
if (lean_obj_tag(v_e_5499_) == 11)
{
lean_object* v_typeName_5501_; lean_object* v_idx_5502_; lean_object* v_struct_5503_; size_t v___x_5504_; size_t v___x_5505_; uint8_t v___x_5506_; 
v_typeName_5501_ = lean_ctor_get(v_e_5499_, 0);
v_idx_5502_ = lean_ctor_get(v_e_5499_, 1);
v_struct_5503_ = lean_ctor_get(v_e_5499_, 2);
v___x_5504_ = lean_ptr_addr(v_struct_5503_);
v___x_5505_ = lean_ptr_addr(v_newExpr_5500_);
v___x_5506_ = lean_usize_dec_eq(v___x_5504_, v___x_5505_);
if (v___x_5506_ == 0)
{
lean_object* v___x_5507_; 
lean_inc(v_idx_5502_);
lean_inc(v_typeName_5501_);
lean_dec_ref_known(v_e_5499_, 3);
v___x_5507_ = l_Lean_Expr_proj___override(v_typeName_5501_, v_idx_5502_, v_newExpr_5500_);
return v___x_5507_;
}
else
{
lean_dec_ref(v_newExpr_5500_);
return v_e_5499_;
}
}
else
{
lean_object* v___x_5508_; lean_object* v___x_5509_; lean_object* v___x_5510_; 
lean_dec_ref(v_newExpr_5500_);
lean_dec_ref(v_e_5499_);
v___x_5508_ = l_Lean_instInhabitedExpr;
v___x_5509_ = lean_obj_once(&l___private_Lean_Expr_0__Lean_Expr_updateProj_x21Impl___closed__2, &l___private_Lean_Expr_0__Lean_Expr_updateProj_x21Impl___closed__2_once, _init_l___private_Lean_Expr_0__Lean_Expr_updateProj_x21Impl___closed__2);
v___x_5510_ = l_panic___redArg(v___x_5508_, v___x_5509_);
return v___x_5510_;
}
}
}
static lean_object* _init_l___private_Lean_Expr_0__Lean_Expr_updateForall_x21Impl___closed__2(void){
_start:
{
lean_object* v___x_5513_; lean_object* v___x_5514_; lean_object* v___x_5515_; lean_object* v___x_5516_; lean_object* v___x_5517_; lean_object* v___x_5518_; 
v___x_5513_ = ((lean_object*)(l___private_Lean_Expr_0__Lean_Expr_updateForall_x21Impl___closed__1));
v___x_5514_ = lean_unsigned_to_nat(23u);
v___x_5515_ = lean_unsigned_to_nat(1977u);
v___x_5516_ = ((lean_object*)(l___private_Lean_Expr_0__Lean_Expr_updateForall_x21Impl___closed__0));
v___x_5517_ = ((lean_object*)(l_Lean_Expr_appFn_x21___closed__0));
v___x_5518_ = l_mkPanicMessageWithDecl(v___x_5517_, v___x_5516_, v___x_5515_, v___x_5514_, v___x_5513_);
return v___x_5518_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_Expr_updateForall_x21Impl(lean_object* v_e_5519_, uint8_t v_newBinfo_5520_, lean_object* v_newDomain_5521_, lean_object* v_newBody_5522_){
_start:
{
if (lean_obj_tag(v_e_5519_) == 7)
{
lean_object* v_binderName_5523_; lean_object* v_binderType_5524_; lean_object* v_body_5525_; uint8_t v_binderInfo_5526_; size_t v___x_5527_; size_t v___x_5528_; uint8_t v___x_5529_; 
v_binderName_5523_ = lean_ctor_get(v_e_5519_, 0);
v_binderType_5524_ = lean_ctor_get(v_e_5519_, 1);
v_body_5525_ = lean_ctor_get(v_e_5519_, 2);
v_binderInfo_5526_ = lean_ctor_get_uint8(v_e_5519_, sizeof(void*)*3 + 8);
v___x_5527_ = lean_ptr_addr(v_binderType_5524_);
v___x_5528_ = lean_ptr_addr(v_newDomain_5521_);
v___x_5529_ = lean_usize_dec_eq(v___x_5527_, v___x_5528_);
if (v___x_5529_ == 0)
{
lean_object* v___x_5530_; 
lean_inc(v_binderName_5523_);
lean_dec_ref_known(v_e_5519_, 3);
v___x_5530_ = l_Lean_Expr_forallE___override(v_binderName_5523_, v_newDomain_5521_, v_newBody_5522_, v_newBinfo_5520_);
return v___x_5530_;
}
else
{
size_t v___x_5531_; size_t v___x_5532_; uint8_t v___x_5533_; 
v___x_5531_ = lean_ptr_addr(v_body_5525_);
v___x_5532_ = lean_ptr_addr(v_newBody_5522_);
v___x_5533_ = lean_usize_dec_eq(v___x_5531_, v___x_5532_);
if (v___x_5533_ == 0)
{
lean_object* v___x_5534_; 
lean_inc(v_binderName_5523_);
lean_dec_ref_known(v_e_5519_, 3);
v___x_5534_ = l_Lean_Expr_forallE___override(v_binderName_5523_, v_newDomain_5521_, v_newBody_5522_, v_newBinfo_5520_);
return v___x_5534_;
}
else
{
uint8_t v___x_5535_; 
v___x_5535_ = l_Lean_instBEqBinderInfo_beq(v_binderInfo_5526_, v_newBinfo_5520_);
if (v___x_5535_ == 0)
{
lean_object* v___x_5536_; 
lean_inc(v_binderName_5523_);
lean_dec_ref_known(v_e_5519_, 3);
v___x_5536_ = l_Lean_Expr_forallE___override(v_binderName_5523_, v_newDomain_5521_, v_newBody_5522_, v_newBinfo_5520_);
return v___x_5536_;
}
else
{
lean_dec_ref(v_newBody_5522_);
lean_dec_ref(v_newDomain_5521_);
return v_e_5519_;
}
}
}
}
else
{
lean_object* v___x_5537_; lean_object* v___x_5538_; lean_object* v___x_5539_; 
lean_dec_ref(v_newBody_5522_);
lean_dec_ref(v_newDomain_5521_);
lean_dec_ref(v_e_5519_);
v___x_5537_ = l_Lean_instInhabitedExpr;
v___x_5538_ = lean_obj_once(&l___private_Lean_Expr_0__Lean_Expr_updateForall_x21Impl___closed__2, &l___private_Lean_Expr_0__Lean_Expr_updateForall_x21Impl___closed__2_once, _init_l___private_Lean_Expr_0__Lean_Expr_updateForall_x21Impl___closed__2);
v___x_5539_ = l_panic___redArg(v___x_5537_, v___x_5538_);
return v___x_5539_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_Expr_updateForall_x21Impl___boxed(lean_object* v_e_5540_, lean_object* v_newBinfo_5541_, lean_object* v_newDomain_5542_, lean_object* v_newBody_5543_){
_start:
{
uint8_t v_newBinfo_boxed_5544_; lean_object* v_res_5545_; 
v_newBinfo_boxed_5544_ = lean_unbox(v_newBinfo_5541_);
v_res_5545_ = l___private_Lean_Expr_0__Lean_Expr_updateForall_x21Impl(v_e_5540_, v_newBinfo_boxed_5544_, v_newDomain_5542_, v_newBody_5543_);
return v_res_5545_;
}
}
static lean_object* _init_l_Lean_Expr_updateForallE_x21___closed__1(void){
_start:
{
lean_object* v___x_5547_; lean_object* v___x_5548_; lean_object* v___x_5549_; lean_object* v___x_5550_; lean_object* v___x_5551_; lean_object* v___x_5552_; 
v___x_5547_ = ((lean_object*)(l___private_Lean_Expr_0__Lean_Expr_updateForall_x21Impl___closed__1));
v___x_5548_ = lean_unsigned_to_nat(24u);
v___x_5549_ = lean_unsigned_to_nat(1988u);
v___x_5550_ = ((lean_object*)(l_Lean_Expr_updateForallE_x21___closed__0));
v___x_5551_ = ((lean_object*)(l_Lean_Expr_appFn_x21___closed__0));
v___x_5552_ = l_mkPanicMessageWithDecl(v___x_5551_, v___x_5550_, v___x_5549_, v___x_5548_, v___x_5547_);
return v___x_5552_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_updateForallE_x21(lean_object* v_e_5553_, lean_object* v_newDomain_5554_, lean_object* v_newBody_5555_){
_start:
{
if (lean_obj_tag(v_e_5553_) == 7)
{
lean_object* v_binderName_5556_; lean_object* v_binderType_5557_; lean_object* v_body_5558_; uint8_t v_binderInfo_5559_; size_t v___x_5560_; size_t v___x_5561_; uint8_t v___x_5562_; 
v_binderName_5556_ = lean_ctor_get(v_e_5553_, 0);
v_binderType_5557_ = lean_ctor_get(v_e_5553_, 1);
v_body_5558_ = lean_ctor_get(v_e_5553_, 2);
v_binderInfo_5559_ = lean_ctor_get_uint8(v_e_5553_, sizeof(void*)*3 + 8);
v___x_5560_ = lean_ptr_addr(v_binderType_5557_);
v___x_5561_ = lean_ptr_addr(v_newDomain_5554_);
v___x_5562_ = lean_usize_dec_eq(v___x_5560_, v___x_5561_);
if (v___x_5562_ == 0)
{
lean_object* v___x_5563_; 
lean_inc(v_binderName_5556_);
lean_dec_ref_known(v_e_5553_, 3);
v___x_5563_ = l_Lean_Expr_forallE___override(v_binderName_5556_, v_newDomain_5554_, v_newBody_5555_, v_binderInfo_5559_);
return v___x_5563_;
}
else
{
size_t v___x_5564_; size_t v___x_5565_; uint8_t v___x_5566_; 
v___x_5564_ = lean_ptr_addr(v_body_5558_);
v___x_5565_ = lean_ptr_addr(v_newBody_5555_);
v___x_5566_ = lean_usize_dec_eq(v___x_5564_, v___x_5565_);
if (v___x_5566_ == 0)
{
lean_object* v___x_5567_; 
lean_inc(v_binderName_5556_);
lean_dec_ref_known(v_e_5553_, 3);
v___x_5567_ = l_Lean_Expr_forallE___override(v_binderName_5556_, v_newDomain_5554_, v_newBody_5555_, v_binderInfo_5559_);
return v___x_5567_;
}
else
{
uint8_t v___x_5568_; 
v___x_5568_ = l_Lean_instBEqBinderInfo_beq(v_binderInfo_5559_, v_binderInfo_5559_);
if (v___x_5568_ == 0)
{
lean_object* v___x_5569_; 
lean_inc(v_binderName_5556_);
lean_dec_ref_known(v_e_5553_, 3);
v___x_5569_ = l_Lean_Expr_forallE___override(v_binderName_5556_, v_newDomain_5554_, v_newBody_5555_, v_binderInfo_5559_);
return v___x_5569_;
}
else
{
lean_dec_ref(v_newBody_5555_);
lean_dec_ref(v_newDomain_5554_);
return v_e_5553_;
}
}
}
}
else
{
lean_object* v___x_5570_; lean_object* v___x_5571_; lean_object* v___x_5572_; 
lean_dec_ref(v_newBody_5555_);
lean_dec_ref(v_newDomain_5554_);
lean_dec_ref(v_e_5553_);
v___x_5570_ = l_Lean_instInhabitedExpr;
v___x_5571_ = lean_obj_once(&l_Lean_Expr_updateForallE_x21___closed__1, &l_Lean_Expr_updateForallE_x21___closed__1_once, _init_l_Lean_Expr_updateForallE_x21___closed__1);
v___x_5572_ = l_panic___redArg(v___x_5570_, v___x_5571_);
return v___x_5572_;
}
}
}
static lean_object* _init_l___private_Lean_Expr_0__Lean_Expr_updateLambda_x21Impl___closed__2(void){
_start:
{
lean_object* v___x_5575_; lean_object* v___x_5576_; lean_object* v___x_5577_; lean_object* v___x_5578_; lean_object* v___x_5579_; lean_object* v___x_5580_; 
v___x_5575_ = ((lean_object*)(l___private_Lean_Expr_0__Lean_Expr_updateLambda_x21Impl___closed__1));
v___x_5576_ = lean_unsigned_to_nat(19u);
v___x_5577_ = lean_unsigned_to_nat(1997u);
v___x_5578_ = ((lean_object*)(l___private_Lean_Expr_0__Lean_Expr_updateLambda_x21Impl___closed__0));
v___x_5579_ = ((lean_object*)(l_Lean_Expr_appFn_x21___closed__0));
v___x_5580_ = l_mkPanicMessageWithDecl(v___x_5579_, v___x_5578_, v___x_5577_, v___x_5576_, v___x_5575_);
return v___x_5580_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_Expr_updateLambda_x21Impl(lean_object* v_e_5581_, uint8_t v_newBinfo_5582_, lean_object* v_newDomain_5583_, lean_object* v_newBody_5584_){
_start:
{
if (lean_obj_tag(v_e_5581_) == 6)
{
lean_object* v_binderName_5585_; lean_object* v_binderType_5586_; lean_object* v_body_5587_; uint8_t v_binderInfo_5588_; size_t v___x_5589_; size_t v___x_5590_; uint8_t v___x_5591_; 
v_binderName_5585_ = lean_ctor_get(v_e_5581_, 0);
v_binderType_5586_ = lean_ctor_get(v_e_5581_, 1);
v_body_5587_ = lean_ctor_get(v_e_5581_, 2);
v_binderInfo_5588_ = lean_ctor_get_uint8(v_e_5581_, sizeof(void*)*3 + 8);
v___x_5589_ = lean_ptr_addr(v_binderType_5586_);
v___x_5590_ = lean_ptr_addr(v_newDomain_5583_);
v___x_5591_ = lean_usize_dec_eq(v___x_5589_, v___x_5590_);
if (v___x_5591_ == 0)
{
lean_object* v___x_5592_; 
lean_inc(v_binderName_5585_);
lean_dec_ref_known(v_e_5581_, 3);
v___x_5592_ = l_Lean_Expr_lam___override(v_binderName_5585_, v_newDomain_5583_, v_newBody_5584_, v_newBinfo_5582_);
return v___x_5592_;
}
else
{
size_t v___x_5593_; size_t v___x_5594_; uint8_t v___x_5595_; 
v___x_5593_ = lean_ptr_addr(v_body_5587_);
v___x_5594_ = lean_ptr_addr(v_newBody_5584_);
v___x_5595_ = lean_usize_dec_eq(v___x_5593_, v___x_5594_);
if (v___x_5595_ == 0)
{
lean_object* v___x_5596_; 
lean_inc(v_binderName_5585_);
lean_dec_ref_known(v_e_5581_, 3);
v___x_5596_ = l_Lean_Expr_lam___override(v_binderName_5585_, v_newDomain_5583_, v_newBody_5584_, v_newBinfo_5582_);
return v___x_5596_;
}
else
{
uint8_t v___x_5597_; 
v___x_5597_ = l_Lean_instBEqBinderInfo_beq(v_binderInfo_5588_, v_newBinfo_5582_);
if (v___x_5597_ == 0)
{
lean_object* v___x_5598_; 
lean_inc(v_binderName_5585_);
lean_dec_ref_known(v_e_5581_, 3);
v___x_5598_ = l_Lean_Expr_lam___override(v_binderName_5585_, v_newDomain_5583_, v_newBody_5584_, v_newBinfo_5582_);
return v___x_5598_;
}
else
{
lean_dec_ref(v_newBody_5584_);
lean_dec_ref(v_newDomain_5583_);
return v_e_5581_;
}
}
}
}
else
{
lean_object* v___x_5599_; lean_object* v___x_5600_; lean_object* v___x_5601_; 
lean_dec_ref(v_newBody_5584_);
lean_dec_ref(v_newDomain_5583_);
lean_dec_ref(v_e_5581_);
v___x_5599_ = l_Lean_instInhabitedExpr;
v___x_5600_ = lean_obj_once(&l___private_Lean_Expr_0__Lean_Expr_updateLambda_x21Impl___closed__2, &l___private_Lean_Expr_0__Lean_Expr_updateLambda_x21Impl___closed__2_once, _init_l___private_Lean_Expr_0__Lean_Expr_updateLambda_x21Impl___closed__2);
v___x_5601_ = l_panic___redArg(v___x_5599_, v___x_5600_);
return v___x_5601_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_Expr_updateLambda_x21Impl___boxed(lean_object* v_e_5602_, lean_object* v_newBinfo_5603_, lean_object* v_newDomain_5604_, lean_object* v_newBody_5605_){
_start:
{
uint8_t v_newBinfo_boxed_5606_; lean_object* v_res_5607_; 
v_newBinfo_boxed_5606_ = lean_unbox(v_newBinfo_5603_);
v_res_5607_ = l___private_Lean_Expr_0__Lean_Expr_updateLambda_x21Impl(v_e_5602_, v_newBinfo_boxed_5606_, v_newDomain_5604_, v_newBody_5605_);
return v_res_5607_;
}
}
static lean_object* _init_l_Lean_Expr_updateLambdaE_x21___closed__1(void){
_start:
{
lean_object* v___x_5609_; lean_object* v___x_5610_; lean_object* v___x_5611_; lean_object* v___x_5612_; lean_object* v___x_5613_; lean_object* v___x_5614_; 
v___x_5609_ = ((lean_object*)(l___private_Lean_Expr_0__Lean_Expr_updateLambda_x21Impl___closed__1));
v___x_5610_ = lean_unsigned_to_nat(20u);
v___x_5611_ = lean_unsigned_to_nat(2008u);
v___x_5612_ = ((lean_object*)(l_Lean_Expr_updateLambdaE_x21___closed__0));
v___x_5613_ = ((lean_object*)(l_Lean_Expr_appFn_x21___closed__0));
v___x_5614_ = l_mkPanicMessageWithDecl(v___x_5613_, v___x_5612_, v___x_5611_, v___x_5610_, v___x_5609_);
return v___x_5614_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_updateLambdaE_x21(lean_object* v_e_5615_, lean_object* v_newDomain_5616_, lean_object* v_newBody_5617_){
_start:
{
if (lean_obj_tag(v_e_5615_) == 6)
{
lean_object* v_binderName_5618_; lean_object* v_binderType_5619_; lean_object* v_body_5620_; uint8_t v_binderInfo_5621_; size_t v___x_5622_; size_t v___x_5623_; uint8_t v___x_5624_; 
v_binderName_5618_ = lean_ctor_get(v_e_5615_, 0);
v_binderType_5619_ = lean_ctor_get(v_e_5615_, 1);
v_body_5620_ = lean_ctor_get(v_e_5615_, 2);
v_binderInfo_5621_ = lean_ctor_get_uint8(v_e_5615_, sizeof(void*)*3 + 8);
v___x_5622_ = lean_ptr_addr(v_binderType_5619_);
v___x_5623_ = lean_ptr_addr(v_newDomain_5616_);
v___x_5624_ = lean_usize_dec_eq(v___x_5622_, v___x_5623_);
if (v___x_5624_ == 0)
{
lean_object* v___x_5625_; 
lean_inc(v_binderName_5618_);
lean_dec_ref_known(v_e_5615_, 3);
v___x_5625_ = l_Lean_Expr_lam___override(v_binderName_5618_, v_newDomain_5616_, v_newBody_5617_, v_binderInfo_5621_);
return v___x_5625_;
}
else
{
size_t v___x_5626_; size_t v___x_5627_; uint8_t v___x_5628_; 
v___x_5626_ = lean_ptr_addr(v_body_5620_);
v___x_5627_ = lean_ptr_addr(v_newBody_5617_);
v___x_5628_ = lean_usize_dec_eq(v___x_5626_, v___x_5627_);
if (v___x_5628_ == 0)
{
lean_object* v___x_5629_; 
lean_inc(v_binderName_5618_);
lean_dec_ref_known(v_e_5615_, 3);
v___x_5629_ = l_Lean_Expr_lam___override(v_binderName_5618_, v_newDomain_5616_, v_newBody_5617_, v_binderInfo_5621_);
return v___x_5629_;
}
else
{
uint8_t v___x_5630_; 
v___x_5630_ = l_Lean_instBEqBinderInfo_beq(v_binderInfo_5621_, v_binderInfo_5621_);
if (v___x_5630_ == 0)
{
lean_object* v___x_5631_; 
lean_inc(v_binderName_5618_);
lean_dec_ref_known(v_e_5615_, 3);
v___x_5631_ = l_Lean_Expr_lam___override(v_binderName_5618_, v_newDomain_5616_, v_newBody_5617_, v_binderInfo_5621_);
return v___x_5631_;
}
else
{
lean_dec_ref(v_newBody_5617_);
lean_dec_ref(v_newDomain_5616_);
return v_e_5615_;
}
}
}
}
else
{
lean_object* v___x_5632_; lean_object* v___x_5633_; lean_object* v___x_5634_; 
lean_dec_ref(v_newBody_5617_);
lean_dec_ref(v_newDomain_5616_);
lean_dec_ref(v_e_5615_);
v___x_5632_ = l_Lean_instInhabitedExpr;
v___x_5633_ = lean_obj_once(&l_Lean_Expr_updateLambdaE_x21___closed__1, &l_Lean_Expr_updateLambdaE_x21___closed__1_once, _init_l_Lean_Expr_updateLambdaE_x21___closed__1);
v___x_5634_ = l_panic___redArg(v___x_5632_, v___x_5633_);
return v___x_5634_;
}
}
}
static lean_object* _init_l___private_Lean_Expr_0__Lean_Expr_updateLet_x21Impl___closed__1(void){
_start:
{
lean_object* v___x_5636_; lean_object* v___x_5637_; lean_object* v___x_5638_; lean_object* v___x_5639_; lean_object* v___x_5640_; lean_object* v___x_5641_; 
v___x_5636_ = ((lean_object*)(l_Lean_Expr_letName_x21___closed__1));
v___x_5637_ = lean_unsigned_to_nat(22u);
v___x_5638_ = lean_unsigned_to_nat(2017u);
v___x_5639_ = ((lean_object*)(l___private_Lean_Expr_0__Lean_Expr_updateLet_x21Impl___closed__0));
v___x_5640_ = ((lean_object*)(l_Lean_Expr_appFn_x21___closed__0));
v___x_5641_ = l_mkPanicMessageWithDecl(v___x_5640_, v___x_5639_, v___x_5638_, v___x_5637_, v___x_5636_);
return v___x_5641_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_Expr_updateLet_x21Impl(lean_object* v_e_5642_, lean_object* v_newType_5643_, lean_object* v_newVal_5644_, lean_object* v_newBody_5645_, uint8_t v_newNondep_5646_){
_start:
{
if (lean_obj_tag(v_e_5642_) == 8)
{
lean_object* v_declName_5647_; lean_object* v_type_5648_; lean_object* v_value_5649_; lean_object* v_body_5650_; uint8_t v_nondep_5651_; size_t v___x_5652_; size_t v___x_5653_; uint8_t v___x_5654_; 
v_declName_5647_ = lean_ctor_get(v_e_5642_, 0);
v_type_5648_ = lean_ctor_get(v_e_5642_, 1);
v_value_5649_ = lean_ctor_get(v_e_5642_, 2);
v_body_5650_ = lean_ctor_get(v_e_5642_, 3);
v_nondep_5651_ = lean_ctor_get_uint8(v_e_5642_, sizeof(void*)*4 + 8);
v___x_5652_ = lean_ptr_addr(v_type_5648_);
v___x_5653_ = lean_ptr_addr(v_newType_5643_);
v___x_5654_ = lean_usize_dec_eq(v___x_5652_, v___x_5653_);
if (v___x_5654_ == 0)
{
lean_object* v___x_5655_; 
lean_inc(v_declName_5647_);
lean_dec_ref_known(v_e_5642_, 4);
v___x_5655_ = l_Lean_Expr_letE___override(v_declName_5647_, v_newType_5643_, v_newVal_5644_, v_newBody_5645_, v_newNondep_5646_);
return v___x_5655_;
}
else
{
size_t v___x_5656_; size_t v___x_5657_; uint8_t v___x_5658_; 
v___x_5656_ = lean_ptr_addr(v_value_5649_);
v___x_5657_ = lean_ptr_addr(v_newVal_5644_);
v___x_5658_ = lean_usize_dec_eq(v___x_5656_, v___x_5657_);
if (v___x_5658_ == 0)
{
lean_object* v___x_5659_; 
lean_inc(v_declName_5647_);
lean_dec_ref_known(v_e_5642_, 4);
v___x_5659_ = l_Lean_Expr_letE___override(v_declName_5647_, v_newType_5643_, v_newVal_5644_, v_newBody_5645_, v_newNondep_5646_);
return v___x_5659_;
}
else
{
size_t v___x_5660_; size_t v___x_5661_; uint8_t v___x_5662_; 
v___x_5660_ = lean_ptr_addr(v_body_5650_);
v___x_5661_ = lean_ptr_addr(v_newBody_5645_);
v___x_5662_ = lean_usize_dec_eq(v___x_5660_, v___x_5661_);
if (v___x_5662_ == 0)
{
lean_object* v___x_5663_; 
lean_inc(v_declName_5647_);
lean_dec_ref_known(v_e_5642_, 4);
v___x_5663_ = l_Lean_Expr_letE___override(v_declName_5647_, v_newType_5643_, v_newVal_5644_, v_newBody_5645_, v_newNondep_5646_);
return v___x_5663_;
}
else
{
if (v_newNondep_5646_ == 0)
{
if (v_nondep_5651_ == 0)
{
lean_dec_ref(v_newBody_5645_);
lean_dec_ref(v_newVal_5644_);
lean_dec_ref(v_newType_5643_);
return v_e_5642_;
}
else
{
lean_object* v___x_5664_; 
lean_inc(v_declName_5647_);
lean_dec_ref_known(v_e_5642_, 4);
v___x_5664_ = l_Lean_Expr_letE___override(v_declName_5647_, v_newType_5643_, v_newVal_5644_, v_newBody_5645_, v_newNondep_5646_);
return v___x_5664_;
}
}
else
{
if (v_nondep_5651_ == 0)
{
lean_object* v___x_5665_; 
lean_inc(v_declName_5647_);
lean_dec_ref_known(v_e_5642_, 4);
v___x_5665_ = l_Lean_Expr_letE___override(v_declName_5647_, v_newType_5643_, v_newVal_5644_, v_newBody_5645_, v_newNondep_5646_);
return v___x_5665_;
}
else
{
lean_dec_ref(v_newBody_5645_);
lean_dec_ref(v_newVal_5644_);
lean_dec_ref(v_newType_5643_);
return v_e_5642_;
}
}
}
}
}
}
else
{
lean_object* v___x_5666_; lean_object* v___x_5667_; lean_object* v___x_5668_; 
lean_dec_ref(v_newBody_5645_);
lean_dec_ref(v_newVal_5644_);
lean_dec_ref(v_newType_5643_);
lean_dec_ref(v_e_5642_);
v___x_5666_ = l_Lean_instInhabitedExpr;
v___x_5667_ = lean_obj_once(&l___private_Lean_Expr_0__Lean_Expr_updateLet_x21Impl___closed__1, &l___private_Lean_Expr_0__Lean_Expr_updateLet_x21Impl___closed__1_once, _init_l___private_Lean_Expr_0__Lean_Expr_updateLet_x21Impl___closed__1);
v___x_5668_ = l_panic___redArg(v___x_5666_, v___x_5667_);
return v___x_5668_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_Expr_updateLet_x21Impl___boxed(lean_object* v_e_5669_, lean_object* v_newType_5670_, lean_object* v_newVal_5671_, lean_object* v_newBody_5672_, lean_object* v_newNondep_5673_){
_start:
{
uint8_t v_newNondep_boxed_5674_; lean_object* v_res_5675_; 
v_newNondep_boxed_5674_ = lean_unbox(v_newNondep_5673_);
v_res_5675_ = l___private_Lean_Expr_0__Lean_Expr_updateLet_x21Impl(v_e_5669_, v_newType_5670_, v_newVal_5671_, v_newBody_5672_, v_newNondep_boxed_5674_);
return v_res_5675_;
}
}
static lean_object* _init_l_Lean_Expr_updateLetE_x21___closed__1(void){
_start:
{
lean_object* v___x_5677_; lean_object* v___x_5678_; lean_object* v___x_5679_; lean_object* v___x_5680_; lean_object* v___x_5681_; lean_object* v___x_5682_; 
v___x_5677_ = ((lean_object*)(l_Lean_Expr_letName_x21___closed__1));
v___x_5678_ = lean_unsigned_to_nat(27u);
v___x_5679_ = lean_unsigned_to_nat(2030u);
v___x_5680_ = ((lean_object*)(l_Lean_Expr_updateLetE_x21___closed__0));
v___x_5681_ = ((lean_object*)(l_Lean_Expr_appFn_x21___closed__0));
v___x_5682_ = l_mkPanicMessageWithDecl(v___x_5681_, v___x_5680_, v___x_5679_, v___x_5678_, v___x_5677_);
return v___x_5682_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_updateLetE_x21(lean_object* v_e_5683_, lean_object* v_newType_5684_, lean_object* v_newVal_5685_, lean_object* v_newBody_5686_){
_start:
{
if (lean_obj_tag(v_e_5683_) == 8)
{
lean_object* v_declName_5687_; lean_object* v_type_5688_; lean_object* v_value_5689_; lean_object* v_body_5690_; uint8_t v_nondep_5691_; size_t v___x_5692_; size_t v___x_5693_; uint8_t v___x_5694_; 
v_declName_5687_ = lean_ctor_get(v_e_5683_, 0);
v_type_5688_ = lean_ctor_get(v_e_5683_, 1);
v_value_5689_ = lean_ctor_get(v_e_5683_, 2);
v_body_5690_ = lean_ctor_get(v_e_5683_, 3);
v_nondep_5691_ = lean_ctor_get_uint8(v_e_5683_, sizeof(void*)*4 + 8);
v___x_5692_ = lean_ptr_addr(v_type_5688_);
v___x_5693_ = lean_ptr_addr(v_newType_5684_);
v___x_5694_ = lean_usize_dec_eq(v___x_5692_, v___x_5693_);
if (v___x_5694_ == 0)
{
lean_object* v___x_5695_; 
lean_inc(v_declName_5687_);
lean_dec_ref_known(v_e_5683_, 4);
v___x_5695_ = l_Lean_Expr_letE___override(v_declName_5687_, v_newType_5684_, v_newVal_5685_, v_newBody_5686_, v_nondep_5691_);
return v___x_5695_;
}
else
{
size_t v___x_5696_; size_t v___x_5697_; uint8_t v___x_5698_; 
v___x_5696_ = lean_ptr_addr(v_value_5689_);
v___x_5697_ = lean_ptr_addr(v_newVal_5685_);
v___x_5698_ = lean_usize_dec_eq(v___x_5696_, v___x_5697_);
if (v___x_5698_ == 0)
{
lean_object* v___x_5699_; 
lean_inc(v_declName_5687_);
lean_dec_ref_known(v_e_5683_, 4);
v___x_5699_ = l_Lean_Expr_letE___override(v_declName_5687_, v_newType_5684_, v_newVal_5685_, v_newBody_5686_, v_nondep_5691_);
return v___x_5699_;
}
else
{
size_t v___x_5700_; size_t v___x_5701_; uint8_t v___x_5702_; 
v___x_5700_ = lean_ptr_addr(v_body_5690_);
v___x_5701_ = lean_ptr_addr(v_newBody_5686_);
v___x_5702_ = lean_usize_dec_eq(v___x_5700_, v___x_5701_);
if (v___x_5702_ == 0)
{
lean_object* v___x_5703_; 
lean_inc(v_declName_5687_);
lean_dec_ref_known(v_e_5683_, 4);
v___x_5703_ = l_Lean_Expr_letE___override(v_declName_5687_, v_newType_5684_, v_newVal_5685_, v_newBody_5686_, v_nondep_5691_);
return v___x_5703_;
}
else
{
lean_dec_ref(v_newBody_5686_);
lean_dec_ref(v_newVal_5685_);
lean_dec_ref(v_newType_5684_);
return v_e_5683_;
}
}
}
}
else
{
lean_object* v___x_5704_; lean_object* v___x_5705_; lean_object* v___x_5706_; 
lean_dec_ref(v_newBody_5686_);
lean_dec_ref(v_newVal_5685_);
lean_dec_ref(v_newType_5684_);
lean_dec_ref(v_e_5683_);
v___x_5704_ = l_Lean_instInhabitedExpr;
v___x_5705_ = lean_obj_once(&l_Lean_Expr_updateLetE_x21___closed__1, &l_Lean_Expr_updateLetE_x21___closed__1_once, _init_l_Lean_Expr_updateLetE_x21___closed__1);
v___x_5706_ = l_panic___redArg(v___x_5704_, v___x_5705_);
return v___x_5706_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_updateFn(lean_object* v_x_5707_, lean_object* v_x_5708_){
_start:
{
if (lean_obj_tag(v_x_5707_) == 5)
{
lean_object* v_fn_5709_; lean_object* v_arg_5710_; lean_object* v___x_5711_; size_t v___x_5712_; size_t v___x_5713_; uint8_t v___x_5714_; 
v_fn_5709_ = lean_ctor_get(v_x_5707_, 0);
v_arg_5710_ = lean_ctor_get(v_x_5707_, 1);
lean_inc_ref(v_fn_5709_);
v___x_5711_ = l_Lean_Expr_updateFn(v_fn_5709_, v_x_5708_);
v___x_5712_ = lean_ptr_addr(v_fn_5709_);
v___x_5713_ = lean_ptr_addr(v___x_5711_);
v___x_5714_ = lean_usize_dec_eq(v___x_5712_, v___x_5713_);
if (v___x_5714_ == 0)
{
lean_object* v___x_5715_; 
lean_inc_ref(v_arg_5710_);
lean_dec_ref_known(v_x_5707_, 2);
v___x_5715_ = l_Lean_Expr_app___override(v___x_5711_, v_arg_5710_);
return v___x_5715_;
}
else
{
size_t v___x_5716_; size_t v___x_5717_; uint8_t v___x_5718_; 
v___x_5716_ = lean_ptr_addr(v_arg_5710_);
v___x_5717_ = lean_ptr_addr(v_arg_5710_);
v___x_5718_ = lean_usize_dec_eq(v___x_5716_, v___x_5717_);
if (v___x_5718_ == 0)
{
lean_object* v___x_5719_; 
lean_inc_ref(v_arg_5710_);
lean_dec_ref_known(v_x_5707_, 2);
v___x_5719_ = l_Lean_Expr_app___override(v___x_5711_, v_arg_5710_);
return v___x_5719_;
}
else
{
lean_dec_ref(v___x_5711_);
return v_x_5707_;
}
}
}
else
{
lean_dec_ref(v_x_5707_);
lean_inc_ref(v_x_5708_);
return v_x_5708_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_updateFn___boxed(lean_object* v_x_5720_, lean_object* v_x_5721_){
_start:
{
lean_object* v_res_5722_; 
v_res_5722_ = l_Lean_Expr_updateFn(v_x_5720_, v_x_5721_);
lean_dec_ref(v_x_5721_);
return v_res_5722_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_Expr_updateAppN_go(lean_object* v_newFn_5723_, lean_object* v_newArgs_5724_, lean_object* v_a_5725_, lean_object* v_a_5726_){
_start:
{
lean_object* v_i_5728_; 
if (lean_obj_tag(v_a_5725_) == 5)
{
lean_object* v_fn_5731_; lean_object* v_arg_5732_; lean_object* v_zero_5733_; uint8_t v_isZero_5734_; 
v_fn_5731_ = lean_ctor_get(v_a_5725_, 0);
v_arg_5732_ = lean_ctor_get(v_a_5725_, 1);
v_zero_5733_ = lean_unsigned_to_nat(0u);
v_isZero_5734_ = lean_nat_dec_eq(v_a_5726_, v_zero_5733_);
if (v_isZero_5734_ == 0)
{
lean_object* v___x_5735_; lean_object* v_one_5736_; lean_object* v_n_5737_; lean_object* v___x_5738_; lean_object* v___x_5739_; size_t v___x_5740_; size_t v___x_5741_; uint8_t v___x_5742_; 
v___x_5735_ = l_Lean_instInhabitedExpr;
v_one_5736_ = lean_unsigned_to_nat(1u);
v_n_5737_ = lean_nat_sub(v_a_5726_, v_one_5736_);
v___x_5738_ = l___private_Lean_Expr_0__Lean_Expr_updateAppN_go(v_newFn_5723_, v_newArgs_5724_, v_fn_5731_, v_n_5737_);
v___x_5739_ = lean_array_get_borrowed(v___x_5735_, v_newArgs_5724_, v_n_5737_);
lean_dec(v_n_5737_);
v___x_5740_ = lean_ptr_addr(v_fn_5731_);
v___x_5741_ = lean_ptr_addr(v___x_5738_);
v___x_5742_ = lean_usize_dec_eq(v___x_5740_, v___x_5741_);
if (v___x_5742_ == 0)
{
lean_object* v___x_5743_; 
lean_inc(v___x_5739_);
v___x_5743_ = l_Lean_Expr_app___override(v___x_5738_, v___x_5739_);
return v___x_5743_;
}
else
{
size_t v___x_5744_; size_t v___x_5745_; uint8_t v___x_5746_; 
v___x_5744_ = lean_ptr_addr(v_arg_5732_);
v___x_5745_ = lean_ptr_addr(v___x_5739_);
v___x_5746_ = lean_usize_dec_eq(v___x_5744_, v___x_5745_);
if (v___x_5746_ == 0)
{
lean_object* v___x_5747_; 
lean_inc(v___x_5739_);
v___x_5747_ = l_Lean_Expr_app___override(v___x_5738_, v___x_5739_);
return v___x_5747_;
}
else
{
lean_dec_ref(v___x_5738_);
lean_inc_ref(v_a_5725_);
return v_a_5725_;
}
}
}
else
{
v_i_5728_ = v_a_5726_;
goto v___jp_5727_;
}
}
else
{
v_i_5728_ = v_a_5726_;
goto v___jp_5727_;
}
v___jp_5727_:
{
lean_object* v___x_5729_; lean_object* v___x_5730_; 
v___x_5729_ = lean_unsigned_to_nat(0u);
v___x_5730_ = l___private_Lean_Expr_0__Lean_mkAppRangeAux(v_i_5728_, v_newArgs_5724_, v___x_5729_, v_newFn_5723_);
return v___x_5730_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_Expr_updateAppN_go___boxed(lean_object* v_newFn_5748_, lean_object* v_newArgs_5749_, lean_object* v_a_5750_, lean_object* v_a_5751_){
_start:
{
lean_object* v_res_5752_; 
v_res_5752_ = l___private_Lean_Expr_0__Lean_Expr_updateAppN_go(v_newFn_5748_, v_newArgs_5749_, v_a_5750_, v_a_5751_);
lean_dec(v_a_5751_);
lean_dec_ref(v_a_5750_);
lean_dec_ref(v_newArgs_5749_);
return v_res_5752_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_updateAppN(lean_object* v_e_5753_, lean_object* v_newFn_5754_, lean_object* v_newArgs_5755_){
_start:
{
lean_object* v___x_5756_; lean_object* v___x_5757_; 
v___x_5756_ = lean_array_get_size(v_newArgs_5755_);
v___x_5757_ = l___private_Lean_Expr_0__Lean_Expr_updateAppN_go(v_newFn_5754_, v_newArgs_5755_, v_e_5753_, v___x_5756_);
return v___x_5757_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_updateAppN___boxed(lean_object* v_e_5758_, lean_object* v_newFn_5759_, lean_object* v_newArgs_5760_){
_start:
{
lean_object* v_res_5761_; 
v_res_5761_ = l_Lean_Expr_updateAppN(v_e_5758_, v_newFn_5759_, v_newArgs_5760_);
lean_dec_ref(v_newArgs_5760_);
lean_dec_ref(v_e_5758_);
return v_res_5761_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_mapAppN___redArg___lam__0(lean_object* v_e_5762_, lean_object* v_toPure_5763_, lean_object* v_____x_5764_){
_start:
{
lean_object* v_fst_5765_; lean_object* v_snd_5766_; lean_object* v___x_5767_; lean_object* v___x_5768_; 
v_fst_5765_ = lean_ctor_get(v_____x_5764_, 0);
lean_inc(v_fst_5765_);
v_snd_5766_ = lean_ctor_get(v_____x_5764_, 1);
lean_inc(v_snd_5766_);
lean_dec_ref(v_____x_5764_);
v___x_5767_ = l_Lean_Expr_updateAppN(v_e_5762_, v_fst_5765_, v_snd_5766_);
lean_dec(v_snd_5766_);
v___x_5768_ = lean_apply_2(v_toPure_5763_, lean_box(0), v___x_5767_);
return v___x_5768_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_mapAppN___redArg___lam__0___boxed(lean_object* v_e_5769_, lean_object* v_toPure_5770_, lean_object* v_____x_5771_){
_start:
{
lean_object* v_res_5772_; 
v_res_5772_ = l_Lean_Expr_mapAppN___redArg___lam__0(v_e_5769_, v_toPure_5770_, v_____x_5771_);
lean_dec_ref(v_e_5769_);
return v_res_5772_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_mapAppN___redArg___lam__1(lean_object* v_k_5773_, lean_object* v_toBind_5774_, lean_object* v___f_5775_, lean_object* v_f_5776_, lean_object* v_args_5777_){
_start:
{
lean_object* v___x_5778_; lean_object* v___x_5779_; 
v___x_5778_ = lean_apply_2(v_k_5773_, v_f_5776_, v_args_5777_);
v___x_5779_ = lean_apply_4(v_toBind_5774_, lean_box(0), lean_box(0), v___x_5778_, v___f_5775_);
return v___x_5779_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_mapAppN___redArg(lean_object* v_inst_5780_, lean_object* v_e_5781_, lean_object* v_k_5782_){
_start:
{
lean_object* v_toApplicative_5783_; lean_object* v_toBind_5784_; lean_object* v_toPure_5785_; lean_object* v___f_5786_; lean_object* v___f_5787_; lean_object* v_dummy_5788_; lean_object* v_nargs_5789_; lean_object* v___x_5790_; lean_object* v___x_5791_; lean_object* v___x_5792_; lean_object* v___x_5793_; 
v_toApplicative_5783_ = lean_ctor_get(v_inst_5780_, 0);
lean_inc_ref(v_toApplicative_5783_);
v_toBind_5784_ = lean_ctor_get(v_inst_5780_, 1);
lean_inc(v_toBind_5784_);
lean_dec_ref(v_inst_5780_);
v_toPure_5785_ = lean_ctor_get(v_toApplicative_5783_, 1);
lean_inc(v_toPure_5785_);
lean_dec_ref(v_toApplicative_5783_);
lean_inc_ref(v_e_5781_);
v___f_5786_ = lean_alloc_closure((void*)(l_Lean_Expr_mapAppN___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_5786_, 0, v_e_5781_);
lean_closure_set(v___f_5786_, 1, v_toPure_5785_);
v___f_5787_ = lean_alloc_closure((void*)(l_Lean_Expr_mapAppN___redArg___lam__1), 5, 3);
lean_closure_set(v___f_5787_, 0, v_k_5782_);
lean_closure_set(v___f_5787_, 1, v_toBind_5784_);
lean_closure_set(v___f_5787_, 2, v___f_5786_);
v_dummy_5788_ = lean_obj_once(&l_Lean_Expr_getAppArgs___closed__0, &l_Lean_Expr_getAppArgs___closed__0_once, _init_l_Lean_Expr_getAppArgs___closed__0);
v_nargs_5789_ = l_Lean_Expr_getAppNumArgs(v_e_5781_);
lean_inc(v_nargs_5789_);
v___x_5790_ = lean_mk_array(v_nargs_5789_, v_dummy_5788_);
v___x_5791_ = lean_unsigned_to_nat(1u);
v___x_5792_ = lean_nat_sub(v_nargs_5789_, v___x_5791_);
lean_dec(v_nargs_5789_);
v___x_5793_ = l_Lean_Expr_withAppAux___redArg(v___f_5787_, v_e_5781_, v___x_5790_, v___x_5792_);
return v___x_5793_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_mapAppN(lean_object* v_m_5794_, lean_object* v_inst_5795_, lean_object* v_e_5796_, lean_object* v_k_5797_){
_start:
{
lean_object* v_toApplicative_5798_; lean_object* v_toBind_5799_; lean_object* v_toPure_5800_; lean_object* v___f_5801_; lean_object* v___f_5802_; lean_object* v_dummy_5803_; lean_object* v_nargs_5804_; lean_object* v___x_5805_; lean_object* v___x_5806_; lean_object* v___x_5807_; lean_object* v___x_5808_; 
v_toApplicative_5798_ = lean_ctor_get(v_inst_5795_, 0);
lean_inc_ref(v_toApplicative_5798_);
v_toBind_5799_ = lean_ctor_get(v_inst_5795_, 1);
lean_inc(v_toBind_5799_);
lean_dec_ref(v_inst_5795_);
v_toPure_5800_ = lean_ctor_get(v_toApplicative_5798_, 1);
lean_inc(v_toPure_5800_);
lean_dec_ref(v_toApplicative_5798_);
lean_inc_ref(v_e_5796_);
v___f_5801_ = lean_alloc_closure((void*)(l_Lean_Expr_mapAppN___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_5801_, 0, v_e_5796_);
lean_closure_set(v___f_5801_, 1, v_toPure_5800_);
v___f_5802_ = lean_alloc_closure((void*)(l_Lean_Expr_mapAppN___redArg___lam__1), 5, 3);
lean_closure_set(v___f_5802_, 0, v_k_5797_);
lean_closure_set(v___f_5802_, 1, v_toBind_5799_);
lean_closure_set(v___f_5802_, 2, v___f_5801_);
v_dummy_5803_ = lean_obj_once(&l_Lean_Expr_getAppArgs___closed__0, &l_Lean_Expr_getAppArgs___closed__0_once, _init_l_Lean_Expr_getAppArgs___closed__0);
v_nargs_5804_ = l_Lean_Expr_getAppNumArgs(v_e_5796_);
lean_inc(v_nargs_5804_);
v___x_5805_ = lean_mk_array(v_nargs_5804_, v_dummy_5803_);
v___x_5806_ = lean_unsigned_to_nat(1u);
v___x_5807_ = lean_nat_sub(v_nargs_5804_, v___x_5806_);
lean_dec(v_nargs_5804_);
v___x_5808_ = l_Lean_Expr_withAppAux___redArg(v___f_5802_, v_e_5796_, v___x_5805_, v___x_5807_);
return v___x_5808_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_eta(lean_object* v_e_5809_){
_start:
{
if (lean_obj_tag(v_e_5809_) == 6)
{
lean_object* v_binderName_5810_; lean_object* v_binderType_5811_; lean_object* v_body_5812_; uint8_t v_binderInfo_5813_; lean_object* v_b_x27_5814_; 
v_binderName_5810_ = lean_ctor_get(v_e_5809_, 0);
v_binderType_5811_ = lean_ctor_get(v_e_5809_, 1);
v_body_5812_ = lean_ctor_get(v_e_5809_, 2);
v_binderInfo_5813_ = lean_ctor_get_uint8(v_e_5809_, sizeof(void*)*3 + 8);
lean_inc_ref(v_body_5812_);
v_b_x27_5814_ = l_Lean_Expr_eta(v_body_5812_);
if (lean_obj_tag(v_b_x27_5814_) == 5)
{
lean_object* v_arg_5826_; 
v_arg_5826_ = lean_ctor_get(v_b_x27_5814_, 1);
if (lean_obj_tag(v_arg_5826_) == 0)
{
lean_object* v_fn_5827_; lean_object* v_deBruijnIndex_5828_; lean_object* v___x_5829_; uint8_t v___x_5830_; 
v_fn_5827_ = lean_ctor_get(v_b_x27_5814_, 0);
v_deBruijnIndex_5828_ = lean_ctor_get(v_arg_5826_, 0);
v___x_5829_ = lean_unsigned_to_nat(0u);
v___x_5830_ = lean_nat_dec_eq(v_deBruijnIndex_5828_, v___x_5829_);
if (v___x_5830_ == 0)
{
goto v___jp_5815_;
}
else
{
uint8_t v___x_5831_; 
v___x_5831_ = lean_expr_has_loose_bvar(v_fn_5827_, v___x_5829_);
if (v___x_5831_ == 0)
{
lean_object* v___x_5832_; lean_object* v___x_5833_; 
lean_inc_ref(v_fn_5827_);
lean_dec_ref_known(v_b_x27_5814_, 2);
lean_dec_ref_known(v_e_5809_, 3);
v___x_5832_ = lean_unsigned_to_nat(1u);
v___x_5833_ = lean_expr_lower_loose_bvars(v_fn_5827_, v___x_5832_, v___x_5832_);
lean_dec_ref(v_fn_5827_);
return v___x_5833_;
}
else
{
size_t v___x_5834_; size_t v___x_5835_; uint8_t v___x_5836_; 
v___x_5834_ = lean_ptr_addr(v_binderType_5811_);
v___x_5835_ = lean_ptr_addr(v_binderType_5811_);
v___x_5836_ = lean_usize_dec_eq(v___x_5834_, v___x_5835_);
if (v___x_5836_ == 0)
{
lean_object* v___x_5837_; 
lean_inc_ref(v_binderType_5811_);
lean_inc(v_binderName_5810_);
lean_dec_ref_known(v_e_5809_, 3);
v___x_5837_ = l_Lean_Expr_lam___override(v_binderName_5810_, v_binderType_5811_, v_b_x27_5814_, v_binderInfo_5813_);
return v___x_5837_;
}
else
{
size_t v___x_5838_; size_t v___x_5839_; uint8_t v___x_5840_; 
v___x_5838_ = lean_ptr_addr(v_body_5812_);
v___x_5839_ = lean_ptr_addr(v_b_x27_5814_);
v___x_5840_ = lean_usize_dec_eq(v___x_5838_, v___x_5839_);
if (v___x_5840_ == 0)
{
lean_object* v___x_5841_; 
lean_inc_ref(v_binderType_5811_);
lean_inc(v_binderName_5810_);
lean_dec_ref_known(v_e_5809_, 3);
v___x_5841_ = l_Lean_Expr_lam___override(v_binderName_5810_, v_binderType_5811_, v_b_x27_5814_, v_binderInfo_5813_);
return v___x_5841_;
}
else
{
uint8_t v___x_5842_; 
v___x_5842_ = l_Lean_instBEqBinderInfo_beq(v_binderInfo_5813_, v_binderInfo_5813_);
if (v___x_5842_ == 0)
{
lean_object* v___x_5843_; 
lean_inc_ref(v_binderType_5811_);
lean_inc(v_binderName_5810_);
lean_dec_ref_known(v_e_5809_, 3);
v___x_5843_ = l_Lean_Expr_lam___override(v_binderName_5810_, v_binderType_5811_, v_b_x27_5814_, v_binderInfo_5813_);
return v___x_5843_;
}
else
{
lean_dec_ref_known(v_b_x27_5814_, 2);
return v_e_5809_;
}
}
}
}
}
}
else
{
goto v___jp_5815_;
}
}
else
{
goto v___jp_5815_;
}
v___jp_5815_:
{
size_t v___x_5816_; size_t v___x_5817_; uint8_t v___x_5818_; 
v___x_5816_ = lean_ptr_addr(v_binderType_5811_);
v___x_5817_ = lean_ptr_addr(v_binderType_5811_);
v___x_5818_ = lean_usize_dec_eq(v___x_5816_, v___x_5817_);
if (v___x_5818_ == 0)
{
lean_object* v___x_5819_; 
lean_inc_ref(v_binderType_5811_);
lean_inc(v_binderName_5810_);
lean_dec_ref_known(v_e_5809_, 3);
v___x_5819_ = l_Lean_Expr_lam___override(v_binderName_5810_, v_binderType_5811_, v_b_x27_5814_, v_binderInfo_5813_);
return v___x_5819_;
}
else
{
size_t v___x_5820_; size_t v___x_5821_; uint8_t v___x_5822_; 
v___x_5820_ = lean_ptr_addr(v_body_5812_);
v___x_5821_ = lean_ptr_addr(v_b_x27_5814_);
v___x_5822_ = lean_usize_dec_eq(v___x_5820_, v___x_5821_);
if (v___x_5822_ == 0)
{
lean_object* v___x_5823_; 
lean_inc_ref(v_binderType_5811_);
lean_inc(v_binderName_5810_);
lean_dec_ref_known(v_e_5809_, 3);
v___x_5823_ = l_Lean_Expr_lam___override(v_binderName_5810_, v_binderType_5811_, v_b_x27_5814_, v_binderInfo_5813_);
return v___x_5823_;
}
else
{
uint8_t v___x_5824_; 
v___x_5824_ = l_Lean_instBEqBinderInfo_beq(v_binderInfo_5813_, v_binderInfo_5813_);
if (v___x_5824_ == 0)
{
lean_object* v___x_5825_; 
lean_inc_ref(v_binderType_5811_);
lean_inc(v_binderName_5810_);
lean_dec_ref_known(v_e_5809_, 3);
v___x_5825_ = l_Lean_Expr_lam___override(v_binderName_5810_, v_binderType_5811_, v_b_x27_5814_, v_binderInfo_5813_);
return v___x_5825_;
}
else
{
lean_dec_ref(v_b_x27_5814_);
return v_e_5809_;
}
}
}
}
}
else
{
return v_e_5809_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_setOption___redArg(lean_object* v_e_5844_, lean_object* v_optionName_5845_, lean_object* v_inst_5846_, lean_object* v_val_5847_){
_start:
{
lean_object* v_toDataValue_5848_; lean_object* v___x_5849_; lean_object* v___x_5850_; lean_object* v___x_5851_; lean_object* v___x_5852_; 
v_toDataValue_5848_ = lean_ctor_get(v_inst_5846_, 0);
lean_inc_ref(v_toDataValue_5848_);
lean_dec_ref(v_inst_5846_);
v___x_5849_ = lean_box(0);
v___x_5850_ = lean_apply_1(v_toDataValue_5848_, v_val_5847_);
v___x_5851_ = l_Lean_KVMap_insert(v___x_5849_, v_optionName_5845_, v___x_5850_);
v___x_5852_ = l_Lean_Expr_mdata___override(v___x_5851_, v_e_5844_);
return v___x_5852_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_setOption(lean_object* v_00_u03b1_5853_, lean_object* v_e_5854_, lean_object* v_optionName_5855_, lean_object* v_inst_5856_, lean_object* v_val_5857_){
_start:
{
lean_object* v___x_5858_; 
v___x_5858_ = l_Lean_Expr_setOption___redArg(v_e_5854_, v_optionName_5855_, v_inst_5856_, v_val_5857_);
return v___x_5858_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_setOption___at___00Lean_Expr_setPPExplicit_spec__0(lean_object* v_e_5859_, lean_object* v_optionName_5860_, uint8_t v_val_5861_){
_start:
{
lean_object* v___x_5862_; lean_object* v___x_5863_; lean_object* v___x_5864_; lean_object* v___x_5865_; 
v___x_5862_ = lean_box(0);
v___x_5863_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_5863_, 0, v_val_5861_);
v___x_5864_ = l_Lean_KVMap_insert(v___x_5862_, v_optionName_5860_, v___x_5863_);
v___x_5865_ = l_Lean_Expr_mdata___override(v___x_5864_, v_e_5859_);
return v___x_5865_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_setOption___at___00Lean_Expr_setPPExplicit_spec__0___boxed(lean_object* v_e_5866_, lean_object* v_optionName_5867_, lean_object* v_val_5868_){
_start:
{
uint8_t v_val_boxed_5869_; lean_object* v_res_5870_; 
v_val_boxed_5869_ = lean_unbox(v_val_5868_);
v_res_5870_ = l_Lean_Expr_setOption___at___00Lean_Expr_setPPExplicit_spec__0(v_e_5866_, v_optionName_5867_, v_val_boxed_5869_);
return v_res_5870_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_setPPExplicit(lean_object* v_e_5876_, uint8_t v_flag_5877_){
_start:
{
lean_object* v___x_5878_; lean_object* v___x_5879_; 
v___x_5878_ = ((lean_object*)(l_Lean_Expr_setPPExplicit___closed__2));
v___x_5879_ = l_Lean_Expr_setOption___at___00Lean_Expr_setPPExplicit_spec__0(v_e_5876_, v___x_5878_, v_flag_5877_);
return v___x_5879_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_setPPExplicit___boxed(lean_object* v_e_5880_, lean_object* v_flag_5881_){
_start:
{
uint8_t v_flag_boxed_5882_; lean_object* v_res_5883_; 
v_flag_boxed_5882_ = lean_unbox(v_flag_5881_);
v_res_5883_ = l_Lean_Expr_setPPExplicit(v_e_5880_, v_flag_boxed_5882_);
return v_res_5883_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_setPPUniverses(lean_object* v_e_5888_, uint8_t v_flag_5889_){
_start:
{
lean_object* v___x_5890_; lean_object* v___x_5891_; 
v___x_5890_ = ((lean_object*)(l_Lean_Expr_setPPUniverses___closed__1));
v___x_5891_ = l_Lean_Expr_setOption___at___00Lean_Expr_setPPExplicit_spec__0(v_e_5888_, v___x_5890_, v_flag_5889_);
return v___x_5891_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_setPPUniverses___boxed(lean_object* v_e_5892_, lean_object* v_flag_5893_){
_start:
{
uint8_t v_flag_boxed_5894_; lean_object* v_res_5895_; 
v_flag_boxed_5894_ = lean_unbox(v_flag_5893_);
v_res_5895_ = l_Lean_Expr_setPPUniverses(v_e_5892_, v_flag_boxed_5894_);
return v_res_5895_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_setPPPiBinderTypes(lean_object* v_e_5900_, uint8_t v_flag_5901_){
_start:
{
lean_object* v___x_5902_; lean_object* v___x_5903_; 
v___x_5902_ = ((lean_object*)(l_Lean_Expr_setPPPiBinderTypes___closed__1));
v___x_5903_ = l_Lean_Expr_setOption___at___00Lean_Expr_setPPExplicit_spec__0(v_e_5900_, v___x_5902_, v_flag_5901_);
return v___x_5903_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_setPPPiBinderTypes___boxed(lean_object* v_e_5904_, lean_object* v_flag_5905_){
_start:
{
uint8_t v_flag_boxed_5906_; lean_object* v_res_5907_; 
v_flag_boxed_5906_ = lean_unbox(v_flag_5905_);
v_res_5907_ = l_Lean_Expr_setPPPiBinderTypes(v_e_5904_, v_flag_boxed_5906_);
return v_res_5907_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_setPPFunBinderTypes(lean_object* v_e_5912_, uint8_t v_flag_5913_){
_start:
{
lean_object* v___x_5914_; lean_object* v___x_5915_; 
v___x_5914_ = ((lean_object*)(l_Lean_Expr_setPPFunBinderTypes___closed__1));
v___x_5915_ = l_Lean_Expr_setOption___at___00Lean_Expr_setPPExplicit_spec__0(v_e_5912_, v___x_5914_, v_flag_5913_);
return v___x_5915_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_setPPFunBinderTypes___boxed(lean_object* v_e_5916_, lean_object* v_flag_5917_){
_start:
{
uint8_t v_flag_boxed_5918_; lean_object* v_res_5919_; 
v_flag_boxed_5918_ = lean_unbox(v_flag_5917_);
v_res_5919_ = l_Lean_Expr_setPPFunBinderTypes(v_e_5916_, v_flag_boxed_5918_);
return v_res_5919_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_setPPNumericTypes(lean_object* v_e_5924_, uint8_t v_flag_5925_){
_start:
{
lean_object* v___x_5926_; lean_object* v___x_5927_; 
v___x_5926_ = ((lean_object*)(l_Lean_Expr_setPPNumericTypes___closed__1));
v___x_5927_ = l_Lean_Expr_setOption___at___00Lean_Expr_setPPExplicit_spec__0(v_e_5924_, v___x_5926_, v_flag_5925_);
return v___x_5927_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_setPPNumericTypes___boxed(lean_object* v_e_5928_, lean_object* v_flag_5929_){
_start:
{
uint8_t v_flag_boxed_5930_; lean_object* v_res_5931_; 
v_flag_boxed_5930_ = lean_unbox(v_flag_5929_);
v_res_5931_ = l_Lean_Expr_setPPNumericTypes(v_e_5928_, v_flag_boxed_5930_);
return v_res_5931_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Expr_setAppPPExplicit_spec__0(size_t v_sz_5932_, size_t v_i_5933_, lean_object* v_bs_5934_){
_start:
{
uint8_t v___x_5935_; 
v___x_5935_ = lean_usize_dec_lt(v_i_5933_, v_sz_5932_);
if (v___x_5935_ == 0)
{
return v_bs_5934_;
}
else
{
uint8_t v___x_5936_; lean_object* v_v_5937_; lean_object* v___x_5938_; lean_object* v_bs_x27_5939_; lean_object* v___x_5940_; size_t v___x_5941_; size_t v___x_5942_; lean_object* v___x_5943_; 
v___x_5936_ = 0;
v_v_5937_ = lean_array_uget(v_bs_5934_, v_i_5933_);
v___x_5938_ = lean_unsigned_to_nat(0u);
v_bs_x27_5939_ = lean_array_uset(v_bs_5934_, v_i_5933_, v___x_5938_);
v___x_5940_ = l_Lean_Expr_setPPExplicit(v_v_5937_, v___x_5936_);
v___x_5941_ = ((size_t)1ULL);
v___x_5942_ = lean_usize_add(v_i_5933_, v___x_5941_);
v___x_5943_ = lean_array_uset(v_bs_x27_5939_, v_i_5933_, v___x_5940_);
v_i_5933_ = v___x_5942_;
v_bs_5934_ = v___x_5943_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Expr_setAppPPExplicit_spec__0___boxed(lean_object* v_sz_5945_, lean_object* v_i_5946_, lean_object* v_bs_5947_){
_start:
{
size_t v_sz_boxed_5948_; size_t v_i_boxed_5949_; lean_object* v_res_5950_; 
v_sz_boxed_5948_ = lean_unbox_usize(v_sz_5945_);
lean_dec(v_sz_5945_);
v_i_boxed_5949_ = lean_unbox_usize(v_i_5946_);
lean_dec(v_i_5946_);
v_res_5950_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Expr_setAppPPExplicit_spec__0(v_sz_boxed_5948_, v_i_boxed_5949_, v_bs_5947_);
return v_res_5950_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_setAppPPExplicit(lean_object* v_e_5951_){
_start:
{
if (lean_obj_tag(v_e_5951_) == 5)
{
lean_object* v___x_5952_; uint8_t v___x_5953_; lean_object* v_f_5954_; lean_object* v_dummy_5955_; lean_object* v_nargs_5956_; lean_object* v___x_5957_; lean_object* v___x_5958_; lean_object* v___x_5959_; lean_object* v___x_5960_; size_t v_sz_5961_; size_t v___x_5962_; lean_object* v_args_5963_; lean_object* v___x_5964_; uint8_t v___x_5965_; lean_object* v___x_5966_; 
v___x_5952_ = l_Lean_Expr_getAppFn(v_e_5951_);
v___x_5953_ = 0;
v_f_5954_ = l_Lean_Expr_setPPExplicit(v___x_5952_, v___x_5953_);
v_dummy_5955_ = lean_obj_once(&l_Lean_Expr_getAppArgs___closed__0, &l_Lean_Expr_getAppArgs___closed__0_once, _init_l_Lean_Expr_getAppArgs___closed__0);
v_nargs_5956_ = l_Lean_Expr_getAppNumArgs(v_e_5951_);
lean_inc(v_nargs_5956_);
v___x_5957_ = lean_mk_array(v_nargs_5956_, v_dummy_5955_);
v___x_5958_ = lean_unsigned_to_nat(1u);
v___x_5959_ = lean_nat_sub(v_nargs_5956_, v___x_5958_);
lean_dec(v_nargs_5956_);
v___x_5960_ = l___private_Lean_Expr_0__Lean_Expr_getAppArgsAux(v_e_5951_, v___x_5957_, v___x_5959_);
v_sz_5961_ = lean_array_size(v___x_5960_);
v___x_5962_ = ((size_t)0ULL);
v_args_5963_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Expr_setAppPPExplicit_spec__0(v_sz_5961_, v___x_5962_, v___x_5960_);
v___x_5964_ = l_Lean_mkAppN(v_f_5954_, v_args_5963_);
lean_dec_ref(v_args_5963_);
v___x_5965_ = 1;
v___x_5966_ = l_Lean_Expr_setPPExplicit(v___x_5964_, v___x_5965_);
return v___x_5966_;
}
else
{
return v_e_5951_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Expr_setAppPPExplicitForExposingMVars_spec__0(size_t v_sz_5967_, size_t v_i_5968_, lean_object* v_bs_5969_){
_start:
{
uint8_t v___x_5970_; 
v___x_5970_ = lean_usize_dec_lt(v_i_5968_, v_sz_5967_);
if (v___x_5970_ == 0)
{
return v_bs_5969_;
}
else
{
lean_object* v_v_5971_; lean_object* v___x_5972_; lean_object* v_bs_x27_5973_; lean_object* v___y_5975_; uint8_t v___x_5980_; 
v_v_5971_ = lean_array_uget(v_bs_5969_, v_i_5968_);
v___x_5972_ = lean_unsigned_to_nat(0u);
v_bs_x27_5973_ = lean_array_uset(v_bs_5969_, v_i_5968_, v___x_5972_);
v___x_5980_ = l_Lean_Expr_hasMVar(v_v_5971_);
if (v___x_5980_ == 0)
{
lean_object* v___x_5981_; 
v___x_5981_ = l_Lean_Expr_setPPExplicit(v_v_5971_, v___x_5980_);
v___y_5975_ = v___x_5981_;
goto v___jp_5974_;
}
else
{
v___y_5975_ = v_v_5971_;
goto v___jp_5974_;
}
v___jp_5974_:
{
size_t v___x_5976_; size_t v___x_5977_; lean_object* v___x_5978_; 
v___x_5976_ = ((size_t)1ULL);
v___x_5977_ = lean_usize_add(v_i_5968_, v___x_5976_);
v___x_5978_ = lean_array_uset(v_bs_x27_5973_, v_i_5968_, v___y_5975_);
v_i_5968_ = v___x_5977_;
v_bs_5969_ = v___x_5978_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Expr_setAppPPExplicitForExposingMVars_spec__0___boxed(lean_object* v_sz_5982_, lean_object* v_i_5983_, lean_object* v_bs_5984_){
_start:
{
size_t v_sz_boxed_5985_; size_t v_i_boxed_5986_; lean_object* v_res_5987_; 
v_sz_boxed_5985_ = lean_unbox_usize(v_sz_5982_);
lean_dec(v_sz_5982_);
v_i_boxed_5986_ = lean_unbox_usize(v_i_5983_);
lean_dec(v_i_5983_);
v_res_5987_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Expr_setAppPPExplicitForExposingMVars_spec__0(v_sz_boxed_5985_, v_i_boxed_5986_, v_bs_5984_);
return v_res_5987_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_setAppPPExplicitForExposingMVars(lean_object* v_e_5988_){
_start:
{
if (lean_obj_tag(v_e_5988_) == 5)
{
lean_object* v___x_5989_; uint8_t v___x_5990_; lean_object* v_f_5991_; lean_object* v_dummy_5992_; lean_object* v_nargs_5993_; lean_object* v___x_5994_; lean_object* v___x_5995_; lean_object* v___x_5996_; lean_object* v___x_5997_; size_t v_sz_5998_; size_t v___x_5999_; lean_object* v_args_6000_; lean_object* v___x_6001_; uint8_t v___x_6002_; lean_object* v___x_6003_; 
v___x_5989_ = l_Lean_Expr_getAppFn(v_e_5988_);
v___x_5990_ = 0;
v_f_5991_ = l_Lean_Expr_setPPExplicit(v___x_5989_, v___x_5990_);
v_dummy_5992_ = lean_obj_once(&l_Lean_Expr_getAppArgs___closed__0, &l_Lean_Expr_getAppArgs___closed__0_once, _init_l_Lean_Expr_getAppArgs___closed__0);
v_nargs_5993_ = l_Lean_Expr_getAppNumArgs(v_e_5988_);
lean_inc(v_nargs_5993_);
v___x_5994_ = lean_mk_array(v_nargs_5993_, v_dummy_5992_);
v___x_5995_ = lean_unsigned_to_nat(1u);
v___x_5996_ = lean_nat_sub(v_nargs_5993_, v___x_5995_);
lean_dec(v_nargs_5993_);
v___x_5997_ = l___private_Lean_Expr_0__Lean_Expr_getAppArgsAux(v_e_5988_, v___x_5994_, v___x_5996_);
v_sz_5998_ = lean_array_size(v___x_5997_);
v___x_5999_ = ((size_t)0ULL);
v_args_6000_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Expr_setAppPPExplicitForExposingMVars_spec__0(v_sz_5998_, v___x_5999_, v___x_5997_);
v___x_6001_ = l_Lean_mkAppN(v_f_5991_, v_args_6000_);
lean_dec_ref(v_args_6000_);
v___x_6002_ = 1;
v___x_6003_ = l_Lean_Expr_setPPExplicit(v___x_6001_, v___x_6002_);
return v___x_6003_;
}
else
{
return v_e_5988_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_traverseChildren___redArg___lam__0(lean_object* v_f_6004_, lean_object* v_body_6005_, lean_object* v_x_6006_){
_start:
{
lean_object* v___x_6007_; 
v___x_6007_ = lean_apply_1(v_f_6004_, v_body_6005_);
return v___x_6007_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_traverseChildren___redArg___lam__1(lean_object* v_f_6008_, lean_object* v_binderType_6009_, lean_object* v_x_6010_){
_start:
{
lean_object* v___x_6011_; 
v___x_6011_ = lean_apply_1(v_f_6008_, v_binderType_6009_);
return v___x_6011_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_traverseChildren___redArg___lam__5(lean_object* v_f_6012_, lean_object* v_value_6013_, lean_object* v_x_6014_){
_start:
{
lean_object* v___x_6015_; 
v___x_6015_ = lean_apply_1(v_f_6012_, v_value_6013_);
return v___x_6015_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_traverseChildren___redArg___lam__2(lean_object* v_f_6016_, lean_object* v_type_6017_, lean_object* v_x_6018_){
_start:
{
lean_object* v___x_6019_; 
v___x_6019_ = lean_apply_1(v_f_6016_, v_type_6017_);
return v___x_6019_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_traverseChildren___redArg___lam__3(lean_object* v_f_6020_, lean_object* v_arg_6021_, lean_object* v_x_6022_){
_start:
{
lean_object* v___x_6023_; 
v___x_6023_ = lean_apply_1(v_f_6020_, v_arg_6021_);
return v___x_6023_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_traverseChildren___redArg___lam__4(lean_object* v_f_6024_, lean_object* v_fn_6025_, lean_object* v_x_6026_){
_start:
{
lean_object* v___x_6027_; 
v___x_6027_ = lean_apply_1(v_f_6024_, v_fn_6025_);
return v___x_6027_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_traverseChildren___redArg(lean_object* v_inst_6028_, lean_object* v_f_6029_, lean_object* v_x_6030_){
_start:
{
switch(lean_obj_tag(v_x_6030_))
{
case 7:
{
lean_object* v_toPure_6031_; lean_object* v_toSeq_6032_; lean_object* v_binderType_6033_; lean_object* v_body_6034_; lean_object* v___f_6035_; lean_object* v___f_6036_; lean_object* v___x_6037_; lean_object* v___x_6038_; lean_object* v___x_6039_; lean_object* v___x_6040_; 
v_toPure_6031_ = lean_ctor_get(v_inst_6028_, 1);
lean_inc(v_toPure_6031_);
v_toSeq_6032_ = lean_ctor_get(v_inst_6028_, 2);
lean_inc_n(v_toSeq_6032_, 2);
lean_dec_ref(v_inst_6028_);
v_binderType_6033_ = lean_ctor_get(v_x_6030_, 1);
v_body_6034_ = lean_ctor_get(v_x_6030_, 2);
lean_inc_ref(v_body_6034_);
lean_inc(v_f_6029_);
v___f_6035_ = lean_alloc_closure((void*)(l_Lean_Expr_traverseChildren___redArg___lam__0), 3, 2);
lean_closure_set(v___f_6035_, 0, v_f_6029_);
lean_closure_set(v___f_6035_, 1, v_body_6034_);
lean_inc_ref(v_binderType_6033_);
v___f_6036_ = lean_alloc_closure((void*)(l_Lean_Expr_traverseChildren___redArg___lam__1), 3, 2);
lean_closure_set(v___f_6036_, 0, v_f_6029_);
lean_closure_set(v___f_6036_, 1, v_binderType_6033_);
v___x_6037_ = lean_alloc_closure((void*)(l_Lean_Expr_updateForallE_x21), 3, 1);
lean_closure_set(v___x_6037_, 0, v_x_6030_);
v___x_6038_ = lean_apply_2(v_toPure_6031_, lean_box(0), v___x_6037_);
v___x_6039_ = lean_apply_4(v_toSeq_6032_, lean_box(0), lean_box(0), v___x_6038_, v___f_6036_);
v___x_6040_ = lean_apply_4(v_toSeq_6032_, lean_box(0), lean_box(0), v___x_6039_, v___f_6035_);
return v___x_6040_;
}
case 6:
{
lean_object* v_toPure_6041_; lean_object* v_toSeq_6042_; lean_object* v_binderType_6043_; lean_object* v_body_6044_; lean_object* v___f_6045_; lean_object* v___f_6046_; lean_object* v___x_6047_; lean_object* v___x_6048_; lean_object* v___x_6049_; lean_object* v___x_6050_; 
v_toPure_6041_ = lean_ctor_get(v_inst_6028_, 1);
lean_inc(v_toPure_6041_);
v_toSeq_6042_ = lean_ctor_get(v_inst_6028_, 2);
lean_inc_n(v_toSeq_6042_, 2);
lean_dec_ref(v_inst_6028_);
v_binderType_6043_ = lean_ctor_get(v_x_6030_, 1);
v_body_6044_ = lean_ctor_get(v_x_6030_, 2);
lean_inc_ref(v_body_6044_);
lean_inc(v_f_6029_);
v___f_6045_ = lean_alloc_closure((void*)(l_Lean_Expr_traverseChildren___redArg___lam__0), 3, 2);
lean_closure_set(v___f_6045_, 0, v_f_6029_);
lean_closure_set(v___f_6045_, 1, v_body_6044_);
lean_inc_ref(v_binderType_6043_);
v___f_6046_ = lean_alloc_closure((void*)(l_Lean_Expr_traverseChildren___redArg___lam__1), 3, 2);
lean_closure_set(v___f_6046_, 0, v_f_6029_);
lean_closure_set(v___f_6046_, 1, v_binderType_6043_);
v___x_6047_ = lean_alloc_closure((void*)(l_Lean_Expr_updateLambdaE_x21), 3, 1);
lean_closure_set(v___x_6047_, 0, v_x_6030_);
v___x_6048_ = lean_apply_2(v_toPure_6041_, lean_box(0), v___x_6047_);
v___x_6049_ = lean_apply_4(v_toSeq_6042_, lean_box(0), lean_box(0), v___x_6048_, v___f_6046_);
v___x_6050_ = lean_apply_4(v_toSeq_6042_, lean_box(0), lean_box(0), v___x_6049_, v___f_6045_);
return v___x_6050_;
}
case 10:
{
lean_object* v_toFunctor_6051_; lean_object* v_expr_6052_; lean_object* v_map_6053_; lean_object* v___x_6054_; lean_object* v___x_6055_; lean_object* v___x_6056_; 
v_toFunctor_6051_ = lean_ctor_get(v_inst_6028_, 0);
lean_inc_ref(v_toFunctor_6051_);
lean_dec_ref(v_inst_6028_);
v_expr_6052_ = lean_ctor_get(v_x_6030_, 1);
lean_inc_ref(v_expr_6052_);
v_map_6053_ = lean_ctor_get(v_toFunctor_6051_, 0);
lean_inc(v_map_6053_);
lean_dec_ref(v_toFunctor_6051_);
v___x_6054_ = lean_alloc_closure((void*)(l___private_Lean_Expr_0__Lean_Expr_updateMData_x21Impl), 2, 1);
lean_closure_set(v___x_6054_, 0, v_x_6030_);
v___x_6055_ = lean_apply_1(v_f_6029_, v_expr_6052_);
v___x_6056_ = lean_apply_4(v_map_6053_, lean_box(0), lean_box(0), v___x_6054_, v___x_6055_);
return v___x_6056_;
}
case 8:
{
lean_object* v_toPure_6057_; lean_object* v_toSeq_6058_; lean_object* v_type_6059_; lean_object* v_value_6060_; lean_object* v_body_6061_; lean_object* v___f_6062_; lean_object* v___f_6063_; lean_object* v___f_6064_; lean_object* v___x_6065_; lean_object* v___x_6066_; lean_object* v___x_6067_; lean_object* v___x_6068_; lean_object* v___x_6069_; 
v_toPure_6057_ = lean_ctor_get(v_inst_6028_, 1);
lean_inc(v_toPure_6057_);
v_toSeq_6058_ = lean_ctor_get(v_inst_6028_, 2);
lean_inc_n(v_toSeq_6058_, 3);
lean_dec_ref(v_inst_6028_);
v_type_6059_ = lean_ctor_get(v_x_6030_, 1);
v_value_6060_ = lean_ctor_get(v_x_6030_, 2);
v_body_6061_ = lean_ctor_get(v_x_6030_, 3);
lean_inc_ref(v_body_6061_);
lean_inc_n(v_f_6029_, 2);
v___f_6062_ = lean_alloc_closure((void*)(l_Lean_Expr_traverseChildren___redArg___lam__0), 3, 2);
lean_closure_set(v___f_6062_, 0, v_f_6029_);
lean_closure_set(v___f_6062_, 1, v_body_6061_);
lean_inc_ref(v_value_6060_);
v___f_6063_ = lean_alloc_closure((void*)(l_Lean_Expr_traverseChildren___redArg___lam__5), 3, 2);
lean_closure_set(v___f_6063_, 0, v_f_6029_);
lean_closure_set(v___f_6063_, 1, v_value_6060_);
lean_inc_ref(v_type_6059_);
v___f_6064_ = lean_alloc_closure((void*)(l_Lean_Expr_traverseChildren___redArg___lam__2), 3, 2);
lean_closure_set(v___f_6064_, 0, v_f_6029_);
lean_closure_set(v___f_6064_, 1, v_type_6059_);
v___x_6065_ = lean_alloc_closure((void*)(l_Lean_Expr_updateLetE_x21), 4, 1);
lean_closure_set(v___x_6065_, 0, v_x_6030_);
v___x_6066_ = lean_apply_2(v_toPure_6057_, lean_box(0), v___x_6065_);
v___x_6067_ = lean_apply_4(v_toSeq_6058_, lean_box(0), lean_box(0), v___x_6066_, v___f_6064_);
v___x_6068_ = lean_apply_4(v_toSeq_6058_, lean_box(0), lean_box(0), v___x_6067_, v___f_6063_);
v___x_6069_ = lean_apply_4(v_toSeq_6058_, lean_box(0), lean_box(0), v___x_6068_, v___f_6062_);
return v___x_6069_;
}
case 5:
{
lean_object* v_toPure_6070_; lean_object* v_toSeq_6071_; lean_object* v_fn_6072_; lean_object* v_arg_6073_; lean_object* v___f_6074_; lean_object* v___f_6075_; lean_object* v___x_6076_; lean_object* v___x_6077_; lean_object* v___x_6078_; lean_object* v___x_6079_; 
v_toPure_6070_ = lean_ctor_get(v_inst_6028_, 1);
lean_inc(v_toPure_6070_);
v_toSeq_6071_ = lean_ctor_get(v_inst_6028_, 2);
lean_inc_n(v_toSeq_6071_, 2);
lean_dec_ref(v_inst_6028_);
v_fn_6072_ = lean_ctor_get(v_x_6030_, 0);
v_arg_6073_ = lean_ctor_get(v_x_6030_, 1);
lean_inc_ref(v_arg_6073_);
lean_inc(v_f_6029_);
v___f_6074_ = lean_alloc_closure((void*)(l_Lean_Expr_traverseChildren___redArg___lam__3), 3, 2);
lean_closure_set(v___f_6074_, 0, v_f_6029_);
lean_closure_set(v___f_6074_, 1, v_arg_6073_);
lean_inc_ref(v_fn_6072_);
v___f_6075_ = lean_alloc_closure((void*)(l_Lean_Expr_traverseChildren___redArg___lam__4), 3, 2);
lean_closure_set(v___f_6075_, 0, v_f_6029_);
lean_closure_set(v___f_6075_, 1, v_fn_6072_);
v___x_6076_ = lean_alloc_closure((void*)(l___private_Lean_Expr_0__Lean_Expr_updateApp_x21Impl___boxed), 3, 1);
lean_closure_set(v___x_6076_, 0, v_x_6030_);
v___x_6077_ = lean_apply_2(v_toPure_6070_, lean_box(0), v___x_6076_);
v___x_6078_ = lean_apply_4(v_toSeq_6071_, lean_box(0), lean_box(0), v___x_6077_, v___f_6075_);
v___x_6079_ = lean_apply_4(v_toSeq_6071_, lean_box(0), lean_box(0), v___x_6078_, v___f_6074_);
return v___x_6079_;
}
case 11:
{
lean_object* v_toFunctor_6080_; lean_object* v_struct_6081_; lean_object* v_map_6082_; lean_object* v___x_6083_; lean_object* v___x_6084_; lean_object* v___x_6085_; 
v_toFunctor_6080_ = lean_ctor_get(v_inst_6028_, 0);
lean_inc_ref(v_toFunctor_6080_);
lean_dec_ref(v_inst_6028_);
v_struct_6081_ = lean_ctor_get(v_x_6030_, 2);
lean_inc_ref(v_struct_6081_);
v_map_6082_ = lean_ctor_get(v_toFunctor_6080_, 0);
lean_inc(v_map_6082_);
lean_dec_ref(v_toFunctor_6080_);
v___x_6083_ = lean_alloc_closure((void*)(l___private_Lean_Expr_0__Lean_Expr_updateProj_x21Impl), 2, 1);
lean_closure_set(v___x_6083_, 0, v_x_6030_);
v___x_6084_ = lean_apply_1(v_f_6029_, v_struct_6081_);
v___x_6085_ = lean_apply_4(v_map_6082_, lean_box(0), lean_box(0), v___x_6083_, v___x_6084_);
return v___x_6085_;
}
default: 
{
lean_object* v_toPure_6086_; lean_object* v___x_6087_; 
lean_dec(v_f_6029_);
v_toPure_6086_ = lean_ctor_get(v_inst_6028_, 1);
lean_inc(v_toPure_6086_);
lean_dec_ref(v_inst_6028_);
v___x_6087_ = lean_apply_2(v_toPure_6086_, lean_box(0), v_x_6030_);
return v___x_6087_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_traverseChildren(lean_object* v_M_6088_, lean_object* v_inst_6089_, lean_object* v_f_6090_, lean_object* v_x_6091_){
_start:
{
lean_object* v___x_6092_; 
v___x_6092_ = l_Lean_Expr_traverseChildren___redArg(v_inst_6089_, v_f_6090_, v_x_6091_);
return v___x_6092_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_foldlM___redArg___lam__0(lean_object* v_self_6093_){
_start:
{
lean_object* v_snd_6094_; 
v_snd_6094_ = lean_ctor_get(v_self_6093_, 1);
lean_inc(v_snd_6094_);
return v_snd_6094_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_foldlM___redArg___lam__0___boxed(lean_object* v_self_6095_){
_start:
{
lean_object* v_res_6096_; 
v_res_6096_ = l_Lean_Expr_foldlM___redArg___lam__0(v_self_6095_);
lean_dec_ref(v_self_6095_);
return v_res_6096_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_foldlM___redArg___lam__1(lean_object* v_e_x27_6097_, lean_object* v_snd_6098_){
_start:
{
lean_object* v___x_6099_; 
v___x_6099_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6099_, 0, v_e_x27_6097_);
lean_ctor_set(v___x_6099_, 1, v_snd_6098_);
return v___x_6099_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_foldlM___redArg___lam__2(lean_object* v_f_6100_, lean_object* v_map_6101_, lean_object* v_e_x27_6102_, lean_object* v_a_6103_){
_start:
{
lean_object* v___f_6104_; lean_object* v___x_6105_; lean_object* v___x_6106_; 
lean_inc_ref(v_e_x27_6102_);
v___f_6104_ = lean_alloc_closure((void*)(l_Lean_Expr_foldlM___redArg___lam__1), 2, 1);
lean_closure_set(v___f_6104_, 0, v_e_x27_6102_);
v___x_6105_ = lean_apply_2(v_f_6100_, v_a_6103_, v_e_x27_6102_);
v___x_6106_ = lean_apply_4(v_map_6101_, lean_box(0), lean_box(0), v___f_6104_, v___x_6105_);
return v___x_6106_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_foldlM___redArg(lean_object* v_inst_6108_, lean_object* v_f_6109_, lean_object* v_init_6110_, lean_object* v_e_6111_){
_start:
{
lean_object* v_toApplicative_6112_; lean_object* v_toFunctor_6113_; lean_object* v___x_6115_; uint8_t v_isShared_6116_; uint8_t v_isSharedCheck_6140_; 
v_toApplicative_6112_ = lean_ctor_get(v_inst_6108_, 0);
lean_inc_ref(v_toApplicative_6112_);
v_toFunctor_6113_ = lean_ctor_get(v_toApplicative_6112_, 0);
v_isSharedCheck_6140_ = !lean_is_exclusive(v_toApplicative_6112_);
if (v_isSharedCheck_6140_ == 0)
{
lean_object* v_unused_6141_; lean_object* v_unused_6142_; lean_object* v_unused_6143_; lean_object* v_unused_6144_; 
v_unused_6141_ = lean_ctor_get(v_toApplicative_6112_, 4);
lean_dec(v_unused_6141_);
v_unused_6142_ = lean_ctor_get(v_toApplicative_6112_, 3);
lean_dec(v_unused_6142_);
v_unused_6143_ = lean_ctor_get(v_toApplicative_6112_, 2);
lean_dec(v_unused_6143_);
v_unused_6144_ = lean_ctor_get(v_toApplicative_6112_, 1);
lean_dec(v_unused_6144_);
v___x_6115_ = v_toApplicative_6112_;
v_isShared_6116_ = v_isSharedCheck_6140_;
goto v_resetjp_6114_;
}
else
{
lean_inc(v_toFunctor_6113_);
lean_dec(v_toApplicative_6112_);
v___x_6115_ = lean_box(0);
v_isShared_6116_ = v_isSharedCheck_6140_;
goto v_resetjp_6114_;
}
v_resetjp_6114_:
{
lean_object* v_map_6117_; lean_object* v___x_6119_; uint8_t v_isShared_6120_; uint8_t v_isSharedCheck_6138_; 
v_map_6117_ = lean_ctor_get(v_toFunctor_6113_, 0);
v_isSharedCheck_6138_ = !lean_is_exclusive(v_toFunctor_6113_);
if (v_isSharedCheck_6138_ == 0)
{
lean_object* v_unused_6139_; 
v_unused_6139_ = lean_ctor_get(v_toFunctor_6113_, 1);
lean_dec(v_unused_6139_);
v___x_6119_ = v_toFunctor_6113_;
v_isShared_6120_ = v_isSharedCheck_6138_;
goto v_resetjp_6118_;
}
else
{
lean_inc(v_map_6117_);
lean_dec(v_toFunctor_6113_);
v___x_6119_ = lean_box(0);
v_isShared_6120_ = v_isSharedCheck_6138_;
goto v_resetjp_6118_;
}
v_resetjp_6118_:
{
lean_object* v___f_6121_; lean_object* v___f_6122_; lean_object* v___f_6123_; lean_object* v___f_6124_; lean_object* v___f_6125_; lean_object* v___f_6126_; lean_object* v___x_6127_; lean_object* v___x_6129_; 
v___f_6121_ = ((lean_object*)(l_Lean_Expr_foldlM___redArg___closed__0));
lean_inc(v_map_6117_);
v___f_6122_ = lean_alloc_closure((void*)(l_Lean_Expr_foldlM___redArg___lam__2), 4, 2);
lean_closure_set(v___f_6122_, 0, v_f_6109_);
lean_closure_set(v___f_6122_, 1, v_map_6117_);
lean_inc_ref_n(v_inst_6108_, 5);
v___f_6123_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_6123_, 0, v_inst_6108_);
v___f_6124_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_6124_, 0, v_inst_6108_);
v___f_6125_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__7), 6, 1);
lean_closure_set(v___f_6125_, 0, v_inst_6108_);
v___f_6126_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__9), 6, 1);
lean_closure_set(v___f_6126_, 0, v_inst_6108_);
v___x_6127_ = lean_alloc_closure((void*)(l_StateT_map), 8, 3);
lean_closure_set(v___x_6127_, 0, lean_box(0));
lean_closure_set(v___x_6127_, 1, lean_box(0));
lean_closure_set(v___x_6127_, 2, v_inst_6108_);
if (v_isShared_6120_ == 0)
{
lean_ctor_set(v___x_6119_, 1, v___f_6123_);
lean_ctor_set(v___x_6119_, 0, v___x_6127_);
v___x_6129_ = v___x_6119_;
goto v_reusejp_6128_;
}
else
{
lean_object* v_reuseFailAlloc_6137_; 
v_reuseFailAlloc_6137_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6137_, 0, v___x_6127_);
lean_ctor_set(v_reuseFailAlloc_6137_, 1, v___f_6123_);
v___x_6129_ = v_reuseFailAlloc_6137_;
goto v_reusejp_6128_;
}
v_reusejp_6128_:
{
lean_object* v___x_6130_; lean_object* v___x_6132_; 
v___x_6130_ = lean_alloc_closure((void*)(l_StateT_pure), 6, 3);
lean_closure_set(v___x_6130_, 0, lean_box(0));
lean_closure_set(v___x_6130_, 1, lean_box(0));
lean_closure_set(v___x_6130_, 2, v_inst_6108_);
if (v_isShared_6116_ == 0)
{
lean_ctor_set(v___x_6115_, 4, v___f_6126_);
lean_ctor_set(v___x_6115_, 3, v___f_6125_);
lean_ctor_set(v___x_6115_, 2, v___f_6124_);
lean_ctor_set(v___x_6115_, 1, v___x_6130_);
lean_ctor_set(v___x_6115_, 0, v___x_6129_);
v___x_6132_ = v___x_6115_;
goto v_reusejp_6131_;
}
else
{
lean_object* v_reuseFailAlloc_6136_; 
v_reuseFailAlloc_6136_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_6136_, 0, v___x_6129_);
lean_ctor_set(v_reuseFailAlloc_6136_, 1, v___x_6130_);
lean_ctor_set(v_reuseFailAlloc_6136_, 2, v___f_6124_);
lean_ctor_set(v_reuseFailAlloc_6136_, 3, v___f_6125_);
lean_ctor_set(v_reuseFailAlloc_6136_, 4, v___f_6126_);
v___x_6132_ = v_reuseFailAlloc_6136_;
goto v_reusejp_6131_;
}
v_reusejp_6131_:
{
lean_object* v___x_30__overap_6133_; lean_object* v___x_6134_; lean_object* v___x_6135_; 
v___x_30__overap_6133_ = l_Lean_Expr_traverseChildren___redArg(v___x_6132_, v___f_6122_, v_e_6111_);
v___x_6134_ = lean_apply_1(v___x_30__overap_6133_, v_init_6110_);
v___x_6135_ = lean_apply_4(v_map_6117_, lean_box(0), lean_box(0), v___f_6121_, v___x_6134_);
return v___x_6135_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_foldlM(lean_object* v_00_u03b1_6145_, lean_object* v_m_6146_, lean_object* v_inst_6147_, lean_object* v_f_6148_, lean_object* v_init_6149_, lean_object* v_e_6150_){
_start:
{
lean_object* v___x_6151_; 
v___x_6151_ = l_Lean_Expr_foldlM___redArg(v_inst_6147_, v_f_6148_, v_init_6149_, v_e_6150_);
return v___x_6151_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_sizeWithoutSharing(lean_object* v_x_6152_){
_start:
{
lean_object* v_d_6154_; lean_object* v_b_6155_; 
switch(lean_obj_tag(v_x_6152_))
{
case 5:
{
lean_object* v_fn_6161_; lean_object* v_arg_6162_; lean_object* v___x_6163_; lean_object* v___x_6164_; lean_object* v___x_6165_; lean_object* v___x_6166_; lean_object* v___x_6167_; 
v_fn_6161_ = lean_ctor_get(v_x_6152_, 0);
v_arg_6162_ = lean_ctor_get(v_x_6152_, 1);
v___x_6163_ = lean_unsigned_to_nat(1u);
v___x_6164_ = l_Lean_Expr_sizeWithoutSharing(v_fn_6161_);
v___x_6165_ = lean_nat_add(v___x_6163_, v___x_6164_);
lean_dec(v___x_6164_);
v___x_6166_ = l_Lean_Expr_sizeWithoutSharing(v_arg_6162_);
v___x_6167_ = lean_nat_add(v___x_6165_, v___x_6166_);
lean_dec(v___x_6166_);
lean_dec(v___x_6165_);
return v___x_6167_;
}
case 6:
{
lean_object* v_binderType_6168_; lean_object* v_body_6169_; 
v_binderType_6168_ = lean_ctor_get(v_x_6152_, 1);
v_body_6169_ = lean_ctor_get(v_x_6152_, 2);
v_d_6154_ = v_binderType_6168_;
v_b_6155_ = v_body_6169_;
goto v___jp_6153_;
}
case 7:
{
lean_object* v_binderType_6170_; lean_object* v_body_6171_; 
v_binderType_6170_ = lean_ctor_get(v_x_6152_, 1);
v_body_6171_ = lean_ctor_get(v_x_6152_, 2);
v_d_6154_ = v_binderType_6170_;
v_b_6155_ = v_body_6171_;
goto v___jp_6153_;
}
case 8:
{
lean_object* v_type_6172_; lean_object* v_value_6173_; lean_object* v_body_6174_; lean_object* v___x_6175_; lean_object* v___x_6176_; lean_object* v___x_6177_; lean_object* v___x_6178_; lean_object* v___x_6179_; lean_object* v___x_6180_; lean_object* v___x_6181_; 
v_type_6172_ = lean_ctor_get(v_x_6152_, 1);
v_value_6173_ = lean_ctor_get(v_x_6152_, 2);
v_body_6174_ = lean_ctor_get(v_x_6152_, 3);
v___x_6175_ = lean_unsigned_to_nat(1u);
v___x_6176_ = l_Lean_Expr_sizeWithoutSharing(v_type_6172_);
v___x_6177_ = lean_nat_add(v___x_6175_, v___x_6176_);
lean_dec(v___x_6176_);
v___x_6178_ = l_Lean_Expr_sizeWithoutSharing(v_value_6173_);
v___x_6179_ = lean_nat_add(v___x_6177_, v___x_6178_);
lean_dec(v___x_6178_);
lean_dec(v___x_6177_);
v___x_6180_ = l_Lean_Expr_sizeWithoutSharing(v_body_6174_);
v___x_6181_ = lean_nat_add(v___x_6179_, v___x_6180_);
lean_dec(v___x_6180_);
lean_dec(v___x_6179_);
return v___x_6181_;
}
case 10:
{
lean_object* v_expr_6182_; lean_object* v___x_6183_; lean_object* v___x_6184_; lean_object* v___x_6185_; 
v_expr_6182_ = lean_ctor_get(v_x_6152_, 1);
v___x_6183_ = lean_unsigned_to_nat(1u);
v___x_6184_ = l_Lean_Expr_sizeWithoutSharing(v_expr_6182_);
v___x_6185_ = lean_nat_add(v___x_6183_, v___x_6184_);
lean_dec(v___x_6184_);
return v___x_6185_;
}
case 11:
{
lean_object* v_struct_6186_; lean_object* v___x_6187_; lean_object* v___x_6188_; lean_object* v___x_6189_; 
v_struct_6186_ = lean_ctor_get(v_x_6152_, 2);
v___x_6187_ = lean_unsigned_to_nat(1u);
v___x_6188_ = l_Lean_Expr_sizeWithoutSharing(v_struct_6186_);
v___x_6189_ = lean_nat_add(v___x_6187_, v___x_6188_);
lean_dec(v___x_6188_);
return v___x_6189_;
}
default: 
{
lean_object* v___x_6190_; 
v___x_6190_ = lean_unsigned_to_nat(1u);
return v___x_6190_;
}
}
v___jp_6153_:
{
lean_object* v___x_6156_; lean_object* v___x_6157_; lean_object* v___x_6158_; lean_object* v___x_6159_; lean_object* v___x_6160_; 
v___x_6156_ = lean_unsigned_to_nat(1u);
v___x_6157_ = l_Lean_Expr_sizeWithoutSharing(v_d_6154_);
v___x_6158_ = lean_nat_add(v___x_6156_, v___x_6157_);
lean_dec(v___x_6157_);
v___x_6159_ = l_Lean_Expr_sizeWithoutSharing(v_b_6155_);
v___x_6160_ = lean_nat_add(v___x_6158_, v___x_6159_);
lean_dec(v___x_6159_);
lean_dec(v___x_6158_);
return v___x_6160_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_sizeWithoutSharing___boxed(lean_object* v_x_6191_){
_start:
{
lean_object* v_res_6192_; 
v_res_6192_ = l_Lean_Expr_sizeWithoutSharing(v_x_6191_);
lean_dec_ref(v_x_6191_);
return v_res_6192_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkAnnotation(lean_object* v_kind_6195_, lean_object* v_e_6196_){
_start:
{
lean_object* v___x_6197_; lean_object* v___x_6198_; lean_object* v___x_6199_; lean_object* v___x_6200_; 
v___x_6197_ = l_Lean_KVMap_empty;
v___x_6198_ = ((lean_object*)(l_Lean_mkAnnotation___closed__0));
v___x_6199_ = l_Lean_KVMap_insert(v___x_6197_, v_kind_6195_, v___x_6198_);
v___x_6200_ = l_Lean_Expr_mdata___override(v___x_6199_, v_e_6196_);
return v___x_6200_;
}
}
LEAN_EXPORT lean_object* l_Lean_annotation_x3f(lean_object* v_kind_6201_, lean_object* v_e_6202_){
_start:
{
if (lean_obj_tag(v_e_6202_) == 10)
{
lean_object* v_data_6203_; lean_object* v_expr_6204_; lean_object* v___x_6205_; lean_object* v___x_6206_; uint8_t v___x_6207_; 
v_data_6203_ = lean_ctor_get(v_e_6202_, 0);
v_expr_6204_ = lean_ctor_get(v_e_6202_, 1);
v___x_6205_ = l_Lean_KVMap_size(v_data_6203_);
v___x_6206_ = lean_unsigned_to_nat(1u);
v___x_6207_ = lean_nat_dec_eq(v___x_6205_, v___x_6206_);
lean_dec(v___x_6205_);
if (v___x_6207_ == 0)
{
lean_object* v___x_6208_; 
v___x_6208_ = lean_box(0);
return v___x_6208_;
}
else
{
uint8_t v___x_6209_; uint8_t v___x_6210_; 
v___x_6209_ = 0;
v___x_6210_ = l_Lean_KVMap_getBool(v_data_6203_, v_kind_6201_, v___x_6209_);
if (v___x_6210_ == 0)
{
lean_object* v___x_6211_; 
v___x_6211_ = lean_box(0);
return v___x_6211_;
}
else
{
lean_object* v___x_6212_; 
lean_inc_ref(v_expr_6204_);
v___x_6212_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_6212_, 0, v_expr_6204_);
return v___x_6212_;
}
}
}
else
{
lean_object* v___x_6213_; 
v___x_6213_ = lean_box(0);
return v___x_6213_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_annotation_x3f___boxed(lean_object* v_kind_6214_, lean_object* v_e_6215_){
_start:
{
lean_object* v_res_6216_; 
v_res_6216_ = l_Lean_annotation_x3f(v_kind_6214_, v_e_6215_);
lean_dec_ref(v_e_6215_);
lean_dec(v_kind_6214_);
return v_res_6216_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkInaccessible(lean_object* v_e_6220_){
_start:
{
lean_object* v___x_6221_; lean_object* v___x_6222_; 
v___x_6221_ = ((lean_object*)(l_Lean_mkInaccessible___closed__1));
v___x_6222_ = l_Lean_mkAnnotation(v___x_6221_, v_e_6220_);
return v___x_6222_;
}
}
LEAN_EXPORT lean_object* l_Lean_inaccessible_x3f(lean_object* v_e_6223_){
_start:
{
lean_object* v___x_6224_; lean_object* v___x_6225_; 
v___x_6224_ = ((lean_object*)(l_Lean_mkInaccessible___closed__1));
v___x_6225_ = l_Lean_annotation_x3f(v___x_6224_, v_e_6223_);
return v___x_6225_;
}
}
LEAN_EXPORT lean_object* l_Lean_inaccessible_x3f___boxed(lean_object* v_e_6226_){
_start:
{
lean_object* v_res_6227_; 
v_res_6227_ = l_Lean_inaccessible_x3f(v_e_6226_);
lean_dec_ref(v_e_6226_);
return v_res_6227_;
}
}
LEAN_EXPORT lean_object* l_Lean_patternWithRef_x3f(lean_object* v_p_6232_){
_start:
{
if (lean_obj_tag(v_p_6232_) == 10)
{
lean_object* v_data_6233_; lean_object* v___x_6234_; lean_object* v___x_6235_; 
v_data_6233_ = lean_ctor_get(v_p_6232_, 0);
v___x_6234_ = ((lean_object*)(l___private_Lean_Expr_0__Lean_patternRefAnnotationKey));
v___x_6235_ = l_Lean_KVMap_find(v_data_6233_, v___x_6234_);
if (lean_obj_tag(v___x_6235_) == 1)
{
lean_object* v_val_6236_; lean_object* v___x_6238_; uint8_t v_isShared_6239_; uint8_t v_isSharedCheck_6247_; 
v_val_6236_ = lean_ctor_get(v___x_6235_, 0);
v_isSharedCheck_6247_ = !lean_is_exclusive(v___x_6235_);
if (v_isSharedCheck_6247_ == 0)
{
v___x_6238_ = v___x_6235_;
v_isShared_6239_ = v_isSharedCheck_6247_;
goto v_resetjp_6237_;
}
else
{
lean_inc(v_val_6236_);
lean_dec(v___x_6235_);
v___x_6238_ = lean_box(0);
v_isShared_6239_ = v_isSharedCheck_6247_;
goto v_resetjp_6237_;
}
v_resetjp_6237_:
{
if (lean_obj_tag(v_val_6236_) == 5)
{
lean_object* v_v_6240_; lean_object* v___x_6241_; lean_object* v___x_6242_; lean_object* v___x_6244_; 
v_v_6240_ = lean_ctor_get(v_val_6236_, 0);
lean_inc(v_v_6240_);
lean_dec_ref_known(v_val_6236_, 1);
v___x_6241_ = l_Lean_Expr_mdataExpr_x21(v_p_6232_);
v___x_6242_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6242_, 0, v_v_6240_);
lean_ctor_set(v___x_6242_, 1, v___x_6241_);
if (v_isShared_6239_ == 0)
{
lean_ctor_set(v___x_6238_, 0, v___x_6242_);
v___x_6244_ = v___x_6238_;
goto v_reusejp_6243_;
}
else
{
lean_object* v_reuseFailAlloc_6245_; 
v_reuseFailAlloc_6245_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6245_, 0, v___x_6242_);
v___x_6244_ = v_reuseFailAlloc_6245_;
goto v_reusejp_6243_;
}
v_reusejp_6243_:
{
return v___x_6244_;
}
}
else
{
lean_object* v___x_6246_; 
lean_del_object(v___x_6238_);
lean_dec(v_val_6236_);
v___x_6246_ = lean_box(0);
return v___x_6246_;
}
}
}
else
{
lean_object* v___x_6248_; 
lean_dec(v___x_6235_);
v___x_6248_ = lean_box(0);
return v___x_6248_;
}
}
else
{
lean_object* v___x_6249_; 
v___x_6249_ = lean_box(0);
return v___x_6249_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_patternWithRef_x3f___boxed(lean_object* v_p_6250_){
_start:
{
lean_object* v_res_6251_; 
v_res_6251_ = l_Lean_patternWithRef_x3f(v_p_6250_);
lean_dec_ref(v_p_6250_);
return v_res_6251_;
}
}
LEAN_EXPORT uint8_t l_Lean_isPatternWithRef(lean_object* v_p_6252_){
_start:
{
lean_object* v___x_6253_; 
v___x_6253_ = l_Lean_patternWithRef_x3f(v_p_6252_);
if (lean_obj_tag(v___x_6253_) == 0)
{
uint8_t v___x_6254_; 
v___x_6254_ = 0;
return v___x_6254_;
}
else
{
uint8_t v___x_6255_; 
lean_dec_ref_known(v___x_6253_, 1);
v___x_6255_ = 1;
return v___x_6255_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_isPatternWithRef___boxed(lean_object* v_p_6256_){
_start:
{
uint8_t v_res_6257_; lean_object* v_r_6258_; 
v_res_6257_ = l_Lean_isPatternWithRef(v_p_6256_);
lean_dec_ref(v_p_6256_);
v_r_6258_ = lean_box(v_res_6257_);
return v_r_6258_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkPatternWithRef(lean_object* v_p_6259_, lean_object* v_stx_6260_){
_start:
{
lean_object* v___x_6261_; 
v___x_6261_ = l_Lean_patternWithRef_x3f(v_p_6259_);
if (lean_obj_tag(v___x_6261_) == 0)
{
lean_object* v___x_6262_; lean_object* v___x_6263_; lean_object* v___x_6264_; lean_object* v___x_6265_; lean_object* v___x_6266_; 
v___x_6262_ = l_Lean_KVMap_empty;
v___x_6263_ = ((lean_object*)(l___private_Lean_Expr_0__Lean_patternRefAnnotationKey));
v___x_6264_ = lean_alloc_ctor(5, 1, 0);
lean_ctor_set(v___x_6264_, 0, v_stx_6260_);
v___x_6265_ = l_Lean_KVMap_insert(v___x_6262_, v___x_6263_, v___x_6264_);
v___x_6266_ = l_Lean_Expr_mdata___override(v___x_6265_, v_p_6259_);
return v___x_6266_;
}
else
{
lean_dec_ref_known(v___x_6261_, 1);
lean_dec(v_stx_6260_);
return v_p_6259_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_patternAnnotation_x3f(lean_object* v_e_6267_){
_start:
{
lean_object* v___x_6268_; 
v___x_6268_ = l_Lean_inaccessible_x3f(v_e_6267_);
if (lean_obj_tag(v___x_6268_) == 1)
{
return v___x_6268_;
}
else
{
lean_object* v___x_6269_; 
lean_dec(v___x_6268_);
v___x_6269_ = l_Lean_patternWithRef_x3f(v_e_6267_);
if (lean_obj_tag(v___x_6269_) == 1)
{
lean_object* v_val_6270_; lean_object* v___x_6272_; uint8_t v_isShared_6273_; uint8_t v_isSharedCheck_6278_; 
v_val_6270_ = lean_ctor_get(v___x_6269_, 0);
v_isSharedCheck_6278_ = !lean_is_exclusive(v___x_6269_);
if (v_isSharedCheck_6278_ == 0)
{
v___x_6272_ = v___x_6269_;
v_isShared_6273_ = v_isSharedCheck_6278_;
goto v_resetjp_6271_;
}
else
{
lean_inc(v_val_6270_);
lean_dec(v___x_6269_);
v___x_6272_ = lean_box(0);
v_isShared_6273_ = v_isSharedCheck_6278_;
goto v_resetjp_6271_;
}
v_resetjp_6271_:
{
lean_object* v_snd_6274_; lean_object* v___x_6276_; 
v_snd_6274_ = lean_ctor_get(v_val_6270_, 1);
lean_inc(v_snd_6274_);
lean_dec(v_val_6270_);
if (v_isShared_6273_ == 0)
{
lean_ctor_set(v___x_6272_, 0, v_snd_6274_);
v___x_6276_ = v___x_6272_;
goto v_reusejp_6275_;
}
else
{
lean_object* v_reuseFailAlloc_6277_; 
v_reuseFailAlloc_6277_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6277_, 0, v_snd_6274_);
v___x_6276_ = v_reuseFailAlloc_6277_;
goto v_reusejp_6275_;
}
v_reusejp_6275_:
{
return v___x_6276_;
}
}
}
else
{
lean_object* v___x_6279_; 
lean_dec(v___x_6269_);
v___x_6279_ = lean_box(0);
return v___x_6279_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_patternAnnotation_x3f___boxed(lean_object* v_e_6280_){
_start:
{
lean_object* v_res_6281_; 
v_res_6281_ = l_Lean_patternAnnotation_x3f(v_e_6280_);
lean_dec_ref(v_e_6280_);
return v_res_6281_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkLHSGoalRaw(lean_object* v_e_6285_){
_start:
{
lean_object* v___x_6286_; lean_object* v___x_6287_; 
v___x_6286_ = ((lean_object*)(l_Lean_mkLHSGoalRaw___closed__1));
v___x_6287_ = l_Lean_mkAnnotation(v___x_6286_, v_e_6285_);
return v___x_6287_;
}
}
LEAN_EXPORT lean_object* l_Lean_isLHSGoal_x3f(lean_object* v_e_6291_){
_start:
{
lean_object* v___x_6292_; lean_object* v___x_6293_; 
v___x_6292_ = ((lean_object*)(l_Lean_mkLHSGoalRaw___closed__1));
v___x_6293_ = l_Lean_annotation_x3f(v___x_6292_, v_e_6291_);
if (lean_obj_tag(v___x_6293_) == 0)
{
return v___x_6293_;
}
else
{
lean_object* v_val_6294_; lean_object* v___x_6296_; uint8_t v_isShared_6297_; uint8_t v_isSharedCheck_6307_; 
v_val_6294_ = lean_ctor_get(v___x_6293_, 0);
v_isSharedCheck_6307_ = !lean_is_exclusive(v___x_6293_);
if (v_isSharedCheck_6307_ == 0)
{
v___x_6296_ = v___x_6293_;
v_isShared_6297_ = v_isSharedCheck_6307_;
goto v_resetjp_6295_;
}
else
{
lean_inc(v_val_6294_);
lean_dec(v___x_6293_);
v___x_6296_ = lean_box(0);
v_isShared_6297_ = v_isSharedCheck_6307_;
goto v_resetjp_6295_;
}
v_resetjp_6295_:
{
lean_object* v___x_6298_; lean_object* v___x_6299_; uint8_t v___x_6300_; 
v___x_6298_ = ((lean_object*)(l_Lean_isLHSGoal_x3f___closed__1));
v___x_6299_ = lean_unsigned_to_nat(3u);
v___x_6300_ = l_Lean_Expr_isAppOfArity(v_val_6294_, v___x_6298_, v___x_6299_);
if (v___x_6300_ == 0)
{
lean_object* v___x_6301_; 
lean_del_object(v___x_6296_);
lean_dec(v_val_6294_);
v___x_6301_ = lean_box(0);
return v___x_6301_;
}
else
{
lean_object* v___x_6302_; lean_object* v___x_6303_; lean_object* v___x_6305_; 
v___x_6302_ = l_Lean_Expr_appFn_x21(v_val_6294_);
lean_dec(v_val_6294_);
v___x_6303_ = l_Lean_Expr_appArg_x21(v___x_6302_);
lean_dec_ref(v___x_6302_);
if (v_isShared_6297_ == 0)
{
lean_ctor_set(v___x_6296_, 0, v___x_6303_);
v___x_6305_ = v___x_6296_;
goto v_reusejp_6304_;
}
else
{
lean_object* v_reuseFailAlloc_6306_; 
v_reuseFailAlloc_6306_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6306_, 0, v___x_6303_);
v___x_6305_ = v_reuseFailAlloc_6306_;
goto v_reusejp_6304_;
}
v_reusejp_6304_:
{
return v___x_6305_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_isLHSGoal_x3f___boxed(lean_object* v_e_6308_){
_start:
{
lean_object* v_res_6309_; 
v_res_6309_ = l_Lean_isLHSGoal_x3f(v_e_6308_);
lean_dec_ref(v_e_6308_);
return v_res_6309_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkFreshFVarId___redArg___lam__0(lean_object* v_toPure_6310_, lean_object* v_____do__lift_6311_){
_start:
{
lean_object* v___x_6312_; 
v___x_6312_ = lean_apply_2(v_toPure_6310_, lean_box(0), v_____do__lift_6311_);
return v___x_6312_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkFreshFVarId___redArg(lean_object* v_inst_6313_, lean_object* v_inst_6314_){
_start:
{
lean_object* v_toApplicative_6315_; lean_object* v_toBind_6316_; lean_object* v_toPure_6317_; lean_object* v___x_6318_; lean_object* v___f_6319_; lean_object* v___x_6320_; 
v_toApplicative_6315_ = lean_ctor_get(v_inst_6313_, 0);
v_toBind_6316_ = lean_ctor_get(v_inst_6313_, 1);
lean_inc(v_toBind_6316_);
v_toPure_6317_ = lean_ctor_get(v_toApplicative_6315_, 1);
lean_inc(v_toPure_6317_);
v___x_6318_ = l_Lean_mkFreshId___redArg(v_inst_6313_, v_inst_6314_);
v___f_6319_ = lean_alloc_closure((void*)(l_Lean_mkFreshFVarId___redArg___lam__0), 2, 1);
lean_closure_set(v___f_6319_, 0, v_toPure_6317_);
v___x_6320_ = lean_apply_4(v_toBind_6316_, lean_box(0), lean_box(0), v___x_6318_, v___f_6319_);
return v___x_6320_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkFreshFVarId(lean_object* v_m_6321_, lean_object* v_inst_6322_, lean_object* v_inst_6323_){
_start:
{
lean_object* v___x_6324_; 
v___x_6324_ = l_Lean_mkFreshFVarId___redArg(v_inst_6322_, v_inst_6323_);
return v___x_6324_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkFreshMVarId___redArg(lean_object* v_inst_6325_, lean_object* v_inst_6326_){
_start:
{
lean_object* v_toApplicative_6327_; lean_object* v_toBind_6328_; lean_object* v_toPure_6329_; lean_object* v___x_6330_; lean_object* v___f_6331_; lean_object* v___x_6332_; 
v_toApplicative_6327_ = lean_ctor_get(v_inst_6325_, 0);
v_toBind_6328_ = lean_ctor_get(v_inst_6325_, 1);
lean_inc(v_toBind_6328_);
v_toPure_6329_ = lean_ctor_get(v_toApplicative_6327_, 1);
lean_inc(v_toPure_6329_);
v___x_6330_ = l_Lean_mkFreshId___redArg(v_inst_6325_, v_inst_6326_);
v___f_6331_ = lean_alloc_closure((void*)(l_Lean_mkFreshFVarId___redArg___lam__0), 2, 1);
lean_closure_set(v___f_6331_, 0, v_toPure_6329_);
v___x_6332_ = lean_apply_4(v_toBind_6328_, lean_box(0), lean_box(0), v___x_6330_, v___f_6331_);
return v___x_6332_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkFreshMVarId(lean_object* v_m_6333_, lean_object* v_inst_6334_, lean_object* v_inst_6335_){
_start:
{
lean_object* v___x_6336_; 
v___x_6336_ = l_Lean_mkFreshMVarId___redArg(v_inst_6334_, v_inst_6335_);
return v___x_6336_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkFreshLMVarId___redArg(lean_object* v_inst_6337_, lean_object* v_inst_6338_){
_start:
{
lean_object* v_toApplicative_6339_; lean_object* v_toBind_6340_; lean_object* v_toPure_6341_; lean_object* v___x_6342_; lean_object* v___f_6343_; lean_object* v___x_6344_; 
v_toApplicative_6339_ = lean_ctor_get(v_inst_6337_, 0);
v_toBind_6340_ = lean_ctor_get(v_inst_6337_, 1);
lean_inc(v_toBind_6340_);
v_toPure_6341_ = lean_ctor_get(v_toApplicative_6339_, 1);
lean_inc(v_toPure_6341_);
v___x_6342_ = l_Lean_mkFreshId___redArg(v_inst_6337_, v_inst_6338_);
v___f_6343_ = lean_alloc_closure((void*)(l_Lean_mkFreshFVarId___redArg___lam__0), 2, 1);
lean_closure_set(v___f_6343_, 0, v_toPure_6341_);
v___x_6344_ = lean_apply_4(v_toBind_6340_, lean_box(0), lean_box(0), v___x_6342_, v___f_6343_);
return v___x_6344_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkFreshLMVarId(lean_object* v_m_6345_, lean_object* v_inst_6346_, lean_object* v_inst_6347_){
_start:
{
lean_object* v___x_6348_; 
v___x_6348_ = l_Lean_mkFreshLMVarId___redArg(v_inst_6346_, v_inst_6347_);
return v___x_6348_;
}
}
static lean_object* _init_l_Lean_mkNot___closed__2(void){
_start:
{
lean_object* v___x_6352_; lean_object* v___x_6353_; lean_object* v___x_6354_; 
v___x_6352_ = lean_box(0);
v___x_6353_ = ((lean_object*)(l_Lean_mkNot___closed__1));
v___x_6354_ = l_Lean_Expr_const___override(v___x_6353_, v___x_6352_);
return v___x_6354_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkNot(lean_object* v_p_6355_){
_start:
{
lean_object* v___x_6356_; lean_object* v___x_6357_; 
v___x_6356_ = lean_obj_once(&l_Lean_mkNot___closed__2, &l_Lean_mkNot___closed__2_once, _init_l_Lean_mkNot___closed__2);
v___x_6357_ = l_Lean_Expr_app___override(v___x_6356_, v_p_6355_);
return v___x_6357_;
}
}
static lean_object* _init_l_Lean_mkOr___closed__2(void){
_start:
{
lean_object* v___x_6361_; lean_object* v___x_6362_; lean_object* v___x_6363_; 
v___x_6361_ = lean_box(0);
v___x_6362_ = ((lean_object*)(l_Lean_mkOr___closed__1));
v___x_6363_ = l_Lean_Expr_const___override(v___x_6362_, v___x_6361_);
return v___x_6363_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkOr(lean_object* v_p_6364_, lean_object* v_q_6365_){
_start:
{
lean_object* v___x_6366_; lean_object* v___x_6367_; 
v___x_6366_ = lean_obj_once(&l_Lean_mkOr___closed__2, &l_Lean_mkOr___closed__2_once, _init_l_Lean_mkOr___closed__2);
v___x_6367_ = l_Lean_mkAppB(v___x_6366_, v_p_6364_, v_q_6365_);
return v___x_6367_;
}
}
static lean_object* _init_l_Lean_mkAnd___closed__2(void){
_start:
{
lean_object* v___x_6371_; lean_object* v___x_6372_; lean_object* v___x_6373_; 
v___x_6371_ = lean_box(0);
v___x_6372_ = ((lean_object*)(l_Lean_mkAnd___closed__1));
v___x_6373_ = l_Lean_Expr_const___override(v___x_6372_, v___x_6371_);
return v___x_6373_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkAnd(lean_object* v_p_6374_, lean_object* v_q_6375_){
_start:
{
lean_object* v___x_6376_; lean_object* v___x_6377_; 
v___x_6376_ = lean_obj_once(&l_Lean_mkAnd___closed__2, &l_Lean_mkAnd___closed__2_once, _init_l_Lean_mkAnd___closed__2);
v___x_6377_ = l_Lean_mkAppB(v___x_6376_, v_p_6374_, v_q_6375_);
return v___x_6377_;
}
}
static lean_object* _init_l_Lean_mkAndN___closed__0(void){
_start:
{
lean_object* v___x_6378_; lean_object* v___x_6379_; lean_object* v___x_6380_; 
v___x_6378_ = lean_box(0);
v___x_6379_ = ((lean_object*)(l_Lean_Expr_isTrue___closed__1));
v___x_6380_ = l_Lean_Expr_const___override(v___x_6379_, v___x_6378_);
return v___x_6380_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkAndN(lean_object* v_x_6381_){
_start:
{
if (lean_obj_tag(v_x_6381_) == 0)
{
lean_object* v___x_6382_; 
v___x_6382_ = lean_obj_once(&l_Lean_mkAndN___closed__0, &l_Lean_mkAndN___closed__0_once, _init_l_Lean_mkAndN___closed__0);
return v___x_6382_;
}
else
{
lean_object* v_tail_6383_; 
v_tail_6383_ = lean_ctor_get(v_x_6381_, 1);
if (lean_obj_tag(v_tail_6383_) == 0)
{
lean_object* v_head_6384_; 
v_head_6384_ = lean_ctor_get(v_x_6381_, 0);
lean_inc(v_head_6384_);
lean_dec_ref_known(v_x_6381_, 2);
return v_head_6384_;
}
else
{
lean_object* v_head_6385_; lean_object* v___x_6386_; lean_object* v___x_6387_; 
lean_inc(v_tail_6383_);
v_head_6385_ = lean_ctor_get(v_x_6381_, 0);
lean_inc(v_head_6385_);
lean_dec_ref_known(v_x_6381_, 2);
v___x_6386_ = l_Lean_mkAndN(v_tail_6383_);
v___x_6387_ = l_Lean_mkAnd(v_head_6385_, v___x_6386_);
return v___x_6387_;
}
}
}
}
static lean_object* _init_l_Lean_mkEM___closed__3(void){
_start:
{
lean_object* v___x_6393_; lean_object* v___x_6394_; lean_object* v___x_6395_; 
v___x_6393_ = lean_box(0);
v___x_6394_ = ((lean_object*)(l_Lean_mkEM___closed__2));
v___x_6395_ = l_Lean_Expr_const___override(v___x_6394_, v___x_6393_);
return v___x_6395_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkEM(lean_object* v_p_6396_){
_start:
{
lean_object* v___x_6397_; lean_object* v___x_6398_; 
v___x_6397_ = lean_obj_once(&l_Lean_mkEM___closed__3, &l_Lean_mkEM___closed__3_once, _init_l_Lean_mkEM___closed__3);
v___x_6398_ = l_Lean_Expr_app___override(v___x_6397_, v_p_6396_);
return v___x_6398_;
}
}
static lean_object* _init_l_Lean_mkIff___closed__2(void){
_start:
{
lean_object* v___x_6402_; lean_object* v___x_6403_; lean_object* v___x_6404_; 
v___x_6402_ = lean_box(0);
v___x_6403_ = ((lean_object*)(l_Lean_mkIff___closed__1));
v___x_6404_ = l_Lean_Expr_const___override(v___x_6403_, v___x_6402_);
return v___x_6404_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkIff(lean_object* v_p_6405_, lean_object* v_q_6406_){
_start:
{
lean_object* v___x_6407_; lean_object* v___x_6408_; 
v___x_6407_ = lean_obj_once(&l_Lean_mkIff___closed__2, &l_Lean_mkIff___closed__2_once, _init_l_Lean_mkIff___closed__2);
v___x_6408_ = l_Lean_mkAppB(v___x_6407_, v_p_6405_, v_q_6406_);
return v___x_6408_;
}
}
static lean_object* _init_l_Lean_Nat_mkType(void){
_start:
{
lean_object* v___x_6409_; 
v___x_6409_ = lean_obj_once(&l_Lean_Literal_type___closed__2, &l_Lean_Literal_type___closed__2_once, _init_l_Lean_Literal_type___closed__2);
return v___x_6409_;
}
}
static lean_object* _init_l_Lean_Nat_mkInstAdd___closed__2(void){
_start:
{
lean_object* v___x_6413_; lean_object* v___x_6414_; lean_object* v___x_6415_; 
v___x_6413_ = lean_box(0);
v___x_6414_ = ((lean_object*)(l_Lean_Nat_mkInstAdd___closed__1));
v___x_6415_ = l_Lean_Expr_const___override(v___x_6414_, v___x_6413_);
return v___x_6415_;
}
}
static lean_object* _init_l_Lean_Nat_mkInstAdd(void){
_start:
{
lean_object* v___x_6416_; 
v___x_6416_ = lean_obj_once(&l_Lean_Nat_mkInstAdd___closed__2, &l_Lean_Nat_mkInstAdd___closed__2_once, _init_l_Lean_Nat_mkInstAdd___closed__2);
return v___x_6416_;
}
}
static lean_object* _init_l_Lean_Nat_mkInstHAdd___closed__2(void){
_start:
{
lean_object* v___x_6420_; lean_object* v___x_6421_; lean_object* v___x_6422_; 
v___x_6420_ = ((lean_object*)(l_Lean_mkNatLitCore___closed__3));
v___x_6421_ = ((lean_object*)(l_Lean_Nat_mkInstHAdd___closed__1));
v___x_6422_ = l_Lean_Expr_const___override(v___x_6421_, v___x_6420_);
return v___x_6422_;
}
}
static lean_object* _init_l_Lean_Nat_mkInstHAdd___closed__3(void){
_start:
{
lean_object* v___x_6423_; lean_object* v___x_6424_; lean_object* v___x_6425_; lean_object* v___x_6426_; 
v___x_6423_ = l_Lean_Nat_mkInstAdd;
v___x_6424_ = l_Lean_Nat_mkType;
v___x_6425_ = lean_obj_once(&l_Lean_Nat_mkInstHAdd___closed__2, &l_Lean_Nat_mkInstHAdd___closed__2_once, _init_l_Lean_Nat_mkInstHAdd___closed__2);
v___x_6426_ = l_Lean_mkAppB(v___x_6425_, v___x_6424_, v___x_6423_);
return v___x_6426_;
}
}
static lean_object* _init_l_Lean_Nat_mkInstHAdd(void){
_start:
{
lean_object* v___x_6427_; 
v___x_6427_ = lean_obj_once(&l_Lean_Nat_mkInstHAdd___closed__3, &l_Lean_Nat_mkInstHAdd___closed__3_once, _init_l_Lean_Nat_mkInstHAdd___closed__3);
return v___x_6427_;
}
}
static lean_object* _init_l_Lean_Nat_mkInstSub___closed__2(void){
_start:
{
lean_object* v___x_6431_; lean_object* v___x_6432_; lean_object* v___x_6433_; 
v___x_6431_ = lean_box(0);
v___x_6432_ = ((lean_object*)(l_Lean_Nat_mkInstSub___closed__1));
v___x_6433_ = l_Lean_Expr_const___override(v___x_6432_, v___x_6431_);
return v___x_6433_;
}
}
static lean_object* _init_l_Lean_Nat_mkInstSub(void){
_start:
{
lean_object* v___x_6434_; 
v___x_6434_ = lean_obj_once(&l_Lean_Nat_mkInstSub___closed__2, &l_Lean_Nat_mkInstSub___closed__2_once, _init_l_Lean_Nat_mkInstSub___closed__2);
return v___x_6434_;
}
}
static lean_object* _init_l_Lean_Nat_mkInstHSub___closed__2(void){
_start:
{
lean_object* v___x_6438_; lean_object* v___x_6439_; lean_object* v___x_6440_; 
v___x_6438_ = ((lean_object*)(l_Lean_mkNatLitCore___closed__3));
v___x_6439_ = ((lean_object*)(l_Lean_Nat_mkInstHSub___closed__1));
v___x_6440_ = l_Lean_Expr_const___override(v___x_6439_, v___x_6438_);
return v___x_6440_;
}
}
static lean_object* _init_l_Lean_Nat_mkInstHSub___closed__3(void){
_start:
{
lean_object* v___x_6441_; lean_object* v___x_6442_; lean_object* v___x_6443_; lean_object* v___x_6444_; 
v___x_6441_ = l_Lean_Nat_mkInstSub;
v___x_6442_ = l_Lean_Nat_mkType;
v___x_6443_ = lean_obj_once(&l_Lean_Nat_mkInstHSub___closed__2, &l_Lean_Nat_mkInstHSub___closed__2_once, _init_l_Lean_Nat_mkInstHSub___closed__2);
v___x_6444_ = l_Lean_mkAppB(v___x_6443_, v___x_6442_, v___x_6441_);
return v___x_6444_;
}
}
static lean_object* _init_l_Lean_Nat_mkInstHSub(void){
_start:
{
lean_object* v___x_6445_; 
v___x_6445_ = lean_obj_once(&l_Lean_Nat_mkInstHSub___closed__3, &l_Lean_Nat_mkInstHSub___closed__3_once, _init_l_Lean_Nat_mkInstHSub___closed__3);
return v___x_6445_;
}
}
static lean_object* _init_l_Lean_Nat_mkInstMul___closed__2(void){
_start:
{
lean_object* v___x_6449_; lean_object* v___x_6450_; lean_object* v___x_6451_; 
v___x_6449_ = lean_box(0);
v___x_6450_ = ((lean_object*)(l_Lean_Nat_mkInstMul___closed__1));
v___x_6451_ = l_Lean_Expr_const___override(v___x_6450_, v___x_6449_);
return v___x_6451_;
}
}
static lean_object* _init_l_Lean_Nat_mkInstMul(void){
_start:
{
lean_object* v___x_6452_; 
v___x_6452_ = lean_obj_once(&l_Lean_Nat_mkInstMul___closed__2, &l_Lean_Nat_mkInstMul___closed__2_once, _init_l_Lean_Nat_mkInstMul___closed__2);
return v___x_6452_;
}
}
static lean_object* _init_l_Lean_Nat_mkInstHMul___closed__2(void){
_start:
{
lean_object* v___x_6456_; lean_object* v___x_6457_; lean_object* v___x_6458_; 
v___x_6456_ = ((lean_object*)(l_Lean_mkNatLitCore___closed__3));
v___x_6457_ = ((lean_object*)(l_Lean_Nat_mkInstHMul___closed__1));
v___x_6458_ = l_Lean_Expr_const___override(v___x_6457_, v___x_6456_);
return v___x_6458_;
}
}
static lean_object* _init_l_Lean_Nat_mkInstHMul___closed__3(void){
_start:
{
lean_object* v___x_6459_; lean_object* v___x_6460_; lean_object* v___x_6461_; lean_object* v___x_6462_; 
v___x_6459_ = l_Lean_Nat_mkInstMul;
v___x_6460_ = l_Lean_Nat_mkType;
v___x_6461_ = lean_obj_once(&l_Lean_Nat_mkInstHMul___closed__2, &l_Lean_Nat_mkInstHMul___closed__2_once, _init_l_Lean_Nat_mkInstHMul___closed__2);
v___x_6462_ = l_Lean_mkAppB(v___x_6461_, v___x_6460_, v___x_6459_);
return v___x_6462_;
}
}
static lean_object* _init_l_Lean_Nat_mkInstHMul(void){
_start:
{
lean_object* v___x_6463_; 
v___x_6463_ = lean_obj_once(&l_Lean_Nat_mkInstHMul___closed__3, &l_Lean_Nat_mkInstHMul___closed__3_once, _init_l_Lean_Nat_mkInstHMul___closed__3);
return v___x_6463_;
}
}
static lean_object* _init_l_Lean_Nat_mkInstDiv___closed__2(void){
_start:
{
lean_object* v___x_6468_; lean_object* v___x_6469_; lean_object* v___x_6470_; 
v___x_6468_ = lean_box(0);
v___x_6469_ = ((lean_object*)(l_Lean_Nat_mkInstDiv___closed__1));
v___x_6470_ = l_Lean_Expr_const___override(v___x_6469_, v___x_6468_);
return v___x_6470_;
}
}
static lean_object* _init_l_Lean_Nat_mkInstDiv(void){
_start:
{
lean_object* v___x_6471_; 
v___x_6471_ = lean_obj_once(&l_Lean_Nat_mkInstDiv___closed__2, &l_Lean_Nat_mkInstDiv___closed__2_once, _init_l_Lean_Nat_mkInstDiv___closed__2);
return v___x_6471_;
}
}
static lean_object* _init_l_Lean_Nat_mkInstHDiv___closed__2(void){
_start:
{
lean_object* v___x_6475_; lean_object* v___x_6476_; lean_object* v___x_6477_; 
v___x_6475_ = ((lean_object*)(l_Lean_mkNatLitCore___closed__3));
v___x_6476_ = ((lean_object*)(l_Lean_Nat_mkInstHDiv___closed__1));
v___x_6477_ = l_Lean_Expr_const___override(v___x_6476_, v___x_6475_);
return v___x_6477_;
}
}
static lean_object* _init_l_Lean_Nat_mkInstHDiv___closed__3(void){
_start:
{
lean_object* v___x_6478_; lean_object* v___x_6479_; lean_object* v___x_6480_; lean_object* v___x_6481_; 
v___x_6478_ = l_Lean_Nat_mkInstDiv;
v___x_6479_ = l_Lean_Nat_mkType;
v___x_6480_ = lean_obj_once(&l_Lean_Nat_mkInstHDiv___closed__2, &l_Lean_Nat_mkInstHDiv___closed__2_once, _init_l_Lean_Nat_mkInstHDiv___closed__2);
v___x_6481_ = l_Lean_mkAppB(v___x_6480_, v___x_6479_, v___x_6478_);
return v___x_6481_;
}
}
static lean_object* _init_l_Lean_Nat_mkInstHDiv(void){
_start:
{
lean_object* v___x_6482_; 
v___x_6482_ = lean_obj_once(&l_Lean_Nat_mkInstHDiv___closed__3, &l_Lean_Nat_mkInstHDiv___closed__3_once, _init_l_Lean_Nat_mkInstHDiv___closed__3);
return v___x_6482_;
}
}
static lean_object* _init_l_Lean_Nat_mkInstMod___closed__2(void){
_start:
{
lean_object* v___x_6487_; lean_object* v___x_6488_; lean_object* v___x_6489_; 
v___x_6487_ = lean_box(0);
v___x_6488_ = ((lean_object*)(l_Lean_Nat_mkInstMod___closed__1));
v___x_6489_ = l_Lean_Expr_const___override(v___x_6488_, v___x_6487_);
return v___x_6489_;
}
}
static lean_object* _init_l_Lean_Nat_mkInstMod(void){
_start:
{
lean_object* v___x_6490_; 
v___x_6490_ = lean_obj_once(&l_Lean_Nat_mkInstMod___closed__2, &l_Lean_Nat_mkInstMod___closed__2_once, _init_l_Lean_Nat_mkInstMod___closed__2);
return v___x_6490_;
}
}
static lean_object* _init_l_Lean_Nat_mkInstHMod___closed__2(void){
_start:
{
lean_object* v___x_6494_; lean_object* v___x_6495_; lean_object* v___x_6496_; 
v___x_6494_ = ((lean_object*)(l_Lean_mkNatLitCore___closed__3));
v___x_6495_ = ((lean_object*)(l_Lean_Nat_mkInstHMod___closed__1));
v___x_6496_ = l_Lean_Expr_const___override(v___x_6495_, v___x_6494_);
return v___x_6496_;
}
}
static lean_object* _init_l_Lean_Nat_mkInstHMod___closed__3(void){
_start:
{
lean_object* v___x_6497_; lean_object* v___x_6498_; lean_object* v___x_6499_; lean_object* v___x_6500_; 
v___x_6497_ = l_Lean_Nat_mkInstMod;
v___x_6498_ = l_Lean_Nat_mkType;
v___x_6499_ = lean_obj_once(&l_Lean_Nat_mkInstHMod___closed__2, &l_Lean_Nat_mkInstHMod___closed__2_once, _init_l_Lean_Nat_mkInstHMod___closed__2);
v___x_6500_ = l_Lean_mkAppB(v___x_6499_, v___x_6498_, v___x_6497_);
return v___x_6500_;
}
}
static lean_object* _init_l_Lean_Nat_mkInstHMod(void){
_start:
{
lean_object* v___x_6501_; 
v___x_6501_ = lean_obj_once(&l_Lean_Nat_mkInstHMod___closed__3, &l_Lean_Nat_mkInstHMod___closed__3_once, _init_l_Lean_Nat_mkInstHMod___closed__3);
return v___x_6501_;
}
}
static lean_object* _init_l_Lean_Nat_mkInstNatPow___closed__2(void){
_start:
{
lean_object* v___x_6505_; lean_object* v___x_6506_; lean_object* v___x_6507_; 
v___x_6505_ = lean_box(0);
v___x_6506_ = ((lean_object*)(l_Lean_Nat_mkInstNatPow___closed__1));
v___x_6507_ = l_Lean_Expr_const___override(v___x_6506_, v___x_6505_);
return v___x_6507_;
}
}
static lean_object* _init_l_Lean_Nat_mkInstNatPow(void){
_start:
{
lean_object* v___x_6508_; 
v___x_6508_ = lean_obj_once(&l_Lean_Nat_mkInstNatPow___closed__2, &l_Lean_Nat_mkInstNatPow___closed__2_once, _init_l_Lean_Nat_mkInstNatPow___closed__2);
return v___x_6508_;
}
}
static lean_object* _init_l_Lean_Nat_mkInstPow___closed__2(void){
_start:
{
lean_object* v___x_6512_; lean_object* v___x_6513_; lean_object* v___x_6514_; 
v___x_6512_ = ((lean_object*)(l_Lean_mkNatLitCore___closed__3));
v___x_6513_ = ((lean_object*)(l_Lean_Nat_mkInstPow___closed__1));
v___x_6514_ = l_Lean_Expr_const___override(v___x_6513_, v___x_6512_);
return v___x_6514_;
}
}
static lean_object* _init_l_Lean_Nat_mkInstPow___closed__3(void){
_start:
{
lean_object* v___x_6515_; lean_object* v___x_6516_; lean_object* v___x_6517_; lean_object* v___x_6518_; 
v___x_6515_ = l_Lean_Nat_mkInstNatPow;
v___x_6516_ = l_Lean_Nat_mkType;
v___x_6517_ = lean_obj_once(&l_Lean_Nat_mkInstPow___closed__2, &l_Lean_Nat_mkInstPow___closed__2_once, _init_l_Lean_Nat_mkInstPow___closed__2);
v___x_6518_ = l_Lean_mkAppB(v___x_6517_, v___x_6516_, v___x_6515_);
return v___x_6518_;
}
}
static lean_object* _init_l_Lean_Nat_mkInstPow(void){
_start:
{
lean_object* v___x_6519_; 
v___x_6519_ = lean_obj_once(&l_Lean_Nat_mkInstPow___closed__3, &l_Lean_Nat_mkInstPow___closed__3_once, _init_l_Lean_Nat_mkInstPow___closed__3);
return v___x_6519_;
}
}
static lean_object* _init_l_Lean_Nat_mkInstHPow___closed__3(void){
_start:
{
lean_object* v___x_6526_; lean_object* v___x_6527_; lean_object* v___x_6528_; 
v___x_6526_ = ((lean_object*)(l_Lean_Nat_mkInstHPow___closed__2));
v___x_6527_ = ((lean_object*)(l_Lean_Nat_mkInstHPow___closed__1));
v___x_6528_ = l_Lean_Expr_const___override(v___x_6527_, v___x_6526_);
return v___x_6528_;
}
}
static lean_object* _init_l_Lean_Nat_mkInstHPow___closed__4(void){
_start:
{
lean_object* v___x_6529_; lean_object* v___x_6530_; lean_object* v___x_6531_; lean_object* v___x_6532_; 
v___x_6529_ = l_Lean_Nat_mkInstPow;
v___x_6530_ = l_Lean_Nat_mkType;
v___x_6531_ = lean_obj_once(&l_Lean_Nat_mkInstHPow___closed__3, &l_Lean_Nat_mkInstHPow___closed__3_once, _init_l_Lean_Nat_mkInstHPow___closed__3);
v___x_6532_ = l_Lean_mkApp3(v___x_6531_, v___x_6530_, v___x_6530_, v___x_6529_);
return v___x_6532_;
}
}
static lean_object* _init_l_Lean_Nat_mkInstHPow(void){
_start:
{
lean_object* v___x_6533_; 
v___x_6533_ = lean_obj_once(&l_Lean_Nat_mkInstHPow___closed__4, &l_Lean_Nat_mkInstHPow___closed__4_once, _init_l_Lean_Nat_mkInstHPow___closed__4);
return v___x_6533_;
}
}
static lean_object* _init_l_Lean_Nat_mkInstLT___closed__2(void){
_start:
{
lean_object* v___x_6537_; lean_object* v___x_6538_; lean_object* v___x_6539_; 
v___x_6537_ = lean_box(0);
v___x_6538_ = ((lean_object*)(l_Lean_Nat_mkInstLT___closed__1));
v___x_6539_ = l_Lean_Expr_const___override(v___x_6538_, v___x_6537_);
return v___x_6539_;
}
}
static lean_object* _init_l_Lean_Nat_mkInstLT(void){
_start:
{
lean_object* v___x_6540_; 
v___x_6540_ = lean_obj_once(&l_Lean_Nat_mkInstLT___closed__2, &l_Lean_Nat_mkInstLT___closed__2_once, _init_l_Lean_Nat_mkInstLT___closed__2);
return v___x_6540_;
}
}
static lean_object* _init_l_Lean_Nat_mkInstLE___closed__2(void){
_start:
{
lean_object* v___x_6544_; lean_object* v___x_6545_; lean_object* v___x_6546_; 
v___x_6544_ = lean_box(0);
v___x_6545_ = ((lean_object*)(l_Lean_Nat_mkInstLE___closed__1));
v___x_6546_ = l_Lean_Expr_const___override(v___x_6545_, v___x_6544_);
return v___x_6546_;
}
}
static lean_object* _init_l_Lean_Nat_mkInstLE(void){
_start:
{
lean_object* v___x_6547_; 
v___x_6547_ = lean_obj_once(&l_Lean_Nat_mkInstLE___closed__2, &l_Lean_Nat_mkInstLE___closed__2_once, _init_l_Lean_Nat_mkInstLE___closed__2);
return v___x_6547_;
}
}
static lean_object* _init_l___private_Lean_Expr_0__Lean_natAddFn___closed__3(void){
_start:
{
lean_object* v___x_6553_; lean_object* v___x_6554_; 
v___x_6553_ = lean_unsigned_to_nat(0u);
v___x_6554_ = l_Lean_Level_ofNat(v___x_6553_);
return v___x_6554_;
}
}
static lean_object* _init_l___private_Lean_Expr_0__Lean_natAddFn___closed__4(void){
_start:
{
lean_object* v___x_6555_; lean_object* v___x_6556_; lean_object* v___x_6557_; 
v___x_6555_ = lean_box(0);
v___x_6556_ = lean_obj_once(&l___private_Lean_Expr_0__Lean_natAddFn___closed__3, &l___private_Lean_Expr_0__Lean_natAddFn___closed__3_once, _init_l___private_Lean_Expr_0__Lean_natAddFn___closed__3);
v___x_6557_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_6557_, 0, v___x_6556_);
lean_ctor_set(v___x_6557_, 1, v___x_6555_);
return v___x_6557_;
}
}
static lean_object* _init_l___private_Lean_Expr_0__Lean_natAddFn___closed__5(void){
_start:
{
lean_object* v___x_6558_; lean_object* v___x_6559_; lean_object* v___x_6560_; 
v___x_6558_ = lean_obj_once(&l___private_Lean_Expr_0__Lean_natAddFn___closed__4, &l___private_Lean_Expr_0__Lean_natAddFn___closed__4_once, _init_l___private_Lean_Expr_0__Lean_natAddFn___closed__4);
v___x_6559_ = lean_obj_once(&l___private_Lean_Expr_0__Lean_natAddFn___closed__3, &l___private_Lean_Expr_0__Lean_natAddFn___closed__3_once, _init_l___private_Lean_Expr_0__Lean_natAddFn___closed__3);
v___x_6560_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_6560_, 0, v___x_6559_);
lean_ctor_set(v___x_6560_, 1, v___x_6558_);
return v___x_6560_;
}
}
static lean_object* _init_l___private_Lean_Expr_0__Lean_natAddFn___closed__6(void){
_start:
{
lean_object* v___x_6561_; lean_object* v___x_6562_; lean_object* v___x_6563_; 
v___x_6561_ = lean_obj_once(&l___private_Lean_Expr_0__Lean_natAddFn___closed__5, &l___private_Lean_Expr_0__Lean_natAddFn___closed__5_once, _init_l___private_Lean_Expr_0__Lean_natAddFn___closed__5);
v___x_6562_ = lean_obj_once(&l___private_Lean_Expr_0__Lean_natAddFn___closed__3, &l___private_Lean_Expr_0__Lean_natAddFn___closed__3_once, _init_l___private_Lean_Expr_0__Lean_natAddFn___closed__3);
v___x_6563_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_6563_, 0, v___x_6562_);
lean_ctor_set(v___x_6563_, 1, v___x_6561_);
return v___x_6563_;
}
}
static lean_object* _init_l___private_Lean_Expr_0__Lean_natAddFn___closed__7(void){
_start:
{
lean_object* v___x_6564_; lean_object* v___x_6565_; lean_object* v___x_6566_; 
v___x_6564_ = lean_obj_once(&l___private_Lean_Expr_0__Lean_natAddFn___closed__6, &l___private_Lean_Expr_0__Lean_natAddFn___closed__6_once, _init_l___private_Lean_Expr_0__Lean_natAddFn___closed__6);
v___x_6565_ = ((lean_object*)(l___private_Lean_Expr_0__Lean_natAddFn___closed__2));
v___x_6566_ = l_Lean_Expr_const___override(v___x_6565_, v___x_6564_);
return v___x_6566_;
}
}
static lean_object* _init_l___private_Lean_Expr_0__Lean_natAddFn___closed__8(void){
_start:
{
lean_object* v___x_6567_; lean_object* v___x_6568_; lean_object* v___x_6569_; lean_object* v___x_6570_; 
v___x_6567_ = l_Lean_Nat_mkInstHAdd;
v___x_6568_ = l_Lean_Nat_mkType;
v___x_6569_ = lean_obj_once(&l___private_Lean_Expr_0__Lean_natAddFn___closed__7, &l___private_Lean_Expr_0__Lean_natAddFn___closed__7_once, _init_l___private_Lean_Expr_0__Lean_natAddFn___closed__7);
v___x_6570_ = l_Lean_mkApp4(v___x_6569_, v___x_6568_, v___x_6568_, v___x_6568_, v___x_6567_);
return v___x_6570_;
}
}
static lean_object* _init_l___private_Lean_Expr_0__Lean_natAddFn(void){
_start:
{
lean_object* v___x_6571_; 
v___x_6571_ = lean_obj_once(&l___private_Lean_Expr_0__Lean_natAddFn___closed__8, &l___private_Lean_Expr_0__Lean_natAddFn___closed__8_once, _init_l___private_Lean_Expr_0__Lean_natAddFn___closed__8);
return v___x_6571_;
}
}
static lean_object* _init_l___private_Lean_Expr_0__Lean_natSubFn___closed__3(void){
_start:
{
lean_object* v___x_6577_; lean_object* v___x_6578_; lean_object* v___x_6579_; 
v___x_6577_ = lean_obj_once(&l___private_Lean_Expr_0__Lean_natAddFn___closed__6, &l___private_Lean_Expr_0__Lean_natAddFn___closed__6_once, _init_l___private_Lean_Expr_0__Lean_natAddFn___closed__6);
v___x_6578_ = ((lean_object*)(l___private_Lean_Expr_0__Lean_natSubFn___closed__2));
v___x_6579_ = l_Lean_Expr_const___override(v___x_6578_, v___x_6577_);
return v___x_6579_;
}
}
static lean_object* _init_l___private_Lean_Expr_0__Lean_natSubFn___closed__4(void){
_start:
{
lean_object* v___x_6580_; lean_object* v___x_6581_; lean_object* v___x_6582_; lean_object* v___x_6583_; 
v___x_6580_ = l_Lean_Nat_mkInstHSub;
v___x_6581_ = l_Lean_Nat_mkType;
v___x_6582_ = lean_obj_once(&l___private_Lean_Expr_0__Lean_natSubFn___closed__3, &l___private_Lean_Expr_0__Lean_natSubFn___closed__3_once, _init_l___private_Lean_Expr_0__Lean_natSubFn___closed__3);
v___x_6583_ = l_Lean_mkApp4(v___x_6582_, v___x_6581_, v___x_6581_, v___x_6581_, v___x_6580_);
return v___x_6583_;
}
}
static lean_object* _init_l___private_Lean_Expr_0__Lean_natSubFn(void){
_start:
{
lean_object* v___x_6584_; 
v___x_6584_ = lean_obj_once(&l___private_Lean_Expr_0__Lean_natSubFn___closed__4, &l___private_Lean_Expr_0__Lean_natSubFn___closed__4_once, _init_l___private_Lean_Expr_0__Lean_natSubFn___closed__4);
return v___x_6584_;
}
}
static lean_object* _init_l___private_Lean_Expr_0__Lean_natMulFn___closed__3(void){
_start:
{
lean_object* v___x_6590_; lean_object* v___x_6591_; lean_object* v___x_6592_; 
v___x_6590_ = lean_obj_once(&l___private_Lean_Expr_0__Lean_natAddFn___closed__6, &l___private_Lean_Expr_0__Lean_natAddFn___closed__6_once, _init_l___private_Lean_Expr_0__Lean_natAddFn___closed__6);
v___x_6591_ = ((lean_object*)(l___private_Lean_Expr_0__Lean_natMulFn___closed__2));
v___x_6592_ = l_Lean_Expr_const___override(v___x_6591_, v___x_6590_);
return v___x_6592_;
}
}
static lean_object* _init_l___private_Lean_Expr_0__Lean_natMulFn___closed__4(void){
_start:
{
lean_object* v___x_6593_; lean_object* v___x_6594_; lean_object* v___x_6595_; lean_object* v___x_6596_; 
v___x_6593_ = l_Lean_Nat_mkInstHMul;
v___x_6594_ = l_Lean_Nat_mkType;
v___x_6595_ = lean_obj_once(&l___private_Lean_Expr_0__Lean_natMulFn___closed__3, &l___private_Lean_Expr_0__Lean_natMulFn___closed__3_once, _init_l___private_Lean_Expr_0__Lean_natMulFn___closed__3);
v___x_6596_ = l_Lean_mkApp4(v___x_6595_, v___x_6594_, v___x_6594_, v___x_6594_, v___x_6593_);
return v___x_6596_;
}
}
static lean_object* _init_l___private_Lean_Expr_0__Lean_natMulFn(void){
_start:
{
lean_object* v___x_6597_; 
v___x_6597_ = lean_obj_once(&l___private_Lean_Expr_0__Lean_natMulFn___closed__4, &l___private_Lean_Expr_0__Lean_natMulFn___closed__4_once, _init_l___private_Lean_Expr_0__Lean_natMulFn___closed__4);
return v___x_6597_;
}
}
static lean_object* _init_l___private_Lean_Expr_0__Lean_natPowFn___closed__3(void){
_start:
{
lean_object* v___x_6603_; lean_object* v___x_6604_; lean_object* v___x_6605_; 
v___x_6603_ = lean_obj_once(&l___private_Lean_Expr_0__Lean_natAddFn___closed__6, &l___private_Lean_Expr_0__Lean_natAddFn___closed__6_once, _init_l___private_Lean_Expr_0__Lean_natAddFn___closed__6);
v___x_6604_ = ((lean_object*)(l___private_Lean_Expr_0__Lean_natPowFn___closed__2));
v___x_6605_ = l_Lean_Expr_const___override(v___x_6604_, v___x_6603_);
return v___x_6605_;
}
}
static lean_object* _init_l___private_Lean_Expr_0__Lean_natPowFn___closed__4(void){
_start:
{
lean_object* v___x_6606_; lean_object* v___x_6607_; lean_object* v___x_6608_; lean_object* v___x_6609_; 
v___x_6606_ = l_Lean_Nat_mkInstHPow;
v___x_6607_ = l_Lean_Nat_mkType;
v___x_6608_ = lean_obj_once(&l___private_Lean_Expr_0__Lean_natPowFn___closed__3, &l___private_Lean_Expr_0__Lean_natPowFn___closed__3_once, _init_l___private_Lean_Expr_0__Lean_natPowFn___closed__3);
v___x_6609_ = l_Lean_mkApp4(v___x_6608_, v___x_6607_, v___x_6607_, v___x_6607_, v___x_6606_);
return v___x_6609_;
}
}
static lean_object* _init_l___private_Lean_Expr_0__Lean_natPowFn(void){
_start:
{
lean_object* v___x_6610_; 
v___x_6610_ = lean_obj_once(&l___private_Lean_Expr_0__Lean_natPowFn___closed__4, &l___private_Lean_Expr_0__Lean_natPowFn___closed__4_once, _init_l___private_Lean_Expr_0__Lean_natPowFn___closed__4);
return v___x_6610_;
}
}
static lean_object* _init_l_Lean_mkNatSucc___closed__2(void){
_start:
{
lean_object* v___x_6615_; lean_object* v___x_6616_; lean_object* v___x_6617_; 
v___x_6615_ = lean_box(0);
v___x_6616_ = ((lean_object*)(l_Lean_mkNatSucc___closed__1));
v___x_6617_ = l_Lean_Expr_const___override(v___x_6616_, v___x_6615_);
return v___x_6617_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkNatSucc(lean_object* v_a_6618_){
_start:
{
lean_object* v___x_6619_; lean_object* v___x_6620_; 
v___x_6619_ = lean_obj_once(&l_Lean_mkNatSucc___closed__2, &l_Lean_mkNatSucc___closed__2_once, _init_l_Lean_mkNatSucc___closed__2);
v___x_6620_ = l_Lean_Expr_app___override(v___x_6619_, v_a_6618_);
return v___x_6620_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkNatAdd(lean_object* v_a_6621_, lean_object* v_b_6622_){
_start:
{
lean_object* v___x_6623_; lean_object* v___x_6624_; 
v___x_6623_ = l___private_Lean_Expr_0__Lean_natAddFn;
v___x_6624_ = l_Lean_mkAppB(v___x_6623_, v_a_6621_, v_b_6622_);
return v___x_6624_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkNatSub(lean_object* v_a_6625_, lean_object* v_b_6626_){
_start:
{
lean_object* v___x_6627_; lean_object* v___x_6628_; 
v___x_6627_ = l___private_Lean_Expr_0__Lean_natSubFn;
v___x_6628_ = l_Lean_mkAppB(v___x_6627_, v_a_6625_, v_b_6626_);
return v___x_6628_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkNatMul(lean_object* v_a_6629_, lean_object* v_b_6630_){
_start:
{
lean_object* v___x_6631_; lean_object* v___x_6632_; 
v___x_6631_ = l___private_Lean_Expr_0__Lean_natMulFn;
v___x_6632_ = l_Lean_mkAppB(v___x_6631_, v_a_6629_, v_b_6630_);
return v___x_6632_;
}
}
static lean_object* _init_l_Lean_mkNatDiv___closed__3(void){
_start:
{
lean_object* v___x_6638_; lean_object* v___x_6639_; lean_object* v___x_6640_; 
v___x_6638_ = lean_obj_once(&l___private_Lean_Expr_0__Lean_natAddFn___closed__6, &l___private_Lean_Expr_0__Lean_natAddFn___closed__6_once, _init_l___private_Lean_Expr_0__Lean_natAddFn___closed__6);
v___x_6639_ = ((lean_object*)(l_Lean_mkNatDiv___closed__2));
v___x_6640_ = l_Lean_Expr_const___override(v___x_6639_, v___x_6638_);
return v___x_6640_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkNatDiv(lean_object* v_a_6641_, lean_object* v_b_6642_){
_start:
{
lean_object* v___x_6643_; lean_object* v___x_6644_; lean_object* v___x_6645_; lean_object* v___x_6646_; 
v___x_6643_ = lean_obj_once(&l_Lean_mkNatDiv___closed__3, &l_Lean_mkNatDiv___closed__3_once, _init_l_Lean_mkNatDiv___closed__3);
v___x_6644_ = l_Lean_Nat_mkType;
v___x_6645_ = l_Lean_Nat_mkInstHDiv;
v___x_6646_ = l_Lean_mkApp6(v___x_6643_, v___x_6644_, v___x_6644_, v___x_6644_, v___x_6645_, v_a_6641_, v_b_6642_);
return v___x_6646_;
}
}
static lean_object* _init_l_Lean_mkNatMod___closed__3(void){
_start:
{
lean_object* v___x_6652_; lean_object* v___x_6653_; lean_object* v___x_6654_; 
v___x_6652_ = lean_obj_once(&l___private_Lean_Expr_0__Lean_natAddFn___closed__6, &l___private_Lean_Expr_0__Lean_natAddFn___closed__6_once, _init_l___private_Lean_Expr_0__Lean_natAddFn___closed__6);
v___x_6653_ = ((lean_object*)(l_Lean_mkNatMod___closed__2));
v___x_6654_ = l_Lean_Expr_const___override(v___x_6653_, v___x_6652_);
return v___x_6654_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkNatMod(lean_object* v_a_6655_, lean_object* v_b_6656_){
_start:
{
lean_object* v___x_6657_; lean_object* v___x_6658_; lean_object* v___x_6659_; lean_object* v___x_6660_; 
v___x_6657_ = lean_obj_once(&l_Lean_mkNatMod___closed__3, &l_Lean_mkNatMod___closed__3_once, _init_l_Lean_mkNatMod___closed__3);
v___x_6658_ = l_Lean_Nat_mkType;
v___x_6659_ = l_Lean_Nat_mkInstHMod;
v___x_6660_ = l_Lean_mkApp6(v___x_6657_, v___x_6658_, v___x_6658_, v___x_6658_, v___x_6659_, v_a_6655_, v_b_6656_);
return v___x_6660_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkNatPow(lean_object* v_a_6661_, lean_object* v_b_6662_){
_start:
{
lean_object* v___x_6663_; lean_object* v___x_6664_; 
v___x_6663_ = l___private_Lean_Expr_0__Lean_natPowFn;
v___x_6664_ = l_Lean_mkAppB(v___x_6663_, v_a_6661_, v_b_6662_);
return v___x_6664_;
}
}
static lean_object* _init_l___private_Lean_Expr_0__Lean_natLEPred___closed__3(void){
_start:
{
lean_object* v___x_6670_; lean_object* v___x_6671_; lean_object* v___x_6672_; 
v___x_6670_ = lean_obj_once(&l___private_Lean_Expr_0__Lean_natAddFn___closed__4, &l___private_Lean_Expr_0__Lean_natAddFn___closed__4_once, _init_l___private_Lean_Expr_0__Lean_natAddFn___closed__4);
v___x_6671_ = ((lean_object*)(l___private_Lean_Expr_0__Lean_natLEPred___closed__2));
v___x_6672_ = l_Lean_Expr_const___override(v___x_6671_, v___x_6670_);
return v___x_6672_;
}
}
static lean_object* _init_l___private_Lean_Expr_0__Lean_natLEPred___closed__4(void){
_start:
{
lean_object* v___x_6673_; lean_object* v___x_6674_; lean_object* v___x_6675_; lean_object* v___x_6676_; 
v___x_6673_ = l_Lean_Nat_mkInstLE;
v___x_6674_ = l_Lean_Nat_mkType;
v___x_6675_ = lean_obj_once(&l___private_Lean_Expr_0__Lean_natLEPred___closed__3, &l___private_Lean_Expr_0__Lean_natLEPred___closed__3_once, _init_l___private_Lean_Expr_0__Lean_natLEPred___closed__3);
v___x_6676_ = l_Lean_mkAppB(v___x_6675_, v___x_6674_, v___x_6673_);
return v___x_6676_;
}
}
static lean_object* _init_l___private_Lean_Expr_0__Lean_natLEPred(void){
_start:
{
lean_object* v___x_6677_; 
v___x_6677_ = lean_obj_once(&l___private_Lean_Expr_0__Lean_natLEPred___closed__4, &l___private_Lean_Expr_0__Lean_natLEPred___closed__4_once, _init_l___private_Lean_Expr_0__Lean_natLEPred___closed__4);
return v___x_6677_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkNatLE(lean_object* v_a_6678_, lean_object* v_b_6679_){
_start:
{
lean_object* v___x_6680_; lean_object* v___x_6681_; 
v___x_6680_ = l___private_Lean_Expr_0__Lean_natLEPred;
v___x_6681_ = l_Lean_mkAppB(v___x_6680_, v_a_6678_, v_b_6679_);
return v___x_6681_;
}
}
static lean_object* _init_l___private_Lean_Expr_0__Lean_natEqPred___closed__0(void){
_start:
{
lean_object* v___x_6682_; lean_object* v___x_6683_; 
v___x_6682_ = lean_unsigned_to_nat(1u);
v___x_6683_ = l_Lean_Level_ofNat(v___x_6682_);
return v___x_6683_;
}
}
static lean_object* _init_l___private_Lean_Expr_0__Lean_natEqPred___closed__1(void){
_start:
{
lean_object* v___x_6684_; lean_object* v___x_6685_; lean_object* v___x_6686_; 
v___x_6684_ = lean_box(0);
v___x_6685_ = lean_obj_once(&l___private_Lean_Expr_0__Lean_natEqPred___closed__0, &l___private_Lean_Expr_0__Lean_natEqPred___closed__0_once, _init_l___private_Lean_Expr_0__Lean_natEqPred___closed__0);
v___x_6686_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_6686_, 0, v___x_6685_);
lean_ctor_set(v___x_6686_, 1, v___x_6684_);
return v___x_6686_;
}
}
static lean_object* _init_l___private_Lean_Expr_0__Lean_natEqPred___closed__2(void){
_start:
{
lean_object* v___x_6687_; lean_object* v___x_6688_; lean_object* v___x_6689_; 
v___x_6687_ = lean_obj_once(&l___private_Lean_Expr_0__Lean_natEqPred___closed__1, &l___private_Lean_Expr_0__Lean_natEqPred___closed__1_once, _init_l___private_Lean_Expr_0__Lean_natEqPred___closed__1);
v___x_6688_ = ((lean_object*)(l_Lean_isLHSGoal_x3f___closed__1));
v___x_6689_ = l_Lean_Expr_const___override(v___x_6688_, v___x_6687_);
return v___x_6689_;
}
}
static lean_object* _init_l___private_Lean_Expr_0__Lean_natEqPred___closed__3(void){
_start:
{
lean_object* v___x_6690_; lean_object* v___x_6691_; lean_object* v___x_6692_; 
v___x_6690_ = l_Lean_Nat_mkType;
v___x_6691_ = lean_obj_once(&l___private_Lean_Expr_0__Lean_natEqPred___closed__2, &l___private_Lean_Expr_0__Lean_natEqPred___closed__2_once, _init_l___private_Lean_Expr_0__Lean_natEqPred___closed__2);
v___x_6692_ = l_Lean_Expr_app___override(v___x_6691_, v___x_6690_);
return v___x_6692_;
}
}
static lean_object* _init_l___private_Lean_Expr_0__Lean_natEqPred(void){
_start:
{
lean_object* v___x_6693_; 
v___x_6693_ = lean_obj_once(&l___private_Lean_Expr_0__Lean_natEqPred___closed__3, &l___private_Lean_Expr_0__Lean_natEqPred___closed__3_once, _init_l___private_Lean_Expr_0__Lean_natEqPred___closed__3);
return v___x_6693_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkNatEq(lean_object* v_a_6694_, lean_object* v_b_6695_){
_start:
{
lean_object* v___x_6696_; lean_object* v___x_6697_; 
v___x_6696_ = l___private_Lean_Expr_0__Lean_natEqPred;
v___x_6697_ = l_Lean_mkAppB(v___x_6696_, v_a_6694_, v_b_6695_);
return v___x_6697_;
}
}
static lean_object* _init_l___private_Lean_Expr_0__Lean_propEq___closed__0(void){
_start:
{
lean_object* v___x_6698_; lean_object* v___x_6699_; 
v___x_6698_ = lean_obj_once(&l___private_Lean_Expr_0__Lean_natAddFn___closed__3, &l___private_Lean_Expr_0__Lean_natAddFn___closed__3_once, _init_l___private_Lean_Expr_0__Lean_natAddFn___closed__3);
v___x_6699_ = l_Lean_Expr_sort___override(v___x_6698_);
return v___x_6699_;
}
}
static lean_object* _init_l___private_Lean_Expr_0__Lean_propEq___closed__1(void){
_start:
{
lean_object* v___x_6700_; lean_object* v___x_6701_; lean_object* v___x_6702_; 
v___x_6700_ = lean_obj_once(&l___private_Lean_Expr_0__Lean_propEq___closed__0, &l___private_Lean_Expr_0__Lean_propEq___closed__0_once, _init_l___private_Lean_Expr_0__Lean_propEq___closed__0);
v___x_6701_ = lean_obj_once(&l___private_Lean_Expr_0__Lean_natEqPred___closed__2, &l___private_Lean_Expr_0__Lean_natEqPred___closed__2_once, _init_l___private_Lean_Expr_0__Lean_natEqPred___closed__2);
v___x_6702_ = l_Lean_Expr_app___override(v___x_6701_, v___x_6700_);
return v___x_6702_;
}
}
static lean_object* _init_l___private_Lean_Expr_0__Lean_propEq(void){
_start:
{
lean_object* v___x_6703_; 
v___x_6703_ = lean_obj_once(&l___private_Lean_Expr_0__Lean_propEq___closed__1, &l___private_Lean_Expr_0__Lean_propEq___closed__1_once, _init_l___private_Lean_Expr_0__Lean_propEq___closed__1);
return v___x_6703_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkPropEq(lean_object* v_a_6704_, lean_object* v_b_6705_){
_start:
{
lean_object* v___x_6706_; lean_object* v___x_6707_; 
v___x_6706_ = l___private_Lean_Expr_0__Lean_propEq;
v___x_6707_ = l_Lean_mkAppB(v___x_6706_, v_a_6704_, v_b_6705_);
return v___x_6707_;
}
}
static lean_object* _init_l_Lean_Int_mkType___closed__2(void){
_start:
{
lean_object* v___x_6711_; lean_object* v___x_6712_; lean_object* v___x_6713_; 
v___x_6711_ = lean_box(0);
v___x_6712_ = ((lean_object*)(l_Lean_Int_mkType___closed__1));
v___x_6713_ = l_Lean_Expr_const___override(v___x_6712_, v___x_6711_);
return v___x_6713_;
}
}
static lean_object* _init_l_Lean_Int_mkType(void){
_start:
{
lean_object* v___x_6714_; 
v___x_6714_ = lean_obj_once(&l_Lean_Int_mkType___closed__2, &l_Lean_Int_mkType___closed__2_once, _init_l_Lean_Int_mkType___closed__2);
return v___x_6714_;
}
}
static lean_object* _init_l_Lean_Int_mkInstNeg___closed__2(void){
_start:
{
lean_object* v___x_6719_; lean_object* v___x_6720_; lean_object* v___x_6721_; 
v___x_6719_ = lean_box(0);
v___x_6720_ = ((lean_object*)(l_Lean_Int_mkInstNeg___closed__1));
v___x_6721_ = l_Lean_Expr_const___override(v___x_6720_, v___x_6719_);
return v___x_6721_;
}
}
static lean_object* _init_l_Lean_Int_mkInstNeg(void){
_start:
{
lean_object* v___x_6722_; 
v___x_6722_ = lean_obj_once(&l_Lean_Int_mkInstNeg___closed__2, &l_Lean_Int_mkInstNeg___closed__2_once, _init_l_Lean_Int_mkInstNeg___closed__2);
return v___x_6722_;
}
}
static lean_object* _init_l_Lean_Int_mkInstAdd___closed__2(void){
_start:
{
lean_object* v___x_6727_; lean_object* v___x_6728_; lean_object* v___x_6729_; 
v___x_6727_ = lean_box(0);
v___x_6728_ = ((lean_object*)(l_Lean_Int_mkInstAdd___closed__1));
v___x_6729_ = l_Lean_Expr_const___override(v___x_6728_, v___x_6727_);
return v___x_6729_;
}
}
static lean_object* _init_l_Lean_Int_mkInstAdd(void){
_start:
{
lean_object* v___x_6730_; 
v___x_6730_ = lean_obj_once(&l_Lean_Int_mkInstAdd___closed__2, &l_Lean_Int_mkInstAdd___closed__2_once, _init_l_Lean_Int_mkInstAdd___closed__2);
return v___x_6730_;
}
}
static lean_object* _init_l_Lean_Int_mkInstHAdd___closed__0(void){
_start:
{
lean_object* v___x_6731_; lean_object* v___x_6732_; lean_object* v___x_6733_; lean_object* v___x_6734_; 
v___x_6731_ = l_Lean_Int_mkInstAdd;
v___x_6732_ = l_Lean_Int_mkType;
v___x_6733_ = lean_obj_once(&l_Lean_Nat_mkInstHAdd___closed__2, &l_Lean_Nat_mkInstHAdd___closed__2_once, _init_l_Lean_Nat_mkInstHAdd___closed__2);
v___x_6734_ = l_Lean_mkAppB(v___x_6733_, v___x_6732_, v___x_6731_);
return v___x_6734_;
}
}
static lean_object* _init_l_Lean_Int_mkInstHAdd(void){
_start:
{
lean_object* v___x_6735_; 
v___x_6735_ = lean_obj_once(&l_Lean_Int_mkInstHAdd___closed__0, &l_Lean_Int_mkInstHAdd___closed__0_once, _init_l_Lean_Int_mkInstHAdd___closed__0);
return v___x_6735_;
}
}
static lean_object* _init_l_Lean_Int_mkInstSub___closed__2(void){
_start:
{
lean_object* v___x_6740_; lean_object* v___x_6741_; lean_object* v___x_6742_; 
v___x_6740_ = lean_box(0);
v___x_6741_ = ((lean_object*)(l_Lean_Int_mkInstSub___closed__1));
v___x_6742_ = l_Lean_Expr_const___override(v___x_6741_, v___x_6740_);
return v___x_6742_;
}
}
static lean_object* _init_l_Lean_Int_mkInstSub(void){
_start:
{
lean_object* v___x_6743_; 
v___x_6743_ = lean_obj_once(&l_Lean_Int_mkInstSub___closed__2, &l_Lean_Int_mkInstSub___closed__2_once, _init_l_Lean_Int_mkInstSub___closed__2);
return v___x_6743_;
}
}
static lean_object* _init_l_Lean_Int_mkInstHSub___closed__0(void){
_start:
{
lean_object* v___x_6744_; lean_object* v___x_6745_; lean_object* v___x_6746_; lean_object* v___x_6747_; 
v___x_6744_ = l_Lean_Int_mkInstSub;
v___x_6745_ = l_Lean_Int_mkType;
v___x_6746_ = lean_obj_once(&l_Lean_Nat_mkInstHSub___closed__2, &l_Lean_Nat_mkInstHSub___closed__2_once, _init_l_Lean_Nat_mkInstHSub___closed__2);
v___x_6747_ = l_Lean_mkAppB(v___x_6746_, v___x_6745_, v___x_6744_);
return v___x_6747_;
}
}
static lean_object* _init_l_Lean_Int_mkInstHSub(void){
_start:
{
lean_object* v___x_6748_; 
v___x_6748_ = lean_obj_once(&l_Lean_Int_mkInstHSub___closed__0, &l_Lean_Int_mkInstHSub___closed__0_once, _init_l_Lean_Int_mkInstHSub___closed__0);
return v___x_6748_;
}
}
static lean_object* _init_l_Lean_Int_mkInstMul___closed__2(void){
_start:
{
lean_object* v___x_6753_; lean_object* v___x_6754_; lean_object* v___x_6755_; 
v___x_6753_ = lean_box(0);
v___x_6754_ = ((lean_object*)(l_Lean_Int_mkInstMul___closed__1));
v___x_6755_ = l_Lean_Expr_const___override(v___x_6754_, v___x_6753_);
return v___x_6755_;
}
}
static lean_object* _init_l_Lean_Int_mkInstMul(void){
_start:
{
lean_object* v___x_6756_; 
v___x_6756_ = lean_obj_once(&l_Lean_Int_mkInstMul___closed__2, &l_Lean_Int_mkInstMul___closed__2_once, _init_l_Lean_Int_mkInstMul___closed__2);
return v___x_6756_;
}
}
static lean_object* _init_l_Lean_Int_mkInstHMul___closed__0(void){
_start:
{
lean_object* v___x_6757_; lean_object* v___x_6758_; lean_object* v___x_6759_; lean_object* v___x_6760_; 
v___x_6757_ = l_Lean_Int_mkInstMul;
v___x_6758_ = l_Lean_Int_mkType;
v___x_6759_ = lean_obj_once(&l_Lean_Nat_mkInstHMul___closed__2, &l_Lean_Nat_mkInstHMul___closed__2_once, _init_l_Lean_Nat_mkInstHMul___closed__2);
v___x_6760_ = l_Lean_mkAppB(v___x_6759_, v___x_6758_, v___x_6757_);
return v___x_6760_;
}
}
static lean_object* _init_l_Lean_Int_mkInstHMul(void){
_start:
{
lean_object* v___x_6761_; 
v___x_6761_ = lean_obj_once(&l_Lean_Int_mkInstHMul___closed__0, &l_Lean_Int_mkInstHMul___closed__0_once, _init_l_Lean_Int_mkInstHMul___closed__0);
return v___x_6761_;
}
}
static lean_object* _init_l_Lean_Int_mkInstDiv___closed__1(void){
_start:
{
lean_object* v___x_6765_; lean_object* v___x_6766_; lean_object* v___x_6767_; 
v___x_6765_ = lean_box(0);
v___x_6766_ = ((lean_object*)(l_Lean_Int_mkInstDiv___closed__0));
v___x_6767_ = l_Lean_Expr_const___override(v___x_6766_, v___x_6765_);
return v___x_6767_;
}
}
static lean_object* _init_l_Lean_Int_mkInstDiv(void){
_start:
{
lean_object* v___x_6768_; 
v___x_6768_ = lean_obj_once(&l_Lean_Int_mkInstDiv___closed__1, &l_Lean_Int_mkInstDiv___closed__1_once, _init_l_Lean_Int_mkInstDiv___closed__1);
return v___x_6768_;
}
}
static lean_object* _init_l_Lean_Int_mkInstHDiv___closed__0(void){
_start:
{
lean_object* v___x_6769_; lean_object* v___x_6770_; lean_object* v___x_6771_; lean_object* v___x_6772_; 
v___x_6769_ = l_Lean_Int_mkInstDiv;
v___x_6770_ = l_Lean_Int_mkType;
v___x_6771_ = lean_obj_once(&l_Lean_Nat_mkInstHDiv___closed__2, &l_Lean_Nat_mkInstHDiv___closed__2_once, _init_l_Lean_Nat_mkInstHDiv___closed__2);
v___x_6772_ = l_Lean_mkAppB(v___x_6771_, v___x_6770_, v___x_6769_);
return v___x_6772_;
}
}
static lean_object* _init_l_Lean_Int_mkInstHDiv(void){
_start:
{
lean_object* v___x_6773_; 
v___x_6773_ = lean_obj_once(&l_Lean_Int_mkInstHDiv___closed__0, &l_Lean_Int_mkInstHDiv___closed__0_once, _init_l_Lean_Int_mkInstHDiv___closed__0);
return v___x_6773_;
}
}
static lean_object* _init_l_Lean_Int_mkInstMod___closed__1(void){
_start:
{
lean_object* v___x_6777_; lean_object* v___x_6778_; lean_object* v___x_6779_; 
v___x_6777_ = lean_box(0);
v___x_6778_ = ((lean_object*)(l_Lean_Int_mkInstMod___closed__0));
v___x_6779_ = l_Lean_Expr_const___override(v___x_6778_, v___x_6777_);
return v___x_6779_;
}
}
static lean_object* _init_l_Lean_Int_mkInstMod(void){
_start:
{
lean_object* v___x_6780_; 
v___x_6780_ = lean_obj_once(&l_Lean_Int_mkInstMod___closed__1, &l_Lean_Int_mkInstMod___closed__1_once, _init_l_Lean_Int_mkInstMod___closed__1);
return v___x_6780_;
}
}
static lean_object* _init_l_Lean_Int_mkInstHMod___closed__0(void){
_start:
{
lean_object* v___x_6781_; lean_object* v___x_6782_; lean_object* v___x_6783_; lean_object* v___x_6784_; 
v___x_6781_ = l_Lean_Int_mkInstMod;
v___x_6782_ = l_Lean_Int_mkType;
v___x_6783_ = lean_obj_once(&l_Lean_Nat_mkInstHMod___closed__2, &l_Lean_Nat_mkInstHMod___closed__2_once, _init_l_Lean_Nat_mkInstHMod___closed__2);
v___x_6784_ = l_Lean_mkAppB(v___x_6783_, v___x_6782_, v___x_6781_);
return v___x_6784_;
}
}
static lean_object* _init_l_Lean_Int_mkInstHMod(void){
_start:
{
lean_object* v___x_6785_; 
v___x_6785_ = lean_obj_once(&l_Lean_Int_mkInstHMod___closed__0, &l_Lean_Int_mkInstHMod___closed__0_once, _init_l_Lean_Int_mkInstHMod___closed__0);
return v___x_6785_;
}
}
static lean_object* _init_l_Lean_Int_mkInstPow___closed__2(void){
_start:
{
lean_object* v___x_6790_; lean_object* v___x_6791_; lean_object* v___x_6792_; 
v___x_6790_ = lean_box(0);
v___x_6791_ = ((lean_object*)(l_Lean_Int_mkInstPow___closed__1));
v___x_6792_ = l_Lean_Expr_const___override(v___x_6791_, v___x_6790_);
return v___x_6792_;
}
}
static lean_object* _init_l_Lean_Int_mkInstPow(void){
_start:
{
lean_object* v___x_6793_; 
v___x_6793_ = lean_obj_once(&l_Lean_Int_mkInstPow___closed__2, &l_Lean_Int_mkInstPow___closed__2_once, _init_l_Lean_Int_mkInstPow___closed__2);
return v___x_6793_;
}
}
static lean_object* _init_l_Lean_Int_mkInstPowNat___closed__0(void){
_start:
{
lean_object* v___x_6794_; lean_object* v___x_6795_; lean_object* v___x_6796_; lean_object* v___x_6797_; 
v___x_6794_ = l_Lean_Int_mkInstPow;
v___x_6795_ = l_Lean_Int_mkType;
v___x_6796_ = lean_obj_once(&l_Lean_Nat_mkInstPow___closed__2, &l_Lean_Nat_mkInstPow___closed__2_once, _init_l_Lean_Nat_mkInstPow___closed__2);
v___x_6797_ = l_Lean_mkAppB(v___x_6796_, v___x_6795_, v___x_6794_);
return v___x_6797_;
}
}
static lean_object* _init_l_Lean_Int_mkInstPowNat(void){
_start:
{
lean_object* v___x_6798_; 
v___x_6798_ = lean_obj_once(&l_Lean_Int_mkInstPowNat___closed__0, &l_Lean_Int_mkInstPowNat___closed__0_once, _init_l_Lean_Int_mkInstPowNat___closed__0);
return v___x_6798_;
}
}
static lean_object* _init_l_Lean_Int_mkInstHPow___closed__0(void){
_start:
{
lean_object* v___x_6799_; lean_object* v___x_6800_; lean_object* v___x_6801_; lean_object* v___x_6802_; lean_object* v___x_6803_; 
v___x_6799_ = l_Lean_Int_mkInstPowNat;
v___x_6800_ = l_Lean_Nat_mkType;
v___x_6801_ = l_Lean_Int_mkType;
v___x_6802_ = lean_obj_once(&l_Lean_Nat_mkInstHPow___closed__3, &l_Lean_Nat_mkInstHPow___closed__3_once, _init_l_Lean_Nat_mkInstHPow___closed__3);
v___x_6803_ = l_Lean_mkApp3(v___x_6802_, v___x_6801_, v___x_6800_, v___x_6799_);
return v___x_6803_;
}
}
static lean_object* _init_l_Lean_Int_mkInstHPow(void){
_start:
{
lean_object* v___x_6804_; 
v___x_6804_ = lean_obj_once(&l_Lean_Int_mkInstHPow___closed__0, &l_Lean_Int_mkInstHPow___closed__0_once, _init_l_Lean_Int_mkInstHPow___closed__0);
return v___x_6804_;
}
}
static lean_object* _init_l_Lean_Int_mkInstLT___closed__2(void){
_start:
{
lean_object* v___x_6809_; lean_object* v___x_6810_; lean_object* v___x_6811_; 
v___x_6809_ = lean_box(0);
v___x_6810_ = ((lean_object*)(l_Lean_Int_mkInstLT___closed__1));
v___x_6811_ = l_Lean_Expr_const___override(v___x_6810_, v___x_6809_);
return v___x_6811_;
}
}
static lean_object* _init_l_Lean_Int_mkInstLT(void){
_start:
{
lean_object* v___x_6812_; 
v___x_6812_ = lean_obj_once(&l_Lean_Int_mkInstLT___closed__2, &l_Lean_Int_mkInstLT___closed__2_once, _init_l_Lean_Int_mkInstLT___closed__2);
return v___x_6812_;
}
}
static lean_object* _init_l_Lean_Int_mkInstLE___closed__2(void){
_start:
{
lean_object* v___x_6817_; lean_object* v___x_6818_; lean_object* v___x_6819_; 
v___x_6817_ = lean_box(0);
v___x_6818_ = ((lean_object*)(l_Lean_Int_mkInstLE___closed__1));
v___x_6819_ = l_Lean_Expr_const___override(v___x_6818_, v___x_6817_);
return v___x_6819_;
}
}
static lean_object* _init_l_Lean_Int_mkInstLE(void){
_start:
{
lean_object* v___x_6820_; 
v___x_6820_ = lean_obj_once(&l_Lean_Int_mkInstLE___closed__2, &l_Lean_Int_mkInstLE___closed__2_once, _init_l_Lean_Int_mkInstLE___closed__2);
return v___x_6820_;
}
}
static lean_object* _init_l_Lean_Int_mkInstNatCast___closed__2(void){
_start:
{
lean_object* v___x_6824_; lean_object* v___x_6825_; lean_object* v___x_6826_; 
v___x_6824_ = lean_box(0);
v___x_6825_ = ((lean_object*)(l_Lean_Int_mkInstNatCast___closed__1));
v___x_6826_ = l_Lean_Expr_const___override(v___x_6825_, v___x_6824_);
return v___x_6826_;
}
}
static lean_object* _init_l_Lean_Int_mkInstNatCast(void){
_start:
{
lean_object* v___x_6827_; 
v___x_6827_ = lean_obj_once(&l_Lean_Int_mkInstNatCast___closed__2, &l_Lean_Int_mkInstNatCast___closed__2_once, _init_l_Lean_Int_mkInstNatCast___closed__2);
return v___x_6827_;
}
}
static lean_object* _init_l___private_Lean_Expr_0__Lean_intNegFn___closed__0(void){
_start:
{
lean_object* v___x_6828_; lean_object* v___x_6829_; lean_object* v___x_6830_; 
v___x_6828_ = lean_obj_once(&l___private_Lean_Expr_0__Lean_natAddFn___closed__4, &l___private_Lean_Expr_0__Lean_natAddFn___closed__4_once, _init_l___private_Lean_Expr_0__Lean_natAddFn___closed__4);
v___x_6829_ = ((lean_object*)(l_Lean_Expr_int_x3f___closed__2));
v___x_6830_ = l_Lean_Expr_const___override(v___x_6829_, v___x_6828_);
return v___x_6830_;
}
}
static lean_object* _init_l___private_Lean_Expr_0__Lean_intNegFn___closed__1(void){
_start:
{
lean_object* v___x_6831_; lean_object* v___x_6832_; lean_object* v___x_6833_; lean_object* v___x_6834_; 
v___x_6831_ = l_Lean_Int_mkInstNeg;
v___x_6832_ = l_Lean_Int_mkType;
v___x_6833_ = lean_obj_once(&l___private_Lean_Expr_0__Lean_intNegFn___closed__0, &l___private_Lean_Expr_0__Lean_intNegFn___closed__0_once, _init_l___private_Lean_Expr_0__Lean_intNegFn___closed__0);
v___x_6834_ = l_Lean_mkAppB(v___x_6833_, v___x_6832_, v___x_6831_);
return v___x_6834_;
}
}
static lean_object* _init_l___private_Lean_Expr_0__Lean_intNegFn(void){
_start:
{
lean_object* v___x_6835_; 
v___x_6835_ = lean_obj_once(&l___private_Lean_Expr_0__Lean_intNegFn___closed__1, &l___private_Lean_Expr_0__Lean_intNegFn___closed__1_once, _init_l___private_Lean_Expr_0__Lean_intNegFn___closed__1);
return v___x_6835_;
}
}
static lean_object* _init_l___private_Lean_Expr_0__Lean_intAddFn___closed__0(void){
_start:
{
lean_object* v___x_6836_; lean_object* v___x_6837_; lean_object* v___x_6838_; lean_object* v___x_6839_; 
v___x_6836_ = l_Lean_Int_mkInstHAdd;
v___x_6837_ = l_Lean_Int_mkType;
v___x_6838_ = lean_obj_once(&l___private_Lean_Expr_0__Lean_natAddFn___closed__7, &l___private_Lean_Expr_0__Lean_natAddFn___closed__7_once, _init_l___private_Lean_Expr_0__Lean_natAddFn___closed__7);
v___x_6839_ = l_Lean_mkApp4(v___x_6838_, v___x_6837_, v___x_6837_, v___x_6837_, v___x_6836_);
return v___x_6839_;
}
}
static lean_object* _init_l___private_Lean_Expr_0__Lean_intAddFn(void){
_start:
{
lean_object* v___x_6840_; 
v___x_6840_ = lean_obj_once(&l___private_Lean_Expr_0__Lean_intAddFn___closed__0, &l___private_Lean_Expr_0__Lean_intAddFn___closed__0_once, _init_l___private_Lean_Expr_0__Lean_intAddFn___closed__0);
return v___x_6840_;
}
}
static lean_object* _init_l___private_Lean_Expr_0__Lean_intSubFn___closed__0(void){
_start:
{
lean_object* v___x_6841_; lean_object* v___x_6842_; lean_object* v___x_6843_; lean_object* v___x_6844_; 
v___x_6841_ = l_Lean_Int_mkInstHSub;
v___x_6842_ = l_Lean_Int_mkType;
v___x_6843_ = lean_obj_once(&l___private_Lean_Expr_0__Lean_natSubFn___closed__3, &l___private_Lean_Expr_0__Lean_natSubFn___closed__3_once, _init_l___private_Lean_Expr_0__Lean_natSubFn___closed__3);
v___x_6844_ = l_Lean_mkApp4(v___x_6843_, v___x_6842_, v___x_6842_, v___x_6842_, v___x_6841_);
return v___x_6844_;
}
}
static lean_object* _init_l___private_Lean_Expr_0__Lean_intSubFn(void){
_start:
{
lean_object* v___x_6845_; 
v___x_6845_ = lean_obj_once(&l___private_Lean_Expr_0__Lean_intSubFn___closed__0, &l___private_Lean_Expr_0__Lean_intSubFn___closed__0_once, _init_l___private_Lean_Expr_0__Lean_intSubFn___closed__0);
return v___x_6845_;
}
}
static lean_object* _init_l___private_Lean_Expr_0__Lean_intMulFn___closed__0(void){
_start:
{
lean_object* v___x_6846_; lean_object* v___x_6847_; lean_object* v___x_6848_; lean_object* v___x_6849_; 
v___x_6846_ = l_Lean_Int_mkInstHMul;
v___x_6847_ = l_Lean_Int_mkType;
v___x_6848_ = lean_obj_once(&l___private_Lean_Expr_0__Lean_natMulFn___closed__3, &l___private_Lean_Expr_0__Lean_natMulFn___closed__3_once, _init_l___private_Lean_Expr_0__Lean_natMulFn___closed__3);
v___x_6849_ = l_Lean_mkApp4(v___x_6848_, v___x_6847_, v___x_6847_, v___x_6847_, v___x_6846_);
return v___x_6849_;
}
}
static lean_object* _init_l___private_Lean_Expr_0__Lean_intMulFn(void){
_start:
{
lean_object* v___x_6850_; 
v___x_6850_ = lean_obj_once(&l___private_Lean_Expr_0__Lean_intMulFn___closed__0, &l___private_Lean_Expr_0__Lean_intMulFn___closed__0_once, _init_l___private_Lean_Expr_0__Lean_intMulFn___closed__0);
return v___x_6850_;
}
}
static lean_object* _init_l___private_Lean_Expr_0__Lean_intDivFn___closed__0(void){
_start:
{
lean_object* v___x_6851_; lean_object* v___x_6852_; lean_object* v___x_6853_; lean_object* v___x_6854_; 
v___x_6851_ = l_Lean_Int_mkInstHDiv;
v___x_6852_ = l_Lean_Int_mkType;
v___x_6853_ = lean_obj_once(&l_Lean_mkNatDiv___closed__3, &l_Lean_mkNatDiv___closed__3_once, _init_l_Lean_mkNatDiv___closed__3);
v___x_6854_ = l_Lean_mkApp4(v___x_6853_, v___x_6852_, v___x_6852_, v___x_6852_, v___x_6851_);
return v___x_6854_;
}
}
static lean_object* _init_l___private_Lean_Expr_0__Lean_intDivFn(void){
_start:
{
lean_object* v___x_6855_; 
v___x_6855_ = lean_obj_once(&l___private_Lean_Expr_0__Lean_intDivFn___closed__0, &l___private_Lean_Expr_0__Lean_intDivFn___closed__0_once, _init_l___private_Lean_Expr_0__Lean_intDivFn___closed__0);
return v___x_6855_;
}
}
static lean_object* _init_l___private_Lean_Expr_0__Lean_intModFn___closed__0(void){
_start:
{
lean_object* v___x_6856_; lean_object* v___x_6857_; lean_object* v___x_6858_; lean_object* v___x_6859_; 
v___x_6856_ = l_Lean_Int_mkInstHMod;
v___x_6857_ = l_Lean_Int_mkType;
v___x_6858_ = lean_obj_once(&l_Lean_mkNatMod___closed__3, &l_Lean_mkNatMod___closed__3_once, _init_l_Lean_mkNatMod___closed__3);
v___x_6859_ = l_Lean_mkApp4(v___x_6858_, v___x_6857_, v___x_6857_, v___x_6857_, v___x_6856_);
return v___x_6859_;
}
}
static lean_object* _init_l___private_Lean_Expr_0__Lean_intModFn(void){
_start:
{
lean_object* v___x_6860_; 
v___x_6860_ = lean_obj_once(&l___private_Lean_Expr_0__Lean_intModFn___closed__0, &l___private_Lean_Expr_0__Lean_intModFn___closed__0_once, _init_l___private_Lean_Expr_0__Lean_intModFn___closed__0);
return v___x_6860_;
}
}
static lean_object* _init_l___private_Lean_Expr_0__Lean_intPowNatFn___closed__0(void){
_start:
{
lean_object* v___x_6861_; lean_object* v___x_6862_; lean_object* v___x_6863_; lean_object* v___x_6864_; lean_object* v___x_6865_; 
v___x_6861_ = l_Lean_Int_mkInstHPow;
v___x_6862_ = l_Lean_Nat_mkType;
v___x_6863_ = l_Lean_Int_mkType;
v___x_6864_ = lean_obj_once(&l___private_Lean_Expr_0__Lean_natPowFn___closed__3, &l___private_Lean_Expr_0__Lean_natPowFn___closed__3_once, _init_l___private_Lean_Expr_0__Lean_natPowFn___closed__3);
v___x_6865_ = l_Lean_mkApp4(v___x_6864_, v___x_6863_, v___x_6862_, v___x_6863_, v___x_6861_);
return v___x_6865_;
}
}
static lean_object* _init_l___private_Lean_Expr_0__Lean_intPowNatFn(void){
_start:
{
lean_object* v___x_6866_; 
v___x_6866_ = lean_obj_once(&l___private_Lean_Expr_0__Lean_intPowNatFn___closed__0, &l___private_Lean_Expr_0__Lean_intPowNatFn___closed__0_once, _init_l___private_Lean_Expr_0__Lean_intPowNatFn___closed__0);
return v___x_6866_;
}
}
static lean_object* _init_l___private_Lean_Expr_0__Lean_intNatCastFn___closed__3(void){
_start:
{
lean_object* v___x_6872_; lean_object* v___x_6873_; lean_object* v___x_6874_; 
v___x_6872_ = lean_obj_once(&l___private_Lean_Expr_0__Lean_natAddFn___closed__4, &l___private_Lean_Expr_0__Lean_natAddFn___closed__4_once, _init_l___private_Lean_Expr_0__Lean_natAddFn___closed__4);
v___x_6873_ = ((lean_object*)(l___private_Lean_Expr_0__Lean_intNatCastFn___closed__2));
v___x_6874_ = l_Lean_Expr_const___override(v___x_6873_, v___x_6872_);
return v___x_6874_;
}
}
static lean_object* _init_l___private_Lean_Expr_0__Lean_intNatCastFn___closed__4(void){
_start:
{
lean_object* v___x_6875_; lean_object* v___x_6876_; lean_object* v___x_6877_; lean_object* v___x_6878_; 
v___x_6875_ = l_Lean_Int_mkInstNatCast;
v___x_6876_ = l_Lean_Int_mkType;
v___x_6877_ = lean_obj_once(&l___private_Lean_Expr_0__Lean_intNatCastFn___closed__3, &l___private_Lean_Expr_0__Lean_intNatCastFn___closed__3_once, _init_l___private_Lean_Expr_0__Lean_intNatCastFn___closed__3);
v___x_6878_ = l_Lean_mkAppB(v___x_6877_, v___x_6876_, v___x_6875_);
return v___x_6878_;
}
}
static lean_object* _init_l___private_Lean_Expr_0__Lean_intNatCastFn(void){
_start:
{
lean_object* v___x_6879_; 
v___x_6879_ = lean_obj_once(&l___private_Lean_Expr_0__Lean_intNatCastFn___closed__4, &l___private_Lean_Expr_0__Lean_intNatCastFn___closed__4_once, _init_l___private_Lean_Expr_0__Lean_intNatCastFn___closed__4);
return v___x_6879_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkIntNeg(lean_object* v_a_6880_){
_start:
{
lean_object* v___x_6881_; lean_object* v___x_6882_; 
v___x_6881_ = l___private_Lean_Expr_0__Lean_intNegFn;
v___x_6882_ = l_Lean_Expr_app___override(v___x_6881_, v_a_6880_);
return v___x_6882_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkIntAdd(lean_object* v_a_6883_, lean_object* v_b_6884_){
_start:
{
lean_object* v___x_6885_; lean_object* v___x_6886_; 
v___x_6885_ = l___private_Lean_Expr_0__Lean_intAddFn;
v___x_6886_ = l_Lean_mkAppB(v___x_6885_, v_a_6883_, v_b_6884_);
return v___x_6886_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkIntSub(lean_object* v_a_6887_, lean_object* v_b_6888_){
_start:
{
lean_object* v___x_6889_; lean_object* v___x_6890_; 
v___x_6889_ = l___private_Lean_Expr_0__Lean_intSubFn;
v___x_6890_ = l_Lean_mkAppB(v___x_6889_, v_a_6887_, v_b_6888_);
return v___x_6890_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkIntMul(lean_object* v_a_6891_, lean_object* v_b_6892_){
_start:
{
lean_object* v___x_6893_; lean_object* v___x_6894_; 
v___x_6893_ = l___private_Lean_Expr_0__Lean_intMulFn;
v___x_6894_ = l_Lean_mkAppB(v___x_6893_, v_a_6891_, v_b_6892_);
return v___x_6894_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkIntDiv(lean_object* v_a_6895_, lean_object* v_b_6896_){
_start:
{
lean_object* v___x_6897_; lean_object* v___x_6898_; 
v___x_6897_ = l___private_Lean_Expr_0__Lean_intDivFn;
v___x_6898_ = l_Lean_mkAppB(v___x_6897_, v_a_6895_, v_b_6896_);
return v___x_6898_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkIntMod(lean_object* v_a_6899_, lean_object* v_b_6900_){
_start:
{
lean_object* v___x_6901_; lean_object* v___x_6902_; 
v___x_6901_ = l___private_Lean_Expr_0__Lean_intModFn;
v___x_6902_ = l_Lean_mkAppB(v___x_6901_, v_a_6899_, v_b_6900_);
return v___x_6902_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkIntNatCast(lean_object* v_a_6903_){
_start:
{
lean_object* v___x_6904_; lean_object* v___x_6905_; 
v___x_6904_ = l___private_Lean_Expr_0__Lean_intNatCastFn;
v___x_6905_ = l_Lean_Expr_app___override(v___x_6904_, v_a_6903_);
return v___x_6905_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkIntPowNat(lean_object* v_a_6906_, lean_object* v_b_6907_){
_start:
{
lean_object* v___x_6908_; lean_object* v___x_6909_; 
v___x_6908_ = l___private_Lean_Expr_0__Lean_intPowNatFn;
v___x_6909_ = l_Lean_mkAppB(v___x_6908_, v_a_6906_, v_b_6907_);
return v___x_6909_;
}
}
static lean_object* _init_l___private_Lean_Expr_0__Lean_intLEPred___closed__0(void){
_start:
{
lean_object* v___x_6910_; lean_object* v___x_6911_; lean_object* v___x_6912_; lean_object* v___x_6913_; 
v___x_6910_ = l_Lean_Int_mkInstLE;
v___x_6911_ = l_Lean_Int_mkType;
v___x_6912_ = lean_obj_once(&l___private_Lean_Expr_0__Lean_natLEPred___closed__3, &l___private_Lean_Expr_0__Lean_natLEPred___closed__3_once, _init_l___private_Lean_Expr_0__Lean_natLEPred___closed__3);
v___x_6913_ = l_Lean_mkAppB(v___x_6912_, v___x_6911_, v___x_6910_);
return v___x_6913_;
}
}
static lean_object* _init_l___private_Lean_Expr_0__Lean_intLEPred(void){
_start:
{
lean_object* v___x_6914_; 
v___x_6914_ = lean_obj_once(&l___private_Lean_Expr_0__Lean_intLEPred___closed__0, &l___private_Lean_Expr_0__Lean_intLEPred___closed__0_once, _init_l___private_Lean_Expr_0__Lean_intLEPred___closed__0);
return v___x_6914_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkIntLE(lean_object* v_a_6915_, lean_object* v_b_6916_){
_start:
{
lean_object* v___x_6917_; lean_object* v___x_6918_; 
v___x_6917_ = l___private_Lean_Expr_0__Lean_intLEPred;
v___x_6918_ = l_Lean_mkAppB(v___x_6917_, v_a_6915_, v_b_6916_);
return v___x_6918_;
}
}
static lean_object* _init_l___private_Lean_Expr_0__Lean_intLTPred___closed__3(void){
_start:
{
lean_object* v___x_6924_; lean_object* v___x_6925_; lean_object* v___x_6926_; 
v___x_6924_ = lean_obj_once(&l___private_Lean_Expr_0__Lean_natAddFn___closed__4, &l___private_Lean_Expr_0__Lean_natAddFn___closed__4_once, _init_l___private_Lean_Expr_0__Lean_natAddFn___closed__4);
v___x_6925_ = ((lean_object*)(l___private_Lean_Expr_0__Lean_intLTPred___closed__2));
v___x_6926_ = l_Lean_Expr_const___override(v___x_6925_, v___x_6924_);
return v___x_6926_;
}
}
static lean_object* _init_l___private_Lean_Expr_0__Lean_intLTPred___closed__4(void){
_start:
{
lean_object* v___x_6927_; lean_object* v___x_6928_; lean_object* v___x_6929_; lean_object* v___x_6930_; 
v___x_6927_ = l_Lean_Int_mkInstLT;
v___x_6928_ = l_Lean_Int_mkType;
v___x_6929_ = lean_obj_once(&l___private_Lean_Expr_0__Lean_intLTPred___closed__3, &l___private_Lean_Expr_0__Lean_intLTPred___closed__3_once, _init_l___private_Lean_Expr_0__Lean_intLTPred___closed__3);
v___x_6930_ = l_Lean_mkAppB(v___x_6929_, v___x_6928_, v___x_6927_);
return v___x_6930_;
}
}
static lean_object* _init_l___private_Lean_Expr_0__Lean_intLTPred(void){
_start:
{
lean_object* v___x_6931_; 
v___x_6931_ = lean_obj_once(&l___private_Lean_Expr_0__Lean_intLTPred___closed__4, &l___private_Lean_Expr_0__Lean_intLTPred___closed__4_once, _init_l___private_Lean_Expr_0__Lean_intLTPred___closed__4);
return v___x_6931_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkIntLT(lean_object* v_a_6932_, lean_object* v_b_6933_){
_start:
{
lean_object* v___x_6934_; lean_object* v___x_6935_; 
v___x_6934_ = l___private_Lean_Expr_0__Lean_intLTPred;
v___x_6935_ = l_Lean_mkAppB(v___x_6934_, v_a_6932_, v_b_6933_);
return v___x_6935_;
}
}
static lean_object* _init_l___private_Lean_Expr_0__Lean_intEqPred___closed__0(void){
_start:
{
lean_object* v___x_6936_; lean_object* v___x_6937_; lean_object* v___x_6938_; 
v___x_6936_ = l_Lean_Int_mkType;
v___x_6937_ = lean_obj_once(&l___private_Lean_Expr_0__Lean_natEqPred___closed__2, &l___private_Lean_Expr_0__Lean_natEqPred___closed__2_once, _init_l___private_Lean_Expr_0__Lean_natEqPred___closed__2);
v___x_6938_ = l_Lean_Expr_app___override(v___x_6937_, v___x_6936_);
return v___x_6938_;
}
}
static lean_object* _init_l___private_Lean_Expr_0__Lean_intEqPred(void){
_start:
{
lean_object* v___x_6939_; 
v___x_6939_ = lean_obj_once(&l___private_Lean_Expr_0__Lean_intEqPred___closed__0, &l___private_Lean_Expr_0__Lean_intEqPred___closed__0_once, _init_l___private_Lean_Expr_0__Lean_intEqPred___closed__0);
return v___x_6939_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkIntEq(lean_object* v_a_6940_, lean_object* v_b_6941_){
_start:
{
lean_object* v___x_6942_; lean_object* v___x_6943_; 
v___x_6942_ = l___private_Lean_Expr_0__Lean_intEqPred;
v___x_6943_ = l_Lean_mkAppB(v___x_6942_, v_a_6940_, v_b_6941_);
return v___x_6943_;
}
}
static lean_object* _init_l_Lean_mkIntDvd___closed__3(void){
_start:
{
lean_object* v___x_6949_; lean_object* v___x_6950_; lean_object* v___x_6951_; 
v___x_6949_ = lean_obj_once(&l___private_Lean_Expr_0__Lean_natAddFn___closed__4, &l___private_Lean_Expr_0__Lean_natAddFn___closed__4_once, _init_l___private_Lean_Expr_0__Lean_natAddFn___closed__4);
v___x_6950_ = ((lean_object*)(l_Lean_mkIntDvd___closed__2));
v___x_6951_ = l_Lean_Expr_const___override(v___x_6950_, v___x_6949_);
return v___x_6951_;
}
}
static lean_object* _init_l_Lean_mkIntDvd___closed__6(void){
_start:
{
lean_object* v___x_6956_; lean_object* v___x_6957_; lean_object* v___x_6958_; 
v___x_6956_ = lean_box(0);
v___x_6957_ = ((lean_object*)(l_Lean_mkIntDvd___closed__5));
v___x_6958_ = l_Lean_Expr_const___override(v___x_6957_, v___x_6956_);
return v___x_6958_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkIntDvd(lean_object* v_a_6959_, lean_object* v_b_6960_){
_start:
{
lean_object* v___x_6961_; lean_object* v___x_6962_; lean_object* v___x_6963_; lean_object* v___x_6964_; 
v___x_6961_ = lean_obj_once(&l_Lean_mkIntDvd___closed__3, &l_Lean_mkIntDvd___closed__3_once, _init_l_Lean_mkIntDvd___closed__3);
v___x_6962_ = l_Lean_Int_mkType;
v___x_6963_ = lean_obj_once(&l_Lean_mkIntDvd___closed__6, &l_Lean_mkIntDvd___closed__6_once, _init_l_Lean_mkIntDvd___closed__6);
v___x_6964_ = l_Lean_mkApp4(v___x_6961_, v___x_6962_, v___x_6963_, v_a_6959_, v_b_6960_);
return v___x_6964_;
}
}
static lean_object* _init_l_Lean_mkIntLit___closed__2(void){
_start:
{
lean_object* v___x_6968_; lean_object* v___x_6969_; lean_object* v___x_6970_; 
v___x_6968_ = lean_box(0);
v___x_6969_ = ((lean_object*)(l_Lean_mkIntLit___closed__1));
v___x_6970_ = l_Lean_Expr_const___override(v___x_6969_, v___x_6968_);
return v___x_6970_;
}
}
static lean_object* _init_l_Lean_mkIntLit___closed__3(void){
_start:
{
lean_object* v___x_6971_; lean_object* v___x_6972_; 
v___x_6971_ = lean_unsigned_to_nat(0u);
v___x_6972_ = lean_nat_to_int(v___x_6971_);
return v___x_6972_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkIntLit(lean_object* v_n_6973_){
_start:
{
lean_object* v___x_6974_; lean_object* v_r_6975_; lean_object* v___x_6976_; lean_object* v___x_6977_; lean_object* v___x_6978_; lean_object* v___x_6979_; lean_object* v_r_6980_; lean_object* v___x_6981_; uint8_t v___x_6982_; 
v___x_6974_ = lean_nat_abs(v_n_6973_);
v_r_6975_ = l_Lean_mkRawNatLit(v___x_6974_);
v___x_6976_ = lean_obj_once(&l_Lean_mkNatLitCore___closed__4, &l_Lean_mkNatLitCore___closed__4_once, _init_l_Lean_mkNatLitCore___closed__4);
v___x_6977_ = l_Lean_Int_mkType;
v___x_6978_ = lean_obj_once(&l_Lean_mkIntLit___closed__2, &l_Lean_mkIntLit___closed__2_once, _init_l_Lean_mkIntLit___closed__2);
lean_inc_ref(v_r_6975_);
v___x_6979_ = l_Lean_Expr_app___override(v___x_6978_, v_r_6975_);
v_r_6980_ = l_Lean_mkApp3(v___x_6976_, v___x_6977_, v_r_6975_, v___x_6979_);
v___x_6981_ = lean_obj_once(&l_Lean_mkIntLit___closed__3, &l_Lean_mkIntLit___closed__3_once, _init_l_Lean_mkIntLit___closed__3);
v___x_6982_ = lean_int_dec_lt(v_n_6973_, v___x_6981_);
if (v___x_6982_ == 0)
{
return v_r_6980_;
}
else
{
lean_object* v___x_6983_; 
v___x_6983_ = l_Lean_mkIntNeg(v_r_6980_);
return v___x_6983_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_mkIntLit___boxed(lean_object* v_n_6984_){
_start:
{
lean_object* v_res_6985_; 
v_res_6985_ = l_Lean_mkIntLit(v_n_6984_);
lean_dec(v_n_6984_);
return v_res_6985_;
}
}
static lean_object* _init_l_Lean_reflBoolTrue___closed__2(void){
_start:
{
lean_object* v___x_6990_; lean_object* v___x_6991_; 
v___x_6990_ = lean_box(0);
v___x_6991_ = l_Lean_Level_succ___override(v___x_6990_);
return v___x_6991_;
}
}
static lean_object* _init_l_Lean_reflBoolTrue___closed__3(void){
_start:
{
lean_object* v___x_6992_; lean_object* v___x_6993_; lean_object* v___x_6994_; 
v___x_6992_ = lean_box(0);
v___x_6993_ = lean_obj_once(&l_Lean_reflBoolTrue___closed__2, &l_Lean_reflBoolTrue___closed__2_once, _init_l_Lean_reflBoolTrue___closed__2);
v___x_6994_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_6994_, 0, v___x_6993_);
lean_ctor_set(v___x_6994_, 1, v___x_6992_);
return v___x_6994_;
}
}
static lean_object* _init_l_Lean_reflBoolTrue___closed__4(void){
_start:
{
lean_object* v___x_6995_; lean_object* v___x_6996_; lean_object* v___x_6997_; 
v___x_6995_ = lean_obj_once(&l_Lean_reflBoolTrue___closed__3, &l_Lean_reflBoolTrue___closed__3_once, _init_l_Lean_reflBoolTrue___closed__3);
v___x_6996_ = ((lean_object*)(l_Lean_reflBoolTrue___closed__1));
v___x_6997_ = l_Lean_Expr_const___override(v___x_6996_, v___x_6995_);
return v___x_6997_;
}
}
static lean_object* _init_l_Lean_reflBoolTrue___closed__6(void){
_start:
{
lean_object* v___x_7000_; lean_object* v___x_7001_; lean_object* v___x_7002_; 
v___x_7000_ = lean_box(0);
v___x_7001_ = ((lean_object*)(l_Lean_reflBoolTrue___closed__5));
v___x_7002_ = l_Lean_Expr_const___override(v___x_7001_, v___x_7000_);
return v___x_7002_;
}
}
static lean_object* _init_l_Lean_reflBoolTrue___closed__7(void){
_start:
{
lean_object* v___x_7003_; lean_object* v___x_7004_; lean_object* v___x_7005_; 
v___x_7003_ = lean_box(0);
v___x_7004_ = ((lean_object*)(l_Lean_Expr_isBoolTrue___closed__0));
v___x_7005_ = l_Lean_Expr_const___override(v___x_7004_, v___x_7003_);
return v___x_7005_;
}
}
static lean_object* _init_l_Lean_reflBoolTrue___closed__8(void){
_start:
{
lean_object* v___x_7006_; lean_object* v___x_7007_; lean_object* v___x_7008_; lean_object* v___x_7009_; 
v___x_7006_ = lean_obj_once(&l_Lean_reflBoolTrue___closed__7, &l_Lean_reflBoolTrue___closed__7_once, _init_l_Lean_reflBoolTrue___closed__7);
v___x_7007_ = lean_obj_once(&l_Lean_reflBoolTrue___closed__6, &l_Lean_reflBoolTrue___closed__6_once, _init_l_Lean_reflBoolTrue___closed__6);
v___x_7008_ = lean_obj_once(&l_Lean_reflBoolTrue___closed__4, &l_Lean_reflBoolTrue___closed__4_once, _init_l_Lean_reflBoolTrue___closed__4);
v___x_7009_ = l_Lean_mkAppB(v___x_7008_, v___x_7007_, v___x_7006_);
return v___x_7009_;
}
}
static lean_object* _init_l_Lean_reflBoolTrue(void){
_start:
{
lean_object* v___x_7010_; 
v___x_7010_ = lean_obj_once(&l_Lean_reflBoolTrue___closed__8, &l_Lean_reflBoolTrue___closed__8_once, _init_l_Lean_reflBoolTrue___closed__8);
return v___x_7010_;
}
}
static lean_object* _init_l_Lean_reflBoolFalse___closed__0(void){
_start:
{
lean_object* v___x_7011_; lean_object* v___x_7012_; lean_object* v___x_7013_; 
v___x_7011_ = lean_box(0);
v___x_7012_ = ((lean_object*)(l_Lean_Expr_isBoolFalse___closed__2));
v___x_7013_ = l_Lean_Expr_const___override(v___x_7012_, v___x_7011_);
return v___x_7013_;
}
}
static lean_object* _init_l_Lean_reflBoolFalse___closed__1(void){
_start:
{
lean_object* v___x_7014_; lean_object* v___x_7015_; lean_object* v___x_7016_; lean_object* v___x_7017_; 
v___x_7014_ = lean_obj_once(&l_Lean_reflBoolFalse___closed__0, &l_Lean_reflBoolFalse___closed__0_once, _init_l_Lean_reflBoolFalse___closed__0);
v___x_7015_ = lean_obj_once(&l_Lean_reflBoolTrue___closed__6, &l_Lean_reflBoolTrue___closed__6_once, _init_l_Lean_reflBoolTrue___closed__6);
v___x_7016_ = lean_obj_once(&l_Lean_reflBoolTrue___closed__4, &l_Lean_reflBoolTrue___closed__4_once, _init_l_Lean_reflBoolTrue___closed__4);
v___x_7017_ = l_Lean_mkAppB(v___x_7016_, v___x_7015_, v___x_7014_);
return v___x_7017_;
}
}
static lean_object* _init_l_Lean_reflBoolFalse(void){
_start:
{
lean_object* v___x_7018_; 
v___x_7018_ = lean_obj_once(&l_Lean_reflBoolFalse___closed__1, &l_Lean_reflBoolFalse___closed__1_once, _init_l_Lean_reflBoolFalse___closed__1);
return v___x_7018_;
}
}
static lean_object* _init_l_Lean_eagerReflBoolTrue___closed__2(void){
_start:
{
lean_object* v___x_7022_; lean_object* v___x_7023_; lean_object* v___x_7024_; 
v___x_7022_ = lean_obj_once(&l___private_Lean_Expr_0__Lean_natAddFn___closed__4, &l___private_Lean_Expr_0__Lean_natAddFn___closed__4_once, _init_l___private_Lean_Expr_0__Lean_natAddFn___closed__4);
v___x_7023_ = ((lean_object*)(l_Lean_eagerReflBoolTrue___closed__1));
v___x_7024_ = l_Lean_Expr_const___override(v___x_7023_, v___x_7022_);
return v___x_7024_;
}
}
static lean_object* _init_l_Lean_eagerReflBoolTrue___closed__3(void){
_start:
{
lean_object* v___x_7025_; lean_object* v___x_7026_; lean_object* v___x_7027_; lean_object* v___x_7028_; 
v___x_7025_ = lean_obj_once(&l_Lean_reflBoolTrue___closed__7, &l_Lean_reflBoolTrue___closed__7_once, _init_l_Lean_reflBoolTrue___closed__7);
v___x_7026_ = lean_obj_once(&l_Lean_reflBoolTrue___closed__6, &l_Lean_reflBoolTrue___closed__6_once, _init_l_Lean_reflBoolTrue___closed__6);
v___x_7027_ = lean_obj_once(&l___private_Lean_Expr_0__Lean_natEqPred___closed__2, &l___private_Lean_Expr_0__Lean_natEqPred___closed__2_once, _init_l___private_Lean_Expr_0__Lean_natEqPred___closed__2);
v___x_7028_ = l_Lean_mkApp3(v___x_7027_, v___x_7026_, v___x_7025_, v___x_7025_);
return v___x_7028_;
}
}
static lean_object* _init_l_Lean_eagerReflBoolTrue___closed__4(void){
_start:
{
lean_object* v___x_7029_; lean_object* v___x_7030_; lean_object* v___x_7031_; lean_object* v___x_7032_; 
v___x_7029_ = l_Lean_reflBoolTrue;
v___x_7030_ = lean_obj_once(&l_Lean_eagerReflBoolTrue___closed__3, &l_Lean_eagerReflBoolTrue___closed__3_once, _init_l_Lean_eagerReflBoolTrue___closed__3);
v___x_7031_ = lean_obj_once(&l_Lean_eagerReflBoolTrue___closed__2, &l_Lean_eagerReflBoolTrue___closed__2_once, _init_l_Lean_eagerReflBoolTrue___closed__2);
v___x_7032_ = l_Lean_mkAppB(v___x_7031_, v___x_7030_, v___x_7029_);
return v___x_7032_;
}
}
static lean_object* _init_l_Lean_eagerReflBoolTrue(void){
_start:
{
lean_object* v___x_7033_; 
v___x_7033_ = lean_obj_once(&l_Lean_eagerReflBoolTrue___closed__4, &l_Lean_eagerReflBoolTrue___closed__4_once, _init_l_Lean_eagerReflBoolTrue___closed__4);
return v___x_7033_;
}
}
static lean_object* _init_l_Lean_eagerReflBoolFalse___closed__0(void){
_start:
{
lean_object* v___x_7034_; lean_object* v___x_7035_; lean_object* v___x_7036_; lean_object* v___x_7037_; 
v___x_7034_ = lean_obj_once(&l_Lean_reflBoolFalse___closed__0, &l_Lean_reflBoolFalse___closed__0_once, _init_l_Lean_reflBoolFalse___closed__0);
v___x_7035_ = lean_obj_once(&l_Lean_reflBoolTrue___closed__6, &l_Lean_reflBoolTrue___closed__6_once, _init_l_Lean_reflBoolTrue___closed__6);
v___x_7036_ = lean_obj_once(&l___private_Lean_Expr_0__Lean_natEqPred___closed__2, &l___private_Lean_Expr_0__Lean_natEqPred___closed__2_once, _init_l___private_Lean_Expr_0__Lean_natEqPred___closed__2);
v___x_7037_ = l_Lean_mkApp3(v___x_7036_, v___x_7035_, v___x_7034_, v___x_7034_);
return v___x_7037_;
}
}
static lean_object* _init_l_Lean_eagerReflBoolFalse___closed__1(void){
_start:
{
lean_object* v___x_7038_; lean_object* v___x_7039_; lean_object* v___x_7040_; lean_object* v___x_7041_; 
v___x_7038_ = l_Lean_reflBoolFalse;
v___x_7039_ = lean_obj_once(&l_Lean_eagerReflBoolFalse___closed__0, &l_Lean_eagerReflBoolFalse___closed__0_once, _init_l_Lean_eagerReflBoolFalse___closed__0);
v___x_7040_ = lean_obj_once(&l_Lean_eagerReflBoolTrue___closed__2, &l_Lean_eagerReflBoolTrue___closed__2_once, _init_l_Lean_eagerReflBoolTrue___closed__2);
v___x_7041_ = l_Lean_mkAppB(v___x_7040_, v___x_7039_, v___x_7038_);
return v___x_7041_;
}
}
static lean_object* _init_l_Lean_eagerReflBoolFalse(void){
_start:
{
lean_object* v___x_7042_; 
v___x_7042_ = lean_obj_once(&l_Lean_eagerReflBoolFalse___closed__1, &l_Lean_eagerReflBoolFalse___closed__1_once, _init_l_Lean_eagerReflBoolFalse___closed__1);
return v___x_7042_;
}
}
static lean_object* _init_l_Lean_Expr_replaceFn___closed__2(void){
_start:
{
lean_object* v___x_7045_; lean_object* v___x_7046_; lean_object* v___x_7047_; lean_object* v___x_7048_; lean_object* v___x_7049_; lean_object* v___x_7050_; 
v___x_7045_ = ((lean_object*)(l_Lean_Expr_replaceFn___closed__1));
v___x_7046_ = lean_unsigned_to_nat(9u);
v___x_7047_ = lean_unsigned_to_nat(2537u);
v___x_7048_ = ((lean_object*)(l_Lean_Expr_replaceFn___closed__0));
v___x_7049_ = ((lean_object*)(l_Lean_Expr_appFn_x21___closed__0));
v___x_7050_ = l_mkPanicMessageWithDecl(v___x_7049_, v___x_7048_, v___x_7047_, v___x_7046_, v___x_7045_);
return v___x_7050_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_replaceFn(lean_object* v_e_7051_, lean_object* v_declName_7052_){
_start:
{
switch(lean_obj_tag(v_e_7051_))
{
case 5:
{
lean_object* v_fn_7053_; lean_object* v_arg_7054_; lean_object* v___x_7055_; lean_object* v___x_7056_; 
v_fn_7053_ = lean_ctor_get(v_e_7051_, 0);
lean_inc_ref(v_fn_7053_);
v_arg_7054_ = lean_ctor_get(v_e_7051_, 1);
lean_inc_ref(v_arg_7054_);
lean_dec_ref_known(v_e_7051_, 2);
v___x_7055_ = l_Lean_Expr_replaceFn(v_fn_7053_, v_declName_7052_);
v___x_7056_ = l_Lean_Expr_app___override(v___x_7055_, v_arg_7054_);
return v___x_7056_;
}
case 4:
{
lean_object* v_us_7057_; lean_object* v___x_7058_; 
v_us_7057_ = lean_ctor_get(v_e_7051_, 1);
lean_inc(v_us_7057_);
lean_dec_ref_known(v_e_7051_, 2);
v___x_7058_ = l_Lean_Expr_const___override(v_declName_7052_, v_us_7057_);
return v___x_7058_;
}
default: 
{
lean_object* v___x_7059_; lean_object* v___x_7060_; 
lean_dec(v_declName_7052_);
lean_dec_ref(v_e_7051_);
v___x_7059_ = lean_obj_once(&l_Lean_Expr_replaceFn___closed__2, &l_Lean_Expr_replaceFn___closed__2_once, _init_l_Lean_Expr_replaceFn___closed__2);
v___x_7060_ = l_panic___at___00Lean_Expr_appFn_x21_spec__0(v___x_7059_);
return v___x_7060_;
}
}
}
}
lean_object* runtime_initialize_Init_Data_Hashable(uint8_t builtin);
lean_object* runtime_initialize_Init_System_IO(uint8_t builtin);
lean_object* runtime_initialize_Lean_Data_LBool(uint8_t builtin);
lean_object* runtime_initialize_Lean_Level(uint8_t builtin);
lean_object* runtime_initialize_Init_Omega(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Expr(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_Data_Hashable(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_System_IO(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_LBool(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Level(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_instLTLiteral = _init_l_Lean_instLTLiteral();
lean_mark_persistent(l_Lean_instLTLiteral);
l_Lean_instInhabitedBinderInfo_default = _init_l_Lean_instInhabitedBinderInfo_default();
l_Lean_instInhabitedBinderInfo = _init_l_Lean_instInhabitedBinderInfo();
l_Lean_MData_empty = _init_l_Lean_MData_empty();
lean_mark_persistent(l_Lean_MData_empty);
l_Lean_instInhabitedData__1___aux__1 = _init_l_Lean_instInhabitedData__1___aux__1();
l_Lean_instInhabitedData__1 = _init_l_Lean_instInhabitedData__1();
l_Lean_instInhabitedFVarId_default = _init_l_Lean_instInhabitedFVarId_default();
lean_mark_persistent(l_Lean_instInhabitedFVarId_default);
l_Lean_instInhabitedFVarId = _init_l_Lean_instInhabitedFVarId();
lean_mark_persistent(l_Lean_instInhabitedFVarId);
l_Lean_instInhabitedFVarIdSet___aux__1 = _init_l_Lean_instInhabitedFVarIdSet___aux__1();
lean_mark_persistent(l_Lean_instInhabitedFVarIdSet___aux__1);
l_Lean_instInhabitedFVarIdSet = _init_l_Lean_instInhabitedFVarIdSet();
lean_mark_persistent(l_Lean_instInhabitedFVarIdSet);
l_Lean_instEmptyCollectionFVarIdSet___aux__1 = _init_l_Lean_instEmptyCollectionFVarIdSet___aux__1();
lean_mark_persistent(l_Lean_instEmptyCollectionFVarIdSet___aux__1);
l_Lean_instEmptyCollectionFVarIdSet = _init_l_Lean_instEmptyCollectionFVarIdSet();
lean_mark_persistent(l_Lean_instEmptyCollectionFVarIdSet);
l_Lean_instInhabitedFVarIdHashSet___aux__1 = _init_l_Lean_instInhabitedFVarIdHashSet___aux__1();
lean_mark_persistent(l_Lean_instInhabitedFVarIdHashSet___aux__1);
l_Lean_instInhabitedFVarIdHashSet = _init_l_Lean_instInhabitedFVarIdHashSet();
lean_mark_persistent(l_Lean_instInhabitedFVarIdHashSet);
l_Lean_instEmptyCollectionFVarIdHashSet___aux__1 = _init_l_Lean_instEmptyCollectionFVarIdHashSet___aux__1();
lean_mark_persistent(l_Lean_instEmptyCollectionFVarIdHashSet___aux__1);
l_Lean_instEmptyCollectionFVarIdHashSet = _init_l_Lean_instEmptyCollectionFVarIdHashSet();
lean_mark_persistent(l_Lean_instEmptyCollectionFVarIdHashSet);
l_Lean_instInhabitedMVarId_default = _init_l_Lean_instInhabitedMVarId_default();
lean_mark_persistent(l_Lean_instInhabitedMVarId_default);
l_Lean_instInhabitedMVarId = _init_l_Lean_instInhabitedMVarId();
lean_mark_persistent(l_Lean_instInhabitedMVarId);
l_Lean_instInhabitedMVarIdSet___aux__1 = _init_l_Lean_instInhabitedMVarIdSet___aux__1();
lean_mark_persistent(l_Lean_instInhabitedMVarIdSet___aux__1);
l_Lean_instInhabitedMVarIdSet = _init_l_Lean_instInhabitedMVarIdSet();
lean_mark_persistent(l_Lean_instInhabitedMVarIdSet);
l_Lean_instEmptyCollectionMVarIdSet___aux__1 = _init_l_Lean_instEmptyCollectionMVarIdSet___aux__1();
lean_mark_persistent(l_Lean_instEmptyCollectionMVarIdSet___aux__1);
l_Lean_instEmptyCollectionMVarIdSet = _init_l_Lean_instEmptyCollectionMVarIdSet();
lean_mark_persistent(l_Lean_instEmptyCollectionMVarIdSet);
l_Lean_instInhabitedExpr = _init_l_Lean_instInhabitedExpr();
lean_mark_persistent(l_Lean_instInhabitedExpr);
l_Lean_instInhabitedExprStructEq_default = _init_l_Lean_instInhabitedExprStructEq_default();
lean_mark_persistent(l_Lean_instInhabitedExprStructEq_default);
l_Lean_instInhabitedExprStructEq = _init_l_Lean_instInhabitedExprStructEq();
lean_mark_persistent(l_Lean_instInhabitedExprStructEq);
l_Lean_Nat_mkType = _init_l_Lean_Nat_mkType();
lean_mark_persistent(l_Lean_Nat_mkType);
l_Lean_Nat_mkInstAdd = _init_l_Lean_Nat_mkInstAdd();
lean_mark_persistent(l_Lean_Nat_mkInstAdd);
l_Lean_Nat_mkInstHAdd = _init_l_Lean_Nat_mkInstHAdd();
lean_mark_persistent(l_Lean_Nat_mkInstHAdd);
l_Lean_Nat_mkInstSub = _init_l_Lean_Nat_mkInstSub();
lean_mark_persistent(l_Lean_Nat_mkInstSub);
l_Lean_Nat_mkInstHSub = _init_l_Lean_Nat_mkInstHSub();
lean_mark_persistent(l_Lean_Nat_mkInstHSub);
l_Lean_Nat_mkInstMul = _init_l_Lean_Nat_mkInstMul();
lean_mark_persistent(l_Lean_Nat_mkInstMul);
l_Lean_Nat_mkInstHMul = _init_l_Lean_Nat_mkInstHMul();
lean_mark_persistent(l_Lean_Nat_mkInstHMul);
l_Lean_Nat_mkInstDiv = _init_l_Lean_Nat_mkInstDiv();
lean_mark_persistent(l_Lean_Nat_mkInstDiv);
l_Lean_Nat_mkInstHDiv = _init_l_Lean_Nat_mkInstHDiv();
lean_mark_persistent(l_Lean_Nat_mkInstHDiv);
l_Lean_Nat_mkInstMod = _init_l_Lean_Nat_mkInstMod();
lean_mark_persistent(l_Lean_Nat_mkInstMod);
l_Lean_Nat_mkInstHMod = _init_l_Lean_Nat_mkInstHMod();
lean_mark_persistent(l_Lean_Nat_mkInstHMod);
l_Lean_Nat_mkInstNatPow = _init_l_Lean_Nat_mkInstNatPow();
lean_mark_persistent(l_Lean_Nat_mkInstNatPow);
l_Lean_Nat_mkInstPow = _init_l_Lean_Nat_mkInstPow();
lean_mark_persistent(l_Lean_Nat_mkInstPow);
l_Lean_Nat_mkInstHPow = _init_l_Lean_Nat_mkInstHPow();
lean_mark_persistent(l_Lean_Nat_mkInstHPow);
l_Lean_Nat_mkInstLT = _init_l_Lean_Nat_mkInstLT();
lean_mark_persistent(l_Lean_Nat_mkInstLT);
l_Lean_Nat_mkInstLE = _init_l_Lean_Nat_mkInstLE();
lean_mark_persistent(l_Lean_Nat_mkInstLE);
l___private_Lean_Expr_0__Lean_natAddFn = _init_l___private_Lean_Expr_0__Lean_natAddFn();
lean_mark_persistent(l___private_Lean_Expr_0__Lean_natAddFn);
l___private_Lean_Expr_0__Lean_natSubFn = _init_l___private_Lean_Expr_0__Lean_natSubFn();
lean_mark_persistent(l___private_Lean_Expr_0__Lean_natSubFn);
l___private_Lean_Expr_0__Lean_natMulFn = _init_l___private_Lean_Expr_0__Lean_natMulFn();
lean_mark_persistent(l___private_Lean_Expr_0__Lean_natMulFn);
l___private_Lean_Expr_0__Lean_natPowFn = _init_l___private_Lean_Expr_0__Lean_natPowFn();
lean_mark_persistent(l___private_Lean_Expr_0__Lean_natPowFn);
l___private_Lean_Expr_0__Lean_natLEPred = _init_l___private_Lean_Expr_0__Lean_natLEPred();
lean_mark_persistent(l___private_Lean_Expr_0__Lean_natLEPred);
l___private_Lean_Expr_0__Lean_natEqPred = _init_l___private_Lean_Expr_0__Lean_natEqPred();
lean_mark_persistent(l___private_Lean_Expr_0__Lean_natEqPred);
l___private_Lean_Expr_0__Lean_propEq = _init_l___private_Lean_Expr_0__Lean_propEq();
lean_mark_persistent(l___private_Lean_Expr_0__Lean_propEq);
l_Lean_Int_mkType = _init_l_Lean_Int_mkType();
lean_mark_persistent(l_Lean_Int_mkType);
l_Lean_Int_mkInstNeg = _init_l_Lean_Int_mkInstNeg();
lean_mark_persistent(l_Lean_Int_mkInstNeg);
l_Lean_Int_mkInstAdd = _init_l_Lean_Int_mkInstAdd();
lean_mark_persistent(l_Lean_Int_mkInstAdd);
l_Lean_Int_mkInstHAdd = _init_l_Lean_Int_mkInstHAdd();
lean_mark_persistent(l_Lean_Int_mkInstHAdd);
l_Lean_Int_mkInstSub = _init_l_Lean_Int_mkInstSub();
lean_mark_persistent(l_Lean_Int_mkInstSub);
l_Lean_Int_mkInstHSub = _init_l_Lean_Int_mkInstHSub();
lean_mark_persistent(l_Lean_Int_mkInstHSub);
l_Lean_Int_mkInstMul = _init_l_Lean_Int_mkInstMul();
lean_mark_persistent(l_Lean_Int_mkInstMul);
l_Lean_Int_mkInstHMul = _init_l_Lean_Int_mkInstHMul();
lean_mark_persistent(l_Lean_Int_mkInstHMul);
l_Lean_Int_mkInstDiv = _init_l_Lean_Int_mkInstDiv();
lean_mark_persistent(l_Lean_Int_mkInstDiv);
l_Lean_Int_mkInstHDiv = _init_l_Lean_Int_mkInstHDiv();
lean_mark_persistent(l_Lean_Int_mkInstHDiv);
l_Lean_Int_mkInstMod = _init_l_Lean_Int_mkInstMod();
lean_mark_persistent(l_Lean_Int_mkInstMod);
l_Lean_Int_mkInstHMod = _init_l_Lean_Int_mkInstHMod();
lean_mark_persistent(l_Lean_Int_mkInstHMod);
l_Lean_Int_mkInstPow = _init_l_Lean_Int_mkInstPow();
lean_mark_persistent(l_Lean_Int_mkInstPow);
l_Lean_Int_mkInstPowNat = _init_l_Lean_Int_mkInstPowNat();
lean_mark_persistent(l_Lean_Int_mkInstPowNat);
l_Lean_Int_mkInstHPow = _init_l_Lean_Int_mkInstHPow();
lean_mark_persistent(l_Lean_Int_mkInstHPow);
l_Lean_Int_mkInstLT = _init_l_Lean_Int_mkInstLT();
lean_mark_persistent(l_Lean_Int_mkInstLT);
l_Lean_Int_mkInstLE = _init_l_Lean_Int_mkInstLE();
lean_mark_persistent(l_Lean_Int_mkInstLE);
l_Lean_Int_mkInstNatCast = _init_l_Lean_Int_mkInstNatCast();
lean_mark_persistent(l_Lean_Int_mkInstNatCast);
l___private_Lean_Expr_0__Lean_intNegFn = _init_l___private_Lean_Expr_0__Lean_intNegFn();
lean_mark_persistent(l___private_Lean_Expr_0__Lean_intNegFn);
l___private_Lean_Expr_0__Lean_intAddFn = _init_l___private_Lean_Expr_0__Lean_intAddFn();
lean_mark_persistent(l___private_Lean_Expr_0__Lean_intAddFn);
l___private_Lean_Expr_0__Lean_intSubFn = _init_l___private_Lean_Expr_0__Lean_intSubFn();
lean_mark_persistent(l___private_Lean_Expr_0__Lean_intSubFn);
l___private_Lean_Expr_0__Lean_intMulFn = _init_l___private_Lean_Expr_0__Lean_intMulFn();
lean_mark_persistent(l___private_Lean_Expr_0__Lean_intMulFn);
l___private_Lean_Expr_0__Lean_intDivFn = _init_l___private_Lean_Expr_0__Lean_intDivFn();
lean_mark_persistent(l___private_Lean_Expr_0__Lean_intDivFn);
l___private_Lean_Expr_0__Lean_intModFn = _init_l___private_Lean_Expr_0__Lean_intModFn();
lean_mark_persistent(l___private_Lean_Expr_0__Lean_intModFn);
l___private_Lean_Expr_0__Lean_intPowNatFn = _init_l___private_Lean_Expr_0__Lean_intPowNatFn();
lean_mark_persistent(l___private_Lean_Expr_0__Lean_intPowNatFn);
l___private_Lean_Expr_0__Lean_intNatCastFn = _init_l___private_Lean_Expr_0__Lean_intNatCastFn();
lean_mark_persistent(l___private_Lean_Expr_0__Lean_intNatCastFn);
l___private_Lean_Expr_0__Lean_intLEPred = _init_l___private_Lean_Expr_0__Lean_intLEPred();
lean_mark_persistent(l___private_Lean_Expr_0__Lean_intLEPred);
l___private_Lean_Expr_0__Lean_intLTPred = _init_l___private_Lean_Expr_0__Lean_intLTPred();
lean_mark_persistent(l___private_Lean_Expr_0__Lean_intLTPred);
l___private_Lean_Expr_0__Lean_intEqPred = _init_l___private_Lean_Expr_0__Lean_intEqPred();
lean_mark_persistent(l___private_Lean_Expr_0__Lean_intEqPred);
l_Lean_reflBoolTrue = _init_l_Lean_reflBoolTrue();
lean_mark_persistent(l_Lean_reflBoolTrue);
l_Lean_reflBoolFalse = _init_l_Lean_reflBoolFalse();
lean_mark_persistent(l_Lean_reflBoolFalse);
l_Lean_eagerReflBoolTrue = _init_l_Lean_eagerReflBoolTrue();
lean_mark_persistent(l_Lean_eagerReflBoolTrue);
l_Lean_eagerReflBoolFalse = _init_l_Lean_eagerReflBoolFalse();
lean_mark_persistent(l_Lean_eagerReflBoolFalse);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Expr(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Data_Hashable(uint8_t builtin);
lean_object* initialize_Init_System_IO(uint8_t builtin);
lean_object* initialize_Lean_Data_LBool(uint8_t builtin);
lean_object* initialize_Lean_Level(uint8_t builtin);
lean_object* initialize_Init_Omega(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Expr(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Data_Hashable(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_System_IO(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Data_LBool(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Level(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Expr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Expr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Expr(builtin);
}
#ifdef __cplusplus
}
#endif
