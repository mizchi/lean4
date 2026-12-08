// Lean compiler output
// Module: Lean.Compiler.LCNF.CoalesceBoundsChecks
// Imports: public import Lean.Compiler.LCNF.PassManager import Lean.Compiler.LCNF.InferType import Lean.Compiler.LCNF.Internalize import Lean.Compiler.LCNF.ElimDead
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
lean_object* lean_obj_tag_nat(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint64_t l_Lean_instHashableFVarId_hash(lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
uint8_t l_Lean_instBEqFVarId_beq(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_findLetValue_x3f___redArg(uint8_t, lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_findFunDecl_x3f___redArg(uint8_t, lean_object*, lean_object*);
uint64_t lean_uint64_mix_hash(uint64_t, uint64_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
uint8_t lean_usize_dec_eq(size_t, size_t);
uint8_t l_Lean_Compiler_LCNF_Code_sizeLe(uint8_t, lean_object*, lean_object*);
size_t lean_ptr_addr(lean_object*);
lean_object* l_Lean_Compiler_LCNF_Code_inferType(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_Compiler_LCNF_mkAuxLetDecl(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_attachCodeDecls___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_LetDecl_updateValue___redArg(uint8_t, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateFunDeclImp___redArg(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Lean_Compiler_LCNF_Basic_0__Lean_Compiler_LCNF_updateAltCodeImp___redArg(lean_object*, lean_object*);
lean_object* lean_usize_to_nat(size_t);
lean_object* l_Lean_Compiler_LCNF_Code_internalize(uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_Decl_internalize(uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_append(lean_object*, lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* l_Lean_mkLevelParam(lean_object*);
lean_object* l_Lean_Compiler_LCNF_mkFreshBinderName___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_mkLetDecl(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_MessageData_ofName(lean_object*);
lean_object* l_Lean_stringToMessageData(lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* l_Lean_MessageData_ofFormat(lean_object*);
lean_object* l_Lean_Compiler_LCNF_getPurity___redArg(lean_object*);
lean_object* l_Lean_Compiler_LCNF_LCtx_toLocalContext(lean_object*, uint8_t);
lean_object* l_Lean_Core_instMonadOptionsCoreM_checkedOptions(lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
double lean_float_of_nat(lean_object*);
lean_object* l_Lean_PersistentArray_push___redArg(lean_object*, lean_object*);
extern lean_object* l_Lean_instEmptyCollectionFVarIdHashSet;
lean_object* lean_st_mk_ref(lean_object*);
lean_object* l_Lean_Compiler_LCNF_Decl_saveMono___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_Decl_elimDeadVars(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Name_str___override(lean_object*, lean_object*);
lean_object* l_Lean_Name_num___override(lean_object*, lean_object*);
lean_object* l_Lean_registerTraceClass(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_maxRegionSize;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_maxVersions;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_maxDeclSize;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_maxInlineSize;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_Kind_ctorIdx___impl(uint8_t);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_Kind_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_Kind_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_Kind_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_Kind_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_Kind_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_Kind_byteArray_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_Kind_byteArray_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_Kind_byteArray_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_Kind_byteArray_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_Kind_array_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_Kind_array_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_Kind_array_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_Kind_array_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_CoalesceBoundsChecks_instBEqKind_beq(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_instBEqKind_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Compiler_LCNF_CoalesceBoundsChecks_instBEqKind___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Compiler_LCNF_CoalesceBoundsChecks_instBEqKind_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_instBEqKind___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_CoalesceBoundsChecks_instBEqKind___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_instBEqKind = (const lean_object*)&l_Lean_Compiler_LCNF_CoalesceBoundsChecks_instBEqKind___closed__0_value;
LEAN_EXPORT uint64_t l_Lean_Compiler_LCNF_CoalesceBoundsChecks_instHashableKind_hash(uint8_t);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_instHashableKind_hash___boxed(lean_object*);
static const lean_closure_object l_Lean_Compiler_LCNF_CoalesceBoundsChecks_instHashableKind___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Compiler_LCNF_CoalesceBoundsChecks_instHashableKind_hash___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_instHashableKind___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_CoalesceBoundsChecks_instHashableKind___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_instHashableKind = (const lean_object*)&l_Lean_Compiler_LCNF_CoalesceBoundsChecks_instHashableKind___closed__0_value;
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_CoalesceBoundsChecks_instBEqKey_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_instBEqKey_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Compiler_LCNF_CoalesceBoundsChecks_instBEqKey___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Compiler_LCNF_CoalesceBoundsChecks_instBEqKey_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_instBEqKey___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_CoalesceBoundsChecks_instBEqKey___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_instBEqKey = (const lean_object*)&l_Lean_Compiler_LCNF_CoalesceBoundsChecks_instBEqKey___closed__0_value;
LEAN_EXPORT uint64_t l_Lean_Compiler_LCNF_CoalesceBoundsChecks_instHashableKey_hash(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_instHashableKey_hash___boxed(lean_object*);
static const lean_closure_object l_Lean_Compiler_LCNF_CoalesceBoundsChecks_instHashableKey___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Compiler_LCNF_CoalesceBoundsChecks_instHashableKey_hash___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_instHashableKey___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_CoalesceBoundsChecks_instHashableKey___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_instHashableKey = (const lean_object*)&l_Lean_Compiler_LCNF_CoalesceBoundsChecks_instHashableKey___closed__0_value;
static const lean_string_object l_Lean_Compiler_LCNF_CoalesceBoundsChecks_decompose___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Nat"};
static const lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_decompose___redArg___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_CoalesceBoundsChecks_decompose___redArg___closed__0_value;
static const lean_string_object l_Lean_Compiler_LCNF_CoalesceBoundsChecks_decompose___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "add"};
static const lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_decompose___redArg___closed__1 = (const lean_object*)&l_Lean_Compiler_LCNF_CoalesceBoundsChecks_decompose___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_decompose___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_decompose___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_decompose(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_decompose___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Compiler_LCNF_CoalesceBoundsChecks_sizeValue_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "ByteArray"};
static const lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_sizeValue_x3f___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_CoalesceBoundsChecks_sizeValue_x3f___closed__0_value;
static const lean_string_object l_Lean_Compiler_LCNF_CoalesceBoundsChecks_sizeValue_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "Array"};
static const lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_sizeValue_x3f___closed__1 = (const lean_object*)&l_Lean_Compiler_LCNF_CoalesceBoundsChecks_sizeValue_x3f___closed__1_value;
static const lean_string_object l_Lean_Compiler_LCNF_CoalesceBoundsChecks_sizeValue_x3f___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "size"};
static const lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_sizeValue_x3f___closed__2 = (const lean_object*)&l_Lean_Compiler_LCNF_CoalesceBoundsChecks_sizeValue_x3f___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_sizeValue_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_sizeValue_x3f___boxed(lean_object*);
static const lean_string_object l_Lean_Compiler_LCNF_CoalesceBoundsChecks_isCheckFun_x3f___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "decLt"};
static const lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_isCheckFun_x3f___redArg___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_CoalesceBoundsChecks_isCheckFun_x3f___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_isCheckFun_x3f___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_isCheckFun_x3f___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_isCheckFun_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_isCheckFun_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f_go___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Bool"};
static const lean_object* l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f_go___redArg___closed__0 = (const lean_object*)&l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f_go___redArg___closed__0_value;
static const lean_string_object l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f_go___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "true"};
static const lean_object* l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f_go___redArg___closed__1 = (const lean_object*)&l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f_go___redArg___closed__1_value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f_go___redArg___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f_go___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(250, 44, 198, 216, 184, 195, 199, 178)}};
static const lean_ctor_object l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f_go___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f_go___redArg___closed__2_value_aux_0),((lean_object*)&l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f_go___redArg___closed__1_value),LEAN_SCALAR_PTR_LITERAL(22, 245, 194, 28, 184, 9, 113, 128)}};
static const lean_object* l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f_go___redArg___closed__2 = (const lean_object*)&l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f_go___redArg___closed__2_value;
static const lean_array_object l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f_go___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f_go___redArg___closed__3 = (const lean_object*)&l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f_go___redArg___closed__3_value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f_go___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f_go___redArg___closed__2_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f_go___redArg___closed__3_value)}};
static const lean_object* l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f_go___redArg___closed__4 = (const lean_object*)&l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f_go___redArg___closed__4_value;
static const lean_string_object l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f_go___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "get!Internal"};
static const lean_object* l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f_go___redArg___closed__5 = (const lean_object*)&l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f_go___redArg___closed__5_value;
static const lean_string_object l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f_go___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "getInternal"};
static const lean_object* l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f_go___redArg___closed__6 = (const lean_object*)&l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f_go___redArg___closed__6_value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f_go___redArg___closed__7_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_CoalesceBoundsChecks_sizeValue_x3f___closed__1_value),LEAN_SCALAR_PTR_LITERAL(81, 46, 193, 1, 46, 43, 107, 121)}};
static const lean_ctor_object l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f_go___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f_go___redArg___closed__7_value_aux_0),((lean_object*)&l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f_go___redArg___closed__6_value),LEAN_SCALAR_PTR_LITERAL(91, 223, 205, 20, 178, 155, 84, 168)}};
static const lean_object* l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f_go___redArg___closed__7 = (const lean_object*)&l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f_go___redArg___closed__7_value;
static const lean_string_object l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f_go___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "get!"};
static const lean_object* l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f_go___redArg___closed__8 = (const lean_object*)&l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f_go___redArg___closed__8_value;
static const lean_string_object l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f_go___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "get"};
static const lean_object* l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f_go___redArg___closed__9 = (const lean_object*)&l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f_go___redArg___closed__9_value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f_go___redArg___closed__10_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_CoalesceBoundsChecks_sizeValue_x3f___closed__0_value),LEAN_SCALAR_PTR_LITERAL(16, 14, 5, 86, 33, 2, 113, 205)}};
static const lean_ctor_object l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f_go___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f_go___redArg___closed__10_value_aux_0),((lean_object*)&l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f_go___redArg___closed__9_value),LEAN_SCALAR_PTR_LITERAL(242, 158, 224, 136, 161, 155, 207, 12)}};
static const lean_object* l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f_go___redArg___closed__10 = (const lean_object*)&l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f_go___redArg___closed__10_value;
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f_go___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f_go___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__2_spec__6___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__2_spec__4___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__2_spec__4___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__2_spec__5_spec__6_spec__9___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__2_spec__5_spec__6___redArg___usize(size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__2_spec__5_spec__6___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__2_spec__5_spec__6___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__2_spec__5___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__1_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__1_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__3___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__3___redArg___boxed(lean_object*, lean_object*);
static const lean_array_object l_Lean_Compiler_LCNF_CoalesceBoundsChecks_collect___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_collect___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_CoalesceBoundsChecks_collect___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_collect(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__4(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_collect___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__2_spec__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__2_spec__4___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__2_spec__5(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__2_spec__6(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__2_spec__5_spec__6(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__2_spec__5_spec__6_spec__9(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Compiler_LCNF_CoalesceBoundsChecks_offsetsOf___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_offsetsOf___closed__0;
static lean_once_cell_t l_Lean_Compiler_LCNF_CoalesceBoundsChecks_offsetsOf___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_offsetsOf___closed__1;
static const lean_array_object l_Lean_Compiler_LCNF_CoalesceBoundsChecks_offsetsOf___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_offsetsOf___closed__2 = (const lean_object*)&l_Lean_Compiler_LCNF_CoalesceBoundsChecks_offsetsOf___closed__2_value;
static lean_once_cell_t l_Lean_Compiler_LCNF_CoalesceBoundsChecks_offsetsOf___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_offsetsOf___closed__3;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_offsetsOf(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_offsetsOf___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_count(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_count___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_replace_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_replace(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_replace_spec__0___usize(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_replace_spec__0___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_replace_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_replace___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_freezeAccesses_spec__0_spec__0_spec__1_spec__3___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_freezeAccesses_spec__0_spec__0_spec__1___redArg___usize(size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_freezeAccesses_spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_freezeAccesses_spec__0_spec__0_spec__1___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_freezeAccesses_spec__0_spec__0___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_freezeAccesses_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_freezeAccesses(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_freezeAccesses_spec__1(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_freezeAccesses_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_freezeAccesses___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_freezeAccesses_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_freezeAccesses_spec__0_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_freezeAccesses_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_freezeAccesses_spec__0_spec__0_spec__1_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_version_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_version_spec__1(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_version_spec__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "_x"};
static const lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__0_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__0_value),LEAN_SCALAR_PTR_LITERAL(181, 1, 28, 251, 11, 9, 217, 106)}};
static const lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__1 = (const lean_object*)&l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__1_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_CoalesceBoundsChecks_decompose___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(155, 221, 223, 104, 58, 13, 204, 158)}};
static const lean_ctor_object l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__2_value_aux_0),((lean_object*)&l_Lean_Compiler_LCNF_CoalesceBoundsChecks_isCheckFun_x3f___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 116, 195, 81, 41, 93, 3, 179)}};
static const lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__2 = (const lean_object*)&l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__2_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f_go___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(250, 44, 198, 216, 184, 195, 199, 178)}};
static const lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__3 = (const lean_object*)&l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__3_value;
static const lean_string_object l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "false"};
static const lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__4 = (const lean_object*)&l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__4_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__5_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f_go___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(250, 44, 198, 216, 184, 195, 199, 178)}};
static const lean_ctor_object l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__5_value_aux_0),((lean_object*)&l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__4_value),LEAN_SCALAR_PTR_LITERAL(117, 151, 161, 190, 111, 237, 188, 218)}};
static const lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__5 = (const lean_object*)&l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__5_value;
static const lean_array_object l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__6 = (const lean_object*)&l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__6_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__7_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_CoalesceBoundsChecks_sizeValue_x3f___closed__0_value),LEAN_SCALAR_PTR_LITERAL(16, 14, 5, 86, 33, 2, 113, 205)}};
static const lean_ctor_object l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__7_value_aux_0),((lean_object*)&l_Lean_Compiler_LCNF_CoalesceBoundsChecks_sizeValue_x3f___closed__2_value),LEAN_SCALAR_PTR_LITERAL(129, 200, 155, 24, 224, 213, 9, 243)}};
static const lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__7 = (const lean_object*)&l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__7_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__8_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_CoalesceBoundsChecks_sizeValue_x3f___closed__1_value),LEAN_SCALAR_PTR_LITERAL(81, 46, 193, 1, 46, 43, 107, 121)}};
static const lean_ctor_object l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__8_value_aux_0),((lean_object*)&l_Lean_Compiler_LCNF_CoalesceBoundsChecks_sizeValue_x3f___closed__2_value),LEAN_SCALAR_PTR_LITERAL(44, 164, 37, 176, 250, 127, 194, 229)}};
static const lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__8 = (const lean_object*)&l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__8_value;
static lean_once_cell_t l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__9;
static const lean_array_object l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__10 = (const lean_object*)&l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__10_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__11_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_CoalesceBoundsChecks_decompose___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(155, 221, 223, 104, 58, 13, 204, 158)}};
static const lean_ctor_object l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__11_value_aux_0),((lean_object*)&l_Lean_Compiler_LCNF_CoalesceBoundsChecks_decompose___redArg___closed__1_value),LEAN_SCALAR_PTR_LITERAL(210, 189, 86, 121, 130, 22, 242, 236)}};
static const lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__11 = (const lean_object*)&l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__11_value;
static lean_once_cell_t l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__12;
static lean_once_cell_t l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__13;
static const lean_string_object l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "_cold"};
static const lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__14 = (const lean_object*)&l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__14_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__14_value),LEAN_SCALAR_PTR_LITERAL(167, 255, 84, 27, 157, 8, 142, 132)}};
static const lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__15 = (const lean_object*)&l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__15_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__16 = (const lean_object*)&l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__16_value;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_versionRegion_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_versionRegion_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_versionRegion_spec__1___redArg___usize___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_versionRegion_spec__1___redArg___usize___closed__0 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_versionRegion_spec__1___redArg___usize___closed__0_value;
static const lean_ctor_object l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_versionRegion_spec__1___redArg___usize___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_versionRegion_spec__1___redArg___usize___closed__1 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_versionRegion_spec__1___redArg___usize___closed__1_value;
static const lean_ctor_object l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_versionRegion_spec__1___redArg___usize___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_versionRegion_spec__1___redArg___usize___closed__1_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_versionRegion_spec__1___redArg___usize___closed__2 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_versionRegion_spec__1___redArg___usize___closed__2_value;
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_versionRegion_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_versionRegion(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_versionRegion_spec__1___redArg___usize(size_t, lean_object*, lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_versionRegion_spec__1___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_versionRegion_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_versionRegion___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_versionRegion_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_versionRegion_spec__1___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_simplifiedSize_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_simplifiedSize(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_simplifiedSize_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_simplifiedSize_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_simplifiedSize_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__2___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__2___redArg___closed__0;
static lean_once_cell_t l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__2___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__2___redArg___closed__1;
static lean_once_cell_t l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__2___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__2___redArg___closed__2;
static lean_once_cell_t l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__2___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static double l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__2___redArg___closed__3;
static const lean_string_object l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__2___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__2___redArg___closed__4 = (const lean_object*)&l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__2___redArg___closed__4_value;
static const lean_array_object l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__2___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__2___redArg___closed__5 = (const lean_object*)&l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__2___redArg___closed__5_value;
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__0___flat___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__0___flat___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__0___flat___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___flat___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___flat___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___flat___redArg___usize___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "Compiler"};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___flat___redArg___usize___closed__0 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___flat___redArg___usize___closed__0_value;
static const lean_string_object l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___flat___redArg___usize___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "coalesceBoundsChecks"};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___flat___redArg___usize___closed__1 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___flat___redArg___usize___closed__1_value;
static const lean_ctor_object l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___flat___redArg___usize___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___flat___redArg___usize___closed__0_value),LEAN_SCALAR_PTR_LITERAL(253, 55, 142, 128, 91, 63, 88, 28)}};
static const lean_ctor_object l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___flat___redArg___usize___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___flat___redArg___usize___closed__2_value_aux_0),((lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___flat___redArg___usize___closed__1_value),LEAN_SCALAR_PTR_LITERAL(15, 146, 224, 78, 103, 196, 175, 182)}};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___flat___redArg___usize___closed__2 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___flat___redArg___usize___closed__2_value;
static const lean_string_object l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___flat___redArg___usize___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "trace"};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___flat___redArg___usize___closed__3 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___flat___redArg___usize___closed__3_value;
static const lean_ctor_object l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___flat___redArg___usize___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___flat___redArg___usize___closed__3_value),LEAN_SCALAR_PTR_LITERAL(212, 145, 141, 177, 67, 149, 127, 197)}};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___flat___redArg___usize___closed__4 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___flat___redArg___usize___closed__4_value;
static lean_once_cell_t l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___flat___redArg___usize___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___flat___redArg___usize___closed__5;
static const lean_string_object l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___flat___redArg___usize___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = ": coalesced "};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___flat___redArg___usize___closed__6 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___flat___redArg___usize___closed__6_value;
static lean_once_cell_t l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___flat___redArg___usize___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___flat___redArg___usize___closed__7;
static const lean_string_object l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___flat___redArg___usize___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = " bounds checks"};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___flat___redArg___usize___closed__8 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___flat___redArg___usize___closed__8_value;
static lean_once_cell_t l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___flat___redArg___usize___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___flat___redArg___usize___closed__9;
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___flat___redArg___usize(size_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, uint8_t, lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___flat___redArg(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___flat___redArg___usize___boxed(lean_object**);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___flat___redArg___boxed(lean_object**);
static const lean_ctor_object l_Lean_Compiler_LCNF_Decl_coalesceBoundsChecks___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Compiler_LCNF_Decl_coalesceBoundsChecks___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_Decl_coalesceBoundsChecks___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Decl_coalesceBoundsChecks(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Decl_coalesceBoundsChecks___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__0(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___flat(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___flat___boxed(lean_object**);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_coalesceBoundsChecks_spec__0(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_coalesceBoundsChecks_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_coalesceBoundsChecks___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_coalesceBoundsChecks___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Compiler_LCNF_coalesceBoundsChecks___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Compiler_LCNF_coalesceBoundsChecks___lam__0___boxed, .m_arity = 7, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Lean_Compiler_LCNF_coalesceBoundsChecks___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_coalesceBoundsChecks___closed__0_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_coalesceBoundsChecks___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___flat___redArg___usize___closed__1_value),LEAN_SCALAR_PTR_LITERAL(121, 79, 178, 236, 197, 1, 180, 175)}};
static const lean_object* l_Lean_Compiler_LCNF_coalesceBoundsChecks___closed__1 = (const lean_object*)&l_Lean_Compiler_LCNF_coalesceBoundsChecks___closed__1_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_coalesceBoundsChecks___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 8, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_coalesceBoundsChecks___closed__1_value),((lean_object*)&l_Lean_Compiler_LCNF_coalesceBoundsChecks___closed__0_value),LEAN_SCALAR_PTR_LITERAL(1, 1, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_Compiler_LCNF_coalesceBoundsChecks___closed__2 = (const lean_object*)&l_Lean_Compiler_LCNF_coalesceBoundsChecks___closed__2_value;
LEAN_EXPORT const lean_object* l_Lean_Compiler_LCNF_coalesceBoundsChecks = (const lean_object*)&l_Lean_Compiler_LCNF_coalesceBoundsChecks___closed__2_value;
static const lean_string_object l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__0_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "_private"};
static const lean_object* l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__0_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__0_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__1_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__0_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(103, 214, 75, 80, 34, 198, 193, 153)}};
static const lean_object* l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__1_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__1_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__2_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__2_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__2_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__3_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__1_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__2_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(90, 18, 126, 130, 18, 214, 172, 143)}};
static const lean_object* l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__3_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__3_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__4_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__3_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2__value),((lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___flat___redArg___usize___closed__0_value),LEAN_SCALAR_PTR_LITERAL(72, 245, 227, 28, 172, 102, 215, 20)}};
static const lean_object* l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__4_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__4_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__5_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "LCNF"};
static const lean_object* l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__5_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__5_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__6_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__4_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__5_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(225, 25, 15, 1, 146, 18, 87, 58)}};
static const lean_object* l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__6_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__6_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__7_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "CoalesceBoundsChecks"};
static const lean_object* l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__7_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__7_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__8_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__6_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__7_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(133, 34, 180, 190, 162, 99, 205, 174)}};
static const lean_object* l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__8_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__8_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__9_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 2}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__8_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2__value),((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(80, 192, 32, 162, 77, 28, 147, 137)}};
static const lean_object* l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__9_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__9_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__10_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__9_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__2_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(41, 53, 252, 235, 195, 106, 205, 63)}};
static const lean_object* l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__10_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__10_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__11_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__10_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2__value),((lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___flat___redArg___usize___closed__0_value),LEAN_SCALAR_PTR_LITERAL(247, 52, 2, 135, 133, 99, 129, 23)}};
static const lean_object* l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__11_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__11_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__12_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__11_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__5_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(74, 201, 107, 234, 89, 189, 31, 102)}};
static const lean_object* l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__12_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__12_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__13_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "initFn"};
static const lean_object* l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__13_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__13_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__14_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__12_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__13_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(15, 157, 193, 112, 184, 51, 80, 203)}};
static const lean_object* l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__14_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__14_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__15_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "_@"};
static const lean_object* l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__15_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__15_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__16_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__14_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__15_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(122, 208, 218, 32, 79, 142, 168, 115)}};
static const lean_object* l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__16_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__16_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__17_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__16_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__2_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(155, 215, 83, 78, 57, 128, 172, 239)}};
static const lean_object* l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__17_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__17_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__18_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__17_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2__value),((lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___flat___redArg___usize___closed__0_value),LEAN_SCALAR_PTR_LITERAL(157, 15, 121, 129, 70, 57, 32, 79)}};
static const lean_object* l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__18_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__18_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__19_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__18_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__5_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(104, 2, 129, 3, 200, 198, 4, 253)}};
static const lean_object* l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__19_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__19_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__20_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__19_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__7_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(24, 237, 187, 205, 199, 251, 20, 72)}};
static const lean_object* l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__20_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__20_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__21_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 2}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__20_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2__value),((lean_object*)(((size_t)(1648351444) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(215, 6, 11, 200, 227, 45, 141, 173)}};
static const lean_object* l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__21_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__21_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__22_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "_hygCtx"};
static const lean_object* l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__22_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__22_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__23_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__21_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__22_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(220, 18, 230, 230, 86, 27, 220, 3)}};
static const lean_object* l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__23_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__23_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__24_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "_hyg"};
static const lean_object* l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__24_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__24_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__25_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__23_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__24_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(40, 166, 247, 105, 66, 56, 126, 19)}};
static const lean_object* l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__25_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__25_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__26_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 2}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__25_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2__value),((lean_object*)(((size_t)(2) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(233, 141, 49, 133, 74, 61, 126, 133)}};
static const lean_object* l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__26_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__26_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2____boxed(lean_object*);
static lean_object* _init_l_Lean_Compiler_LCNF_CoalesceBoundsChecks_maxRegionSize(void){
_start:
{
lean_object* v___x_1_; 
v___x_1_ = lean_unsigned_to_nat(256u);
return v___x_1_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_CoalesceBoundsChecks_maxVersions(void){
_start:
{
lean_object* v___x_2_; 
v___x_2_ = lean_unsigned_to_nat(4u);
return v___x_2_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_CoalesceBoundsChecks_maxDeclSize(void){
_start:
{
lean_object* v___x_3_; 
v___x_3_ = lean_unsigned_to_nat(4096u);
return v___x_3_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_CoalesceBoundsChecks_maxInlineSize(void){
_start:
{
lean_object* v___x_4_; 
v___x_4_ = lean_unsigned_to_nat(96u);
return v___x_4_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_Kind_ctorIdx___impl(uint8_t v_x_5_){
_start:
{
lean_object* v___x_6_; lean_object* v___x_7_; 
v___x_6_ = lean_box(v_x_5_);
v___x_7_ = lean_obj_tag_nat(v___x_6_);
lean_dec(v___x_6_);
return v___x_7_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_Kind_ctorIdx___impl___boxed(lean_object* v_x_8_){
_start:
{
uint8_t v_x_4__boxed_9_; lean_object* v_res_10_; 
v_x_4__boxed_9_ = lean_unbox(v_x_8_);
v_res_10_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_Kind_ctorIdx___impl(v_x_4__boxed_9_);
return v_res_10_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_Kind_ctorElim___redArg(lean_object* v_k_11_){
_start:
{
lean_inc(v_k_11_);
return v_k_11_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_Kind_ctorElim___redArg___boxed(lean_object* v_k_12_){
_start:
{
lean_object* v_res_13_; 
v_res_13_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_Kind_ctorElim___redArg(v_k_12_);
lean_dec(v_k_12_);
return v_res_13_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_Kind_ctorElim(lean_object* v_motive_14_, lean_object* v_ctorIdx_15_, uint8_t v_t_16_, lean_object* v_h_17_, lean_object* v_k_18_){
_start:
{
lean_inc(v_k_18_);
return v_k_18_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_Kind_ctorElim___boxed(lean_object* v_motive_19_, lean_object* v_ctorIdx_20_, lean_object* v_t_21_, lean_object* v_h_22_, lean_object* v_k_23_){
_start:
{
uint8_t v_t_boxed_24_; lean_object* v_res_25_; 
v_t_boxed_24_ = lean_unbox(v_t_21_);
v_res_25_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_Kind_ctorElim(v_motive_19_, v_ctorIdx_20_, v_t_boxed_24_, v_h_22_, v_k_23_);
lean_dec(v_k_23_);
lean_dec(v_ctorIdx_20_);
return v_res_25_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_Kind_byteArray_elim___redArg(lean_object* v_byteArray_26_){
_start:
{
lean_inc(v_byteArray_26_);
return v_byteArray_26_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_Kind_byteArray_elim___redArg___boxed(lean_object* v_byteArray_27_){
_start:
{
lean_object* v_res_28_; 
v_res_28_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_Kind_byteArray_elim___redArg(v_byteArray_27_);
lean_dec(v_byteArray_27_);
return v_res_28_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_Kind_byteArray_elim(lean_object* v_motive_29_, uint8_t v_t_30_, lean_object* v_h_31_, lean_object* v_byteArray_32_){
_start:
{
lean_inc(v_byteArray_32_);
return v_byteArray_32_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_Kind_byteArray_elim___boxed(lean_object* v_motive_33_, lean_object* v_t_34_, lean_object* v_h_35_, lean_object* v_byteArray_36_){
_start:
{
uint8_t v_t_boxed_37_; lean_object* v_res_38_; 
v_t_boxed_37_ = lean_unbox(v_t_34_);
v_res_38_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_Kind_byteArray_elim(v_motive_33_, v_t_boxed_37_, v_h_35_, v_byteArray_36_);
lean_dec(v_byteArray_36_);
return v_res_38_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_Kind_array_elim___redArg(lean_object* v_array_39_){
_start:
{
lean_inc(v_array_39_);
return v_array_39_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_Kind_array_elim___redArg___boxed(lean_object* v_array_40_){
_start:
{
lean_object* v_res_41_; 
v_res_41_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_Kind_array_elim___redArg(v_array_40_);
lean_dec(v_array_40_);
return v_res_41_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_Kind_array_elim(lean_object* v_motive_42_, uint8_t v_t_43_, lean_object* v_h_44_, lean_object* v_array_45_){
_start:
{
lean_inc(v_array_45_);
return v_array_45_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_Kind_array_elim___boxed(lean_object* v_motive_46_, lean_object* v_t_47_, lean_object* v_h_48_, lean_object* v_array_49_){
_start:
{
uint8_t v_t_boxed_50_; lean_object* v_res_51_; 
v_t_boxed_50_ = lean_unbox(v_t_47_);
v_res_51_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_Kind_array_elim(v_motive_46_, v_t_boxed_50_, v_h_48_, v_array_49_);
lean_dec(v_array_49_);
return v_res_51_;
}
}
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_CoalesceBoundsChecks_instBEqKind_beq(uint8_t v_x_52_, uint8_t v_y_53_){
_start:
{
lean_object* v___x_54_; lean_object* v___x_55_; lean_object* v___x_56_; lean_object* v___x_57_; uint8_t v___x_58_; 
v___x_54_ = lean_box(v_x_52_);
v___x_55_ = lean_obj_tag_nat(v___x_54_);
lean_dec(v___x_54_);
v___x_56_ = lean_box(v_y_53_);
v___x_57_ = lean_obj_tag_nat(v___x_56_);
lean_dec(v___x_56_);
v___x_58_ = lean_nat_dec_eq(v___x_55_, v___x_57_);
return v___x_58_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_instBEqKind_beq___boxed(lean_object* v_x_59_, lean_object* v_y_60_){
_start:
{
uint8_t v_x_24__boxed_61_; uint8_t v_y_25__boxed_62_; uint8_t v_res_63_; lean_object* v_r_64_; 
v_x_24__boxed_61_ = lean_unbox(v_x_59_);
v_y_25__boxed_62_ = lean_unbox(v_y_60_);
v_res_63_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_instBEqKind_beq(v_x_24__boxed_61_, v_y_25__boxed_62_);
v_r_64_ = lean_box(v_res_63_);
return v_r_64_;
}
}
LEAN_EXPORT uint64_t l_Lean_Compiler_LCNF_CoalesceBoundsChecks_instHashableKind_hash(uint8_t v_x_67_){
_start:
{
if (v_x_67_ == 0)
{
uint64_t v___x_68_; 
v___x_68_ = 0ULL;
return v___x_68_;
}
else
{
uint64_t v___x_69_; 
v___x_69_ = 1ULL;
return v___x_69_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_instHashableKind_hash___boxed(lean_object* v_x_70_){
_start:
{
uint8_t v_x_28__boxed_71_; uint64_t v_res_72_; lean_object* v_r_73_; 
v_x_28__boxed_71_ = lean_unbox(v_x_70_);
v_res_72_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_instHashableKind_hash(v_x_28__boxed_71_);
v_r_73_ = lean_box_uint64(v_res_72_);
return v_r_73_;
}
}
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_CoalesceBoundsChecks_instBEqKey_beq(lean_object* v_x_76_, lean_object* v_x_77_){
_start:
{
uint8_t v_kind_78_; lean_object* v_arr_79_; lean_object* v_base_80_; uint8_t v_kind_81_; lean_object* v_arr_82_; lean_object* v_base_83_; uint8_t v___x_84_; 
v_kind_78_ = lean_ctor_get_uint8(v_x_76_, sizeof(void*)*2);
v_arr_79_ = lean_ctor_get(v_x_76_, 0);
v_base_80_ = lean_ctor_get(v_x_76_, 1);
v_kind_81_ = lean_ctor_get_uint8(v_x_77_, sizeof(void*)*2);
v_arr_82_ = lean_ctor_get(v_x_77_, 0);
v_base_83_ = lean_ctor_get(v_x_77_, 1);
v___x_84_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_instBEqKind_beq(v_kind_78_, v_kind_81_);
if (v___x_84_ == 0)
{
return v___x_84_;
}
else
{
uint8_t v___x_85_; 
v___x_85_ = l_Lean_instBEqFVarId_beq(v_arr_79_, v_arr_82_);
if (v___x_85_ == 0)
{
return v___x_85_;
}
else
{
uint8_t v___x_86_; 
v___x_86_ = l_Lean_instBEqFVarId_beq(v_base_80_, v_base_83_);
return v___x_86_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_instBEqKey_beq___boxed(lean_object* v_x_87_, lean_object* v_x_88_){
_start:
{
uint8_t v_res_89_; lean_object* v_r_90_; 
v_res_89_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_instBEqKey_beq(v_x_87_, v_x_88_);
lean_dec_ref(v_x_88_);
lean_dec_ref(v_x_87_);
v_r_90_ = lean_box(v_res_89_);
return v_r_90_;
}
}
LEAN_EXPORT uint64_t l_Lean_Compiler_LCNF_CoalesceBoundsChecks_instHashableKey_hash(lean_object* v_x_93_){
_start:
{
uint8_t v_kind_94_; lean_object* v_arr_95_; lean_object* v_base_96_; uint64_t v___x_97_; uint64_t v___x_98_; uint64_t v___x_99_; uint64_t v___x_100_; uint64_t v___x_101_; uint64_t v___x_102_; uint64_t v___x_103_; 
v_kind_94_ = lean_ctor_get_uint8(v_x_93_, sizeof(void*)*2);
v_arr_95_ = lean_ctor_get(v_x_93_, 0);
v_base_96_ = lean_ctor_get(v_x_93_, 1);
v___x_97_ = 0ULL;
v___x_98_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_instHashableKind_hash(v_kind_94_);
v___x_99_ = lean_uint64_mix_hash(v___x_97_, v___x_98_);
v___x_100_ = l_Lean_instHashableFVarId_hash(v_arr_95_);
v___x_101_ = lean_uint64_mix_hash(v___x_99_, v___x_100_);
v___x_102_ = l_Lean_instHashableFVarId_hash(v_base_96_);
v___x_103_ = lean_uint64_mix_hash(v___x_101_, v___x_102_);
return v___x_103_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_instHashableKey_hash___boxed(lean_object* v_x_104_){
_start:
{
uint64_t v_res_105_; lean_object* v_r_106_; 
v_res_105_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_instHashableKey_hash(v_x_104_);
lean_dec_ref(v_x_104_);
v_r_106_ = lean_box_uint64(v_res_105_);
return v_r_106_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_decompose___redArg(lean_object* v_idx_111_, lean_object* v_offset_112_, lean_object* v_a_113_){
_start:
{
uint8_t v___x_118_; lean_object* v___x_119_; 
v___x_118_ = 0;
v___x_119_ = l_Lean_Compiler_LCNF_findLetValue_x3f___redArg(v___x_118_, v_idx_111_, v_a_113_);
if (lean_obj_tag(v___x_119_) == 0)
{
lean_object* v_a_120_; 
v_a_120_ = lean_ctor_get(v___x_119_, 0);
lean_inc(v_a_120_);
lean_dec_ref_known(v___x_119_, 1);
if (lean_obj_tag(v_a_120_) == 1)
{
lean_object* v_val_121_; 
v_val_121_ = lean_ctor_get(v_a_120_, 0);
lean_inc(v_val_121_);
lean_dec_ref_known(v_a_120_, 1);
if (lean_obj_tag(v_val_121_) == 3)
{
lean_object* v_declName_122_; 
v_declName_122_ = lean_ctor_get(v_val_121_, 0);
lean_inc(v_declName_122_);
if (lean_obj_tag(v_declName_122_) == 1)
{
lean_object* v_pre_123_; 
v_pre_123_ = lean_ctor_get(v_declName_122_, 0);
lean_inc(v_pre_123_);
if (lean_obj_tag(v_pre_123_) == 1)
{
lean_object* v_pre_124_; 
v_pre_124_ = lean_ctor_get(v_pre_123_, 0);
if (lean_obj_tag(v_pre_124_) == 0)
{
lean_object* v_args_125_; lean_object* v_str_126_; lean_object* v_str_127_; lean_object* v___x_128_; uint8_t v___x_129_; 
v_args_125_ = lean_ctor_get(v_val_121_, 2);
lean_inc_ref(v_args_125_);
lean_dec_ref_known(v_val_121_, 3);
v_str_126_ = lean_ctor_get(v_declName_122_, 1);
lean_inc_ref(v_str_126_);
lean_dec_ref_known(v_declName_122_, 2);
v_str_127_ = lean_ctor_get(v_pre_123_, 1);
lean_inc_ref(v_str_127_);
lean_dec_ref_known(v_pre_123_, 2);
v___x_128_ = ((lean_object*)(l_Lean_Compiler_LCNF_CoalesceBoundsChecks_decompose___redArg___closed__0));
v___x_129_ = lean_string_dec_eq(v_str_127_, v___x_128_);
lean_dec_ref(v_str_127_);
if (v___x_129_ == 0)
{
lean_dec_ref(v_str_126_);
lean_dec_ref(v_args_125_);
goto v___jp_115_;
}
else
{
lean_object* v___x_130_; uint8_t v___x_131_; 
v___x_130_ = ((lean_object*)(l_Lean_Compiler_LCNF_CoalesceBoundsChecks_decompose___redArg___closed__1));
v___x_131_ = lean_string_dec_eq(v_str_126_, v___x_130_);
lean_dec_ref(v_str_126_);
if (v___x_131_ == 0)
{
lean_dec_ref(v_args_125_);
goto v___jp_115_;
}
else
{
lean_object* v___x_132_; lean_object* v___x_133_; uint8_t v___x_134_; 
v___x_132_ = lean_array_get_size(v_args_125_);
v___x_133_ = lean_unsigned_to_nat(2u);
v___x_134_ = lean_nat_dec_eq(v___x_132_, v___x_133_);
if (v___x_134_ == 0)
{
lean_dec_ref(v_args_125_);
goto v___jp_115_;
}
else
{
lean_object* v___x_135_; lean_object* v___x_136_; 
v___x_135_ = lean_unsigned_to_nat(0u);
v___x_136_ = lean_array_fget_borrowed(v_args_125_, v___x_135_);
if (lean_obj_tag(v___x_136_) == 1)
{
lean_object* v_fvarId_137_; lean_object* v___x_138_; lean_object* v___x_139_; 
v_fvarId_137_ = lean_ctor_get(v___x_136_, 0);
lean_inc(v_fvarId_137_);
v___x_138_ = lean_unsigned_to_nat(1u);
v___x_139_ = lean_array_fget(v_args_125_, v___x_138_);
lean_dec_ref(v_args_125_);
if (lean_obj_tag(v___x_139_) == 1)
{
lean_object* v_fvarId_140_; lean_object* v___x_141_; 
v_fvarId_140_ = lean_ctor_get(v___x_139_, 0);
lean_inc(v_fvarId_140_);
lean_dec_ref_known(v___x_139_, 1);
v___x_141_ = l_Lean_Compiler_LCNF_findLetValue_x3f___redArg(v___x_118_, v_fvarId_140_, v_a_113_);
lean_dec(v_fvarId_140_);
if (lean_obj_tag(v___x_141_) == 0)
{
lean_object* v_a_142_; 
v_a_142_ = lean_ctor_get(v___x_141_, 0);
lean_inc(v_a_142_);
lean_dec_ref_known(v___x_141_, 1);
if (lean_obj_tag(v_a_142_) == 1)
{
lean_object* v_val_143_; 
v_val_143_ = lean_ctor_get(v_a_142_, 0);
lean_inc(v_val_143_);
lean_dec_ref_known(v_a_142_, 1);
if (lean_obj_tag(v_val_143_) == 0)
{
lean_object* v_value_144_; 
v_value_144_ = lean_ctor_get(v_val_143_, 0);
lean_inc_ref(v_value_144_);
lean_dec_ref_known(v_val_143_, 1);
if (lean_obj_tag(v_value_144_) == 0)
{
lean_object* v_val_145_; lean_object* v___x_146_; 
lean_dec(v_idx_111_);
v_val_145_ = lean_ctor_get(v_value_144_, 0);
lean_inc(v_val_145_);
lean_dec_ref_known(v_value_144_, 1);
v___x_146_ = lean_nat_add(v_offset_112_, v_val_145_);
lean_dec(v_val_145_);
lean_dec(v_offset_112_);
v_idx_111_ = v_fvarId_137_;
v_offset_112_ = v___x_146_;
goto _start;
}
else
{
lean_dec_ref(v_value_144_);
lean_dec(v_fvarId_137_);
goto v___jp_115_;
}
}
else
{
lean_dec(v_val_143_);
lean_dec(v_fvarId_137_);
goto v___jp_115_;
}
}
else
{
lean_dec(v_a_142_);
lean_dec(v_fvarId_137_);
goto v___jp_115_;
}
}
else
{
lean_object* v_a_148_; lean_object* v___x_150_; uint8_t v_isShared_151_; uint8_t v_isSharedCheck_155_; 
lean_dec(v_fvarId_137_);
lean_dec(v_offset_112_);
lean_dec(v_idx_111_);
v_a_148_ = lean_ctor_get(v___x_141_, 0);
v_isSharedCheck_155_ = !lean_is_exclusive(v___x_141_);
if (v_isSharedCheck_155_ == 0)
{
v___x_150_ = v___x_141_;
v_isShared_151_ = v_isSharedCheck_155_;
goto v_resetjp_149_;
}
else
{
lean_inc(v_a_148_);
lean_dec(v___x_141_);
v___x_150_ = lean_box(0);
v_isShared_151_ = v_isSharedCheck_155_;
goto v_resetjp_149_;
}
v_resetjp_149_:
{
lean_object* v___x_153_; 
if (v_isShared_151_ == 0)
{
v___x_153_ = v___x_150_;
goto v_reusejp_152_;
}
else
{
lean_object* v_reuseFailAlloc_154_; 
v_reuseFailAlloc_154_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_154_, 0, v_a_148_);
v___x_153_ = v_reuseFailAlloc_154_;
goto v_reusejp_152_;
}
v_reusejp_152_:
{
return v___x_153_;
}
}
}
}
else
{
lean_dec(v___x_139_);
lean_dec(v_fvarId_137_);
goto v___jp_115_;
}
}
else
{
lean_dec_ref(v_args_125_);
goto v___jp_115_;
}
}
}
}
}
else
{
lean_dec_ref_known(v_pre_123_, 2);
lean_dec_ref_known(v_declName_122_, 2);
lean_dec_ref_known(v_val_121_, 3);
goto v___jp_115_;
}
}
else
{
lean_dec_ref_known(v_declName_122_, 2);
lean_dec(v_pre_123_);
lean_dec_ref_known(v_val_121_, 3);
goto v___jp_115_;
}
}
else
{
lean_dec_ref_known(v_val_121_, 3);
lean_dec(v_declName_122_);
goto v___jp_115_;
}
}
else
{
lean_dec(v_val_121_);
goto v___jp_115_;
}
}
else
{
lean_dec(v_a_120_);
goto v___jp_115_;
}
}
else
{
lean_object* v_a_156_; lean_object* v___x_158_; uint8_t v_isShared_159_; uint8_t v_isSharedCheck_163_; 
lean_dec(v_offset_112_);
lean_dec(v_idx_111_);
v_a_156_ = lean_ctor_get(v___x_119_, 0);
v_isSharedCheck_163_ = !lean_is_exclusive(v___x_119_);
if (v_isSharedCheck_163_ == 0)
{
v___x_158_ = v___x_119_;
v_isShared_159_ = v_isSharedCheck_163_;
goto v_resetjp_157_;
}
else
{
lean_inc(v_a_156_);
lean_dec(v___x_119_);
v___x_158_ = lean_box(0);
v_isShared_159_ = v_isSharedCheck_163_;
goto v_resetjp_157_;
}
v_resetjp_157_:
{
lean_object* v___x_161_; 
if (v_isShared_159_ == 0)
{
v___x_161_ = v___x_158_;
goto v_reusejp_160_;
}
else
{
lean_object* v_reuseFailAlloc_162_; 
v_reuseFailAlloc_162_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_162_, 0, v_a_156_);
v___x_161_ = v_reuseFailAlloc_162_;
goto v_reusejp_160_;
}
v_reusejp_160_:
{
return v___x_161_;
}
}
}
v___jp_115_:
{
lean_object* v___x_116_; lean_object* v___x_117_; 
v___x_116_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_116_, 0, v_idx_111_);
lean_ctor_set(v___x_116_, 1, v_offset_112_);
v___x_117_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_117_, 0, v___x_116_);
return v___x_117_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_decompose___redArg___boxed(lean_object* v_idx_164_, lean_object* v_offset_165_, lean_object* v_a_166_, lean_object* v_a_167_){
_start:
{
lean_object* v_res_168_; 
v_res_168_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_decompose___redArg(v_idx_164_, v_offset_165_, v_a_166_);
lean_dec(v_a_166_);
return v_res_168_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_decompose(lean_object* v_idx_169_, lean_object* v_offset_170_, lean_object* v_a_171_, lean_object* v_a_172_, lean_object* v_a_173_, lean_object* v_a_174_){
_start:
{
lean_object* v___x_176_; 
v___x_176_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_decompose___redArg(v_idx_169_, v_offset_170_, v_a_172_);
return v___x_176_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_decompose___boxed(lean_object* v_idx_177_, lean_object* v_offset_178_, lean_object* v_a_179_, lean_object* v_a_180_, lean_object* v_a_181_, lean_object* v_a_182_, lean_object* v_a_183_){
_start:
{
lean_object* v_res_184_; 
v_res_184_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_decompose(v_idx_177_, v_offset_178_, v_a_179_, v_a_180_, v_a_181_, v_a_182_);
lean_dec(v_a_182_);
lean_dec_ref(v_a_181_);
lean_dec(v_a_180_);
lean_dec_ref(v_a_179_);
return v_res_184_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_sizeValue_x3f(lean_object* v_value_188_){
_start:
{
if (lean_obj_tag(v_value_188_) == 3)
{
lean_object* v_declName_189_; 
v_declName_189_ = lean_ctor_get(v_value_188_, 0);
if (lean_obj_tag(v_declName_189_) == 1)
{
lean_object* v_pre_190_; 
v_pre_190_ = lean_ctor_get(v_declName_189_, 0);
if (lean_obj_tag(v_pre_190_) == 1)
{
lean_object* v_pre_191_; 
v_pre_191_ = lean_ctor_get(v_pre_190_, 0);
if (lean_obj_tag(v_pre_191_) == 0)
{
lean_object* v_args_192_; lean_object* v_str_193_; lean_object* v_str_194_; lean_object* v___x_195_; uint8_t v___x_196_; 
v_args_192_ = lean_ctor_get(v_value_188_, 2);
v_str_193_ = lean_ctor_get(v_declName_189_, 1);
v_str_194_ = lean_ctor_get(v_pre_190_, 1);
v___x_195_ = ((lean_object*)(l_Lean_Compiler_LCNF_CoalesceBoundsChecks_sizeValue_x3f___closed__0));
v___x_196_ = lean_string_dec_eq(v_str_194_, v___x_195_);
if (v___x_196_ == 0)
{
lean_object* v___x_197_; uint8_t v___x_198_; 
v___x_197_ = ((lean_object*)(l_Lean_Compiler_LCNF_CoalesceBoundsChecks_sizeValue_x3f___closed__1));
v___x_198_ = lean_string_dec_eq(v_str_194_, v___x_197_);
if (v___x_198_ == 0)
{
lean_object* v___x_199_; 
v___x_199_ = lean_box(0);
return v___x_199_;
}
else
{
lean_object* v___x_200_; uint8_t v___x_201_; 
v___x_200_ = ((lean_object*)(l_Lean_Compiler_LCNF_CoalesceBoundsChecks_sizeValue_x3f___closed__2));
v___x_201_ = lean_string_dec_eq(v_str_193_, v___x_200_);
if (v___x_201_ == 0)
{
lean_object* v___x_202_; 
v___x_202_ = lean_box(0);
return v___x_202_;
}
else
{
lean_object* v___x_203_; lean_object* v___x_204_; uint8_t v___x_205_; 
v___x_203_ = lean_array_get_size(v_args_192_);
v___x_204_ = lean_unsigned_to_nat(2u);
v___x_205_ = lean_nat_dec_eq(v___x_203_, v___x_204_);
if (v___x_205_ == 0)
{
lean_object* v___x_206_; 
v___x_206_ = lean_box(0);
return v___x_206_;
}
else
{
lean_object* v___x_207_; lean_object* v___x_208_; 
v___x_207_ = lean_unsigned_to_nat(1u);
v___x_208_ = lean_array_fget(v_args_192_, v___x_207_);
if (lean_obj_tag(v___x_208_) == 1)
{
lean_object* v_fvarId_209_; lean_object* v___x_211_; uint8_t v_isShared_212_; uint8_t v_isSharedCheck_219_; 
v_fvarId_209_ = lean_ctor_get(v___x_208_, 0);
v_isSharedCheck_219_ = !lean_is_exclusive(v___x_208_);
if (v_isSharedCheck_219_ == 0)
{
v___x_211_ = v___x_208_;
v_isShared_212_ = v_isSharedCheck_219_;
goto v_resetjp_210_;
}
else
{
lean_inc(v_fvarId_209_);
lean_dec(v___x_208_);
v___x_211_ = lean_box(0);
v_isShared_212_ = v_isSharedCheck_219_;
goto v_resetjp_210_;
}
v_resetjp_210_:
{
uint8_t v___x_213_; lean_object* v___x_214_; lean_object* v___x_215_; lean_object* v___x_217_; 
v___x_213_ = 1;
v___x_214_ = lean_box(v___x_213_);
v___x_215_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_215_, 0, v___x_214_);
lean_ctor_set(v___x_215_, 1, v_fvarId_209_);
if (v_isShared_212_ == 0)
{
lean_ctor_set(v___x_211_, 0, v___x_215_);
v___x_217_ = v___x_211_;
goto v_reusejp_216_;
}
else
{
lean_object* v_reuseFailAlloc_218_; 
v_reuseFailAlloc_218_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_218_, 0, v___x_215_);
v___x_217_ = v_reuseFailAlloc_218_;
goto v_reusejp_216_;
}
v_reusejp_216_:
{
return v___x_217_;
}
}
}
else
{
lean_object* v___x_220_; 
lean_dec(v___x_208_);
v___x_220_ = lean_box(0);
return v___x_220_;
}
}
}
}
}
else
{
lean_object* v___x_221_; uint8_t v___x_222_; 
v___x_221_ = ((lean_object*)(l_Lean_Compiler_LCNF_CoalesceBoundsChecks_sizeValue_x3f___closed__2));
v___x_222_ = lean_string_dec_eq(v_str_193_, v___x_221_);
if (v___x_222_ == 0)
{
lean_object* v___x_223_; 
v___x_223_ = lean_box(0);
return v___x_223_;
}
else
{
lean_object* v___x_224_; lean_object* v___x_225_; uint8_t v___x_226_; 
v___x_224_ = lean_array_get_size(v_args_192_);
v___x_225_ = lean_unsigned_to_nat(1u);
v___x_226_ = lean_nat_dec_eq(v___x_224_, v___x_225_);
if (v___x_226_ == 0)
{
lean_object* v___x_227_; 
v___x_227_ = lean_box(0);
return v___x_227_;
}
else
{
lean_object* v___x_228_; lean_object* v___x_229_; 
v___x_228_ = lean_unsigned_to_nat(0u);
v___x_229_ = lean_array_fget(v_args_192_, v___x_228_);
if (lean_obj_tag(v___x_229_) == 1)
{
lean_object* v_fvarId_230_; lean_object* v___x_232_; uint8_t v_isShared_233_; uint8_t v_isSharedCheck_240_; 
v_fvarId_230_ = lean_ctor_get(v___x_229_, 0);
v_isSharedCheck_240_ = !lean_is_exclusive(v___x_229_);
if (v_isSharedCheck_240_ == 0)
{
v___x_232_ = v___x_229_;
v_isShared_233_ = v_isSharedCheck_240_;
goto v_resetjp_231_;
}
else
{
lean_inc(v_fvarId_230_);
lean_dec(v___x_229_);
v___x_232_ = lean_box(0);
v_isShared_233_ = v_isSharedCheck_240_;
goto v_resetjp_231_;
}
v_resetjp_231_:
{
uint8_t v___x_234_; lean_object* v___x_235_; lean_object* v___x_236_; lean_object* v___x_238_; 
v___x_234_ = 0;
v___x_235_ = lean_box(v___x_234_);
v___x_236_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_236_, 0, v___x_235_);
lean_ctor_set(v___x_236_, 1, v_fvarId_230_);
if (v_isShared_233_ == 0)
{
lean_ctor_set(v___x_232_, 0, v___x_236_);
v___x_238_ = v___x_232_;
goto v_reusejp_237_;
}
else
{
lean_object* v_reuseFailAlloc_239_; 
v_reuseFailAlloc_239_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_239_, 0, v___x_236_);
v___x_238_ = v_reuseFailAlloc_239_;
goto v_reusejp_237_;
}
v_reusejp_237_:
{
return v___x_238_;
}
}
}
else
{
lean_object* v___x_241_; 
lean_dec(v___x_229_);
v___x_241_ = lean_box(0);
return v___x_241_;
}
}
}
}
}
else
{
lean_object* v___x_242_; 
v___x_242_ = lean_box(0);
return v___x_242_;
}
}
else
{
lean_object* v___x_243_; 
v___x_243_ = lean_box(0);
return v___x_243_;
}
}
else
{
lean_object* v___x_244_; 
v___x_244_ = lean_box(0);
return v___x_244_;
}
}
else
{
lean_object* v___x_245_; 
v___x_245_ = lean_box(0);
return v___x_245_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_sizeValue_x3f___boxed(lean_object* v_value_246_){
_start:
{
lean_object* v_res_247_; 
v_res_247_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_sizeValue_x3f(v_value_246_);
lean_dec(v_value_246_);
return v_res_247_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_isCheckFun_x3f___redArg(lean_object* v_f_249_, lean_object* v_a_250_){
_start:
{
uint8_t v___x_258_; lean_object* v___x_259_; 
v___x_258_ = 0;
v___x_259_ = l_Lean_Compiler_LCNF_findFunDecl_x3f___redArg(v___x_258_, v_f_249_, v_a_250_);
if (lean_obj_tag(v___x_259_) == 0)
{
lean_object* v_a_260_; lean_object* v___x_262_; uint8_t v_isShared_263_; uint8_t v_isSharedCheck_344_; 
v_a_260_ = lean_ctor_get(v___x_259_, 0);
v_isSharedCheck_344_ = !lean_is_exclusive(v___x_259_);
if (v_isSharedCheck_344_ == 0)
{
v___x_262_ = v___x_259_;
v_isShared_263_ = v_isSharedCheck_344_;
goto v_resetjp_261_;
}
else
{
lean_inc(v_a_260_);
lean_dec(v___x_259_);
v___x_262_ = lean_box(0);
v_isShared_263_ = v_isSharedCheck_344_;
goto v_resetjp_261_;
}
v_resetjp_261_:
{
if (lean_obj_tag(v_a_260_) == 1)
{
lean_object* v_val_264_; lean_object* v_params_265_; lean_object* v_value_266_; lean_object* v___x_267_; lean_object* v___x_268_; uint8_t v___x_269_; 
v_val_264_ = lean_ctor_get(v_a_260_, 0);
lean_inc(v_val_264_);
lean_dec_ref_known(v_a_260_, 1);
v_params_265_ = lean_ctor_get(v_val_264_, 2);
lean_inc_ref(v_params_265_);
v_value_266_ = lean_ctor_get(v_val_264_, 4);
lean_inc_ref(v_value_266_);
lean_dec(v_val_264_);
v___x_267_ = lean_array_get_size(v_params_265_);
v___x_268_ = lean_unsigned_to_nat(2u);
v___x_269_ = lean_nat_dec_eq(v___x_267_, v___x_268_);
if (v___x_269_ == 0)
{
lean_object* v___x_270_; lean_object* v___x_272_; 
lean_dec_ref(v_value_266_);
lean_dec_ref(v_params_265_);
v___x_270_ = lean_box(0);
if (v_isShared_263_ == 0)
{
lean_ctor_set(v___x_262_, 0, v___x_270_);
v___x_272_ = v___x_262_;
goto v_reusejp_271_;
}
else
{
lean_object* v_reuseFailAlloc_273_; 
v_reuseFailAlloc_273_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_273_, 0, v___x_270_);
v___x_272_ = v_reuseFailAlloc_273_;
goto v_reusejp_271_;
}
v_reusejp_271_:
{
return v___x_272_;
}
}
else
{
if (lean_obj_tag(v_value_266_) == 0)
{
lean_object* v_k_274_; 
v_k_274_ = lean_ctor_get(v_value_266_, 1);
if (lean_obj_tag(v_k_274_) == 0)
{
lean_object* v_k_275_; 
v_k_275_ = lean_ctor_get(v_k_274_, 1);
lean_inc_ref(v_k_275_);
if (lean_obj_tag(v_k_275_) == 5)
{
lean_object* v_decl_276_; lean_object* v_value_277_; 
v_decl_276_ = lean_ctor_get(v_k_274_, 0);
lean_inc_ref(v_decl_276_);
v_value_277_ = lean_ctor_get(v_decl_276_, 3);
lean_inc(v_value_277_);
if (lean_obj_tag(v_value_277_) == 3)
{
lean_object* v_declName_278_; 
v_declName_278_ = lean_ctor_get(v_value_277_, 0);
lean_inc(v_declName_278_);
if (lean_obj_tag(v_declName_278_) == 1)
{
lean_object* v_pre_279_; 
v_pre_279_ = lean_ctor_get(v_declName_278_, 0);
lean_inc(v_pre_279_);
if (lean_obj_tag(v_pre_279_) == 1)
{
lean_object* v_pre_280_; 
v_pre_280_ = lean_ctor_get(v_pre_279_, 0);
if (lean_obj_tag(v_pre_280_) == 0)
{
lean_object* v_decl_281_; lean_object* v_fvarId_282_; lean_object* v_fvarId_283_; lean_object* v_args_284_; lean_object* v_str_285_; lean_object* v_str_286_; lean_object* v___x_287_; uint8_t v___x_288_; 
v_decl_281_ = lean_ctor_get(v_value_266_, 0);
lean_inc_ref(v_decl_281_);
lean_dec_ref_known(v_value_266_, 2);
v_fvarId_282_ = lean_ctor_get(v_k_275_, 0);
lean_inc(v_fvarId_282_);
lean_dec_ref_known(v_k_275_, 1);
v_fvarId_283_ = lean_ctor_get(v_decl_276_, 0);
lean_inc(v_fvarId_283_);
lean_dec_ref(v_decl_276_);
v_args_284_ = lean_ctor_get(v_value_277_, 2);
lean_inc_ref(v_args_284_);
lean_dec_ref_known(v_value_277_, 3);
v_str_285_ = lean_ctor_get(v_declName_278_, 1);
lean_inc_ref(v_str_285_);
lean_dec_ref_known(v_declName_278_, 2);
v_str_286_ = lean_ctor_get(v_pre_279_, 1);
lean_inc_ref(v_str_286_);
lean_dec_ref_known(v_pre_279_, 2);
v___x_287_ = ((lean_object*)(l_Lean_Compiler_LCNF_CoalesceBoundsChecks_decompose___redArg___closed__0));
v___x_288_ = lean_string_dec_eq(v_str_286_, v___x_287_);
lean_dec_ref(v_str_286_);
if (v___x_288_ == 0)
{
lean_dec_ref(v_str_285_);
lean_dec_ref(v_args_284_);
lean_dec(v_fvarId_283_);
lean_dec(v_fvarId_282_);
lean_dec_ref(v_decl_281_);
lean_dec_ref(v_params_265_);
lean_del_object(v___x_262_);
goto v___jp_255_;
}
else
{
lean_object* v___x_289_; uint8_t v___x_290_; 
v___x_289_ = ((lean_object*)(l_Lean_Compiler_LCNF_CoalesceBoundsChecks_isCheckFun_x3f___redArg___closed__0));
v___x_290_ = lean_string_dec_eq(v_str_285_, v___x_289_);
lean_dec_ref(v_str_285_);
if (v___x_290_ == 0)
{
lean_dec_ref(v_args_284_);
lean_dec(v_fvarId_283_);
lean_dec(v_fvarId_282_);
lean_dec_ref(v_decl_281_);
lean_dec_ref(v_params_265_);
lean_del_object(v___x_262_);
goto v___jp_255_;
}
else
{
lean_object* v___x_291_; uint8_t v___x_292_; 
v___x_291_ = lean_array_get_size(v_args_284_);
v___x_292_ = lean_nat_dec_eq(v___x_291_, v___x_268_);
if (v___x_292_ == 0)
{
lean_dec_ref(v_args_284_);
lean_dec(v_fvarId_283_);
lean_dec(v_fvarId_282_);
lean_dec_ref(v_decl_281_);
lean_dec_ref(v_params_265_);
lean_del_object(v___x_262_);
goto v___jp_255_;
}
else
{
lean_object* v___x_293_; lean_object* v___x_294_; 
v___x_293_ = lean_unsigned_to_nat(0u);
v___x_294_ = lean_array_fget_borrowed(v_args_284_, v___x_293_);
if (lean_obj_tag(v___x_294_) == 1)
{
lean_object* v_fvarId_295_; lean_object* v___x_296_; lean_object* v___x_297_; 
v_fvarId_295_ = lean_ctor_get(v___x_294_, 0);
lean_inc(v_fvarId_295_);
v___x_296_ = lean_unsigned_to_nat(1u);
v___x_297_ = lean_array_fget(v_args_284_, v___x_296_);
lean_dec_ref(v_args_284_);
if (lean_obj_tag(v___x_297_) == 1)
{
lean_object* v_fvarId_298_; lean_object* v___x_300_; uint8_t v_isShared_301_; uint8_t v_isSharedCheck_339_; 
v_fvarId_298_ = lean_ctor_get(v___x_297_, 0);
v_isSharedCheck_339_ = !lean_is_exclusive(v___x_297_);
if (v_isSharedCheck_339_ == 0)
{
v___x_300_ = v___x_297_;
v_isShared_301_ = v_isSharedCheck_339_;
goto v_resetjp_299_;
}
else
{
lean_inc(v_fvarId_298_);
lean_dec(v___x_297_);
v___x_300_ = lean_box(0);
v_isShared_301_ = v_isSharedCheck_339_;
goto v_resetjp_299_;
}
v_resetjp_299_:
{
uint8_t v___x_307_; 
v___x_307_ = l_Lean_instBEqFVarId_beq(v_fvarId_282_, v_fvarId_283_);
lean_dec(v_fvarId_283_);
lean_dec(v_fvarId_282_);
if (v___x_307_ == 0)
{
lean_del_object(v___x_300_);
lean_dec(v_fvarId_298_);
lean_dec(v_fvarId_295_);
lean_dec_ref(v_decl_281_);
lean_dec_ref(v_params_265_);
goto v___jp_302_;
}
else
{
lean_object* v___x_308_; lean_object* v_fvarId_309_; uint8_t v___x_310_; 
v___x_308_ = lean_array_fget_borrowed(v_params_265_, v___x_296_);
v_fvarId_309_ = lean_ctor_get(v___x_308_, 0);
v___x_310_ = l_Lean_instBEqFVarId_beq(v_fvarId_295_, v_fvarId_309_);
lean_dec(v_fvarId_295_);
if (v___x_310_ == 0)
{
lean_del_object(v___x_300_);
lean_dec(v_fvarId_298_);
lean_dec_ref(v_decl_281_);
lean_dec_ref(v_params_265_);
goto v___jp_302_;
}
else
{
lean_object* v_fvarId_311_; lean_object* v_value_312_; uint8_t v___x_313_; 
v_fvarId_311_ = lean_ctor_get(v_decl_281_, 0);
lean_inc(v_fvarId_311_);
v_value_312_ = lean_ctor_get(v_decl_281_, 3);
lean_inc(v_value_312_);
lean_dec_ref(v_decl_281_);
v___x_313_ = l_Lean_instBEqFVarId_beq(v_fvarId_298_, v_fvarId_311_);
lean_dec(v_fvarId_311_);
lean_dec(v_fvarId_298_);
if (v___x_313_ == 0)
{
lean_dec(v_value_312_);
lean_del_object(v___x_300_);
lean_dec_ref(v_params_265_);
goto v___jp_302_;
}
else
{
lean_object* v___x_314_; 
lean_del_object(v___x_262_);
v___x_314_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_sizeValue_x3f(v_value_312_);
lean_dec(v_value_312_);
if (lean_obj_tag(v___x_314_) == 1)
{
lean_object* v_val_315_; lean_object* v___x_317_; uint8_t v_isShared_318_; uint8_t v_isSharedCheck_334_; 
v_val_315_ = lean_ctor_get(v___x_314_, 0);
v_isSharedCheck_334_ = !lean_is_exclusive(v___x_314_);
if (v_isSharedCheck_334_ == 0)
{
v___x_317_ = v___x_314_;
v_isShared_318_ = v_isSharedCheck_334_;
goto v_resetjp_316_;
}
else
{
lean_inc(v_val_315_);
lean_dec(v___x_314_);
v___x_317_ = lean_box(0);
v_isShared_318_ = v_isSharedCheck_334_;
goto v_resetjp_316_;
}
v_resetjp_316_:
{
lean_object* v_fst_319_; lean_object* v_snd_320_; lean_object* v___x_321_; lean_object* v_fvarId_322_; uint8_t v___x_323_; 
v_fst_319_ = lean_ctor_get(v_val_315_, 0);
lean_inc(v_fst_319_);
v_snd_320_ = lean_ctor_get(v_val_315_, 1);
lean_inc(v_snd_320_);
lean_dec(v_val_315_);
v___x_321_ = lean_array_fget(v_params_265_, v___x_293_);
lean_dec_ref(v_params_265_);
v_fvarId_322_ = lean_ctor_get(v___x_321_, 0);
lean_inc(v_fvarId_322_);
lean_dec(v___x_321_);
v___x_323_ = l_Lean_instBEqFVarId_beq(v_snd_320_, v_fvarId_322_);
lean_dec(v_fvarId_322_);
lean_dec(v_snd_320_);
if (v___x_323_ == 0)
{
lean_object* v___x_324_; lean_object* v___x_326_; 
lean_dec(v_fst_319_);
lean_del_object(v___x_317_);
v___x_324_ = lean_box(0);
if (v_isShared_301_ == 0)
{
lean_ctor_set_tag(v___x_300_, 0);
lean_ctor_set(v___x_300_, 0, v___x_324_);
v___x_326_ = v___x_300_;
goto v_reusejp_325_;
}
else
{
lean_object* v_reuseFailAlloc_327_; 
v_reuseFailAlloc_327_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_327_, 0, v___x_324_);
v___x_326_ = v_reuseFailAlloc_327_;
goto v_reusejp_325_;
}
v_reusejp_325_:
{
return v___x_326_;
}
}
else
{
lean_object* v___x_329_; 
if (v_isShared_318_ == 0)
{
lean_ctor_set(v___x_317_, 0, v_fst_319_);
v___x_329_ = v___x_317_;
goto v_reusejp_328_;
}
else
{
lean_object* v_reuseFailAlloc_333_; 
v_reuseFailAlloc_333_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_333_, 0, v_fst_319_);
v___x_329_ = v_reuseFailAlloc_333_;
goto v_reusejp_328_;
}
v_reusejp_328_:
{
lean_object* v___x_331_; 
if (v_isShared_301_ == 0)
{
lean_ctor_set_tag(v___x_300_, 0);
lean_ctor_set(v___x_300_, 0, v___x_329_);
v___x_331_ = v___x_300_;
goto v_reusejp_330_;
}
else
{
lean_object* v_reuseFailAlloc_332_; 
v_reuseFailAlloc_332_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_332_, 0, v___x_329_);
v___x_331_ = v_reuseFailAlloc_332_;
goto v_reusejp_330_;
}
v_reusejp_330_:
{
return v___x_331_;
}
}
}
}
}
else
{
lean_object* v___x_335_; lean_object* v___x_337_; 
lean_dec(v___x_314_);
lean_dec_ref(v_params_265_);
v___x_335_ = lean_box(0);
if (v_isShared_301_ == 0)
{
lean_ctor_set_tag(v___x_300_, 0);
lean_ctor_set(v___x_300_, 0, v___x_335_);
v___x_337_ = v___x_300_;
goto v_reusejp_336_;
}
else
{
lean_object* v_reuseFailAlloc_338_; 
v_reuseFailAlloc_338_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_338_, 0, v___x_335_);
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
}
v___jp_302_:
{
lean_object* v___x_303_; lean_object* v___x_305_; 
v___x_303_ = lean_box(0);
if (v_isShared_263_ == 0)
{
lean_ctor_set(v___x_262_, 0, v___x_303_);
v___x_305_ = v___x_262_;
goto v_reusejp_304_;
}
else
{
lean_object* v_reuseFailAlloc_306_; 
v_reuseFailAlloc_306_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_306_, 0, v___x_303_);
v___x_305_ = v_reuseFailAlloc_306_;
goto v_reusejp_304_;
}
v_reusejp_304_:
{
return v___x_305_;
}
}
}
}
else
{
lean_dec(v___x_297_);
lean_dec(v_fvarId_295_);
lean_dec(v_fvarId_283_);
lean_dec(v_fvarId_282_);
lean_dec_ref(v_decl_281_);
lean_dec_ref(v_params_265_);
lean_del_object(v___x_262_);
goto v___jp_255_;
}
}
else
{
lean_dec_ref(v_args_284_);
lean_dec(v_fvarId_283_);
lean_dec(v_fvarId_282_);
lean_dec_ref(v_decl_281_);
lean_dec_ref(v_params_265_);
lean_del_object(v___x_262_);
goto v___jp_255_;
}
}
}
}
}
else
{
lean_dec_ref_known(v_pre_279_, 2);
lean_dec_ref_known(v_declName_278_, 2);
lean_dec_ref_known(v_value_277_, 3);
lean_dec_ref_known(v_k_275_, 1);
lean_dec_ref(v_decl_276_);
lean_dec_ref_known(v_value_266_, 2);
lean_dec_ref(v_params_265_);
lean_del_object(v___x_262_);
goto v___jp_255_;
}
}
else
{
lean_dec_ref_known(v_declName_278_, 2);
lean_dec(v_pre_279_);
lean_dec_ref_known(v_value_277_, 3);
lean_dec_ref_known(v_k_275_, 1);
lean_dec_ref(v_decl_276_);
lean_dec_ref_known(v_value_266_, 2);
lean_dec_ref(v_params_265_);
lean_del_object(v___x_262_);
goto v___jp_255_;
}
}
else
{
lean_dec_ref_known(v_value_277_, 3);
lean_dec(v_declName_278_);
lean_dec_ref_known(v_k_275_, 1);
lean_dec_ref(v_decl_276_);
lean_dec_ref_known(v_value_266_, 2);
lean_dec_ref(v_params_265_);
lean_del_object(v___x_262_);
goto v___jp_255_;
}
}
else
{
lean_dec(v_value_277_);
lean_dec_ref_known(v_k_275_, 1);
lean_dec_ref(v_decl_276_);
lean_dec_ref_known(v_value_266_, 2);
lean_dec_ref(v_params_265_);
lean_del_object(v___x_262_);
goto v___jp_255_;
}
}
else
{
lean_dec_ref(v_k_275_);
lean_dec_ref_known(v_value_266_, 2);
lean_dec_ref(v_params_265_);
lean_del_object(v___x_262_);
goto v___jp_252_;
}
}
else
{
lean_dec_ref_known(v_value_266_, 2);
lean_dec_ref(v_params_265_);
lean_del_object(v___x_262_);
goto v___jp_252_;
}
}
else
{
lean_dec_ref(v_value_266_);
lean_dec_ref(v_params_265_);
lean_del_object(v___x_262_);
goto v___jp_252_;
}
}
}
else
{
lean_object* v___x_340_; lean_object* v___x_342_; 
lean_dec(v_a_260_);
v___x_340_ = lean_box(0);
if (v_isShared_263_ == 0)
{
lean_ctor_set(v___x_262_, 0, v___x_340_);
v___x_342_ = v___x_262_;
goto v_reusejp_341_;
}
else
{
lean_object* v_reuseFailAlloc_343_; 
v_reuseFailAlloc_343_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_343_, 0, v___x_340_);
v___x_342_ = v_reuseFailAlloc_343_;
goto v_reusejp_341_;
}
v_reusejp_341_:
{
return v___x_342_;
}
}
}
}
else
{
lean_object* v_a_345_; lean_object* v___x_347_; uint8_t v_isShared_348_; uint8_t v_isSharedCheck_352_; 
v_a_345_ = lean_ctor_get(v___x_259_, 0);
v_isSharedCheck_352_ = !lean_is_exclusive(v___x_259_);
if (v_isSharedCheck_352_ == 0)
{
v___x_347_ = v___x_259_;
v_isShared_348_ = v_isSharedCheck_352_;
goto v_resetjp_346_;
}
else
{
lean_inc(v_a_345_);
lean_dec(v___x_259_);
v___x_347_ = lean_box(0);
v_isShared_348_ = v_isSharedCheck_352_;
goto v_resetjp_346_;
}
v_resetjp_346_:
{
lean_object* v___x_350_; 
if (v_isShared_348_ == 0)
{
v___x_350_ = v___x_347_;
goto v_reusejp_349_;
}
else
{
lean_object* v_reuseFailAlloc_351_; 
v_reuseFailAlloc_351_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_351_, 0, v_a_345_);
v___x_350_ = v_reuseFailAlloc_351_;
goto v_reusejp_349_;
}
v_reusejp_349_:
{
return v___x_350_;
}
}
}
v___jp_252_:
{
lean_object* v___x_253_; lean_object* v___x_254_; 
v___x_253_ = lean_box(0);
v___x_254_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_254_, 0, v___x_253_);
return v___x_254_;
}
v___jp_255_:
{
lean_object* v___x_256_; lean_object* v___x_257_; 
v___x_256_ = lean_box(0);
v___x_257_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_257_, 0, v___x_256_);
return v___x_257_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_isCheckFun_x3f___redArg___boxed(lean_object* v_f_353_, lean_object* v_a_354_, lean_object* v_a_355_){
_start:
{
lean_object* v_res_356_; 
v_res_356_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_isCheckFun_x3f___redArg(v_f_353_, v_a_354_);
lean_dec(v_a_354_);
lean_dec(v_f_353_);
return v_res_356_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_isCheckFun_x3f(lean_object* v_f_357_, lean_object* v_a_358_, lean_object* v_a_359_, lean_object* v_a_360_, lean_object* v_a_361_){
_start:
{
lean_object* v___x_363_; 
v___x_363_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_isCheckFun_x3f___redArg(v_f_357_, v_a_359_);
return v___x_363_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_isCheckFun_x3f___boxed(lean_object* v_f_364_, lean_object* v_a_365_, lean_object* v_a_366_, lean_object* v_a_367_, lean_object* v_a_368_, lean_object* v_a_369_){
_start:
{
lean_object* v_res_370_; 
v_res_370_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_isCheckFun_x3f(v_f_364_, v_a_365_, v_a_366_, v_a_367_, v_a_368_);
lean_dec(v_a_368_);
lean_dec_ref(v_a_367_);
lean_dec(v_a_366_);
lean_dec_ref(v_a_365_);
lean_dec(v_f_364_);
return v_res_370_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f_go___redArg(lean_object* v_value_392_, lean_object* v_a_393_){
_start:
{
lean_object* v___x_398_; lean_object* v___x_399_; lean_object* v_tt_400_; 
v___x_398_ = lean_box(0);
v___x_399_ = lean_unsigned_to_nat(0u);
v_tt_400_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f_go___redArg___closed__4));
switch(lean_obj_tag(v_value_392_))
{
case 3:
{
lean_object* v_declName_401_; 
v_declName_401_ = lean_ctor_get(v_value_392_, 0);
lean_inc(v_declName_401_);
if (lean_obj_tag(v_declName_401_) == 1)
{
lean_object* v_pre_402_; 
v_pre_402_ = lean_ctor_get(v_declName_401_, 0);
lean_inc(v_pre_402_);
if (lean_obj_tag(v_pre_402_) == 1)
{
lean_object* v_pre_403_; 
v_pre_403_ = lean_ctor_get(v_pre_402_, 0);
if (lean_obj_tag(v_pre_403_) == 0)
{
lean_object* v_args_404_; lean_object* v___x_406_; uint8_t v_isShared_407_; uint8_t v_isSharedCheck_557_; 
v_args_404_ = lean_ctor_get(v_value_392_, 2);
v_isSharedCheck_557_ = !lean_is_exclusive(v_value_392_);
if (v_isSharedCheck_557_ == 0)
{
lean_object* v_unused_558_; lean_object* v_unused_559_; 
v_unused_558_ = lean_ctor_get(v_value_392_, 1);
lean_dec(v_unused_558_);
v_unused_559_ = lean_ctor_get(v_value_392_, 0);
lean_dec(v_unused_559_);
v___x_406_ = v_value_392_;
v_isShared_407_ = v_isSharedCheck_557_;
goto v_resetjp_405_;
}
else
{
lean_inc(v_args_404_);
lean_dec(v_value_392_);
v___x_406_ = lean_box(0);
v_isShared_407_ = v_isSharedCheck_557_;
goto v_resetjp_405_;
}
v_resetjp_405_:
{
lean_object* v_str_408_; lean_object* v_str_409_; lean_object* v___x_410_; uint8_t v___x_411_; 
v_str_408_ = lean_ctor_get(v_declName_401_, 1);
lean_inc_ref(v_str_408_);
lean_dec_ref_known(v_declName_401_, 2);
v_str_409_ = lean_ctor_get(v_pre_402_, 1);
lean_inc_ref(v_str_409_);
lean_dec_ref_known(v_pre_402_, 2);
v___x_410_ = ((lean_object*)(l_Lean_Compiler_LCNF_CoalesceBoundsChecks_decompose___redArg___closed__0));
v___x_411_ = lean_string_dec_eq(v_str_409_, v___x_410_);
if (v___x_411_ == 0)
{
lean_object* v___x_412_; uint8_t v___x_413_; 
v___x_412_ = ((lean_object*)(l_Lean_Compiler_LCNF_CoalesceBoundsChecks_sizeValue_x3f___closed__0));
v___x_413_ = lean_string_dec_eq(v_str_409_, v___x_412_);
if (v___x_413_ == 0)
{
lean_object* v___x_414_; uint8_t v___x_415_; 
v___x_414_ = ((lean_object*)(l_Lean_Compiler_LCNF_CoalesceBoundsChecks_sizeValue_x3f___closed__1));
v___x_415_ = lean_string_dec_eq(v_str_409_, v___x_414_);
lean_dec_ref(v_str_409_);
if (v___x_415_ == 0)
{
lean_dec_ref(v_str_408_);
lean_del_object(v___x_406_);
lean_dec_ref(v_args_404_);
goto v___jp_395_;
}
else
{
lean_object* v___x_416_; uint8_t v___x_417_; 
v___x_416_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f_go___redArg___closed__5));
v___x_417_ = lean_string_dec_eq(v_str_408_, v___x_416_);
lean_dec_ref(v_str_408_);
if (v___x_417_ == 0)
{
lean_del_object(v___x_406_);
lean_dec_ref(v_args_404_);
goto v___jp_395_;
}
else
{
lean_object* v___x_418_; lean_object* v___x_419_; uint8_t v___x_420_; 
v___x_418_ = lean_array_get_size(v_args_404_);
v___x_419_ = lean_unsigned_to_nat(4u);
v___x_420_ = lean_nat_dec_eq(v___x_418_, v___x_419_);
if (v___x_420_ == 0)
{
lean_del_object(v___x_406_);
lean_dec_ref(v_args_404_);
goto v___jp_395_;
}
else
{
lean_object* v___x_421_; lean_object* v___x_422_; 
v___x_421_ = lean_unsigned_to_nat(2u);
v___x_422_ = lean_array_fget(v_args_404_, v___x_421_);
if (lean_obj_tag(v___x_422_) == 1)
{
lean_object* v_fvarId_423_; lean_object* v___x_425_; uint8_t v_isShared_426_; uint8_t v_isSharedCheck_458_; 
v_fvarId_423_ = lean_ctor_get(v___x_422_, 0);
v_isSharedCheck_458_ = !lean_is_exclusive(v___x_422_);
if (v_isSharedCheck_458_ == 0)
{
v___x_425_ = v___x_422_;
v_isShared_426_ = v_isSharedCheck_458_;
goto v_resetjp_424_;
}
else
{
lean_inc(v_fvarId_423_);
lean_dec(v___x_422_);
v___x_425_ = lean_box(0);
v_isShared_426_ = v_isSharedCheck_458_;
goto v_resetjp_424_;
}
v_resetjp_424_:
{
lean_object* v___x_427_; lean_object* v___x_428_; 
v___x_427_ = lean_unsigned_to_nat(3u);
v___x_428_ = lean_array_fget(v_args_404_, v___x_427_);
if (lean_obj_tag(v___x_428_) == 1)
{
lean_object* v_fvarId_429_; lean_object* v___x_431_; uint8_t v_isShared_432_; uint8_t v_isSharedCheck_457_; 
v_fvarId_429_ = lean_ctor_get(v___x_428_, 0);
v_isSharedCheck_457_ = !lean_is_exclusive(v___x_428_);
if (v_isSharedCheck_457_ == 0)
{
v___x_431_ = v___x_428_;
v_isShared_432_ = v_isSharedCheck_457_;
goto v_resetjp_430_;
}
else
{
lean_inc(v_fvarId_429_);
lean_dec(v___x_428_);
v___x_431_ = lean_box(0);
v_isShared_432_ = v_isSharedCheck_457_;
goto v_resetjp_430_;
}
v_resetjp_430_:
{
lean_object* v___x_433_; uint8_t v___x_434_; lean_object* v___x_435_; lean_object* v___x_437_; 
v___x_433_ = lean_array_fget(v_args_404_, v___x_399_);
lean_dec_ref(v_args_404_);
v___x_434_ = 1;
v___x_435_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f_go___redArg___closed__7));
lean_inc(v_fvarId_423_);
if (v_isShared_432_ == 0)
{
lean_ctor_set(v___x_431_, 0, v_fvarId_423_);
v___x_437_ = v___x_431_;
goto v_reusejp_436_;
}
else
{
lean_object* v_reuseFailAlloc_456_; 
v_reuseFailAlloc_456_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_456_, 0, v_fvarId_423_);
v___x_437_ = v_reuseFailAlloc_456_;
goto v_reusejp_436_;
}
v_reusejp_436_:
{
lean_object* v___x_439_; 
lean_inc(v_fvarId_429_);
if (v_isShared_426_ == 0)
{
lean_ctor_set(v___x_425_, 0, v_fvarId_429_);
v___x_439_ = v___x_425_;
goto v_reusejp_438_;
}
else
{
lean_object* v_reuseFailAlloc_455_; 
v_reuseFailAlloc_455_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_455_, 0, v_fvarId_429_);
v___x_439_ = v_reuseFailAlloc_455_;
goto v_reusejp_438_;
}
v_reusejp_438_:
{
lean_object* v___x_440_; lean_object* v___x_441_; lean_object* v___x_442_; lean_object* v___x_443_; lean_object* v___x_444_; lean_object* v___x_445_; lean_object* v___x_447_; 
v___x_440_ = lean_box(0);
v___x_441_ = lean_mk_empty_array_with_capacity(v___x_419_);
v___x_442_ = lean_array_push(v___x_441_, v___x_433_);
v___x_443_ = lean_array_push(v___x_442_, v___x_437_);
v___x_444_ = lean_array_push(v___x_443_, v___x_439_);
v___x_445_ = lean_array_push(v___x_444_, v___x_440_);
if (v_isShared_407_ == 0)
{
lean_ctor_set(v___x_406_, 2, v___x_445_);
lean_ctor_set(v___x_406_, 1, v___x_398_);
lean_ctor_set(v___x_406_, 0, v___x_435_);
v___x_447_ = v___x_406_;
goto v_reusejp_446_;
}
else
{
lean_object* v_reuseFailAlloc_454_; 
v_reuseFailAlloc_454_ = lean_alloc_ctor(3, 3, 0);
lean_ctor_set(v_reuseFailAlloc_454_, 0, v___x_435_);
lean_ctor_set(v_reuseFailAlloc_454_, 1, v___x_398_);
lean_ctor_set(v_reuseFailAlloc_454_, 2, v___x_445_);
v___x_447_ = v_reuseFailAlloc_454_;
goto v_reusejp_446_;
}
v_reusejp_446_:
{
lean_object* v___x_448_; lean_object* v___x_449_; lean_object* v___x_450_; lean_object* v___x_451_; lean_object* v___x_452_; lean_object* v___x_453_; 
v___x_448_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_448_, 0, v_fvarId_429_);
lean_ctor_set(v___x_448_, 1, v___x_447_);
v___x_449_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_449_, 0, v_fvarId_423_);
lean_ctor_set(v___x_449_, 1, v___x_448_);
v___x_450_ = lean_box(v___x_434_);
v___x_451_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_451_, 0, v___x_450_);
lean_ctor_set(v___x_451_, 1, v___x_449_);
v___x_452_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_452_, 0, v___x_451_);
v___x_453_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_453_, 0, v___x_452_);
return v___x_453_;
}
}
}
}
}
else
{
lean_dec(v___x_428_);
lean_del_object(v___x_425_);
lean_dec(v_fvarId_423_);
lean_del_object(v___x_406_);
lean_dec_ref(v_args_404_);
goto v___jp_395_;
}
}
}
else
{
lean_dec(v___x_422_);
lean_del_object(v___x_406_);
lean_dec_ref(v_args_404_);
goto v___jp_395_;
}
}
}
}
}
else
{
lean_object* v___x_459_; uint8_t v___x_460_; 
lean_dec_ref(v_str_409_);
v___x_459_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f_go___redArg___closed__8));
v___x_460_ = lean_string_dec_eq(v_str_408_, v___x_459_);
lean_dec_ref(v_str_408_);
if (v___x_460_ == 0)
{
lean_del_object(v___x_406_);
lean_dec_ref(v_args_404_);
goto v___jp_395_;
}
else
{
lean_object* v___x_461_; lean_object* v___x_462_; uint8_t v___x_463_; 
v___x_461_ = lean_array_get_size(v_args_404_);
v___x_462_ = lean_unsigned_to_nat(2u);
v___x_463_ = lean_nat_dec_eq(v___x_461_, v___x_462_);
if (v___x_463_ == 0)
{
lean_del_object(v___x_406_);
lean_dec_ref(v_args_404_);
goto v___jp_395_;
}
else
{
lean_object* v___x_464_; 
v___x_464_ = lean_array_fget(v_args_404_, v___x_399_);
if (lean_obj_tag(v___x_464_) == 1)
{
lean_object* v_fvarId_465_; lean_object* v___x_467_; uint8_t v_isShared_468_; uint8_t v_isSharedCheck_499_; 
v_fvarId_465_ = lean_ctor_get(v___x_464_, 0);
v_isSharedCheck_499_ = !lean_is_exclusive(v___x_464_);
if (v_isSharedCheck_499_ == 0)
{
v___x_467_ = v___x_464_;
v_isShared_468_ = v_isSharedCheck_499_;
goto v_resetjp_466_;
}
else
{
lean_inc(v_fvarId_465_);
lean_dec(v___x_464_);
v___x_467_ = lean_box(0);
v_isShared_468_ = v_isSharedCheck_499_;
goto v_resetjp_466_;
}
v_resetjp_466_:
{
lean_object* v___x_469_; lean_object* v___x_470_; 
v___x_469_ = lean_unsigned_to_nat(1u);
v___x_470_ = lean_array_fget(v_args_404_, v___x_469_);
lean_dec_ref(v_args_404_);
if (lean_obj_tag(v___x_470_) == 1)
{
lean_object* v_fvarId_471_; lean_object* v___x_473_; uint8_t v_isShared_474_; uint8_t v_isSharedCheck_498_; 
v_fvarId_471_ = lean_ctor_get(v___x_470_, 0);
v_isSharedCheck_498_ = !lean_is_exclusive(v___x_470_);
if (v_isSharedCheck_498_ == 0)
{
v___x_473_ = v___x_470_;
v_isShared_474_ = v_isSharedCheck_498_;
goto v_resetjp_472_;
}
else
{
lean_inc(v_fvarId_471_);
lean_dec(v___x_470_);
v___x_473_ = lean_box(0);
v_isShared_474_ = v_isSharedCheck_498_;
goto v_resetjp_472_;
}
v_resetjp_472_:
{
uint8_t v___x_475_; lean_object* v___x_476_; lean_object* v___x_478_; 
v___x_475_ = 0;
v___x_476_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f_go___redArg___closed__10));
lean_inc(v_fvarId_465_);
if (v_isShared_474_ == 0)
{
lean_ctor_set(v___x_473_, 0, v_fvarId_465_);
v___x_478_ = v___x_473_;
goto v_reusejp_477_;
}
else
{
lean_object* v_reuseFailAlloc_497_; 
v_reuseFailAlloc_497_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_497_, 0, v_fvarId_465_);
v___x_478_ = v_reuseFailAlloc_497_;
goto v_reusejp_477_;
}
v_reusejp_477_:
{
lean_object* v___x_480_; 
lean_inc(v_fvarId_471_);
if (v_isShared_468_ == 0)
{
lean_ctor_set(v___x_467_, 0, v_fvarId_471_);
v___x_480_ = v___x_467_;
goto v_reusejp_479_;
}
else
{
lean_object* v_reuseFailAlloc_496_; 
v_reuseFailAlloc_496_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_496_, 0, v_fvarId_471_);
v___x_480_ = v_reuseFailAlloc_496_;
goto v_reusejp_479_;
}
v_reusejp_479_:
{
lean_object* v___x_481_; lean_object* v___x_482_; lean_object* v___x_483_; lean_object* v___x_484_; lean_object* v___x_485_; lean_object* v___x_486_; lean_object* v___x_488_; 
v___x_481_ = lean_box(0);
v___x_482_ = lean_unsigned_to_nat(3u);
v___x_483_ = lean_mk_empty_array_with_capacity(v___x_482_);
v___x_484_ = lean_array_push(v___x_483_, v___x_478_);
v___x_485_ = lean_array_push(v___x_484_, v___x_480_);
v___x_486_ = lean_array_push(v___x_485_, v___x_481_);
if (v_isShared_407_ == 0)
{
lean_ctor_set(v___x_406_, 2, v___x_486_);
lean_ctor_set(v___x_406_, 1, v___x_398_);
lean_ctor_set(v___x_406_, 0, v___x_476_);
v___x_488_ = v___x_406_;
goto v_reusejp_487_;
}
else
{
lean_object* v_reuseFailAlloc_495_; 
v_reuseFailAlloc_495_ = lean_alloc_ctor(3, 3, 0);
lean_ctor_set(v_reuseFailAlloc_495_, 0, v___x_476_);
lean_ctor_set(v_reuseFailAlloc_495_, 1, v___x_398_);
lean_ctor_set(v_reuseFailAlloc_495_, 2, v___x_486_);
v___x_488_ = v_reuseFailAlloc_495_;
goto v_reusejp_487_;
}
v_reusejp_487_:
{
lean_object* v___x_489_; lean_object* v___x_490_; lean_object* v___x_491_; lean_object* v___x_492_; lean_object* v___x_493_; lean_object* v___x_494_; 
v___x_489_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_489_, 0, v_fvarId_471_);
lean_ctor_set(v___x_489_, 1, v___x_488_);
v___x_490_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_490_, 0, v_fvarId_465_);
lean_ctor_set(v___x_490_, 1, v___x_489_);
v___x_491_ = lean_box(v___x_475_);
v___x_492_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_492_, 0, v___x_491_);
lean_ctor_set(v___x_492_, 1, v___x_490_);
v___x_493_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_493_, 0, v___x_492_);
v___x_494_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_494_, 0, v___x_493_);
return v___x_494_;
}
}
}
}
}
else
{
lean_dec(v___x_470_);
lean_del_object(v___x_467_);
lean_dec(v_fvarId_465_);
lean_del_object(v___x_406_);
goto v___jp_395_;
}
}
}
else
{
lean_dec(v___x_464_);
lean_del_object(v___x_406_);
lean_dec_ref(v_args_404_);
goto v___jp_395_;
}
}
}
}
}
else
{
lean_object* v___x_500_; uint8_t v___x_501_; 
lean_dec_ref(v_str_409_);
lean_del_object(v___x_406_);
v___x_500_ = ((lean_object*)(l_Lean_Compiler_LCNF_CoalesceBoundsChecks_isCheckFun_x3f___redArg___closed__0));
v___x_501_ = lean_string_dec_eq(v_str_408_, v___x_500_);
lean_dec_ref(v_str_408_);
if (v___x_501_ == 0)
{
lean_dec_ref(v_args_404_);
goto v___jp_395_;
}
else
{
lean_object* v___x_502_; lean_object* v___x_503_; uint8_t v___x_504_; 
v___x_502_ = lean_array_get_size(v_args_404_);
v___x_503_ = lean_unsigned_to_nat(2u);
v___x_504_ = lean_nat_dec_eq(v___x_502_, v___x_503_);
if (v___x_504_ == 0)
{
lean_dec_ref(v_args_404_);
goto v___jp_395_;
}
else
{
lean_object* v___x_505_; 
v___x_505_ = lean_array_fget_borrowed(v_args_404_, v___x_399_);
if (lean_obj_tag(v___x_505_) == 1)
{
lean_object* v_fvarId_506_; lean_object* v___x_507_; lean_object* v___x_508_; 
v_fvarId_506_ = lean_ctor_get(v___x_505_, 0);
lean_inc(v_fvarId_506_);
v___x_507_ = lean_unsigned_to_nat(1u);
v___x_508_ = lean_array_fget(v_args_404_, v___x_507_);
lean_dec_ref(v_args_404_);
if (lean_obj_tag(v___x_508_) == 1)
{
lean_object* v_fvarId_509_; uint8_t v___x_510_; lean_object* v___x_511_; 
v_fvarId_509_ = lean_ctor_get(v___x_508_, 0);
lean_inc(v_fvarId_509_);
lean_dec_ref_known(v___x_508_, 1);
v___x_510_ = 0;
v___x_511_ = l_Lean_Compiler_LCNF_findLetValue_x3f___redArg(v___x_510_, v_fvarId_509_, v_a_393_);
lean_dec(v_fvarId_509_);
if (lean_obj_tag(v___x_511_) == 0)
{
lean_object* v_a_512_; lean_object* v___x_514_; uint8_t v_isShared_515_; uint8_t v_isSharedCheck_548_; 
v_a_512_ = lean_ctor_get(v___x_511_, 0);
v_isSharedCheck_548_ = !lean_is_exclusive(v___x_511_);
if (v_isSharedCheck_548_ == 0)
{
v___x_514_ = v___x_511_;
v_isShared_515_ = v_isSharedCheck_548_;
goto v_resetjp_513_;
}
else
{
lean_inc(v_a_512_);
lean_dec(v___x_511_);
v___x_514_ = lean_box(0);
v_isShared_515_ = v_isSharedCheck_548_;
goto v_resetjp_513_;
}
v_resetjp_513_:
{
if (lean_obj_tag(v_a_512_) == 1)
{
lean_object* v_val_516_; lean_object* v___x_517_; 
v_val_516_ = lean_ctor_get(v_a_512_, 0);
lean_inc(v_val_516_);
lean_dec_ref_known(v_a_512_, 1);
v___x_517_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_sizeValue_x3f(v_val_516_);
lean_dec(v_val_516_);
if (lean_obj_tag(v___x_517_) == 1)
{
lean_object* v_val_518_; lean_object* v___x_520_; uint8_t v_isShared_521_; uint8_t v_isSharedCheck_539_; 
v_val_518_ = lean_ctor_get(v___x_517_, 0);
v_isSharedCheck_539_ = !lean_is_exclusive(v___x_517_);
if (v_isSharedCheck_539_ == 0)
{
v___x_520_ = v___x_517_;
v_isShared_521_ = v_isSharedCheck_539_;
goto v_resetjp_519_;
}
else
{
lean_inc(v_val_518_);
lean_dec(v___x_517_);
v___x_520_ = lean_box(0);
v_isShared_521_ = v_isSharedCheck_539_;
goto v_resetjp_519_;
}
v_resetjp_519_:
{
lean_object* v_fst_522_; lean_object* v_snd_523_; lean_object* v___x_525_; uint8_t v_isShared_526_; uint8_t v_isSharedCheck_538_; 
v_fst_522_ = lean_ctor_get(v_val_518_, 0);
v_snd_523_ = lean_ctor_get(v_val_518_, 1);
v_isSharedCheck_538_ = !lean_is_exclusive(v_val_518_);
if (v_isSharedCheck_538_ == 0)
{
v___x_525_ = v_val_518_;
v_isShared_526_ = v_isSharedCheck_538_;
goto v_resetjp_524_;
}
else
{
lean_inc(v_snd_523_);
lean_inc(v_fst_522_);
lean_dec(v_val_518_);
v___x_525_ = lean_box(0);
v_isShared_526_ = v_isSharedCheck_538_;
goto v_resetjp_524_;
}
v_resetjp_524_:
{
lean_object* v___x_528_; 
if (v_isShared_526_ == 0)
{
lean_ctor_set(v___x_525_, 1, v_tt_400_);
lean_ctor_set(v___x_525_, 0, v_fvarId_506_);
v___x_528_ = v___x_525_;
goto v_reusejp_527_;
}
else
{
lean_object* v_reuseFailAlloc_537_; 
v_reuseFailAlloc_537_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_537_, 0, v_fvarId_506_);
lean_ctor_set(v_reuseFailAlloc_537_, 1, v_tt_400_);
v___x_528_ = v_reuseFailAlloc_537_;
goto v_reusejp_527_;
}
v_reusejp_527_:
{
lean_object* v___x_529_; lean_object* v___x_530_; lean_object* v___x_532_; 
v___x_529_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_529_, 0, v_snd_523_);
lean_ctor_set(v___x_529_, 1, v___x_528_);
v___x_530_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_530_, 0, v_fst_522_);
lean_ctor_set(v___x_530_, 1, v___x_529_);
if (v_isShared_521_ == 0)
{
lean_ctor_set(v___x_520_, 0, v___x_530_);
v___x_532_ = v___x_520_;
goto v_reusejp_531_;
}
else
{
lean_object* v_reuseFailAlloc_536_; 
v_reuseFailAlloc_536_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_536_, 0, v___x_530_);
v___x_532_ = v_reuseFailAlloc_536_;
goto v_reusejp_531_;
}
v_reusejp_531_:
{
lean_object* v___x_534_; 
if (v_isShared_515_ == 0)
{
lean_ctor_set(v___x_514_, 0, v___x_532_);
v___x_534_ = v___x_514_;
goto v_reusejp_533_;
}
else
{
lean_object* v_reuseFailAlloc_535_; 
v_reuseFailAlloc_535_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_535_, 0, v___x_532_);
v___x_534_ = v_reuseFailAlloc_535_;
goto v_reusejp_533_;
}
v_reusejp_533_:
{
return v___x_534_;
}
}
}
}
}
}
else
{
lean_object* v___x_540_; lean_object* v___x_542_; 
lean_dec(v___x_517_);
lean_dec(v_fvarId_506_);
v___x_540_ = lean_box(0);
if (v_isShared_515_ == 0)
{
lean_ctor_set(v___x_514_, 0, v___x_540_);
v___x_542_ = v___x_514_;
goto v_reusejp_541_;
}
else
{
lean_object* v_reuseFailAlloc_543_; 
v_reuseFailAlloc_543_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_543_, 0, v___x_540_);
v___x_542_ = v_reuseFailAlloc_543_;
goto v_reusejp_541_;
}
v_reusejp_541_:
{
return v___x_542_;
}
}
}
else
{
lean_object* v___x_544_; lean_object* v___x_546_; 
lean_dec(v_a_512_);
lean_dec(v_fvarId_506_);
v___x_544_ = lean_box(0);
if (v_isShared_515_ == 0)
{
lean_ctor_set(v___x_514_, 0, v___x_544_);
v___x_546_ = v___x_514_;
goto v_reusejp_545_;
}
else
{
lean_object* v_reuseFailAlloc_547_; 
v_reuseFailAlloc_547_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_547_, 0, v___x_544_);
v___x_546_ = v_reuseFailAlloc_547_;
goto v_reusejp_545_;
}
v_reusejp_545_:
{
return v___x_546_;
}
}
}
}
else
{
lean_object* v_a_549_; lean_object* v___x_551_; uint8_t v_isShared_552_; uint8_t v_isSharedCheck_556_; 
lean_dec(v_fvarId_506_);
v_a_549_ = lean_ctor_get(v___x_511_, 0);
v_isSharedCheck_556_ = !lean_is_exclusive(v___x_511_);
if (v_isSharedCheck_556_ == 0)
{
v___x_551_ = v___x_511_;
v_isShared_552_ = v_isSharedCheck_556_;
goto v_resetjp_550_;
}
else
{
lean_inc(v_a_549_);
lean_dec(v___x_511_);
v___x_551_ = lean_box(0);
v_isShared_552_ = v_isSharedCheck_556_;
goto v_resetjp_550_;
}
v_resetjp_550_:
{
lean_object* v___x_554_; 
if (v_isShared_552_ == 0)
{
v___x_554_ = v___x_551_;
goto v_reusejp_553_;
}
else
{
lean_object* v_reuseFailAlloc_555_; 
v_reuseFailAlloc_555_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_555_, 0, v_a_549_);
v___x_554_ = v_reuseFailAlloc_555_;
goto v_reusejp_553_;
}
v_reusejp_553_:
{
return v___x_554_;
}
}
}
}
else
{
lean_dec(v___x_508_);
lean_dec(v_fvarId_506_);
goto v___jp_395_;
}
}
else
{
lean_dec_ref(v_args_404_);
goto v___jp_395_;
}
}
}
}
}
}
else
{
lean_dec_ref_known(v_pre_402_, 2);
lean_dec_ref_known(v_declName_401_, 2);
lean_dec_ref_known(v_value_392_, 3);
goto v___jp_395_;
}
}
else
{
lean_dec(v_pre_402_);
lean_dec_ref_known(v_declName_401_, 2);
lean_dec_ref_known(v_value_392_, 3);
goto v___jp_395_;
}
}
else
{
lean_dec_ref_known(v_value_392_, 3);
lean_dec(v_declName_401_);
goto v___jp_395_;
}
}
case 4:
{
lean_object* v_fvarId_560_; lean_object* v_args_561_; lean_object* v___x_562_; lean_object* v___x_563_; uint8_t v___x_564_; 
v_fvarId_560_ = lean_ctor_get(v_value_392_, 0);
lean_inc(v_fvarId_560_);
v_args_561_ = lean_ctor_get(v_value_392_, 1);
lean_inc_ref(v_args_561_);
lean_dec_ref_known(v_value_392_, 2);
v___x_562_ = lean_array_get_size(v_args_561_);
v___x_563_ = lean_unsigned_to_nat(2u);
v___x_564_ = lean_nat_dec_eq(v___x_562_, v___x_563_);
if (v___x_564_ == 0)
{
lean_dec_ref(v_args_561_);
lean_dec(v_fvarId_560_);
goto v___jp_395_;
}
else
{
lean_object* v___x_565_; 
v___x_565_ = lean_array_fget_borrowed(v_args_561_, v___x_399_);
if (lean_obj_tag(v___x_565_) == 1)
{
lean_object* v_fvarId_566_; lean_object* v___x_567_; lean_object* v___x_568_; 
v_fvarId_566_ = lean_ctor_get(v___x_565_, 0);
lean_inc(v_fvarId_566_);
v___x_567_ = lean_unsigned_to_nat(1u);
v___x_568_ = lean_array_fget(v_args_561_, v___x_567_);
lean_dec_ref(v_args_561_);
if (lean_obj_tag(v___x_568_) == 1)
{
lean_object* v_fvarId_569_; lean_object* v___x_570_; 
v_fvarId_569_ = lean_ctor_get(v___x_568_, 0);
lean_inc(v_fvarId_569_);
lean_dec_ref_known(v___x_568_, 1);
v___x_570_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_isCheckFun_x3f___redArg(v_fvarId_560_, v_a_393_);
lean_dec(v_fvarId_560_);
if (lean_obj_tag(v___x_570_) == 0)
{
lean_object* v_a_571_; lean_object* v___x_573_; uint8_t v_isShared_574_; uint8_t v_isSharedCheck_593_; 
v_a_571_ = lean_ctor_get(v___x_570_, 0);
v_isSharedCheck_593_ = !lean_is_exclusive(v___x_570_);
if (v_isSharedCheck_593_ == 0)
{
v___x_573_ = v___x_570_;
v_isShared_574_ = v_isSharedCheck_593_;
goto v_resetjp_572_;
}
else
{
lean_inc(v_a_571_);
lean_dec(v___x_570_);
v___x_573_ = lean_box(0);
v_isShared_574_ = v_isSharedCheck_593_;
goto v_resetjp_572_;
}
v_resetjp_572_:
{
if (lean_obj_tag(v_a_571_) == 1)
{
lean_object* v_val_575_; lean_object* v___x_577_; uint8_t v_isShared_578_; uint8_t v_isSharedCheck_588_; 
v_val_575_ = lean_ctor_get(v_a_571_, 0);
v_isSharedCheck_588_ = !lean_is_exclusive(v_a_571_);
if (v_isSharedCheck_588_ == 0)
{
v___x_577_ = v_a_571_;
v_isShared_578_ = v_isSharedCheck_588_;
goto v_resetjp_576_;
}
else
{
lean_inc(v_val_575_);
lean_dec(v_a_571_);
v___x_577_ = lean_box(0);
v_isShared_578_ = v_isSharedCheck_588_;
goto v_resetjp_576_;
}
v_resetjp_576_:
{
lean_object* v___x_579_; lean_object* v___x_580_; lean_object* v___x_581_; lean_object* v___x_583_; 
v___x_579_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_579_, 0, v_fvarId_569_);
lean_ctor_set(v___x_579_, 1, v_tt_400_);
v___x_580_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_580_, 0, v_fvarId_566_);
lean_ctor_set(v___x_580_, 1, v___x_579_);
v___x_581_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_581_, 0, v_val_575_);
lean_ctor_set(v___x_581_, 1, v___x_580_);
if (v_isShared_578_ == 0)
{
lean_ctor_set(v___x_577_, 0, v___x_581_);
v___x_583_ = v___x_577_;
goto v_reusejp_582_;
}
else
{
lean_object* v_reuseFailAlloc_587_; 
v_reuseFailAlloc_587_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_587_, 0, v___x_581_);
v___x_583_ = v_reuseFailAlloc_587_;
goto v_reusejp_582_;
}
v_reusejp_582_:
{
lean_object* v___x_585_; 
if (v_isShared_574_ == 0)
{
lean_ctor_set(v___x_573_, 0, v___x_583_);
v___x_585_ = v___x_573_;
goto v_reusejp_584_;
}
else
{
lean_object* v_reuseFailAlloc_586_; 
v_reuseFailAlloc_586_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_586_, 0, v___x_583_);
v___x_585_ = v_reuseFailAlloc_586_;
goto v_reusejp_584_;
}
v_reusejp_584_:
{
return v___x_585_;
}
}
}
}
else
{
lean_object* v___x_589_; lean_object* v___x_591_; 
lean_dec(v_a_571_);
lean_dec(v_fvarId_569_);
lean_dec(v_fvarId_566_);
v___x_589_ = lean_box(0);
if (v_isShared_574_ == 0)
{
lean_ctor_set(v___x_573_, 0, v___x_589_);
v___x_591_ = v___x_573_;
goto v_reusejp_590_;
}
else
{
lean_object* v_reuseFailAlloc_592_; 
v_reuseFailAlloc_592_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_592_, 0, v___x_589_);
v___x_591_ = v_reuseFailAlloc_592_;
goto v_reusejp_590_;
}
v_reusejp_590_:
{
return v___x_591_;
}
}
}
}
else
{
lean_object* v_a_594_; lean_object* v___x_596_; uint8_t v_isShared_597_; uint8_t v_isSharedCheck_601_; 
lean_dec(v_fvarId_569_);
lean_dec(v_fvarId_566_);
v_a_594_ = lean_ctor_get(v___x_570_, 0);
v_isSharedCheck_601_ = !lean_is_exclusive(v___x_570_);
if (v_isSharedCheck_601_ == 0)
{
v___x_596_ = v___x_570_;
v_isShared_597_ = v_isSharedCheck_601_;
goto v_resetjp_595_;
}
else
{
lean_inc(v_a_594_);
lean_dec(v___x_570_);
v___x_596_ = lean_box(0);
v_isShared_597_ = v_isSharedCheck_601_;
goto v_resetjp_595_;
}
v_resetjp_595_:
{
lean_object* v___x_599_; 
if (v_isShared_597_ == 0)
{
v___x_599_ = v___x_596_;
goto v_reusejp_598_;
}
else
{
lean_object* v_reuseFailAlloc_600_; 
v_reuseFailAlloc_600_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_600_, 0, v_a_594_);
v___x_599_ = v_reuseFailAlloc_600_;
goto v_reusejp_598_;
}
v_reusejp_598_:
{
return v___x_599_;
}
}
}
}
else
{
lean_dec(v___x_568_);
lean_dec(v_fvarId_566_);
lean_dec(v_fvarId_560_);
goto v___jp_395_;
}
}
else
{
lean_dec_ref(v_args_561_);
lean_dec(v_fvarId_560_);
goto v___jp_395_;
}
}
}
default: 
{
lean_dec(v_value_392_);
goto v___jp_395_;
}
}
v___jp_395_:
{
lean_object* v___x_396_; lean_object* v___x_397_; 
v___x_396_ = lean_box(0);
v___x_397_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_397_, 0, v___x_396_);
return v___x_397_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f_go___redArg___boxed(lean_object* v_value_602_, lean_object* v_a_603_, lean_object* v_a_604_){
_start:
{
lean_object* v_res_605_; 
v_res_605_ = l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f_go___redArg(v_value_602_, v_a_603_);
lean_dec(v_a_603_);
return v_res_605_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f_go(lean_object* v_value_606_, lean_object* v_a_607_, lean_object* v_a_608_, lean_object* v_a_609_, lean_object* v_a_610_){
_start:
{
lean_object* v___x_612_; 
v___x_612_ = l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f_go___redArg(v_value_606_, v_a_608_);
return v___x_612_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f_go___boxed(lean_object* v_value_613_, lean_object* v_a_614_, lean_object* v_a_615_, lean_object* v_a_616_, lean_object* v_a_617_, lean_object* v_a_618_){
_start:
{
lean_object* v_res_619_; 
v_res_619_ = l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f_go(v_value_613_, v_a_614_, v_a_615_, v_a_616_, v_a_617_);
lean_dec(v_a_617_);
lean_dec_ref(v_a_616_);
lean_dec(v_a_615_);
lean_dec_ref(v_a_614_);
return v_res_619_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f___redArg(lean_object* v_value_620_, lean_object* v_a_621_){
_start:
{
lean_object* v___x_623_; 
v___x_623_ = l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f_go___redArg(v_value_620_, v_a_621_);
if (lean_obj_tag(v___x_623_) == 0)
{
lean_object* v_a_624_; lean_object* v___x_626_; uint8_t v_isShared_627_; uint8_t v_isSharedCheck_682_; 
v_a_624_ = lean_ctor_get(v___x_623_, 0);
v_isSharedCheck_682_ = !lean_is_exclusive(v___x_623_);
if (v_isSharedCheck_682_ == 0)
{
v___x_626_ = v___x_623_;
v_isShared_627_ = v_isSharedCheck_682_;
goto v_resetjp_625_;
}
else
{
lean_inc(v_a_624_);
lean_dec(v___x_623_);
v___x_626_ = lean_box(0);
v_isShared_627_ = v_isSharedCheck_682_;
goto v_resetjp_625_;
}
v_resetjp_625_:
{
if (lean_obj_tag(v_a_624_) == 1)
{
lean_object* v_val_628_; lean_object* v___x_630_; uint8_t v_isShared_631_; uint8_t v_isSharedCheck_677_; 
lean_del_object(v___x_626_);
v_val_628_ = lean_ctor_get(v_a_624_, 0);
v_isSharedCheck_677_ = !lean_is_exclusive(v_a_624_);
if (v_isSharedCheck_677_ == 0)
{
v___x_630_ = v_a_624_;
v_isShared_631_ = v_isSharedCheck_677_;
goto v_resetjp_629_;
}
else
{
lean_inc(v_val_628_);
lean_dec(v_a_624_);
v___x_630_ = lean_box(0);
v_isShared_631_ = v_isSharedCheck_677_;
goto v_resetjp_629_;
}
v_resetjp_629_:
{
lean_object* v_snd_632_; lean_object* v_snd_633_; lean_object* v_fst_634_; lean_object* v_fst_635_; lean_object* v_fst_636_; lean_object* v_snd_637_; lean_object* v___x_639_; uint8_t v_isShared_640_; uint8_t v_isSharedCheck_676_; 
v_snd_632_ = lean_ctor_get(v_val_628_, 1);
lean_inc(v_snd_632_);
v_snd_633_ = lean_ctor_get(v_snd_632_, 1);
lean_inc(v_snd_633_);
v_fst_634_ = lean_ctor_get(v_val_628_, 0);
lean_inc(v_fst_634_);
lean_dec(v_val_628_);
v_fst_635_ = lean_ctor_get(v_snd_632_, 0);
lean_inc(v_fst_635_);
lean_dec(v_snd_632_);
v_fst_636_ = lean_ctor_get(v_snd_633_, 0);
v_snd_637_ = lean_ctor_get(v_snd_633_, 1);
v_isSharedCheck_676_ = !lean_is_exclusive(v_snd_633_);
if (v_isSharedCheck_676_ == 0)
{
v___x_639_ = v_snd_633_;
v_isShared_640_ = v_isSharedCheck_676_;
goto v_resetjp_638_;
}
else
{
lean_inc(v_snd_637_);
lean_inc(v_fst_636_);
lean_dec(v_snd_633_);
v___x_639_ = lean_box(0);
v_isShared_640_ = v_isSharedCheck_676_;
goto v_resetjp_638_;
}
v_resetjp_638_:
{
lean_object* v___x_641_; lean_object* v___x_642_; 
v___x_641_ = lean_unsigned_to_nat(0u);
v___x_642_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_decompose___redArg(v_fst_636_, v___x_641_, v_a_621_);
if (lean_obj_tag(v___x_642_) == 0)
{
lean_object* v_a_643_; lean_object* v___x_645_; uint8_t v_isShared_646_; uint8_t v_isSharedCheck_667_; 
v_a_643_ = lean_ctor_get(v___x_642_, 0);
v_isSharedCheck_667_ = !lean_is_exclusive(v___x_642_);
if (v_isSharedCheck_667_ == 0)
{
v___x_645_ = v___x_642_;
v_isShared_646_ = v_isSharedCheck_667_;
goto v_resetjp_644_;
}
else
{
lean_inc(v_a_643_);
lean_dec(v___x_642_);
v___x_645_ = lean_box(0);
v_isShared_646_ = v_isSharedCheck_667_;
goto v_resetjp_644_;
}
v_resetjp_644_:
{
lean_object* v_fst_647_; lean_object* v_snd_648_; lean_object* v___x_650_; uint8_t v_isShared_651_; uint8_t v_isSharedCheck_666_; 
v_fst_647_ = lean_ctor_get(v_a_643_, 0);
v_snd_648_ = lean_ctor_get(v_a_643_, 1);
v_isSharedCheck_666_ = !lean_is_exclusive(v_a_643_);
if (v_isSharedCheck_666_ == 0)
{
v___x_650_ = v_a_643_;
v_isShared_651_ = v_isSharedCheck_666_;
goto v_resetjp_649_;
}
else
{
lean_inc(v_snd_648_);
lean_inc(v_fst_647_);
lean_dec(v_a_643_);
v___x_650_ = lean_box(0);
v_isShared_651_ = v_isSharedCheck_666_;
goto v_resetjp_649_;
}
v_resetjp_649_:
{
lean_object* v___x_652_; uint8_t v___x_653_; lean_object* v___x_655_; 
v___x_652_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_652_, 0, v_fst_635_);
lean_ctor_set(v___x_652_, 1, v_fst_647_);
v___x_653_ = lean_unbox(v_fst_634_);
lean_dec(v_fst_634_);
lean_ctor_set_uint8(v___x_652_, sizeof(void*)*2, v___x_653_);
if (v_isShared_651_ == 0)
{
lean_ctor_set(v___x_650_, 1, v_snd_637_);
lean_ctor_set(v___x_650_, 0, v_snd_648_);
v___x_655_ = v___x_650_;
goto v_reusejp_654_;
}
else
{
lean_object* v_reuseFailAlloc_665_; 
v_reuseFailAlloc_665_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_665_, 0, v_snd_648_);
lean_ctor_set(v_reuseFailAlloc_665_, 1, v_snd_637_);
v___x_655_ = v_reuseFailAlloc_665_;
goto v_reusejp_654_;
}
v_reusejp_654_:
{
lean_object* v___x_657_; 
if (v_isShared_640_ == 0)
{
lean_ctor_set(v___x_639_, 1, v___x_655_);
lean_ctor_set(v___x_639_, 0, v___x_652_);
v___x_657_ = v___x_639_;
goto v_reusejp_656_;
}
else
{
lean_object* v_reuseFailAlloc_664_; 
v_reuseFailAlloc_664_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_664_, 0, v___x_652_);
lean_ctor_set(v_reuseFailAlloc_664_, 1, v___x_655_);
v___x_657_ = v_reuseFailAlloc_664_;
goto v_reusejp_656_;
}
v_reusejp_656_:
{
lean_object* v___x_659_; 
if (v_isShared_631_ == 0)
{
lean_ctor_set(v___x_630_, 0, v___x_657_);
v___x_659_ = v___x_630_;
goto v_reusejp_658_;
}
else
{
lean_object* v_reuseFailAlloc_663_; 
v_reuseFailAlloc_663_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_663_, 0, v___x_657_);
v___x_659_ = v_reuseFailAlloc_663_;
goto v_reusejp_658_;
}
v_reusejp_658_:
{
lean_object* v___x_661_; 
if (v_isShared_646_ == 0)
{
lean_ctor_set(v___x_645_, 0, v___x_659_);
v___x_661_ = v___x_645_;
goto v_reusejp_660_;
}
else
{
lean_object* v_reuseFailAlloc_662_; 
v_reuseFailAlloc_662_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_662_, 0, v___x_659_);
v___x_661_ = v_reuseFailAlloc_662_;
goto v_reusejp_660_;
}
v_reusejp_660_:
{
return v___x_661_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_668_; lean_object* v___x_670_; uint8_t v_isShared_671_; uint8_t v_isSharedCheck_675_; 
lean_del_object(v___x_639_);
lean_dec(v_snd_637_);
lean_dec(v_fst_635_);
lean_dec(v_fst_634_);
lean_del_object(v___x_630_);
v_a_668_ = lean_ctor_get(v___x_642_, 0);
v_isSharedCheck_675_ = !lean_is_exclusive(v___x_642_);
if (v_isSharedCheck_675_ == 0)
{
v___x_670_ = v___x_642_;
v_isShared_671_ = v_isSharedCheck_675_;
goto v_resetjp_669_;
}
else
{
lean_inc(v_a_668_);
lean_dec(v___x_642_);
v___x_670_ = lean_box(0);
v_isShared_671_ = v_isSharedCheck_675_;
goto v_resetjp_669_;
}
v_resetjp_669_:
{
lean_object* v___x_673_; 
if (v_isShared_671_ == 0)
{
v___x_673_ = v___x_670_;
goto v_reusejp_672_;
}
else
{
lean_object* v_reuseFailAlloc_674_; 
v_reuseFailAlloc_674_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_674_, 0, v_a_668_);
v___x_673_ = v_reuseFailAlloc_674_;
goto v_reusejp_672_;
}
v_reusejp_672_:
{
return v___x_673_;
}
}
}
}
}
}
else
{
lean_object* v___x_678_; lean_object* v___x_680_; 
lean_dec(v_a_624_);
v___x_678_ = lean_box(0);
if (v_isShared_627_ == 0)
{
lean_ctor_set(v___x_626_, 0, v___x_678_);
v___x_680_ = v___x_626_;
goto v_reusejp_679_;
}
else
{
lean_object* v_reuseFailAlloc_681_; 
v_reuseFailAlloc_681_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_681_, 0, v___x_678_);
v___x_680_ = v_reuseFailAlloc_681_;
goto v_reusejp_679_;
}
v_reusejp_679_:
{
return v___x_680_;
}
}
}
}
else
{
lean_object* v_a_683_; lean_object* v___x_685_; uint8_t v_isShared_686_; uint8_t v_isSharedCheck_690_; 
v_a_683_ = lean_ctor_get(v___x_623_, 0);
v_isSharedCheck_690_ = !lean_is_exclusive(v___x_623_);
if (v_isSharedCheck_690_ == 0)
{
v___x_685_ = v___x_623_;
v_isShared_686_ = v_isSharedCheck_690_;
goto v_resetjp_684_;
}
else
{
lean_inc(v_a_683_);
lean_dec(v___x_623_);
v___x_685_ = lean_box(0);
v_isShared_686_ = v_isSharedCheck_690_;
goto v_resetjp_684_;
}
v_resetjp_684_:
{
lean_object* v___x_688_; 
if (v_isShared_686_ == 0)
{
v___x_688_ = v___x_685_;
goto v_reusejp_687_;
}
else
{
lean_object* v_reuseFailAlloc_689_; 
v_reuseFailAlloc_689_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_689_, 0, v_a_683_);
v___x_688_ = v_reuseFailAlloc_689_;
goto v_reusejp_687_;
}
v_reusejp_687_:
{
return v___x_688_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f___redArg___boxed(lean_object* v_value_691_, lean_object* v_a_692_, lean_object* v_a_693_){
_start:
{
lean_object* v_res_694_; 
v_res_694_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f___redArg(v_value_691_, v_a_692_);
lean_dec(v_a_692_);
return v_res_694_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f(lean_object* v_value_695_, lean_object* v_a_696_, lean_object* v_a_697_, lean_object* v_a_698_, lean_object* v_a_699_){
_start:
{
lean_object* v___x_701_; 
v___x_701_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f___redArg(v_value_695_, v_a_697_);
return v___x_701_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f___boxed(lean_object* v_value_702_, lean_object* v_a_703_, lean_object* v_a_704_, lean_object* v_a_705_, lean_object* v_a_706_, lean_object* v_a_707_){
_start:
{
lean_object* v_res_708_; 
v_res_708_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f(v_value_702_, v_a_703_, v_a_704_, v_a_705_, v_a_706_);
lean_dec(v_a_706_);
lean_dec_ref(v_a_705_);
lean_dec(v_a_704_);
lean_dec_ref(v_a_703_);
return v_res_708_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__2_spec__6___redArg(lean_object* v_a_709_, lean_object* v_b_710_, lean_object* v_x_711_){
_start:
{
if (lean_obj_tag(v_x_711_) == 0)
{
lean_dec(v_b_710_);
lean_dec_ref(v_a_709_);
return v_x_711_;
}
else
{
lean_object* v_key_712_; lean_object* v_value_713_; lean_object* v_tail_714_; lean_object* v___x_716_; uint8_t v_isShared_717_; uint8_t v_isSharedCheck_726_; 
v_key_712_ = lean_ctor_get(v_x_711_, 0);
v_value_713_ = lean_ctor_get(v_x_711_, 1);
v_tail_714_ = lean_ctor_get(v_x_711_, 2);
v_isSharedCheck_726_ = !lean_is_exclusive(v_x_711_);
if (v_isSharedCheck_726_ == 0)
{
v___x_716_ = v_x_711_;
v_isShared_717_ = v_isSharedCheck_726_;
goto v_resetjp_715_;
}
else
{
lean_inc(v_tail_714_);
lean_inc(v_value_713_);
lean_inc(v_key_712_);
lean_dec(v_x_711_);
v___x_716_ = lean_box(0);
v_isShared_717_ = v_isSharedCheck_726_;
goto v_resetjp_715_;
}
v_resetjp_715_:
{
uint8_t v___x_718_; 
v___x_718_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_instBEqKey_beq(v_key_712_, v_a_709_);
if (v___x_718_ == 0)
{
lean_object* v___x_719_; lean_object* v___x_721_; 
v___x_719_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__2_spec__6___redArg(v_a_709_, v_b_710_, v_tail_714_);
if (v_isShared_717_ == 0)
{
lean_ctor_set(v___x_716_, 2, v___x_719_);
v___x_721_ = v___x_716_;
goto v_reusejp_720_;
}
else
{
lean_object* v_reuseFailAlloc_722_; 
v_reuseFailAlloc_722_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_722_, 0, v_key_712_);
lean_ctor_set(v_reuseFailAlloc_722_, 1, v_value_713_);
lean_ctor_set(v_reuseFailAlloc_722_, 2, v___x_719_);
v___x_721_ = v_reuseFailAlloc_722_;
goto v_reusejp_720_;
}
v_reusejp_720_:
{
return v___x_721_;
}
}
else
{
lean_object* v___x_724_; 
lean_dec(v_value_713_);
lean_dec(v_key_712_);
if (v_isShared_717_ == 0)
{
lean_ctor_set(v___x_716_, 1, v_b_710_);
lean_ctor_set(v___x_716_, 0, v_a_709_);
v___x_724_ = v___x_716_;
goto v_reusejp_723_;
}
else
{
lean_object* v_reuseFailAlloc_725_; 
v_reuseFailAlloc_725_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_725_, 0, v_a_709_);
lean_ctor_set(v_reuseFailAlloc_725_, 1, v_b_710_);
lean_ctor_set(v_reuseFailAlloc_725_, 2, v_tail_714_);
v___x_724_ = v_reuseFailAlloc_725_;
goto v_reusejp_723_;
}
v_reusejp_723_:
{
return v___x_724_;
}
}
}
}
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__2_spec__4___redArg(lean_object* v_a_727_, lean_object* v_x_728_){
_start:
{
if (lean_obj_tag(v_x_728_) == 0)
{
uint8_t v___x_729_; 
v___x_729_ = 0;
return v___x_729_;
}
else
{
lean_object* v_key_730_; lean_object* v_tail_731_; uint8_t v___x_732_; 
v_key_730_ = lean_ctor_get(v_x_728_, 0);
v_tail_731_ = lean_ctor_get(v_x_728_, 2);
v___x_732_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_instBEqKey_beq(v_key_730_, v_a_727_);
if (v___x_732_ == 0)
{
v_x_728_ = v_tail_731_;
goto _start;
}
else
{
return v___x_732_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__2_spec__4___redArg___boxed(lean_object* v_a_734_, lean_object* v_x_735_){
_start:
{
uint8_t v_res_736_; lean_object* v_r_737_; 
v_res_736_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__2_spec__4___redArg(v_a_734_, v_x_735_);
lean_dec(v_x_735_);
lean_dec_ref(v_a_734_);
v_r_737_ = lean_box(v_res_736_);
return v_r_737_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__2_spec__5_spec__6_spec__9___redArg(lean_object* v_x_738_, lean_object* v_x_739_){
_start:
{
if (lean_obj_tag(v_x_739_) == 0)
{
return v_x_738_;
}
else
{
lean_object* v_key_740_; lean_object* v_value_741_; lean_object* v_tail_742_; lean_object* v___x_744_; uint8_t v_isShared_745_; uint8_t v_isSharedCheck_765_; 
v_key_740_ = lean_ctor_get(v_x_739_, 0);
v_value_741_ = lean_ctor_get(v_x_739_, 1);
v_tail_742_ = lean_ctor_get(v_x_739_, 2);
v_isSharedCheck_765_ = !lean_is_exclusive(v_x_739_);
if (v_isSharedCheck_765_ == 0)
{
v___x_744_ = v_x_739_;
v_isShared_745_ = v_isSharedCheck_765_;
goto v_resetjp_743_;
}
else
{
lean_inc(v_tail_742_);
lean_inc(v_value_741_);
lean_inc(v_key_740_);
lean_dec(v_x_739_);
v___x_744_ = lean_box(0);
v_isShared_745_ = v_isSharedCheck_765_;
goto v_resetjp_743_;
}
v_resetjp_743_:
{
lean_object* v___x_746_; uint64_t v___x_747_; uint64_t v___x_748_; uint64_t v___x_749_; uint64_t v_fold_750_; uint64_t v___x_751_; uint64_t v___x_752_; uint64_t v___x_753_; size_t v___x_754_; size_t v___x_755_; size_t v___x_756_; size_t v___x_757_; size_t v___x_758_; lean_object* v___x_759_; lean_object* v___x_761_; 
v___x_746_ = lean_array_get_size(v_x_738_);
v___x_747_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_instHashableKey_hash(v_key_740_);
v___x_748_ = 32ULL;
v___x_749_ = lean_uint64_shift_right(v___x_747_, v___x_748_);
v_fold_750_ = lean_uint64_xor(v___x_747_, v___x_749_);
v___x_751_ = 16ULL;
v___x_752_ = lean_uint64_shift_right(v_fold_750_, v___x_751_);
v___x_753_ = lean_uint64_xor(v_fold_750_, v___x_752_);
v___x_754_ = lean_uint64_to_usize(v___x_753_);
v___x_755_ = lean_usize_of_nat(v___x_746_);
v___x_756_ = ((size_t)1ULL);
v___x_757_ = lean_usize_sub(v___x_755_, v___x_756_);
v___x_758_ = lean_usize_land(v___x_754_, v___x_757_);
v___x_759_ = lean_array_uget_borrowed(v_x_738_, v___x_758_);
lean_inc(v___x_759_);
if (v_isShared_745_ == 0)
{
lean_ctor_set(v___x_744_, 2, v___x_759_);
v___x_761_ = v___x_744_;
goto v_reusejp_760_;
}
else
{
lean_object* v_reuseFailAlloc_764_; 
v_reuseFailAlloc_764_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_764_, 0, v_key_740_);
lean_ctor_set(v_reuseFailAlloc_764_, 1, v_value_741_);
lean_ctor_set(v_reuseFailAlloc_764_, 2, v___x_759_);
v___x_761_ = v_reuseFailAlloc_764_;
goto v_reusejp_760_;
}
v_reusejp_760_:
{
lean_object* v___x_762_; 
v___x_762_ = lean_array_uset(v_x_738_, v___x_758_, v___x_761_);
v_x_738_ = v___x_762_;
v_x_739_ = v_tail_742_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__2_spec__5_spec__6___redArg___usize(size_t v_i_766_, lean_object* v_source_767_, lean_object* v_target_768_){
_start:
{
size_t v___x_769_; uint8_t v___x_770_; 
v___x_769_ = lean_array_size(v_source_767_);
v___x_770_ = lean_usize_dec_lt(v_i_766_, v___x_769_);
if (v___x_770_ == 0)
{
lean_dec_ref(v_source_767_);
return v_target_768_;
}
else
{
lean_object* v_es_771_; lean_object* v___x_772_; lean_object* v_source_773_; lean_object* v_target_774_; size_t v___x_775_; size_t v___x_776_; 
v_es_771_ = lean_array_uget(v_source_767_, v_i_766_);
v___x_772_ = lean_box(0);
v_source_773_ = lean_array_uset(v_source_767_, v_i_766_, v___x_772_);
v_target_774_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__2_spec__5_spec__6_spec__9___redArg(v_target_768_, v_es_771_);
v___x_775_ = ((size_t)1ULL);
v___x_776_ = lean_usize_add(v_i_766_, v___x_775_);
v_i_766_ = v___x_776_;
v_source_767_ = v_source_773_;
v_target_768_ = v_target_774_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__2_spec__5_spec__6___redArg(lean_object* v_i_778_, lean_object* v_source_779_, lean_object* v_target_780_){
_start:
{
uint8_t v___x_781_; 
v___x_781_ = lean_is_scalar(v_i_778_);
if (v___x_781_ == 0)
{
lean_object* v___x_782_; uint8_t v___x_783_; 
v___x_782_ = lean_array_get_size(v_source_779_);
v___x_783_ = lean_nat_dec_lt(v_i_778_, v___x_782_);
if (v___x_783_ == 0)
{
lean_dec_ref(v_source_779_);
lean_dec(v_i_778_);
return v_target_780_;
}
else
{
lean_object* v_es_784_; lean_object* v___x_785_; lean_object* v_source_786_; lean_object* v_target_787_; lean_object* v___x_788_; lean_object* v___x_789_; 
v_es_784_ = lean_array_fget(v_source_779_, v_i_778_);
v___x_785_ = lean_box(0);
v_source_786_ = lean_array_fset(v_source_779_, v_i_778_, v___x_785_);
v_target_787_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__2_spec__5_spec__6_spec__9___redArg(v_target_780_, v_es_784_);
v___x_788_ = lean_unsigned_to_nat(1u);
v___x_789_ = lean_nat_add(v_i_778_, v___x_788_);
lean_dec(v_i_778_);
v_i_778_ = v___x_789_;
v_source_779_ = v_source_786_;
v_target_780_ = v_target_787_;
goto _start;
}
}
else
{
size_t v___x_791_; lean_object* v___x_792_; 
v___x_791_ = lean_usize_of_nat(v_i_778_);
lean_dec(v_i_778_);
v___x_792_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__2_spec__5_spec__6___redArg___usize(v___x_791_, v_source_779_, v_target_780_);
return v___x_792_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__2_spec__5_spec__6___redArg___usize___boxed(lean_object* v_i_793_, lean_object* v_source_794_, lean_object* v_target_795_){
_start:
{
size_t v_i_boxed_796_; lean_object* v_res_797_; 
v_i_boxed_796_ = lean_unbox_usize(v_i_793_);
lean_dec(v_i_793_);
v_res_797_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__2_spec__5_spec__6___redArg___usize(v_i_boxed_796_, v_source_794_, v_target_795_);
return v_res_797_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__2_spec__5___redArg(lean_object* v_data_798_){
_start:
{
lean_object* v___x_799_; lean_object* v___x_800_; lean_object* v_nbuckets_801_; lean_object* v___x_802_; lean_object* v___x_803_; lean_object* v___x_804_; lean_object* v___x_805_; lean_object* v___x_806_; 
v___x_799_ = lean_array_get_size(v_data_798_);
v___x_800_ = lean_unsigned_to_nat(2u);
v_nbuckets_801_ = lean_nat_mul(v___x_799_, v___x_800_);
v___x_802_ = lean_unsigned_to_nat(0u);
v___x_803_ = lean_box(0);
v___x_804_ = lean_mk_array(v_nbuckets_801_, v___x_803_);
v___x_805_ = lean_array_propagate_mark(v_data_798_, v___x_804_);
v___x_806_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__2_spec__5_spec__6___redArg(v___x_802_, v_data_798_, v___x_805_);
return v___x_806_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__2___redArg(lean_object* v_m_807_, lean_object* v_a_808_, lean_object* v_b_809_){
_start:
{
lean_object* v_size_810_; lean_object* v_buckets_811_; lean_object* v___x_813_; uint8_t v_isShared_814_; uint8_t v_isSharedCheck_854_; 
v_size_810_ = lean_ctor_get(v_m_807_, 0);
v_buckets_811_ = lean_ctor_get(v_m_807_, 1);
v_isSharedCheck_854_ = !lean_is_exclusive(v_m_807_);
if (v_isSharedCheck_854_ == 0)
{
v___x_813_ = v_m_807_;
v_isShared_814_ = v_isSharedCheck_854_;
goto v_resetjp_812_;
}
else
{
lean_inc(v_buckets_811_);
lean_inc(v_size_810_);
lean_dec(v_m_807_);
v___x_813_ = lean_box(0);
v_isShared_814_ = v_isSharedCheck_854_;
goto v_resetjp_812_;
}
v_resetjp_812_:
{
lean_object* v___x_815_; uint64_t v___x_816_; uint64_t v___x_817_; uint64_t v___x_818_; uint64_t v_fold_819_; uint64_t v___x_820_; uint64_t v___x_821_; uint64_t v___x_822_; size_t v___x_823_; size_t v___x_824_; size_t v___x_825_; size_t v___x_826_; size_t v___x_827_; lean_object* v_bkt_828_; uint8_t v___x_829_; 
v___x_815_ = lean_array_get_size(v_buckets_811_);
v___x_816_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_instHashableKey_hash(v_a_808_);
v___x_817_ = 32ULL;
v___x_818_ = lean_uint64_shift_right(v___x_816_, v___x_817_);
v_fold_819_ = lean_uint64_xor(v___x_816_, v___x_818_);
v___x_820_ = 16ULL;
v___x_821_ = lean_uint64_shift_right(v_fold_819_, v___x_820_);
v___x_822_ = lean_uint64_xor(v_fold_819_, v___x_821_);
v___x_823_ = lean_uint64_to_usize(v___x_822_);
v___x_824_ = lean_usize_of_nat(v___x_815_);
v___x_825_ = ((size_t)1ULL);
v___x_826_ = lean_usize_sub(v___x_824_, v___x_825_);
v___x_827_ = lean_usize_land(v___x_823_, v___x_826_);
v_bkt_828_ = lean_array_uget_borrowed(v_buckets_811_, v___x_827_);
v___x_829_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__2_spec__4___redArg(v_a_808_, v_bkt_828_);
if (v___x_829_ == 0)
{
lean_object* v___x_830_; lean_object* v_size_x27_831_; lean_object* v___x_832_; lean_object* v_buckets_x27_833_; lean_object* v___x_834_; lean_object* v___x_835_; lean_object* v___x_836_; lean_object* v___x_837_; lean_object* v___x_838_; uint8_t v___x_839_; 
v___x_830_ = lean_unsigned_to_nat(1u);
v_size_x27_831_ = lean_nat_add(v_size_810_, v___x_830_);
lean_dec(v_size_810_);
lean_inc(v_bkt_828_);
v___x_832_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_832_, 0, v_a_808_);
lean_ctor_set(v___x_832_, 1, v_b_809_);
lean_ctor_set(v___x_832_, 2, v_bkt_828_);
v_buckets_x27_833_ = lean_array_uset(v_buckets_811_, v___x_827_, v___x_832_);
v___x_834_ = lean_unsigned_to_nat(4u);
v___x_835_ = lean_nat_mul(v_size_x27_831_, v___x_834_);
v___x_836_ = lean_unsigned_to_nat(3u);
v___x_837_ = lean_nat_div(v___x_835_, v___x_836_);
lean_dec(v___x_835_);
v___x_838_ = lean_array_get_size(v_buckets_x27_833_);
v___x_839_ = lean_nat_dec_le(v___x_837_, v___x_838_);
lean_dec(v___x_837_);
if (v___x_839_ == 0)
{
lean_object* v_val_840_; lean_object* v___x_842_; 
v_val_840_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__2_spec__5___redArg(v_buckets_x27_833_);
if (v_isShared_814_ == 0)
{
lean_ctor_set(v___x_813_, 1, v_val_840_);
lean_ctor_set(v___x_813_, 0, v_size_x27_831_);
v___x_842_ = v___x_813_;
goto v_reusejp_841_;
}
else
{
lean_object* v_reuseFailAlloc_843_; 
v_reuseFailAlloc_843_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_843_, 0, v_size_x27_831_);
lean_ctor_set(v_reuseFailAlloc_843_, 1, v_val_840_);
v___x_842_ = v_reuseFailAlloc_843_;
goto v_reusejp_841_;
}
v_reusejp_841_:
{
return v___x_842_;
}
}
else
{
lean_object* v___x_845_; 
if (v_isShared_814_ == 0)
{
lean_ctor_set(v___x_813_, 1, v_buckets_x27_833_);
lean_ctor_set(v___x_813_, 0, v_size_x27_831_);
v___x_845_ = v___x_813_;
goto v_reusejp_844_;
}
else
{
lean_object* v_reuseFailAlloc_846_; 
v_reuseFailAlloc_846_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_846_, 0, v_size_x27_831_);
lean_ctor_set(v_reuseFailAlloc_846_, 1, v_buckets_x27_833_);
v___x_845_ = v_reuseFailAlloc_846_;
goto v_reusejp_844_;
}
v_reusejp_844_:
{
return v___x_845_;
}
}
}
else
{
lean_object* v___x_847_; lean_object* v_buckets_x27_848_; lean_object* v___x_849_; lean_object* v___x_850_; lean_object* v___x_852_; 
lean_inc(v_bkt_828_);
v___x_847_ = lean_box(0);
v_buckets_x27_848_ = lean_array_uset(v_buckets_811_, v___x_827_, v___x_847_);
v___x_849_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__2_spec__6___redArg(v_a_808_, v_b_809_, v_bkt_828_);
v___x_850_ = lean_array_uset(v_buckets_x27_848_, v___x_827_, v___x_849_);
if (v_isShared_814_ == 0)
{
lean_ctor_set(v___x_813_, 1, v___x_850_);
v___x_852_ = v___x_813_;
goto v_reusejp_851_;
}
else
{
lean_object* v_reuseFailAlloc_853_; 
v_reuseFailAlloc_853_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_853_, 0, v_size_810_);
lean_ctor_set(v_reuseFailAlloc_853_, 1, v___x_850_);
v___x_852_ = v_reuseFailAlloc_853_;
goto v_reusejp_851_;
}
v_reusejp_851_:
{
return v___x_852_;
}
}
}
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__0_spec__0___redArg(lean_object* v_a_855_, lean_object* v_x_856_){
_start:
{
if (lean_obj_tag(v_x_856_) == 0)
{
uint8_t v___x_857_; 
v___x_857_ = 0;
return v___x_857_;
}
else
{
lean_object* v_key_858_; lean_object* v_tail_859_; uint8_t v___x_860_; 
v_key_858_ = lean_ctor_get(v_x_856_, 0);
v_tail_859_ = lean_ctor_get(v_x_856_, 2);
v___x_860_ = l_Lean_instBEqFVarId_beq(v_key_858_, v_a_855_);
if (v___x_860_ == 0)
{
v_x_856_ = v_tail_859_;
goto _start;
}
else
{
return v___x_860_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__0_spec__0___redArg___boxed(lean_object* v_a_862_, lean_object* v_x_863_){
_start:
{
uint8_t v_res_864_; lean_object* v_r_865_; 
v_res_864_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__0_spec__0___redArg(v_a_862_, v_x_863_);
lean_dec(v_x_863_);
lean_dec(v_a_862_);
v_r_865_ = lean_box(v_res_864_);
return v_r_865_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__0___redArg(lean_object* v_m_866_, lean_object* v_a_867_){
_start:
{
lean_object* v_buckets_868_; lean_object* v___x_869_; uint64_t v___x_870_; uint64_t v___x_871_; uint64_t v___x_872_; uint64_t v_fold_873_; uint64_t v___x_874_; uint64_t v___x_875_; uint64_t v___x_876_; size_t v___x_877_; size_t v___x_878_; size_t v___x_879_; size_t v___x_880_; size_t v___x_881_; lean_object* v___x_882_; uint8_t v___x_883_; 
v_buckets_868_ = lean_ctor_get(v_m_866_, 1);
v___x_869_ = lean_array_get_size(v_buckets_868_);
v___x_870_ = l_Lean_instHashableFVarId_hash(v_a_867_);
v___x_871_ = 32ULL;
v___x_872_ = lean_uint64_shift_right(v___x_870_, v___x_871_);
v_fold_873_ = lean_uint64_xor(v___x_870_, v___x_872_);
v___x_874_ = 16ULL;
v___x_875_ = lean_uint64_shift_right(v_fold_873_, v___x_874_);
v___x_876_ = lean_uint64_xor(v_fold_873_, v___x_875_);
v___x_877_ = lean_uint64_to_usize(v___x_876_);
v___x_878_ = lean_usize_of_nat(v___x_869_);
v___x_879_ = ((size_t)1ULL);
v___x_880_ = lean_usize_sub(v___x_878_, v___x_879_);
v___x_881_ = lean_usize_land(v___x_877_, v___x_880_);
v___x_882_ = lean_array_uget_borrowed(v_buckets_868_, v___x_881_);
v___x_883_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__0_spec__0___redArg(v_a_867_, v___x_882_);
return v___x_883_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__0___redArg___boxed(lean_object* v_m_884_, lean_object* v_a_885_){
_start:
{
uint8_t v_res_886_; lean_object* v_r_887_; 
v_res_886_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__0___redArg(v_m_884_, v_a_885_);
lean_dec(v_a_885_);
lean_dec_ref(v_m_884_);
v_r_887_ = lean_box(v_res_886_);
return v_r_887_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__1_spec__2___redArg(lean_object* v_a_888_, lean_object* v_fallback_889_, lean_object* v_x_890_){
_start:
{
if (lean_obj_tag(v_x_890_) == 0)
{
lean_inc(v_fallback_889_);
return v_fallback_889_;
}
else
{
lean_object* v_key_891_; lean_object* v_value_892_; lean_object* v_tail_893_; uint8_t v___x_894_; 
v_key_891_ = lean_ctor_get(v_x_890_, 0);
v_value_892_ = lean_ctor_get(v_x_890_, 1);
v_tail_893_ = lean_ctor_get(v_x_890_, 2);
v___x_894_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_instBEqKey_beq(v_key_891_, v_a_888_);
if (v___x_894_ == 0)
{
v_x_890_ = v_tail_893_;
goto _start;
}
else
{
lean_inc(v_value_892_);
return v_value_892_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__1_spec__2___redArg___boxed(lean_object* v_a_896_, lean_object* v_fallback_897_, lean_object* v_x_898_){
_start:
{
lean_object* v_res_899_; 
v_res_899_ = l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__1_spec__2___redArg(v_a_896_, v_fallback_897_, v_x_898_);
lean_dec(v_x_898_);
lean_dec(v_fallback_897_);
lean_dec_ref(v_a_896_);
return v_res_899_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__1___redArg(lean_object* v_m_900_, lean_object* v_a_901_, lean_object* v_fallback_902_){
_start:
{
lean_object* v_buckets_903_; lean_object* v___x_904_; uint64_t v___x_905_; uint64_t v___x_906_; uint64_t v___x_907_; uint64_t v_fold_908_; uint64_t v___x_909_; uint64_t v___x_910_; uint64_t v___x_911_; size_t v___x_912_; size_t v___x_913_; size_t v___x_914_; size_t v___x_915_; size_t v___x_916_; lean_object* v___x_917_; lean_object* v___x_918_; 
v_buckets_903_ = lean_ctor_get(v_m_900_, 1);
v___x_904_ = lean_array_get_size(v_buckets_903_);
v___x_905_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_instHashableKey_hash(v_a_901_);
v___x_906_ = 32ULL;
v___x_907_ = lean_uint64_shift_right(v___x_905_, v___x_906_);
v_fold_908_ = lean_uint64_xor(v___x_905_, v___x_907_);
v___x_909_ = 16ULL;
v___x_910_ = lean_uint64_shift_right(v_fold_908_, v___x_909_);
v___x_911_ = lean_uint64_xor(v_fold_908_, v___x_910_);
v___x_912_ = lean_uint64_to_usize(v___x_911_);
v___x_913_ = lean_usize_of_nat(v___x_904_);
v___x_914_ = ((size_t)1ULL);
v___x_915_ = lean_usize_sub(v___x_913_, v___x_914_);
v___x_916_ = lean_usize_land(v___x_912_, v___x_915_);
v___x_917_ = lean_array_uget_borrowed(v_buckets_903_, v___x_916_);
v___x_918_ = l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__1_spec__2___redArg(v_a_901_, v_fallback_902_, v___x_917_);
return v___x_918_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__1___redArg___boxed(lean_object* v_m_919_, lean_object* v_a_920_, lean_object* v_fallback_921_){
_start:
{
lean_object* v_res_922_; 
v_res_922_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__1___redArg(v_m_919_, v_a_920_, v_fallback_921_);
lean_dec(v_fallback_921_);
lean_dec_ref(v_a_920_);
lean_dec_ref(v_m_919_);
return v_res_922_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__3___redArg(lean_object* v_m_923_, lean_object* v_a_924_){
_start:
{
lean_object* v_buckets_925_; lean_object* v___x_926_; uint64_t v___x_927_; uint64_t v___x_928_; uint64_t v___x_929_; uint64_t v_fold_930_; uint64_t v___x_931_; uint64_t v___x_932_; uint64_t v___x_933_; size_t v___x_934_; size_t v___x_935_; size_t v___x_936_; size_t v___x_937_; size_t v___x_938_; lean_object* v___x_939_; uint8_t v___x_940_; 
v_buckets_925_ = lean_ctor_get(v_m_923_, 1);
v___x_926_ = lean_array_get_size(v_buckets_925_);
v___x_927_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_instHashableKey_hash(v_a_924_);
v___x_928_ = 32ULL;
v___x_929_ = lean_uint64_shift_right(v___x_927_, v___x_928_);
v_fold_930_ = lean_uint64_xor(v___x_927_, v___x_929_);
v___x_931_ = 16ULL;
v___x_932_ = lean_uint64_shift_right(v_fold_930_, v___x_931_);
v___x_933_ = lean_uint64_xor(v_fold_930_, v___x_932_);
v___x_934_ = lean_uint64_to_usize(v___x_933_);
v___x_935_ = lean_usize_of_nat(v___x_926_);
v___x_936_ = ((size_t)1ULL);
v___x_937_ = lean_usize_sub(v___x_935_, v___x_936_);
v___x_938_ = lean_usize_land(v___x_934_, v___x_937_);
v___x_939_ = lean_array_uget_borrowed(v_buckets_925_, v___x_938_);
v___x_940_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__2_spec__4___redArg(v_a_924_, v___x_939_);
return v___x_940_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__3___redArg___boxed(lean_object* v_m_941_, lean_object* v_a_942_){
_start:
{
uint8_t v_res_943_; lean_object* v_r_944_; 
v_res_943_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__3___redArg(v_m_941_, v_a_942_);
lean_dec_ref(v_a_942_);
lean_dec_ref(v_m_941_);
v_r_944_ = lean_box(v_res_943_);
return v_r_944_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_collect(lean_object* v_code_947_, lean_object* v_acc_948_, lean_object* v_a_949_, lean_object* v_a_950_, lean_object* v_a_951_, lean_object* v_a_952_, lean_object* v_a_953_){
_start:
{
switch(lean_obj_tag(v_code_947_))
{
case 0:
{
lean_object* v_decl_955_; lean_object* v_k_956_; lean_object* v___x_957_; lean_object* v_frozen_958_; lean_object* v_fvarId_959_; lean_object* v_value_960_; uint8_t v___x_961_; 
v_decl_955_ = lean_ctor_get(v_code_947_, 0);
lean_inc_ref(v_decl_955_);
v_k_956_ = lean_ctor_get(v_code_947_, 1);
lean_inc_ref(v_k_956_);
lean_dec_ref_known(v_code_947_, 2);
v___x_957_ = lean_st_ref_get(v_a_949_);
v_frozen_958_ = lean_ctor_get(v___x_957_, 0);
lean_inc_ref(v_frozen_958_);
lean_dec(v___x_957_);
v_fvarId_959_ = lean_ctor_get(v_decl_955_, 0);
lean_inc(v_fvarId_959_);
v_value_960_ = lean_ctor_get(v_decl_955_, 3);
lean_inc(v_value_960_);
lean_dec_ref(v_decl_955_);
v___x_961_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__0___redArg(v_frozen_958_, v_fvarId_959_);
lean_dec(v_fvarId_959_);
lean_dec_ref(v_frozen_958_);
if (v___x_961_ == 0)
{
lean_object* v___x_962_; 
v___x_962_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f___redArg(v_value_960_, v_a_951_);
if (lean_obj_tag(v___x_962_) == 0)
{
lean_object* v_a_963_; 
v_a_963_ = lean_ctor_get(v___x_962_, 0);
lean_inc(v_a_963_);
lean_dec_ref_known(v___x_962_, 1);
if (lean_obj_tag(v_a_963_) == 1)
{
lean_object* v_val_964_; lean_object* v_snd_965_; lean_object* v_fst_966_; lean_object* v_fst_967_; lean_object* v_offsets_968_; lean_object* v_keys_969_; lean_object* v___x_971_; uint8_t v_isShared_972_; uint8_t v_isSharedCheck_985_; 
v_val_964_ = lean_ctor_get(v_a_963_, 0);
lean_inc(v_val_964_);
lean_dec_ref_known(v_a_963_, 1);
v_snd_965_ = lean_ctor_get(v_val_964_, 1);
lean_inc(v_snd_965_);
v_fst_966_ = lean_ctor_get(v_val_964_, 0);
lean_inc(v_fst_966_);
lean_dec(v_val_964_);
v_fst_967_ = lean_ctor_get(v_snd_965_, 0);
lean_inc(v_fst_967_);
lean_dec(v_snd_965_);
v_offsets_968_ = lean_ctor_get(v_acc_948_, 0);
v_keys_969_ = lean_ctor_get(v_acc_948_, 1);
v_isSharedCheck_985_ = !lean_is_exclusive(v_acc_948_);
if (v_isSharedCheck_985_ == 0)
{
v___x_971_ = v_acc_948_;
v_isShared_972_ = v_isSharedCheck_985_;
goto v_resetjp_970_;
}
else
{
lean_inc(v_keys_969_);
lean_inc(v_offsets_968_);
lean_dec(v_acc_948_);
v___x_971_ = lean_box(0);
v_isShared_972_ = v_isSharedCheck_985_;
goto v_resetjp_970_;
}
v_resetjp_970_:
{
lean_object* v___y_974_; uint8_t v___x_983_; 
v___x_983_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__3___redArg(v_offsets_968_, v_fst_966_);
if (v___x_983_ == 0)
{
lean_object* v___x_984_; 
lean_inc(v_fst_966_);
v___x_984_ = lean_array_push(v_keys_969_, v_fst_966_);
v___y_974_ = v___x_984_;
goto v___jp_973_;
}
else
{
v___y_974_ = v_keys_969_;
goto v___jp_973_;
}
v___jp_973_:
{
lean_object* v___x_975_; lean_object* v___x_976_; lean_object* v___x_977_; lean_object* v___x_978_; lean_object* v___x_980_; 
v___x_975_ = ((lean_object*)(l_Lean_Compiler_LCNF_CoalesceBoundsChecks_collect___closed__0));
v___x_976_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__1___redArg(v_offsets_968_, v_fst_966_, v___x_975_);
v___x_977_ = lean_array_push(v___x_976_, v_fst_967_);
v___x_978_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__2___redArg(v_offsets_968_, v_fst_966_, v___x_977_);
if (v_isShared_972_ == 0)
{
lean_ctor_set(v___x_971_, 1, v___y_974_);
lean_ctor_set(v___x_971_, 0, v___x_978_);
v___x_980_ = v___x_971_;
goto v_reusejp_979_;
}
else
{
lean_object* v_reuseFailAlloc_982_; 
v_reuseFailAlloc_982_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_982_, 0, v___x_978_);
lean_ctor_set(v_reuseFailAlloc_982_, 1, v___y_974_);
v___x_980_ = v_reuseFailAlloc_982_;
goto v_reusejp_979_;
}
v_reusejp_979_:
{
v_code_947_ = v_k_956_;
v_acc_948_ = v___x_980_;
goto _start;
}
}
}
}
else
{
lean_dec(v_a_963_);
v_code_947_ = v_k_956_;
goto _start;
}
}
else
{
lean_object* v_a_987_; lean_object* v___x_989_; uint8_t v_isShared_990_; uint8_t v_isSharedCheck_994_; 
lean_dec_ref(v_k_956_);
lean_dec_ref(v_acc_948_);
v_a_987_ = lean_ctor_get(v___x_962_, 0);
v_isSharedCheck_994_ = !lean_is_exclusive(v___x_962_);
if (v_isSharedCheck_994_ == 0)
{
v___x_989_ = v___x_962_;
v_isShared_990_ = v_isSharedCheck_994_;
goto v_resetjp_988_;
}
else
{
lean_inc(v_a_987_);
lean_dec(v___x_962_);
v___x_989_ = lean_box(0);
v_isShared_990_ = v_isSharedCheck_994_;
goto v_resetjp_988_;
}
v_resetjp_988_:
{
lean_object* v___x_992_; 
if (v_isShared_990_ == 0)
{
v___x_992_ = v___x_989_;
goto v_reusejp_991_;
}
else
{
lean_object* v_reuseFailAlloc_993_; 
v_reuseFailAlloc_993_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_993_, 0, v_a_987_);
v___x_992_ = v_reuseFailAlloc_993_;
goto v_reusejp_991_;
}
v_reusejp_991_:
{
return v___x_992_;
}
}
}
}
else
{
lean_dec(v_value_960_);
v_code_947_ = v_k_956_;
goto _start;
}
}
case 3:
{
lean_object* v___x_996_; 
lean_dec_ref_known(v_code_947_, 2);
v___x_996_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_996_, 0, v_acc_948_);
return v___x_996_;
}
case 4:
{
lean_object* v_cases_997_; lean_object* v___x_999_; uint8_t v_isShared_1000_; uint8_t v_isSharedCheck_1011_; 
v_cases_997_ = lean_ctor_get(v_code_947_, 0);
v_isSharedCheck_1011_ = !lean_is_exclusive(v_code_947_);
if (v_isSharedCheck_1011_ == 0)
{
v___x_999_ = v_code_947_;
v_isShared_1000_ = v_isSharedCheck_1011_;
goto v_resetjp_998_;
}
else
{
lean_inc(v_cases_997_);
lean_dec(v_code_947_);
v___x_999_ = lean_box(0);
v_isShared_1000_ = v_isSharedCheck_1011_;
goto v_resetjp_998_;
}
v_resetjp_998_:
{
lean_object* v_alts_1001_; lean_object* v___x_1002_; lean_object* v___x_1003_; uint8_t v___x_1004_; 
v_alts_1001_ = lean_ctor_get(v_cases_997_, 3);
lean_inc_ref(v_alts_1001_);
lean_dec_ref(v_cases_997_);
v___x_1002_ = lean_unsigned_to_nat(0u);
v___x_1003_ = lean_array_get_size(v_alts_1001_);
v___x_1004_ = lean_nat_dec_lt(v___x_1002_, v___x_1003_);
if (v___x_1004_ == 0)
{
lean_object* v___x_1006_; 
lean_dec_ref(v_alts_1001_);
if (v_isShared_1000_ == 0)
{
lean_ctor_set_tag(v___x_999_, 0);
lean_ctor_set(v___x_999_, 0, v_acc_948_);
v___x_1006_ = v___x_999_;
goto v_reusejp_1005_;
}
else
{
lean_object* v_reuseFailAlloc_1007_; 
v_reuseFailAlloc_1007_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1007_, 0, v_acc_948_);
v___x_1006_ = v_reuseFailAlloc_1007_;
goto v_reusejp_1005_;
}
v_reusejp_1005_:
{
return v___x_1006_;
}
}
else
{
size_t v___x_1008_; size_t v___x_1009_; lean_object* v___x_1010_; 
lean_del_object(v___x_999_);
v___x_1008_ = ((size_t)0ULL);
v___x_1009_ = lean_usize_of_nat(v___x_1003_);
v___x_1010_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__4(v_alts_1001_, v___x_1008_, v___x_1009_, v_acc_948_, v_a_949_, v_a_950_, v_a_951_, v_a_952_, v_a_953_);
lean_dec_ref(v_alts_1001_);
return v___x_1010_;
}
}
}
case 5:
{
lean_object* v___x_1013_; uint8_t v_isShared_1014_; uint8_t v_isSharedCheck_1018_; 
v_isSharedCheck_1018_ = !lean_is_exclusive(v_code_947_);
if (v_isSharedCheck_1018_ == 0)
{
lean_object* v_unused_1019_; 
v_unused_1019_ = lean_ctor_get(v_code_947_, 0);
lean_dec(v_unused_1019_);
v___x_1013_ = v_code_947_;
v_isShared_1014_ = v_isSharedCheck_1018_;
goto v_resetjp_1012_;
}
else
{
lean_dec(v_code_947_);
v___x_1013_ = lean_box(0);
v_isShared_1014_ = v_isSharedCheck_1018_;
goto v_resetjp_1012_;
}
v_resetjp_1012_:
{
lean_object* v___x_1016_; 
if (v_isShared_1014_ == 0)
{
lean_ctor_set_tag(v___x_1013_, 0);
lean_ctor_set(v___x_1013_, 0, v_acc_948_);
v___x_1016_ = v___x_1013_;
goto v_reusejp_1015_;
}
else
{
lean_object* v_reuseFailAlloc_1017_; 
v_reuseFailAlloc_1017_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1017_, 0, v_acc_948_);
v___x_1016_ = v_reuseFailAlloc_1017_;
goto v_reusejp_1015_;
}
v_reusejp_1015_:
{
return v___x_1016_;
}
}
}
case 6:
{
lean_object* v___x_1021_; uint8_t v_isShared_1022_; uint8_t v_isSharedCheck_1026_; 
v_isSharedCheck_1026_ = !lean_is_exclusive(v_code_947_);
if (v_isSharedCheck_1026_ == 0)
{
lean_object* v_unused_1027_; 
v_unused_1027_ = lean_ctor_get(v_code_947_, 0);
lean_dec(v_unused_1027_);
v___x_1021_ = v_code_947_;
v_isShared_1022_ = v_isSharedCheck_1026_;
goto v_resetjp_1020_;
}
else
{
lean_dec(v_code_947_);
v___x_1021_ = lean_box(0);
v_isShared_1022_ = v_isSharedCheck_1026_;
goto v_resetjp_1020_;
}
v_resetjp_1020_:
{
lean_object* v___x_1024_; 
if (v_isShared_1022_ == 0)
{
lean_ctor_set_tag(v___x_1021_, 0);
lean_ctor_set(v___x_1021_, 0, v_acc_948_);
v___x_1024_ = v___x_1021_;
goto v_reusejp_1023_;
}
else
{
lean_object* v_reuseFailAlloc_1025_; 
v_reuseFailAlloc_1025_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1025_, 0, v_acc_948_);
v___x_1024_ = v_reuseFailAlloc_1025_;
goto v_reusejp_1023_;
}
v_reusejp_1023_:
{
return v___x_1024_;
}
}
}
default: 
{
lean_object* v_decl_1028_; lean_object* v_k_1029_; lean_object* v_value_1030_; lean_object* v___x_1031_; 
v_decl_1028_ = lean_ctor_get(v_code_947_, 0);
lean_inc_ref(v_decl_1028_);
v_k_1029_ = lean_ctor_get(v_code_947_, 1);
lean_inc_ref(v_k_1029_);
lean_dec_ref(v_code_947_);
v_value_1030_ = lean_ctor_get(v_decl_1028_, 4);
lean_inc_ref(v_value_1030_);
lean_dec_ref(v_decl_1028_);
v___x_1031_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_collect(v_value_1030_, v_acc_948_, v_a_949_, v_a_950_, v_a_951_, v_a_952_, v_a_953_);
if (lean_obj_tag(v___x_1031_) == 0)
{
lean_object* v_a_1032_; 
v_a_1032_ = lean_ctor_get(v___x_1031_, 0);
lean_inc(v_a_1032_);
lean_dec_ref_known(v___x_1031_, 1);
v_code_947_ = v_k_1029_;
v_acc_948_ = v_a_1032_;
goto _start;
}
else
{
lean_dec_ref(v_k_1029_);
return v___x_1031_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__4(lean_object* v_as_1034_, size_t v_i_1035_, size_t v_stop_1036_, lean_object* v_b_1037_, lean_object* v___y_1038_, lean_object* v___y_1039_, lean_object* v___y_1040_, lean_object* v___y_1041_, lean_object* v___y_1042_){
_start:
{
uint8_t v___x_1044_; 
v___x_1044_ = lean_usize_dec_eq(v_i_1035_, v_stop_1036_);
if (v___x_1044_ == 0)
{
lean_object* v___y_1046_; lean_object* v___x_1052_; 
v___x_1052_ = lean_array_uget_borrowed(v_as_1034_, v_i_1035_);
switch(lean_obj_tag(v___x_1052_))
{
case 0:
{
lean_object* v_code_1053_; 
v_code_1053_ = lean_ctor_get(v___x_1052_, 2);
lean_inc_ref(v_code_1053_);
v___y_1046_ = v_code_1053_;
goto v___jp_1045_;
}
case 1:
{
lean_object* v_code_1054_; 
v_code_1054_ = lean_ctor_get(v___x_1052_, 1);
lean_inc_ref(v_code_1054_);
v___y_1046_ = v_code_1054_;
goto v___jp_1045_;
}
default: 
{
lean_object* v_code_1055_; 
v_code_1055_ = lean_ctor_get(v___x_1052_, 0);
lean_inc_ref(v_code_1055_);
v___y_1046_ = v_code_1055_;
goto v___jp_1045_;
}
}
v___jp_1045_:
{
lean_object* v___x_1047_; 
v___x_1047_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_collect(v___y_1046_, v_b_1037_, v___y_1038_, v___y_1039_, v___y_1040_, v___y_1041_, v___y_1042_);
if (lean_obj_tag(v___x_1047_) == 0)
{
lean_object* v_a_1048_; size_t v___x_1049_; size_t v___x_1050_; 
v_a_1048_ = lean_ctor_get(v___x_1047_, 0);
lean_inc(v_a_1048_);
lean_dec_ref_known(v___x_1047_, 1);
v___x_1049_ = ((size_t)1ULL);
v___x_1050_ = lean_usize_add(v_i_1035_, v___x_1049_);
v_i_1035_ = v___x_1050_;
v_b_1037_ = v_a_1048_;
goto _start;
}
else
{
return v___x_1047_;
}
}
}
else
{
lean_object* v___x_1056_; 
v___x_1056_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1056_, 0, v_b_1037_);
return v___x_1056_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__4___boxed(lean_object* v_as_1057_, lean_object* v_i_1058_, lean_object* v_stop_1059_, lean_object* v_b_1060_, lean_object* v___y_1061_, lean_object* v___y_1062_, lean_object* v___y_1063_, lean_object* v___y_1064_, lean_object* v___y_1065_, lean_object* v___y_1066_){
_start:
{
size_t v_i_boxed_1067_; size_t v_stop_boxed_1068_; lean_object* v_res_1069_; 
v_i_boxed_1067_ = lean_unbox_usize(v_i_1058_);
lean_dec(v_i_1058_);
v_stop_boxed_1068_ = lean_unbox_usize(v_stop_1059_);
lean_dec(v_stop_1059_);
v_res_1069_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__4(v_as_1057_, v_i_boxed_1067_, v_stop_boxed_1068_, v_b_1060_, v___y_1061_, v___y_1062_, v___y_1063_, v___y_1064_, v___y_1065_);
lean_dec(v___y_1065_);
lean_dec_ref(v___y_1064_);
lean_dec(v___y_1063_);
lean_dec_ref(v___y_1062_);
lean_dec(v___y_1061_);
lean_dec_ref(v_as_1057_);
return v_res_1069_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_collect___boxed(lean_object* v_code_1070_, lean_object* v_acc_1071_, lean_object* v_a_1072_, lean_object* v_a_1073_, lean_object* v_a_1074_, lean_object* v_a_1075_, lean_object* v_a_1076_, lean_object* v_a_1077_){
_start:
{
lean_object* v_res_1078_; 
v_res_1078_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_collect(v_code_1070_, v_acc_1071_, v_a_1072_, v_a_1073_, v_a_1074_, v_a_1075_, v_a_1076_);
lean_dec(v_a_1076_);
lean_dec_ref(v_a_1075_);
lean_dec(v_a_1074_);
lean_dec_ref(v_a_1073_);
lean_dec(v_a_1072_);
return v_res_1078_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__0(lean_object* v_00_u03b2_1079_, lean_object* v_m_1080_, lean_object* v_a_1081_){
_start:
{
uint8_t v___x_1082_; 
v___x_1082_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__0___redArg(v_m_1080_, v_a_1081_);
return v___x_1082_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__0___boxed(lean_object* v_00_u03b2_1083_, lean_object* v_m_1084_, lean_object* v_a_1085_){
_start:
{
uint8_t v_res_1086_; lean_object* v_r_1087_; 
v_res_1086_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__0(v_00_u03b2_1083_, v_m_1084_, v_a_1085_);
lean_dec(v_a_1085_);
lean_dec_ref(v_m_1084_);
v_r_1087_ = lean_box(v_res_1086_);
return v_r_1087_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__1(lean_object* v_00_u03b2_1088_, lean_object* v_m_1089_, lean_object* v_a_1090_, lean_object* v_fallback_1091_){
_start:
{
lean_object* v___x_1092_; 
v___x_1092_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__1___redArg(v_m_1089_, v_a_1090_, v_fallback_1091_);
return v___x_1092_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__1___boxed(lean_object* v_00_u03b2_1093_, lean_object* v_m_1094_, lean_object* v_a_1095_, lean_object* v_fallback_1096_){
_start:
{
lean_object* v_res_1097_; 
v_res_1097_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__1(v_00_u03b2_1093_, v_m_1094_, v_a_1095_, v_fallback_1096_);
lean_dec(v_fallback_1096_);
lean_dec_ref(v_a_1095_);
lean_dec_ref(v_m_1094_);
return v_res_1097_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__2(lean_object* v_00_u03b2_1098_, lean_object* v_m_1099_, lean_object* v_a_1100_, lean_object* v_b_1101_){
_start:
{
lean_object* v___x_1102_; 
v___x_1102_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__2___redArg(v_m_1099_, v_a_1100_, v_b_1101_);
return v___x_1102_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__3(lean_object* v_00_u03b2_1103_, lean_object* v_m_1104_, lean_object* v_a_1105_){
_start:
{
uint8_t v___x_1106_; 
v___x_1106_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__3___redArg(v_m_1104_, v_a_1105_);
return v___x_1106_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__3___boxed(lean_object* v_00_u03b2_1107_, lean_object* v_m_1108_, lean_object* v_a_1109_){
_start:
{
uint8_t v_res_1110_; lean_object* v_r_1111_; 
v_res_1110_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__3(v_00_u03b2_1107_, v_m_1108_, v_a_1109_);
lean_dec_ref(v_a_1109_);
lean_dec_ref(v_m_1108_);
v_r_1111_ = lean_box(v_res_1110_);
return v_r_1111_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__0_spec__0(lean_object* v_00_u03b2_1112_, lean_object* v_a_1113_, lean_object* v_x_1114_){
_start:
{
uint8_t v___x_1115_; 
v___x_1115_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__0_spec__0___redArg(v_a_1113_, v_x_1114_);
return v___x_1115_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__0_spec__0___boxed(lean_object* v_00_u03b2_1116_, lean_object* v_a_1117_, lean_object* v_x_1118_){
_start:
{
uint8_t v_res_1119_; lean_object* v_r_1120_; 
v_res_1119_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__0_spec__0(v_00_u03b2_1116_, v_a_1117_, v_x_1118_);
lean_dec(v_x_1118_);
lean_dec(v_a_1117_);
v_r_1120_ = lean_box(v_res_1119_);
return v_r_1120_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__1_spec__2(lean_object* v_00_u03b2_1121_, lean_object* v_a_1122_, lean_object* v_fallback_1123_, lean_object* v_x_1124_){
_start:
{
lean_object* v___x_1125_; 
v___x_1125_ = l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__1_spec__2___redArg(v_a_1122_, v_fallback_1123_, v_x_1124_);
return v___x_1125_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__1_spec__2___boxed(lean_object* v_00_u03b2_1126_, lean_object* v_a_1127_, lean_object* v_fallback_1128_, lean_object* v_x_1129_){
_start:
{
lean_object* v_res_1130_; 
v_res_1130_ = l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__1_spec__2(v_00_u03b2_1126_, v_a_1127_, v_fallback_1128_, v_x_1129_);
lean_dec(v_x_1129_);
lean_dec(v_fallback_1128_);
lean_dec_ref(v_a_1127_);
return v_res_1130_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__2_spec__4(lean_object* v_00_u03b2_1131_, lean_object* v_a_1132_, lean_object* v_x_1133_){
_start:
{
uint8_t v___x_1134_; 
v___x_1134_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__2_spec__4___redArg(v_a_1132_, v_x_1133_);
return v___x_1134_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__2_spec__4___boxed(lean_object* v_00_u03b2_1135_, lean_object* v_a_1136_, lean_object* v_x_1137_){
_start:
{
uint8_t v_res_1138_; lean_object* v_r_1139_; 
v_res_1138_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__2_spec__4(v_00_u03b2_1135_, v_a_1136_, v_x_1137_);
lean_dec(v_x_1137_);
lean_dec_ref(v_a_1136_);
v_r_1139_ = lean_box(v_res_1138_);
return v_r_1139_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__2_spec__5(lean_object* v_00_u03b2_1140_, lean_object* v_data_1141_){
_start:
{
lean_object* v___x_1142_; 
v___x_1142_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__2_spec__5___redArg(v_data_1141_);
return v___x_1142_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__2_spec__6(lean_object* v_00_u03b2_1143_, lean_object* v_a_1144_, lean_object* v_b_1145_, lean_object* v_x_1146_){
_start:
{
lean_object* v___x_1147_; 
v___x_1147_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__2_spec__6___redArg(v_a_1144_, v_b_1145_, v_x_1146_);
return v___x_1147_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__2_spec__5_spec__6(lean_object* v_00_u03b2_1148_, lean_object* v_i_1149_, lean_object* v_source_1150_, lean_object* v_target_1151_){
_start:
{
lean_object* v___x_1152_; 
v___x_1152_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__2_spec__5_spec__6___redArg(v_i_1149_, v_source_1150_, v_target_1151_);
return v___x_1152_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__2_spec__5_spec__6_spec__9(lean_object* v_00_u03b2_1153_, lean_object* v_x_1154_, lean_object* v_x_1155_){
_start:
{
lean_object* v___x_1156_; 
v___x_1156_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__2_spec__5_spec__6_spec__9___redArg(v_x_1154_, v_x_1155_);
return v___x_1156_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_CoalesceBoundsChecks_offsetsOf___closed__0(void){
_start:
{
lean_object* v___x_1157_; lean_object* v___x_1158_; lean_object* v___x_1159_; 
v___x_1157_ = lean_box(0);
v___x_1158_ = lean_unsigned_to_nat(16u);
v___x_1159_ = lean_mk_array(v___x_1158_, v___x_1157_);
return v___x_1159_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_CoalesceBoundsChecks_offsetsOf___closed__1(void){
_start:
{
lean_object* v___x_1160_; lean_object* v___x_1161_; lean_object* v___x_1162_; 
v___x_1160_ = lean_obj_once(&l_Lean_Compiler_LCNF_CoalesceBoundsChecks_offsetsOf___closed__0, &l_Lean_Compiler_LCNF_CoalesceBoundsChecks_offsetsOf___closed__0_once, _init_l_Lean_Compiler_LCNF_CoalesceBoundsChecks_offsetsOf___closed__0);
v___x_1161_ = lean_unsigned_to_nat(0u);
v___x_1162_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1162_, 0, v___x_1161_);
lean_ctor_set(v___x_1162_, 1, v___x_1160_);
return v___x_1162_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_CoalesceBoundsChecks_offsetsOf___closed__3(void){
_start:
{
lean_object* v___x_1165_; lean_object* v___x_1166_; lean_object* v___x_1167_; 
v___x_1165_ = ((lean_object*)(l_Lean_Compiler_LCNF_CoalesceBoundsChecks_offsetsOf___closed__2));
v___x_1166_ = lean_obj_once(&l_Lean_Compiler_LCNF_CoalesceBoundsChecks_offsetsOf___closed__1, &l_Lean_Compiler_LCNF_CoalesceBoundsChecks_offsetsOf___closed__1_once, _init_l_Lean_Compiler_LCNF_CoalesceBoundsChecks_offsetsOf___closed__1);
v___x_1167_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1167_, 0, v___x_1166_);
lean_ctor_set(v___x_1167_, 1, v___x_1165_);
return v___x_1167_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_offsetsOf(lean_object* v_key_1168_, lean_object* v_code_1169_, lean_object* v_a_1170_, lean_object* v_a_1171_, lean_object* v_a_1172_, lean_object* v_a_1173_, lean_object* v_a_1174_){
_start:
{
lean_object* v___x_1176_; lean_object* v___x_1177_; lean_object* v___x_1178_; 
v___x_1176_ = ((lean_object*)(l_Lean_Compiler_LCNF_CoalesceBoundsChecks_offsetsOf___closed__2));
v___x_1177_ = lean_obj_once(&l_Lean_Compiler_LCNF_CoalesceBoundsChecks_offsetsOf___closed__3, &l_Lean_Compiler_LCNF_CoalesceBoundsChecks_offsetsOf___closed__3_once, _init_l_Lean_Compiler_LCNF_CoalesceBoundsChecks_offsetsOf___closed__3);
v___x_1178_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_collect(v_code_1169_, v___x_1177_, v_a_1170_, v_a_1171_, v_a_1172_, v_a_1173_, v_a_1174_);
if (lean_obj_tag(v___x_1178_) == 0)
{
lean_object* v_a_1179_; lean_object* v___x_1181_; uint8_t v_isShared_1182_; uint8_t v_isSharedCheck_1188_; 
v_a_1179_ = lean_ctor_get(v___x_1178_, 0);
v_isSharedCheck_1188_ = !lean_is_exclusive(v___x_1178_);
if (v_isSharedCheck_1188_ == 0)
{
v___x_1181_ = v___x_1178_;
v_isShared_1182_ = v_isSharedCheck_1188_;
goto v_resetjp_1180_;
}
else
{
lean_inc(v_a_1179_);
lean_dec(v___x_1178_);
v___x_1181_ = lean_box(0);
v_isShared_1182_ = v_isSharedCheck_1188_;
goto v_resetjp_1180_;
}
v_resetjp_1180_:
{
lean_object* v_offsets_1183_; lean_object* v___x_1184_; lean_object* v___x_1186_; 
v_offsets_1183_ = lean_ctor_get(v_a_1179_, 0);
lean_inc_ref(v_offsets_1183_);
lean_dec(v_a_1179_);
v___x_1184_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__1___redArg(v_offsets_1183_, v_key_1168_, v___x_1176_);
lean_dec_ref(v_offsets_1183_);
if (v_isShared_1182_ == 0)
{
lean_ctor_set(v___x_1181_, 0, v___x_1184_);
v___x_1186_ = v___x_1181_;
goto v_reusejp_1185_;
}
else
{
lean_object* v_reuseFailAlloc_1187_; 
v_reuseFailAlloc_1187_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1187_, 0, v___x_1184_);
v___x_1186_ = v_reuseFailAlloc_1187_;
goto v_reusejp_1185_;
}
v_reusejp_1185_:
{
return v___x_1186_;
}
}
}
else
{
lean_object* v_a_1189_; lean_object* v___x_1191_; uint8_t v_isShared_1192_; uint8_t v_isSharedCheck_1196_; 
v_a_1189_ = lean_ctor_get(v___x_1178_, 0);
v_isSharedCheck_1196_ = !lean_is_exclusive(v___x_1178_);
if (v_isSharedCheck_1196_ == 0)
{
v___x_1191_ = v___x_1178_;
v_isShared_1192_ = v_isSharedCheck_1196_;
goto v_resetjp_1190_;
}
else
{
lean_inc(v_a_1189_);
lean_dec(v___x_1178_);
v___x_1191_ = lean_box(0);
v_isShared_1192_ = v_isSharedCheck_1196_;
goto v_resetjp_1190_;
}
v_resetjp_1190_:
{
lean_object* v___x_1194_; 
if (v_isShared_1192_ == 0)
{
v___x_1194_ = v___x_1191_;
goto v_reusejp_1193_;
}
else
{
lean_object* v_reuseFailAlloc_1195_; 
v_reuseFailAlloc_1195_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1195_, 0, v_a_1189_);
v___x_1194_ = v_reuseFailAlloc_1195_;
goto v_reusejp_1193_;
}
v_reusejp_1193_:
{
return v___x_1194_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_offsetsOf___boxed(lean_object* v_key_1197_, lean_object* v_code_1198_, lean_object* v_a_1199_, lean_object* v_a_1200_, lean_object* v_a_1201_, lean_object* v_a_1202_, lean_object* v_a_1203_, lean_object* v_a_1204_){
_start:
{
lean_object* v_res_1205_; 
v_res_1205_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_offsetsOf(v_key_1197_, v_code_1198_, v_a_1199_, v_a_1200_, v_a_1201_, v_a_1202_, v_a_1203_);
lean_dec(v_a_1203_);
lean_dec_ref(v_a_1202_);
lean_dec(v_a_1201_);
lean_dec_ref(v_a_1200_);
lean_dec(v_a_1199_);
lean_dec_ref(v_key_1197_);
return v_res_1205_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_count(lean_object* v_key_1206_, lean_object* v_code_1207_, lean_object* v_a_1208_, lean_object* v_a_1209_, lean_object* v_a_1210_, lean_object* v_a_1211_, lean_object* v_a_1212_){
_start:
{
lean_object* v___x_1214_; 
v___x_1214_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_offsetsOf(v_key_1206_, v_code_1207_, v_a_1208_, v_a_1209_, v_a_1210_, v_a_1211_, v_a_1212_);
if (lean_obj_tag(v___x_1214_) == 0)
{
lean_object* v_a_1215_; lean_object* v___x_1217_; uint8_t v_isShared_1218_; uint8_t v_isSharedCheck_1223_; 
v_a_1215_ = lean_ctor_get(v___x_1214_, 0);
v_isSharedCheck_1223_ = !lean_is_exclusive(v___x_1214_);
if (v_isSharedCheck_1223_ == 0)
{
v___x_1217_ = v___x_1214_;
v_isShared_1218_ = v_isSharedCheck_1223_;
goto v_resetjp_1216_;
}
else
{
lean_inc(v_a_1215_);
lean_dec(v___x_1214_);
v___x_1217_ = lean_box(0);
v_isShared_1218_ = v_isSharedCheck_1223_;
goto v_resetjp_1216_;
}
v_resetjp_1216_:
{
lean_object* v___x_1219_; lean_object* v___x_1221_; 
v___x_1219_ = lean_array_get_size(v_a_1215_);
lean_dec(v_a_1215_);
if (v_isShared_1218_ == 0)
{
lean_ctor_set(v___x_1217_, 0, v___x_1219_);
v___x_1221_ = v___x_1217_;
goto v_reusejp_1220_;
}
else
{
lean_object* v_reuseFailAlloc_1222_; 
v_reuseFailAlloc_1222_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1222_, 0, v___x_1219_);
v___x_1221_ = v_reuseFailAlloc_1222_;
goto v_reusejp_1220_;
}
v_reusejp_1220_:
{
return v___x_1221_;
}
}
}
else
{
lean_object* v_a_1224_; lean_object* v___x_1226_; uint8_t v_isShared_1227_; uint8_t v_isSharedCheck_1231_; 
v_a_1224_ = lean_ctor_get(v___x_1214_, 0);
v_isSharedCheck_1231_ = !lean_is_exclusive(v___x_1214_);
if (v_isSharedCheck_1231_ == 0)
{
v___x_1226_ = v___x_1214_;
v_isShared_1227_ = v_isSharedCheck_1231_;
goto v_resetjp_1225_;
}
else
{
lean_inc(v_a_1224_);
lean_dec(v___x_1214_);
v___x_1226_ = lean_box(0);
v_isShared_1227_ = v_isSharedCheck_1231_;
goto v_resetjp_1225_;
}
v_resetjp_1225_:
{
lean_object* v___x_1229_; 
if (v_isShared_1227_ == 0)
{
v___x_1229_ = v___x_1226_;
goto v_reusejp_1228_;
}
else
{
lean_object* v_reuseFailAlloc_1230_; 
v_reuseFailAlloc_1230_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1230_, 0, v_a_1224_);
v___x_1229_ = v_reuseFailAlloc_1230_;
goto v_reusejp_1228_;
}
v_reusejp_1228_:
{
return v___x_1229_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_count___boxed(lean_object* v_key_1232_, lean_object* v_code_1233_, lean_object* v_a_1234_, lean_object* v_a_1235_, lean_object* v_a_1236_, lean_object* v_a_1237_, lean_object* v_a_1238_, lean_object* v_a_1239_){
_start:
{
lean_object* v_res_1240_; 
v_res_1240_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_count(v_key_1232_, v_code_1233_, v_a_1234_, v_a_1235_, v_a_1236_, v_a_1237_, v_a_1238_);
lean_dec(v_a_1238_);
lean_dec_ref(v_a_1237_);
lean_dec(v_a_1236_);
lean_dec_ref(v_a_1235_);
lean_dec(v_a_1234_);
lean_dec_ref(v_key_1232_);
return v_res_1240_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_replace_spec__0(lean_object* v_key_1241_, lean_object* v_bound_1242_, lean_object* v_i_1243_, lean_object* v_as_1244_, lean_object* v___y_1245_, lean_object* v___y_1246_, lean_object* v___y_1247_, lean_object* v___y_1248_){
_start:
{
uint8_t v___x_1281_; 
v___x_1281_ = lean_is_scalar(v_bound_1242_);
if (v___x_1281_ == 0)
{
goto v___jp_1250_;
}
else
{
uint8_t v___x_1282_; 
v___x_1282_ = lean_is_scalar(v_i_1243_);
if (v___x_1282_ == 0)
{
goto v___jp_1250_;
}
else
{
size_t v___x_1283_; size_t v___x_1284_; lean_object* v___x_1285_; 
v___x_1283_ = lean_usize_of_nat(v_bound_1242_);
v___x_1284_ = lean_usize_of_nat(v_i_1243_);
lean_dec(v_i_1243_);
v___x_1285_ = l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_replace_spec__0___usize(v_key_1241_, v___x_1283_, v___x_1284_, v_as_1244_, v___y_1245_, v___y_1246_, v___y_1247_, v___y_1248_);
return v___x_1285_;
}
}
v___jp_1250_:
{
lean_object* v___x_1251_; uint8_t v___x_1252_; 
v___x_1251_ = lean_array_get_size(v_as_1244_);
v___x_1252_ = lean_nat_dec_lt(v_i_1243_, v___x_1251_);
if (v___x_1252_ == 0)
{
lean_object* v___x_1253_; 
lean_dec(v_i_1243_);
v___x_1253_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1253_, 0, v_as_1244_);
return v___x_1253_;
}
else
{
lean_object* v_a_1254_; lean_object* v___y_1256_; 
v_a_1254_ = lean_array_fget_borrowed(v_as_1244_, v_i_1243_);
switch(lean_obj_tag(v_a_1254_))
{
case 0:
{
lean_object* v_code_1278_; 
v_code_1278_ = lean_ctor_get(v_a_1254_, 2);
lean_inc_ref(v_code_1278_);
v___y_1256_ = v_code_1278_;
goto v___jp_1255_;
}
case 1:
{
lean_object* v_code_1279_; 
v_code_1279_ = lean_ctor_get(v_a_1254_, 1);
lean_inc_ref(v_code_1279_);
v___y_1256_ = v_code_1279_;
goto v___jp_1255_;
}
default: 
{
lean_object* v_code_1280_; 
v_code_1280_ = lean_ctor_get(v_a_1254_, 0);
lean_inc_ref(v_code_1280_);
v___y_1256_ = v_code_1280_;
goto v___jp_1255_;
}
}
v___jp_1255_:
{
lean_object* v___x_1257_; 
v___x_1257_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_replace(v_key_1241_, v_bound_1242_, v___y_1256_, v___y_1245_, v___y_1246_, v___y_1247_, v___y_1248_);
if (lean_obj_tag(v___x_1257_) == 0)
{
lean_object* v_a_1258_; lean_object* v___x_1259_; size_t v___x_1260_; size_t v___x_1261_; uint8_t v___x_1262_; 
v_a_1258_ = lean_ctor_get(v___x_1257_, 0);
lean_inc(v_a_1258_);
lean_dec_ref_known(v___x_1257_, 1);
lean_inc(v_a_1254_);
v___x_1259_ = l___private_Lean_Compiler_LCNF_Basic_0__Lean_Compiler_LCNF_updateAltCodeImp___redArg(v_a_1254_, v_a_1258_);
v___x_1260_ = lean_ptr_addr(v_a_1254_);
v___x_1261_ = lean_ptr_addr(v___x_1259_);
v___x_1262_ = lean_usize_dec_eq(v___x_1260_, v___x_1261_);
if (v___x_1262_ == 0)
{
lean_object* v___x_1263_; lean_object* v___x_1264_; lean_object* v___x_1265_; 
v___x_1263_ = lean_unsigned_to_nat(1u);
v___x_1264_ = lean_nat_add(v_i_1243_, v___x_1263_);
v___x_1265_ = lean_array_fset(v_as_1244_, v_i_1243_, v___x_1259_);
lean_dec(v_i_1243_);
v_i_1243_ = v___x_1264_;
v_as_1244_ = v___x_1265_;
goto _start;
}
else
{
lean_object* v___x_1267_; lean_object* v___x_1268_; 
lean_dec_ref(v___x_1259_);
v___x_1267_ = lean_unsigned_to_nat(1u);
v___x_1268_ = lean_nat_add(v_i_1243_, v___x_1267_);
lean_dec(v_i_1243_);
v_i_1243_ = v___x_1268_;
goto _start;
}
}
else
{
lean_object* v_a_1270_; lean_object* v___x_1272_; uint8_t v_isShared_1273_; uint8_t v_isSharedCheck_1277_; 
lean_dec_ref(v_as_1244_);
lean_dec(v_i_1243_);
v_a_1270_ = lean_ctor_get(v___x_1257_, 0);
v_isSharedCheck_1277_ = !lean_is_exclusive(v___x_1257_);
if (v_isSharedCheck_1277_ == 0)
{
v___x_1272_ = v___x_1257_;
v_isShared_1273_ = v_isSharedCheck_1277_;
goto v_resetjp_1271_;
}
else
{
lean_inc(v_a_1270_);
lean_dec(v___x_1257_);
v___x_1272_ = lean_box(0);
v_isShared_1273_ = v_isSharedCheck_1277_;
goto v_resetjp_1271_;
}
v_resetjp_1271_:
{
lean_object* v___x_1275_; 
if (v_isShared_1273_ == 0)
{
v___x_1275_ = v___x_1272_;
goto v_reusejp_1274_;
}
else
{
lean_object* v_reuseFailAlloc_1276_; 
v_reuseFailAlloc_1276_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1276_, 0, v_a_1270_);
v___x_1275_ = v_reuseFailAlloc_1276_;
goto v_reusejp_1274_;
}
v_reusejp_1274_:
{
return v___x_1275_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_replace(lean_object* v_key_1286_, lean_object* v_bound_1287_, lean_object* v_code_1288_, lean_object* v_a_1289_, lean_object* v_a_1290_, lean_object* v_a_1291_, lean_object* v_a_1292_){
_start:
{
switch(lean_obj_tag(v_code_1288_))
{
case 0:
{
lean_object* v_decl_1294_; lean_object* v_k_1295_; lean_object* v___x_1296_; 
v_decl_1294_ = lean_ctor_get(v_code_1288_, 0);
v_k_1295_ = lean_ctor_get(v_code_1288_, 1);
lean_inc_ref(v_k_1295_);
v___x_1296_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_replace(v_key_1286_, v_bound_1287_, v_k_1295_, v_a_1289_, v_a_1290_, v_a_1291_, v_a_1292_);
if (lean_obj_tag(v___x_1296_) == 0)
{
lean_object* v_a_1297_; lean_object* v___x_1299_; uint8_t v_isShared_1300_; uint8_t v_isSharedCheck_1401_; 
v_a_1297_ = lean_ctor_get(v___x_1296_, 0);
v_isSharedCheck_1401_ = !lean_is_exclusive(v___x_1296_);
if (v_isSharedCheck_1401_ == 0)
{
v___x_1299_ = v___x_1296_;
v_isShared_1300_ = v_isSharedCheck_1401_;
goto v_resetjp_1298_;
}
else
{
lean_inc(v_a_1297_);
lean_dec(v___x_1296_);
v___x_1299_ = lean_box(0);
v_isShared_1300_ = v_isSharedCheck_1401_;
goto v_resetjp_1298_;
}
v_resetjp_1298_:
{
lean_object* v_value_1301_; lean_object* v___x_1336_; 
v_value_1301_ = lean_ctor_get(v_decl_1294_, 3);
lean_inc(v_value_1301_);
v___x_1336_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f___redArg(v_value_1301_, v_a_1290_);
if (lean_obj_tag(v___x_1336_) == 0)
{
lean_object* v_a_1337_; 
v_a_1337_ = lean_ctor_get(v___x_1336_, 0);
lean_inc(v_a_1337_);
lean_dec_ref_known(v___x_1336_, 1);
if (lean_obj_tag(v_a_1337_) == 1)
{
lean_object* v_val_1338_; lean_object* v_snd_1339_; lean_object* v_fst_1340_; lean_object* v_fst_1341_; lean_object* v_snd_1342_; uint8_t v___x_1343_; 
v_val_1338_ = lean_ctor_get(v_a_1337_, 0);
lean_inc(v_val_1338_);
lean_dec_ref_known(v_a_1337_, 1);
v_snd_1339_ = lean_ctor_get(v_val_1338_, 1);
lean_inc(v_snd_1339_);
v_fst_1340_ = lean_ctor_get(v_val_1338_, 0);
lean_inc(v_fst_1340_);
lean_dec(v_val_1338_);
v_fst_1341_ = lean_ctor_get(v_snd_1339_, 0);
lean_inc(v_fst_1341_);
v_snd_1342_ = lean_ctor_get(v_snd_1339_, 1);
lean_inc(v_snd_1342_);
lean_dec(v_snd_1339_);
v___x_1343_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_instBEqKey_beq(v_fst_1340_, v_key_1286_);
lean_dec(v_fst_1340_);
if (v___x_1343_ == 0)
{
lean_dec(v_snd_1342_);
lean_dec(v_fst_1341_);
goto v___jp_1302_;
}
else
{
uint8_t v___x_1344_; 
v___x_1344_ = lean_nat_dec_le(v_fst_1341_, v_bound_1287_);
lean_dec(v_fst_1341_);
if (v___x_1344_ == 0)
{
lean_dec(v_snd_1342_);
goto v___jp_1302_;
}
else
{
uint8_t v___x_1345_; lean_object* v___x_1346_; 
lean_del_object(v___x_1299_);
v___x_1345_ = 0;
lean_inc_ref(v_decl_1294_);
v___x_1346_ = l_Lean_Compiler_LCNF_LetDecl_updateValue___redArg(v___x_1345_, v_decl_1294_, v_snd_1342_, v_a_1290_);
if (lean_obj_tag(v___x_1346_) == 0)
{
lean_object* v_a_1347_; lean_object* v___x_1349_; uint8_t v_isShared_1350_; uint8_t v_isSharedCheck_1384_; 
v_a_1347_ = lean_ctor_get(v___x_1346_, 0);
v_isSharedCheck_1384_ = !lean_is_exclusive(v___x_1346_);
if (v_isSharedCheck_1384_ == 0)
{
v___x_1349_ = v___x_1346_;
v_isShared_1350_ = v_isSharedCheck_1384_;
goto v_resetjp_1348_;
}
else
{
lean_inc(v_a_1347_);
lean_dec(v___x_1346_);
v___x_1349_ = lean_box(0);
v_isShared_1350_ = v_isSharedCheck_1384_;
goto v_resetjp_1348_;
}
v_resetjp_1348_:
{
size_t v___x_1351_; size_t v___x_1352_; uint8_t v___x_1353_; 
v___x_1351_ = lean_ptr_addr(v_k_1295_);
v___x_1352_ = lean_ptr_addr(v_a_1297_);
v___x_1353_ = lean_usize_dec_eq(v___x_1351_, v___x_1352_);
if (v___x_1353_ == 0)
{
lean_object* v___x_1355_; uint8_t v_isShared_1356_; uint8_t v_isSharedCheck_1363_; 
v_isSharedCheck_1363_ = !lean_is_exclusive(v_code_1288_);
if (v_isSharedCheck_1363_ == 0)
{
lean_object* v_unused_1364_; lean_object* v_unused_1365_; 
v_unused_1364_ = lean_ctor_get(v_code_1288_, 1);
lean_dec(v_unused_1364_);
v_unused_1365_ = lean_ctor_get(v_code_1288_, 0);
lean_dec(v_unused_1365_);
v___x_1355_ = v_code_1288_;
v_isShared_1356_ = v_isSharedCheck_1363_;
goto v_resetjp_1354_;
}
else
{
lean_dec(v_code_1288_);
v___x_1355_ = lean_box(0);
v_isShared_1356_ = v_isSharedCheck_1363_;
goto v_resetjp_1354_;
}
v_resetjp_1354_:
{
lean_object* v___x_1358_; 
if (v_isShared_1356_ == 0)
{
lean_ctor_set(v___x_1355_, 1, v_a_1297_);
lean_ctor_set(v___x_1355_, 0, v_a_1347_);
v___x_1358_ = v___x_1355_;
goto v_reusejp_1357_;
}
else
{
lean_object* v_reuseFailAlloc_1362_; 
v_reuseFailAlloc_1362_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1362_, 0, v_a_1347_);
lean_ctor_set(v_reuseFailAlloc_1362_, 1, v_a_1297_);
v___x_1358_ = v_reuseFailAlloc_1362_;
goto v_reusejp_1357_;
}
v_reusejp_1357_:
{
lean_object* v___x_1360_; 
if (v_isShared_1350_ == 0)
{
lean_ctor_set(v___x_1349_, 0, v___x_1358_);
v___x_1360_ = v___x_1349_;
goto v_reusejp_1359_;
}
else
{
lean_object* v_reuseFailAlloc_1361_; 
v_reuseFailAlloc_1361_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1361_, 0, v___x_1358_);
v___x_1360_ = v_reuseFailAlloc_1361_;
goto v_reusejp_1359_;
}
v_reusejp_1359_:
{
return v___x_1360_;
}
}
}
}
else
{
size_t v___x_1366_; size_t v___x_1367_; uint8_t v___x_1368_; 
v___x_1366_ = lean_ptr_addr(v_decl_1294_);
v___x_1367_ = lean_ptr_addr(v_a_1347_);
v___x_1368_ = lean_usize_dec_eq(v___x_1366_, v___x_1367_);
if (v___x_1368_ == 0)
{
lean_object* v___x_1370_; uint8_t v_isShared_1371_; uint8_t v_isSharedCheck_1378_; 
v_isSharedCheck_1378_ = !lean_is_exclusive(v_code_1288_);
if (v_isSharedCheck_1378_ == 0)
{
lean_object* v_unused_1379_; lean_object* v_unused_1380_; 
v_unused_1379_ = lean_ctor_get(v_code_1288_, 1);
lean_dec(v_unused_1379_);
v_unused_1380_ = lean_ctor_get(v_code_1288_, 0);
lean_dec(v_unused_1380_);
v___x_1370_ = v_code_1288_;
v_isShared_1371_ = v_isSharedCheck_1378_;
goto v_resetjp_1369_;
}
else
{
lean_dec(v_code_1288_);
v___x_1370_ = lean_box(0);
v_isShared_1371_ = v_isSharedCheck_1378_;
goto v_resetjp_1369_;
}
v_resetjp_1369_:
{
lean_object* v___x_1373_; 
if (v_isShared_1371_ == 0)
{
lean_ctor_set(v___x_1370_, 1, v_a_1297_);
lean_ctor_set(v___x_1370_, 0, v_a_1347_);
v___x_1373_ = v___x_1370_;
goto v_reusejp_1372_;
}
else
{
lean_object* v_reuseFailAlloc_1377_; 
v_reuseFailAlloc_1377_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1377_, 0, v_a_1347_);
lean_ctor_set(v_reuseFailAlloc_1377_, 1, v_a_1297_);
v___x_1373_ = v_reuseFailAlloc_1377_;
goto v_reusejp_1372_;
}
v_reusejp_1372_:
{
lean_object* v___x_1375_; 
if (v_isShared_1350_ == 0)
{
lean_ctor_set(v___x_1349_, 0, v___x_1373_);
v___x_1375_ = v___x_1349_;
goto v_reusejp_1374_;
}
else
{
lean_object* v_reuseFailAlloc_1376_; 
v_reuseFailAlloc_1376_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1376_, 0, v___x_1373_);
v___x_1375_ = v_reuseFailAlloc_1376_;
goto v_reusejp_1374_;
}
v_reusejp_1374_:
{
return v___x_1375_;
}
}
}
}
else
{
lean_object* v___x_1382_; 
lean_dec(v_a_1347_);
lean_dec(v_a_1297_);
if (v_isShared_1350_ == 0)
{
lean_ctor_set(v___x_1349_, 0, v_code_1288_);
v___x_1382_ = v___x_1349_;
goto v_reusejp_1381_;
}
else
{
lean_object* v_reuseFailAlloc_1383_; 
v_reuseFailAlloc_1383_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1383_, 0, v_code_1288_);
v___x_1382_ = v_reuseFailAlloc_1383_;
goto v_reusejp_1381_;
}
v_reusejp_1381_:
{
return v___x_1382_;
}
}
}
}
}
else
{
lean_object* v_a_1385_; lean_object* v___x_1387_; uint8_t v_isShared_1388_; uint8_t v_isSharedCheck_1392_; 
lean_dec(v_a_1297_);
lean_dec_ref_known(v_code_1288_, 2);
v_a_1385_ = lean_ctor_get(v___x_1346_, 0);
v_isSharedCheck_1392_ = !lean_is_exclusive(v___x_1346_);
if (v_isSharedCheck_1392_ == 0)
{
v___x_1387_ = v___x_1346_;
v_isShared_1388_ = v_isSharedCheck_1392_;
goto v_resetjp_1386_;
}
else
{
lean_inc(v_a_1385_);
lean_dec(v___x_1346_);
v___x_1387_ = lean_box(0);
v_isShared_1388_ = v_isSharedCheck_1392_;
goto v_resetjp_1386_;
}
v_resetjp_1386_:
{
lean_object* v___x_1390_; 
if (v_isShared_1388_ == 0)
{
v___x_1390_ = v___x_1387_;
goto v_reusejp_1389_;
}
else
{
lean_object* v_reuseFailAlloc_1391_; 
v_reuseFailAlloc_1391_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1391_, 0, v_a_1385_);
v___x_1390_ = v_reuseFailAlloc_1391_;
goto v_reusejp_1389_;
}
v_reusejp_1389_:
{
return v___x_1390_;
}
}
}
}
}
}
else
{
lean_dec(v_a_1337_);
goto v___jp_1302_;
}
}
else
{
lean_object* v_a_1393_; lean_object* v___x_1395_; uint8_t v_isShared_1396_; uint8_t v_isSharedCheck_1400_; 
lean_del_object(v___x_1299_);
lean_dec(v_a_1297_);
lean_dec_ref_known(v_code_1288_, 2);
v_a_1393_ = lean_ctor_get(v___x_1336_, 0);
v_isSharedCheck_1400_ = !lean_is_exclusive(v___x_1336_);
if (v_isSharedCheck_1400_ == 0)
{
v___x_1395_ = v___x_1336_;
v_isShared_1396_ = v_isSharedCheck_1400_;
goto v_resetjp_1394_;
}
else
{
lean_inc(v_a_1393_);
lean_dec(v___x_1336_);
v___x_1395_ = lean_box(0);
v_isShared_1396_ = v_isSharedCheck_1400_;
goto v_resetjp_1394_;
}
v_resetjp_1394_:
{
lean_object* v___x_1398_; 
if (v_isShared_1396_ == 0)
{
v___x_1398_ = v___x_1395_;
goto v_reusejp_1397_;
}
else
{
lean_object* v_reuseFailAlloc_1399_; 
v_reuseFailAlloc_1399_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1399_, 0, v_a_1393_);
v___x_1398_ = v_reuseFailAlloc_1399_;
goto v_reusejp_1397_;
}
v_reusejp_1397_:
{
return v___x_1398_;
}
}
}
v___jp_1302_:
{
size_t v___x_1303_; size_t v___x_1304_; uint8_t v___x_1305_; 
v___x_1303_ = lean_ptr_addr(v_k_1295_);
v___x_1304_ = lean_ptr_addr(v_a_1297_);
v___x_1305_ = lean_usize_dec_eq(v___x_1303_, v___x_1304_);
if (v___x_1305_ == 0)
{
lean_object* v___x_1307_; uint8_t v_isShared_1308_; uint8_t v_isSharedCheck_1315_; 
lean_inc_ref(v_decl_1294_);
v_isSharedCheck_1315_ = !lean_is_exclusive(v_code_1288_);
if (v_isSharedCheck_1315_ == 0)
{
lean_object* v_unused_1316_; lean_object* v_unused_1317_; 
v_unused_1316_ = lean_ctor_get(v_code_1288_, 1);
lean_dec(v_unused_1316_);
v_unused_1317_ = lean_ctor_get(v_code_1288_, 0);
lean_dec(v_unused_1317_);
v___x_1307_ = v_code_1288_;
v_isShared_1308_ = v_isSharedCheck_1315_;
goto v_resetjp_1306_;
}
else
{
lean_dec(v_code_1288_);
v___x_1307_ = lean_box(0);
v_isShared_1308_ = v_isSharedCheck_1315_;
goto v_resetjp_1306_;
}
v_resetjp_1306_:
{
lean_object* v___x_1310_; 
if (v_isShared_1308_ == 0)
{
lean_ctor_set(v___x_1307_, 1, v_a_1297_);
v___x_1310_ = v___x_1307_;
goto v_reusejp_1309_;
}
else
{
lean_object* v_reuseFailAlloc_1314_; 
v_reuseFailAlloc_1314_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1314_, 0, v_decl_1294_);
lean_ctor_set(v_reuseFailAlloc_1314_, 1, v_a_1297_);
v___x_1310_ = v_reuseFailAlloc_1314_;
goto v_reusejp_1309_;
}
v_reusejp_1309_:
{
lean_object* v___x_1312_; 
if (v_isShared_1300_ == 0)
{
lean_ctor_set(v___x_1299_, 0, v___x_1310_);
v___x_1312_ = v___x_1299_;
goto v_reusejp_1311_;
}
else
{
lean_object* v_reuseFailAlloc_1313_; 
v_reuseFailAlloc_1313_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1313_, 0, v___x_1310_);
v___x_1312_ = v_reuseFailAlloc_1313_;
goto v_reusejp_1311_;
}
v_reusejp_1311_:
{
return v___x_1312_;
}
}
}
}
else
{
size_t v___x_1318_; size_t v___x_1319_; uint8_t v___x_1320_; 
v___x_1318_ = lean_ptr_addr(v_decl_1294_);
v___x_1319_ = lean_ptr_addr(v_decl_1294_);
v___x_1320_ = lean_usize_dec_eq(v___x_1318_, v___x_1319_);
if (v___x_1320_ == 0)
{
lean_object* v___x_1322_; uint8_t v_isShared_1323_; uint8_t v_isSharedCheck_1330_; 
lean_inc_ref(v_decl_1294_);
v_isSharedCheck_1330_ = !lean_is_exclusive(v_code_1288_);
if (v_isSharedCheck_1330_ == 0)
{
lean_object* v_unused_1331_; lean_object* v_unused_1332_; 
v_unused_1331_ = lean_ctor_get(v_code_1288_, 1);
lean_dec(v_unused_1331_);
v_unused_1332_ = lean_ctor_get(v_code_1288_, 0);
lean_dec(v_unused_1332_);
v___x_1322_ = v_code_1288_;
v_isShared_1323_ = v_isSharedCheck_1330_;
goto v_resetjp_1321_;
}
else
{
lean_dec(v_code_1288_);
v___x_1322_ = lean_box(0);
v_isShared_1323_ = v_isSharedCheck_1330_;
goto v_resetjp_1321_;
}
v_resetjp_1321_:
{
lean_object* v___x_1325_; 
if (v_isShared_1323_ == 0)
{
lean_ctor_set(v___x_1322_, 1, v_a_1297_);
v___x_1325_ = v___x_1322_;
goto v_reusejp_1324_;
}
else
{
lean_object* v_reuseFailAlloc_1329_; 
v_reuseFailAlloc_1329_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1329_, 0, v_decl_1294_);
lean_ctor_set(v_reuseFailAlloc_1329_, 1, v_a_1297_);
v___x_1325_ = v_reuseFailAlloc_1329_;
goto v_reusejp_1324_;
}
v_reusejp_1324_:
{
lean_object* v___x_1327_; 
if (v_isShared_1300_ == 0)
{
lean_ctor_set(v___x_1299_, 0, v___x_1325_);
v___x_1327_ = v___x_1299_;
goto v_reusejp_1326_;
}
else
{
lean_object* v_reuseFailAlloc_1328_; 
v_reuseFailAlloc_1328_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1328_, 0, v___x_1325_);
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
lean_object* v___x_1334_; 
lean_dec(v_a_1297_);
if (v_isShared_1300_ == 0)
{
lean_ctor_set(v___x_1299_, 0, v_code_1288_);
v___x_1334_ = v___x_1299_;
goto v_reusejp_1333_;
}
else
{
lean_object* v_reuseFailAlloc_1335_; 
v_reuseFailAlloc_1335_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1335_, 0, v_code_1288_);
v___x_1334_ = v_reuseFailAlloc_1335_;
goto v_reusejp_1333_;
}
v_reusejp_1333_:
{
return v___x_1334_;
}
}
}
}
}
}
else
{
lean_dec_ref_known(v_code_1288_, 2);
return v___x_1296_;
}
}
case 1:
{
lean_object* v_decl_1402_; lean_object* v_k_1403_; lean_object* v_params_1404_; lean_object* v_type_1405_; lean_object* v_value_1406_; uint8_t v___x_1407_; lean_object* v___x_1408_; 
v_decl_1402_ = lean_ctor_get(v_code_1288_, 0);
v_k_1403_ = lean_ctor_get(v_code_1288_, 1);
v_params_1404_ = lean_ctor_get(v_decl_1402_, 2);
v_type_1405_ = lean_ctor_get(v_decl_1402_, 3);
v_value_1406_ = lean_ctor_get(v_decl_1402_, 4);
v___x_1407_ = 0;
lean_inc_ref(v_value_1406_);
v___x_1408_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_replace(v_key_1286_, v_bound_1287_, v_value_1406_, v_a_1289_, v_a_1290_, v_a_1291_, v_a_1292_);
if (lean_obj_tag(v___x_1408_) == 0)
{
lean_object* v_a_1409_; lean_object* v___x_1410_; 
v_a_1409_ = lean_ctor_get(v___x_1408_, 0);
lean_inc(v_a_1409_);
lean_dec_ref_known(v___x_1408_, 1);
lean_inc_ref(v_params_1404_);
lean_inc_ref(v_type_1405_);
lean_inc_ref(v_decl_1402_);
v___x_1410_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateFunDeclImp___redArg(v___x_1407_, v_decl_1402_, v_type_1405_, v_params_1404_, v_a_1409_, v_a_1290_);
if (lean_obj_tag(v___x_1410_) == 0)
{
lean_object* v_a_1411_; lean_object* v___x_1412_; 
v_a_1411_ = lean_ctor_get(v___x_1410_, 0);
lean_inc(v_a_1411_);
lean_dec_ref_known(v___x_1410_, 1);
lean_inc_ref(v_k_1403_);
v___x_1412_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_replace(v_key_1286_, v_bound_1287_, v_k_1403_, v_a_1289_, v_a_1290_, v_a_1291_, v_a_1292_);
if (lean_obj_tag(v___x_1412_) == 0)
{
lean_object* v_a_1413_; lean_object* v___x_1415_; uint8_t v_isShared_1416_; uint8_t v_isSharedCheck_1450_; 
v_a_1413_ = lean_ctor_get(v___x_1412_, 0);
v_isSharedCheck_1450_ = !lean_is_exclusive(v___x_1412_);
if (v_isSharedCheck_1450_ == 0)
{
v___x_1415_ = v___x_1412_;
v_isShared_1416_ = v_isSharedCheck_1450_;
goto v_resetjp_1414_;
}
else
{
lean_inc(v_a_1413_);
lean_dec(v___x_1412_);
v___x_1415_ = lean_box(0);
v_isShared_1416_ = v_isSharedCheck_1450_;
goto v_resetjp_1414_;
}
v_resetjp_1414_:
{
size_t v___x_1417_; size_t v___x_1418_; uint8_t v___x_1419_; 
v___x_1417_ = lean_ptr_addr(v_k_1403_);
v___x_1418_ = lean_ptr_addr(v_a_1413_);
v___x_1419_ = lean_usize_dec_eq(v___x_1417_, v___x_1418_);
if (v___x_1419_ == 0)
{
lean_object* v___x_1421_; uint8_t v_isShared_1422_; uint8_t v_isSharedCheck_1429_; 
v_isSharedCheck_1429_ = !lean_is_exclusive(v_code_1288_);
if (v_isSharedCheck_1429_ == 0)
{
lean_object* v_unused_1430_; lean_object* v_unused_1431_; 
v_unused_1430_ = lean_ctor_get(v_code_1288_, 1);
lean_dec(v_unused_1430_);
v_unused_1431_ = lean_ctor_get(v_code_1288_, 0);
lean_dec(v_unused_1431_);
v___x_1421_ = v_code_1288_;
v_isShared_1422_ = v_isSharedCheck_1429_;
goto v_resetjp_1420_;
}
else
{
lean_dec(v_code_1288_);
v___x_1421_ = lean_box(0);
v_isShared_1422_ = v_isSharedCheck_1429_;
goto v_resetjp_1420_;
}
v_resetjp_1420_:
{
lean_object* v___x_1424_; 
if (v_isShared_1422_ == 0)
{
lean_ctor_set(v___x_1421_, 1, v_a_1413_);
lean_ctor_set(v___x_1421_, 0, v_a_1411_);
v___x_1424_ = v___x_1421_;
goto v_reusejp_1423_;
}
else
{
lean_object* v_reuseFailAlloc_1428_; 
v_reuseFailAlloc_1428_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1428_, 0, v_a_1411_);
lean_ctor_set(v_reuseFailAlloc_1428_, 1, v_a_1413_);
v___x_1424_ = v_reuseFailAlloc_1428_;
goto v_reusejp_1423_;
}
v_reusejp_1423_:
{
lean_object* v___x_1426_; 
if (v_isShared_1416_ == 0)
{
lean_ctor_set(v___x_1415_, 0, v___x_1424_);
v___x_1426_ = v___x_1415_;
goto v_reusejp_1425_;
}
else
{
lean_object* v_reuseFailAlloc_1427_; 
v_reuseFailAlloc_1427_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1427_, 0, v___x_1424_);
v___x_1426_ = v_reuseFailAlloc_1427_;
goto v_reusejp_1425_;
}
v_reusejp_1425_:
{
return v___x_1426_;
}
}
}
}
else
{
size_t v___x_1432_; size_t v___x_1433_; uint8_t v___x_1434_; 
v___x_1432_ = lean_ptr_addr(v_decl_1402_);
v___x_1433_ = lean_ptr_addr(v_a_1411_);
v___x_1434_ = lean_usize_dec_eq(v___x_1432_, v___x_1433_);
if (v___x_1434_ == 0)
{
lean_object* v___x_1436_; uint8_t v_isShared_1437_; uint8_t v_isSharedCheck_1444_; 
v_isSharedCheck_1444_ = !lean_is_exclusive(v_code_1288_);
if (v_isSharedCheck_1444_ == 0)
{
lean_object* v_unused_1445_; lean_object* v_unused_1446_; 
v_unused_1445_ = lean_ctor_get(v_code_1288_, 1);
lean_dec(v_unused_1445_);
v_unused_1446_ = lean_ctor_get(v_code_1288_, 0);
lean_dec(v_unused_1446_);
v___x_1436_ = v_code_1288_;
v_isShared_1437_ = v_isSharedCheck_1444_;
goto v_resetjp_1435_;
}
else
{
lean_dec(v_code_1288_);
v___x_1436_ = lean_box(0);
v_isShared_1437_ = v_isSharedCheck_1444_;
goto v_resetjp_1435_;
}
v_resetjp_1435_:
{
lean_object* v___x_1439_; 
if (v_isShared_1437_ == 0)
{
lean_ctor_set(v___x_1436_, 1, v_a_1413_);
lean_ctor_set(v___x_1436_, 0, v_a_1411_);
v___x_1439_ = v___x_1436_;
goto v_reusejp_1438_;
}
else
{
lean_object* v_reuseFailAlloc_1443_; 
v_reuseFailAlloc_1443_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1443_, 0, v_a_1411_);
lean_ctor_set(v_reuseFailAlloc_1443_, 1, v_a_1413_);
v___x_1439_ = v_reuseFailAlloc_1443_;
goto v_reusejp_1438_;
}
v_reusejp_1438_:
{
lean_object* v___x_1441_; 
if (v_isShared_1416_ == 0)
{
lean_ctor_set(v___x_1415_, 0, v___x_1439_);
v___x_1441_ = v___x_1415_;
goto v_reusejp_1440_;
}
else
{
lean_object* v_reuseFailAlloc_1442_; 
v_reuseFailAlloc_1442_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1442_, 0, v___x_1439_);
v___x_1441_ = v_reuseFailAlloc_1442_;
goto v_reusejp_1440_;
}
v_reusejp_1440_:
{
return v___x_1441_;
}
}
}
}
else
{
lean_object* v___x_1448_; 
lean_dec(v_a_1413_);
lean_dec(v_a_1411_);
if (v_isShared_1416_ == 0)
{
lean_ctor_set(v___x_1415_, 0, v_code_1288_);
v___x_1448_ = v___x_1415_;
goto v_reusejp_1447_;
}
else
{
lean_object* v_reuseFailAlloc_1449_; 
v_reuseFailAlloc_1449_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1449_, 0, v_code_1288_);
v___x_1448_ = v_reuseFailAlloc_1449_;
goto v_reusejp_1447_;
}
v_reusejp_1447_:
{
return v___x_1448_;
}
}
}
}
}
else
{
lean_dec(v_a_1411_);
lean_dec_ref_known(v_code_1288_, 2);
return v___x_1412_;
}
}
else
{
lean_object* v_a_1451_; lean_object* v___x_1453_; uint8_t v_isShared_1454_; uint8_t v_isSharedCheck_1458_; 
lean_dec_ref_known(v_code_1288_, 2);
v_a_1451_ = lean_ctor_get(v___x_1410_, 0);
v_isSharedCheck_1458_ = !lean_is_exclusive(v___x_1410_);
if (v_isSharedCheck_1458_ == 0)
{
v___x_1453_ = v___x_1410_;
v_isShared_1454_ = v_isSharedCheck_1458_;
goto v_resetjp_1452_;
}
else
{
lean_inc(v_a_1451_);
lean_dec(v___x_1410_);
v___x_1453_ = lean_box(0);
v_isShared_1454_ = v_isSharedCheck_1458_;
goto v_resetjp_1452_;
}
v_resetjp_1452_:
{
lean_object* v___x_1456_; 
if (v_isShared_1454_ == 0)
{
v___x_1456_ = v___x_1453_;
goto v_reusejp_1455_;
}
else
{
lean_object* v_reuseFailAlloc_1457_; 
v_reuseFailAlloc_1457_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1457_, 0, v_a_1451_);
v___x_1456_ = v_reuseFailAlloc_1457_;
goto v_reusejp_1455_;
}
v_reusejp_1455_:
{
return v___x_1456_;
}
}
}
}
else
{
lean_dec_ref_known(v_code_1288_, 2);
return v___x_1408_;
}
}
case 2:
{
lean_object* v_decl_1459_; lean_object* v_k_1460_; lean_object* v_params_1461_; lean_object* v_type_1462_; lean_object* v_value_1463_; uint8_t v___x_1464_; lean_object* v___x_1465_; 
v_decl_1459_ = lean_ctor_get(v_code_1288_, 0);
v_k_1460_ = lean_ctor_get(v_code_1288_, 1);
v_params_1461_ = lean_ctor_get(v_decl_1459_, 2);
v_type_1462_ = lean_ctor_get(v_decl_1459_, 3);
v_value_1463_ = lean_ctor_get(v_decl_1459_, 4);
v___x_1464_ = 0;
lean_inc_ref(v_value_1463_);
v___x_1465_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_replace(v_key_1286_, v_bound_1287_, v_value_1463_, v_a_1289_, v_a_1290_, v_a_1291_, v_a_1292_);
if (lean_obj_tag(v___x_1465_) == 0)
{
lean_object* v_a_1466_; lean_object* v___x_1467_; 
v_a_1466_ = lean_ctor_get(v___x_1465_, 0);
lean_inc(v_a_1466_);
lean_dec_ref_known(v___x_1465_, 1);
lean_inc_ref(v_params_1461_);
lean_inc_ref(v_type_1462_);
lean_inc_ref(v_decl_1459_);
v___x_1467_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateFunDeclImp___redArg(v___x_1464_, v_decl_1459_, v_type_1462_, v_params_1461_, v_a_1466_, v_a_1290_);
if (lean_obj_tag(v___x_1467_) == 0)
{
lean_object* v_a_1468_; lean_object* v___x_1469_; 
v_a_1468_ = lean_ctor_get(v___x_1467_, 0);
lean_inc(v_a_1468_);
lean_dec_ref_known(v___x_1467_, 1);
lean_inc_ref(v_k_1460_);
v___x_1469_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_replace(v_key_1286_, v_bound_1287_, v_k_1460_, v_a_1289_, v_a_1290_, v_a_1291_, v_a_1292_);
if (lean_obj_tag(v___x_1469_) == 0)
{
lean_object* v_a_1470_; lean_object* v___x_1472_; uint8_t v_isShared_1473_; uint8_t v_isSharedCheck_1507_; 
v_a_1470_ = lean_ctor_get(v___x_1469_, 0);
v_isSharedCheck_1507_ = !lean_is_exclusive(v___x_1469_);
if (v_isSharedCheck_1507_ == 0)
{
v___x_1472_ = v___x_1469_;
v_isShared_1473_ = v_isSharedCheck_1507_;
goto v_resetjp_1471_;
}
else
{
lean_inc(v_a_1470_);
lean_dec(v___x_1469_);
v___x_1472_ = lean_box(0);
v_isShared_1473_ = v_isSharedCheck_1507_;
goto v_resetjp_1471_;
}
v_resetjp_1471_:
{
size_t v___x_1474_; size_t v___x_1475_; uint8_t v___x_1476_; 
v___x_1474_ = lean_ptr_addr(v_k_1460_);
v___x_1475_ = lean_ptr_addr(v_a_1470_);
v___x_1476_ = lean_usize_dec_eq(v___x_1474_, v___x_1475_);
if (v___x_1476_ == 0)
{
lean_object* v___x_1478_; uint8_t v_isShared_1479_; uint8_t v_isSharedCheck_1486_; 
v_isSharedCheck_1486_ = !lean_is_exclusive(v_code_1288_);
if (v_isSharedCheck_1486_ == 0)
{
lean_object* v_unused_1487_; lean_object* v_unused_1488_; 
v_unused_1487_ = lean_ctor_get(v_code_1288_, 1);
lean_dec(v_unused_1487_);
v_unused_1488_ = lean_ctor_get(v_code_1288_, 0);
lean_dec(v_unused_1488_);
v___x_1478_ = v_code_1288_;
v_isShared_1479_ = v_isSharedCheck_1486_;
goto v_resetjp_1477_;
}
else
{
lean_dec(v_code_1288_);
v___x_1478_ = lean_box(0);
v_isShared_1479_ = v_isSharedCheck_1486_;
goto v_resetjp_1477_;
}
v_resetjp_1477_:
{
lean_object* v___x_1481_; 
if (v_isShared_1479_ == 0)
{
lean_ctor_set(v___x_1478_, 1, v_a_1470_);
lean_ctor_set(v___x_1478_, 0, v_a_1468_);
v___x_1481_ = v___x_1478_;
goto v_reusejp_1480_;
}
else
{
lean_object* v_reuseFailAlloc_1485_; 
v_reuseFailAlloc_1485_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1485_, 0, v_a_1468_);
lean_ctor_set(v_reuseFailAlloc_1485_, 1, v_a_1470_);
v___x_1481_ = v_reuseFailAlloc_1485_;
goto v_reusejp_1480_;
}
v_reusejp_1480_:
{
lean_object* v___x_1483_; 
if (v_isShared_1473_ == 0)
{
lean_ctor_set(v___x_1472_, 0, v___x_1481_);
v___x_1483_ = v___x_1472_;
goto v_reusejp_1482_;
}
else
{
lean_object* v_reuseFailAlloc_1484_; 
v_reuseFailAlloc_1484_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1484_, 0, v___x_1481_);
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
else
{
size_t v___x_1489_; size_t v___x_1490_; uint8_t v___x_1491_; 
v___x_1489_ = lean_ptr_addr(v_decl_1459_);
v___x_1490_ = lean_ptr_addr(v_a_1468_);
v___x_1491_ = lean_usize_dec_eq(v___x_1489_, v___x_1490_);
if (v___x_1491_ == 0)
{
lean_object* v___x_1493_; uint8_t v_isShared_1494_; uint8_t v_isSharedCheck_1501_; 
v_isSharedCheck_1501_ = !lean_is_exclusive(v_code_1288_);
if (v_isSharedCheck_1501_ == 0)
{
lean_object* v_unused_1502_; lean_object* v_unused_1503_; 
v_unused_1502_ = lean_ctor_get(v_code_1288_, 1);
lean_dec(v_unused_1502_);
v_unused_1503_ = lean_ctor_get(v_code_1288_, 0);
lean_dec(v_unused_1503_);
v___x_1493_ = v_code_1288_;
v_isShared_1494_ = v_isSharedCheck_1501_;
goto v_resetjp_1492_;
}
else
{
lean_dec(v_code_1288_);
v___x_1493_ = lean_box(0);
v_isShared_1494_ = v_isSharedCheck_1501_;
goto v_resetjp_1492_;
}
v_resetjp_1492_:
{
lean_object* v___x_1496_; 
if (v_isShared_1494_ == 0)
{
lean_ctor_set(v___x_1493_, 1, v_a_1470_);
lean_ctor_set(v___x_1493_, 0, v_a_1468_);
v___x_1496_ = v___x_1493_;
goto v_reusejp_1495_;
}
else
{
lean_object* v_reuseFailAlloc_1500_; 
v_reuseFailAlloc_1500_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1500_, 0, v_a_1468_);
lean_ctor_set(v_reuseFailAlloc_1500_, 1, v_a_1470_);
v___x_1496_ = v_reuseFailAlloc_1500_;
goto v_reusejp_1495_;
}
v_reusejp_1495_:
{
lean_object* v___x_1498_; 
if (v_isShared_1473_ == 0)
{
lean_ctor_set(v___x_1472_, 0, v___x_1496_);
v___x_1498_ = v___x_1472_;
goto v_reusejp_1497_;
}
else
{
lean_object* v_reuseFailAlloc_1499_; 
v_reuseFailAlloc_1499_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1499_, 0, v___x_1496_);
v___x_1498_ = v_reuseFailAlloc_1499_;
goto v_reusejp_1497_;
}
v_reusejp_1497_:
{
return v___x_1498_;
}
}
}
}
else
{
lean_object* v___x_1505_; 
lean_dec(v_a_1470_);
lean_dec(v_a_1468_);
if (v_isShared_1473_ == 0)
{
lean_ctor_set(v___x_1472_, 0, v_code_1288_);
v___x_1505_ = v___x_1472_;
goto v_reusejp_1504_;
}
else
{
lean_object* v_reuseFailAlloc_1506_; 
v_reuseFailAlloc_1506_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1506_, 0, v_code_1288_);
v___x_1505_ = v_reuseFailAlloc_1506_;
goto v_reusejp_1504_;
}
v_reusejp_1504_:
{
return v___x_1505_;
}
}
}
}
}
else
{
lean_dec(v_a_1468_);
lean_dec_ref_known(v_code_1288_, 2);
return v___x_1469_;
}
}
else
{
lean_object* v_a_1508_; lean_object* v___x_1510_; uint8_t v_isShared_1511_; uint8_t v_isSharedCheck_1515_; 
lean_dec_ref_known(v_code_1288_, 2);
v_a_1508_ = lean_ctor_get(v___x_1467_, 0);
v_isSharedCheck_1515_ = !lean_is_exclusive(v___x_1467_);
if (v_isSharedCheck_1515_ == 0)
{
v___x_1510_ = v___x_1467_;
v_isShared_1511_ = v_isSharedCheck_1515_;
goto v_resetjp_1509_;
}
else
{
lean_inc(v_a_1508_);
lean_dec(v___x_1467_);
v___x_1510_ = lean_box(0);
v_isShared_1511_ = v_isSharedCheck_1515_;
goto v_resetjp_1509_;
}
v_resetjp_1509_:
{
lean_object* v___x_1513_; 
if (v_isShared_1511_ == 0)
{
v___x_1513_ = v___x_1510_;
goto v_reusejp_1512_;
}
else
{
lean_object* v_reuseFailAlloc_1514_; 
v_reuseFailAlloc_1514_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1514_, 0, v_a_1508_);
v___x_1513_ = v_reuseFailAlloc_1514_;
goto v_reusejp_1512_;
}
v_reusejp_1512_:
{
return v___x_1513_;
}
}
}
}
else
{
lean_dec_ref_known(v_code_1288_, 2);
return v___x_1465_;
}
}
case 4:
{
lean_object* v_cases_1516_; lean_object* v_typeName_1517_; lean_object* v_resultType_1518_; lean_object* v_discr_1519_; lean_object* v_alts_1520_; lean_object* v___x_1522_; uint8_t v_isShared_1523_; uint8_t v_isSharedCheck_1559_; 
v_cases_1516_ = lean_ctor_get(v_code_1288_, 0);
lean_inc_ref(v_cases_1516_);
v_typeName_1517_ = lean_ctor_get(v_cases_1516_, 0);
v_resultType_1518_ = lean_ctor_get(v_cases_1516_, 1);
v_discr_1519_ = lean_ctor_get(v_cases_1516_, 2);
v_alts_1520_ = lean_ctor_get(v_cases_1516_, 3);
v_isSharedCheck_1559_ = !lean_is_exclusive(v_cases_1516_);
if (v_isSharedCheck_1559_ == 0)
{
v___x_1522_ = v_cases_1516_;
v_isShared_1523_ = v_isSharedCheck_1559_;
goto v_resetjp_1521_;
}
else
{
lean_inc(v_alts_1520_);
lean_inc(v_discr_1519_);
lean_inc(v_resultType_1518_);
lean_inc(v_typeName_1517_);
lean_dec(v_cases_1516_);
v___x_1522_ = lean_box(0);
v_isShared_1523_ = v_isSharedCheck_1559_;
goto v_resetjp_1521_;
}
v_resetjp_1521_:
{
lean_object* v___x_1524_; lean_object* v___x_1525_; 
v___x_1524_ = lean_unsigned_to_nat(0u);
lean_inc_ref(v_alts_1520_);
v___x_1525_ = l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_replace_spec__0(v_key_1286_, v_bound_1287_, v___x_1524_, v_alts_1520_, v_a_1289_, v_a_1290_, v_a_1291_, v_a_1292_);
if (lean_obj_tag(v___x_1525_) == 0)
{
lean_object* v_a_1526_; lean_object* v___x_1528_; uint8_t v_isShared_1529_; uint8_t v_isSharedCheck_1550_; 
v_a_1526_ = lean_ctor_get(v___x_1525_, 0);
v_isSharedCheck_1550_ = !lean_is_exclusive(v___x_1525_);
if (v_isSharedCheck_1550_ == 0)
{
v___x_1528_ = v___x_1525_;
v_isShared_1529_ = v_isSharedCheck_1550_;
goto v_resetjp_1527_;
}
else
{
lean_inc(v_a_1526_);
lean_dec(v___x_1525_);
v___x_1528_ = lean_box(0);
v_isShared_1529_ = v_isSharedCheck_1550_;
goto v_resetjp_1527_;
}
v_resetjp_1527_:
{
size_t v___x_1530_; size_t v___x_1531_; uint8_t v___x_1532_; 
v___x_1530_ = lean_ptr_addr(v_alts_1520_);
lean_dec_ref(v_alts_1520_);
v___x_1531_ = lean_ptr_addr(v_a_1526_);
v___x_1532_ = lean_usize_dec_eq(v___x_1530_, v___x_1531_);
if (v___x_1532_ == 0)
{
lean_object* v___x_1534_; uint8_t v_isShared_1535_; uint8_t v_isSharedCheck_1545_; 
v_isSharedCheck_1545_ = !lean_is_exclusive(v_code_1288_);
if (v_isSharedCheck_1545_ == 0)
{
lean_object* v_unused_1546_; 
v_unused_1546_ = lean_ctor_get(v_code_1288_, 0);
lean_dec(v_unused_1546_);
v___x_1534_ = v_code_1288_;
v_isShared_1535_ = v_isSharedCheck_1545_;
goto v_resetjp_1533_;
}
else
{
lean_dec(v_code_1288_);
v___x_1534_ = lean_box(0);
v_isShared_1535_ = v_isSharedCheck_1545_;
goto v_resetjp_1533_;
}
v_resetjp_1533_:
{
lean_object* v___x_1537_; 
if (v_isShared_1523_ == 0)
{
lean_ctor_set(v___x_1522_, 3, v_a_1526_);
v___x_1537_ = v___x_1522_;
goto v_reusejp_1536_;
}
else
{
lean_object* v_reuseFailAlloc_1544_; 
v_reuseFailAlloc_1544_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1544_, 0, v_typeName_1517_);
lean_ctor_set(v_reuseFailAlloc_1544_, 1, v_resultType_1518_);
lean_ctor_set(v_reuseFailAlloc_1544_, 2, v_discr_1519_);
lean_ctor_set(v_reuseFailAlloc_1544_, 3, v_a_1526_);
v___x_1537_ = v_reuseFailAlloc_1544_;
goto v_reusejp_1536_;
}
v_reusejp_1536_:
{
lean_object* v___x_1539_; 
if (v_isShared_1535_ == 0)
{
lean_ctor_set(v___x_1534_, 0, v___x_1537_);
v___x_1539_ = v___x_1534_;
goto v_reusejp_1538_;
}
else
{
lean_object* v_reuseFailAlloc_1543_; 
v_reuseFailAlloc_1543_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1543_, 0, v___x_1537_);
v___x_1539_ = v_reuseFailAlloc_1543_;
goto v_reusejp_1538_;
}
v_reusejp_1538_:
{
lean_object* v___x_1541_; 
if (v_isShared_1529_ == 0)
{
lean_ctor_set(v___x_1528_, 0, v___x_1539_);
v___x_1541_ = v___x_1528_;
goto v_reusejp_1540_;
}
else
{
lean_object* v_reuseFailAlloc_1542_; 
v_reuseFailAlloc_1542_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1542_, 0, v___x_1539_);
v___x_1541_ = v_reuseFailAlloc_1542_;
goto v_reusejp_1540_;
}
v_reusejp_1540_:
{
return v___x_1541_;
}
}
}
}
}
else
{
lean_object* v___x_1548_; 
lean_dec(v_a_1526_);
lean_del_object(v___x_1522_);
lean_dec(v_discr_1519_);
lean_dec_ref(v_resultType_1518_);
lean_dec(v_typeName_1517_);
if (v_isShared_1529_ == 0)
{
lean_ctor_set(v___x_1528_, 0, v_code_1288_);
v___x_1548_ = v___x_1528_;
goto v_reusejp_1547_;
}
else
{
lean_object* v_reuseFailAlloc_1549_; 
v_reuseFailAlloc_1549_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1549_, 0, v_code_1288_);
v___x_1548_ = v_reuseFailAlloc_1549_;
goto v_reusejp_1547_;
}
v_reusejp_1547_:
{
return v___x_1548_;
}
}
}
}
else
{
lean_object* v_a_1551_; lean_object* v___x_1553_; uint8_t v_isShared_1554_; uint8_t v_isSharedCheck_1558_; 
lean_del_object(v___x_1522_);
lean_dec_ref(v_alts_1520_);
lean_dec(v_discr_1519_);
lean_dec_ref(v_resultType_1518_);
lean_dec(v_typeName_1517_);
lean_dec_ref_known(v_code_1288_, 1);
v_a_1551_ = lean_ctor_get(v___x_1525_, 0);
v_isSharedCheck_1558_ = !lean_is_exclusive(v___x_1525_);
if (v_isSharedCheck_1558_ == 0)
{
v___x_1553_ = v___x_1525_;
v_isShared_1554_ = v_isSharedCheck_1558_;
goto v_resetjp_1552_;
}
else
{
lean_inc(v_a_1551_);
lean_dec(v___x_1525_);
v___x_1553_ = lean_box(0);
v_isShared_1554_ = v_isSharedCheck_1558_;
goto v_resetjp_1552_;
}
v_resetjp_1552_:
{
lean_object* v___x_1556_; 
if (v_isShared_1554_ == 0)
{
v___x_1556_ = v___x_1553_;
goto v_reusejp_1555_;
}
else
{
lean_object* v_reuseFailAlloc_1557_; 
v_reuseFailAlloc_1557_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1557_, 0, v_a_1551_);
v___x_1556_ = v_reuseFailAlloc_1557_;
goto v_reusejp_1555_;
}
v_reusejp_1555_:
{
return v___x_1556_;
}
}
}
}
}
default: 
{
lean_object* v___x_1560_; 
v___x_1560_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1560_, 0, v_code_1288_);
return v___x_1560_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_replace_spec__0___usize(lean_object* v_key_1561_, size_t v_bound_1562_, size_t v_i_1563_, lean_object* v_as_1564_, lean_object* v___y_1565_, lean_object* v___y_1566_, lean_object* v___y_1567_, lean_object* v___y_1568_){
_start:
{
size_t v___x_1570_; uint8_t v___x_1571_; 
v___x_1570_ = lean_array_size(v_as_1564_);
v___x_1571_ = lean_usize_dec_lt(v_i_1563_, v___x_1570_);
if (v___x_1571_ == 0)
{
lean_object* v___x_1572_; 
v___x_1572_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1572_, 0, v_as_1564_);
return v___x_1572_;
}
else
{
lean_object* v_bound_1573_; lean_object* v_a_1574_; lean_object* v___y_1576_; 
v_bound_1573_ = lean_usize_to_nat(v_bound_1562_);
v_a_1574_ = lean_array_uget_borrowed(v_as_1564_, v_i_1563_);
switch(lean_obj_tag(v_a_1574_))
{
case 0:
{
lean_object* v_code_1598_; 
v_code_1598_ = lean_ctor_get(v_a_1574_, 2);
lean_inc_ref(v_code_1598_);
v___y_1576_ = v_code_1598_;
goto v___jp_1575_;
}
case 1:
{
lean_object* v_code_1599_; 
v_code_1599_ = lean_ctor_get(v_a_1574_, 1);
lean_inc_ref(v_code_1599_);
v___y_1576_ = v_code_1599_;
goto v___jp_1575_;
}
default: 
{
lean_object* v_code_1600_; 
v_code_1600_ = lean_ctor_get(v_a_1574_, 0);
lean_inc_ref(v_code_1600_);
v___y_1576_ = v_code_1600_;
goto v___jp_1575_;
}
}
v___jp_1575_:
{
lean_object* v___x_1577_; 
v___x_1577_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_replace(v_key_1561_, v_bound_1573_, v___y_1576_, v___y_1565_, v___y_1566_, v___y_1567_, v___y_1568_);
lean_dec(v_bound_1573_);
if (lean_obj_tag(v___x_1577_) == 0)
{
lean_object* v_a_1578_; lean_object* v___x_1579_; size_t v___x_1580_; size_t v___x_1581_; uint8_t v___x_1582_; 
v_a_1578_ = lean_ctor_get(v___x_1577_, 0);
lean_inc(v_a_1578_);
lean_dec_ref_known(v___x_1577_, 1);
lean_inc(v_a_1574_);
v___x_1579_ = l___private_Lean_Compiler_LCNF_Basic_0__Lean_Compiler_LCNF_updateAltCodeImp___redArg(v_a_1574_, v_a_1578_);
v___x_1580_ = lean_ptr_addr(v_a_1574_);
v___x_1581_ = lean_ptr_addr(v___x_1579_);
v___x_1582_ = lean_usize_dec_eq(v___x_1580_, v___x_1581_);
if (v___x_1582_ == 0)
{
lean_object* v___x_1583_; size_t v___x_1584_; size_t v___x_1585_; 
v___x_1583_ = lean_array_uset(v_as_1564_, v_i_1563_, v___x_1579_);
v___x_1584_ = ((size_t)1ULL);
v___x_1585_ = lean_usize_add(v_i_1563_, v___x_1584_);
v_i_1563_ = v___x_1585_;
v_as_1564_ = v___x_1583_;
goto _start;
}
else
{
size_t v___x_1587_; size_t v___x_1588_; 
lean_dec_ref(v___x_1579_);
v___x_1587_ = ((size_t)1ULL);
v___x_1588_ = lean_usize_add(v_i_1563_, v___x_1587_);
v_i_1563_ = v___x_1588_;
goto _start;
}
}
else
{
lean_object* v_a_1590_; lean_object* v___x_1592_; uint8_t v_isShared_1593_; uint8_t v_isSharedCheck_1597_; 
lean_dec_ref(v_as_1564_);
v_a_1590_ = lean_ctor_get(v___x_1577_, 0);
v_isSharedCheck_1597_ = !lean_is_exclusive(v___x_1577_);
if (v_isSharedCheck_1597_ == 0)
{
v___x_1592_ = v___x_1577_;
v_isShared_1593_ = v_isSharedCheck_1597_;
goto v_resetjp_1591_;
}
else
{
lean_inc(v_a_1590_);
lean_dec(v___x_1577_);
v___x_1592_ = lean_box(0);
v_isShared_1593_ = v_isSharedCheck_1597_;
goto v_resetjp_1591_;
}
v_resetjp_1591_:
{
lean_object* v___x_1595_; 
if (v_isShared_1593_ == 0)
{
v___x_1595_ = v___x_1592_;
goto v_reusejp_1594_;
}
else
{
lean_object* v_reuseFailAlloc_1596_; 
v_reuseFailAlloc_1596_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1596_, 0, v_a_1590_);
v___x_1595_ = v_reuseFailAlloc_1596_;
goto v_reusejp_1594_;
}
v_reusejp_1594_:
{
return v___x_1595_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_replace_spec__0___usize___boxed(lean_object* v_key_1601_, lean_object* v_bound_1602_, lean_object* v_i_1603_, lean_object* v_as_1604_, lean_object* v___y_1605_, lean_object* v___y_1606_, lean_object* v___y_1607_, lean_object* v___y_1608_, lean_object* v___y_1609_){
_start:
{
size_t v_bound_boxed_1610_; size_t v_i_boxed_1611_; lean_object* v_res_1612_; 
v_bound_boxed_1610_ = lean_unbox_usize(v_bound_1602_);
lean_dec(v_bound_1602_);
v_i_boxed_1611_ = lean_unbox_usize(v_i_1603_);
lean_dec(v_i_1603_);
v_res_1612_ = l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_replace_spec__0___usize(v_key_1601_, v_bound_boxed_1610_, v_i_boxed_1611_, v_as_1604_, v___y_1605_, v___y_1606_, v___y_1607_, v___y_1608_);
lean_dec(v___y_1608_);
lean_dec_ref(v___y_1607_);
lean_dec(v___y_1606_);
lean_dec_ref(v___y_1605_);
lean_dec_ref(v_key_1601_);
return v_res_1612_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_replace_spec__0___boxed(lean_object* v_key_1613_, lean_object* v_bound_1614_, lean_object* v_i_1615_, lean_object* v_as_1616_, lean_object* v___y_1617_, lean_object* v___y_1618_, lean_object* v___y_1619_, lean_object* v___y_1620_, lean_object* v___y_1621_){
_start:
{
lean_object* v_res_1622_; 
v_res_1622_ = l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_replace_spec__0(v_key_1613_, v_bound_1614_, v_i_1615_, v_as_1616_, v___y_1617_, v___y_1618_, v___y_1619_, v___y_1620_);
lean_dec(v___y_1620_);
lean_dec_ref(v___y_1619_);
lean_dec(v___y_1618_);
lean_dec_ref(v___y_1617_);
lean_dec(v_bound_1614_);
lean_dec_ref(v_key_1613_);
return v_res_1622_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_replace___boxed(lean_object* v_key_1623_, lean_object* v_bound_1624_, lean_object* v_code_1625_, lean_object* v_a_1626_, lean_object* v_a_1627_, lean_object* v_a_1628_, lean_object* v_a_1629_, lean_object* v_a_1630_){
_start:
{
lean_object* v_res_1631_; 
v_res_1631_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_replace(v_key_1623_, v_bound_1624_, v_code_1625_, v_a_1626_, v_a_1627_, v_a_1628_, v_a_1629_);
lean_dec(v_a_1629_);
lean_dec_ref(v_a_1628_);
lean_dec(v_a_1627_);
lean_dec_ref(v_a_1626_);
lean_dec(v_bound_1624_);
lean_dec_ref(v_key_1623_);
return v_res_1631_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_freezeAccesses_spec__0_spec__0_spec__1_spec__3___redArg(lean_object* v_x_1632_, lean_object* v_x_1633_){
_start:
{
if (lean_obj_tag(v_x_1633_) == 0)
{
return v_x_1632_;
}
else
{
lean_object* v_key_1634_; lean_object* v_value_1635_; lean_object* v_tail_1636_; lean_object* v___x_1638_; uint8_t v_isShared_1639_; uint8_t v_isSharedCheck_1659_; 
v_key_1634_ = lean_ctor_get(v_x_1633_, 0);
v_value_1635_ = lean_ctor_get(v_x_1633_, 1);
v_tail_1636_ = lean_ctor_get(v_x_1633_, 2);
v_isSharedCheck_1659_ = !lean_is_exclusive(v_x_1633_);
if (v_isSharedCheck_1659_ == 0)
{
v___x_1638_ = v_x_1633_;
v_isShared_1639_ = v_isSharedCheck_1659_;
goto v_resetjp_1637_;
}
else
{
lean_inc(v_tail_1636_);
lean_inc(v_value_1635_);
lean_inc(v_key_1634_);
lean_dec(v_x_1633_);
v___x_1638_ = lean_box(0);
v_isShared_1639_ = v_isSharedCheck_1659_;
goto v_resetjp_1637_;
}
v_resetjp_1637_:
{
lean_object* v___x_1640_; uint64_t v___x_1641_; uint64_t v___x_1642_; uint64_t v___x_1643_; uint64_t v_fold_1644_; uint64_t v___x_1645_; uint64_t v___x_1646_; uint64_t v___x_1647_; size_t v___x_1648_; size_t v___x_1649_; size_t v___x_1650_; size_t v___x_1651_; size_t v___x_1652_; lean_object* v___x_1653_; lean_object* v___x_1655_; 
v___x_1640_ = lean_array_get_size(v_x_1632_);
v___x_1641_ = l_Lean_instHashableFVarId_hash(v_key_1634_);
v___x_1642_ = 32ULL;
v___x_1643_ = lean_uint64_shift_right(v___x_1641_, v___x_1642_);
v_fold_1644_ = lean_uint64_xor(v___x_1641_, v___x_1643_);
v___x_1645_ = 16ULL;
v___x_1646_ = lean_uint64_shift_right(v_fold_1644_, v___x_1645_);
v___x_1647_ = lean_uint64_xor(v_fold_1644_, v___x_1646_);
v___x_1648_ = lean_uint64_to_usize(v___x_1647_);
v___x_1649_ = lean_usize_of_nat(v___x_1640_);
v___x_1650_ = ((size_t)1ULL);
v___x_1651_ = lean_usize_sub(v___x_1649_, v___x_1650_);
v___x_1652_ = lean_usize_land(v___x_1648_, v___x_1651_);
v___x_1653_ = lean_array_uget_borrowed(v_x_1632_, v___x_1652_);
lean_inc(v___x_1653_);
if (v_isShared_1639_ == 0)
{
lean_ctor_set(v___x_1638_, 2, v___x_1653_);
v___x_1655_ = v___x_1638_;
goto v_reusejp_1654_;
}
else
{
lean_object* v_reuseFailAlloc_1658_; 
v_reuseFailAlloc_1658_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1658_, 0, v_key_1634_);
lean_ctor_set(v_reuseFailAlloc_1658_, 1, v_value_1635_);
lean_ctor_set(v_reuseFailAlloc_1658_, 2, v___x_1653_);
v___x_1655_ = v_reuseFailAlloc_1658_;
goto v_reusejp_1654_;
}
v_reusejp_1654_:
{
lean_object* v___x_1656_; 
v___x_1656_ = lean_array_uset(v_x_1632_, v___x_1652_, v___x_1655_);
v_x_1632_ = v___x_1656_;
v_x_1633_ = v_tail_1636_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_freezeAccesses_spec__0_spec__0_spec__1___redArg___usize(size_t v_i_1660_, lean_object* v_source_1661_, lean_object* v_target_1662_){
_start:
{
size_t v___x_1663_; uint8_t v___x_1664_; 
v___x_1663_ = lean_array_size(v_source_1661_);
v___x_1664_ = lean_usize_dec_lt(v_i_1660_, v___x_1663_);
if (v___x_1664_ == 0)
{
lean_dec_ref(v_source_1661_);
return v_target_1662_;
}
else
{
lean_object* v_es_1665_; lean_object* v___x_1666_; lean_object* v_source_1667_; lean_object* v_target_1668_; size_t v___x_1669_; size_t v___x_1670_; 
v_es_1665_ = lean_array_uget(v_source_1661_, v_i_1660_);
v___x_1666_ = lean_box(0);
v_source_1667_ = lean_array_uset(v_source_1661_, v_i_1660_, v___x_1666_);
v_target_1668_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_freezeAccesses_spec__0_spec__0_spec__1_spec__3___redArg(v_target_1662_, v_es_1665_);
v___x_1669_ = ((size_t)1ULL);
v___x_1670_ = lean_usize_add(v_i_1660_, v___x_1669_);
v_i_1660_ = v___x_1670_;
v_source_1661_ = v_source_1667_;
v_target_1662_ = v_target_1668_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_freezeAccesses_spec__0_spec__0_spec__1___redArg(lean_object* v_i_1672_, lean_object* v_source_1673_, lean_object* v_target_1674_){
_start:
{
uint8_t v___x_1675_; 
v___x_1675_ = lean_is_scalar(v_i_1672_);
if (v___x_1675_ == 0)
{
lean_object* v___x_1676_; uint8_t v___x_1677_; 
v___x_1676_ = lean_array_get_size(v_source_1673_);
v___x_1677_ = lean_nat_dec_lt(v_i_1672_, v___x_1676_);
if (v___x_1677_ == 0)
{
lean_dec_ref(v_source_1673_);
lean_dec(v_i_1672_);
return v_target_1674_;
}
else
{
lean_object* v_es_1678_; lean_object* v___x_1679_; lean_object* v_source_1680_; lean_object* v_target_1681_; lean_object* v___x_1682_; lean_object* v___x_1683_; 
v_es_1678_ = lean_array_fget(v_source_1673_, v_i_1672_);
v___x_1679_ = lean_box(0);
v_source_1680_ = lean_array_fset(v_source_1673_, v_i_1672_, v___x_1679_);
v_target_1681_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_freezeAccesses_spec__0_spec__0_spec__1_spec__3___redArg(v_target_1674_, v_es_1678_);
v___x_1682_ = lean_unsigned_to_nat(1u);
v___x_1683_ = lean_nat_add(v_i_1672_, v___x_1682_);
lean_dec(v_i_1672_);
v_i_1672_ = v___x_1683_;
v_source_1673_ = v_source_1680_;
v_target_1674_ = v_target_1681_;
goto _start;
}
}
else
{
size_t v___x_1685_; lean_object* v___x_1686_; 
v___x_1685_ = lean_usize_of_nat(v_i_1672_);
lean_dec(v_i_1672_);
v___x_1686_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_freezeAccesses_spec__0_spec__0_spec__1___redArg___usize(v___x_1685_, v_source_1673_, v_target_1674_);
return v___x_1686_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_freezeAccesses_spec__0_spec__0_spec__1___redArg___usize___boxed(lean_object* v_i_1687_, lean_object* v_source_1688_, lean_object* v_target_1689_){
_start:
{
size_t v_i_boxed_1690_; lean_object* v_res_1691_; 
v_i_boxed_1690_ = lean_unbox_usize(v_i_1687_);
lean_dec(v_i_1687_);
v_res_1691_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_freezeAccesses_spec__0_spec__0_spec__1___redArg___usize(v_i_boxed_1690_, v_source_1688_, v_target_1689_);
return v_res_1691_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_freezeAccesses_spec__0_spec__0___redArg(lean_object* v_data_1692_){
_start:
{
lean_object* v___x_1693_; lean_object* v___x_1694_; lean_object* v_nbuckets_1695_; lean_object* v___x_1696_; lean_object* v___x_1697_; lean_object* v___x_1698_; lean_object* v___x_1699_; lean_object* v___x_1700_; 
v___x_1693_ = lean_array_get_size(v_data_1692_);
v___x_1694_ = lean_unsigned_to_nat(2u);
v_nbuckets_1695_ = lean_nat_mul(v___x_1693_, v___x_1694_);
v___x_1696_ = lean_unsigned_to_nat(0u);
v___x_1697_ = lean_box(0);
v___x_1698_ = lean_mk_array(v_nbuckets_1695_, v___x_1697_);
v___x_1699_ = lean_array_propagate_mark(v_data_1692_, v___x_1698_);
v___x_1700_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_freezeAccesses_spec__0_spec__0_spec__1___redArg(v___x_1696_, v_data_1692_, v___x_1699_);
return v___x_1700_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_freezeAccesses_spec__0___redArg(lean_object* v_m_1701_, lean_object* v_a_1702_, lean_object* v_b_1703_){
_start:
{
lean_object* v_size_1704_; lean_object* v_buckets_1705_; lean_object* v___x_1706_; uint64_t v___x_1707_; uint64_t v___x_1708_; uint64_t v___x_1709_; uint64_t v_fold_1710_; uint64_t v___x_1711_; uint64_t v___x_1712_; uint64_t v___x_1713_; size_t v___x_1714_; size_t v___x_1715_; size_t v___x_1716_; size_t v___x_1717_; size_t v___x_1718_; lean_object* v_bkt_1719_; uint8_t v___x_1720_; 
v_size_1704_ = lean_ctor_get(v_m_1701_, 0);
v_buckets_1705_ = lean_ctor_get(v_m_1701_, 1);
v___x_1706_ = lean_array_get_size(v_buckets_1705_);
v___x_1707_ = l_Lean_instHashableFVarId_hash(v_a_1702_);
v___x_1708_ = 32ULL;
v___x_1709_ = lean_uint64_shift_right(v___x_1707_, v___x_1708_);
v_fold_1710_ = lean_uint64_xor(v___x_1707_, v___x_1709_);
v___x_1711_ = 16ULL;
v___x_1712_ = lean_uint64_shift_right(v_fold_1710_, v___x_1711_);
v___x_1713_ = lean_uint64_xor(v_fold_1710_, v___x_1712_);
v___x_1714_ = lean_uint64_to_usize(v___x_1713_);
v___x_1715_ = lean_usize_of_nat(v___x_1706_);
v___x_1716_ = ((size_t)1ULL);
v___x_1717_ = lean_usize_sub(v___x_1715_, v___x_1716_);
v___x_1718_ = lean_usize_land(v___x_1714_, v___x_1717_);
v_bkt_1719_ = lean_array_uget_borrowed(v_buckets_1705_, v___x_1718_);
v___x_1720_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__0_spec__0___redArg(v_a_1702_, v_bkt_1719_);
if (v___x_1720_ == 0)
{
lean_object* v___x_1722_; uint8_t v_isShared_1723_; uint8_t v_isSharedCheck_1741_; 
lean_inc_ref(v_buckets_1705_);
lean_inc(v_size_1704_);
v_isSharedCheck_1741_ = !lean_is_exclusive(v_m_1701_);
if (v_isSharedCheck_1741_ == 0)
{
lean_object* v_unused_1742_; lean_object* v_unused_1743_; 
v_unused_1742_ = lean_ctor_get(v_m_1701_, 1);
lean_dec(v_unused_1742_);
v_unused_1743_ = lean_ctor_get(v_m_1701_, 0);
lean_dec(v_unused_1743_);
v___x_1722_ = v_m_1701_;
v_isShared_1723_ = v_isSharedCheck_1741_;
goto v_resetjp_1721_;
}
else
{
lean_dec(v_m_1701_);
v___x_1722_ = lean_box(0);
v_isShared_1723_ = v_isSharedCheck_1741_;
goto v_resetjp_1721_;
}
v_resetjp_1721_:
{
lean_object* v___x_1724_; lean_object* v_size_x27_1725_; lean_object* v___x_1726_; lean_object* v_buckets_x27_1727_; lean_object* v___x_1728_; lean_object* v___x_1729_; lean_object* v___x_1730_; lean_object* v___x_1731_; lean_object* v___x_1732_; uint8_t v___x_1733_; 
v___x_1724_ = lean_unsigned_to_nat(1u);
v_size_x27_1725_ = lean_nat_add(v_size_1704_, v___x_1724_);
lean_dec(v_size_1704_);
lean_inc(v_bkt_1719_);
v___x_1726_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_1726_, 0, v_a_1702_);
lean_ctor_set(v___x_1726_, 1, v_b_1703_);
lean_ctor_set(v___x_1726_, 2, v_bkt_1719_);
v_buckets_x27_1727_ = lean_array_uset(v_buckets_1705_, v___x_1718_, v___x_1726_);
v___x_1728_ = lean_unsigned_to_nat(4u);
v___x_1729_ = lean_nat_mul(v_size_x27_1725_, v___x_1728_);
v___x_1730_ = lean_unsigned_to_nat(3u);
v___x_1731_ = lean_nat_div(v___x_1729_, v___x_1730_);
lean_dec(v___x_1729_);
v___x_1732_ = lean_array_get_size(v_buckets_x27_1727_);
v___x_1733_ = lean_nat_dec_le(v___x_1731_, v___x_1732_);
lean_dec(v___x_1731_);
if (v___x_1733_ == 0)
{
lean_object* v_val_1734_; lean_object* v___x_1736_; 
v_val_1734_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_freezeAccesses_spec__0_spec__0___redArg(v_buckets_x27_1727_);
if (v_isShared_1723_ == 0)
{
lean_ctor_set(v___x_1722_, 1, v_val_1734_);
lean_ctor_set(v___x_1722_, 0, v_size_x27_1725_);
v___x_1736_ = v___x_1722_;
goto v_reusejp_1735_;
}
else
{
lean_object* v_reuseFailAlloc_1737_; 
v_reuseFailAlloc_1737_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1737_, 0, v_size_x27_1725_);
lean_ctor_set(v_reuseFailAlloc_1737_, 1, v_val_1734_);
v___x_1736_ = v_reuseFailAlloc_1737_;
goto v_reusejp_1735_;
}
v_reusejp_1735_:
{
return v___x_1736_;
}
}
else
{
lean_object* v___x_1739_; 
if (v_isShared_1723_ == 0)
{
lean_ctor_set(v___x_1722_, 1, v_buckets_x27_1727_);
lean_ctor_set(v___x_1722_, 0, v_size_x27_1725_);
v___x_1739_ = v___x_1722_;
goto v_reusejp_1738_;
}
else
{
lean_object* v_reuseFailAlloc_1740_; 
v_reuseFailAlloc_1740_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1740_, 0, v_size_x27_1725_);
lean_ctor_set(v_reuseFailAlloc_1740_, 1, v_buckets_x27_1727_);
v___x_1739_ = v_reuseFailAlloc_1740_;
goto v_reusejp_1738_;
}
v_reusejp_1738_:
{
return v___x_1739_;
}
}
}
}
else
{
lean_dec(v_b_1703_);
lean_dec(v_a_1702_);
return v_m_1701_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_freezeAccesses(lean_object* v_code_1744_, lean_object* v_a_1745_, lean_object* v_a_1746_, lean_object* v_a_1747_, lean_object* v_a_1748_, lean_object* v_a_1749_){
_start:
{
switch(lean_obj_tag(v_code_1744_))
{
case 0:
{
lean_object* v_decl_1751_; lean_object* v_k_1752_; lean_object* v_fvarId_1753_; lean_object* v_value_1754_; lean_object* v___x_1755_; 
v_decl_1751_ = lean_ctor_get(v_code_1744_, 0);
lean_inc_ref(v_decl_1751_);
v_k_1752_ = lean_ctor_get(v_code_1744_, 1);
lean_inc_ref(v_k_1752_);
lean_dec_ref_known(v_code_1744_, 2);
v_fvarId_1753_ = lean_ctor_get(v_decl_1751_, 0);
lean_inc(v_fvarId_1753_);
v_value_1754_ = lean_ctor_get(v_decl_1751_, 3);
lean_inc(v_value_1754_);
lean_dec_ref(v_decl_1751_);
v___x_1755_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f___redArg(v_value_1754_, v_a_1747_);
if (lean_obj_tag(v___x_1755_) == 0)
{
lean_object* v_a_1756_; 
v_a_1756_ = lean_ctor_get(v___x_1755_, 0);
lean_inc(v_a_1756_);
lean_dec_ref_known(v___x_1755_, 1);
if (lean_obj_tag(v_a_1756_) == 0)
{
lean_dec(v_fvarId_1753_);
v_code_1744_ = v_k_1752_;
goto _start;
}
else
{
lean_object* v___x_1758_; lean_object* v_frozen_1759_; lean_object* v_original_x3f_1760_; lean_object* v_cold_x3f_1761_; lean_object* v___x_1763_; uint8_t v_isShared_1764_; uint8_t v_isSharedCheck_1772_; 
lean_dec_ref_known(v_a_1756_, 1);
v___x_1758_ = lean_st_ref_take(v_a_1745_);
v_frozen_1759_ = lean_ctor_get(v___x_1758_, 0);
v_original_x3f_1760_ = lean_ctor_get(v___x_1758_, 1);
v_cold_x3f_1761_ = lean_ctor_get(v___x_1758_, 2);
v_isSharedCheck_1772_ = !lean_is_exclusive(v___x_1758_);
if (v_isSharedCheck_1772_ == 0)
{
v___x_1763_ = v___x_1758_;
v_isShared_1764_ = v_isSharedCheck_1772_;
goto v_resetjp_1762_;
}
else
{
lean_inc(v_cold_x3f_1761_);
lean_inc(v_original_x3f_1760_);
lean_inc(v_frozen_1759_);
lean_dec(v___x_1758_);
v___x_1763_ = lean_box(0);
v_isShared_1764_ = v_isSharedCheck_1772_;
goto v_resetjp_1762_;
}
v_resetjp_1762_:
{
lean_object* v___x_1765_; lean_object* v___x_1766_; lean_object* v___x_1768_; 
v___x_1765_ = lean_box(0);
v___x_1766_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_freezeAccesses_spec__0___redArg(v_frozen_1759_, v_fvarId_1753_, v___x_1765_);
if (v_isShared_1764_ == 0)
{
lean_ctor_set(v___x_1763_, 0, v___x_1766_);
v___x_1768_ = v___x_1763_;
goto v_reusejp_1767_;
}
else
{
lean_object* v_reuseFailAlloc_1771_; 
v_reuseFailAlloc_1771_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1771_, 0, v___x_1766_);
lean_ctor_set(v_reuseFailAlloc_1771_, 1, v_original_x3f_1760_);
lean_ctor_set(v_reuseFailAlloc_1771_, 2, v_cold_x3f_1761_);
v___x_1768_ = v_reuseFailAlloc_1771_;
goto v_reusejp_1767_;
}
v_reusejp_1767_:
{
lean_object* v___x_1769_; 
v___x_1769_ = lean_st_ref_put(v_a_1745_, v___x_1768_);
v_code_1744_ = v_k_1752_;
goto _start;
}
}
}
}
else
{
lean_object* v_a_1773_; lean_object* v___x_1775_; uint8_t v_isShared_1776_; uint8_t v_isSharedCheck_1780_; 
lean_dec(v_fvarId_1753_);
lean_dec_ref(v_k_1752_);
v_a_1773_ = lean_ctor_get(v___x_1755_, 0);
v_isSharedCheck_1780_ = !lean_is_exclusive(v___x_1755_);
if (v_isSharedCheck_1780_ == 0)
{
v___x_1775_ = v___x_1755_;
v_isShared_1776_ = v_isSharedCheck_1780_;
goto v_resetjp_1774_;
}
else
{
lean_inc(v_a_1773_);
lean_dec(v___x_1755_);
v___x_1775_ = lean_box(0);
v_isShared_1776_ = v_isSharedCheck_1780_;
goto v_resetjp_1774_;
}
v_resetjp_1774_:
{
lean_object* v___x_1778_; 
if (v_isShared_1776_ == 0)
{
v___x_1778_ = v___x_1775_;
goto v_reusejp_1777_;
}
else
{
lean_object* v_reuseFailAlloc_1779_; 
v_reuseFailAlloc_1779_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1779_, 0, v_a_1773_);
v___x_1778_ = v_reuseFailAlloc_1779_;
goto v_reusejp_1777_;
}
v_reusejp_1777_:
{
return v___x_1778_;
}
}
}
}
case 3:
{
lean_object* v___x_1781_; lean_object* v___x_1782_; 
lean_dec_ref_known(v_code_1744_, 2);
v___x_1781_ = lean_box(0);
v___x_1782_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1782_, 0, v___x_1781_);
return v___x_1782_;
}
case 4:
{
lean_object* v_cases_1783_; lean_object* v___x_1785_; uint8_t v_isShared_1786_; uint8_t v_isSharedCheck_1798_; 
v_cases_1783_ = lean_ctor_get(v_code_1744_, 0);
v_isSharedCheck_1798_ = !lean_is_exclusive(v_code_1744_);
if (v_isSharedCheck_1798_ == 0)
{
v___x_1785_ = v_code_1744_;
v_isShared_1786_ = v_isSharedCheck_1798_;
goto v_resetjp_1784_;
}
else
{
lean_inc(v_cases_1783_);
lean_dec(v_code_1744_);
v___x_1785_ = lean_box(0);
v_isShared_1786_ = v_isSharedCheck_1798_;
goto v_resetjp_1784_;
}
v_resetjp_1784_:
{
lean_object* v_alts_1787_; lean_object* v___x_1788_; lean_object* v___x_1789_; lean_object* v___x_1790_; uint8_t v___x_1791_; 
v_alts_1787_ = lean_ctor_get(v_cases_1783_, 3);
lean_inc_ref(v_alts_1787_);
lean_dec_ref(v_cases_1783_);
v___x_1788_ = lean_unsigned_to_nat(0u);
v___x_1789_ = lean_array_get_size(v_alts_1787_);
v___x_1790_ = lean_box(0);
v___x_1791_ = lean_nat_dec_lt(v___x_1788_, v___x_1789_);
if (v___x_1791_ == 0)
{
lean_object* v___x_1793_; 
lean_dec_ref(v_alts_1787_);
if (v_isShared_1786_ == 0)
{
lean_ctor_set_tag(v___x_1785_, 0);
lean_ctor_set(v___x_1785_, 0, v___x_1790_);
v___x_1793_ = v___x_1785_;
goto v_reusejp_1792_;
}
else
{
lean_object* v_reuseFailAlloc_1794_; 
v_reuseFailAlloc_1794_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1794_, 0, v___x_1790_);
v___x_1793_ = v_reuseFailAlloc_1794_;
goto v_reusejp_1792_;
}
v_reusejp_1792_:
{
return v___x_1793_;
}
}
else
{
size_t v___x_1795_; size_t v___x_1796_; lean_object* v___x_1797_; 
lean_del_object(v___x_1785_);
v___x_1795_ = ((size_t)0ULL);
v___x_1796_ = lean_usize_of_nat(v___x_1789_);
v___x_1797_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_freezeAccesses_spec__1(v_alts_1787_, v___x_1795_, v___x_1796_, v___x_1790_, v_a_1745_, v_a_1746_, v_a_1747_, v_a_1748_, v_a_1749_);
lean_dec_ref(v_alts_1787_);
return v___x_1797_;
}
}
}
case 5:
{
lean_object* v___x_1800_; uint8_t v_isShared_1801_; uint8_t v_isSharedCheck_1806_; 
v_isSharedCheck_1806_ = !lean_is_exclusive(v_code_1744_);
if (v_isSharedCheck_1806_ == 0)
{
lean_object* v_unused_1807_; 
v_unused_1807_ = lean_ctor_get(v_code_1744_, 0);
lean_dec(v_unused_1807_);
v___x_1800_ = v_code_1744_;
v_isShared_1801_ = v_isSharedCheck_1806_;
goto v_resetjp_1799_;
}
else
{
lean_dec(v_code_1744_);
v___x_1800_ = lean_box(0);
v_isShared_1801_ = v_isSharedCheck_1806_;
goto v_resetjp_1799_;
}
v_resetjp_1799_:
{
lean_object* v___x_1802_; lean_object* v___x_1804_; 
v___x_1802_ = lean_box(0);
if (v_isShared_1801_ == 0)
{
lean_ctor_set_tag(v___x_1800_, 0);
lean_ctor_set(v___x_1800_, 0, v___x_1802_);
v___x_1804_ = v___x_1800_;
goto v_reusejp_1803_;
}
else
{
lean_object* v_reuseFailAlloc_1805_; 
v_reuseFailAlloc_1805_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1805_, 0, v___x_1802_);
v___x_1804_ = v_reuseFailAlloc_1805_;
goto v_reusejp_1803_;
}
v_reusejp_1803_:
{
return v___x_1804_;
}
}
}
case 6:
{
lean_object* v___x_1809_; uint8_t v_isShared_1810_; uint8_t v_isSharedCheck_1815_; 
v_isSharedCheck_1815_ = !lean_is_exclusive(v_code_1744_);
if (v_isSharedCheck_1815_ == 0)
{
lean_object* v_unused_1816_; 
v_unused_1816_ = lean_ctor_get(v_code_1744_, 0);
lean_dec(v_unused_1816_);
v___x_1809_ = v_code_1744_;
v_isShared_1810_ = v_isSharedCheck_1815_;
goto v_resetjp_1808_;
}
else
{
lean_dec(v_code_1744_);
v___x_1809_ = lean_box(0);
v_isShared_1810_ = v_isSharedCheck_1815_;
goto v_resetjp_1808_;
}
v_resetjp_1808_:
{
lean_object* v___x_1811_; lean_object* v___x_1813_; 
v___x_1811_ = lean_box(0);
if (v_isShared_1810_ == 0)
{
lean_ctor_set_tag(v___x_1809_, 0);
lean_ctor_set(v___x_1809_, 0, v___x_1811_);
v___x_1813_ = v___x_1809_;
goto v_reusejp_1812_;
}
else
{
lean_object* v_reuseFailAlloc_1814_; 
v_reuseFailAlloc_1814_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1814_, 0, v___x_1811_);
v___x_1813_ = v_reuseFailAlloc_1814_;
goto v_reusejp_1812_;
}
v_reusejp_1812_:
{
return v___x_1813_;
}
}
}
default: 
{
lean_object* v_decl_1817_; lean_object* v_k_1818_; lean_object* v_value_1819_; lean_object* v___x_1820_; 
v_decl_1817_ = lean_ctor_get(v_code_1744_, 0);
lean_inc_ref(v_decl_1817_);
v_k_1818_ = lean_ctor_get(v_code_1744_, 1);
lean_inc_ref(v_k_1818_);
lean_dec_ref(v_code_1744_);
v_value_1819_ = lean_ctor_get(v_decl_1817_, 4);
lean_inc_ref(v_value_1819_);
lean_dec_ref(v_decl_1817_);
v___x_1820_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_freezeAccesses(v_value_1819_, v_a_1745_, v_a_1746_, v_a_1747_, v_a_1748_, v_a_1749_);
if (lean_obj_tag(v___x_1820_) == 0)
{
lean_dec_ref_known(v___x_1820_, 1);
v_code_1744_ = v_k_1818_;
goto _start;
}
else
{
lean_dec_ref(v_k_1818_);
return v___x_1820_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_freezeAccesses_spec__1(lean_object* v_as_1822_, size_t v_i_1823_, size_t v_stop_1824_, lean_object* v_b_1825_, lean_object* v___y_1826_, lean_object* v___y_1827_, lean_object* v___y_1828_, lean_object* v___y_1829_, lean_object* v___y_1830_){
_start:
{
uint8_t v___x_1832_; 
v___x_1832_ = lean_usize_dec_eq(v_i_1823_, v_stop_1824_);
if (v___x_1832_ == 0)
{
lean_object* v___y_1834_; lean_object* v___x_1840_; 
v___x_1840_ = lean_array_uget_borrowed(v_as_1822_, v_i_1823_);
switch(lean_obj_tag(v___x_1840_))
{
case 0:
{
lean_object* v_code_1841_; 
v_code_1841_ = lean_ctor_get(v___x_1840_, 2);
lean_inc_ref(v_code_1841_);
v___y_1834_ = v_code_1841_;
goto v___jp_1833_;
}
case 1:
{
lean_object* v_code_1842_; 
v_code_1842_ = lean_ctor_get(v___x_1840_, 1);
lean_inc_ref(v_code_1842_);
v___y_1834_ = v_code_1842_;
goto v___jp_1833_;
}
default: 
{
lean_object* v_code_1843_; 
v_code_1843_ = lean_ctor_get(v___x_1840_, 0);
lean_inc_ref(v_code_1843_);
v___y_1834_ = v_code_1843_;
goto v___jp_1833_;
}
}
v___jp_1833_:
{
lean_object* v___x_1835_; 
v___x_1835_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_freezeAccesses(v___y_1834_, v___y_1826_, v___y_1827_, v___y_1828_, v___y_1829_, v___y_1830_);
if (lean_obj_tag(v___x_1835_) == 0)
{
lean_object* v_a_1836_; size_t v___x_1837_; size_t v___x_1838_; 
v_a_1836_ = lean_ctor_get(v___x_1835_, 0);
lean_inc(v_a_1836_);
lean_dec_ref_known(v___x_1835_, 1);
v___x_1837_ = ((size_t)1ULL);
v___x_1838_ = lean_usize_add(v_i_1823_, v___x_1837_);
v_i_1823_ = v___x_1838_;
v_b_1825_ = v_a_1836_;
goto _start;
}
else
{
return v___x_1835_;
}
}
}
else
{
lean_object* v___x_1844_; 
v___x_1844_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1844_, 0, v_b_1825_);
return v___x_1844_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_freezeAccesses_spec__1___boxed(lean_object* v_as_1845_, lean_object* v_i_1846_, lean_object* v_stop_1847_, lean_object* v_b_1848_, lean_object* v___y_1849_, lean_object* v___y_1850_, lean_object* v___y_1851_, lean_object* v___y_1852_, lean_object* v___y_1853_, lean_object* v___y_1854_){
_start:
{
size_t v_i_boxed_1855_; size_t v_stop_boxed_1856_; lean_object* v_res_1857_; 
v_i_boxed_1855_ = lean_unbox_usize(v_i_1846_);
lean_dec(v_i_1846_);
v_stop_boxed_1856_ = lean_unbox_usize(v_stop_1847_);
lean_dec(v_stop_1847_);
v_res_1857_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_freezeAccesses_spec__1(v_as_1845_, v_i_boxed_1855_, v_stop_boxed_1856_, v_b_1848_, v___y_1849_, v___y_1850_, v___y_1851_, v___y_1852_, v___y_1853_);
lean_dec(v___y_1853_);
lean_dec_ref(v___y_1852_);
lean_dec(v___y_1851_);
lean_dec_ref(v___y_1850_);
lean_dec(v___y_1849_);
lean_dec_ref(v_as_1845_);
return v_res_1857_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_freezeAccesses___boxed(lean_object* v_code_1858_, lean_object* v_a_1859_, lean_object* v_a_1860_, lean_object* v_a_1861_, lean_object* v_a_1862_, lean_object* v_a_1863_, lean_object* v_a_1864_){
_start:
{
lean_object* v_res_1865_; 
v_res_1865_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_freezeAccesses(v_code_1858_, v_a_1859_, v_a_1860_, v_a_1861_, v_a_1862_, v_a_1863_);
lean_dec(v_a_1863_);
lean_dec_ref(v_a_1862_);
lean_dec(v_a_1861_);
lean_dec_ref(v_a_1860_);
lean_dec(v_a_1859_);
return v_res_1865_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_freezeAccesses_spec__0(lean_object* v_00_u03b2_1866_, lean_object* v_m_1867_, lean_object* v_a_1868_, lean_object* v_b_1869_){
_start:
{
lean_object* v___x_1870_; 
v___x_1870_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_freezeAccesses_spec__0___redArg(v_m_1867_, v_a_1868_, v_b_1869_);
return v___x_1870_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_freezeAccesses_spec__0_spec__0(lean_object* v_00_u03b2_1871_, lean_object* v_data_1872_){
_start:
{
lean_object* v___x_1873_; 
v___x_1873_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_freezeAccesses_spec__0_spec__0___redArg(v_data_1872_);
return v___x_1873_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_freezeAccesses_spec__0_spec__0_spec__1(lean_object* v_00_u03b2_1874_, lean_object* v_i_1875_, lean_object* v_source_1876_, lean_object* v_target_1877_){
_start:
{
lean_object* v___x_1878_; 
v___x_1878_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_freezeAccesses_spec__0_spec__0_spec__1___redArg(v_i_1875_, v_source_1876_, v_target_1877_);
return v___x_1878_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_freezeAccesses_spec__0_spec__0_spec__1_spec__3(lean_object* v_00_u03b2_1879_, lean_object* v_x_1880_, lean_object* v_x_1881_){
_start:
{
lean_object* v___x_1882_; 
v___x_1882_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_freezeAccesses_spec__0_spec__0_spec__1_spec__3___redArg(v_x_1880_, v_x_1881_);
return v___x_1882_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_version_spec__0(lean_object* v_a_1883_, lean_object* v_a_1884_){
_start:
{
if (lean_obj_tag(v_a_1883_) == 0)
{
lean_object* v___x_1885_; 
v___x_1885_ = l_List_reverse___redArg(v_a_1884_);
return v___x_1885_;
}
else
{
lean_object* v_head_1886_; lean_object* v_tail_1887_; lean_object* v___x_1889_; uint8_t v_isShared_1890_; uint8_t v_isSharedCheck_1896_; 
v_head_1886_ = lean_ctor_get(v_a_1883_, 0);
v_tail_1887_ = lean_ctor_get(v_a_1883_, 1);
v_isSharedCheck_1896_ = !lean_is_exclusive(v_a_1883_);
if (v_isSharedCheck_1896_ == 0)
{
v___x_1889_ = v_a_1883_;
v_isShared_1890_ = v_isSharedCheck_1896_;
goto v_resetjp_1888_;
}
else
{
lean_inc(v_tail_1887_);
lean_inc(v_head_1886_);
lean_dec(v_a_1883_);
v___x_1889_ = lean_box(0);
v_isShared_1890_ = v_isSharedCheck_1896_;
goto v_resetjp_1888_;
}
v_resetjp_1888_:
{
lean_object* v___x_1891_; lean_object* v___x_1893_; 
v___x_1891_ = l_Lean_mkLevelParam(v_head_1886_);
if (v_isShared_1890_ == 0)
{
lean_ctor_set(v___x_1889_, 1, v_a_1884_);
lean_ctor_set(v___x_1889_, 0, v___x_1891_);
v___x_1893_ = v___x_1889_;
goto v_reusejp_1892_;
}
else
{
lean_object* v_reuseFailAlloc_1895_; 
v_reuseFailAlloc_1895_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1895_, 0, v___x_1891_);
lean_ctor_set(v_reuseFailAlloc_1895_, 1, v_a_1884_);
v___x_1893_ = v_reuseFailAlloc_1895_;
goto v_reusejp_1892_;
}
v_reusejp_1892_:
{
v_a_1883_ = v_tail_1887_;
v_a_1884_ = v___x_1893_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_version_spec__1(size_t v_sz_1897_, size_t v_i_1898_, lean_object* v_bs_1899_){
_start:
{
uint8_t v___x_1900_; 
v___x_1900_ = lean_usize_dec_lt(v_i_1898_, v_sz_1897_);
if (v___x_1900_ == 0)
{
return v_bs_1899_;
}
else
{
lean_object* v_v_1901_; lean_object* v_fvarId_1902_; lean_object* v___x_1903_; lean_object* v_bs_x27_1904_; lean_object* v___x_1905_; size_t v___x_1906_; size_t v___x_1907_; lean_object* v___x_1908_; 
v_v_1901_ = lean_array_uget_borrowed(v_bs_1899_, v_i_1898_);
v_fvarId_1902_ = lean_ctor_get(v_v_1901_, 0);
lean_inc(v_fvarId_1902_);
v___x_1903_ = lean_unsigned_to_nat(0u);
v_bs_x27_1904_ = lean_array_uset(v_bs_1899_, v_i_1898_, v___x_1903_);
v___x_1905_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1905_, 0, v_fvarId_1902_);
v___x_1906_ = ((size_t)1ULL);
v___x_1907_ = lean_usize_add(v_i_1898_, v___x_1906_);
v___x_1908_ = lean_array_uset(v_bs_x27_1904_, v_i_1898_, v___x_1905_);
v_i_1898_ = v___x_1907_;
v_bs_1899_ = v___x_1908_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_version_spec__1___boxed(lean_object* v_sz_1910_, lean_object* v_i_1911_, lean_object* v_bs_1912_){
_start:
{
size_t v_sz_boxed_1913_; size_t v_i_boxed_1914_; lean_object* v_res_1915_; 
v_sz_boxed_1913_ = lean_unbox_usize(v_sz_1910_);
lean_dec(v_sz_1910_);
v_i_boxed_1914_ = lean_unbox_usize(v_i_1911_);
lean_dec(v_i_1911_);
v_res_1915_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_version_spec__1(v_sz_boxed_1913_, v_i_boxed_1914_, v_bs_1912_);
return v_res_1915_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__9(void){
_start:
{
lean_object* v___x_1936_; lean_object* v___x_1937_; lean_object* v___x_1938_; lean_object* v___x_1939_; 
v___x_1936_ = lean_box(0);
v___x_1937_ = lean_unsigned_to_nat(2u);
v___x_1938_ = lean_mk_empty_array_with_capacity(v___x_1937_);
v___x_1939_ = lean_array_push(v___x_1938_, v___x_1936_);
return v___x_1939_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__12(void){
_start:
{
lean_object* v___x_1945_; lean_object* v___x_1946_; lean_object* v___x_1947_; 
v___x_1945_ = lean_box(0);
v___x_1946_ = lean_unsigned_to_nat(16u);
v___x_1947_ = lean_mk_array(v___x_1946_, v___x_1945_);
return v___x_1947_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__13(void){
_start:
{
lean_object* v___x_1948_; lean_object* v___x_1949_; lean_object* v___x_1950_; 
v___x_1948_ = lean_obj_once(&l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__12, &l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__12_once, _init_l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__12);
v___x_1949_ = lean_unsigned_to_nat(0u);
v___x_1950_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1950_, 0, v___x_1949_);
lean_ctor_set(v___x_1950_, 1, v___x_1948_);
return v___x_1950_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version(lean_object* v_key_1957_, lean_object* v_bound_1958_, uint8_t v_atTop_1959_, lean_object* v_region_1960_, lean_object* v_a_1961_, lean_object* v_a_1962_, lean_object* v_a_1963_, lean_object* v_a_1964_, lean_object* v_a_1965_){
_start:
{
uint8_t v___x_1967_; lean_object* v___x_1968_; 
v___x_1967_ = 0;
lean_inc_ref(v_region_1960_);
v___x_1968_ = l_Lean_Compiler_LCNF_Code_inferType(v___x_1967_, v_region_1960_, v_a_1962_, v_a_1963_, v_a_1964_, v_a_1965_);
if (lean_obj_tag(v___x_1968_) == 0)
{
lean_object* v_a_1969_; lean_object* v___y_1971_; lean_object* v___y_1972_; lean_object* v___y_1973_; lean_object* v___y_1974_; lean_object* v___y_1975_; lean_object* v___y_1976_; lean_object* v___y_1977_; lean_object* v___y_1978_; lean_object* v___y_1979_; lean_object* v___y_1980_; lean_object* v___y_2050_; lean_object* v___y_2051_; lean_object* v_decls_2052_; lean_object* v_idx_2053_; lean_object* v___y_2054_; lean_object* v___y_2055_; lean_object* v___y_2056_; lean_object* v___y_2057_; lean_object* v___y_2058_; lean_object* v_slow_2076_; lean_object* v___y_2077_; lean_object* v___y_2078_; lean_object* v___y_2079_; lean_object* v___y_2080_; lean_object* v___y_2081_; lean_object* v___y_2146_; lean_object* v___y_2147_; lean_object* v___y_2148_; lean_object* v___y_2149_; lean_object* v___y_2150_; lean_object* v___x_2164_; lean_object* v_original_x3f_2165_; lean_object* v___x_2167_; uint8_t v_isShared_2168_; uint8_t v_isSharedCheck_2264_; 
v_a_1969_ = lean_ctor_get(v___x_1968_, 0);
lean_inc(v_a_1969_);
lean_dec_ref_known(v___x_1968_, 1);
v___x_2164_ = lean_st_ref_get(v_a_1961_);
v_original_x3f_2165_ = lean_ctor_get(v___x_2164_, 1);
v_isSharedCheck_2264_ = !lean_is_exclusive(v___x_2164_);
if (v_isSharedCheck_2264_ == 0)
{
lean_object* v_unused_2265_; lean_object* v_unused_2266_; 
v_unused_2265_ = lean_ctor_get(v___x_2164_, 2);
lean_dec(v_unused_2265_);
v_unused_2266_ = lean_ctor_get(v___x_2164_, 0);
lean_dec(v_unused_2266_);
v___x_2167_ = v___x_2164_;
v_isShared_2168_ = v_isSharedCheck_2264_;
goto v_resetjp_2166_;
}
else
{
lean_inc(v_original_x3f_2165_);
lean_dec(v___x_2164_);
v___x_2167_ = lean_box(0);
v_isShared_2168_ = v_isSharedCheck_2264_;
goto v_resetjp_2166_;
}
v___jp_1970_:
{
lean_object* v___x_1981_; lean_object* v___x_1982_; 
v___x_1981_ = ((lean_object*)(l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__1));
v___x_1982_ = l_Lean_Compiler_LCNF_mkAuxLetDecl(v___x_1967_, v___y_1980_, v___x_1981_, v___y_1979_, v___y_1976_, v___y_1972_, v___y_1977_);
if (lean_obj_tag(v___x_1982_) == 0)
{
lean_object* v_a_1983_; lean_object* v_fvarId_1984_; lean_object* v___x_1985_; lean_object* v___x_1986_; lean_object* v___x_1987_; lean_object* v___x_1988_; lean_object* v___x_1989_; lean_object* v___x_1990_; lean_object* v___x_1991_; lean_object* v___x_1992_; lean_object* v___x_1993_; lean_object* v___x_1994_; 
v_a_1983_ = lean_ctor_get(v___x_1982_, 0);
lean_inc(v_a_1983_);
lean_dec_ref_known(v___x_1982_, 1);
v_fvarId_1984_ = lean_ctor_get(v_a_1983_, 0);
v___x_1985_ = ((lean_object*)(l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__2));
v___x_1986_ = lean_box(0);
v___x_1987_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1987_, 0, v___y_1971_);
lean_inc(v_fvarId_1984_);
v___x_1988_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1988_, 0, v_fvarId_1984_);
v___x_1989_ = lean_unsigned_to_nat(2u);
v___x_1990_ = lean_mk_empty_array_with_capacity(v___x_1989_);
lean_inc_ref(v___x_1990_);
v___x_1991_ = lean_array_push(v___x_1990_, v___x_1987_);
v___x_1992_ = lean_array_push(v___x_1991_, v___x_1988_);
v___x_1993_ = lean_alloc_ctor(3, 3, 0);
lean_ctor_set(v___x_1993_, 0, v___x_1985_);
lean_ctor_set(v___x_1993_, 1, v___x_1986_);
lean_ctor_set(v___x_1993_, 2, v___x_1992_);
v___x_1994_ = l_Lean_Compiler_LCNF_mkAuxLetDecl(v___x_1967_, v___x_1993_, v___x_1981_, v___y_1979_, v___y_1976_, v___y_1972_, v___y_1977_);
if (lean_obj_tag(v___x_1994_) == 0)
{
lean_object* v_a_1995_; lean_object* v___x_1997_; uint8_t v_isShared_1998_; uint8_t v_isSharedCheck_2032_; 
v_a_1995_ = lean_ctor_get(v___x_1994_, 0);
v_isSharedCheck_2032_ = !lean_is_exclusive(v___x_1994_);
if (v_isSharedCheck_2032_ == 0)
{
v___x_1997_ = v___x_1994_;
v_isShared_1998_ = v_isSharedCheck_2032_;
goto v_resetjp_1996_;
}
else
{
lean_inc(v_a_1995_);
lean_dec(v___x_1994_);
v___x_1997_ = lean_box(0);
v_isShared_1998_ = v_isSharedCheck_2032_;
goto v_resetjp_1996_;
}
v_resetjp_1996_:
{
lean_object* v___x_1999_; lean_object* v_frozen_2000_; lean_object* v_original_x3f_2001_; lean_object* v_cold_x3f_2002_; lean_object* v___x_2004_; uint8_t v_isShared_2005_; uint8_t v_isSharedCheck_2031_; 
v___x_1999_ = lean_st_ref_take(v___y_1975_);
v_frozen_2000_ = lean_ctor_get(v___x_1999_, 0);
v_original_x3f_2001_ = lean_ctor_get(v___x_1999_, 1);
v_cold_x3f_2002_ = lean_ctor_get(v___x_1999_, 2);
v_isSharedCheck_2031_ = !lean_is_exclusive(v___x_1999_);
if (v_isSharedCheck_2031_ == 0)
{
v___x_2004_ = v___x_1999_;
v_isShared_2005_ = v_isSharedCheck_2031_;
goto v_resetjp_2003_;
}
else
{
lean_inc(v_cold_x3f_2002_);
lean_inc(v_original_x3f_2001_);
lean_inc(v_frozen_2000_);
lean_dec(v___x_1999_);
v___x_2004_ = lean_box(0);
v_isShared_2005_ = v_isSharedCheck_2031_;
goto v_resetjp_2003_;
}
v_resetjp_2003_:
{
lean_object* v_fvarId_2006_; lean_object* v___x_2007_; lean_object* v___x_2008_; lean_object* v___x_2010_; 
v_fvarId_2006_ = lean_ctor_get(v_a_1995_, 0);
lean_inc_n(v_fvarId_2006_, 2);
v___x_2007_ = lean_box(0);
v___x_2008_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_freezeAccesses_spec__0___redArg(v_frozen_2000_, v_fvarId_2006_, v___x_2007_);
if (v_isShared_2005_ == 0)
{
lean_ctor_set(v___x_2004_, 0, v___x_2008_);
v___x_2010_ = v___x_2004_;
goto v_reusejp_2009_;
}
else
{
lean_object* v_reuseFailAlloc_2030_; 
v_reuseFailAlloc_2030_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2030_, 0, v___x_2008_);
lean_ctor_set(v_reuseFailAlloc_2030_, 1, v_original_x3f_2001_);
lean_ctor_set(v_reuseFailAlloc_2030_, 2, v_cold_x3f_2002_);
v___x_2010_ = v_reuseFailAlloc_2030_;
goto v_reusejp_2009_;
}
v_reusejp_2009_:
{
lean_object* v___x_2011_; lean_object* v___x_2012_; lean_object* v___x_2013_; lean_object* v___x_2014_; lean_object* v___x_2015_; lean_object* v___x_2016_; lean_object* v___x_2017_; lean_object* v___x_2018_; lean_object* v___x_2019_; lean_object* v___x_2020_; lean_object* v___x_2021_; lean_object* v___x_2022_; lean_object* v___x_2023_; lean_object* v___x_2024_; lean_object* v___x_2025_; lean_object* v___x_2026_; lean_object* v___x_2028_; 
v___x_2011_ = lean_st_ref_put(v___y_1975_, v___x_2010_);
v___x_2012_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2012_, 0, v_a_1983_);
v___x_2013_ = lean_array_push(v___y_1978_, v___x_2012_);
v___x_2014_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2014_, 0, v_a_1995_);
v___x_2015_ = lean_array_push(v___x_2013_, v___x_2014_);
v___x_2016_ = ((lean_object*)(l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__3));
v___x_2017_ = ((lean_object*)(l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__5));
v___x_2018_ = ((lean_object*)(l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__6));
v___x_2019_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2019_, 0, v___x_2017_);
lean_ctor_set(v___x_2019_, 1, v___x_2018_);
lean_ctor_set(v___x_2019_, 2, v___y_1974_);
v___x_2020_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f_go___redArg___closed__2));
v___x_2021_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2021_, 0, v___x_2020_);
lean_ctor_set(v___x_2021_, 1, v___x_2018_);
lean_ctor_set(v___x_2021_, 2, v___y_1973_);
v___x_2022_ = lean_array_push(v___x_1990_, v___x_2019_);
v___x_2023_ = lean_array_push(v___x_2022_, v___x_2021_);
v___x_2024_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_2024_, 0, v___x_2016_);
lean_ctor_set(v___x_2024_, 1, v_a_1969_);
lean_ctor_set(v___x_2024_, 2, v_fvarId_2006_);
lean_ctor_set(v___x_2024_, 3, v___x_2023_);
v___x_2025_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_2025_, 0, v___x_2024_);
v___x_2026_ = l_Lean_Compiler_LCNF_attachCodeDecls___redArg(v___x_2015_, v___x_2025_);
lean_dec_ref(v___x_2015_);
if (v_isShared_1998_ == 0)
{
lean_ctor_set(v___x_1997_, 0, v___x_2026_);
v___x_2028_ = v___x_1997_;
goto v_reusejp_2027_;
}
else
{
lean_object* v_reuseFailAlloc_2029_; 
v_reuseFailAlloc_2029_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2029_, 0, v___x_2026_);
v___x_2028_ = v_reuseFailAlloc_2029_;
goto v_reusejp_2027_;
}
v_reusejp_2027_:
{
return v___x_2028_;
}
}
}
}
}
else
{
lean_object* v_a_2033_; lean_object* v___x_2035_; uint8_t v_isShared_2036_; uint8_t v_isSharedCheck_2040_; 
lean_dec_ref(v___x_1990_);
lean_dec(v_a_1983_);
lean_dec_ref(v___y_1978_);
lean_dec_ref(v___y_1974_);
lean_dec_ref(v___y_1973_);
lean_dec(v_a_1969_);
v_a_2033_ = lean_ctor_get(v___x_1994_, 0);
v_isSharedCheck_2040_ = !lean_is_exclusive(v___x_1994_);
if (v_isSharedCheck_2040_ == 0)
{
v___x_2035_ = v___x_1994_;
v_isShared_2036_ = v_isSharedCheck_2040_;
goto v_resetjp_2034_;
}
else
{
lean_inc(v_a_2033_);
lean_dec(v___x_1994_);
v___x_2035_ = lean_box(0);
v_isShared_2036_ = v_isSharedCheck_2040_;
goto v_resetjp_2034_;
}
v_resetjp_2034_:
{
lean_object* v___x_2038_; 
if (v_isShared_2036_ == 0)
{
v___x_2038_ = v___x_2035_;
goto v_reusejp_2037_;
}
else
{
lean_object* v_reuseFailAlloc_2039_; 
v_reuseFailAlloc_2039_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2039_, 0, v_a_2033_);
v___x_2038_ = v_reuseFailAlloc_2039_;
goto v_reusejp_2037_;
}
v_reusejp_2037_:
{
return v___x_2038_;
}
}
}
}
else
{
lean_object* v_a_2041_; lean_object* v___x_2043_; uint8_t v_isShared_2044_; uint8_t v_isSharedCheck_2048_; 
lean_dec_ref(v___y_1978_);
lean_dec_ref(v___y_1974_);
lean_dec_ref(v___y_1973_);
lean_dec(v___y_1971_);
lean_dec(v_a_1969_);
v_a_2041_ = lean_ctor_get(v___x_1982_, 0);
v_isSharedCheck_2048_ = !lean_is_exclusive(v___x_1982_);
if (v_isSharedCheck_2048_ == 0)
{
v___x_2043_ = v___x_1982_;
v_isShared_2044_ = v_isSharedCheck_2048_;
goto v_resetjp_2042_;
}
else
{
lean_inc(v_a_2041_);
lean_dec(v___x_1982_);
v___x_2043_ = lean_box(0);
v_isShared_2044_ = v_isSharedCheck_2048_;
goto v_resetjp_2042_;
}
v_resetjp_2042_:
{
lean_object* v___x_2046_; 
if (v_isShared_2044_ == 0)
{
v___x_2046_ = v___x_2043_;
goto v_reusejp_2045_;
}
else
{
lean_object* v_reuseFailAlloc_2047_; 
v_reuseFailAlloc_2047_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2047_, 0, v_a_2041_);
v___x_2046_ = v_reuseFailAlloc_2047_;
goto v_reusejp_2045_;
}
v_reusejp_2045_:
{
return v___x_2046_;
}
}
}
}
v___jp_2049_:
{
uint8_t v_kind_2059_; 
v_kind_2059_ = lean_ctor_get_uint8(v_key_1957_, sizeof(void*)*2);
if (v_kind_2059_ == 0)
{
lean_object* v_arr_2060_; lean_object* v___x_2061_; lean_object* v___x_2062_; lean_object* v___x_2063_; lean_object* v___x_2064_; lean_object* v___x_2065_; lean_object* v___x_2066_; lean_object* v___x_2067_; 
v_arr_2060_ = lean_ctor_get(v_key_1957_, 0);
lean_inc(v_arr_2060_);
lean_dec_ref(v_key_1957_);
v___x_2061_ = ((lean_object*)(l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__7));
v___x_2062_ = lean_box(0);
v___x_2063_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2063_, 0, v_arr_2060_);
v___x_2064_ = lean_unsigned_to_nat(1u);
v___x_2065_ = lean_mk_empty_array_with_capacity(v___x_2064_);
v___x_2066_ = lean_array_push(v___x_2065_, v___x_2063_);
v___x_2067_ = lean_alloc_ctor(3, 3, 0);
lean_ctor_set(v___x_2067_, 0, v___x_2061_);
lean_ctor_set(v___x_2067_, 1, v___x_2062_);
lean_ctor_set(v___x_2067_, 2, v___x_2066_);
v___y_1971_ = v_idx_2053_;
v___y_1972_ = v___y_2057_;
v___y_1973_ = v___y_2051_;
v___y_1974_ = v___y_2050_;
v___y_1975_ = v___y_2054_;
v___y_1976_ = v___y_2056_;
v___y_1977_ = v___y_2058_;
v___y_1978_ = v_decls_2052_;
v___y_1979_ = v___y_2055_;
v___y_1980_ = v___x_2067_;
goto v___jp_1970_;
}
else
{
lean_object* v_arr_2068_; lean_object* v___x_2069_; lean_object* v___x_2070_; lean_object* v___x_2071_; lean_object* v___x_2072_; lean_object* v___x_2073_; lean_object* v___x_2074_; 
v_arr_2068_ = lean_ctor_get(v_key_1957_, 0);
lean_inc(v_arr_2068_);
lean_dec_ref(v_key_1957_);
v___x_2069_ = ((lean_object*)(l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__8));
v___x_2070_ = lean_box(0);
v___x_2071_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2071_, 0, v_arr_2068_);
v___x_2072_ = lean_obj_once(&l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__9, &l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__9_once, _init_l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__9);
v___x_2073_ = lean_array_push(v___x_2072_, v___x_2071_);
v___x_2074_ = lean_alloc_ctor(3, 3, 0);
lean_ctor_set(v___x_2074_, 0, v___x_2069_);
lean_ctor_set(v___x_2074_, 1, v___x_2070_);
lean_ctor_set(v___x_2074_, 2, v___x_2073_);
v___y_1971_ = v_idx_2053_;
v___y_1972_ = v___y_2057_;
v___y_1973_ = v___y_2051_;
v___y_1974_ = v___y_2050_;
v___y_1975_ = v___y_2054_;
v___y_1976_ = v___y_2056_;
v___y_1977_ = v___y_2058_;
v___y_1978_ = v_decls_2052_;
v___y_1979_ = v___y_2055_;
v___y_1980_ = v___x_2074_;
goto v___jp_1970_;
}
}
v___jp_2075_:
{
lean_object* v___x_2082_; lean_object* v_frozen_2083_; lean_object* v_cold_x3f_2084_; lean_object* v___x_2086_; uint8_t v_isShared_2087_; uint8_t v_isSharedCheck_2143_; 
v___x_2082_ = lean_st_ref_take(v___y_2077_);
v_frozen_2083_ = lean_ctor_get(v___x_2082_, 0);
v_cold_x3f_2084_ = lean_ctor_get(v___x_2082_, 2);
v_isSharedCheck_2143_ = !lean_is_exclusive(v___x_2082_);
if (v_isSharedCheck_2143_ == 0)
{
lean_object* v_unused_2144_; 
v_unused_2144_ = lean_ctor_get(v___x_2082_, 1);
lean_dec(v_unused_2144_);
v___x_2086_ = v___x_2082_;
v_isShared_2087_ = v_isSharedCheck_2143_;
goto v_resetjp_2085_;
}
else
{
lean_inc(v_cold_x3f_2084_);
lean_inc(v_frozen_2083_);
lean_dec(v___x_2082_);
v___x_2086_ = lean_box(0);
v_isShared_2087_ = v_isSharedCheck_2143_;
goto v_resetjp_2085_;
}
v_resetjp_2085_:
{
lean_object* v___x_2088_; lean_object* v___x_2090_; 
v___x_2088_ = lean_box(0);
if (v_isShared_2087_ == 0)
{
lean_ctor_set(v___x_2086_, 1, v___x_2088_);
v___x_2090_ = v___x_2086_;
goto v_reusejp_2089_;
}
else
{
lean_object* v_reuseFailAlloc_2142_; 
v_reuseFailAlloc_2142_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2142_, 0, v_frozen_2083_);
lean_ctor_set(v_reuseFailAlloc_2142_, 1, v___x_2088_);
lean_ctor_set(v_reuseFailAlloc_2142_, 2, v_cold_x3f_2084_);
v___x_2090_ = v_reuseFailAlloc_2142_;
goto v_reusejp_2089_;
}
v_reusejp_2089_:
{
lean_object* v___x_2091_; lean_object* v___x_2092_; 
v___x_2091_ = lean_st_ref_put(v___y_2077_, v___x_2090_);
v___x_2092_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_replace(v_key_1957_, v_bound_1958_, v_region_1960_, v___y_2078_, v___y_2079_, v___y_2080_, v___y_2081_);
if (lean_obj_tag(v___x_2092_) == 0)
{
lean_object* v_a_2093_; lean_object* v___x_2095_; uint8_t v_isShared_2096_; uint8_t v_isSharedCheck_2141_; 
v_a_2093_ = lean_ctor_get(v___x_2092_, 0);
v_isSharedCheck_2141_ = !lean_is_exclusive(v___x_2092_);
if (v_isSharedCheck_2141_ == 0)
{
v___x_2095_ = v___x_2092_;
v_isShared_2096_ = v_isSharedCheck_2141_;
goto v_resetjp_2094_;
}
else
{
lean_inc(v_a_2093_);
lean_dec(v___x_2092_);
v___x_2095_ = lean_box(0);
v_isShared_2096_ = v_isSharedCheck_2141_;
goto v_resetjp_2094_;
}
v_resetjp_2094_:
{
lean_object* v_base_2097_; lean_object* v___x_2098_; lean_object* v___x_2099_; uint8_t v___x_2100_; 
v_base_2097_ = lean_ctor_get(v_key_1957_, 1);
v___x_2098_ = lean_unsigned_to_nat(0u);
v___x_2099_ = ((lean_object*)(l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__10));
v___x_2100_ = lean_nat_dec_lt(v___x_2098_, v_bound_1958_);
if (v___x_2100_ == 0)
{
lean_del_object(v___x_2095_);
lean_dec(v_bound_1958_);
lean_inc(v_base_2097_);
v___y_2050_ = v_slow_2076_;
v___y_2051_ = v_a_2093_;
v_decls_2052_ = v___x_2099_;
v_idx_2053_ = v_base_2097_;
v___y_2054_ = v___y_2077_;
v___y_2055_ = v___y_2078_;
v___y_2056_ = v___y_2079_;
v___y_2057_ = v___y_2080_;
v___y_2058_ = v___y_2081_;
goto v___jp_2049_;
}
else
{
lean_object* v___x_2102_; 
if (v_isShared_2096_ == 0)
{
lean_ctor_set(v___x_2095_, 0, v_bound_1958_);
v___x_2102_ = v___x_2095_;
goto v_reusejp_2101_;
}
else
{
lean_object* v_reuseFailAlloc_2140_; 
v_reuseFailAlloc_2140_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2140_, 0, v_bound_1958_);
v___x_2102_ = v_reuseFailAlloc_2140_;
goto v_reusejp_2101_;
}
v_reusejp_2101_:
{
lean_object* v___x_2103_; lean_object* v___x_2104_; lean_object* v___x_2105_; 
v___x_2103_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2103_, 0, v___x_2102_);
v___x_2104_ = ((lean_object*)(l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__1));
v___x_2105_ = l_Lean_Compiler_LCNF_mkAuxLetDecl(v___x_1967_, v___x_2103_, v___x_2104_, v___y_2078_, v___y_2079_, v___y_2080_, v___y_2081_);
if (lean_obj_tag(v___x_2105_) == 0)
{
lean_object* v_a_2106_; lean_object* v_fvarId_2107_; lean_object* v___x_2108_; lean_object* v___x_2109_; lean_object* v___x_2110_; lean_object* v___x_2111_; lean_object* v___x_2112_; lean_object* v___x_2113_; lean_object* v___x_2114_; lean_object* v___x_2115_; lean_object* v___x_2116_; lean_object* v___x_2117_; 
v_a_2106_ = lean_ctor_get(v___x_2105_, 0);
lean_inc(v_a_2106_);
lean_dec_ref_known(v___x_2105_, 1);
v_fvarId_2107_ = lean_ctor_get(v_a_2106_, 0);
v___x_2108_ = ((lean_object*)(l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__11));
v___x_2109_ = lean_box(0);
lean_inc(v_base_2097_);
v___x_2110_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2110_, 0, v_base_2097_);
lean_inc(v_fvarId_2107_);
v___x_2111_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2111_, 0, v_fvarId_2107_);
v___x_2112_ = lean_unsigned_to_nat(2u);
v___x_2113_ = lean_mk_empty_array_with_capacity(v___x_2112_);
v___x_2114_ = lean_array_push(v___x_2113_, v___x_2110_);
v___x_2115_ = lean_array_push(v___x_2114_, v___x_2111_);
v___x_2116_ = lean_alloc_ctor(3, 3, 0);
lean_ctor_set(v___x_2116_, 0, v___x_2108_);
lean_ctor_set(v___x_2116_, 1, v___x_2109_);
lean_ctor_set(v___x_2116_, 2, v___x_2115_);
v___x_2117_ = l_Lean_Compiler_LCNF_mkAuxLetDecl(v___x_1967_, v___x_2116_, v___x_2104_, v___y_2078_, v___y_2079_, v___y_2080_, v___y_2081_);
if (lean_obj_tag(v___x_2117_) == 0)
{
lean_object* v_a_2118_; lean_object* v_fvarId_2119_; lean_object* v___x_2120_; lean_object* v___x_2121_; lean_object* v___x_2122_; lean_object* v___x_2123_; 
v_a_2118_ = lean_ctor_get(v___x_2117_, 0);
lean_inc(v_a_2118_);
lean_dec_ref_known(v___x_2117_, 1);
v_fvarId_2119_ = lean_ctor_get(v_a_2118_, 0);
lean_inc(v_fvarId_2119_);
v___x_2120_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2120_, 0, v_a_2106_);
v___x_2121_ = lean_array_push(v___x_2099_, v___x_2120_);
v___x_2122_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2122_, 0, v_a_2118_);
v___x_2123_ = lean_array_push(v___x_2121_, v___x_2122_);
v___y_2050_ = v_slow_2076_;
v___y_2051_ = v_a_2093_;
v_decls_2052_ = v___x_2123_;
v_idx_2053_ = v_fvarId_2119_;
v___y_2054_ = v___y_2077_;
v___y_2055_ = v___y_2078_;
v___y_2056_ = v___y_2079_;
v___y_2057_ = v___y_2080_;
v___y_2058_ = v___y_2081_;
goto v___jp_2049_;
}
else
{
lean_object* v_a_2124_; lean_object* v___x_2126_; uint8_t v_isShared_2127_; uint8_t v_isSharedCheck_2131_; 
lean_dec(v_a_2106_);
lean_dec(v_a_2093_);
lean_dec_ref(v_slow_2076_);
lean_dec(v_a_1969_);
lean_dec_ref(v_key_1957_);
v_a_2124_ = lean_ctor_get(v___x_2117_, 0);
v_isSharedCheck_2131_ = !lean_is_exclusive(v___x_2117_);
if (v_isSharedCheck_2131_ == 0)
{
v___x_2126_ = v___x_2117_;
v_isShared_2127_ = v_isSharedCheck_2131_;
goto v_resetjp_2125_;
}
else
{
lean_inc(v_a_2124_);
lean_dec(v___x_2117_);
v___x_2126_ = lean_box(0);
v_isShared_2127_ = v_isSharedCheck_2131_;
goto v_resetjp_2125_;
}
v_resetjp_2125_:
{
lean_object* v___x_2129_; 
if (v_isShared_2127_ == 0)
{
v___x_2129_ = v___x_2126_;
goto v_reusejp_2128_;
}
else
{
lean_object* v_reuseFailAlloc_2130_; 
v_reuseFailAlloc_2130_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2130_, 0, v_a_2124_);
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
else
{
lean_object* v_a_2132_; lean_object* v___x_2134_; uint8_t v_isShared_2135_; uint8_t v_isSharedCheck_2139_; 
lean_dec(v_a_2093_);
lean_dec_ref(v_slow_2076_);
lean_dec(v_a_1969_);
lean_dec_ref(v_key_1957_);
v_a_2132_ = lean_ctor_get(v___x_2105_, 0);
v_isSharedCheck_2139_ = !lean_is_exclusive(v___x_2105_);
if (v_isSharedCheck_2139_ == 0)
{
v___x_2134_ = v___x_2105_;
v_isShared_2135_ = v_isSharedCheck_2139_;
goto v_resetjp_2133_;
}
else
{
lean_inc(v_a_2132_);
lean_dec(v___x_2105_);
v___x_2134_ = lean_box(0);
v_isShared_2135_ = v_isSharedCheck_2139_;
goto v_resetjp_2133_;
}
v_resetjp_2133_:
{
lean_object* v___x_2137_; 
if (v_isShared_2135_ == 0)
{
v___x_2137_ = v___x_2134_;
goto v_reusejp_2136_;
}
else
{
lean_object* v_reuseFailAlloc_2138_; 
v_reuseFailAlloc_2138_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2138_, 0, v_a_2132_);
v___x_2137_ = v_reuseFailAlloc_2138_;
goto v_reusejp_2136_;
}
v_reusejp_2136_:
{
return v___x_2137_;
}
}
}
}
}
}
}
else
{
lean_dec_ref(v_slow_2076_);
lean_dec(v_a_1969_);
lean_dec(v_bound_1958_);
lean_dec_ref(v_key_1957_);
return v___x_2092_;
}
}
}
}
v___jp_2145_:
{
lean_object* v___x_2151_; uint8_t v___x_2152_; lean_object* v___x_2153_; 
v___x_2151_ = lean_obj_once(&l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__13, &l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__13_once, _init_l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__13);
v___x_2152_ = 0;
lean_inc_ref(v_region_1960_);
v___x_2153_ = l_Lean_Compiler_LCNF_Code_internalize(v___x_1967_, v_region_1960_, v___x_2151_, v___x_2152_, v___y_2147_, v___y_2148_, v___y_2149_, v___y_2150_);
if (lean_obj_tag(v___x_2153_) == 0)
{
lean_object* v_a_2154_; lean_object* v___x_2155_; 
v_a_2154_ = lean_ctor_get(v___x_2153_, 0);
lean_inc_n(v_a_2154_, 2);
lean_dec_ref_known(v___x_2153_, 1);
v___x_2155_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_freezeAccesses(v_a_2154_, v___y_2146_, v___y_2147_, v___y_2148_, v___y_2149_, v___y_2150_);
if (lean_obj_tag(v___x_2155_) == 0)
{
lean_dec_ref_known(v___x_2155_, 1);
v_slow_2076_ = v_a_2154_;
v___y_2077_ = v___y_2146_;
v___y_2078_ = v___y_2147_;
v___y_2079_ = v___y_2148_;
v___y_2080_ = v___y_2149_;
v___y_2081_ = v___y_2150_;
goto v___jp_2075_;
}
else
{
lean_object* v_a_2156_; lean_object* v___x_2158_; uint8_t v_isShared_2159_; uint8_t v_isSharedCheck_2163_; 
lean_dec(v_a_2154_);
lean_dec(v_a_1969_);
lean_dec_ref(v_region_1960_);
lean_dec(v_bound_1958_);
lean_dec_ref(v_key_1957_);
v_a_2156_ = lean_ctor_get(v___x_2155_, 0);
v_isSharedCheck_2163_ = !lean_is_exclusive(v___x_2155_);
if (v_isSharedCheck_2163_ == 0)
{
v___x_2158_ = v___x_2155_;
v_isShared_2159_ = v_isSharedCheck_2163_;
goto v_resetjp_2157_;
}
else
{
lean_inc(v_a_2156_);
lean_dec(v___x_2155_);
v___x_2158_ = lean_box(0);
v_isShared_2159_ = v_isSharedCheck_2163_;
goto v_resetjp_2157_;
}
v_resetjp_2157_:
{
lean_object* v___x_2161_; 
if (v_isShared_2159_ == 0)
{
v___x_2161_ = v___x_2158_;
goto v_reusejp_2160_;
}
else
{
lean_object* v_reuseFailAlloc_2162_; 
v_reuseFailAlloc_2162_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2162_, 0, v_a_2156_);
v___x_2161_ = v_reuseFailAlloc_2162_;
goto v_reusejp_2160_;
}
v_reusejp_2160_:
{
return v___x_2161_;
}
}
}
}
else
{
lean_dec(v_a_1969_);
lean_dec_ref(v_region_1960_);
lean_dec(v_bound_1958_);
lean_dec_ref(v_key_1957_);
return v___x_2153_;
}
}
v_resetjp_2166_:
{
if (lean_obj_tag(v_original_x3f_2165_) == 1)
{
if (v_atTop_1959_ == 1)
{
lean_object* v_val_2169_; lean_object* v___x_2171_; uint8_t v_isShared_2172_; uint8_t v_isSharedCheck_2263_; 
v_val_2169_ = lean_ctor_get(v_original_x3f_2165_, 0);
v_isSharedCheck_2263_ = !lean_is_exclusive(v_original_x3f_2165_);
if (v_isSharedCheck_2263_ == 0)
{
v___x_2171_ = v_original_x3f_2165_;
v_isShared_2172_ = v_isSharedCheck_2263_;
goto v_resetjp_2170_;
}
else
{
lean_inc(v_val_2169_);
lean_dec(v_original_x3f_2165_);
v___x_2171_ = lean_box(0);
v_isShared_2172_ = v_isSharedCheck_2263_;
goto v_resetjp_2170_;
}
v_resetjp_2170_:
{
lean_object* v___x_2173_; uint8_t v___x_2174_; lean_object* v___x_2175_; 
v___x_2173_ = lean_obj_once(&l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__13, &l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__13_once, _init_l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__13);
v___x_2174_ = 0;
lean_inc(v_val_2169_);
v___x_2175_ = l_Lean_Compiler_LCNF_Decl_internalize(v___x_1967_, v_val_2169_, v___x_2173_, v___x_2174_, v_a_1962_, v_a_1963_, v_a_1964_, v_a_1965_);
if (lean_obj_tag(v___x_2175_) == 0)
{
lean_object* v_toSignature_2176_; lean_object* v_a_2177_; lean_object* v_toSignature_2178_; lean_object* v_name_2179_; lean_object* v_levelParams_2180_; lean_object* v_params_2181_; lean_object* v_value_2182_; uint8_t v_recursive_2183_; lean_object* v___x_2185_; uint8_t v_isShared_2186_; uint8_t v_isSharedCheck_2252_; 
v_toSignature_2176_ = lean_ctor_get(v_val_2169_, 0);
lean_inc_ref(v_toSignature_2176_);
lean_dec(v_val_2169_);
v_a_2177_ = lean_ctor_get(v___x_2175_, 0);
lean_inc(v_a_2177_);
lean_dec_ref_known(v___x_2175_, 1);
v_toSignature_2178_ = lean_ctor_get(v_a_2177_, 0);
lean_inc_ref(v_toSignature_2178_);
v_name_2179_ = lean_ctor_get(v_toSignature_2176_, 0);
lean_inc(v_name_2179_);
v_levelParams_2180_ = lean_ctor_get(v_toSignature_2176_, 1);
lean_inc(v_levelParams_2180_);
v_params_2181_ = lean_ctor_get(v_toSignature_2176_, 3);
lean_inc_ref(v_params_2181_);
lean_dec_ref(v_toSignature_2176_);
v_value_2182_ = lean_ctor_get(v_a_2177_, 1);
v_recursive_2183_ = lean_ctor_get_uint8(v_a_2177_, sizeof(void*)*3);
v_isSharedCheck_2252_ = !lean_is_exclusive(v_a_2177_);
if (v_isSharedCheck_2252_ == 0)
{
lean_object* v_unused_2253_; lean_object* v_unused_2254_; 
v_unused_2253_ = lean_ctor_get(v_a_2177_, 2);
lean_dec(v_unused_2253_);
v_unused_2254_ = lean_ctor_get(v_a_2177_, 0);
lean_dec(v_unused_2254_);
v___x_2185_ = v_a_2177_;
v_isShared_2186_ = v_isSharedCheck_2252_;
goto v_resetjp_2184_;
}
else
{
lean_inc(v_value_2182_);
lean_dec(v_a_2177_);
v___x_2185_ = lean_box(0);
v_isShared_2186_ = v_isSharedCheck_2252_;
goto v_resetjp_2184_;
}
v_resetjp_2184_:
{
lean_object* v_levelParams_2187_; lean_object* v_type_2188_; lean_object* v_params_2189_; uint8_t v_safe_2190_; lean_object* v___x_2192_; uint8_t v_isShared_2193_; uint8_t v_isSharedCheck_2250_; 
v_levelParams_2187_ = lean_ctor_get(v_toSignature_2178_, 1);
v_type_2188_ = lean_ctor_get(v_toSignature_2178_, 2);
v_params_2189_ = lean_ctor_get(v_toSignature_2178_, 3);
v_safe_2190_ = lean_ctor_get_uint8(v_toSignature_2178_, sizeof(void*)*4);
v_isSharedCheck_2250_ = !lean_is_exclusive(v_toSignature_2178_);
if (v_isSharedCheck_2250_ == 0)
{
lean_object* v_unused_2251_; 
v_unused_2251_ = lean_ctor_get(v_toSignature_2178_, 0);
lean_dec(v_unused_2251_);
v___x_2192_ = v_toSignature_2178_;
v_isShared_2193_ = v_isSharedCheck_2250_;
goto v_resetjp_2191_;
}
else
{
lean_inc(v_params_2189_);
lean_inc(v_type_2188_);
lean_inc(v_levelParams_2187_);
lean_dec(v_toSignature_2178_);
v___x_2192_ = lean_box(0);
v_isShared_2193_ = v_isSharedCheck_2250_;
goto v_resetjp_2191_;
}
v_resetjp_2191_:
{
lean_object* v___x_2194_; lean_object* v___x_2195_; lean_object* v___x_2197_; 
v___x_2194_ = ((lean_object*)(l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__15));
v___x_2195_ = l_Lean_Name_append(v_name_2179_, v___x_2194_);
lean_inc(v___x_2195_);
if (v_isShared_2193_ == 0)
{
lean_ctor_set(v___x_2192_, 0, v___x_2195_);
v___x_2197_ = v___x_2192_;
goto v_reusejp_2196_;
}
else
{
lean_object* v_reuseFailAlloc_2249_; 
v_reuseFailAlloc_2249_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v_reuseFailAlloc_2249_, 0, v___x_2195_);
lean_ctor_set(v_reuseFailAlloc_2249_, 1, v_levelParams_2187_);
lean_ctor_set(v_reuseFailAlloc_2249_, 2, v_type_2188_);
lean_ctor_set(v_reuseFailAlloc_2249_, 3, v_params_2189_);
lean_ctor_set_uint8(v_reuseFailAlloc_2249_, sizeof(void*)*4, v_safe_2190_);
v___x_2197_ = v_reuseFailAlloc_2249_;
goto v_reusejp_2196_;
}
v_reusejp_2196_:
{
lean_object* v___x_2198_; lean_object* v___x_2200_; 
v___x_2198_ = ((lean_object*)(l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__16));
if (v_isShared_2186_ == 0)
{
lean_ctor_set(v___x_2185_, 2, v___x_2198_);
lean_ctor_set(v___x_2185_, 0, v___x_2197_);
v___x_2200_ = v___x_2185_;
goto v_reusejp_2199_;
}
else
{
lean_object* v_reuseFailAlloc_2248_; 
v_reuseFailAlloc_2248_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_2248_, 0, v___x_2197_);
lean_ctor_set(v_reuseFailAlloc_2248_, 1, v_value_2182_);
lean_ctor_set(v_reuseFailAlloc_2248_, 2, v___x_2198_);
lean_ctor_set_uint8(v_reuseFailAlloc_2248_, sizeof(void*)*3, v_recursive_2183_);
v___x_2200_ = v_reuseFailAlloc_2248_;
goto v_reusejp_2199_;
}
v_reusejp_2199_:
{
lean_object* v___x_2201_; lean_object* v_frozen_2202_; lean_object* v_original_x3f_2203_; lean_object* v___x_2205_; uint8_t v_isShared_2206_; uint8_t v_isSharedCheck_2246_; 
v___x_2201_ = lean_st_ref_take(v_a_1961_);
v_frozen_2202_ = lean_ctor_get(v___x_2201_, 0);
v_original_x3f_2203_ = lean_ctor_get(v___x_2201_, 1);
v_isSharedCheck_2246_ = !lean_is_exclusive(v___x_2201_);
if (v_isSharedCheck_2246_ == 0)
{
lean_object* v_unused_2247_; 
v_unused_2247_ = lean_ctor_get(v___x_2201_, 2);
lean_dec(v_unused_2247_);
v___x_2205_ = v___x_2201_;
v_isShared_2206_ = v_isSharedCheck_2246_;
goto v_resetjp_2204_;
}
else
{
lean_inc(v_original_x3f_2203_);
lean_inc(v_frozen_2202_);
lean_dec(v___x_2201_);
v___x_2205_ = lean_box(0);
v_isShared_2206_ = v_isSharedCheck_2246_;
goto v_resetjp_2204_;
}
v_resetjp_2204_:
{
lean_object* v___x_2208_; 
if (v_isShared_2172_ == 0)
{
lean_ctor_set(v___x_2171_, 0, v___x_2200_);
v___x_2208_ = v___x_2171_;
goto v_reusejp_2207_;
}
else
{
lean_object* v_reuseFailAlloc_2245_; 
v_reuseFailAlloc_2245_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2245_, 0, v___x_2200_);
v___x_2208_ = v_reuseFailAlloc_2245_;
goto v_reusejp_2207_;
}
v_reusejp_2207_:
{
lean_object* v___x_2210_; 
if (v_isShared_2206_ == 0)
{
lean_ctor_set(v___x_2205_, 2, v___x_2208_);
v___x_2210_ = v___x_2205_;
goto v_reusejp_2209_;
}
else
{
lean_object* v_reuseFailAlloc_2244_; 
v_reuseFailAlloc_2244_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2244_, 0, v_frozen_2202_);
lean_ctor_set(v_reuseFailAlloc_2244_, 1, v_original_x3f_2203_);
lean_ctor_set(v_reuseFailAlloc_2244_, 2, v___x_2208_);
v___x_2210_ = v_reuseFailAlloc_2244_;
goto v_reusejp_2209_;
}
v_reusejp_2209_:
{
lean_object* v___x_2211_; lean_object* v___x_2212_; lean_object* v___x_2213_; size_t v_sz_2214_; size_t v___x_2215_; lean_object* v___x_2216_; lean_object* v___x_2218_; 
v___x_2211_ = lean_st_ref_put(v_a_1961_, v___x_2210_);
v___x_2212_ = lean_box(0);
v___x_2213_ = l_List_mapTR_loop___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_version_spec__0(v_levelParams_2180_, v___x_2212_);
v_sz_2214_ = lean_array_size(v_params_2181_);
v___x_2215_ = ((size_t)0ULL);
v___x_2216_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_version_spec__1(v_sz_2214_, v___x_2215_, v_params_2181_);
if (v_isShared_2168_ == 0)
{
lean_ctor_set_tag(v___x_2167_, 3);
lean_ctor_set(v___x_2167_, 2, v___x_2216_);
lean_ctor_set(v___x_2167_, 1, v___x_2213_);
lean_ctor_set(v___x_2167_, 0, v___x_2195_);
v___x_2218_ = v___x_2167_;
goto v_reusejp_2217_;
}
else
{
lean_object* v_reuseFailAlloc_2243_; 
v_reuseFailAlloc_2243_ = lean_alloc_ctor(3, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2243_, 0, v___x_2195_);
lean_ctor_set(v_reuseFailAlloc_2243_, 1, v___x_2213_);
lean_ctor_set(v_reuseFailAlloc_2243_, 2, v___x_2216_);
v___x_2218_ = v_reuseFailAlloc_2243_;
goto v_reusejp_2217_;
}
v_reusejp_2217_:
{
lean_object* v___x_2219_; lean_object* v___x_2220_; 
v___x_2219_ = ((lean_object*)(l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__1));
v___x_2220_ = l_Lean_Compiler_LCNF_mkFreshBinderName___redArg(v___x_2219_, v_a_1963_);
if (lean_obj_tag(v___x_2220_) == 0)
{
lean_object* v_a_2221_; lean_object* v___x_2222_; 
v_a_2221_ = lean_ctor_get(v___x_2220_, 0);
lean_inc(v_a_2221_);
lean_dec_ref_known(v___x_2220_, 1);
lean_inc(v_a_1969_);
v___x_2222_ = l_Lean_Compiler_LCNF_mkLetDecl(v___x_1967_, v_a_2221_, v_a_1969_, v___x_2218_, v_a_1962_, v_a_1963_, v_a_1964_, v_a_1965_);
if (lean_obj_tag(v___x_2222_) == 0)
{
lean_object* v_a_2223_; lean_object* v_fvarId_2224_; lean_object* v___x_2225_; lean_object* v___x_2226_; 
v_a_2223_ = lean_ctor_get(v___x_2222_, 0);
lean_inc(v_a_2223_);
lean_dec_ref_known(v___x_2222_, 1);
v_fvarId_2224_ = lean_ctor_get(v_a_2223_, 0);
lean_inc(v_fvarId_2224_);
v___x_2225_ = lean_alloc_ctor(5, 1, 0);
lean_ctor_set(v___x_2225_, 0, v_fvarId_2224_);
v___x_2226_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2226_, 0, v_a_2223_);
lean_ctor_set(v___x_2226_, 1, v___x_2225_);
v_slow_2076_ = v___x_2226_;
v___y_2077_ = v_a_1961_;
v___y_2078_ = v_a_1962_;
v___y_2079_ = v_a_1963_;
v___y_2080_ = v_a_1964_;
v___y_2081_ = v_a_1965_;
goto v___jp_2075_;
}
else
{
lean_object* v_a_2227_; lean_object* v___x_2229_; uint8_t v_isShared_2230_; uint8_t v_isSharedCheck_2234_; 
lean_dec(v_a_1969_);
lean_dec_ref(v_region_1960_);
lean_dec(v_bound_1958_);
lean_dec_ref(v_key_1957_);
v_a_2227_ = lean_ctor_get(v___x_2222_, 0);
v_isSharedCheck_2234_ = !lean_is_exclusive(v___x_2222_);
if (v_isSharedCheck_2234_ == 0)
{
v___x_2229_ = v___x_2222_;
v_isShared_2230_ = v_isSharedCheck_2234_;
goto v_resetjp_2228_;
}
else
{
lean_inc(v_a_2227_);
lean_dec(v___x_2222_);
v___x_2229_ = lean_box(0);
v_isShared_2230_ = v_isSharedCheck_2234_;
goto v_resetjp_2228_;
}
v_resetjp_2228_:
{
lean_object* v___x_2232_; 
if (v_isShared_2230_ == 0)
{
v___x_2232_ = v___x_2229_;
goto v_reusejp_2231_;
}
else
{
lean_object* v_reuseFailAlloc_2233_; 
v_reuseFailAlloc_2233_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2233_, 0, v_a_2227_);
v___x_2232_ = v_reuseFailAlloc_2233_;
goto v_reusejp_2231_;
}
v_reusejp_2231_:
{
return v___x_2232_;
}
}
}
}
else
{
lean_object* v_a_2235_; lean_object* v___x_2237_; uint8_t v_isShared_2238_; uint8_t v_isSharedCheck_2242_; 
lean_dec_ref(v___x_2218_);
lean_dec(v_a_1969_);
lean_dec_ref(v_region_1960_);
lean_dec(v_bound_1958_);
lean_dec_ref(v_key_1957_);
v_a_2235_ = lean_ctor_get(v___x_2220_, 0);
v_isSharedCheck_2242_ = !lean_is_exclusive(v___x_2220_);
if (v_isSharedCheck_2242_ == 0)
{
v___x_2237_ = v___x_2220_;
v_isShared_2238_ = v_isSharedCheck_2242_;
goto v_resetjp_2236_;
}
else
{
lean_inc(v_a_2235_);
lean_dec(v___x_2220_);
v___x_2237_ = lean_box(0);
v_isShared_2238_ = v_isSharedCheck_2242_;
goto v_resetjp_2236_;
}
v_resetjp_2236_:
{
lean_object* v___x_2240_; 
if (v_isShared_2238_ == 0)
{
v___x_2240_ = v___x_2237_;
goto v_reusejp_2239_;
}
else
{
lean_object* v_reuseFailAlloc_2241_; 
v_reuseFailAlloc_2241_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2241_, 0, v_a_2235_);
v___x_2240_ = v_reuseFailAlloc_2241_;
goto v_reusejp_2239_;
}
v_reusejp_2239_:
{
return v___x_2240_;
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
lean_object* v_a_2255_; lean_object* v___x_2257_; uint8_t v_isShared_2258_; uint8_t v_isSharedCheck_2262_; 
lean_del_object(v___x_2171_);
lean_dec(v_val_2169_);
lean_del_object(v___x_2167_);
lean_dec(v_a_1969_);
lean_dec_ref(v_region_1960_);
lean_dec(v_bound_1958_);
lean_dec_ref(v_key_1957_);
v_a_2255_ = lean_ctor_get(v___x_2175_, 0);
v_isSharedCheck_2262_ = !lean_is_exclusive(v___x_2175_);
if (v_isSharedCheck_2262_ == 0)
{
v___x_2257_ = v___x_2175_;
v_isShared_2258_ = v_isSharedCheck_2262_;
goto v_resetjp_2256_;
}
else
{
lean_inc(v_a_2255_);
lean_dec(v___x_2175_);
v___x_2257_ = lean_box(0);
v_isShared_2258_ = v_isSharedCheck_2262_;
goto v_resetjp_2256_;
}
v_resetjp_2256_:
{
lean_object* v___x_2260_; 
if (v_isShared_2258_ == 0)
{
v___x_2260_ = v___x_2257_;
goto v_reusejp_2259_;
}
else
{
lean_object* v_reuseFailAlloc_2261_; 
v_reuseFailAlloc_2261_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2261_, 0, v_a_2255_);
v___x_2260_ = v_reuseFailAlloc_2261_;
goto v_reusejp_2259_;
}
v_reusejp_2259_:
{
return v___x_2260_;
}
}
}
}
}
else
{
lean_dec_ref_known(v_original_x3f_2165_, 1);
lean_del_object(v___x_2167_);
v___y_2146_ = v_a_1961_;
v___y_2147_ = v_a_1962_;
v___y_2148_ = v_a_1963_;
v___y_2149_ = v_a_1964_;
v___y_2150_ = v_a_1965_;
goto v___jp_2145_;
}
}
else
{
lean_del_object(v___x_2167_);
lean_dec(v_original_x3f_2165_);
v___y_2146_ = v_a_1961_;
v___y_2147_ = v_a_1962_;
v___y_2148_ = v_a_1963_;
v___y_2149_ = v_a_1964_;
v___y_2150_ = v_a_1965_;
goto v___jp_2145_;
}
}
}
else
{
lean_object* v_a_2267_; lean_object* v___x_2269_; uint8_t v_isShared_2270_; uint8_t v_isSharedCheck_2274_; 
lean_dec_ref(v_region_1960_);
lean_dec(v_bound_1958_);
lean_dec_ref(v_key_1957_);
v_a_2267_ = lean_ctor_get(v___x_1968_, 0);
v_isSharedCheck_2274_ = !lean_is_exclusive(v___x_1968_);
if (v_isSharedCheck_2274_ == 0)
{
v___x_2269_ = v___x_1968_;
v_isShared_2270_ = v_isSharedCheck_2274_;
goto v_resetjp_2268_;
}
else
{
lean_inc(v_a_2267_);
lean_dec(v___x_1968_);
v___x_2269_ = lean_box(0);
v_isShared_2270_ = v_isSharedCheck_2274_;
goto v_resetjp_2268_;
}
v_resetjp_2268_:
{
lean_object* v___x_2272_; 
if (v_isShared_2270_ == 0)
{
v___x_2272_ = v___x_2269_;
goto v_reusejp_2271_;
}
else
{
lean_object* v_reuseFailAlloc_2273_; 
v_reuseFailAlloc_2273_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2273_, 0, v_a_2267_);
v___x_2272_ = v_reuseFailAlloc_2273_;
goto v_reusejp_2271_;
}
v_reusejp_2271_:
{
return v___x_2272_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___boxed(lean_object* v_key_2275_, lean_object* v_bound_2276_, lean_object* v_atTop_2277_, lean_object* v_region_2278_, lean_object* v_a_2279_, lean_object* v_a_2280_, lean_object* v_a_2281_, lean_object* v_a_2282_, lean_object* v_a_2283_, lean_object* v_a_2284_){
_start:
{
uint8_t v_atTop_boxed_2285_; lean_object* v_res_2286_; 
v_atTop_boxed_2285_ = lean_unbox(v_atTop_2277_);
v_res_2286_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version(v_key_2275_, v_bound_2276_, v_atTop_boxed_2285_, v_region_2278_, v_a_2279_, v_a_2280_, v_a_2281_, v_a_2282_, v_a_2283_);
lean_dec(v_a_2283_);
lean_dec_ref(v_a_2282_);
lean_dec(v_a_2281_);
lean_dec_ref(v_a_2280_);
lean_dec(v_a_2279_);
return v_res_2286_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_versionRegion_spec__0(lean_object* v_as_2287_, size_t v_i_2288_, size_t v_stop_2289_, lean_object* v_b_2290_){
_start:
{
uint8_t v___x_2291_; 
v___x_2291_ = lean_usize_dec_eq(v_i_2288_, v_stop_2289_);
if (v___x_2291_ == 0)
{
lean_object* v___y_2293_; lean_object* v___x_2297_; uint8_t v___x_2298_; 
v___x_2297_ = lean_array_uget_borrowed(v_as_2287_, v_i_2288_);
v___x_2298_ = lean_nat_dec_le(v_b_2290_, v___x_2297_);
if (v___x_2298_ == 0)
{
v___y_2293_ = v_b_2290_;
goto v___jp_2292_;
}
else
{
v___y_2293_ = v___x_2297_;
goto v___jp_2292_;
}
v___jp_2292_:
{
size_t v___x_2294_; size_t v___x_2295_; 
v___x_2294_ = ((size_t)1ULL);
v___x_2295_ = lean_usize_add(v_i_2288_, v___x_2294_);
v_i_2288_ = v___x_2295_;
v_b_2290_ = v___y_2293_;
goto _start;
}
}
else
{
lean_inc(v_b_2290_);
return v_b_2290_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_versionRegion_spec__0___boxed(lean_object* v_as_2299_, lean_object* v_i_2300_, lean_object* v_stop_2301_, lean_object* v_b_2302_){
_start:
{
size_t v_i_boxed_2303_; size_t v_stop_boxed_2304_; lean_object* v_res_2305_; 
v_i_boxed_2303_ = lean_unbox_usize(v_i_2300_);
lean_dec(v_i_2300_);
v_stop_boxed_2304_ = lean_unbox_usize(v_stop_2301_);
lean_dec(v_stop_2301_);
v_res_2305_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_versionRegion_spec__0(v_as_2299_, v_i_boxed_2303_, v_stop_boxed_2304_, v_b_2302_);
lean_dec(v_b_2302_);
lean_dec_ref(v_as_2299_);
return v_res_2305_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_versionRegion_spec__1___redArg(lean_object* v_upperBound_2314_, lean_object* v_alts_2315_, lean_object* v_key_2316_, lean_object* v_total_2317_, lean_object* v_typeName_2318_, lean_object* v_resultType_2319_, lean_object* v_discr_2320_, lean_object* v_code_2321_, lean_object* v_a_2322_, lean_object* v_b_2323_, lean_object* v___y_2324_, lean_object* v___y_2325_, lean_object* v___y_2326_, lean_object* v___y_2327_, lean_object* v___y_2328_){
_start:
{
uint8_t v___x_2394_; 
v___x_2394_ = lean_is_scalar(v_upperBound_2314_);
if (v___x_2394_ == 0)
{
goto v___jp_2330_;
}
else
{
uint8_t v___x_2395_; 
v___x_2395_ = lean_is_scalar(v_total_2317_);
if (v___x_2395_ == 0)
{
goto v___jp_2330_;
}
else
{
uint8_t v___x_2396_; 
v___x_2396_ = lean_is_scalar(v_a_2322_);
if (v___x_2396_ == 0)
{
goto v___jp_2330_;
}
else
{
size_t v___x_2397_; size_t v___x_2398_; size_t v___x_2399_; lean_object* v___x_2400_; 
v___x_2397_ = lean_usize_of_nat(v_upperBound_2314_);
v___x_2398_ = lean_usize_of_nat(v_total_2317_);
v___x_2399_ = lean_usize_of_nat(v_a_2322_);
lean_dec(v_a_2322_);
v___x_2400_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_versionRegion_spec__1___redArg___usize(v___x_2397_, v_alts_2315_, v_key_2316_, v___x_2398_, v_typeName_2318_, v_resultType_2319_, v_discr_2320_, v_code_2321_, v___x_2399_, v_b_2323_, v___y_2324_, v___y_2325_, v___y_2326_, v___y_2327_, v___y_2328_);
return v___x_2400_;
}
}
}
v___jp_2330_:
{
uint8_t v___x_2331_; 
v___x_2331_ = lean_nat_dec_lt(v_a_2322_, v_upperBound_2314_);
if (v___x_2331_ == 0)
{
lean_object* v___x_2332_; 
lean_dec(v_a_2322_);
lean_dec_ref(v_code_2321_);
lean_dec(v_discr_2320_);
lean_dec_ref(v_resultType_2319_);
lean_dec(v_typeName_2318_);
lean_dec_ref(v_key_2316_);
lean_dec_ref(v_alts_2315_);
v___x_2332_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2332_, 0, v_b_2323_);
return v___x_2332_;
}
else
{
lean_object* v___x_2333_; lean_object* v___y_2335_; lean_object* v___x_2340_; lean_object* v___x_2341_; lean_object* v___y_2343_; 
lean_dec_ref(v_b_2323_);
v___x_2333_ = lean_box(0);
v___x_2340_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_versionRegion_spec__1___redArg___usize___closed__0));
v___x_2341_ = lean_array_fget_borrowed(v_alts_2315_, v_a_2322_);
switch(lean_obj_tag(v___x_2341_))
{
case 0:
{
lean_object* v_code_2391_; 
v_code_2391_ = lean_ctor_get(v___x_2341_, 2);
lean_inc_ref(v_code_2391_);
v___y_2343_ = v_code_2391_;
goto v___jp_2342_;
}
case 1:
{
lean_object* v_code_2392_; 
v_code_2392_ = lean_ctor_get(v___x_2341_, 1);
lean_inc_ref(v_code_2392_);
v___y_2343_ = v_code_2392_;
goto v___jp_2342_;
}
default: 
{
lean_object* v_code_2393_; 
v_code_2393_ = lean_ctor_get(v___x_2341_, 0);
lean_inc_ref(v_code_2393_);
v___y_2343_ = v_code_2393_;
goto v___jp_2342_;
}
}
v___jp_2334_:
{
lean_object* v___x_2336_; lean_object* v___x_2337_; lean_object* v___x_2338_; lean_object* v___x_2339_; 
v___x_2336_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2336_, 0, v___y_2335_);
v___x_2337_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2337_, 0, v___x_2336_);
v___x_2338_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2338_, 0, v___x_2337_);
lean_ctor_set(v___x_2338_, 1, v___x_2333_);
v___x_2339_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2339_, 0, v___x_2338_);
return v___x_2339_;
}
v___jp_2342_:
{
lean_object* v___x_2344_; 
lean_inc_ref(v___y_2343_);
v___x_2344_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_count(v_key_2316_, v___y_2343_, v___y_2324_, v___y_2325_, v___y_2326_, v___y_2327_, v___y_2328_);
if (lean_obj_tag(v___x_2344_) == 0)
{
lean_object* v_a_2345_; uint8_t v___x_2346_; 
v_a_2345_ = lean_ctor_get(v___x_2344_, 0);
lean_inc(v_a_2345_);
lean_dec_ref_known(v___x_2344_, 1);
v___x_2346_ = lean_nat_dec_eq(v_a_2345_, v_total_2317_);
lean_dec(v_a_2345_);
if (v___x_2346_ == 0)
{
lean_object* v___x_2347_; lean_object* v___x_2348_; 
lean_dec_ref(v___y_2343_);
v___x_2347_ = lean_unsigned_to_nat(1u);
v___x_2348_ = lean_nat_add(v_a_2322_, v___x_2347_);
lean_dec(v_a_2322_);
v_a_2322_ = v___x_2348_;
v_b_2323_ = v___x_2340_;
goto _start;
}
else
{
uint8_t v___x_2350_; lean_object* v___x_2351_; 
v___x_2350_ = 0;
v___x_2351_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_versionRegion(v_key_2316_, v_total_2317_, v___x_2350_, v___y_2343_, v___y_2324_, v___y_2325_, v___y_2326_, v___y_2327_, v___y_2328_);
if (lean_obj_tag(v___x_2351_) == 0)
{
lean_object* v_a_2352_; lean_object* v___x_2354_; uint8_t v_isShared_2355_; uint8_t v_isSharedCheck_2374_; 
v_a_2352_ = lean_ctor_get(v___x_2351_, 0);
v_isSharedCheck_2374_ = !lean_is_exclusive(v___x_2351_);
if (v_isSharedCheck_2374_ == 0)
{
v___x_2354_ = v___x_2351_;
v_isShared_2355_ = v_isSharedCheck_2374_;
goto v_resetjp_2353_;
}
else
{
lean_inc(v_a_2352_);
lean_dec(v___x_2351_);
v___x_2354_ = lean_box(0);
v_isShared_2355_ = v_isSharedCheck_2374_;
goto v_resetjp_2353_;
}
v_resetjp_2353_:
{
if (lean_obj_tag(v_a_2352_) == 1)
{
lean_object* v_val_2356_; lean_object* v___x_2358_; uint8_t v_isShared_2359_; uint8_t v_isSharedCheck_2369_; 
lean_del_object(v___x_2354_);
v_val_2356_ = lean_ctor_get(v_a_2352_, 0);
v_isSharedCheck_2369_ = !lean_is_exclusive(v_a_2352_);
if (v_isSharedCheck_2369_ == 0)
{
v___x_2358_ = v_a_2352_;
v_isShared_2359_ = v_isSharedCheck_2369_;
goto v_resetjp_2357_;
}
else
{
lean_inc(v_val_2356_);
lean_dec(v_a_2352_);
v___x_2358_ = lean_box(0);
v_isShared_2359_ = v_isSharedCheck_2369_;
goto v_resetjp_2357_;
}
v_resetjp_2357_:
{
lean_object* v___x_2360_; lean_object* v___x_2361_; size_t v___x_2362_; size_t v___x_2363_; uint8_t v___x_2364_; 
lean_inc(v___x_2341_);
v___x_2360_ = l___private_Lean_Compiler_LCNF_Basic_0__Lean_Compiler_LCNF_updateAltCodeImp___redArg(v___x_2341_, v_val_2356_);
lean_inc_ref(v_alts_2315_);
v___x_2361_ = lean_array_fset(v_alts_2315_, v_a_2322_, v___x_2360_);
lean_dec(v_a_2322_);
v___x_2362_ = lean_ptr_addr(v_alts_2315_);
lean_dec_ref(v_alts_2315_);
v___x_2363_ = lean_ptr_addr(v___x_2361_);
v___x_2364_ = lean_usize_dec_eq(v___x_2362_, v___x_2363_);
if (v___x_2364_ == 0)
{
lean_object* v___x_2365_; lean_object* v___x_2367_; 
lean_dec_ref(v_code_2321_);
v___x_2365_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_2365_, 0, v_typeName_2318_);
lean_ctor_set(v___x_2365_, 1, v_resultType_2319_);
lean_ctor_set(v___x_2365_, 2, v_discr_2320_);
lean_ctor_set(v___x_2365_, 3, v___x_2361_);
if (v_isShared_2359_ == 0)
{
lean_ctor_set_tag(v___x_2358_, 4);
lean_ctor_set(v___x_2358_, 0, v___x_2365_);
v___x_2367_ = v___x_2358_;
goto v_reusejp_2366_;
}
else
{
lean_object* v_reuseFailAlloc_2368_; 
v_reuseFailAlloc_2368_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2368_, 0, v___x_2365_);
v___x_2367_ = v_reuseFailAlloc_2368_;
goto v_reusejp_2366_;
}
v_reusejp_2366_:
{
v___y_2335_ = v___x_2367_;
goto v___jp_2334_;
}
}
else
{
lean_dec_ref(v___x_2361_);
lean_del_object(v___x_2358_);
lean_dec(v_discr_2320_);
lean_dec_ref(v_resultType_2319_);
lean_dec(v_typeName_2318_);
v___y_2335_ = v_code_2321_;
goto v___jp_2334_;
}
}
}
else
{
lean_object* v___x_2370_; lean_object* v___x_2372_; 
lean_dec(v_a_2352_);
lean_dec(v_a_2322_);
lean_dec_ref(v_code_2321_);
lean_dec(v_discr_2320_);
lean_dec_ref(v_resultType_2319_);
lean_dec(v_typeName_2318_);
lean_dec_ref(v_alts_2315_);
v___x_2370_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_versionRegion_spec__1___redArg___usize___closed__2));
if (v_isShared_2355_ == 0)
{
lean_ctor_set(v___x_2354_, 0, v___x_2370_);
v___x_2372_ = v___x_2354_;
goto v_reusejp_2371_;
}
else
{
lean_object* v_reuseFailAlloc_2373_; 
v_reuseFailAlloc_2373_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2373_, 0, v___x_2370_);
v___x_2372_ = v_reuseFailAlloc_2373_;
goto v_reusejp_2371_;
}
v_reusejp_2371_:
{
return v___x_2372_;
}
}
}
}
else
{
lean_object* v_a_2375_; lean_object* v___x_2377_; uint8_t v_isShared_2378_; uint8_t v_isSharedCheck_2382_; 
lean_dec(v_a_2322_);
lean_dec_ref(v_code_2321_);
lean_dec(v_discr_2320_);
lean_dec_ref(v_resultType_2319_);
lean_dec(v_typeName_2318_);
lean_dec_ref(v_alts_2315_);
v_a_2375_ = lean_ctor_get(v___x_2351_, 0);
v_isSharedCheck_2382_ = !lean_is_exclusive(v___x_2351_);
if (v_isSharedCheck_2382_ == 0)
{
v___x_2377_ = v___x_2351_;
v_isShared_2378_ = v_isSharedCheck_2382_;
goto v_resetjp_2376_;
}
else
{
lean_inc(v_a_2375_);
lean_dec(v___x_2351_);
v___x_2377_ = lean_box(0);
v_isShared_2378_ = v_isSharedCheck_2382_;
goto v_resetjp_2376_;
}
v_resetjp_2376_:
{
lean_object* v___x_2380_; 
if (v_isShared_2378_ == 0)
{
v___x_2380_ = v___x_2377_;
goto v_reusejp_2379_;
}
else
{
lean_object* v_reuseFailAlloc_2381_; 
v_reuseFailAlloc_2381_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2381_, 0, v_a_2375_);
v___x_2380_ = v_reuseFailAlloc_2381_;
goto v_reusejp_2379_;
}
v_reusejp_2379_:
{
return v___x_2380_;
}
}
}
}
}
else
{
lean_object* v_a_2383_; lean_object* v___x_2385_; uint8_t v_isShared_2386_; uint8_t v_isSharedCheck_2390_; 
lean_dec_ref(v___y_2343_);
lean_dec(v_a_2322_);
lean_dec_ref(v_code_2321_);
lean_dec(v_discr_2320_);
lean_dec_ref(v_resultType_2319_);
lean_dec(v_typeName_2318_);
lean_dec_ref(v_key_2316_);
lean_dec_ref(v_alts_2315_);
v_a_2383_ = lean_ctor_get(v___x_2344_, 0);
v_isSharedCheck_2390_ = !lean_is_exclusive(v___x_2344_);
if (v_isSharedCheck_2390_ == 0)
{
v___x_2385_ = v___x_2344_;
v_isShared_2386_ = v_isSharedCheck_2390_;
goto v_resetjp_2384_;
}
else
{
lean_inc(v_a_2383_);
lean_dec(v___x_2344_);
v___x_2385_ = lean_box(0);
v_isShared_2386_ = v_isSharedCheck_2390_;
goto v_resetjp_2384_;
}
v_resetjp_2384_:
{
lean_object* v___x_2388_; 
if (v_isShared_2386_ == 0)
{
v___x_2388_ = v___x_2385_;
goto v_reusejp_2387_;
}
else
{
lean_object* v_reuseFailAlloc_2389_; 
v_reuseFailAlloc_2389_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2389_, 0, v_a_2383_);
v___x_2388_ = v_reuseFailAlloc_2389_;
goto v_reusejp_2387_;
}
v_reusejp_2387_:
{
return v___x_2388_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_versionRegion(lean_object* v_key_2401_, lean_object* v_total_2402_, uint8_t v_atTop_2403_, lean_object* v_code_2404_, lean_object* v_a_2405_, lean_object* v_a_2406_, lean_object* v_a_2407_, lean_object* v_a_2408_, lean_object* v_a_2409_){
_start:
{
uint8_t v___x_2411_; lean_object* v___x_2412_; uint8_t v___x_2413_; 
v___x_2411_ = 0;
v___x_2412_ = lean_unsigned_to_nat(256u);
v___x_2413_ = l_Lean_Compiler_LCNF_Code_sizeLe(v___x_2411_, v_code_2404_, v___x_2412_);
switch(lean_obj_tag(v_code_2404_))
{
case 0:
{
lean_object* v_decl_2414_; lean_object* v_k_2415_; lean_object* v___y_2417_; lean_object* v___x_2420_; lean_object* v_fvarId_2421_; lean_object* v_value_2422_; lean_object* v___x_2423_; 
v_decl_2414_ = lean_ctor_get(v_code_2404_, 0);
v_k_2415_ = lean_ctor_get(v_code_2404_, 1);
v___x_2420_ = lean_st_ref_get(v_a_2405_);
v_fvarId_2421_ = lean_ctor_get(v_decl_2414_, 0);
v_value_2422_ = lean_ctor_get(v_decl_2414_, 3);
lean_inc(v_value_2422_);
v___x_2423_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f___redArg(v_value_2422_, v_a_2407_);
if (lean_obj_tag(v___x_2423_) == 0)
{
lean_object* v_a_2424_; lean_object* v___x_2426_; uint8_t v_isShared_2427_; uint8_t v_isSharedCheck_2503_; 
v_a_2424_ = lean_ctor_get(v___x_2423_, 0);
v_isSharedCheck_2503_ = !lean_is_exclusive(v___x_2423_);
if (v_isSharedCheck_2503_ == 0)
{
v___x_2426_ = v___x_2423_;
v_isShared_2427_ = v_isSharedCheck_2503_;
goto v_resetjp_2425_;
}
else
{
lean_inc(v_a_2424_);
lean_dec(v___x_2423_);
v___x_2426_ = lean_box(0);
v_isShared_2427_ = v_isSharedCheck_2503_;
goto v_resetjp_2425_;
}
v_resetjp_2425_:
{
lean_object* v_frozen_2428_; uint8_t v___x_2453_; 
v_frozen_2428_ = lean_ctor_get(v___x_2420_, 0);
lean_inc_ref(v_frozen_2428_);
lean_dec(v___x_2420_);
v___x_2453_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__0___redArg(v_frozen_2428_, v_fvarId_2421_);
lean_dec_ref(v_frozen_2428_);
if (v___x_2453_ == 0)
{
if (lean_obj_tag(v_a_2424_) == 0)
{
lean_del_object(v___x_2426_);
goto v___jp_2429_;
}
else
{
lean_object* v_val_2454_; lean_object* v___x_2456_; uint8_t v_isShared_2457_; uint8_t v_isSharedCheck_2502_; 
v_val_2454_ = lean_ctor_get(v_a_2424_, 0);
v_isSharedCheck_2502_ = !lean_is_exclusive(v_a_2424_);
if (v_isSharedCheck_2502_ == 0)
{
v___x_2456_ = v_a_2424_;
v_isShared_2457_ = v_isSharedCheck_2502_;
goto v_resetjp_2455_;
}
else
{
lean_inc(v_val_2454_);
lean_dec(v_a_2424_);
v___x_2456_ = lean_box(0);
v_isShared_2457_ = v_isSharedCheck_2502_;
goto v_resetjp_2455_;
}
v_resetjp_2455_:
{
lean_object* v_fst_2458_; uint8_t v___x_2459_; 
v_fst_2458_ = lean_ctor_get(v_val_2454_, 0);
lean_inc(v_fst_2458_);
lean_dec(v_val_2454_);
v___x_2459_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_instBEqKey_beq(v_fst_2458_, v_key_2401_);
lean_dec(v_fst_2458_);
if (v___x_2459_ == 0)
{
lean_del_object(v___x_2456_);
lean_del_object(v___x_2426_);
goto v___jp_2429_;
}
else
{
if (v___x_2413_ == 0)
{
lean_object* v___x_2460_; lean_object* v___x_2462_; 
lean_del_object(v___x_2456_);
lean_dec_ref_known(v_code_2404_, 2);
lean_dec_ref(v_key_2401_);
v___x_2460_ = lean_box(0);
if (v_isShared_2427_ == 0)
{
lean_ctor_set(v___x_2426_, 0, v___x_2460_);
v___x_2462_ = v___x_2426_;
goto v_reusejp_2461_;
}
else
{
lean_object* v_reuseFailAlloc_2463_; 
v_reuseFailAlloc_2463_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2463_, 0, v___x_2460_);
v___x_2462_ = v_reuseFailAlloc_2463_;
goto v_reusejp_2461_;
}
v_reusejp_2461_:
{
return v___x_2462_;
}
}
else
{
lean_object* v___x_2464_; 
lean_del_object(v___x_2426_);
lean_inc_ref(v_code_2404_);
v___x_2464_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_offsetsOf(v_key_2401_, v_code_2404_, v_a_2405_, v_a_2406_, v_a_2407_, v_a_2408_, v_a_2409_);
if (lean_obj_tag(v___x_2464_) == 0)
{
lean_object* v_a_2465_; lean_object* v___y_2467_; lean_object* v___x_2488_; lean_object* v___x_2489_; uint8_t v___x_2490_; 
v_a_2465_ = lean_ctor_get(v___x_2464_, 0);
lean_inc(v_a_2465_);
lean_dec_ref_known(v___x_2464_, 1);
v___x_2488_ = lean_unsigned_to_nat(0u);
v___x_2489_ = lean_array_get_size(v_a_2465_);
v___x_2490_ = lean_nat_dec_lt(v___x_2488_, v___x_2489_);
if (v___x_2490_ == 0)
{
lean_dec(v_a_2465_);
v___y_2467_ = v___x_2488_;
goto v___jp_2466_;
}
else
{
size_t v___x_2491_; size_t v___x_2492_; lean_object* v___x_2493_; 
v___x_2491_ = ((size_t)0ULL);
v___x_2492_ = lean_usize_of_nat(v___x_2489_);
v___x_2493_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_versionRegion_spec__0(v_a_2465_, v___x_2491_, v___x_2492_, v___x_2488_);
lean_dec(v_a_2465_);
v___y_2467_ = v___x_2493_;
goto v___jp_2466_;
}
v___jp_2466_:
{
lean_object* v___x_2468_; 
v___x_2468_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version(v_key_2401_, v___y_2467_, v_atTop_2403_, v_code_2404_, v_a_2405_, v_a_2406_, v_a_2407_, v_a_2408_, v_a_2409_);
if (lean_obj_tag(v___x_2468_) == 0)
{
lean_object* v_a_2469_; lean_object* v___x_2471_; uint8_t v_isShared_2472_; uint8_t v_isSharedCheck_2479_; 
v_a_2469_ = lean_ctor_get(v___x_2468_, 0);
v_isSharedCheck_2479_ = !lean_is_exclusive(v___x_2468_);
if (v_isSharedCheck_2479_ == 0)
{
v___x_2471_ = v___x_2468_;
v_isShared_2472_ = v_isSharedCheck_2479_;
goto v_resetjp_2470_;
}
else
{
lean_inc(v_a_2469_);
lean_dec(v___x_2468_);
v___x_2471_ = lean_box(0);
v_isShared_2472_ = v_isSharedCheck_2479_;
goto v_resetjp_2470_;
}
v_resetjp_2470_:
{
lean_object* v___x_2474_; 
if (v_isShared_2457_ == 0)
{
lean_ctor_set(v___x_2456_, 0, v_a_2469_);
v___x_2474_ = v___x_2456_;
goto v_reusejp_2473_;
}
else
{
lean_object* v_reuseFailAlloc_2478_; 
v_reuseFailAlloc_2478_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2478_, 0, v_a_2469_);
v___x_2474_ = v_reuseFailAlloc_2478_;
goto v_reusejp_2473_;
}
v_reusejp_2473_:
{
lean_object* v___x_2476_; 
if (v_isShared_2472_ == 0)
{
lean_ctor_set(v___x_2471_, 0, v___x_2474_);
v___x_2476_ = v___x_2471_;
goto v_reusejp_2475_;
}
else
{
lean_object* v_reuseFailAlloc_2477_; 
v_reuseFailAlloc_2477_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2477_, 0, v___x_2474_);
v___x_2476_ = v_reuseFailAlloc_2477_;
goto v_reusejp_2475_;
}
v_reusejp_2475_:
{
return v___x_2476_;
}
}
}
}
else
{
lean_object* v_a_2480_; lean_object* v___x_2482_; uint8_t v_isShared_2483_; uint8_t v_isSharedCheck_2487_; 
lean_del_object(v___x_2456_);
v_a_2480_ = lean_ctor_get(v___x_2468_, 0);
v_isSharedCheck_2487_ = !lean_is_exclusive(v___x_2468_);
if (v_isSharedCheck_2487_ == 0)
{
v___x_2482_ = v___x_2468_;
v_isShared_2483_ = v_isSharedCheck_2487_;
goto v_resetjp_2481_;
}
else
{
lean_inc(v_a_2480_);
lean_dec(v___x_2468_);
v___x_2482_ = lean_box(0);
v_isShared_2483_ = v_isSharedCheck_2487_;
goto v_resetjp_2481_;
}
v_resetjp_2481_:
{
lean_object* v___x_2485_; 
if (v_isShared_2483_ == 0)
{
v___x_2485_ = v___x_2482_;
goto v_reusejp_2484_;
}
else
{
lean_object* v_reuseFailAlloc_2486_; 
v_reuseFailAlloc_2486_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2486_, 0, v_a_2480_);
v___x_2485_ = v_reuseFailAlloc_2486_;
goto v_reusejp_2484_;
}
v_reusejp_2484_:
{
return v___x_2485_;
}
}
}
}
}
else
{
lean_object* v_a_2494_; lean_object* v___x_2496_; uint8_t v_isShared_2497_; uint8_t v_isSharedCheck_2501_; 
lean_del_object(v___x_2456_);
lean_dec_ref_known(v_code_2404_, 2);
lean_dec_ref(v_key_2401_);
v_a_2494_ = lean_ctor_get(v___x_2464_, 0);
v_isSharedCheck_2501_ = !lean_is_exclusive(v___x_2464_);
if (v_isSharedCheck_2501_ == 0)
{
v___x_2496_ = v___x_2464_;
v_isShared_2497_ = v_isSharedCheck_2501_;
goto v_resetjp_2495_;
}
else
{
lean_inc(v_a_2494_);
lean_dec(v___x_2464_);
v___x_2496_ = lean_box(0);
v_isShared_2497_ = v_isSharedCheck_2501_;
goto v_resetjp_2495_;
}
v_resetjp_2495_:
{
lean_object* v___x_2499_; 
if (v_isShared_2497_ == 0)
{
v___x_2499_ = v___x_2496_;
goto v_reusejp_2498_;
}
else
{
lean_object* v_reuseFailAlloc_2500_; 
v_reuseFailAlloc_2500_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2500_, 0, v_a_2494_);
v___x_2499_ = v_reuseFailAlloc_2500_;
goto v_reusejp_2498_;
}
v_reusejp_2498_:
{
return v___x_2499_;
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
lean_del_object(v___x_2426_);
lean_dec(v_a_2424_);
goto v___jp_2429_;
}
v___jp_2429_:
{
lean_object* v___x_2430_; 
lean_inc_ref(v_k_2415_);
v___x_2430_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_versionRegion(v_key_2401_, v_total_2402_, v_atTop_2403_, v_k_2415_, v_a_2405_, v_a_2406_, v_a_2407_, v_a_2408_, v_a_2409_);
if (lean_obj_tag(v___x_2430_) == 0)
{
lean_object* v_a_2431_; lean_object* v___x_2433_; uint8_t v_isShared_2434_; uint8_t v_isSharedCheck_2452_; 
v_a_2431_ = lean_ctor_get(v___x_2430_, 0);
v_isSharedCheck_2452_ = !lean_is_exclusive(v___x_2430_);
if (v_isSharedCheck_2452_ == 0)
{
v___x_2433_ = v___x_2430_;
v_isShared_2434_ = v_isSharedCheck_2452_;
goto v_resetjp_2432_;
}
else
{
lean_inc(v_a_2431_);
lean_dec(v___x_2430_);
v___x_2433_ = lean_box(0);
v_isShared_2434_ = v_isSharedCheck_2452_;
goto v_resetjp_2432_;
}
v_resetjp_2432_:
{
if (lean_obj_tag(v_a_2431_) == 1)
{
lean_object* v_val_2435_; size_t v___x_2436_; size_t v___x_2437_; uint8_t v___x_2438_; 
lean_del_object(v___x_2433_);
v_val_2435_ = lean_ctor_get(v_a_2431_, 0);
lean_inc(v_val_2435_);
lean_dec_ref_known(v_a_2431_, 1);
v___x_2436_ = lean_ptr_addr(v_k_2415_);
v___x_2437_ = lean_ptr_addr(v_val_2435_);
v___x_2438_ = lean_usize_dec_eq(v___x_2436_, v___x_2437_);
if (v___x_2438_ == 0)
{
lean_object* v___x_2440_; uint8_t v_isShared_2441_; uint8_t v_isSharedCheck_2445_; 
lean_inc_ref(v_decl_2414_);
v_isSharedCheck_2445_ = !lean_is_exclusive(v_code_2404_);
if (v_isSharedCheck_2445_ == 0)
{
lean_object* v_unused_2446_; lean_object* v_unused_2447_; 
v_unused_2446_ = lean_ctor_get(v_code_2404_, 1);
lean_dec(v_unused_2446_);
v_unused_2447_ = lean_ctor_get(v_code_2404_, 0);
lean_dec(v_unused_2447_);
v___x_2440_ = v_code_2404_;
v_isShared_2441_ = v_isSharedCheck_2445_;
goto v_resetjp_2439_;
}
else
{
lean_dec(v_code_2404_);
v___x_2440_ = lean_box(0);
v_isShared_2441_ = v_isSharedCheck_2445_;
goto v_resetjp_2439_;
}
v_resetjp_2439_:
{
lean_object* v___x_2443_; 
if (v_isShared_2441_ == 0)
{
lean_ctor_set(v___x_2440_, 1, v_val_2435_);
v___x_2443_ = v___x_2440_;
goto v_reusejp_2442_;
}
else
{
lean_object* v_reuseFailAlloc_2444_; 
v_reuseFailAlloc_2444_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2444_, 0, v_decl_2414_);
lean_ctor_set(v_reuseFailAlloc_2444_, 1, v_val_2435_);
v___x_2443_ = v_reuseFailAlloc_2444_;
goto v_reusejp_2442_;
}
v_reusejp_2442_:
{
v___y_2417_ = v___x_2443_;
goto v___jp_2416_;
}
}
}
else
{
lean_dec(v_val_2435_);
v___y_2417_ = v_code_2404_;
goto v___jp_2416_;
}
}
else
{
lean_object* v___x_2448_; lean_object* v___x_2450_; 
lean_dec(v_a_2431_);
lean_dec_ref_known(v_code_2404_, 2);
v___x_2448_ = lean_box(0);
if (v_isShared_2434_ == 0)
{
lean_ctor_set(v___x_2433_, 0, v___x_2448_);
v___x_2450_ = v___x_2433_;
goto v_reusejp_2449_;
}
else
{
lean_object* v_reuseFailAlloc_2451_; 
v_reuseFailAlloc_2451_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2451_, 0, v___x_2448_);
v___x_2450_ = v_reuseFailAlloc_2451_;
goto v_reusejp_2449_;
}
v_reusejp_2449_:
{
return v___x_2450_;
}
}
}
}
else
{
lean_dec_ref_known(v_code_2404_, 2);
return v___x_2430_;
}
}
}
}
else
{
lean_object* v_a_2504_; lean_object* v___x_2506_; uint8_t v_isShared_2507_; uint8_t v_isSharedCheck_2511_; 
lean_dec(v___x_2420_);
lean_dec_ref_known(v_code_2404_, 2);
lean_dec_ref(v_key_2401_);
v_a_2504_ = lean_ctor_get(v___x_2423_, 0);
v_isSharedCheck_2511_ = !lean_is_exclusive(v___x_2423_);
if (v_isSharedCheck_2511_ == 0)
{
v___x_2506_ = v___x_2423_;
v_isShared_2507_ = v_isSharedCheck_2511_;
goto v_resetjp_2505_;
}
else
{
lean_inc(v_a_2504_);
lean_dec(v___x_2423_);
v___x_2506_ = lean_box(0);
v_isShared_2507_ = v_isSharedCheck_2511_;
goto v_resetjp_2505_;
}
v_resetjp_2505_:
{
lean_object* v___x_2509_; 
if (v_isShared_2507_ == 0)
{
v___x_2509_ = v___x_2506_;
goto v_reusejp_2508_;
}
else
{
lean_object* v_reuseFailAlloc_2510_; 
v_reuseFailAlloc_2510_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2510_, 0, v_a_2504_);
v___x_2509_ = v_reuseFailAlloc_2510_;
goto v_reusejp_2508_;
}
v_reusejp_2508_:
{
return v___x_2509_;
}
}
}
v___jp_2416_:
{
lean_object* v___x_2418_; lean_object* v___x_2419_; 
v___x_2418_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2418_, 0, v___y_2417_);
v___x_2419_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2419_, 0, v___x_2418_);
return v___x_2419_;
}
}
case 1:
{
lean_object* v_decl_2512_; lean_object* v_k_2513_; lean_object* v_params_2514_; lean_object* v_type_2515_; lean_object* v_value_2516_; lean_object* v___x_2517_; 
v_decl_2512_ = lean_ctor_get(v_code_2404_, 0);
v_k_2513_ = lean_ctor_get(v_code_2404_, 1);
v_params_2514_ = lean_ctor_get(v_decl_2512_, 2);
v_type_2515_ = lean_ctor_get(v_decl_2512_, 3);
v_value_2516_ = lean_ctor_get(v_decl_2512_, 4);
lean_inc_ref(v_value_2516_);
v___x_2517_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_count(v_key_2401_, v_value_2516_, v_a_2405_, v_a_2406_, v_a_2407_, v_a_2408_, v_a_2409_);
if (lean_obj_tag(v___x_2517_) == 0)
{
lean_object* v_a_2518_; uint8_t v___x_2519_; 
v_a_2518_ = lean_ctor_get(v___x_2517_, 0);
lean_inc(v_a_2518_);
lean_dec_ref_known(v___x_2517_, 1);
v___x_2519_ = lean_nat_dec_eq(v_a_2518_, v_total_2402_);
lean_dec(v_a_2518_);
if (v___x_2519_ == 0)
{
lean_object* v___x_2520_; 
lean_inc_ref(v_k_2513_);
v___x_2520_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_count(v_key_2401_, v_k_2513_, v_a_2405_, v_a_2406_, v_a_2407_, v_a_2408_, v_a_2409_);
if (lean_obj_tag(v___x_2520_) == 0)
{
lean_object* v_a_2521_; lean_object* v___x_2523_; uint8_t v_isShared_2524_; uint8_t v_isSharedCheck_2613_; 
v_a_2521_ = lean_ctor_get(v___x_2520_, 0);
v_isSharedCheck_2613_ = !lean_is_exclusive(v___x_2520_);
if (v_isSharedCheck_2613_ == 0)
{
v___x_2523_ = v___x_2520_;
v_isShared_2524_ = v_isSharedCheck_2613_;
goto v_resetjp_2522_;
}
else
{
lean_inc(v_a_2521_);
lean_dec(v___x_2520_);
v___x_2523_ = lean_box(0);
v_isShared_2524_ = v_isSharedCheck_2613_;
goto v_resetjp_2522_;
}
v_resetjp_2522_:
{
uint8_t v___x_2525_; 
v___x_2525_ = lean_nat_dec_eq(v_a_2521_, v_total_2402_);
lean_dec(v_a_2521_);
if (v___x_2525_ == 0)
{
if (v___x_2413_ == 0)
{
lean_object* v___x_2526_; lean_object* v___x_2528_; 
lean_dec_ref_known(v_code_2404_, 2);
lean_dec_ref(v_key_2401_);
v___x_2526_ = lean_box(0);
if (v_isShared_2524_ == 0)
{
lean_ctor_set(v___x_2523_, 0, v___x_2526_);
v___x_2528_ = v___x_2523_;
goto v_reusejp_2527_;
}
else
{
lean_object* v_reuseFailAlloc_2529_; 
v_reuseFailAlloc_2529_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2529_, 0, v___x_2526_);
v___x_2528_ = v_reuseFailAlloc_2529_;
goto v_reusejp_2527_;
}
v_reusejp_2527_:
{
return v___x_2528_;
}
}
else
{
lean_object* v___x_2530_; 
lean_del_object(v___x_2523_);
lean_inc_ref(v_code_2404_);
v___x_2530_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_offsetsOf(v_key_2401_, v_code_2404_, v_a_2405_, v_a_2406_, v_a_2407_, v_a_2408_, v_a_2409_);
if (lean_obj_tag(v___x_2530_) == 0)
{
lean_object* v_a_2531_; lean_object* v___y_2533_; lean_object* v___x_2552_; lean_object* v___x_2553_; uint8_t v___x_2554_; 
v_a_2531_ = lean_ctor_get(v___x_2530_, 0);
lean_inc(v_a_2531_);
lean_dec_ref_known(v___x_2530_, 1);
v___x_2552_ = lean_unsigned_to_nat(0u);
v___x_2553_ = lean_array_get_size(v_a_2531_);
v___x_2554_ = lean_nat_dec_lt(v___x_2552_, v___x_2553_);
if (v___x_2554_ == 0)
{
lean_dec(v_a_2531_);
v___y_2533_ = v___x_2552_;
goto v___jp_2532_;
}
else
{
size_t v___x_2555_; size_t v___x_2556_; lean_object* v___x_2557_; 
v___x_2555_ = ((size_t)0ULL);
v___x_2556_ = lean_usize_of_nat(v___x_2553_);
v___x_2557_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_versionRegion_spec__0(v_a_2531_, v___x_2555_, v___x_2556_, v___x_2552_);
lean_dec(v_a_2531_);
v___y_2533_ = v___x_2557_;
goto v___jp_2532_;
}
v___jp_2532_:
{
lean_object* v___x_2534_; 
v___x_2534_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version(v_key_2401_, v___y_2533_, v_atTop_2403_, v_code_2404_, v_a_2405_, v_a_2406_, v_a_2407_, v_a_2408_, v_a_2409_);
if (lean_obj_tag(v___x_2534_) == 0)
{
lean_object* v_a_2535_; lean_object* v___x_2537_; uint8_t v_isShared_2538_; uint8_t v_isSharedCheck_2543_; 
v_a_2535_ = lean_ctor_get(v___x_2534_, 0);
v_isSharedCheck_2543_ = !lean_is_exclusive(v___x_2534_);
if (v_isSharedCheck_2543_ == 0)
{
v___x_2537_ = v___x_2534_;
v_isShared_2538_ = v_isSharedCheck_2543_;
goto v_resetjp_2536_;
}
else
{
lean_inc(v_a_2535_);
lean_dec(v___x_2534_);
v___x_2537_ = lean_box(0);
v_isShared_2538_ = v_isSharedCheck_2543_;
goto v_resetjp_2536_;
}
v_resetjp_2536_:
{
lean_object* v___x_2539_; lean_object* v___x_2541_; 
v___x_2539_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2539_, 0, v_a_2535_);
if (v_isShared_2538_ == 0)
{
lean_ctor_set(v___x_2537_, 0, v___x_2539_);
v___x_2541_ = v___x_2537_;
goto v_reusejp_2540_;
}
else
{
lean_object* v_reuseFailAlloc_2542_; 
v_reuseFailAlloc_2542_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2542_, 0, v___x_2539_);
v___x_2541_ = v_reuseFailAlloc_2542_;
goto v_reusejp_2540_;
}
v_reusejp_2540_:
{
return v___x_2541_;
}
}
}
else
{
lean_object* v_a_2544_; lean_object* v___x_2546_; uint8_t v_isShared_2547_; uint8_t v_isSharedCheck_2551_; 
v_a_2544_ = lean_ctor_get(v___x_2534_, 0);
v_isSharedCheck_2551_ = !lean_is_exclusive(v___x_2534_);
if (v_isSharedCheck_2551_ == 0)
{
v___x_2546_ = v___x_2534_;
v_isShared_2547_ = v_isSharedCheck_2551_;
goto v_resetjp_2545_;
}
else
{
lean_inc(v_a_2544_);
lean_dec(v___x_2534_);
v___x_2546_ = lean_box(0);
v_isShared_2547_ = v_isSharedCheck_2551_;
goto v_resetjp_2545_;
}
v_resetjp_2545_:
{
lean_object* v___x_2549_; 
if (v_isShared_2547_ == 0)
{
v___x_2549_ = v___x_2546_;
goto v_reusejp_2548_;
}
else
{
lean_object* v_reuseFailAlloc_2550_; 
v_reuseFailAlloc_2550_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2550_, 0, v_a_2544_);
v___x_2549_ = v_reuseFailAlloc_2550_;
goto v_reusejp_2548_;
}
v_reusejp_2548_:
{
return v___x_2549_;
}
}
}
}
}
else
{
lean_object* v_a_2558_; lean_object* v___x_2560_; uint8_t v_isShared_2561_; uint8_t v_isSharedCheck_2565_; 
lean_dec_ref_known(v_code_2404_, 2);
lean_dec_ref(v_key_2401_);
v_a_2558_ = lean_ctor_get(v___x_2530_, 0);
v_isSharedCheck_2565_ = !lean_is_exclusive(v___x_2530_);
if (v_isSharedCheck_2565_ == 0)
{
v___x_2560_ = v___x_2530_;
v_isShared_2561_ = v_isSharedCheck_2565_;
goto v_resetjp_2559_;
}
else
{
lean_inc(v_a_2558_);
lean_dec(v___x_2530_);
v___x_2560_ = lean_box(0);
v_isShared_2561_ = v_isSharedCheck_2565_;
goto v_resetjp_2559_;
}
v_resetjp_2559_:
{
lean_object* v___x_2563_; 
if (v_isShared_2561_ == 0)
{
v___x_2563_ = v___x_2560_;
goto v_reusejp_2562_;
}
else
{
lean_object* v_reuseFailAlloc_2564_; 
v_reuseFailAlloc_2564_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2564_, 0, v_a_2558_);
v___x_2563_ = v_reuseFailAlloc_2564_;
goto v_reusejp_2562_;
}
v_reusejp_2562_:
{
return v___x_2563_;
}
}
}
}
}
else
{
lean_object* v___x_2566_; 
lean_del_object(v___x_2523_);
lean_inc_ref(v_k_2513_);
v___x_2566_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_versionRegion(v_key_2401_, v_total_2402_, v_atTop_2403_, v_k_2513_, v_a_2405_, v_a_2406_, v_a_2407_, v_a_2408_, v_a_2409_);
if (lean_obj_tag(v___x_2566_) == 0)
{
lean_object* v_a_2567_; lean_object* v___x_2569_; uint8_t v_isShared_2570_; uint8_t v_isSharedCheck_2612_; 
v_a_2567_ = lean_ctor_get(v___x_2566_, 0);
v_isSharedCheck_2612_ = !lean_is_exclusive(v___x_2566_);
if (v_isSharedCheck_2612_ == 0)
{
v___x_2569_ = v___x_2566_;
v_isShared_2570_ = v_isSharedCheck_2612_;
goto v_resetjp_2568_;
}
else
{
lean_inc(v_a_2567_);
lean_dec(v___x_2566_);
v___x_2569_ = lean_box(0);
v_isShared_2570_ = v_isSharedCheck_2612_;
goto v_resetjp_2568_;
}
v_resetjp_2568_:
{
if (lean_obj_tag(v_a_2567_) == 1)
{
lean_object* v_val_2571_; lean_object* v___x_2573_; uint8_t v_isShared_2574_; uint8_t v_isSharedCheck_2607_; 
v_val_2571_ = lean_ctor_get(v_a_2567_, 0);
v_isSharedCheck_2607_ = !lean_is_exclusive(v_a_2567_);
if (v_isSharedCheck_2607_ == 0)
{
v___x_2573_ = v_a_2567_;
v_isShared_2574_ = v_isSharedCheck_2607_;
goto v_resetjp_2572_;
}
else
{
lean_inc(v_val_2571_);
lean_dec(v_a_2567_);
v___x_2573_ = lean_box(0);
v_isShared_2574_ = v_isSharedCheck_2607_;
goto v_resetjp_2572_;
}
v_resetjp_2572_:
{
lean_object* v___y_2576_; size_t v___x_2583_; size_t v___x_2584_; uint8_t v___x_2585_; 
v___x_2583_ = lean_ptr_addr(v_k_2513_);
v___x_2584_ = lean_ptr_addr(v_val_2571_);
v___x_2585_ = lean_usize_dec_eq(v___x_2583_, v___x_2584_);
if (v___x_2585_ == 0)
{
lean_object* v___x_2587_; uint8_t v_isShared_2588_; uint8_t v_isSharedCheck_2592_; 
lean_inc_ref(v_decl_2512_);
v_isSharedCheck_2592_ = !lean_is_exclusive(v_code_2404_);
if (v_isSharedCheck_2592_ == 0)
{
lean_object* v_unused_2593_; lean_object* v_unused_2594_; 
v_unused_2593_ = lean_ctor_get(v_code_2404_, 1);
lean_dec(v_unused_2593_);
v_unused_2594_ = lean_ctor_get(v_code_2404_, 0);
lean_dec(v_unused_2594_);
v___x_2587_ = v_code_2404_;
v_isShared_2588_ = v_isSharedCheck_2592_;
goto v_resetjp_2586_;
}
else
{
lean_dec(v_code_2404_);
v___x_2587_ = lean_box(0);
v_isShared_2588_ = v_isSharedCheck_2592_;
goto v_resetjp_2586_;
}
v_resetjp_2586_:
{
lean_object* v___x_2590_; 
if (v_isShared_2588_ == 0)
{
lean_ctor_set(v___x_2587_, 1, v_val_2571_);
v___x_2590_ = v___x_2587_;
goto v_reusejp_2589_;
}
else
{
lean_object* v_reuseFailAlloc_2591_; 
v_reuseFailAlloc_2591_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2591_, 0, v_decl_2512_);
lean_ctor_set(v_reuseFailAlloc_2591_, 1, v_val_2571_);
v___x_2590_ = v_reuseFailAlloc_2591_;
goto v_reusejp_2589_;
}
v_reusejp_2589_:
{
v___y_2576_ = v___x_2590_;
goto v___jp_2575_;
}
}
}
else
{
size_t v___x_2595_; size_t v___x_2596_; uint8_t v___x_2597_; 
v___x_2595_ = lean_ptr_addr(v_decl_2512_);
v___x_2596_ = lean_ptr_addr(v_decl_2512_);
v___x_2597_ = lean_usize_dec_eq(v___x_2595_, v___x_2596_);
if (v___x_2597_ == 0)
{
lean_object* v___x_2599_; uint8_t v_isShared_2600_; uint8_t v_isSharedCheck_2604_; 
lean_inc_ref(v_decl_2512_);
v_isSharedCheck_2604_ = !lean_is_exclusive(v_code_2404_);
if (v_isSharedCheck_2604_ == 0)
{
lean_object* v_unused_2605_; lean_object* v_unused_2606_; 
v_unused_2605_ = lean_ctor_get(v_code_2404_, 1);
lean_dec(v_unused_2605_);
v_unused_2606_ = lean_ctor_get(v_code_2404_, 0);
lean_dec(v_unused_2606_);
v___x_2599_ = v_code_2404_;
v_isShared_2600_ = v_isSharedCheck_2604_;
goto v_resetjp_2598_;
}
else
{
lean_dec(v_code_2404_);
v___x_2599_ = lean_box(0);
v_isShared_2600_ = v_isSharedCheck_2604_;
goto v_resetjp_2598_;
}
v_resetjp_2598_:
{
lean_object* v___x_2602_; 
if (v_isShared_2600_ == 0)
{
lean_ctor_set(v___x_2599_, 1, v_val_2571_);
v___x_2602_ = v___x_2599_;
goto v_reusejp_2601_;
}
else
{
lean_object* v_reuseFailAlloc_2603_; 
v_reuseFailAlloc_2603_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2603_, 0, v_decl_2512_);
lean_ctor_set(v_reuseFailAlloc_2603_, 1, v_val_2571_);
v___x_2602_ = v_reuseFailAlloc_2603_;
goto v_reusejp_2601_;
}
v_reusejp_2601_:
{
v___y_2576_ = v___x_2602_;
goto v___jp_2575_;
}
}
}
else
{
lean_dec(v_val_2571_);
v___y_2576_ = v_code_2404_;
goto v___jp_2575_;
}
}
v___jp_2575_:
{
lean_object* v___x_2578_; 
if (v_isShared_2574_ == 0)
{
lean_ctor_set(v___x_2573_, 0, v___y_2576_);
v___x_2578_ = v___x_2573_;
goto v_reusejp_2577_;
}
else
{
lean_object* v_reuseFailAlloc_2582_; 
v_reuseFailAlloc_2582_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2582_, 0, v___y_2576_);
v___x_2578_ = v_reuseFailAlloc_2582_;
goto v_reusejp_2577_;
}
v_reusejp_2577_:
{
lean_object* v___x_2580_; 
if (v_isShared_2570_ == 0)
{
lean_ctor_set(v___x_2569_, 0, v___x_2578_);
v___x_2580_ = v___x_2569_;
goto v_reusejp_2579_;
}
else
{
lean_object* v_reuseFailAlloc_2581_; 
v_reuseFailAlloc_2581_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2581_, 0, v___x_2578_);
v___x_2580_ = v_reuseFailAlloc_2581_;
goto v_reusejp_2579_;
}
v_reusejp_2579_:
{
return v___x_2580_;
}
}
}
}
}
else
{
lean_object* v___x_2608_; lean_object* v___x_2610_; 
lean_dec(v_a_2567_);
lean_dec_ref_known(v_code_2404_, 2);
v___x_2608_ = lean_box(0);
if (v_isShared_2570_ == 0)
{
lean_ctor_set(v___x_2569_, 0, v___x_2608_);
v___x_2610_ = v___x_2569_;
goto v_reusejp_2609_;
}
else
{
lean_object* v_reuseFailAlloc_2611_; 
v_reuseFailAlloc_2611_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2611_, 0, v___x_2608_);
v___x_2610_ = v_reuseFailAlloc_2611_;
goto v_reusejp_2609_;
}
v_reusejp_2609_:
{
return v___x_2610_;
}
}
}
}
else
{
lean_dec_ref_known(v_code_2404_, 2);
return v___x_2566_;
}
}
}
}
else
{
lean_object* v_a_2614_; lean_object* v___x_2616_; uint8_t v_isShared_2617_; uint8_t v_isSharedCheck_2621_; 
lean_dec_ref_known(v_code_2404_, 2);
lean_dec_ref(v_key_2401_);
v_a_2614_ = lean_ctor_get(v___x_2520_, 0);
v_isSharedCheck_2621_ = !lean_is_exclusive(v___x_2520_);
if (v_isSharedCheck_2621_ == 0)
{
v___x_2616_ = v___x_2520_;
v_isShared_2617_ = v_isSharedCheck_2621_;
goto v_resetjp_2615_;
}
else
{
lean_inc(v_a_2614_);
lean_dec(v___x_2520_);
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
else
{
uint8_t v___x_2622_; lean_object* v___x_2623_; 
v___x_2622_ = 0;
lean_inc_ref(v_value_2516_);
v___x_2623_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_versionRegion(v_key_2401_, v_total_2402_, v___x_2622_, v_value_2516_, v_a_2405_, v_a_2406_, v_a_2407_, v_a_2408_, v_a_2409_);
if (lean_obj_tag(v___x_2623_) == 0)
{
lean_object* v_a_2624_; lean_object* v___x_2626_; uint8_t v_isShared_2627_; uint8_t v_isSharedCheck_2683_; 
v_a_2624_ = lean_ctor_get(v___x_2623_, 0);
v_isSharedCheck_2683_ = !lean_is_exclusive(v___x_2623_);
if (v_isSharedCheck_2683_ == 0)
{
v___x_2626_ = v___x_2623_;
v_isShared_2627_ = v_isSharedCheck_2683_;
goto v_resetjp_2625_;
}
else
{
lean_inc(v_a_2624_);
lean_dec(v___x_2623_);
v___x_2626_ = lean_box(0);
v_isShared_2627_ = v_isSharedCheck_2683_;
goto v_resetjp_2625_;
}
v_resetjp_2625_:
{
if (lean_obj_tag(v_a_2624_) == 1)
{
lean_object* v_val_2628_; lean_object* v___x_2630_; uint8_t v_isShared_2631_; uint8_t v_isSharedCheck_2678_; 
lean_del_object(v___x_2626_);
v_val_2628_ = lean_ctor_get(v_a_2624_, 0);
v_isSharedCheck_2678_ = !lean_is_exclusive(v_a_2624_);
if (v_isSharedCheck_2678_ == 0)
{
v___x_2630_ = v_a_2624_;
v_isShared_2631_ = v_isSharedCheck_2678_;
goto v_resetjp_2629_;
}
else
{
lean_inc(v_val_2628_);
lean_dec(v_a_2624_);
v___x_2630_ = lean_box(0);
v_isShared_2631_ = v_isSharedCheck_2678_;
goto v_resetjp_2629_;
}
v_resetjp_2629_:
{
lean_object* v___x_2632_; 
lean_inc_ref(v_params_2514_);
lean_inc_ref(v_type_2515_);
lean_inc_ref(v_decl_2512_);
v___x_2632_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateFunDeclImp___redArg(v___x_2411_, v_decl_2512_, v_type_2515_, v_params_2514_, v_val_2628_, v_a_2407_);
if (lean_obj_tag(v___x_2632_) == 0)
{
lean_object* v_a_2633_; lean_object* v___x_2635_; uint8_t v_isShared_2636_; uint8_t v_isSharedCheck_2669_; 
v_a_2633_ = lean_ctor_get(v___x_2632_, 0);
v_isSharedCheck_2669_ = !lean_is_exclusive(v___x_2632_);
if (v_isSharedCheck_2669_ == 0)
{
v___x_2635_ = v___x_2632_;
v_isShared_2636_ = v_isSharedCheck_2669_;
goto v_resetjp_2634_;
}
else
{
lean_inc(v_a_2633_);
lean_dec(v___x_2632_);
v___x_2635_ = lean_box(0);
v_isShared_2636_ = v_isSharedCheck_2669_;
goto v_resetjp_2634_;
}
v_resetjp_2634_:
{
lean_object* v___y_2638_; size_t v___x_2645_; size_t v___x_2646_; uint8_t v___x_2647_; 
v___x_2645_ = lean_ptr_addr(v_k_2513_);
v___x_2646_ = lean_ptr_addr(v_k_2513_);
v___x_2647_ = lean_usize_dec_eq(v___x_2645_, v___x_2646_);
if (v___x_2647_ == 0)
{
lean_object* v___x_2649_; uint8_t v_isShared_2650_; uint8_t v_isSharedCheck_2654_; 
lean_inc_ref(v_k_2513_);
v_isSharedCheck_2654_ = !lean_is_exclusive(v_code_2404_);
if (v_isSharedCheck_2654_ == 0)
{
lean_object* v_unused_2655_; lean_object* v_unused_2656_; 
v_unused_2655_ = lean_ctor_get(v_code_2404_, 1);
lean_dec(v_unused_2655_);
v_unused_2656_ = lean_ctor_get(v_code_2404_, 0);
lean_dec(v_unused_2656_);
v___x_2649_ = v_code_2404_;
v_isShared_2650_ = v_isSharedCheck_2654_;
goto v_resetjp_2648_;
}
else
{
lean_dec(v_code_2404_);
v___x_2649_ = lean_box(0);
v_isShared_2650_ = v_isSharedCheck_2654_;
goto v_resetjp_2648_;
}
v_resetjp_2648_:
{
lean_object* v___x_2652_; 
if (v_isShared_2650_ == 0)
{
lean_ctor_set(v___x_2649_, 0, v_a_2633_);
v___x_2652_ = v___x_2649_;
goto v_reusejp_2651_;
}
else
{
lean_object* v_reuseFailAlloc_2653_; 
v_reuseFailAlloc_2653_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2653_, 0, v_a_2633_);
lean_ctor_set(v_reuseFailAlloc_2653_, 1, v_k_2513_);
v___x_2652_ = v_reuseFailAlloc_2653_;
goto v_reusejp_2651_;
}
v_reusejp_2651_:
{
v___y_2638_ = v___x_2652_;
goto v___jp_2637_;
}
}
}
else
{
size_t v___x_2657_; size_t v___x_2658_; uint8_t v___x_2659_; 
v___x_2657_ = lean_ptr_addr(v_decl_2512_);
v___x_2658_ = lean_ptr_addr(v_a_2633_);
v___x_2659_ = lean_usize_dec_eq(v___x_2657_, v___x_2658_);
if (v___x_2659_ == 0)
{
lean_object* v___x_2661_; uint8_t v_isShared_2662_; uint8_t v_isSharedCheck_2666_; 
lean_inc_ref(v_k_2513_);
v_isSharedCheck_2666_ = !lean_is_exclusive(v_code_2404_);
if (v_isSharedCheck_2666_ == 0)
{
lean_object* v_unused_2667_; lean_object* v_unused_2668_; 
v_unused_2667_ = lean_ctor_get(v_code_2404_, 1);
lean_dec(v_unused_2667_);
v_unused_2668_ = lean_ctor_get(v_code_2404_, 0);
lean_dec(v_unused_2668_);
v___x_2661_ = v_code_2404_;
v_isShared_2662_ = v_isSharedCheck_2666_;
goto v_resetjp_2660_;
}
else
{
lean_dec(v_code_2404_);
v___x_2661_ = lean_box(0);
v_isShared_2662_ = v_isSharedCheck_2666_;
goto v_resetjp_2660_;
}
v_resetjp_2660_:
{
lean_object* v___x_2664_; 
if (v_isShared_2662_ == 0)
{
lean_ctor_set(v___x_2661_, 0, v_a_2633_);
v___x_2664_ = v___x_2661_;
goto v_reusejp_2663_;
}
else
{
lean_object* v_reuseFailAlloc_2665_; 
v_reuseFailAlloc_2665_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2665_, 0, v_a_2633_);
lean_ctor_set(v_reuseFailAlloc_2665_, 1, v_k_2513_);
v___x_2664_ = v_reuseFailAlloc_2665_;
goto v_reusejp_2663_;
}
v_reusejp_2663_:
{
v___y_2638_ = v___x_2664_;
goto v___jp_2637_;
}
}
}
else
{
lean_dec(v_a_2633_);
v___y_2638_ = v_code_2404_;
goto v___jp_2637_;
}
}
v___jp_2637_:
{
lean_object* v___x_2640_; 
if (v_isShared_2631_ == 0)
{
lean_ctor_set(v___x_2630_, 0, v___y_2638_);
v___x_2640_ = v___x_2630_;
goto v_reusejp_2639_;
}
else
{
lean_object* v_reuseFailAlloc_2644_; 
v_reuseFailAlloc_2644_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2644_, 0, v___y_2638_);
v___x_2640_ = v_reuseFailAlloc_2644_;
goto v_reusejp_2639_;
}
v_reusejp_2639_:
{
lean_object* v___x_2642_; 
if (v_isShared_2636_ == 0)
{
lean_ctor_set(v___x_2635_, 0, v___x_2640_);
v___x_2642_ = v___x_2635_;
goto v_reusejp_2641_;
}
else
{
lean_object* v_reuseFailAlloc_2643_; 
v_reuseFailAlloc_2643_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2643_, 0, v___x_2640_);
v___x_2642_ = v_reuseFailAlloc_2643_;
goto v_reusejp_2641_;
}
v_reusejp_2641_:
{
return v___x_2642_;
}
}
}
}
}
else
{
lean_object* v_a_2670_; lean_object* v___x_2672_; uint8_t v_isShared_2673_; uint8_t v_isSharedCheck_2677_; 
lean_del_object(v___x_2630_);
lean_dec_ref_known(v_code_2404_, 2);
v_a_2670_ = lean_ctor_get(v___x_2632_, 0);
v_isSharedCheck_2677_ = !lean_is_exclusive(v___x_2632_);
if (v_isSharedCheck_2677_ == 0)
{
v___x_2672_ = v___x_2632_;
v_isShared_2673_ = v_isSharedCheck_2677_;
goto v_resetjp_2671_;
}
else
{
lean_inc(v_a_2670_);
lean_dec(v___x_2632_);
v___x_2672_ = lean_box(0);
v_isShared_2673_ = v_isSharedCheck_2677_;
goto v_resetjp_2671_;
}
v_resetjp_2671_:
{
lean_object* v___x_2675_; 
if (v_isShared_2673_ == 0)
{
v___x_2675_ = v___x_2672_;
goto v_reusejp_2674_;
}
else
{
lean_object* v_reuseFailAlloc_2676_; 
v_reuseFailAlloc_2676_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2676_, 0, v_a_2670_);
v___x_2675_ = v_reuseFailAlloc_2676_;
goto v_reusejp_2674_;
}
v_reusejp_2674_:
{
return v___x_2675_;
}
}
}
}
}
else
{
lean_object* v___x_2679_; lean_object* v___x_2681_; 
lean_dec(v_a_2624_);
lean_dec_ref_known(v_code_2404_, 2);
v___x_2679_ = lean_box(0);
if (v_isShared_2627_ == 0)
{
lean_ctor_set(v___x_2626_, 0, v___x_2679_);
v___x_2681_ = v___x_2626_;
goto v_reusejp_2680_;
}
else
{
lean_object* v_reuseFailAlloc_2682_; 
v_reuseFailAlloc_2682_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2682_, 0, v___x_2679_);
v___x_2681_ = v_reuseFailAlloc_2682_;
goto v_reusejp_2680_;
}
v_reusejp_2680_:
{
return v___x_2681_;
}
}
}
}
else
{
lean_dec_ref_known(v_code_2404_, 2);
return v___x_2623_;
}
}
}
else
{
lean_object* v_a_2684_; lean_object* v___x_2686_; uint8_t v_isShared_2687_; uint8_t v_isSharedCheck_2691_; 
lean_dec_ref_known(v_code_2404_, 2);
lean_dec_ref(v_key_2401_);
v_a_2684_ = lean_ctor_get(v___x_2517_, 0);
v_isSharedCheck_2691_ = !lean_is_exclusive(v___x_2517_);
if (v_isSharedCheck_2691_ == 0)
{
v___x_2686_ = v___x_2517_;
v_isShared_2687_ = v_isSharedCheck_2691_;
goto v_resetjp_2685_;
}
else
{
lean_inc(v_a_2684_);
lean_dec(v___x_2517_);
v___x_2686_ = lean_box(0);
v_isShared_2687_ = v_isSharedCheck_2691_;
goto v_resetjp_2685_;
}
v_resetjp_2685_:
{
lean_object* v___x_2689_; 
if (v_isShared_2687_ == 0)
{
v___x_2689_ = v___x_2686_;
goto v_reusejp_2688_;
}
else
{
lean_object* v_reuseFailAlloc_2690_; 
v_reuseFailAlloc_2690_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2690_, 0, v_a_2684_);
v___x_2689_ = v_reuseFailAlloc_2690_;
goto v_reusejp_2688_;
}
v_reusejp_2688_:
{
return v___x_2689_;
}
}
}
}
case 2:
{
lean_object* v_decl_2692_; lean_object* v_k_2693_; lean_object* v_params_2694_; lean_object* v_type_2695_; lean_object* v_value_2696_; lean_object* v___x_2697_; 
v_decl_2692_ = lean_ctor_get(v_code_2404_, 0);
v_k_2693_ = lean_ctor_get(v_code_2404_, 1);
v_params_2694_ = lean_ctor_get(v_decl_2692_, 2);
v_type_2695_ = lean_ctor_get(v_decl_2692_, 3);
v_value_2696_ = lean_ctor_get(v_decl_2692_, 4);
lean_inc_ref(v_value_2696_);
v___x_2697_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_count(v_key_2401_, v_value_2696_, v_a_2405_, v_a_2406_, v_a_2407_, v_a_2408_, v_a_2409_);
if (lean_obj_tag(v___x_2697_) == 0)
{
lean_object* v_a_2698_; uint8_t v___x_2699_; 
v_a_2698_ = lean_ctor_get(v___x_2697_, 0);
lean_inc(v_a_2698_);
lean_dec_ref_known(v___x_2697_, 1);
v___x_2699_ = lean_nat_dec_eq(v_a_2698_, v_total_2402_);
lean_dec(v_a_2698_);
if (v___x_2699_ == 0)
{
lean_object* v___x_2700_; 
lean_inc_ref(v_k_2693_);
v___x_2700_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_count(v_key_2401_, v_k_2693_, v_a_2405_, v_a_2406_, v_a_2407_, v_a_2408_, v_a_2409_);
if (lean_obj_tag(v___x_2700_) == 0)
{
lean_object* v_a_2701_; lean_object* v___x_2703_; uint8_t v_isShared_2704_; uint8_t v_isSharedCheck_2793_; 
v_a_2701_ = lean_ctor_get(v___x_2700_, 0);
v_isSharedCheck_2793_ = !lean_is_exclusive(v___x_2700_);
if (v_isSharedCheck_2793_ == 0)
{
v___x_2703_ = v___x_2700_;
v_isShared_2704_ = v_isSharedCheck_2793_;
goto v_resetjp_2702_;
}
else
{
lean_inc(v_a_2701_);
lean_dec(v___x_2700_);
v___x_2703_ = lean_box(0);
v_isShared_2704_ = v_isSharedCheck_2793_;
goto v_resetjp_2702_;
}
v_resetjp_2702_:
{
uint8_t v___x_2705_; 
v___x_2705_ = lean_nat_dec_eq(v_a_2701_, v_total_2402_);
lean_dec(v_a_2701_);
if (v___x_2705_ == 0)
{
if (v___x_2413_ == 0)
{
lean_object* v___x_2706_; lean_object* v___x_2708_; 
lean_dec_ref_known(v_code_2404_, 2);
lean_dec_ref(v_key_2401_);
v___x_2706_ = lean_box(0);
if (v_isShared_2704_ == 0)
{
lean_ctor_set(v___x_2703_, 0, v___x_2706_);
v___x_2708_ = v___x_2703_;
goto v_reusejp_2707_;
}
else
{
lean_object* v_reuseFailAlloc_2709_; 
v_reuseFailAlloc_2709_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2709_, 0, v___x_2706_);
v___x_2708_ = v_reuseFailAlloc_2709_;
goto v_reusejp_2707_;
}
v_reusejp_2707_:
{
return v___x_2708_;
}
}
else
{
lean_object* v___x_2710_; 
lean_del_object(v___x_2703_);
lean_inc_ref(v_code_2404_);
v___x_2710_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_offsetsOf(v_key_2401_, v_code_2404_, v_a_2405_, v_a_2406_, v_a_2407_, v_a_2408_, v_a_2409_);
if (lean_obj_tag(v___x_2710_) == 0)
{
lean_object* v_a_2711_; lean_object* v___y_2713_; lean_object* v___x_2732_; lean_object* v___x_2733_; uint8_t v___x_2734_; 
v_a_2711_ = lean_ctor_get(v___x_2710_, 0);
lean_inc(v_a_2711_);
lean_dec_ref_known(v___x_2710_, 1);
v___x_2732_ = lean_unsigned_to_nat(0u);
v___x_2733_ = lean_array_get_size(v_a_2711_);
v___x_2734_ = lean_nat_dec_lt(v___x_2732_, v___x_2733_);
if (v___x_2734_ == 0)
{
lean_dec(v_a_2711_);
v___y_2713_ = v___x_2732_;
goto v___jp_2712_;
}
else
{
size_t v___x_2735_; size_t v___x_2736_; lean_object* v___x_2737_; 
v___x_2735_ = ((size_t)0ULL);
v___x_2736_ = lean_usize_of_nat(v___x_2733_);
v___x_2737_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_versionRegion_spec__0(v_a_2711_, v___x_2735_, v___x_2736_, v___x_2732_);
lean_dec(v_a_2711_);
v___y_2713_ = v___x_2737_;
goto v___jp_2712_;
}
v___jp_2712_:
{
lean_object* v___x_2714_; 
v___x_2714_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version(v_key_2401_, v___y_2713_, v_atTop_2403_, v_code_2404_, v_a_2405_, v_a_2406_, v_a_2407_, v_a_2408_, v_a_2409_);
if (lean_obj_tag(v___x_2714_) == 0)
{
lean_object* v_a_2715_; lean_object* v___x_2717_; uint8_t v_isShared_2718_; uint8_t v_isSharedCheck_2723_; 
v_a_2715_ = lean_ctor_get(v___x_2714_, 0);
v_isSharedCheck_2723_ = !lean_is_exclusive(v___x_2714_);
if (v_isSharedCheck_2723_ == 0)
{
v___x_2717_ = v___x_2714_;
v_isShared_2718_ = v_isSharedCheck_2723_;
goto v_resetjp_2716_;
}
else
{
lean_inc(v_a_2715_);
lean_dec(v___x_2714_);
v___x_2717_ = lean_box(0);
v_isShared_2718_ = v_isSharedCheck_2723_;
goto v_resetjp_2716_;
}
v_resetjp_2716_:
{
lean_object* v___x_2719_; lean_object* v___x_2721_; 
v___x_2719_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2719_, 0, v_a_2715_);
if (v_isShared_2718_ == 0)
{
lean_ctor_set(v___x_2717_, 0, v___x_2719_);
v___x_2721_ = v___x_2717_;
goto v_reusejp_2720_;
}
else
{
lean_object* v_reuseFailAlloc_2722_; 
v_reuseFailAlloc_2722_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2722_, 0, v___x_2719_);
v___x_2721_ = v_reuseFailAlloc_2722_;
goto v_reusejp_2720_;
}
v_reusejp_2720_:
{
return v___x_2721_;
}
}
}
else
{
lean_object* v_a_2724_; lean_object* v___x_2726_; uint8_t v_isShared_2727_; uint8_t v_isSharedCheck_2731_; 
v_a_2724_ = lean_ctor_get(v___x_2714_, 0);
v_isSharedCheck_2731_ = !lean_is_exclusive(v___x_2714_);
if (v_isSharedCheck_2731_ == 0)
{
v___x_2726_ = v___x_2714_;
v_isShared_2727_ = v_isSharedCheck_2731_;
goto v_resetjp_2725_;
}
else
{
lean_inc(v_a_2724_);
lean_dec(v___x_2714_);
v___x_2726_ = lean_box(0);
v_isShared_2727_ = v_isSharedCheck_2731_;
goto v_resetjp_2725_;
}
v_resetjp_2725_:
{
lean_object* v___x_2729_; 
if (v_isShared_2727_ == 0)
{
v___x_2729_ = v___x_2726_;
goto v_reusejp_2728_;
}
else
{
lean_object* v_reuseFailAlloc_2730_; 
v_reuseFailAlloc_2730_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2730_, 0, v_a_2724_);
v___x_2729_ = v_reuseFailAlloc_2730_;
goto v_reusejp_2728_;
}
v_reusejp_2728_:
{
return v___x_2729_;
}
}
}
}
}
else
{
lean_object* v_a_2738_; lean_object* v___x_2740_; uint8_t v_isShared_2741_; uint8_t v_isSharedCheck_2745_; 
lean_dec_ref_known(v_code_2404_, 2);
lean_dec_ref(v_key_2401_);
v_a_2738_ = lean_ctor_get(v___x_2710_, 0);
v_isSharedCheck_2745_ = !lean_is_exclusive(v___x_2710_);
if (v_isSharedCheck_2745_ == 0)
{
v___x_2740_ = v___x_2710_;
v_isShared_2741_ = v_isSharedCheck_2745_;
goto v_resetjp_2739_;
}
else
{
lean_inc(v_a_2738_);
lean_dec(v___x_2710_);
v___x_2740_ = lean_box(0);
v_isShared_2741_ = v_isSharedCheck_2745_;
goto v_resetjp_2739_;
}
v_resetjp_2739_:
{
lean_object* v___x_2743_; 
if (v_isShared_2741_ == 0)
{
v___x_2743_ = v___x_2740_;
goto v_reusejp_2742_;
}
else
{
lean_object* v_reuseFailAlloc_2744_; 
v_reuseFailAlloc_2744_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2744_, 0, v_a_2738_);
v___x_2743_ = v_reuseFailAlloc_2744_;
goto v_reusejp_2742_;
}
v_reusejp_2742_:
{
return v___x_2743_;
}
}
}
}
}
else
{
lean_object* v___x_2746_; 
lean_del_object(v___x_2703_);
lean_inc_ref(v_k_2693_);
v___x_2746_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_versionRegion(v_key_2401_, v_total_2402_, v_atTop_2403_, v_k_2693_, v_a_2405_, v_a_2406_, v_a_2407_, v_a_2408_, v_a_2409_);
if (lean_obj_tag(v___x_2746_) == 0)
{
lean_object* v_a_2747_; lean_object* v___x_2749_; uint8_t v_isShared_2750_; uint8_t v_isSharedCheck_2792_; 
v_a_2747_ = lean_ctor_get(v___x_2746_, 0);
v_isSharedCheck_2792_ = !lean_is_exclusive(v___x_2746_);
if (v_isSharedCheck_2792_ == 0)
{
v___x_2749_ = v___x_2746_;
v_isShared_2750_ = v_isSharedCheck_2792_;
goto v_resetjp_2748_;
}
else
{
lean_inc(v_a_2747_);
lean_dec(v___x_2746_);
v___x_2749_ = lean_box(0);
v_isShared_2750_ = v_isSharedCheck_2792_;
goto v_resetjp_2748_;
}
v_resetjp_2748_:
{
if (lean_obj_tag(v_a_2747_) == 1)
{
lean_object* v_val_2751_; lean_object* v___x_2753_; uint8_t v_isShared_2754_; uint8_t v_isSharedCheck_2787_; 
v_val_2751_ = lean_ctor_get(v_a_2747_, 0);
v_isSharedCheck_2787_ = !lean_is_exclusive(v_a_2747_);
if (v_isSharedCheck_2787_ == 0)
{
v___x_2753_ = v_a_2747_;
v_isShared_2754_ = v_isSharedCheck_2787_;
goto v_resetjp_2752_;
}
else
{
lean_inc(v_val_2751_);
lean_dec(v_a_2747_);
v___x_2753_ = lean_box(0);
v_isShared_2754_ = v_isSharedCheck_2787_;
goto v_resetjp_2752_;
}
v_resetjp_2752_:
{
lean_object* v___y_2756_; size_t v___x_2763_; size_t v___x_2764_; uint8_t v___x_2765_; 
v___x_2763_ = lean_ptr_addr(v_k_2693_);
v___x_2764_ = lean_ptr_addr(v_val_2751_);
v___x_2765_ = lean_usize_dec_eq(v___x_2763_, v___x_2764_);
if (v___x_2765_ == 0)
{
lean_object* v___x_2767_; uint8_t v_isShared_2768_; uint8_t v_isSharedCheck_2772_; 
lean_inc_ref(v_decl_2692_);
v_isSharedCheck_2772_ = !lean_is_exclusive(v_code_2404_);
if (v_isSharedCheck_2772_ == 0)
{
lean_object* v_unused_2773_; lean_object* v_unused_2774_; 
v_unused_2773_ = lean_ctor_get(v_code_2404_, 1);
lean_dec(v_unused_2773_);
v_unused_2774_ = lean_ctor_get(v_code_2404_, 0);
lean_dec(v_unused_2774_);
v___x_2767_ = v_code_2404_;
v_isShared_2768_ = v_isSharedCheck_2772_;
goto v_resetjp_2766_;
}
else
{
lean_dec(v_code_2404_);
v___x_2767_ = lean_box(0);
v_isShared_2768_ = v_isSharedCheck_2772_;
goto v_resetjp_2766_;
}
v_resetjp_2766_:
{
lean_object* v___x_2770_; 
if (v_isShared_2768_ == 0)
{
lean_ctor_set(v___x_2767_, 1, v_val_2751_);
v___x_2770_ = v___x_2767_;
goto v_reusejp_2769_;
}
else
{
lean_object* v_reuseFailAlloc_2771_; 
v_reuseFailAlloc_2771_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2771_, 0, v_decl_2692_);
lean_ctor_set(v_reuseFailAlloc_2771_, 1, v_val_2751_);
v___x_2770_ = v_reuseFailAlloc_2771_;
goto v_reusejp_2769_;
}
v_reusejp_2769_:
{
v___y_2756_ = v___x_2770_;
goto v___jp_2755_;
}
}
}
else
{
size_t v___x_2775_; size_t v___x_2776_; uint8_t v___x_2777_; 
v___x_2775_ = lean_ptr_addr(v_decl_2692_);
v___x_2776_ = lean_ptr_addr(v_decl_2692_);
v___x_2777_ = lean_usize_dec_eq(v___x_2775_, v___x_2776_);
if (v___x_2777_ == 0)
{
lean_object* v___x_2779_; uint8_t v_isShared_2780_; uint8_t v_isSharedCheck_2784_; 
lean_inc_ref(v_decl_2692_);
v_isSharedCheck_2784_ = !lean_is_exclusive(v_code_2404_);
if (v_isSharedCheck_2784_ == 0)
{
lean_object* v_unused_2785_; lean_object* v_unused_2786_; 
v_unused_2785_ = lean_ctor_get(v_code_2404_, 1);
lean_dec(v_unused_2785_);
v_unused_2786_ = lean_ctor_get(v_code_2404_, 0);
lean_dec(v_unused_2786_);
v___x_2779_ = v_code_2404_;
v_isShared_2780_ = v_isSharedCheck_2784_;
goto v_resetjp_2778_;
}
else
{
lean_dec(v_code_2404_);
v___x_2779_ = lean_box(0);
v_isShared_2780_ = v_isSharedCheck_2784_;
goto v_resetjp_2778_;
}
v_resetjp_2778_:
{
lean_object* v___x_2782_; 
if (v_isShared_2780_ == 0)
{
lean_ctor_set(v___x_2779_, 1, v_val_2751_);
v___x_2782_ = v___x_2779_;
goto v_reusejp_2781_;
}
else
{
lean_object* v_reuseFailAlloc_2783_; 
v_reuseFailAlloc_2783_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2783_, 0, v_decl_2692_);
lean_ctor_set(v_reuseFailAlloc_2783_, 1, v_val_2751_);
v___x_2782_ = v_reuseFailAlloc_2783_;
goto v_reusejp_2781_;
}
v_reusejp_2781_:
{
v___y_2756_ = v___x_2782_;
goto v___jp_2755_;
}
}
}
else
{
lean_dec(v_val_2751_);
v___y_2756_ = v_code_2404_;
goto v___jp_2755_;
}
}
v___jp_2755_:
{
lean_object* v___x_2758_; 
if (v_isShared_2754_ == 0)
{
lean_ctor_set(v___x_2753_, 0, v___y_2756_);
v___x_2758_ = v___x_2753_;
goto v_reusejp_2757_;
}
else
{
lean_object* v_reuseFailAlloc_2762_; 
v_reuseFailAlloc_2762_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2762_, 0, v___y_2756_);
v___x_2758_ = v_reuseFailAlloc_2762_;
goto v_reusejp_2757_;
}
v_reusejp_2757_:
{
lean_object* v___x_2760_; 
if (v_isShared_2750_ == 0)
{
lean_ctor_set(v___x_2749_, 0, v___x_2758_);
v___x_2760_ = v___x_2749_;
goto v_reusejp_2759_;
}
else
{
lean_object* v_reuseFailAlloc_2761_; 
v_reuseFailAlloc_2761_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2761_, 0, v___x_2758_);
v___x_2760_ = v_reuseFailAlloc_2761_;
goto v_reusejp_2759_;
}
v_reusejp_2759_:
{
return v___x_2760_;
}
}
}
}
}
else
{
lean_object* v___x_2788_; lean_object* v___x_2790_; 
lean_dec(v_a_2747_);
lean_dec_ref_known(v_code_2404_, 2);
v___x_2788_ = lean_box(0);
if (v_isShared_2750_ == 0)
{
lean_ctor_set(v___x_2749_, 0, v___x_2788_);
v___x_2790_ = v___x_2749_;
goto v_reusejp_2789_;
}
else
{
lean_object* v_reuseFailAlloc_2791_; 
v_reuseFailAlloc_2791_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2791_, 0, v___x_2788_);
v___x_2790_ = v_reuseFailAlloc_2791_;
goto v_reusejp_2789_;
}
v_reusejp_2789_:
{
return v___x_2790_;
}
}
}
}
else
{
lean_dec_ref_known(v_code_2404_, 2);
return v___x_2746_;
}
}
}
}
else
{
lean_object* v_a_2794_; lean_object* v___x_2796_; uint8_t v_isShared_2797_; uint8_t v_isSharedCheck_2801_; 
lean_dec_ref_known(v_code_2404_, 2);
lean_dec_ref(v_key_2401_);
v_a_2794_ = lean_ctor_get(v___x_2700_, 0);
v_isSharedCheck_2801_ = !lean_is_exclusive(v___x_2700_);
if (v_isSharedCheck_2801_ == 0)
{
v___x_2796_ = v___x_2700_;
v_isShared_2797_ = v_isSharedCheck_2801_;
goto v_resetjp_2795_;
}
else
{
lean_inc(v_a_2794_);
lean_dec(v___x_2700_);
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
else
{
uint8_t v___x_2802_; lean_object* v___x_2803_; 
v___x_2802_ = 0;
lean_inc_ref(v_value_2696_);
v___x_2803_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_versionRegion(v_key_2401_, v_total_2402_, v___x_2802_, v_value_2696_, v_a_2405_, v_a_2406_, v_a_2407_, v_a_2408_, v_a_2409_);
if (lean_obj_tag(v___x_2803_) == 0)
{
lean_object* v_a_2804_; lean_object* v___x_2806_; uint8_t v_isShared_2807_; uint8_t v_isSharedCheck_2863_; 
v_a_2804_ = lean_ctor_get(v___x_2803_, 0);
v_isSharedCheck_2863_ = !lean_is_exclusive(v___x_2803_);
if (v_isSharedCheck_2863_ == 0)
{
v___x_2806_ = v___x_2803_;
v_isShared_2807_ = v_isSharedCheck_2863_;
goto v_resetjp_2805_;
}
else
{
lean_inc(v_a_2804_);
lean_dec(v___x_2803_);
v___x_2806_ = lean_box(0);
v_isShared_2807_ = v_isSharedCheck_2863_;
goto v_resetjp_2805_;
}
v_resetjp_2805_:
{
if (lean_obj_tag(v_a_2804_) == 1)
{
lean_object* v_val_2808_; lean_object* v___x_2810_; uint8_t v_isShared_2811_; uint8_t v_isSharedCheck_2858_; 
lean_del_object(v___x_2806_);
v_val_2808_ = lean_ctor_get(v_a_2804_, 0);
v_isSharedCheck_2858_ = !lean_is_exclusive(v_a_2804_);
if (v_isSharedCheck_2858_ == 0)
{
v___x_2810_ = v_a_2804_;
v_isShared_2811_ = v_isSharedCheck_2858_;
goto v_resetjp_2809_;
}
else
{
lean_inc(v_val_2808_);
lean_dec(v_a_2804_);
v___x_2810_ = lean_box(0);
v_isShared_2811_ = v_isSharedCheck_2858_;
goto v_resetjp_2809_;
}
v_resetjp_2809_:
{
lean_object* v___x_2812_; 
lean_inc_ref(v_params_2694_);
lean_inc_ref(v_type_2695_);
lean_inc_ref(v_decl_2692_);
v___x_2812_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateFunDeclImp___redArg(v___x_2411_, v_decl_2692_, v_type_2695_, v_params_2694_, v_val_2808_, v_a_2407_);
if (lean_obj_tag(v___x_2812_) == 0)
{
lean_object* v_a_2813_; lean_object* v___x_2815_; uint8_t v_isShared_2816_; uint8_t v_isSharedCheck_2849_; 
v_a_2813_ = lean_ctor_get(v___x_2812_, 0);
v_isSharedCheck_2849_ = !lean_is_exclusive(v___x_2812_);
if (v_isSharedCheck_2849_ == 0)
{
v___x_2815_ = v___x_2812_;
v_isShared_2816_ = v_isSharedCheck_2849_;
goto v_resetjp_2814_;
}
else
{
lean_inc(v_a_2813_);
lean_dec(v___x_2812_);
v___x_2815_ = lean_box(0);
v_isShared_2816_ = v_isSharedCheck_2849_;
goto v_resetjp_2814_;
}
v_resetjp_2814_:
{
lean_object* v___y_2818_; size_t v___x_2825_; size_t v___x_2826_; uint8_t v___x_2827_; 
v___x_2825_ = lean_ptr_addr(v_k_2693_);
v___x_2826_ = lean_ptr_addr(v_k_2693_);
v___x_2827_ = lean_usize_dec_eq(v___x_2825_, v___x_2826_);
if (v___x_2827_ == 0)
{
lean_object* v___x_2829_; uint8_t v_isShared_2830_; uint8_t v_isSharedCheck_2834_; 
lean_inc_ref(v_k_2693_);
v_isSharedCheck_2834_ = !lean_is_exclusive(v_code_2404_);
if (v_isSharedCheck_2834_ == 0)
{
lean_object* v_unused_2835_; lean_object* v_unused_2836_; 
v_unused_2835_ = lean_ctor_get(v_code_2404_, 1);
lean_dec(v_unused_2835_);
v_unused_2836_ = lean_ctor_get(v_code_2404_, 0);
lean_dec(v_unused_2836_);
v___x_2829_ = v_code_2404_;
v_isShared_2830_ = v_isSharedCheck_2834_;
goto v_resetjp_2828_;
}
else
{
lean_dec(v_code_2404_);
v___x_2829_ = lean_box(0);
v_isShared_2830_ = v_isSharedCheck_2834_;
goto v_resetjp_2828_;
}
v_resetjp_2828_:
{
lean_object* v___x_2832_; 
if (v_isShared_2830_ == 0)
{
lean_ctor_set(v___x_2829_, 0, v_a_2813_);
v___x_2832_ = v___x_2829_;
goto v_reusejp_2831_;
}
else
{
lean_object* v_reuseFailAlloc_2833_; 
v_reuseFailAlloc_2833_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2833_, 0, v_a_2813_);
lean_ctor_set(v_reuseFailAlloc_2833_, 1, v_k_2693_);
v___x_2832_ = v_reuseFailAlloc_2833_;
goto v_reusejp_2831_;
}
v_reusejp_2831_:
{
v___y_2818_ = v___x_2832_;
goto v___jp_2817_;
}
}
}
else
{
size_t v___x_2837_; size_t v___x_2838_; uint8_t v___x_2839_; 
v___x_2837_ = lean_ptr_addr(v_decl_2692_);
v___x_2838_ = lean_ptr_addr(v_a_2813_);
v___x_2839_ = lean_usize_dec_eq(v___x_2837_, v___x_2838_);
if (v___x_2839_ == 0)
{
lean_object* v___x_2841_; uint8_t v_isShared_2842_; uint8_t v_isSharedCheck_2846_; 
lean_inc_ref(v_k_2693_);
v_isSharedCheck_2846_ = !lean_is_exclusive(v_code_2404_);
if (v_isSharedCheck_2846_ == 0)
{
lean_object* v_unused_2847_; lean_object* v_unused_2848_; 
v_unused_2847_ = lean_ctor_get(v_code_2404_, 1);
lean_dec(v_unused_2847_);
v_unused_2848_ = lean_ctor_get(v_code_2404_, 0);
lean_dec(v_unused_2848_);
v___x_2841_ = v_code_2404_;
v_isShared_2842_ = v_isSharedCheck_2846_;
goto v_resetjp_2840_;
}
else
{
lean_dec(v_code_2404_);
v___x_2841_ = lean_box(0);
v_isShared_2842_ = v_isSharedCheck_2846_;
goto v_resetjp_2840_;
}
v_resetjp_2840_:
{
lean_object* v___x_2844_; 
if (v_isShared_2842_ == 0)
{
lean_ctor_set(v___x_2841_, 0, v_a_2813_);
v___x_2844_ = v___x_2841_;
goto v_reusejp_2843_;
}
else
{
lean_object* v_reuseFailAlloc_2845_; 
v_reuseFailAlloc_2845_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2845_, 0, v_a_2813_);
lean_ctor_set(v_reuseFailAlloc_2845_, 1, v_k_2693_);
v___x_2844_ = v_reuseFailAlloc_2845_;
goto v_reusejp_2843_;
}
v_reusejp_2843_:
{
v___y_2818_ = v___x_2844_;
goto v___jp_2817_;
}
}
}
else
{
lean_dec(v_a_2813_);
v___y_2818_ = v_code_2404_;
goto v___jp_2817_;
}
}
v___jp_2817_:
{
lean_object* v___x_2820_; 
if (v_isShared_2811_ == 0)
{
lean_ctor_set(v___x_2810_, 0, v___y_2818_);
v___x_2820_ = v___x_2810_;
goto v_reusejp_2819_;
}
else
{
lean_object* v_reuseFailAlloc_2824_; 
v_reuseFailAlloc_2824_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2824_, 0, v___y_2818_);
v___x_2820_ = v_reuseFailAlloc_2824_;
goto v_reusejp_2819_;
}
v_reusejp_2819_:
{
lean_object* v___x_2822_; 
if (v_isShared_2816_ == 0)
{
lean_ctor_set(v___x_2815_, 0, v___x_2820_);
v___x_2822_ = v___x_2815_;
goto v_reusejp_2821_;
}
else
{
lean_object* v_reuseFailAlloc_2823_; 
v_reuseFailAlloc_2823_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2823_, 0, v___x_2820_);
v___x_2822_ = v_reuseFailAlloc_2823_;
goto v_reusejp_2821_;
}
v_reusejp_2821_:
{
return v___x_2822_;
}
}
}
}
}
else
{
lean_object* v_a_2850_; lean_object* v___x_2852_; uint8_t v_isShared_2853_; uint8_t v_isSharedCheck_2857_; 
lean_del_object(v___x_2810_);
lean_dec_ref_known(v_code_2404_, 2);
v_a_2850_ = lean_ctor_get(v___x_2812_, 0);
v_isSharedCheck_2857_ = !lean_is_exclusive(v___x_2812_);
if (v_isSharedCheck_2857_ == 0)
{
v___x_2852_ = v___x_2812_;
v_isShared_2853_ = v_isSharedCheck_2857_;
goto v_resetjp_2851_;
}
else
{
lean_inc(v_a_2850_);
lean_dec(v___x_2812_);
v___x_2852_ = lean_box(0);
v_isShared_2853_ = v_isSharedCheck_2857_;
goto v_resetjp_2851_;
}
v_resetjp_2851_:
{
lean_object* v___x_2855_; 
if (v_isShared_2853_ == 0)
{
v___x_2855_ = v___x_2852_;
goto v_reusejp_2854_;
}
else
{
lean_object* v_reuseFailAlloc_2856_; 
v_reuseFailAlloc_2856_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2856_, 0, v_a_2850_);
v___x_2855_ = v_reuseFailAlloc_2856_;
goto v_reusejp_2854_;
}
v_reusejp_2854_:
{
return v___x_2855_;
}
}
}
}
}
else
{
lean_object* v___x_2859_; lean_object* v___x_2861_; 
lean_dec(v_a_2804_);
lean_dec_ref_known(v_code_2404_, 2);
v___x_2859_ = lean_box(0);
if (v_isShared_2807_ == 0)
{
lean_ctor_set(v___x_2806_, 0, v___x_2859_);
v___x_2861_ = v___x_2806_;
goto v_reusejp_2860_;
}
else
{
lean_object* v_reuseFailAlloc_2862_; 
v_reuseFailAlloc_2862_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2862_, 0, v___x_2859_);
v___x_2861_ = v_reuseFailAlloc_2862_;
goto v_reusejp_2860_;
}
v_reusejp_2860_:
{
return v___x_2861_;
}
}
}
}
else
{
lean_dec_ref_known(v_code_2404_, 2);
return v___x_2803_;
}
}
}
else
{
lean_object* v_a_2864_; lean_object* v___x_2866_; uint8_t v_isShared_2867_; uint8_t v_isSharedCheck_2871_; 
lean_dec_ref_known(v_code_2404_, 2);
lean_dec_ref(v_key_2401_);
v_a_2864_ = lean_ctor_get(v___x_2697_, 0);
v_isSharedCheck_2871_ = !lean_is_exclusive(v___x_2697_);
if (v_isSharedCheck_2871_ == 0)
{
v___x_2866_ = v___x_2697_;
v_isShared_2867_ = v_isSharedCheck_2871_;
goto v_resetjp_2865_;
}
else
{
lean_inc(v_a_2864_);
lean_dec(v___x_2697_);
v___x_2866_ = lean_box(0);
v_isShared_2867_ = v_isSharedCheck_2871_;
goto v_resetjp_2865_;
}
v_resetjp_2865_:
{
lean_object* v___x_2869_; 
if (v_isShared_2867_ == 0)
{
v___x_2869_ = v___x_2866_;
goto v_reusejp_2868_;
}
else
{
lean_object* v_reuseFailAlloc_2870_; 
v_reuseFailAlloc_2870_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2870_, 0, v_a_2864_);
v___x_2869_ = v_reuseFailAlloc_2870_;
goto v_reusejp_2868_;
}
v_reusejp_2868_:
{
return v___x_2869_;
}
}
}
}
case 4:
{
lean_object* v_cases_2872_; lean_object* v_typeName_2873_; lean_object* v_resultType_2874_; lean_object* v_discr_2875_; lean_object* v_alts_2876_; lean_object* v___x_2877_; lean_object* v___x_2878_; lean_object* v___x_2879_; lean_object* v___x_2880_; lean_object* v___x_2881_; 
v_cases_2872_ = lean_ctor_get(v_code_2404_, 0);
v_typeName_2873_ = lean_ctor_get(v_cases_2872_, 0);
v_resultType_2874_ = lean_ctor_get(v_cases_2872_, 1);
v_discr_2875_ = lean_ctor_get(v_cases_2872_, 2);
v_alts_2876_ = lean_ctor_get(v_cases_2872_, 3);
v___x_2877_ = lean_array_get_size(v_alts_2876_);
v___x_2878_ = lean_unsigned_to_nat(0u);
v___x_2879_ = lean_box(0);
v___x_2880_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_versionRegion_spec__1___redArg___usize___closed__0));
lean_inc_ref(v_code_2404_);
lean_inc(v_discr_2875_);
lean_inc_ref(v_resultType_2874_);
lean_inc(v_typeName_2873_);
lean_inc_ref(v_key_2401_);
lean_inc_ref(v_alts_2876_);
v___x_2881_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_versionRegion_spec__1___redArg(v___x_2877_, v_alts_2876_, v_key_2401_, v_total_2402_, v_typeName_2873_, v_resultType_2874_, v_discr_2875_, v_code_2404_, v___x_2878_, v___x_2880_, v_a_2405_, v_a_2406_, v_a_2407_, v_a_2408_, v_a_2409_);
if (lean_obj_tag(v___x_2881_) == 0)
{
lean_object* v_a_2882_; lean_object* v___x_2884_; uint8_t v_isShared_2885_; uint8_t v_isSharedCheck_2929_; 
v_a_2882_ = lean_ctor_get(v___x_2881_, 0);
v_isSharedCheck_2929_ = !lean_is_exclusive(v___x_2881_);
if (v_isSharedCheck_2929_ == 0)
{
v___x_2884_ = v___x_2881_;
v_isShared_2885_ = v_isSharedCheck_2929_;
goto v_resetjp_2883_;
}
else
{
lean_inc(v_a_2882_);
lean_dec(v___x_2881_);
v___x_2884_ = lean_box(0);
v_isShared_2885_ = v_isSharedCheck_2929_;
goto v_resetjp_2883_;
}
v_resetjp_2883_:
{
lean_object* v_fst_2886_; 
v_fst_2886_ = lean_ctor_get(v_a_2882_, 0);
lean_inc(v_fst_2886_);
lean_dec(v_a_2882_);
if (lean_obj_tag(v_fst_2886_) == 0)
{
if (v___x_2413_ == 0)
{
lean_object* v___x_2888_; 
lean_dec_ref_known(v_code_2404_, 1);
lean_dec_ref(v_key_2401_);
if (v_isShared_2885_ == 0)
{
lean_ctor_set(v___x_2884_, 0, v___x_2879_);
v___x_2888_ = v___x_2884_;
goto v_reusejp_2887_;
}
else
{
lean_object* v_reuseFailAlloc_2889_; 
v_reuseFailAlloc_2889_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2889_, 0, v___x_2879_);
v___x_2888_ = v_reuseFailAlloc_2889_;
goto v_reusejp_2887_;
}
v_reusejp_2887_:
{
return v___x_2888_;
}
}
else
{
lean_object* v___x_2890_; 
lean_del_object(v___x_2884_);
lean_inc_ref(v_code_2404_);
v___x_2890_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_offsetsOf(v_key_2401_, v_code_2404_, v_a_2405_, v_a_2406_, v_a_2407_, v_a_2408_, v_a_2409_);
if (lean_obj_tag(v___x_2890_) == 0)
{
lean_object* v_a_2891_; lean_object* v___y_2893_; lean_object* v___x_2912_; uint8_t v___x_2913_; 
v_a_2891_ = lean_ctor_get(v___x_2890_, 0);
lean_inc(v_a_2891_);
lean_dec_ref_known(v___x_2890_, 1);
v___x_2912_ = lean_array_get_size(v_a_2891_);
v___x_2913_ = lean_nat_dec_lt(v___x_2878_, v___x_2912_);
if (v___x_2913_ == 0)
{
lean_dec(v_a_2891_);
v___y_2893_ = v___x_2878_;
goto v___jp_2892_;
}
else
{
size_t v___x_2914_; size_t v___x_2915_; lean_object* v___x_2916_; 
v___x_2914_ = ((size_t)0ULL);
v___x_2915_ = lean_usize_of_nat(v___x_2912_);
v___x_2916_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_versionRegion_spec__0(v_a_2891_, v___x_2914_, v___x_2915_, v___x_2878_);
lean_dec(v_a_2891_);
v___y_2893_ = v___x_2916_;
goto v___jp_2892_;
}
v___jp_2892_:
{
lean_object* v___x_2894_; 
v___x_2894_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version(v_key_2401_, v___y_2893_, v_atTop_2403_, v_code_2404_, v_a_2405_, v_a_2406_, v_a_2407_, v_a_2408_, v_a_2409_);
if (lean_obj_tag(v___x_2894_) == 0)
{
lean_object* v_a_2895_; lean_object* v___x_2897_; uint8_t v_isShared_2898_; uint8_t v_isSharedCheck_2903_; 
v_a_2895_ = lean_ctor_get(v___x_2894_, 0);
v_isSharedCheck_2903_ = !lean_is_exclusive(v___x_2894_);
if (v_isSharedCheck_2903_ == 0)
{
v___x_2897_ = v___x_2894_;
v_isShared_2898_ = v_isSharedCheck_2903_;
goto v_resetjp_2896_;
}
else
{
lean_inc(v_a_2895_);
lean_dec(v___x_2894_);
v___x_2897_ = lean_box(0);
v_isShared_2898_ = v_isSharedCheck_2903_;
goto v_resetjp_2896_;
}
v_resetjp_2896_:
{
lean_object* v___x_2899_; lean_object* v___x_2901_; 
v___x_2899_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2899_, 0, v_a_2895_);
if (v_isShared_2898_ == 0)
{
lean_ctor_set(v___x_2897_, 0, v___x_2899_);
v___x_2901_ = v___x_2897_;
goto v_reusejp_2900_;
}
else
{
lean_object* v_reuseFailAlloc_2902_; 
v_reuseFailAlloc_2902_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2902_, 0, v___x_2899_);
v___x_2901_ = v_reuseFailAlloc_2902_;
goto v_reusejp_2900_;
}
v_reusejp_2900_:
{
return v___x_2901_;
}
}
}
else
{
lean_object* v_a_2904_; lean_object* v___x_2906_; uint8_t v_isShared_2907_; uint8_t v_isSharedCheck_2911_; 
v_a_2904_ = lean_ctor_get(v___x_2894_, 0);
v_isSharedCheck_2911_ = !lean_is_exclusive(v___x_2894_);
if (v_isSharedCheck_2911_ == 0)
{
v___x_2906_ = v___x_2894_;
v_isShared_2907_ = v_isSharedCheck_2911_;
goto v_resetjp_2905_;
}
else
{
lean_inc(v_a_2904_);
lean_dec(v___x_2894_);
v___x_2906_ = lean_box(0);
v_isShared_2907_ = v_isSharedCheck_2911_;
goto v_resetjp_2905_;
}
v_resetjp_2905_:
{
lean_object* v___x_2909_; 
if (v_isShared_2907_ == 0)
{
v___x_2909_ = v___x_2906_;
goto v_reusejp_2908_;
}
else
{
lean_object* v_reuseFailAlloc_2910_; 
v_reuseFailAlloc_2910_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2910_, 0, v_a_2904_);
v___x_2909_ = v_reuseFailAlloc_2910_;
goto v_reusejp_2908_;
}
v_reusejp_2908_:
{
return v___x_2909_;
}
}
}
}
}
else
{
lean_object* v_a_2917_; lean_object* v___x_2919_; uint8_t v_isShared_2920_; uint8_t v_isSharedCheck_2924_; 
lean_dec_ref_known(v_code_2404_, 1);
lean_dec_ref(v_key_2401_);
v_a_2917_ = lean_ctor_get(v___x_2890_, 0);
v_isSharedCheck_2924_ = !lean_is_exclusive(v___x_2890_);
if (v_isSharedCheck_2924_ == 0)
{
v___x_2919_ = v___x_2890_;
v_isShared_2920_ = v_isSharedCheck_2924_;
goto v_resetjp_2918_;
}
else
{
lean_inc(v_a_2917_);
lean_dec(v___x_2890_);
v___x_2919_ = lean_box(0);
v_isShared_2920_ = v_isSharedCheck_2924_;
goto v_resetjp_2918_;
}
v_resetjp_2918_:
{
lean_object* v___x_2922_; 
if (v_isShared_2920_ == 0)
{
v___x_2922_ = v___x_2919_;
goto v_reusejp_2921_;
}
else
{
lean_object* v_reuseFailAlloc_2923_; 
v_reuseFailAlloc_2923_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2923_, 0, v_a_2917_);
v___x_2922_ = v_reuseFailAlloc_2923_;
goto v_reusejp_2921_;
}
v_reusejp_2921_:
{
return v___x_2922_;
}
}
}
}
}
else
{
lean_object* v_val_2925_; lean_object* v___x_2927_; 
lean_dec_ref_known(v_code_2404_, 1);
lean_dec_ref(v_key_2401_);
v_val_2925_ = lean_ctor_get(v_fst_2886_, 0);
lean_inc(v_val_2925_);
lean_dec_ref_known(v_fst_2886_, 1);
if (v_isShared_2885_ == 0)
{
lean_ctor_set(v___x_2884_, 0, v_val_2925_);
v___x_2927_ = v___x_2884_;
goto v_reusejp_2926_;
}
else
{
lean_object* v_reuseFailAlloc_2928_; 
v_reuseFailAlloc_2928_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2928_, 0, v_val_2925_);
v___x_2927_ = v_reuseFailAlloc_2928_;
goto v_reusejp_2926_;
}
v_reusejp_2926_:
{
return v___x_2927_;
}
}
}
}
else
{
lean_object* v_a_2930_; lean_object* v___x_2932_; uint8_t v_isShared_2933_; uint8_t v_isSharedCheck_2937_; 
lean_dec_ref_known(v_code_2404_, 1);
lean_dec_ref(v_key_2401_);
v_a_2930_ = lean_ctor_get(v___x_2881_, 0);
v_isSharedCheck_2937_ = !lean_is_exclusive(v___x_2881_);
if (v_isSharedCheck_2937_ == 0)
{
v___x_2932_ = v___x_2881_;
v_isShared_2933_ = v_isSharedCheck_2937_;
goto v_resetjp_2931_;
}
else
{
lean_inc(v_a_2930_);
lean_dec(v___x_2881_);
v___x_2932_ = lean_box(0);
v_isShared_2933_ = v_isSharedCheck_2937_;
goto v_resetjp_2931_;
}
v_resetjp_2931_:
{
lean_object* v___x_2935_; 
if (v_isShared_2933_ == 0)
{
v___x_2935_ = v___x_2932_;
goto v_reusejp_2934_;
}
else
{
lean_object* v_reuseFailAlloc_2936_; 
v_reuseFailAlloc_2936_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2936_, 0, v_a_2930_);
v___x_2935_ = v_reuseFailAlloc_2936_;
goto v_reusejp_2934_;
}
v_reusejp_2934_:
{
return v___x_2935_;
}
}
}
}
default: 
{
lean_object* v___x_2938_; lean_object* v___x_2939_; 
lean_dec_ref(v_code_2404_);
lean_dec_ref(v_key_2401_);
v___x_2938_ = lean_box(0);
v___x_2939_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2939_, 0, v___x_2938_);
return v___x_2939_;
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_versionRegion_spec__1___redArg___usize(size_t v_upperBound_2940_, lean_object* v_alts_2941_, lean_object* v_key_2942_, size_t v_total_2943_, lean_object* v_typeName_2944_, lean_object* v_resultType_2945_, lean_object* v_discr_2946_, lean_object* v_code_2947_, size_t v_a_2948_, lean_object* v_b_2949_, lean_object* v___y_2950_, lean_object* v___y_2951_, lean_object* v___y_2952_, lean_object* v___y_2953_, lean_object* v___y_2954_){
_start:
{
uint8_t v___x_2956_; 
v___x_2956_ = lean_usize_dec_lt(v_a_2948_, v_upperBound_2940_);
if (v___x_2956_ == 0)
{
lean_object* v___x_2957_; 
lean_dec_ref(v_code_2947_);
lean_dec(v_discr_2946_);
lean_dec_ref(v_resultType_2945_);
lean_dec(v_typeName_2944_);
lean_dec_ref(v_key_2942_);
lean_dec_ref(v_alts_2941_);
v___x_2957_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2957_, 0, v_b_2949_);
return v___x_2957_;
}
else
{
lean_object* v_total_2958_; lean_object* v___x_2959_; lean_object* v___y_2961_; lean_object* v___x_2966_; lean_object* v___x_2967_; lean_object* v___y_2969_; 
lean_dec_ref(v_b_2949_);
v_total_2958_ = lean_usize_to_nat(v_total_2943_);
v___x_2959_ = lean_box(0);
v___x_2966_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_versionRegion_spec__1___redArg___usize___closed__0));
v___x_2967_ = lean_array_uget_borrowed(v_alts_2941_, v_a_2948_);
switch(lean_obj_tag(v___x_2967_))
{
case 0:
{
lean_object* v_code_3017_; 
v_code_3017_ = lean_ctor_get(v___x_2967_, 2);
lean_inc_ref(v_code_3017_);
v___y_2969_ = v_code_3017_;
goto v___jp_2968_;
}
case 1:
{
lean_object* v_code_3018_; 
v_code_3018_ = lean_ctor_get(v___x_2967_, 1);
lean_inc_ref(v_code_3018_);
v___y_2969_ = v_code_3018_;
goto v___jp_2968_;
}
default: 
{
lean_object* v_code_3019_; 
v_code_3019_ = lean_ctor_get(v___x_2967_, 0);
lean_inc_ref(v_code_3019_);
v___y_2969_ = v_code_3019_;
goto v___jp_2968_;
}
}
v___jp_2960_:
{
lean_object* v___x_2962_; lean_object* v___x_2963_; lean_object* v___x_2964_; lean_object* v___x_2965_; 
v___x_2962_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2962_, 0, v___y_2961_);
v___x_2963_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2963_, 0, v___x_2962_);
v___x_2964_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2964_, 0, v___x_2963_);
lean_ctor_set(v___x_2964_, 1, v___x_2959_);
v___x_2965_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2965_, 0, v___x_2964_);
return v___x_2965_;
}
v___jp_2968_:
{
lean_object* v___x_2970_; 
lean_inc_ref(v___y_2969_);
v___x_2970_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_count(v_key_2942_, v___y_2969_, v___y_2950_, v___y_2951_, v___y_2952_, v___y_2953_, v___y_2954_);
if (lean_obj_tag(v___x_2970_) == 0)
{
lean_object* v_a_2971_; uint8_t v___x_2972_; 
v_a_2971_ = lean_ctor_get(v___x_2970_, 0);
lean_inc(v_a_2971_);
lean_dec_ref_known(v___x_2970_, 1);
v___x_2972_ = lean_nat_dec_eq(v_a_2971_, v_total_2958_);
lean_dec(v_a_2971_);
if (v___x_2972_ == 0)
{
size_t v___x_2973_; size_t v___x_2974_; 
lean_dec_ref(v___y_2969_);
lean_dec(v_total_2958_);
v___x_2973_ = ((size_t)1ULL);
v___x_2974_ = lean_usize_add(v_a_2948_, v___x_2973_);
v_a_2948_ = v___x_2974_;
v_b_2949_ = v___x_2966_;
goto _start;
}
else
{
uint8_t v___x_2976_; lean_object* v___x_2977_; 
v___x_2976_ = 0;
v___x_2977_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_versionRegion(v_key_2942_, v_total_2958_, v___x_2976_, v___y_2969_, v___y_2950_, v___y_2951_, v___y_2952_, v___y_2953_, v___y_2954_);
lean_dec(v_total_2958_);
if (lean_obj_tag(v___x_2977_) == 0)
{
lean_object* v_a_2978_; lean_object* v___x_2980_; uint8_t v_isShared_2981_; uint8_t v_isSharedCheck_3000_; 
v_a_2978_ = lean_ctor_get(v___x_2977_, 0);
v_isSharedCheck_3000_ = !lean_is_exclusive(v___x_2977_);
if (v_isSharedCheck_3000_ == 0)
{
v___x_2980_ = v___x_2977_;
v_isShared_2981_ = v_isSharedCheck_3000_;
goto v_resetjp_2979_;
}
else
{
lean_inc(v_a_2978_);
lean_dec(v___x_2977_);
v___x_2980_ = lean_box(0);
v_isShared_2981_ = v_isSharedCheck_3000_;
goto v_resetjp_2979_;
}
v_resetjp_2979_:
{
if (lean_obj_tag(v_a_2978_) == 1)
{
lean_object* v_val_2982_; lean_object* v___x_2984_; uint8_t v_isShared_2985_; uint8_t v_isSharedCheck_2995_; 
lean_del_object(v___x_2980_);
v_val_2982_ = lean_ctor_get(v_a_2978_, 0);
v_isSharedCheck_2995_ = !lean_is_exclusive(v_a_2978_);
if (v_isSharedCheck_2995_ == 0)
{
v___x_2984_ = v_a_2978_;
v_isShared_2985_ = v_isSharedCheck_2995_;
goto v_resetjp_2983_;
}
else
{
lean_inc(v_val_2982_);
lean_dec(v_a_2978_);
v___x_2984_ = lean_box(0);
v_isShared_2985_ = v_isSharedCheck_2995_;
goto v_resetjp_2983_;
}
v_resetjp_2983_:
{
lean_object* v___x_2986_; lean_object* v___x_2987_; size_t v___x_2988_; size_t v___x_2989_; uint8_t v___x_2990_; 
lean_inc(v___x_2967_);
v___x_2986_ = l___private_Lean_Compiler_LCNF_Basic_0__Lean_Compiler_LCNF_updateAltCodeImp___redArg(v___x_2967_, v_val_2982_);
lean_inc_ref(v_alts_2941_);
v___x_2987_ = lean_array_uset(v_alts_2941_, v_a_2948_, v___x_2986_);
v___x_2988_ = lean_ptr_addr(v_alts_2941_);
lean_dec_ref(v_alts_2941_);
v___x_2989_ = lean_ptr_addr(v___x_2987_);
v___x_2990_ = lean_usize_dec_eq(v___x_2988_, v___x_2989_);
if (v___x_2990_ == 0)
{
lean_object* v___x_2991_; lean_object* v___x_2993_; 
lean_dec_ref(v_code_2947_);
v___x_2991_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_2991_, 0, v_typeName_2944_);
lean_ctor_set(v___x_2991_, 1, v_resultType_2945_);
lean_ctor_set(v___x_2991_, 2, v_discr_2946_);
lean_ctor_set(v___x_2991_, 3, v___x_2987_);
if (v_isShared_2985_ == 0)
{
lean_ctor_set_tag(v___x_2984_, 4);
lean_ctor_set(v___x_2984_, 0, v___x_2991_);
v___x_2993_ = v___x_2984_;
goto v_reusejp_2992_;
}
else
{
lean_object* v_reuseFailAlloc_2994_; 
v_reuseFailAlloc_2994_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2994_, 0, v___x_2991_);
v___x_2993_ = v_reuseFailAlloc_2994_;
goto v_reusejp_2992_;
}
v_reusejp_2992_:
{
v___y_2961_ = v___x_2993_;
goto v___jp_2960_;
}
}
else
{
lean_dec_ref(v___x_2987_);
lean_del_object(v___x_2984_);
lean_dec(v_discr_2946_);
lean_dec_ref(v_resultType_2945_);
lean_dec(v_typeName_2944_);
v___y_2961_ = v_code_2947_;
goto v___jp_2960_;
}
}
}
else
{
lean_object* v___x_2996_; lean_object* v___x_2998_; 
lean_dec(v_a_2978_);
lean_dec_ref(v_code_2947_);
lean_dec(v_discr_2946_);
lean_dec_ref(v_resultType_2945_);
lean_dec(v_typeName_2944_);
lean_dec_ref(v_alts_2941_);
v___x_2996_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_versionRegion_spec__1___redArg___usize___closed__2));
if (v_isShared_2981_ == 0)
{
lean_ctor_set(v___x_2980_, 0, v___x_2996_);
v___x_2998_ = v___x_2980_;
goto v_reusejp_2997_;
}
else
{
lean_object* v_reuseFailAlloc_2999_; 
v_reuseFailAlloc_2999_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2999_, 0, v___x_2996_);
v___x_2998_ = v_reuseFailAlloc_2999_;
goto v_reusejp_2997_;
}
v_reusejp_2997_:
{
return v___x_2998_;
}
}
}
}
else
{
lean_object* v_a_3001_; lean_object* v___x_3003_; uint8_t v_isShared_3004_; uint8_t v_isSharedCheck_3008_; 
lean_dec_ref(v_code_2947_);
lean_dec(v_discr_2946_);
lean_dec_ref(v_resultType_2945_);
lean_dec(v_typeName_2944_);
lean_dec_ref(v_alts_2941_);
v_a_3001_ = lean_ctor_get(v___x_2977_, 0);
v_isSharedCheck_3008_ = !lean_is_exclusive(v___x_2977_);
if (v_isSharedCheck_3008_ == 0)
{
v___x_3003_ = v___x_2977_;
v_isShared_3004_ = v_isSharedCheck_3008_;
goto v_resetjp_3002_;
}
else
{
lean_inc(v_a_3001_);
lean_dec(v___x_2977_);
v___x_3003_ = lean_box(0);
v_isShared_3004_ = v_isSharedCheck_3008_;
goto v_resetjp_3002_;
}
v_resetjp_3002_:
{
lean_object* v___x_3006_; 
if (v_isShared_3004_ == 0)
{
v___x_3006_ = v___x_3003_;
goto v_reusejp_3005_;
}
else
{
lean_object* v_reuseFailAlloc_3007_; 
v_reuseFailAlloc_3007_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3007_, 0, v_a_3001_);
v___x_3006_ = v_reuseFailAlloc_3007_;
goto v_reusejp_3005_;
}
v_reusejp_3005_:
{
return v___x_3006_;
}
}
}
}
}
else
{
lean_object* v_a_3009_; lean_object* v___x_3011_; uint8_t v_isShared_3012_; uint8_t v_isSharedCheck_3016_; 
lean_dec_ref(v___y_2969_);
lean_dec(v_total_2958_);
lean_dec_ref(v_code_2947_);
lean_dec(v_discr_2946_);
lean_dec_ref(v_resultType_2945_);
lean_dec(v_typeName_2944_);
lean_dec_ref(v_key_2942_);
lean_dec_ref(v_alts_2941_);
v_a_3009_ = lean_ctor_get(v___x_2970_, 0);
v_isSharedCheck_3016_ = !lean_is_exclusive(v___x_2970_);
if (v_isSharedCheck_3016_ == 0)
{
v___x_3011_ = v___x_2970_;
v_isShared_3012_ = v_isSharedCheck_3016_;
goto v_resetjp_3010_;
}
else
{
lean_inc(v_a_3009_);
lean_dec(v___x_2970_);
v___x_3011_ = lean_box(0);
v_isShared_3012_ = v_isSharedCheck_3016_;
goto v_resetjp_3010_;
}
v_resetjp_3010_:
{
lean_object* v___x_3014_; 
if (v_isShared_3012_ == 0)
{
v___x_3014_ = v___x_3011_;
goto v_reusejp_3013_;
}
else
{
lean_object* v_reuseFailAlloc_3015_; 
v_reuseFailAlloc_3015_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3015_, 0, v_a_3009_);
v___x_3014_ = v_reuseFailAlloc_3015_;
goto v_reusejp_3013_;
}
v_reusejp_3013_:
{
return v___x_3014_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_versionRegion_spec__1___redArg___usize___boxed(lean_object* v_upperBound_3020_, lean_object* v_alts_3021_, lean_object* v_key_3022_, lean_object* v_total_3023_, lean_object* v_typeName_3024_, lean_object* v_resultType_3025_, lean_object* v_discr_3026_, lean_object* v_code_3027_, lean_object* v_a_3028_, lean_object* v_b_3029_, lean_object* v___y_3030_, lean_object* v___y_3031_, lean_object* v___y_3032_, lean_object* v___y_3033_, lean_object* v___y_3034_, lean_object* v___y_3035_){
_start:
{
size_t v_upperBound_11277__boxed_3036_; size_t v_total_boxed_3037_; size_t v_a_boxed_3038_; lean_object* v_res_3039_; 
v_upperBound_11277__boxed_3036_ = lean_unbox_usize(v_upperBound_3020_);
lean_dec(v_upperBound_3020_);
v_total_boxed_3037_ = lean_unbox_usize(v_total_3023_);
lean_dec(v_total_3023_);
v_a_boxed_3038_ = lean_unbox_usize(v_a_3028_);
lean_dec(v_a_3028_);
v_res_3039_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_versionRegion_spec__1___redArg___usize(v_upperBound_11277__boxed_3036_, v_alts_3021_, v_key_3022_, v_total_boxed_3037_, v_typeName_3024_, v_resultType_3025_, v_discr_3026_, v_code_3027_, v_a_boxed_3038_, v_b_3029_, v___y_3030_, v___y_3031_, v___y_3032_, v___y_3033_, v___y_3034_);
lean_dec(v___y_3034_);
lean_dec_ref(v___y_3033_);
lean_dec(v___y_3032_);
lean_dec_ref(v___y_3031_);
lean_dec(v___y_3030_);
return v_res_3039_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_versionRegion_spec__1___redArg___boxed(lean_object* v_upperBound_3040_, lean_object* v_alts_3041_, lean_object* v_key_3042_, lean_object* v_total_3043_, lean_object* v_typeName_3044_, lean_object* v_resultType_3045_, lean_object* v_discr_3046_, lean_object* v_code_3047_, lean_object* v_a_3048_, lean_object* v_b_3049_, lean_object* v___y_3050_, lean_object* v___y_3051_, lean_object* v___y_3052_, lean_object* v___y_3053_, lean_object* v___y_3054_, lean_object* v___y_3055_){
_start:
{
lean_object* v_res_3056_; 
v_res_3056_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_versionRegion_spec__1___redArg(v_upperBound_3040_, v_alts_3041_, v_key_3042_, v_total_3043_, v_typeName_3044_, v_resultType_3045_, v_discr_3046_, v_code_3047_, v_a_3048_, v_b_3049_, v___y_3050_, v___y_3051_, v___y_3052_, v___y_3053_, v___y_3054_);
lean_dec(v___y_3054_);
lean_dec_ref(v___y_3053_);
lean_dec(v___y_3052_);
lean_dec_ref(v___y_3051_);
lean_dec(v___y_3050_);
lean_dec(v_total_3043_);
lean_dec(v_upperBound_3040_);
return v_res_3056_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_versionRegion___boxed(lean_object* v_key_3057_, lean_object* v_total_3058_, lean_object* v_atTop_3059_, lean_object* v_code_3060_, lean_object* v_a_3061_, lean_object* v_a_3062_, lean_object* v_a_3063_, lean_object* v_a_3064_, lean_object* v_a_3065_, lean_object* v_a_3066_){
_start:
{
uint8_t v_atTop_boxed_3067_; lean_object* v_res_3068_; 
v_atTop_boxed_3067_ = lean_unbox(v_atTop_3059_);
v_res_3068_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_versionRegion(v_key_3057_, v_total_3058_, v_atTop_boxed_3067_, v_code_3060_, v_a_3061_, v_a_3062_, v_a_3063_, v_a_3064_, v_a_3065_);
lean_dec(v_a_3065_);
lean_dec_ref(v_a_3064_);
lean_dec(v_a_3063_);
lean_dec_ref(v_a_3062_);
lean_dec(v_a_3061_);
lean_dec(v_total_3058_);
return v_res_3068_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_versionRegion_spec__1(lean_object* v_upperBound_3069_, lean_object* v_alts_3070_, lean_object* v_key_3071_, lean_object* v_total_3072_, lean_object* v_typeName_3073_, lean_object* v_resultType_3074_, lean_object* v_discr_3075_, lean_object* v_code_3076_, lean_object* v_inst_3077_, lean_object* v_R_3078_, lean_object* v_a_3079_, lean_object* v_b_3080_, lean_object* v_c_3081_, lean_object* v___y_3082_, lean_object* v___y_3083_, lean_object* v___y_3084_, lean_object* v___y_3085_, lean_object* v___y_3086_){
_start:
{
lean_object* v___x_3088_; 
v___x_3088_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_versionRegion_spec__1___redArg(v_upperBound_3069_, v_alts_3070_, v_key_3071_, v_total_3072_, v_typeName_3073_, v_resultType_3074_, v_discr_3075_, v_code_3076_, v_a_3079_, v_b_3080_, v___y_3082_, v___y_3083_, v___y_3084_, v___y_3085_, v___y_3086_);
return v___x_3088_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_versionRegion_spec__1___boxed(lean_object** _args){
lean_object* v_upperBound_3089_ = _args[0];
lean_object* v_alts_3090_ = _args[1];
lean_object* v_key_3091_ = _args[2];
lean_object* v_total_3092_ = _args[3];
lean_object* v_typeName_3093_ = _args[4];
lean_object* v_resultType_3094_ = _args[5];
lean_object* v_discr_3095_ = _args[6];
lean_object* v_code_3096_ = _args[7];
lean_object* v_inst_3097_ = _args[8];
lean_object* v_R_3098_ = _args[9];
lean_object* v_a_3099_ = _args[10];
lean_object* v_b_3100_ = _args[11];
lean_object* v_c_3101_ = _args[12];
lean_object* v___y_3102_ = _args[13];
lean_object* v___y_3103_ = _args[14];
lean_object* v___y_3104_ = _args[15];
lean_object* v___y_3105_ = _args[16];
lean_object* v___y_3106_ = _args[17];
lean_object* v___y_3107_ = _args[18];
_start:
{
lean_object* v_res_3108_; 
v_res_3108_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_versionRegion_spec__1(v_upperBound_3089_, v_alts_3090_, v_key_3091_, v_total_3092_, v_typeName_3093_, v_resultType_3094_, v_discr_3095_, v_code_3096_, v_inst_3097_, v_R_3098_, v_a_3099_, v_b_3100_, v_c_3101_, v___y_3102_, v___y_3103_, v___y_3104_, v___y_3105_, v___y_3106_);
lean_dec(v___y_3106_);
lean_dec_ref(v___y_3105_);
lean_dec(v___y_3104_);
lean_dec_ref(v___y_3103_);
lean_dec(v___y_3102_);
lean_dec(v_total_3092_);
lean_dec(v_upperBound_3089_);
return v_res_3108_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_simplifiedSize_spec__1(lean_object* v_trueVars_3109_, lean_object* v_as_3110_, size_t v_i_3111_, size_t v_stop_3112_, lean_object* v_b_3113_){
_start:
{
uint8_t v___x_3114_; 
v___x_3114_ = lean_usize_dec_eq(v_i_3111_, v_stop_3112_);
if (v___x_3114_ == 0)
{
lean_object* v___y_3116_; lean_object* v___x_3120_; 
v___x_3120_ = lean_array_uget_borrowed(v_as_3110_, v_i_3111_);
if (lean_obj_tag(v___x_3120_) == 0)
{
lean_object* v_ctorName_3121_; 
v_ctorName_3121_ = lean_ctor_get(v___x_3120_, 0);
if (lean_obj_tag(v_ctorName_3121_) == 1)
{
lean_object* v_pre_3122_; 
v_pre_3122_ = lean_ctor_get(v_ctorName_3121_, 0);
if (lean_obj_tag(v_pre_3122_) == 1)
{
lean_object* v_pre_3123_; 
v_pre_3123_ = lean_ctor_get(v_pre_3122_, 0);
if (lean_obj_tag(v_pre_3123_) == 0)
{
lean_object* v_code_3124_; lean_object* v_str_3125_; lean_object* v_str_3126_; lean_object* v___x_3127_; uint8_t v___x_3128_; 
v_code_3124_ = lean_ctor_get(v___x_3120_, 2);
v_str_3125_ = lean_ctor_get(v_ctorName_3121_, 1);
v_str_3126_ = lean_ctor_get(v_pre_3122_, 1);
v___x_3127_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f_go___redArg___closed__0));
v___x_3128_ = lean_string_dec_eq(v_str_3126_, v___x_3127_);
if (v___x_3128_ == 0)
{
v___y_3116_ = v_b_3113_;
goto v___jp_3115_;
}
else
{
lean_object* v___x_3129_; uint8_t v___x_3130_; 
v___x_3129_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f_go___redArg___closed__1));
v___x_3130_ = lean_string_dec_eq(v_str_3125_, v___x_3129_);
if (v___x_3130_ == 0)
{
v___y_3116_ = v_b_3113_;
goto v___jp_3115_;
}
else
{
lean_object* v___x_3131_; lean_object* v___x_3132_; 
lean_inc_ref(v_trueVars_3109_);
lean_inc_ref(v_code_3124_);
v___x_3131_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_simplifiedSize(v_code_3124_, v_trueVars_3109_);
v___x_3132_ = lean_nat_add(v_b_3113_, v___x_3131_);
lean_dec(v___x_3131_);
lean_dec(v_b_3113_);
v___y_3116_ = v___x_3132_;
goto v___jp_3115_;
}
}
}
else
{
v___y_3116_ = v_b_3113_;
goto v___jp_3115_;
}
}
else
{
v___y_3116_ = v_b_3113_;
goto v___jp_3115_;
}
}
else
{
v___y_3116_ = v_b_3113_;
goto v___jp_3115_;
}
}
else
{
v___y_3116_ = v_b_3113_;
goto v___jp_3115_;
}
v___jp_3115_:
{
size_t v___x_3117_; size_t v___x_3118_; 
v___x_3117_ = ((size_t)1ULL);
v___x_3118_ = lean_usize_add(v_i_3111_, v___x_3117_);
v_i_3111_ = v___x_3118_;
v_b_3113_ = v___y_3116_;
goto _start;
}
}
else
{
lean_dec_ref(v_trueVars_3109_);
return v_b_3113_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_simplifiedSize(lean_object* v_code_3133_, lean_object* v_trueVars_3134_){
_start:
{
switch(lean_obj_tag(v_code_3133_))
{
case 0:
{
lean_object* v_decl_3135_; lean_object* v_k_3136_; lean_object* v_fvarId_3137_; lean_object* v_value_3138_; 
v_decl_3135_ = lean_ctor_get(v_code_3133_, 0);
lean_inc_ref(v_decl_3135_);
v_k_3136_ = lean_ctor_get(v_code_3133_, 1);
lean_inc_ref(v_k_3136_);
lean_dec_ref_known(v_code_3133_, 2);
v_fvarId_3137_ = lean_ctor_get(v_decl_3135_, 0);
lean_inc(v_fvarId_3137_);
v_value_3138_ = lean_ctor_get(v_decl_3135_, 3);
lean_inc(v_value_3138_);
lean_dec_ref(v_decl_3135_);
if (lean_obj_tag(v_value_3138_) == 3)
{
lean_object* v_declName_3143_; 
v_declName_3143_ = lean_ctor_get(v_value_3138_, 0);
lean_inc(v_declName_3143_);
lean_dec_ref_known(v_value_3138_, 3);
if (lean_obj_tag(v_declName_3143_) == 1)
{
lean_object* v_pre_3144_; 
v_pre_3144_ = lean_ctor_get(v_declName_3143_, 0);
lean_inc(v_pre_3144_);
if (lean_obj_tag(v_pre_3144_) == 1)
{
lean_object* v_pre_3145_; 
v_pre_3145_ = lean_ctor_get(v_pre_3144_, 0);
if (lean_obj_tag(v_pre_3145_) == 0)
{
lean_object* v_str_3146_; lean_object* v_str_3147_; lean_object* v___x_3148_; uint8_t v___x_3149_; 
v_str_3146_ = lean_ctor_get(v_declName_3143_, 1);
lean_inc_ref(v_str_3146_);
lean_dec_ref_known(v_declName_3143_, 2);
v_str_3147_ = lean_ctor_get(v_pre_3144_, 1);
lean_inc_ref(v_str_3147_);
lean_dec_ref_known(v_pre_3144_, 2);
v___x_3148_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f_go___redArg___closed__0));
v___x_3149_ = lean_string_dec_eq(v_str_3147_, v___x_3148_);
lean_dec_ref(v_str_3147_);
if (v___x_3149_ == 0)
{
lean_dec_ref(v_str_3146_);
lean_dec(v_fvarId_3137_);
goto v___jp_3139_;
}
else
{
lean_object* v___x_3150_; uint8_t v___x_3151_; 
v___x_3150_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f_go___redArg___closed__1));
v___x_3151_ = lean_string_dec_eq(v_str_3146_, v___x_3150_);
lean_dec_ref(v_str_3146_);
if (v___x_3151_ == 0)
{
lean_dec(v_fvarId_3137_);
goto v___jp_3139_;
}
else
{
lean_object* v___x_3152_; lean_object* v___x_3153_; 
v___x_3152_ = lean_box(0);
v___x_3153_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_freezeAccesses_spec__0___redArg(v_trueVars_3134_, v_fvarId_3137_, v___x_3152_);
v_code_3133_ = v_k_3136_;
v_trueVars_3134_ = v___x_3153_;
goto _start;
}
}
}
else
{
lean_dec_ref_known(v_pre_3144_, 2);
lean_dec_ref_known(v_declName_3143_, 2);
lean_dec(v_fvarId_3137_);
goto v___jp_3139_;
}
}
else
{
lean_dec_ref_known(v_declName_3143_, 2);
lean_dec(v_pre_3144_);
lean_dec(v_fvarId_3137_);
goto v___jp_3139_;
}
}
else
{
lean_dec(v_declName_3143_);
lean_dec(v_fvarId_3137_);
goto v___jp_3139_;
}
}
else
{
lean_dec(v_value_3138_);
lean_dec(v_fvarId_3137_);
goto v___jp_3139_;
}
v___jp_3139_:
{
lean_object* v___x_3140_; lean_object* v___x_3141_; lean_object* v___x_3142_; 
v___x_3140_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_simplifiedSize(v_k_3136_, v_trueVars_3134_);
v___x_3141_ = lean_unsigned_to_nat(1u);
v___x_3142_ = lean_nat_add(v___x_3140_, v___x_3141_);
lean_dec(v___x_3140_);
return v___x_3142_;
}
}
case 1:
{
lean_object* v_decl_3155_; lean_object* v_k_3156_; lean_object* v_value_3157_; lean_object* v___x_3158_; lean_object* v___x_3159_; lean_object* v___x_3160_; lean_object* v___x_3161_; lean_object* v___x_3162_; 
v_decl_3155_ = lean_ctor_get(v_code_3133_, 0);
lean_inc_ref(v_decl_3155_);
v_k_3156_ = lean_ctor_get(v_code_3133_, 1);
lean_inc_ref(v_k_3156_);
lean_dec_ref_known(v_code_3133_, 2);
v_value_3157_ = lean_ctor_get(v_decl_3155_, 4);
lean_inc_ref(v_value_3157_);
lean_dec_ref(v_decl_3155_);
lean_inc_ref(v_trueVars_3134_);
v___x_3158_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_simplifiedSize(v_value_3157_, v_trueVars_3134_);
v___x_3159_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_simplifiedSize(v_k_3156_, v_trueVars_3134_);
v___x_3160_ = lean_nat_add(v___x_3158_, v___x_3159_);
lean_dec(v___x_3159_);
lean_dec(v___x_3158_);
v___x_3161_ = lean_unsigned_to_nat(1u);
v___x_3162_ = lean_nat_add(v___x_3160_, v___x_3161_);
lean_dec(v___x_3160_);
return v___x_3162_;
}
case 2:
{
lean_object* v_decl_3163_; lean_object* v_k_3164_; lean_object* v_value_3165_; lean_object* v___x_3166_; lean_object* v___x_3167_; lean_object* v___x_3168_; lean_object* v___x_3169_; lean_object* v___x_3170_; 
v_decl_3163_ = lean_ctor_get(v_code_3133_, 0);
lean_inc_ref(v_decl_3163_);
v_k_3164_ = lean_ctor_get(v_code_3133_, 1);
lean_inc_ref(v_k_3164_);
lean_dec_ref_known(v_code_3133_, 2);
v_value_3165_ = lean_ctor_get(v_decl_3163_, 4);
lean_inc_ref(v_value_3165_);
lean_dec_ref(v_decl_3163_);
lean_inc_ref(v_trueVars_3134_);
v___x_3166_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_simplifiedSize(v_value_3165_, v_trueVars_3134_);
v___x_3167_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_simplifiedSize(v_k_3164_, v_trueVars_3134_);
v___x_3168_ = lean_nat_add(v___x_3166_, v___x_3167_);
lean_dec(v___x_3167_);
lean_dec(v___x_3166_);
v___x_3169_ = lean_unsigned_to_nat(1u);
v___x_3170_ = lean_nat_add(v___x_3168_, v___x_3169_);
lean_dec(v___x_3168_);
return v___x_3170_;
}
case 4:
{
lean_object* v_cases_3171_; lean_object* v_discr_3172_; lean_object* v_alts_3173_; uint8_t v___x_3174_; 
v_cases_3171_ = lean_ctor_get(v_code_3133_, 0);
lean_inc_ref(v_cases_3171_);
lean_dec_ref_known(v_code_3133_, 1);
v_discr_3172_ = lean_ctor_get(v_cases_3171_, 2);
lean_inc(v_discr_3172_);
v_alts_3173_ = lean_ctor_get(v_cases_3171_, 3);
lean_inc_ref(v_alts_3173_);
lean_dec_ref(v_cases_3171_);
v___x_3174_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__0___redArg(v_trueVars_3134_, v_discr_3172_);
lean_dec(v_discr_3172_);
if (v___x_3174_ == 0)
{
lean_object* v___x_3175_; lean_object* v___x_3176_; lean_object* v___x_3177_; uint8_t v___x_3178_; 
v___x_3175_ = lean_unsigned_to_nat(1u);
v___x_3176_ = lean_unsigned_to_nat(0u);
v___x_3177_ = lean_array_get_size(v_alts_3173_);
v___x_3178_ = lean_nat_dec_lt(v___x_3176_, v___x_3177_);
if (v___x_3178_ == 0)
{
lean_dec_ref(v_alts_3173_);
lean_dec_ref(v_trueVars_3134_);
return v___x_3175_;
}
else
{
size_t v___x_3179_; size_t v___x_3180_; lean_object* v___x_3181_; 
v___x_3179_ = ((size_t)0ULL);
v___x_3180_ = lean_usize_of_nat(v___x_3177_);
v___x_3181_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_simplifiedSize_spec__0(v_trueVars_3134_, v_alts_3173_, v___x_3179_, v___x_3180_, v___x_3175_);
lean_dec_ref(v_alts_3173_);
return v___x_3181_;
}
}
else
{
lean_object* v___x_3182_; lean_object* v___x_3183_; uint8_t v___x_3184_; 
v___x_3182_ = lean_unsigned_to_nat(0u);
v___x_3183_ = lean_array_get_size(v_alts_3173_);
v___x_3184_ = lean_nat_dec_lt(v___x_3182_, v___x_3183_);
if (v___x_3184_ == 0)
{
lean_dec_ref(v_alts_3173_);
lean_dec_ref(v_trueVars_3134_);
return v___x_3182_;
}
else
{
size_t v___x_3185_; size_t v___x_3186_; lean_object* v___x_3187_; 
v___x_3185_ = ((size_t)0ULL);
v___x_3186_ = lean_usize_of_nat(v___x_3183_);
v___x_3187_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_simplifiedSize_spec__1(v_trueVars_3134_, v_alts_3173_, v___x_3185_, v___x_3186_, v___x_3182_);
lean_dec_ref(v_alts_3173_);
return v___x_3187_;
}
}
}
default: 
{
lean_object* v___x_3188_; 
lean_dec_ref(v_trueVars_3134_);
lean_dec_ref(v_code_3133_);
v___x_3188_ = lean_unsigned_to_nat(1u);
return v___x_3188_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_simplifiedSize_spec__0(lean_object* v_trueVars_3189_, lean_object* v_as_3190_, size_t v_i_3191_, size_t v_stop_3192_, lean_object* v_b_3193_){
_start:
{
uint8_t v___x_3194_; 
v___x_3194_ = lean_usize_dec_eq(v_i_3191_, v_stop_3192_);
if (v___x_3194_ == 0)
{
lean_object* v___y_3196_; lean_object* v___x_3202_; 
v___x_3202_ = lean_array_uget_borrowed(v_as_3190_, v_i_3191_);
switch(lean_obj_tag(v___x_3202_))
{
case 0:
{
lean_object* v_code_3203_; 
v_code_3203_ = lean_ctor_get(v___x_3202_, 2);
lean_inc_ref(v_code_3203_);
v___y_3196_ = v_code_3203_;
goto v___jp_3195_;
}
case 1:
{
lean_object* v_code_3204_; 
v_code_3204_ = lean_ctor_get(v___x_3202_, 1);
lean_inc_ref(v_code_3204_);
v___y_3196_ = v_code_3204_;
goto v___jp_3195_;
}
default: 
{
lean_object* v_code_3205_; 
v_code_3205_ = lean_ctor_get(v___x_3202_, 0);
lean_inc_ref(v_code_3205_);
v___y_3196_ = v_code_3205_;
goto v___jp_3195_;
}
}
v___jp_3195_:
{
lean_object* v___x_3197_; lean_object* v___x_3198_; size_t v___x_3199_; size_t v___x_3200_; 
lean_inc_ref(v_trueVars_3189_);
v___x_3197_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_simplifiedSize(v___y_3196_, v_trueVars_3189_);
v___x_3198_ = lean_nat_add(v_b_3193_, v___x_3197_);
lean_dec(v___x_3197_);
lean_dec(v_b_3193_);
v___x_3199_ = ((size_t)1ULL);
v___x_3200_ = lean_usize_add(v_i_3191_, v___x_3199_);
v_i_3191_ = v___x_3200_;
v_b_3193_ = v___x_3198_;
goto _start;
}
}
else
{
lean_dec_ref(v_trueVars_3189_);
return v_b_3193_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_simplifiedSize_spec__0___boxed(lean_object* v_trueVars_3206_, lean_object* v_as_3207_, lean_object* v_i_3208_, lean_object* v_stop_3209_, lean_object* v_b_3210_){
_start:
{
size_t v_i_boxed_3211_; size_t v_stop_boxed_3212_; lean_object* v_res_3213_; 
v_i_boxed_3211_ = lean_unbox_usize(v_i_3208_);
lean_dec(v_i_3208_);
v_stop_boxed_3212_ = lean_unbox_usize(v_stop_3209_);
lean_dec(v_stop_3209_);
v_res_3213_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_simplifiedSize_spec__0(v_trueVars_3206_, v_as_3207_, v_i_boxed_3211_, v_stop_boxed_3212_, v_b_3210_);
lean_dec_ref(v_as_3207_);
return v_res_3213_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_simplifiedSize_spec__1___boxed(lean_object* v_trueVars_3214_, lean_object* v_as_3215_, lean_object* v_i_3216_, lean_object* v_stop_3217_, lean_object* v_b_3218_){
_start:
{
size_t v_i_boxed_3219_; size_t v_stop_boxed_3220_; lean_object* v_res_3221_; 
v_i_boxed_3219_ = lean_unbox_usize(v_i_3216_);
lean_dec(v_i_3216_);
v_stop_boxed_3220_ = lean_unbox_usize(v_stop_3217_);
lean_dec(v_stop_3217_);
v_res_3221_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_simplifiedSize_spec__1(v_trueVars_3214_, v_as_3215_, v_i_boxed_3219_, v_stop_boxed_3220_, v_b_3218_);
lean_dec_ref(v_as_3215_);
return v_res_3221_;
}
}
static lean_object* _init_l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__2___redArg___closed__0(void){
_start:
{
lean_object* v___x_3222_; 
v___x_3222_ = l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
return v___x_3222_;
}
}
static lean_object* _init_l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__2___redArg___closed__1(void){
_start:
{
lean_object* v___x_3223_; lean_object* v___x_3224_; 
v___x_3223_ = lean_obj_once(&l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__2___redArg___closed__0, &l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__2___redArg___closed__0_once, _init_l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__2___redArg___closed__0);
v___x_3224_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3224_, 0, v___x_3223_);
return v___x_3224_;
}
}
static lean_object* _init_l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__2___redArg___closed__2(void){
_start:
{
lean_object* v___x_3225_; lean_object* v___x_3226_; lean_object* v___x_3227_; 
v___x_3225_ = lean_obj_once(&l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__2___redArg___closed__1, &l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__2___redArg___closed__1_once, _init_l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__2___redArg___closed__1);
v___x_3226_ = lean_unsigned_to_nat(0u);
v___x_3227_ = lean_alloc_ctor(0, 11, 0);
lean_ctor_set(v___x_3227_, 0, v___x_3226_);
lean_ctor_set(v___x_3227_, 1, v___x_3226_);
lean_ctor_set(v___x_3227_, 2, v___x_3226_);
lean_ctor_set(v___x_3227_, 3, v___x_3226_);
lean_ctor_set(v___x_3227_, 4, v___x_3225_);
lean_ctor_set(v___x_3227_, 5, v___x_3225_);
lean_ctor_set(v___x_3227_, 6, v___x_3225_);
lean_ctor_set(v___x_3227_, 7, v___x_3225_);
lean_ctor_set(v___x_3227_, 8, v___x_3225_);
lean_ctor_set(v___x_3227_, 9, v___x_3225_);
lean_ctor_set(v___x_3227_, 10, v___x_3225_);
return v___x_3227_;
}
}
static double _init_l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__2___redArg___closed__3(void){
_start:
{
lean_object* v___x_3228_; double v___x_3229_; 
v___x_3228_ = lean_unsigned_to_nat(0u);
v___x_3229_ = lean_float_of_nat(v___x_3228_);
return v___x_3229_;
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__2___redArg(lean_object* v_cls_3233_, lean_object* v_msg_3234_, lean_object* v___y_3235_, lean_object* v___y_3236_, lean_object* v___y_3237_, lean_object* v___y_3238_){
_start:
{
lean_object* v_ref_3240_; lean_object* v___x_3241_; lean_object* v_env_3242_; lean_object* v___x_3243_; lean_object* v___x_3244_; 
v_ref_3240_ = lean_ctor_get(v___y_3237_, 2);
v___x_3241_ = lean_st_ref_get(v___y_3238_);
v_env_3242_ = lean_ctor_get(v___x_3241_, 0);
lean_inc_ref(v_env_3242_);
lean_dec(v___x_3241_);
v___x_3243_ = lean_st_ref_get(v___y_3236_);
v___x_3244_ = l_Lean_Compiler_LCNF_getPurity___redArg(v___y_3235_);
if (lean_obj_tag(v___x_3244_) == 0)
{
lean_object* v_a_3245_; lean_object* v___x_3247_; uint8_t v_isShared_3248_; uint8_t v_isSharedCheck_3304_; 
v_a_3245_ = lean_ctor_get(v___x_3244_, 0);
v_isSharedCheck_3304_ = !lean_is_exclusive(v___x_3244_);
if (v_isSharedCheck_3304_ == 0)
{
v___x_3247_ = v___x_3244_;
v_isShared_3248_ = v_isSharedCheck_3304_;
goto v_resetjp_3246_;
}
else
{
lean_inc(v_a_3245_);
lean_dec(v___x_3244_);
v___x_3247_ = lean_box(0);
v_isShared_3248_ = v_isSharedCheck_3304_;
goto v_resetjp_3246_;
}
v_resetjp_3246_:
{
lean_object* v_lctx_3249_; lean_object* v___x_3251_; uint8_t v_isShared_3252_; uint8_t v_isSharedCheck_3302_; 
v_lctx_3249_ = lean_ctor_get(v___x_3243_, 0);
v_isSharedCheck_3302_ = !lean_is_exclusive(v___x_3243_);
if (v_isSharedCheck_3302_ == 0)
{
lean_object* v_unused_3303_; 
v_unused_3303_ = lean_ctor_get(v___x_3243_, 1);
lean_dec(v_unused_3303_);
v___x_3251_ = v___x_3243_;
v_isShared_3252_ = v_isSharedCheck_3302_;
goto v_resetjp_3250_;
}
else
{
lean_inc(v_lctx_3249_);
lean_dec(v___x_3243_);
v___x_3251_ = lean_box(0);
v_isShared_3252_ = v_isSharedCheck_3302_;
goto v_resetjp_3250_;
}
v_resetjp_3250_:
{
uint8_t v___x_3253_; lean_object* v___x_3254_; lean_object* v___x_3255_; lean_object* v___x_3256_; lean_object* v___x_3257_; lean_object* v___x_3259_; 
v___x_3253_ = lean_unbox(v_a_3245_);
lean_dec(v_a_3245_);
v___x_3254_ = l_Lean_Compiler_LCNF_LCtx_toLocalContext(v_lctx_3249_, v___x_3253_);
lean_dec_ref(v_lctx_3249_);
v___x_3255_ = l_Lean_Core_instMonadOptionsCoreM_checkedOptions(v___y_3237_);
v___x_3256_ = lean_obj_once(&l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__2___redArg___closed__2, &l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__2___redArg___closed__2_once, _init_l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__2___redArg___closed__2);
v___x_3257_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_3257_, 0, v_env_3242_);
lean_ctor_set(v___x_3257_, 1, v___x_3256_);
lean_ctor_set(v___x_3257_, 2, v___x_3254_);
lean_ctor_set(v___x_3257_, 3, v___x_3255_);
if (v_isShared_3252_ == 0)
{
lean_ctor_set_tag(v___x_3251_, 3);
lean_ctor_set(v___x_3251_, 1, v_msg_3234_);
lean_ctor_set(v___x_3251_, 0, v___x_3257_);
v___x_3259_ = v___x_3251_;
goto v_reusejp_3258_;
}
else
{
lean_object* v_reuseFailAlloc_3301_; 
v_reuseFailAlloc_3301_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3301_, 0, v___x_3257_);
lean_ctor_set(v_reuseFailAlloc_3301_, 1, v_msg_3234_);
v___x_3259_ = v_reuseFailAlloc_3301_;
goto v_reusejp_3258_;
}
v_reusejp_3258_:
{
lean_object* v___x_3260_; lean_object* v_traceState_3261_; lean_object* v_env_3262_; lean_object* v_nextMacroScope_3263_; lean_object* v_ngen_3264_; lean_object* v_auxDeclNGen_3265_; lean_object* v_cache_3266_; lean_object* v_recordedDeps_3267_; lean_object* v_messages_3268_; lean_object* v_infoState_3269_; lean_object* v_snapshotTasks_3270_; lean_object* v___x_3272_; uint8_t v_isShared_3273_; uint8_t v_isSharedCheck_3300_; 
v___x_3260_ = lean_st_ref_take(v___y_3238_);
v_traceState_3261_ = lean_ctor_get(v___x_3260_, 4);
v_env_3262_ = lean_ctor_get(v___x_3260_, 0);
v_nextMacroScope_3263_ = lean_ctor_get(v___x_3260_, 1);
v_ngen_3264_ = lean_ctor_get(v___x_3260_, 2);
v_auxDeclNGen_3265_ = lean_ctor_get(v___x_3260_, 3);
v_cache_3266_ = lean_ctor_get(v___x_3260_, 5);
v_recordedDeps_3267_ = lean_ctor_get(v___x_3260_, 6);
v_messages_3268_ = lean_ctor_get(v___x_3260_, 7);
v_infoState_3269_ = lean_ctor_get(v___x_3260_, 8);
v_snapshotTasks_3270_ = lean_ctor_get(v___x_3260_, 9);
v_isSharedCheck_3300_ = !lean_is_exclusive(v___x_3260_);
if (v_isSharedCheck_3300_ == 0)
{
v___x_3272_ = v___x_3260_;
v_isShared_3273_ = v_isSharedCheck_3300_;
goto v_resetjp_3271_;
}
else
{
lean_inc(v_snapshotTasks_3270_);
lean_inc(v_infoState_3269_);
lean_inc(v_messages_3268_);
lean_inc(v_recordedDeps_3267_);
lean_inc(v_cache_3266_);
lean_inc(v_traceState_3261_);
lean_inc(v_auxDeclNGen_3265_);
lean_inc(v_ngen_3264_);
lean_inc(v_nextMacroScope_3263_);
lean_inc(v_env_3262_);
lean_dec(v___x_3260_);
v___x_3272_ = lean_box(0);
v_isShared_3273_ = v_isSharedCheck_3300_;
goto v_resetjp_3271_;
}
v_resetjp_3271_:
{
uint64_t v_tid_3274_; lean_object* v_traces_3275_; lean_object* v___x_3277_; uint8_t v_isShared_3278_; uint8_t v_isSharedCheck_3299_; 
v_tid_3274_ = lean_ctor_get_uint64(v_traceState_3261_, sizeof(void*)*1);
v_traces_3275_ = lean_ctor_get(v_traceState_3261_, 0);
v_isSharedCheck_3299_ = !lean_is_exclusive(v_traceState_3261_);
if (v_isSharedCheck_3299_ == 0)
{
v___x_3277_ = v_traceState_3261_;
v_isShared_3278_ = v_isSharedCheck_3299_;
goto v_resetjp_3276_;
}
else
{
lean_inc(v_traces_3275_);
lean_dec(v_traceState_3261_);
v___x_3277_ = lean_box(0);
v_isShared_3278_ = v_isSharedCheck_3299_;
goto v_resetjp_3276_;
}
v_resetjp_3276_:
{
lean_object* v___x_3279_; lean_object* v___x_3280_; double v___x_3281_; uint8_t v___x_3282_; lean_object* v___x_3283_; lean_object* v___x_3284_; lean_object* v___x_3285_; lean_object* v___x_3286_; lean_object* v___x_3287_; lean_object* v___x_3288_; lean_object* v___x_3290_; 
v___x_3279_ = lean_box(0);
v___x_3280_ = lean_box(0);
v___x_3281_ = lean_float_once(&l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__2___redArg___closed__3, &l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__2___redArg___closed__3_once, _init_l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__2___redArg___closed__3);
v___x_3282_ = 0;
v___x_3283_ = ((lean_object*)(l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__2___redArg___closed__4));
v___x_3284_ = lean_alloc_ctor(0, 3, 17);
lean_ctor_set(v___x_3284_, 0, v_cls_3233_);
lean_ctor_set(v___x_3284_, 1, v___x_3280_);
lean_ctor_set(v___x_3284_, 2, v___x_3283_);
lean_ctor_set_float(v___x_3284_, sizeof(void*)*3, v___x_3281_);
lean_ctor_set_float(v___x_3284_, sizeof(void*)*3 + 8, v___x_3281_);
lean_ctor_set_uint8(v___x_3284_, sizeof(void*)*3 + 16, v___x_3282_);
v___x_3285_ = ((lean_object*)(l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__2___redArg___closed__5));
v___x_3286_ = lean_alloc_ctor(9, 3, 0);
lean_ctor_set(v___x_3286_, 0, v___x_3284_);
lean_ctor_set(v___x_3286_, 1, v___x_3259_);
lean_ctor_set(v___x_3286_, 2, v___x_3285_);
lean_inc(v_ref_3240_);
v___x_3287_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3287_, 0, v_ref_3240_);
lean_ctor_set(v___x_3287_, 1, v___x_3286_);
v___x_3288_ = l_Lean_PersistentArray_push___redArg(v_traces_3275_, v___x_3287_);
if (v_isShared_3278_ == 0)
{
lean_ctor_set(v___x_3277_, 0, v___x_3288_);
v___x_3290_ = v___x_3277_;
goto v_reusejp_3289_;
}
else
{
lean_object* v_reuseFailAlloc_3298_; 
v_reuseFailAlloc_3298_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v_reuseFailAlloc_3298_, 0, v___x_3288_);
lean_ctor_set_uint64(v_reuseFailAlloc_3298_, sizeof(void*)*1, v_tid_3274_);
v___x_3290_ = v_reuseFailAlloc_3298_;
goto v_reusejp_3289_;
}
v_reusejp_3289_:
{
lean_object* v___x_3292_; 
if (v_isShared_3273_ == 0)
{
lean_ctor_set(v___x_3272_, 4, v___x_3290_);
v___x_3292_ = v___x_3272_;
goto v_reusejp_3291_;
}
else
{
lean_object* v_reuseFailAlloc_3297_; 
v_reuseFailAlloc_3297_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_3297_, 0, v_env_3262_);
lean_ctor_set(v_reuseFailAlloc_3297_, 1, v_nextMacroScope_3263_);
lean_ctor_set(v_reuseFailAlloc_3297_, 2, v_ngen_3264_);
lean_ctor_set(v_reuseFailAlloc_3297_, 3, v_auxDeclNGen_3265_);
lean_ctor_set(v_reuseFailAlloc_3297_, 4, v___x_3290_);
lean_ctor_set(v_reuseFailAlloc_3297_, 5, v_cache_3266_);
lean_ctor_set(v_reuseFailAlloc_3297_, 6, v_recordedDeps_3267_);
lean_ctor_set(v_reuseFailAlloc_3297_, 7, v_messages_3268_);
lean_ctor_set(v_reuseFailAlloc_3297_, 8, v_infoState_3269_);
lean_ctor_set(v_reuseFailAlloc_3297_, 9, v_snapshotTasks_3270_);
v___x_3292_ = v_reuseFailAlloc_3297_;
goto v_reusejp_3291_;
}
v_reusejp_3291_:
{
lean_object* v___x_3293_; lean_object* v___x_3295_; 
v___x_3293_ = lean_st_ref_put(v___y_3238_, v___x_3292_);
if (v_isShared_3248_ == 0)
{
lean_ctor_set(v___x_3247_, 0, v___x_3279_);
v___x_3295_ = v___x_3247_;
goto v_reusejp_3294_;
}
else
{
lean_object* v_reuseFailAlloc_3296_; 
v_reuseFailAlloc_3296_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3296_, 0, v___x_3279_);
v___x_3295_ = v_reuseFailAlloc_3296_;
goto v_reusejp_3294_;
}
v_reusejp_3294_:
{
return v___x_3295_;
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
lean_object* v_a_3305_; lean_object* v___x_3307_; uint8_t v_isShared_3308_; uint8_t v_isSharedCheck_3312_; 
lean_dec(v___x_3243_);
lean_dec_ref(v_env_3242_);
lean_dec_ref(v_msg_3234_);
lean_dec(v_cls_3233_);
v_a_3305_ = lean_ctor_get(v___x_3244_, 0);
v_isSharedCheck_3312_ = !lean_is_exclusive(v___x_3244_);
if (v_isSharedCheck_3312_ == 0)
{
v___x_3307_ = v___x_3244_;
v_isShared_3308_ = v_isSharedCheck_3312_;
goto v_resetjp_3306_;
}
else
{
lean_inc(v_a_3305_);
lean_dec(v___x_3244_);
v___x_3307_ = lean_box(0);
v_isShared_3308_ = v_isSharedCheck_3312_;
goto v_resetjp_3306_;
}
v_resetjp_3306_:
{
lean_object* v___x_3310_; 
if (v_isShared_3308_ == 0)
{
v___x_3310_ = v___x_3307_;
goto v_reusejp_3309_;
}
else
{
lean_object* v_reuseFailAlloc_3311_; 
v_reuseFailAlloc_3311_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3311_, 0, v_a_3305_);
v___x_3310_ = v_reuseFailAlloc_3311_;
goto v_reusejp_3309_;
}
v_reusejp_3309_:
{
return v___x_3310_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__2___redArg___boxed(lean_object* v_cls_3313_, lean_object* v_msg_3314_, lean_object* v___y_3315_, lean_object* v___y_3316_, lean_object* v___y_3317_, lean_object* v___y_3318_, lean_object* v___y_3319_){
_start:
{
lean_object* v_res_3320_; 
v_res_3320_ = l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__2___redArg(v_cls_3313_, v_msg_3314_, v___y_3315_, v___y_3316_, v___y_3317_, v___y_3318_);
lean_dec(v___y_3318_);
lean_dec_ref(v___y_3317_);
lean_dec(v___y_3316_);
lean_dec_ref(v___y_3315_);
return v_res_3320_;
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__2(lean_object* v_cls_3321_, lean_object* v_msg_3322_, lean_object* v___y_3323_, lean_object* v___y_3324_, lean_object* v___y_3325_, lean_object* v___y_3326_, lean_object* v___y_3327_){
_start:
{
lean_object* v___x_3329_; 
v___x_3329_ = l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__2___redArg(v_cls_3321_, v_msg_3322_, v___y_3324_, v___y_3325_, v___y_3326_, v___y_3327_);
return v___x_3329_;
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__2___boxed(lean_object* v_cls_3330_, lean_object* v_msg_3331_, lean_object* v___y_3332_, lean_object* v___y_3333_, lean_object* v___y_3334_, lean_object* v___y_3335_, lean_object* v___y_3336_, lean_object* v___y_3337_){
_start:
{
lean_object* v_res_3338_; 
v_res_3338_ = l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__2(v_cls_3330_, v_msg_3331_, v___y_3332_, v___y_3333_, v___y_3334_, v___y_3335_, v___y_3336_);
lean_dec(v___y_3336_);
lean_dec_ref(v___y_3335_);
lean_dec(v___y_3334_);
lean_dec_ref(v___y_3333_);
lean_dec(v___y_3332_);
return v_res_3338_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__0___flat(lean_object* v_offsets_3342_, lean_object* v_keys_3343_, lean_object* v___x_3344_, lean_object* v_as_3345_, size_t v_sz_3346_, size_t v_i_3347_, lean_object* v_b_3348_){
_start:
{
uint8_t v___x_3349_; 
v___x_3349_ = lean_usize_dec_lt(v_i_3347_, v_sz_3346_);
if (v___x_3349_ == 0)
{
lean_inc_ref(v_b_3348_);
return v_b_3348_;
}
else
{
lean_object* v_a_3351_; lean_object* v___x_3355_; lean_object* v___x_3356_; lean_object* v_a_3357_; lean_object* v___x_3358_; lean_object* v___x_3359_; lean_object* v___x_3360_; lean_object* v___x_3361_; uint8_t v___x_3362_; 
v___x_3355_ = lean_box(0);
v___x_3356_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__0___flat___closed__0));
v_a_3357_ = lean_array_uget_borrowed(v_as_3345_, v_i_3347_);
v___x_3358_ = lean_unsigned_to_nat(2u);
v___x_3359_ = ((lean_object*)(l_Lean_Compiler_LCNF_CoalesceBoundsChecks_collect___closed__0));
v___x_3360_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__1___redArg(v_offsets_3342_, v_a_3357_, v___x_3359_);
v___x_3361_ = lean_array_get_size(v___x_3360_);
lean_dec(v___x_3360_);
v___x_3362_ = lean_nat_dec_le(v___x_3358_, v___x_3361_);
if (v___x_3362_ == 0)
{
v_a_3351_ = v___x_3356_;
goto v___jp_3350_;
}
else
{
uint8_t v___x_3363_; 
v___x_3363_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__3___redArg(v___x_3344_, v_a_3357_);
if (v___x_3363_ == 0)
{
lean_object* v___x_3364_; lean_object* v___x_3365_; lean_object* v___x_3366_; 
lean_inc(v_a_3357_);
v___x_3364_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3364_, 0, v_a_3357_);
v___x_3365_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3365_, 0, v___x_3364_);
v___x_3366_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3366_, 0, v___x_3365_);
lean_ctor_set(v___x_3366_, 1, v___x_3355_);
return v___x_3366_;
}
else
{
v_a_3351_ = v___x_3356_;
goto v___jp_3350_;
}
}
v___jp_3350_:
{
size_t v___x_3352_; size_t v___x_3353_; 
v___x_3352_ = ((size_t)1ULL);
v___x_3353_ = lean_usize_add(v_i_3347_, v___x_3352_);
v_i_3347_ = v___x_3353_;
v_b_3348_ = v_a_3351_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__0___flat___boxed(lean_object* v_offsets_3367_, lean_object* v_keys_3368_, lean_object* v___x_3369_, lean_object* v_as_3370_, lean_object* v_sz_3371_, lean_object* v_i_3372_, lean_object* v_b_3373_){
_start:
{
size_t v_sz_boxed_3374_; size_t v_i_boxed_3375_; lean_object* v_res_3376_; 
v_sz_boxed_3374_ = lean_unbox_usize(v_sz_3371_);
lean_dec(v_sz_3371_);
v_i_boxed_3375_ = lean_unbox_usize(v_i_3372_);
lean_dec(v_i_3372_);
v_res_3376_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__0___flat(v_offsets_3367_, v_keys_3368_, v___x_3369_, v_as_3370_, v_sz_boxed_3374_, v_i_boxed_3375_, v_b_3373_);
lean_dec_ref(v_b_3373_);
lean_dec_ref(v_as_3370_);
lean_dec_ref(v___x_3369_);
lean_dec_ref(v_keys_3368_);
lean_dec_ref(v_offsets_3367_);
return v_res_3376_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__1___redArg(lean_object* v_m_3377_, lean_object* v_a_3378_, lean_object* v_b_3379_){
_start:
{
lean_object* v_size_3380_; lean_object* v_buckets_3381_; lean_object* v___x_3382_; uint64_t v___x_3383_; uint64_t v___x_3384_; uint64_t v___x_3385_; uint64_t v_fold_3386_; uint64_t v___x_3387_; uint64_t v___x_3388_; uint64_t v___x_3389_; size_t v___x_3390_; size_t v___x_3391_; size_t v___x_3392_; size_t v___x_3393_; size_t v___x_3394_; lean_object* v_bkt_3395_; uint8_t v___x_3396_; 
v_size_3380_ = lean_ctor_get(v_m_3377_, 0);
v_buckets_3381_ = lean_ctor_get(v_m_3377_, 1);
v___x_3382_ = lean_array_get_size(v_buckets_3381_);
v___x_3383_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_instHashableKey_hash(v_a_3378_);
v___x_3384_ = 32ULL;
v___x_3385_ = lean_uint64_shift_right(v___x_3383_, v___x_3384_);
v_fold_3386_ = lean_uint64_xor(v___x_3383_, v___x_3385_);
v___x_3387_ = 16ULL;
v___x_3388_ = lean_uint64_shift_right(v_fold_3386_, v___x_3387_);
v___x_3389_ = lean_uint64_xor(v_fold_3386_, v___x_3388_);
v___x_3390_ = lean_uint64_to_usize(v___x_3389_);
v___x_3391_ = lean_usize_of_nat(v___x_3382_);
v___x_3392_ = ((size_t)1ULL);
v___x_3393_ = lean_usize_sub(v___x_3391_, v___x_3392_);
v___x_3394_ = lean_usize_land(v___x_3390_, v___x_3393_);
v_bkt_3395_ = lean_array_uget_borrowed(v_buckets_3381_, v___x_3394_);
v___x_3396_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__2_spec__4___redArg(v_a_3378_, v_bkt_3395_);
if (v___x_3396_ == 0)
{
lean_object* v___x_3398_; uint8_t v_isShared_3399_; uint8_t v_isSharedCheck_3417_; 
lean_inc_ref(v_buckets_3381_);
lean_inc(v_size_3380_);
v_isSharedCheck_3417_ = !lean_is_exclusive(v_m_3377_);
if (v_isSharedCheck_3417_ == 0)
{
lean_object* v_unused_3418_; lean_object* v_unused_3419_; 
v_unused_3418_ = lean_ctor_get(v_m_3377_, 1);
lean_dec(v_unused_3418_);
v_unused_3419_ = lean_ctor_get(v_m_3377_, 0);
lean_dec(v_unused_3419_);
v___x_3398_ = v_m_3377_;
v_isShared_3399_ = v_isSharedCheck_3417_;
goto v_resetjp_3397_;
}
else
{
lean_dec(v_m_3377_);
v___x_3398_ = lean_box(0);
v_isShared_3399_ = v_isSharedCheck_3417_;
goto v_resetjp_3397_;
}
v_resetjp_3397_:
{
lean_object* v___x_3400_; lean_object* v_size_x27_3401_; lean_object* v___x_3402_; lean_object* v_buckets_x27_3403_; lean_object* v___x_3404_; lean_object* v___x_3405_; lean_object* v___x_3406_; lean_object* v___x_3407_; lean_object* v___x_3408_; uint8_t v___x_3409_; 
v___x_3400_ = lean_unsigned_to_nat(1u);
v_size_x27_3401_ = lean_nat_add(v_size_3380_, v___x_3400_);
lean_dec(v_size_3380_);
lean_inc(v_bkt_3395_);
v___x_3402_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_3402_, 0, v_a_3378_);
lean_ctor_set(v___x_3402_, 1, v_b_3379_);
lean_ctor_set(v___x_3402_, 2, v_bkt_3395_);
v_buckets_x27_3403_ = lean_array_uset(v_buckets_3381_, v___x_3394_, v___x_3402_);
v___x_3404_ = lean_unsigned_to_nat(4u);
v___x_3405_ = lean_nat_mul(v_size_x27_3401_, v___x_3404_);
v___x_3406_ = lean_unsigned_to_nat(3u);
v___x_3407_ = lean_nat_div(v___x_3405_, v___x_3406_);
lean_dec(v___x_3405_);
v___x_3408_ = lean_array_get_size(v_buckets_x27_3403_);
v___x_3409_ = lean_nat_dec_le(v___x_3407_, v___x_3408_);
lean_dec(v___x_3407_);
if (v___x_3409_ == 0)
{
lean_object* v_val_3410_; lean_object* v___x_3412_; 
v_val_3410_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__2_spec__5___redArg(v_buckets_x27_3403_);
if (v_isShared_3399_ == 0)
{
lean_ctor_set(v___x_3398_, 1, v_val_3410_);
lean_ctor_set(v___x_3398_, 0, v_size_x27_3401_);
v___x_3412_ = v___x_3398_;
goto v_reusejp_3411_;
}
else
{
lean_object* v_reuseFailAlloc_3413_; 
v_reuseFailAlloc_3413_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3413_, 0, v_size_x27_3401_);
lean_ctor_set(v_reuseFailAlloc_3413_, 1, v_val_3410_);
v___x_3412_ = v_reuseFailAlloc_3413_;
goto v_reusejp_3411_;
}
v_reusejp_3411_:
{
return v___x_3412_;
}
}
else
{
lean_object* v___x_3415_; 
if (v_isShared_3399_ == 0)
{
lean_ctor_set(v___x_3398_, 1, v_buckets_x27_3403_);
lean_ctor_set(v___x_3398_, 0, v_size_x27_3401_);
v___x_3415_ = v___x_3398_;
goto v_reusejp_3414_;
}
else
{
lean_object* v_reuseFailAlloc_3416_; 
v_reuseFailAlloc_3416_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3416_, 0, v_size_x27_3401_);
lean_ctor_set(v_reuseFailAlloc_3416_, 1, v_buckets_x27_3403_);
v___x_3415_ = v_reuseFailAlloc_3416_;
goto v_reusejp_3414_;
}
v_reusejp_3414_:
{
return v___x_3415_;
}
}
}
}
else
{
lean_dec(v_b_3379_);
lean_dec_ref(v_a_3378_);
return v_m_3377_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___flat___redArg___lam__0(lean_object* v_val_3420_, lean_object* v___x_3421_, lean_object* v_____r_3422_, lean_object* v___y_3423_, lean_object* v___y_3424_, lean_object* v___y_3425_, lean_object* v___y_3426_, lean_object* v___y_3427_){
_start:
{
lean_object* v___x_3429_; lean_object* v___x_3430_; lean_object* v___x_3431_; 
v___x_3429_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3429_, 0, v_val_3420_);
lean_ctor_set(v___x_3429_, 1, v___x_3421_);
v___x_3430_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3430_, 0, v___x_3429_);
v___x_3431_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3431_, 0, v___x_3430_);
return v___x_3431_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___flat___redArg___lam__0___boxed(lean_object* v_val_3432_, lean_object* v___x_3433_, lean_object* v_____r_3434_, lean_object* v___y_3435_, lean_object* v___y_3436_, lean_object* v___y_3437_, lean_object* v___y_3438_, lean_object* v___y_3439_, lean_object* v___y_3440_){
_start:
{
lean_object* v_res_3441_; 
v_res_3441_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___flat___redArg___lam__0(v_val_3432_, v___x_3433_, v_____r_3434_, v___y_3435_, v___y_3436_, v___y_3437_, v___y_3438_, v___y_3439_);
lean_dec(v___y_3439_);
lean_dec_ref(v___y_3438_);
lean_dec(v___y_3437_);
lean_dec_ref(v___y_3436_);
lean_dec(v___y_3435_);
return v_res_3441_;
}
}
static lean_object* _init_l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___flat___redArg___usize___closed__5(void){
_start:
{
lean_object* v___x_3450_; lean_object* v___x_3451_; lean_object* v___x_3452_; 
v___x_3450_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___flat___redArg___usize___closed__2));
v___x_3451_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___flat___redArg___usize___closed__4));
v___x_3452_ = l_Lean_Name_append(v___x_3451_, v___x_3450_);
return v___x_3452_;
}
}
static lean_object* _init_l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___flat___redArg___usize___closed__7(void){
_start:
{
lean_object* v___x_3454_; lean_object* v___x_3455_; 
v___x_3454_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___flat___redArg___usize___closed__6));
v___x_3455_ = l_Lean_stringToMessageData(v___x_3454_);
return v___x_3455_;
}
}
static lean_object* _init_l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___flat___redArg___usize___closed__9(void){
_start:
{
lean_object* v___x_3457_; lean_object* v___x_3458_; 
v___x_3457_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___flat___redArg___usize___closed__8));
v___x_3458_ = l_Lean_stringToMessageData(v___x_3457_);
return v___x_3458_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___flat___redArg___usize(size_t v_upperBound_3459_, uint8_t v___x_3460_, lean_object* v_name_3461_, lean_object* v_levelParams_3462_, lean_object* v_type_3463_, lean_object* v_params_3464_, uint8_t v_safe_3465_, lean_object* v_value_3466_, uint8_t v_recursive_3467_, lean_object* v_inlineAttr_x3f_3468_, size_t v_a_3469_, lean_object* v_b_3470_, lean_object* v___y_3471_, lean_object* v___y_3472_, lean_object* v___y_3473_, lean_object* v___y_3474_, lean_object* v___y_3475_){
_start:
{
uint8_t v___x_3477_; 
v___x_3477_ = lean_usize_dec_lt(v_a_3469_, v_upperBound_3459_);
if (v___x_3477_ == 0)
{
lean_object* v___x_3478_; 
lean_dec(v_name_3461_);
v___x_3478_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3478_, 0, v_b_3470_);
return v___x_3478_;
}
else
{
lean_object* v_fst_3479_; lean_object* v_snd_3480_; lean_object* v___x_3482_; uint8_t v_isShared_3483_; uint8_t v_isSharedCheck_3605_; 
v_fst_3479_ = lean_ctor_get(v_b_3470_, 0);
v_snd_3480_ = lean_ctor_get(v_b_3470_, 1);
v_isSharedCheck_3605_ = !lean_is_exclusive(v_b_3470_);
if (v_isSharedCheck_3605_ == 0)
{
v___x_3482_ = v_b_3470_;
v_isShared_3483_ = v_isSharedCheck_3605_;
goto v_resetjp_3481_;
}
else
{
lean_inc(v_snd_3480_);
lean_inc(v_fst_3479_);
lean_dec(v_b_3470_);
v___x_3482_ = lean_box(0);
v_isShared_3483_ = v_isSharedCheck_3605_;
goto v_resetjp_3481_;
}
v_resetjp_3481_:
{
lean_object* v_a_3485_; lean_object* v___y_3490_; lean_object* v___x_3509_; lean_object* v___x_3510_; lean_object* v___x_3511_; 
v___x_3509_ = ((lean_object*)(l_Lean_Compiler_LCNF_CoalesceBoundsChecks_offsetsOf___closed__2));
v___x_3510_ = lean_obj_once(&l_Lean_Compiler_LCNF_CoalesceBoundsChecks_offsetsOf___closed__3, &l_Lean_Compiler_LCNF_CoalesceBoundsChecks_offsetsOf___closed__3_once, _init_l_Lean_Compiler_LCNF_CoalesceBoundsChecks_offsetsOf___closed__3);
lean_inc(v_fst_3479_);
v___x_3511_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_collect(v_fst_3479_, v___x_3510_, v___y_3471_, v___y_3472_, v___y_3473_, v___y_3474_, v___y_3475_);
if (lean_obj_tag(v___x_3511_) == 0)
{
lean_object* v_a_3512_; lean_object* v___x_3514_; uint8_t v_isShared_3515_; uint8_t v_isSharedCheck_3596_; 
v_a_3512_ = lean_ctor_get(v___x_3511_, 0);
v_isSharedCheck_3596_ = !lean_is_exclusive(v___x_3511_);
if (v_isSharedCheck_3596_ == 0)
{
v___x_3514_ = v___x_3511_;
v_isShared_3515_ = v_isSharedCheck_3596_;
goto v_resetjp_3513_;
}
else
{
lean_inc(v_a_3512_);
lean_dec(v___x_3511_);
v___x_3514_ = lean_box(0);
v_isShared_3515_ = v_isSharedCheck_3596_;
goto v_resetjp_3513_;
}
v_resetjp_3513_:
{
lean_object* v_offsets_3516_; lean_object* v_keys_3517_; lean_object* v___x_3519_; uint8_t v_isShared_3520_; uint8_t v_isSharedCheck_3595_; 
v_offsets_3516_ = lean_ctor_get(v_a_3512_, 0);
v_keys_3517_ = lean_ctor_get(v_a_3512_, 1);
v_isSharedCheck_3595_ = !lean_is_exclusive(v_a_3512_);
if (v_isSharedCheck_3595_ == 0)
{
v___x_3519_ = v_a_3512_;
v_isShared_3520_ = v_isSharedCheck_3595_;
goto v_resetjp_3518_;
}
else
{
lean_inc(v_keys_3517_);
lean_inc(v_offsets_3516_);
lean_dec(v_a_3512_);
v___x_3519_ = lean_box(0);
v_isShared_3520_ = v_isSharedCheck_3595_;
goto v_resetjp_3518_;
}
v_resetjp_3518_:
{
lean_object* v___x_3521_; lean_object* v___x_3522_; size_t v_sz_3523_; size_t v___x_3524_; lean_object* v___x_3525_; lean_object* v_fst_3526_; lean_object* v___x_3528_; uint8_t v_isShared_3529_; uint8_t v_isSharedCheck_3593_; 
v___x_3521_ = lean_box(0);
v___x_3522_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__0___flat___closed__0));
v_sz_3523_ = lean_array_size(v_keys_3517_);
v___x_3524_ = ((size_t)0ULL);
v___x_3525_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__0___flat(v_offsets_3516_, v_keys_3517_, v_snd_3480_, v_keys_3517_, v_sz_3523_, v___x_3524_, v___x_3522_);
lean_dec_ref(v_keys_3517_);
v_fst_3526_ = lean_ctor_get(v___x_3525_, 0);
v_isSharedCheck_3593_ = !lean_is_exclusive(v___x_3525_);
if (v_isSharedCheck_3593_ == 0)
{
lean_object* v_unused_3594_; 
v_unused_3594_ = lean_ctor_get(v___x_3525_, 1);
lean_dec(v_unused_3594_);
v___x_3528_ = v___x_3525_;
v_isShared_3529_ = v_isSharedCheck_3593_;
goto v_resetjp_3527_;
}
else
{
lean_inc(v_fst_3526_);
lean_dec(v___x_3525_);
v___x_3528_ = lean_box(0);
v_isShared_3529_ = v_isSharedCheck_3593_;
goto v_resetjp_3527_;
}
v_resetjp_3527_:
{
if (lean_obj_tag(v_fst_3526_) == 0)
{
lean_del_object(v___x_3519_);
lean_dec_ref(v_offsets_3516_);
lean_del_object(v___x_3482_);
lean_dec(v_name_3461_);
goto v___jp_3530_;
}
else
{
lean_object* v_val_3537_; 
v_val_3537_ = lean_ctor_get(v_fst_3526_, 0);
lean_inc(v_val_3537_);
lean_dec_ref_known(v_fst_3526_, 1);
if (lean_obj_tag(v_val_3537_) == 1)
{
lean_object* v_val_3538_; lean_object* v___x_3539_; lean_object* v___x_3540_; lean_object* v___x_3541_; lean_object* v___x_3542_; 
lean_del_object(v___x_3528_);
lean_del_object(v___x_3514_);
v_val_3538_ = lean_ctor_get(v_val_3537_, 0);
lean_inc_n(v_val_3538_, 2);
lean_dec_ref_known(v_val_3537_, 1);
v___x_3539_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__1___redArg(v_snd_3480_, v_val_3538_, v___x_3521_);
v___x_3540_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__1___redArg(v_offsets_3516_, v_val_3538_, v___x_3509_);
lean_dec_ref(v_offsets_3516_);
v___x_3541_ = lean_array_get_size(v___x_3540_);
lean_dec(v___x_3540_);
lean_inc(v_fst_3479_);
v___x_3542_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_versionRegion(v_val_3538_, v___x_3541_, v___x_3460_, v_fst_3479_, v___y_3471_, v___y_3472_, v___y_3473_, v___y_3474_, v___y_3475_);
if (lean_obj_tag(v___x_3542_) == 0)
{
lean_object* v_a_3543_; 
v_a_3543_ = lean_ctor_get(v___x_3542_, 0);
lean_inc(v_a_3543_);
lean_dec_ref_known(v___x_3542_, 1);
if (lean_obj_tag(v_a_3543_) == 1)
{
lean_object* v_toCold_3544_; lean_object* v_options_3545_; lean_object* v_val_3546_; lean_object* v___x_3548_; uint8_t v_isShared_3549_; uint8_t v_isSharedCheck_3581_; 
lean_del_object(v___x_3482_);
lean_dec(v_fst_3479_);
v_toCold_3544_ = lean_ctor_get(v___y_3474_, 0);
v_options_3545_ = lean_ctor_get(v_toCold_3544_, 2);
v_val_3546_ = lean_ctor_get(v_a_3543_, 0);
v_isSharedCheck_3581_ = !lean_is_exclusive(v_a_3543_);
if (v_isSharedCheck_3581_ == 0)
{
v___x_3548_ = v_a_3543_;
v_isShared_3549_ = v_isSharedCheck_3581_;
goto v_resetjp_3547_;
}
else
{
lean_inc(v_val_3546_);
lean_dec(v_a_3543_);
v___x_3548_ = lean_box(0);
v_isShared_3549_ = v_isSharedCheck_3581_;
goto v_resetjp_3547_;
}
v_resetjp_3547_:
{
lean_object* v_inheritedTraceOptions_3550_; uint8_t v_hasTrace_3551_; 
v_inheritedTraceOptions_3550_ = lean_ctor_get(v_toCold_3544_, 11);
v_hasTrace_3551_ = lean_ctor_get_uint8(v_options_3545_, sizeof(void*)*1);
if (v_hasTrace_3551_ == 0)
{
lean_del_object(v___x_3548_);
lean_del_object(v___x_3519_);
goto v___jp_3552_;
}
else
{
lean_object* v___x_3554_; lean_object* v___x_3555_; uint8_t v___x_3556_; 
v___x_3554_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___flat___redArg___usize___closed__2));
v___x_3555_ = lean_obj_once(&l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___flat___redArg___usize___closed__5, &l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___flat___redArg___usize___closed__5_once, _init_l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___flat___redArg___usize___closed__5);
v___x_3556_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_3550_, v_options_3545_, v___x_3555_);
if (v___x_3556_ == 0)
{
lean_del_object(v___x_3548_);
lean_del_object(v___x_3519_);
goto v___jp_3552_;
}
else
{
lean_object* v___x_3557_; lean_object* v___x_3558_; lean_object* v___x_3560_; 
lean_inc(v_name_3461_);
v___x_3557_ = l_Lean_MessageData_ofName(v_name_3461_);
v___x_3558_ = lean_obj_once(&l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___flat___redArg___usize___closed__7, &l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___flat___redArg___usize___closed__7_once, _init_l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___flat___redArg___usize___closed__7);
if (v_isShared_3520_ == 0)
{
lean_ctor_set_tag(v___x_3519_, 7);
lean_ctor_set(v___x_3519_, 1, v___x_3558_);
lean_ctor_set(v___x_3519_, 0, v___x_3557_);
v___x_3560_ = v___x_3519_;
goto v_reusejp_3559_;
}
else
{
lean_object* v_reuseFailAlloc_3580_; 
v_reuseFailAlloc_3580_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3580_, 0, v___x_3557_);
lean_ctor_set(v_reuseFailAlloc_3580_, 1, v___x_3558_);
v___x_3560_ = v_reuseFailAlloc_3580_;
goto v_reusejp_3559_;
}
v_reusejp_3559_:
{
lean_object* v___x_3561_; lean_object* v___x_3563_; 
v___x_3561_ = l_Nat_reprFast(v___x_3541_);
if (v_isShared_3549_ == 0)
{
lean_ctor_set_tag(v___x_3548_, 3);
lean_ctor_set(v___x_3548_, 0, v___x_3561_);
v___x_3563_ = v___x_3548_;
goto v_reusejp_3562_;
}
else
{
lean_object* v_reuseFailAlloc_3579_; 
v_reuseFailAlloc_3579_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3579_, 0, v___x_3561_);
v___x_3563_ = v_reuseFailAlloc_3579_;
goto v_reusejp_3562_;
}
v_reusejp_3562_:
{
lean_object* v___x_3564_; lean_object* v___x_3565_; lean_object* v___x_3566_; lean_object* v___x_3567_; lean_object* v___x_3568_; 
v___x_3564_ = l_Lean_MessageData_ofFormat(v___x_3563_);
v___x_3565_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_3565_, 0, v___x_3560_);
lean_ctor_set(v___x_3565_, 1, v___x_3564_);
v___x_3566_ = lean_obj_once(&l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___flat___redArg___usize___closed__9, &l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___flat___redArg___usize___closed__9_once, _init_l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___flat___redArg___usize___closed__9);
v___x_3567_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_3567_, 0, v___x_3565_);
lean_ctor_set(v___x_3567_, 1, v___x_3566_);
v___x_3568_ = l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__2___redArg(v___x_3554_, v___x_3567_, v___y_3472_, v___y_3473_, v___y_3474_, v___y_3475_);
if (lean_obj_tag(v___x_3568_) == 0)
{
lean_object* v_a_3569_; lean_object* v___x_3570_; 
v_a_3569_ = lean_ctor_get(v___x_3568_, 0);
lean_inc(v_a_3569_);
lean_dec_ref_known(v___x_3568_, 1);
v___x_3570_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___flat___redArg___lam__0(v_val_3546_, v___x_3539_, v_a_3569_, v___y_3471_, v___y_3472_, v___y_3473_, v___y_3474_, v___y_3475_);
v___y_3490_ = v___x_3570_;
goto v___jp_3489_;
}
else
{
lean_object* v_a_3571_; lean_object* v___x_3573_; uint8_t v_isShared_3574_; uint8_t v_isSharedCheck_3578_; 
lean_dec(v_val_3546_);
lean_dec_ref(v___x_3539_);
lean_dec(v_name_3461_);
v_a_3571_ = lean_ctor_get(v___x_3568_, 0);
v_isSharedCheck_3578_ = !lean_is_exclusive(v___x_3568_);
if (v_isSharedCheck_3578_ == 0)
{
v___x_3573_ = v___x_3568_;
v_isShared_3574_ = v_isSharedCheck_3578_;
goto v_resetjp_3572_;
}
else
{
lean_inc(v_a_3571_);
lean_dec(v___x_3568_);
v___x_3573_ = lean_box(0);
v_isShared_3574_ = v_isSharedCheck_3578_;
goto v_resetjp_3572_;
}
v_resetjp_3572_:
{
lean_object* v___x_3576_; 
if (v_isShared_3574_ == 0)
{
v___x_3576_ = v___x_3573_;
goto v_reusejp_3575_;
}
else
{
lean_object* v_reuseFailAlloc_3577_; 
v_reuseFailAlloc_3577_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3577_, 0, v_a_3571_);
v___x_3576_ = v_reuseFailAlloc_3577_;
goto v_reusejp_3575_;
}
v_reusejp_3575_:
{
return v___x_3576_;
}
}
}
}
}
}
}
v___jp_3552_:
{
lean_object* v___x_3553_; 
v___x_3553_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___flat___redArg___lam__0(v_val_3546_, v___x_3539_, v___x_3521_, v___y_3471_, v___y_3472_, v___y_3473_, v___y_3474_, v___y_3475_);
v___y_3490_ = v___x_3553_;
goto v___jp_3489_;
}
}
}
else
{
lean_object* v___x_3583_; 
lean_dec(v_a_3543_);
lean_del_object(v___x_3519_);
if (v_isShared_3483_ == 0)
{
lean_ctor_set(v___x_3482_, 1, v___x_3539_);
v___x_3583_ = v___x_3482_;
goto v_reusejp_3582_;
}
else
{
lean_object* v_reuseFailAlloc_3584_; 
v_reuseFailAlloc_3584_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3584_, 0, v_fst_3479_);
lean_ctor_set(v_reuseFailAlloc_3584_, 1, v___x_3539_);
v___x_3583_ = v_reuseFailAlloc_3584_;
goto v_reusejp_3582_;
}
v_reusejp_3582_:
{
v_a_3485_ = v___x_3583_;
goto v___jp_3484_;
}
}
}
else
{
lean_object* v_a_3585_; lean_object* v___x_3587_; uint8_t v_isShared_3588_; uint8_t v_isSharedCheck_3592_; 
lean_dec_ref(v___x_3539_);
lean_del_object(v___x_3519_);
lean_del_object(v___x_3482_);
lean_dec(v_fst_3479_);
lean_dec(v_name_3461_);
v_a_3585_ = lean_ctor_get(v___x_3542_, 0);
v_isSharedCheck_3592_ = !lean_is_exclusive(v___x_3542_);
if (v_isSharedCheck_3592_ == 0)
{
v___x_3587_ = v___x_3542_;
v_isShared_3588_ = v_isSharedCheck_3592_;
goto v_resetjp_3586_;
}
else
{
lean_inc(v_a_3585_);
lean_dec(v___x_3542_);
v___x_3587_ = lean_box(0);
v_isShared_3588_ = v_isSharedCheck_3592_;
goto v_resetjp_3586_;
}
v_resetjp_3586_:
{
lean_object* v___x_3590_; 
if (v_isShared_3588_ == 0)
{
v___x_3590_ = v___x_3587_;
goto v_reusejp_3589_;
}
else
{
lean_object* v_reuseFailAlloc_3591_; 
v_reuseFailAlloc_3591_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3591_, 0, v_a_3585_);
v___x_3590_ = v_reuseFailAlloc_3591_;
goto v_reusejp_3589_;
}
v_reusejp_3589_:
{
return v___x_3590_;
}
}
}
}
else
{
lean_dec(v_val_3537_);
lean_del_object(v___x_3519_);
lean_dec_ref(v_offsets_3516_);
lean_del_object(v___x_3482_);
lean_dec(v_name_3461_);
goto v___jp_3530_;
}
}
v___jp_3530_:
{
lean_object* v___x_3532_; 
if (v_isShared_3529_ == 0)
{
lean_ctor_set(v___x_3528_, 1, v_snd_3480_);
lean_ctor_set(v___x_3528_, 0, v_fst_3479_);
v___x_3532_ = v___x_3528_;
goto v_reusejp_3531_;
}
else
{
lean_object* v_reuseFailAlloc_3536_; 
v_reuseFailAlloc_3536_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3536_, 0, v_fst_3479_);
lean_ctor_set(v_reuseFailAlloc_3536_, 1, v_snd_3480_);
v___x_3532_ = v_reuseFailAlloc_3536_;
goto v_reusejp_3531_;
}
v_reusejp_3531_:
{
lean_object* v___x_3534_; 
if (v_isShared_3515_ == 0)
{
lean_ctor_set(v___x_3514_, 0, v___x_3532_);
v___x_3534_ = v___x_3514_;
goto v_reusejp_3533_;
}
else
{
lean_object* v_reuseFailAlloc_3535_; 
v_reuseFailAlloc_3535_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3535_, 0, v___x_3532_);
v___x_3534_ = v_reuseFailAlloc_3535_;
goto v_reusejp_3533_;
}
v_reusejp_3533_:
{
return v___x_3534_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_3597_; lean_object* v___x_3599_; uint8_t v_isShared_3600_; uint8_t v_isSharedCheck_3604_; 
lean_del_object(v___x_3482_);
lean_dec(v_snd_3480_);
lean_dec(v_fst_3479_);
lean_dec(v_name_3461_);
v_a_3597_ = lean_ctor_get(v___x_3511_, 0);
v_isSharedCheck_3604_ = !lean_is_exclusive(v___x_3511_);
if (v_isSharedCheck_3604_ == 0)
{
v___x_3599_ = v___x_3511_;
v_isShared_3600_ = v_isSharedCheck_3604_;
goto v_resetjp_3598_;
}
else
{
lean_inc(v_a_3597_);
lean_dec(v___x_3511_);
v___x_3599_ = lean_box(0);
v_isShared_3600_ = v_isSharedCheck_3604_;
goto v_resetjp_3598_;
}
v_resetjp_3598_:
{
lean_object* v___x_3602_; 
if (v_isShared_3600_ == 0)
{
v___x_3602_ = v___x_3599_;
goto v_reusejp_3601_;
}
else
{
lean_object* v_reuseFailAlloc_3603_; 
v_reuseFailAlloc_3603_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3603_, 0, v_a_3597_);
v___x_3602_ = v_reuseFailAlloc_3603_;
goto v_reusejp_3601_;
}
v_reusejp_3601_:
{
return v___x_3602_;
}
}
}
v___jp_3484_:
{
size_t v___x_3486_; size_t v___x_3487_; 
v___x_3486_ = ((size_t)1ULL);
v___x_3487_ = lean_usize_add(v_a_3469_, v___x_3486_);
v_a_3469_ = v___x_3487_;
v_b_3470_ = v_a_3485_;
goto _start;
}
v___jp_3489_:
{
if (lean_obj_tag(v___y_3490_) == 0)
{
lean_object* v_a_3491_; lean_object* v___x_3493_; uint8_t v_isShared_3494_; uint8_t v_isSharedCheck_3500_; 
v_a_3491_ = lean_ctor_get(v___y_3490_, 0);
v_isSharedCheck_3500_ = !lean_is_exclusive(v___y_3490_);
if (v_isSharedCheck_3500_ == 0)
{
v___x_3493_ = v___y_3490_;
v_isShared_3494_ = v_isSharedCheck_3500_;
goto v_resetjp_3492_;
}
else
{
lean_inc(v_a_3491_);
lean_dec(v___y_3490_);
v___x_3493_ = lean_box(0);
v_isShared_3494_ = v_isSharedCheck_3500_;
goto v_resetjp_3492_;
}
v_resetjp_3492_:
{
if (lean_obj_tag(v_a_3491_) == 0)
{
lean_object* v_a_3495_; lean_object* v___x_3497_; 
lean_dec(v_name_3461_);
v_a_3495_ = lean_ctor_get(v_a_3491_, 0);
lean_inc(v_a_3495_);
lean_dec_ref_known(v_a_3491_, 1);
if (v_isShared_3494_ == 0)
{
lean_ctor_set(v___x_3493_, 0, v_a_3495_);
v___x_3497_ = v___x_3493_;
goto v_reusejp_3496_;
}
else
{
lean_object* v_reuseFailAlloc_3498_; 
v_reuseFailAlloc_3498_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3498_, 0, v_a_3495_);
v___x_3497_ = v_reuseFailAlloc_3498_;
goto v_reusejp_3496_;
}
v_reusejp_3496_:
{
return v___x_3497_;
}
}
else
{
lean_object* v_a_3499_; 
lean_del_object(v___x_3493_);
v_a_3499_ = lean_ctor_get(v_a_3491_, 0);
lean_inc(v_a_3499_);
lean_dec_ref_known(v_a_3491_, 1);
v_a_3485_ = v_a_3499_;
goto v___jp_3484_;
}
}
}
else
{
lean_object* v_a_3501_; lean_object* v___x_3503_; uint8_t v_isShared_3504_; uint8_t v_isSharedCheck_3508_; 
lean_dec(v_name_3461_);
v_a_3501_ = lean_ctor_get(v___y_3490_, 0);
v_isSharedCheck_3508_ = !lean_is_exclusive(v___y_3490_);
if (v_isSharedCheck_3508_ == 0)
{
v___x_3503_ = v___y_3490_;
v_isShared_3504_ = v_isSharedCheck_3508_;
goto v_resetjp_3502_;
}
else
{
lean_inc(v_a_3501_);
lean_dec(v___y_3490_);
v___x_3503_ = lean_box(0);
v_isShared_3504_ = v_isSharedCheck_3508_;
goto v_resetjp_3502_;
}
v_resetjp_3502_:
{
lean_object* v___x_3506_; 
if (v_isShared_3504_ == 0)
{
v___x_3506_ = v___x_3503_;
goto v_reusejp_3505_;
}
else
{
lean_object* v_reuseFailAlloc_3507_; 
v_reuseFailAlloc_3507_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3507_, 0, v_a_3501_);
v___x_3506_ = v_reuseFailAlloc_3507_;
goto v_reusejp_3505_;
}
v_reusejp_3505_:
{
return v___x_3506_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___flat___redArg(lean_object* v_upperBound_3606_, uint8_t v___x_3607_, lean_object* v_name_3608_, lean_object* v_levelParams_3609_, lean_object* v_type_3610_, lean_object* v_params_3611_, uint8_t v_safe_3612_, lean_object* v_value_3613_, uint8_t v_recursive_3614_, lean_object* v_inlineAttr_x3f_3615_, lean_object* v_a_3616_, lean_object* v_b_3617_, lean_object* v___y_3618_, lean_object* v___y_3619_, lean_object* v___y_3620_, lean_object* v___y_3621_, lean_object* v___y_3622_){
_start:
{
uint8_t v___x_3754_; 
v___x_3754_ = lean_is_scalar(v_upperBound_3606_);
if (v___x_3754_ == 0)
{
goto v___jp_3624_;
}
else
{
uint8_t v___x_3755_; 
v___x_3755_ = lean_is_scalar(v_a_3616_);
if (v___x_3755_ == 0)
{
goto v___jp_3624_;
}
else
{
size_t v___x_3756_; size_t v___x_3757_; lean_object* v___x_3758_; 
v___x_3756_ = lean_usize_of_nat(v_upperBound_3606_);
v___x_3757_ = lean_usize_of_nat(v_a_3616_);
lean_dec(v_a_3616_);
v___x_3758_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___flat___redArg___usize(v___x_3756_, v___x_3607_, v_name_3608_, v_levelParams_3609_, v_type_3610_, v_params_3611_, v_safe_3612_, v_value_3613_, v_recursive_3614_, v_inlineAttr_x3f_3615_, v___x_3757_, v_b_3617_, v___y_3618_, v___y_3619_, v___y_3620_, v___y_3621_, v___y_3622_);
return v___x_3758_;
}
}
v___jp_3624_:
{
uint8_t v___x_3625_; 
v___x_3625_ = lean_nat_dec_lt(v_a_3616_, v_upperBound_3606_);
if (v___x_3625_ == 0)
{
lean_object* v___x_3626_; 
lean_dec(v_a_3616_);
lean_dec(v_name_3608_);
v___x_3626_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3626_, 0, v_b_3617_);
return v___x_3626_;
}
else
{
lean_object* v_fst_3627_; lean_object* v_snd_3628_; lean_object* v___x_3630_; uint8_t v_isShared_3631_; uint8_t v_isSharedCheck_3753_; 
v_fst_3627_ = lean_ctor_get(v_b_3617_, 0);
v_snd_3628_ = lean_ctor_get(v_b_3617_, 1);
v_isSharedCheck_3753_ = !lean_is_exclusive(v_b_3617_);
if (v_isSharedCheck_3753_ == 0)
{
v___x_3630_ = v_b_3617_;
v_isShared_3631_ = v_isSharedCheck_3753_;
goto v_resetjp_3629_;
}
else
{
lean_inc(v_snd_3628_);
lean_inc(v_fst_3627_);
lean_dec(v_b_3617_);
v___x_3630_ = lean_box(0);
v_isShared_3631_ = v_isSharedCheck_3753_;
goto v_resetjp_3629_;
}
v_resetjp_3629_:
{
lean_object* v_a_3633_; lean_object* v___y_3638_; lean_object* v___x_3657_; lean_object* v___x_3658_; lean_object* v___x_3659_; 
v___x_3657_ = ((lean_object*)(l_Lean_Compiler_LCNF_CoalesceBoundsChecks_offsetsOf___closed__2));
v___x_3658_ = lean_obj_once(&l_Lean_Compiler_LCNF_CoalesceBoundsChecks_offsetsOf___closed__3, &l_Lean_Compiler_LCNF_CoalesceBoundsChecks_offsetsOf___closed__3_once, _init_l_Lean_Compiler_LCNF_CoalesceBoundsChecks_offsetsOf___closed__3);
lean_inc(v_fst_3627_);
v___x_3659_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_collect(v_fst_3627_, v___x_3658_, v___y_3618_, v___y_3619_, v___y_3620_, v___y_3621_, v___y_3622_);
if (lean_obj_tag(v___x_3659_) == 0)
{
lean_object* v_a_3660_; lean_object* v___x_3662_; uint8_t v_isShared_3663_; uint8_t v_isSharedCheck_3744_; 
v_a_3660_ = lean_ctor_get(v___x_3659_, 0);
v_isSharedCheck_3744_ = !lean_is_exclusive(v___x_3659_);
if (v_isSharedCheck_3744_ == 0)
{
v___x_3662_ = v___x_3659_;
v_isShared_3663_ = v_isSharedCheck_3744_;
goto v_resetjp_3661_;
}
else
{
lean_inc(v_a_3660_);
lean_dec(v___x_3659_);
v___x_3662_ = lean_box(0);
v_isShared_3663_ = v_isSharedCheck_3744_;
goto v_resetjp_3661_;
}
v_resetjp_3661_:
{
lean_object* v_offsets_3664_; lean_object* v_keys_3665_; lean_object* v___x_3667_; uint8_t v_isShared_3668_; uint8_t v_isSharedCheck_3743_; 
v_offsets_3664_ = lean_ctor_get(v_a_3660_, 0);
v_keys_3665_ = lean_ctor_get(v_a_3660_, 1);
v_isSharedCheck_3743_ = !lean_is_exclusive(v_a_3660_);
if (v_isSharedCheck_3743_ == 0)
{
v___x_3667_ = v_a_3660_;
v_isShared_3668_ = v_isSharedCheck_3743_;
goto v_resetjp_3666_;
}
else
{
lean_inc(v_keys_3665_);
lean_inc(v_offsets_3664_);
lean_dec(v_a_3660_);
v___x_3667_ = lean_box(0);
v_isShared_3668_ = v_isSharedCheck_3743_;
goto v_resetjp_3666_;
}
v_resetjp_3666_:
{
lean_object* v___x_3669_; lean_object* v___x_3670_; size_t v_sz_3671_; size_t v___x_3672_; lean_object* v___x_3673_; lean_object* v_fst_3674_; lean_object* v___x_3676_; uint8_t v_isShared_3677_; uint8_t v_isSharedCheck_3741_; 
v___x_3669_ = lean_box(0);
v___x_3670_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__0___flat___closed__0));
v_sz_3671_ = lean_array_size(v_keys_3665_);
v___x_3672_ = ((size_t)0ULL);
v___x_3673_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__0___flat(v_offsets_3664_, v_keys_3665_, v_snd_3628_, v_keys_3665_, v_sz_3671_, v___x_3672_, v___x_3670_);
lean_dec_ref(v_keys_3665_);
v_fst_3674_ = lean_ctor_get(v___x_3673_, 0);
v_isSharedCheck_3741_ = !lean_is_exclusive(v___x_3673_);
if (v_isSharedCheck_3741_ == 0)
{
lean_object* v_unused_3742_; 
v_unused_3742_ = lean_ctor_get(v___x_3673_, 1);
lean_dec(v_unused_3742_);
v___x_3676_ = v___x_3673_;
v_isShared_3677_ = v_isSharedCheck_3741_;
goto v_resetjp_3675_;
}
else
{
lean_inc(v_fst_3674_);
lean_dec(v___x_3673_);
v___x_3676_ = lean_box(0);
v_isShared_3677_ = v_isSharedCheck_3741_;
goto v_resetjp_3675_;
}
v_resetjp_3675_:
{
if (lean_obj_tag(v_fst_3674_) == 0)
{
lean_del_object(v___x_3667_);
lean_dec_ref(v_offsets_3664_);
lean_del_object(v___x_3630_);
lean_dec(v_a_3616_);
lean_dec(v_name_3608_);
goto v___jp_3678_;
}
else
{
lean_object* v_val_3685_; 
v_val_3685_ = lean_ctor_get(v_fst_3674_, 0);
lean_inc(v_val_3685_);
lean_dec_ref_known(v_fst_3674_, 1);
if (lean_obj_tag(v_val_3685_) == 1)
{
lean_object* v_val_3686_; lean_object* v___x_3687_; lean_object* v___x_3688_; lean_object* v___x_3689_; lean_object* v___x_3690_; 
lean_del_object(v___x_3676_);
lean_del_object(v___x_3662_);
v_val_3686_ = lean_ctor_get(v_val_3685_, 0);
lean_inc_n(v_val_3686_, 2);
lean_dec_ref_known(v_val_3685_, 1);
v___x_3687_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__1___redArg(v_snd_3628_, v_val_3686_, v___x_3669_);
v___x_3688_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__1___redArg(v_offsets_3664_, v_val_3686_, v___x_3657_);
lean_dec_ref(v_offsets_3664_);
v___x_3689_ = lean_array_get_size(v___x_3688_);
lean_dec(v___x_3688_);
lean_inc(v_fst_3627_);
v___x_3690_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_versionRegion(v_val_3686_, v___x_3689_, v___x_3607_, v_fst_3627_, v___y_3618_, v___y_3619_, v___y_3620_, v___y_3621_, v___y_3622_);
if (lean_obj_tag(v___x_3690_) == 0)
{
lean_object* v_a_3691_; 
v_a_3691_ = lean_ctor_get(v___x_3690_, 0);
lean_inc(v_a_3691_);
lean_dec_ref_known(v___x_3690_, 1);
if (lean_obj_tag(v_a_3691_) == 1)
{
lean_object* v_toCold_3692_; lean_object* v_options_3693_; lean_object* v_val_3694_; lean_object* v___x_3696_; uint8_t v_isShared_3697_; uint8_t v_isSharedCheck_3729_; 
lean_del_object(v___x_3630_);
lean_dec(v_fst_3627_);
v_toCold_3692_ = lean_ctor_get(v___y_3621_, 0);
v_options_3693_ = lean_ctor_get(v_toCold_3692_, 2);
v_val_3694_ = lean_ctor_get(v_a_3691_, 0);
v_isSharedCheck_3729_ = !lean_is_exclusive(v_a_3691_);
if (v_isSharedCheck_3729_ == 0)
{
v___x_3696_ = v_a_3691_;
v_isShared_3697_ = v_isSharedCheck_3729_;
goto v_resetjp_3695_;
}
else
{
lean_inc(v_val_3694_);
lean_dec(v_a_3691_);
v___x_3696_ = lean_box(0);
v_isShared_3697_ = v_isSharedCheck_3729_;
goto v_resetjp_3695_;
}
v_resetjp_3695_:
{
lean_object* v_inheritedTraceOptions_3698_; uint8_t v_hasTrace_3699_; 
v_inheritedTraceOptions_3698_ = lean_ctor_get(v_toCold_3692_, 11);
v_hasTrace_3699_ = lean_ctor_get_uint8(v_options_3693_, sizeof(void*)*1);
if (v_hasTrace_3699_ == 0)
{
lean_del_object(v___x_3696_);
lean_del_object(v___x_3667_);
goto v___jp_3700_;
}
else
{
lean_object* v___x_3702_; lean_object* v___x_3703_; uint8_t v___x_3704_; 
v___x_3702_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___flat___redArg___usize___closed__2));
v___x_3703_ = lean_obj_once(&l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___flat___redArg___usize___closed__5, &l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___flat___redArg___usize___closed__5_once, _init_l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___flat___redArg___usize___closed__5);
v___x_3704_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_3698_, v_options_3693_, v___x_3703_);
if (v___x_3704_ == 0)
{
lean_del_object(v___x_3696_);
lean_del_object(v___x_3667_);
goto v___jp_3700_;
}
else
{
lean_object* v___x_3705_; lean_object* v___x_3706_; lean_object* v___x_3708_; 
lean_inc(v_name_3608_);
v___x_3705_ = l_Lean_MessageData_ofName(v_name_3608_);
v___x_3706_ = lean_obj_once(&l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___flat___redArg___usize___closed__7, &l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___flat___redArg___usize___closed__7_once, _init_l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___flat___redArg___usize___closed__7);
if (v_isShared_3668_ == 0)
{
lean_ctor_set_tag(v___x_3667_, 7);
lean_ctor_set(v___x_3667_, 1, v___x_3706_);
lean_ctor_set(v___x_3667_, 0, v___x_3705_);
v___x_3708_ = v___x_3667_;
goto v_reusejp_3707_;
}
else
{
lean_object* v_reuseFailAlloc_3728_; 
v_reuseFailAlloc_3728_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3728_, 0, v___x_3705_);
lean_ctor_set(v_reuseFailAlloc_3728_, 1, v___x_3706_);
v___x_3708_ = v_reuseFailAlloc_3728_;
goto v_reusejp_3707_;
}
v_reusejp_3707_:
{
lean_object* v___x_3709_; lean_object* v___x_3711_; 
v___x_3709_ = l_Nat_reprFast(v___x_3689_);
if (v_isShared_3697_ == 0)
{
lean_ctor_set_tag(v___x_3696_, 3);
lean_ctor_set(v___x_3696_, 0, v___x_3709_);
v___x_3711_ = v___x_3696_;
goto v_reusejp_3710_;
}
else
{
lean_object* v_reuseFailAlloc_3727_; 
v_reuseFailAlloc_3727_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3727_, 0, v___x_3709_);
v___x_3711_ = v_reuseFailAlloc_3727_;
goto v_reusejp_3710_;
}
v_reusejp_3710_:
{
lean_object* v___x_3712_; lean_object* v___x_3713_; lean_object* v___x_3714_; lean_object* v___x_3715_; lean_object* v___x_3716_; 
v___x_3712_ = l_Lean_MessageData_ofFormat(v___x_3711_);
v___x_3713_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_3713_, 0, v___x_3708_);
lean_ctor_set(v___x_3713_, 1, v___x_3712_);
v___x_3714_ = lean_obj_once(&l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___flat___redArg___usize___closed__9, &l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___flat___redArg___usize___closed__9_once, _init_l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___flat___redArg___usize___closed__9);
v___x_3715_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_3715_, 0, v___x_3713_);
lean_ctor_set(v___x_3715_, 1, v___x_3714_);
v___x_3716_ = l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__2___redArg(v___x_3702_, v___x_3715_, v___y_3619_, v___y_3620_, v___y_3621_, v___y_3622_);
if (lean_obj_tag(v___x_3716_) == 0)
{
lean_object* v_a_3717_; lean_object* v___x_3718_; 
v_a_3717_ = lean_ctor_get(v___x_3716_, 0);
lean_inc(v_a_3717_);
lean_dec_ref_known(v___x_3716_, 1);
v___x_3718_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___flat___redArg___lam__0(v_val_3694_, v___x_3687_, v_a_3717_, v___y_3618_, v___y_3619_, v___y_3620_, v___y_3621_, v___y_3622_);
v___y_3638_ = v___x_3718_;
goto v___jp_3637_;
}
else
{
lean_object* v_a_3719_; lean_object* v___x_3721_; uint8_t v_isShared_3722_; uint8_t v_isSharedCheck_3726_; 
lean_dec(v_val_3694_);
lean_dec_ref(v___x_3687_);
lean_dec(v_a_3616_);
lean_dec(v_name_3608_);
v_a_3719_ = lean_ctor_get(v___x_3716_, 0);
v_isSharedCheck_3726_ = !lean_is_exclusive(v___x_3716_);
if (v_isSharedCheck_3726_ == 0)
{
v___x_3721_ = v___x_3716_;
v_isShared_3722_ = v_isSharedCheck_3726_;
goto v_resetjp_3720_;
}
else
{
lean_inc(v_a_3719_);
lean_dec(v___x_3716_);
v___x_3721_ = lean_box(0);
v_isShared_3722_ = v_isSharedCheck_3726_;
goto v_resetjp_3720_;
}
v_resetjp_3720_:
{
lean_object* v___x_3724_; 
if (v_isShared_3722_ == 0)
{
v___x_3724_ = v___x_3721_;
goto v_reusejp_3723_;
}
else
{
lean_object* v_reuseFailAlloc_3725_; 
v_reuseFailAlloc_3725_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3725_, 0, v_a_3719_);
v___x_3724_ = v_reuseFailAlloc_3725_;
goto v_reusejp_3723_;
}
v_reusejp_3723_:
{
return v___x_3724_;
}
}
}
}
}
}
}
v___jp_3700_:
{
lean_object* v___x_3701_; 
v___x_3701_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___flat___redArg___lam__0(v_val_3694_, v___x_3687_, v___x_3669_, v___y_3618_, v___y_3619_, v___y_3620_, v___y_3621_, v___y_3622_);
v___y_3638_ = v___x_3701_;
goto v___jp_3637_;
}
}
}
else
{
lean_object* v___x_3731_; 
lean_dec(v_a_3691_);
lean_del_object(v___x_3667_);
if (v_isShared_3631_ == 0)
{
lean_ctor_set(v___x_3630_, 1, v___x_3687_);
v___x_3731_ = v___x_3630_;
goto v_reusejp_3730_;
}
else
{
lean_object* v_reuseFailAlloc_3732_; 
v_reuseFailAlloc_3732_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3732_, 0, v_fst_3627_);
lean_ctor_set(v_reuseFailAlloc_3732_, 1, v___x_3687_);
v___x_3731_ = v_reuseFailAlloc_3732_;
goto v_reusejp_3730_;
}
v_reusejp_3730_:
{
v_a_3633_ = v___x_3731_;
goto v___jp_3632_;
}
}
}
else
{
lean_object* v_a_3733_; lean_object* v___x_3735_; uint8_t v_isShared_3736_; uint8_t v_isSharedCheck_3740_; 
lean_dec_ref(v___x_3687_);
lean_del_object(v___x_3667_);
lean_del_object(v___x_3630_);
lean_dec(v_fst_3627_);
lean_dec(v_a_3616_);
lean_dec(v_name_3608_);
v_a_3733_ = lean_ctor_get(v___x_3690_, 0);
v_isSharedCheck_3740_ = !lean_is_exclusive(v___x_3690_);
if (v_isSharedCheck_3740_ == 0)
{
v___x_3735_ = v___x_3690_;
v_isShared_3736_ = v_isSharedCheck_3740_;
goto v_resetjp_3734_;
}
else
{
lean_inc(v_a_3733_);
lean_dec(v___x_3690_);
v___x_3735_ = lean_box(0);
v_isShared_3736_ = v_isSharedCheck_3740_;
goto v_resetjp_3734_;
}
v_resetjp_3734_:
{
lean_object* v___x_3738_; 
if (v_isShared_3736_ == 0)
{
v___x_3738_ = v___x_3735_;
goto v_reusejp_3737_;
}
else
{
lean_object* v_reuseFailAlloc_3739_; 
v_reuseFailAlloc_3739_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3739_, 0, v_a_3733_);
v___x_3738_ = v_reuseFailAlloc_3739_;
goto v_reusejp_3737_;
}
v_reusejp_3737_:
{
return v___x_3738_;
}
}
}
}
else
{
lean_dec(v_val_3685_);
lean_del_object(v___x_3667_);
lean_dec_ref(v_offsets_3664_);
lean_del_object(v___x_3630_);
lean_dec(v_a_3616_);
lean_dec(v_name_3608_);
goto v___jp_3678_;
}
}
v___jp_3678_:
{
lean_object* v___x_3680_; 
if (v_isShared_3677_ == 0)
{
lean_ctor_set(v___x_3676_, 1, v_snd_3628_);
lean_ctor_set(v___x_3676_, 0, v_fst_3627_);
v___x_3680_ = v___x_3676_;
goto v_reusejp_3679_;
}
else
{
lean_object* v_reuseFailAlloc_3684_; 
v_reuseFailAlloc_3684_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3684_, 0, v_fst_3627_);
lean_ctor_set(v_reuseFailAlloc_3684_, 1, v_snd_3628_);
v___x_3680_ = v_reuseFailAlloc_3684_;
goto v_reusejp_3679_;
}
v_reusejp_3679_:
{
lean_object* v___x_3682_; 
if (v_isShared_3663_ == 0)
{
lean_ctor_set(v___x_3662_, 0, v___x_3680_);
v___x_3682_ = v___x_3662_;
goto v_reusejp_3681_;
}
else
{
lean_object* v_reuseFailAlloc_3683_; 
v_reuseFailAlloc_3683_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3683_, 0, v___x_3680_);
v___x_3682_ = v_reuseFailAlloc_3683_;
goto v_reusejp_3681_;
}
v_reusejp_3681_:
{
return v___x_3682_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_3745_; lean_object* v___x_3747_; uint8_t v_isShared_3748_; uint8_t v_isSharedCheck_3752_; 
lean_del_object(v___x_3630_);
lean_dec(v_snd_3628_);
lean_dec(v_fst_3627_);
lean_dec(v_a_3616_);
lean_dec(v_name_3608_);
v_a_3745_ = lean_ctor_get(v___x_3659_, 0);
v_isSharedCheck_3752_ = !lean_is_exclusive(v___x_3659_);
if (v_isSharedCheck_3752_ == 0)
{
v___x_3747_ = v___x_3659_;
v_isShared_3748_ = v_isSharedCheck_3752_;
goto v_resetjp_3746_;
}
else
{
lean_inc(v_a_3745_);
lean_dec(v___x_3659_);
v___x_3747_ = lean_box(0);
v_isShared_3748_ = v_isSharedCheck_3752_;
goto v_resetjp_3746_;
}
v_resetjp_3746_:
{
lean_object* v___x_3750_; 
if (v_isShared_3748_ == 0)
{
v___x_3750_ = v___x_3747_;
goto v_reusejp_3749_;
}
else
{
lean_object* v_reuseFailAlloc_3751_; 
v_reuseFailAlloc_3751_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3751_, 0, v_a_3745_);
v___x_3750_ = v_reuseFailAlloc_3751_;
goto v_reusejp_3749_;
}
v_reusejp_3749_:
{
return v___x_3750_;
}
}
}
v___jp_3632_:
{
lean_object* v___x_3634_; lean_object* v___x_3635_; 
v___x_3634_ = lean_unsigned_to_nat(1u);
v___x_3635_ = lean_nat_add(v_a_3616_, v___x_3634_);
lean_dec(v_a_3616_);
v_a_3616_ = v___x_3635_;
v_b_3617_ = v_a_3633_;
goto _start;
}
v___jp_3637_:
{
if (lean_obj_tag(v___y_3638_) == 0)
{
lean_object* v_a_3639_; lean_object* v___x_3641_; uint8_t v_isShared_3642_; uint8_t v_isSharedCheck_3648_; 
v_a_3639_ = lean_ctor_get(v___y_3638_, 0);
v_isSharedCheck_3648_ = !lean_is_exclusive(v___y_3638_);
if (v_isSharedCheck_3648_ == 0)
{
v___x_3641_ = v___y_3638_;
v_isShared_3642_ = v_isSharedCheck_3648_;
goto v_resetjp_3640_;
}
else
{
lean_inc(v_a_3639_);
lean_dec(v___y_3638_);
v___x_3641_ = lean_box(0);
v_isShared_3642_ = v_isSharedCheck_3648_;
goto v_resetjp_3640_;
}
v_resetjp_3640_:
{
if (lean_obj_tag(v_a_3639_) == 0)
{
lean_object* v_a_3643_; lean_object* v___x_3645_; 
lean_dec(v_a_3616_);
lean_dec(v_name_3608_);
v_a_3643_ = lean_ctor_get(v_a_3639_, 0);
lean_inc(v_a_3643_);
lean_dec_ref_known(v_a_3639_, 1);
if (v_isShared_3642_ == 0)
{
lean_ctor_set(v___x_3641_, 0, v_a_3643_);
v___x_3645_ = v___x_3641_;
goto v_reusejp_3644_;
}
else
{
lean_object* v_reuseFailAlloc_3646_; 
v_reuseFailAlloc_3646_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3646_, 0, v_a_3643_);
v___x_3645_ = v_reuseFailAlloc_3646_;
goto v_reusejp_3644_;
}
v_reusejp_3644_:
{
return v___x_3645_;
}
}
else
{
lean_object* v_a_3647_; 
lean_del_object(v___x_3641_);
v_a_3647_ = lean_ctor_get(v_a_3639_, 0);
lean_inc(v_a_3647_);
lean_dec_ref_known(v_a_3639_, 1);
v_a_3633_ = v_a_3647_;
goto v___jp_3632_;
}
}
}
else
{
lean_object* v_a_3649_; lean_object* v___x_3651_; uint8_t v_isShared_3652_; uint8_t v_isSharedCheck_3656_; 
lean_dec(v_a_3616_);
lean_dec(v_name_3608_);
v_a_3649_ = lean_ctor_get(v___y_3638_, 0);
v_isSharedCheck_3656_ = !lean_is_exclusive(v___y_3638_);
if (v_isSharedCheck_3656_ == 0)
{
v___x_3651_ = v___y_3638_;
v_isShared_3652_ = v_isSharedCheck_3656_;
goto v_resetjp_3650_;
}
else
{
lean_inc(v_a_3649_);
lean_dec(v___y_3638_);
v___x_3651_ = lean_box(0);
v_isShared_3652_ = v_isSharedCheck_3656_;
goto v_resetjp_3650_;
}
v_resetjp_3650_:
{
lean_object* v___x_3654_; 
if (v_isShared_3652_ == 0)
{
v___x_3654_ = v___x_3651_;
goto v_reusejp_3653_;
}
else
{
lean_object* v_reuseFailAlloc_3655_; 
v_reuseFailAlloc_3655_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3655_, 0, v_a_3649_);
v___x_3654_ = v_reuseFailAlloc_3655_;
goto v_reusejp_3653_;
}
v_reusejp_3653_:
{
return v___x_3654_;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___flat___redArg___usize___boxed(lean_object** _args){
lean_object* v_upperBound_3759_ = _args[0];
lean_object* v___x_3760_ = _args[1];
lean_object* v_name_3761_ = _args[2];
lean_object* v_levelParams_3762_ = _args[3];
lean_object* v_type_3763_ = _args[4];
lean_object* v_params_3764_ = _args[5];
lean_object* v_safe_3765_ = _args[6];
lean_object* v_value_3766_ = _args[7];
lean_object* v_recursive_3767_ = _args[8];
lean_object* v_inlineAttr_x3f_3768_ = _args[9];
lean_object* v_a_3769_ = _args[10];
lean_object* v_b_3770_ = _args[11];
lean_object* v___y_3771_ = _args[12];
lean_object* v___y_3772_ = _args[13];
lean_object* v___y_3773_ = _args[14];
lean_object* v___y_3774_ = _args[15];
lean_object* v___y_3775_ = _args[16];
lean_object* v___y_3776_ = _args[17];
_start:
{
size_t v_upperBound_12604__boxed_3777_; uint8_t v___x_12605__boxed_3778_; uint8_t v_safe_boxed_3779_; uint8_t v_recursive_boxed_3780_; size_t v_a_boxed_3781_; lean_object* v_res_3782_; 
v_upperBound_12604__boxed_3777_ = lean_unbox_usize(v_upperBound_3759_);
lean_dec(v_upperBound_3759_);
v___x_12605__boxed_3778_ = lean_unbox(v___x_3760_);
v_safe_boxed_3779_ = lean_unbox(v_safe_3765_);
v_recursive_boxed_3780_ = lean_unbox(v_recursive_3767_);
v_a_boxed_3781_ = lean_unbox_usize(v_a_3769_);
lean_dec(v_a_3769_);
v_res_3782_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___flat___redArg___usize(v_upperBound_12604__boxed_3777_, v___x_12605__boxed_3778_, v_name_3761_, v_levelParams_3762_, v_type_3763_, v_params_3764_, v_safe_boxed_3779_, v_value_3766_, v_recursive_boxed_3780_, v_inlineAttr_x3f_3768_, v_a_boxed_3781_, v_b_3770_, v___y_3771_, v___y_3772_, v___y_3773_, v___y_3774_, v___y_3775_);
lean_dec(v___y_3775_);
lean_dec_ref(v___y_3774_);
lean_dec(v___y_3773_);
lean_dec_ref(v___y_3772_);
lean_dec(v___y_3771_);
lean_dec(v_inlineAttr_x3f_3768_);
lean_dec_ref(v_value_3766_);
lean_dec_ref(v_params_3764_);
lean_dec_ref(v_type_3763_);
lean_dec(v_levelParams_3762_);
return v_res_3782_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___flat___redArg___boxed(lean_object** _args){
lean_object* v_upperBound_3783_ = _args[0];
lean_object* v___x_3784_ = _args[1];
lean_object* v_name_3785_ = _args[2];
lean_object* v_levelParams_3786_ = _args[3];
lean_object* v_type_3787_ = _args[4];
lean_object* v_params_3788_ = _args[5];
lean_object* v_safe_3789_ = _args[6];
lean_object* v_value_3790_ = _args[7];
lean_object* v_recursive_3791_ = _args[8];
lean_object* v_inlineAttr_x3f_3792_ = _args[9];
lean_object* v_a_3793_ = _args[10];
lean_object* v_b_3794_ = _args[11];
lean_object* v___y_3795_ = _args[12];
lean_object* v___y_3796_ = _args[13];
lean_object* v___y_3797_ = _args[14];
lean_object* v___y_3798_ = _args[15];
lean_object* v___y_3799_ = _args[16];
lean_object* v___y_3800_ = _args[17];
_start:
{
uint8_t v___x_12671__boxed_3801_; uint8_t v_safe_boxed_3802_; uint8_t v_recursive_boxed_3803_; lean_object* v_res_3804_; 
v___x_12671__boxed_3801_ = lean_unbox(v___x_3784_);
v_safe_boxed_3802_ = lean_unbox(v_safe_3789_);
v_recursive_boxed_3803_ = lean_unbox(v_recursive_3791_);
v_res_3804_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___flat___redArg(v_upperBound_3783_, v___x_12671__boxed_3801_, v_name_3785_, v_levelParams_3786_, v_type_3787_, v_params_3788_, v_safe_boxed_3802_, v_value_3790_, v_recursive_boxed_3803_, v_inlineAttr_x3f_3792_, v_a_3793_, v_b_3794_, v___y_3795_, v___y_3796_, v___y_3797_, v___y_3798_, v___y_3799_);
lean_dec(v___y_3799_);
lean_dec_ref(v___y_3798_);
lean_dec(v___y_3797_);
lean_dec_ref(v___y_3796_);
lean_dec(v___y_3795_);
lean_dec(v_inlineAttr_x3f_3792_);
lean_dec_ref(v_value_3790_);
lean_dec_ref(v_params_3788_);
lean_dec_ref(v_type_3787_);
lean_dec(v_levelParams_3786_);
lean_dec(v_upperBound_3783_);
return v_res_3804_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Decl_coalesceBoundsChecks(lean_object* v_decl_3808_, lean_object* v_a_3809_, lean_object* v_a_3810_, lean_object* v_a_3811_, lean_object* v_a_3812_){
_start:
{
lean_object* v_value_3814_; 
v_value_3814_ = lean_ctor_get(v_decl_3808_, 1);
lean_inc_ref(v_value_3814_);
if (lean_obj_tag(v_value_3814_) == 0)
{
lean_object* v_toSignature_3815_; uint8_t v_recursive_3816_; lean_object* v_inlineAttr_x3f_3817_; lean_object* v_code_3818_; uint8_t v___x_3819_; lean_object* v___x_3820_; uint8_t v___x_3821_; 
v_toSignature_3815_ = lean_ctor_get(v_decl_3808_, 0);
v_recursive_3816_ = lean_ctor_get_uint8(v_decl_3808_, sizeof(void*)*3);
v_inlineAttr_x3f_3817_ = lean_ctor_get(v_decl_3808_, 2);
v_code_3818_ = lean_ctor_get(v_value_3814_, 0);
v___x_3819_ = 0;
v___x_3820_ = lean_unsigned_to_nat(4096u);
v___x_3821_ = l_Lean_Compiler_LCNF_Code_sizeLe(v___x_3819_, v_code_3818_, v___x_3820_);
if (v___x_3821_ == 0)
{
lean_object* v___x_3822_; lean_object* v___x_3823_; lean_object* v___x_3824_; lean_object* v___x_3825_; 
lean_dec_ref_known(v_value_3814_, 1);
v___x_3822_ = lean_unsigned_to_nat(1u);
v___x_3823_ = lean_mk_empty_array_with_capacity(v___x_3822_);
v___x_3824_ = lean_array_push(v___x_3823_, v_decl_3808_);
v___x_3825_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3825_, 0, v___x_3824_);
return v___x_3825_;
}
else
{
lean_object* v___x_3826_; lean_object* v___x_3827_; lean_object* v_tried_3828_; lean_object* v___x_3829_; lean_object* v___x_3830_; lean_object* v___x_3831_; lean_object* v___x_3832_; lean_object* v___x_3833_; lean_object* v___x_3834_; lean_object* v___f_3835_; lean_object* v___f_3836_; lean_object* v___f_3837_; lean_object* v___f_3838_; uint8_t v___f_3839_; lean_object* v___x_3840_; lean_object* v___x_3842_; uint8_t v_isShared_3843_; uint8_t v_isSharedCheck_3921_; 
lean_inc(v_inlineAttr_x3f_3817_);
lean_inc_ref(v_toSignature_3815_);
v___x_3826_ = l_Lean_instEmptyCollectionFVarIdHashSet;
v___x_3827_ = lean_unsigned_to_nat(0u);
v_tried_3828_ = lean_obj_once(&l_Lean_Compiler_LCNF_CoalesceBoundsChecks_offsetsOf___closed__1, &l_Lean_Compiler_LCNF_CoalesceBoundsChecks_offsetsOf___closed__1_once, _init_l_Lean_Compiler_LCNF_CoalesceBoundsChecks_offsetsOf___closed__1);
v___x_3829_ = lean_unsigned_to_nat(4u);
lean_inc_ref(v_code_3818_);
v___x_3830_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3830_, 0, v_code_3818_);
lean_ctor_set(v___x_3830_, 1, v_tried_3828_);
v___x_3831_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3831_, 0, v_decl_3808_);
v___x_3832_ = lean_box(0);
v___x_3833_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3833_, 0, v___x_3826_);
lean_ctor_set(v___x_3833_, 1, v___x_3831_);
lean_ctor_set(v___x_3833_, 2, v___x_3832_);
v___x_3834_ = lean_st_mk_ref(v___x_3833_);
v___f_3835_ = lean_ctor_get(v_toSignature_3815_, 0);
v___f_3836_ = lean_ctor_get(v_toSignature_3815_, 1);
v___f_3837_ = lean_ctor_get(v_toSignature_3815_, 2);
v___f_3838_ = lean_ctor_get(v_toSignature_3815_, 3);
v___f_3839_ = lean_ctor_get_uint8(v_toSignature_3815_, sizeof(void*)*4);
lean_inc(v___f_3835_);
v___x_3840_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___flat___redArg(v___x_3829_, v___x_3821_, v___f_3835_, v___f_3836_, v___f_3837_, v___f_3838_, v___f_3839_, v_value_3814_, v_recursive_3816_, v_inlineAttr_x3f_3817_, v___x_3827_, v___x_3830_, v___x_3834_, v_a_3809_, v_a_3810_, v_a_3811_, v_a_3812_);
v_isSharedCheck_3921_ = !lean_is_exclusive(v_value_3814_);
if (v_isSharedCheck_3921_ == 0)
{
lean_object* v_unused_3922_; 
v_unused_3922_ = lean_ctor_get(v_value_3814_, 0);
lean_dec(v_unused_3922_);
v___x_3842_ = v_value_3814_;
v_isShared_3843_ = v_isSharedCheck_3921_;
goto v_resetjp_3841_;
}
else
{
lean_dec(v_value_3814_);
v___x_3842_ = lean_box(0);
v_isShared_3843_ = v_isSharedCheck_3921_;
goto v_resetjp_3841_;
}
v_resetjp_3841_:
{
if (lean_obj_tag(v___x_3840_) == 0)
{
lean_object* v_a_3844_; lean_object* v___x_3846_; uint8_t v_isShared_3847_; uint8_t v_isSharedCheck_3912_; 
v_a_3844_ = lean_ctor_get(v___x_3840_, 0);
v_isSharedCheck_3912_ = !lean_is_exclusive(v___x_3840_);
if (v_isSharedCheck_3912_ == 0)
{
v___x_3846_ = v___x_3840_;
v_isShared_3847_ = v_isSharedCheck_3912_;
goto v_resetjp_3845_;
}
else
{
lean_inc(v_a_3844_);
lean_dec(v___x_3840_);
v___x_3846_ = lean_box(0);
v_isShared_3847_ = v_isSharedCheck_3912_;
goto v_resetjp_3845_;
}
v_resetjp_3845_:
{
lean_object* v_fst_3848_; lean_object* v___x_3849_; lean_object* v_cold_x3f_3850_; lean_object* v___x_3852_; 
v_fst_3848_ = lean_ctor_get(v_a_3844_, 0);
lean_inc(v_fst_3848_);
lean_dec(v_a_3844_);
v___x_3849_ = lean_st_ref_get(v___x_3834_);
lean_dec(v___x_3834_);
v_cold_x3f_3850_ = lean_ctor_get(v___x_3849_, 2);
lean_inc(v_cold_x3f_3850_);
lean_dec(v___x_3849_);
if (v_isShared_3843_ == 0)
{
lean_ctor_set(v___x_3842_, 0, v_fst_3848_);
v___x_3852_ = v___x_3842_;
goto v_reusejp_3851_;
}
else
{
lean_object* v_reuseFailAlloc_3911_; 
v_reuseFailAlloc_3911_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3911_, 0, v_fst_3848_);
v___x_3852_ = v_reuseFailAlloc_3911_;
goto v_reusejp_3851_;
}
v_reusejp_3851_:
{
lean_object* v___x_3853_; 
v___x_3853_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_3853_, 0, v_toSignature_3815_);
lean_ctor_set(v___x_3853_, 1, v___x_3852_);
lean_ctor_set(v___x_3853_, 2, v_inlineAttr_x3f_3817_);
lean_ctor_set_uint8(v___x_3853_, sizeof(void*)*3, v_recursive_3816_);
if (lean_obj_tag(v_cold_x3f_3850_) == 1)
{
lean_object* v_val_3854_; lean_object* v_decl_3856_; lean_object* v___x_3864_; 
v_val_3854_ = lean_ctor_get(v_cold_x3f_3850_, 0);
lean_inc_n(v_val_3854_, 2);
lean_dec_ref_known(v_cold_x3f_3850_, 1);
v___x_3864_ = l_Lean_Compiler_LCNF_Decl_saveMono___redArg(v_val_3854_, v_a_3812_);
if (lean_obj_tag(v___x_3864_) == 0)
{
lean_object* v___x_3865_; 
lean_dec_ref_known(v___x_3864_, 1);
v___x_3865_ = l_Lean_Compiler_LCNF_Decl_elimDeadVars(v___x_3819_, v___x_3853_, v_a_3809_, v_a_3810_, v_a_3811_, v_a_3812_);
if (lean_obj_tag(v___x_3865_) == 0)
{
lean_object* v_a_3866_; lean_object* v_toSignature_3867_; lean_object* v_value_3868_; uint8_t v_recursive_3869_; lean_object* v_inlineAttr_x3f_3870_; lean_object* v___y_3872_; 
v_a_3866_ = lean_ctor_get(v___x_3865_, 0);
lean_inc(v_a_3866_);
lean_dec_ref_known(v___x_3865_, 1);
v_toSignature_3867_ = lean_ctor_get(v_a_3866_, 0);
v_value_3868_ = lean_ctor_get(v_a_3866_, 1);
v_recursive_3869_ = lean_ctor_get_uint8(v_a_3866_, sizeof(void*)*3);
v_inlineAttr_x3f_3870_ = lean_ctor_get(v_a_3866_, 2);
if (lean_obj_tag(v_value_3868_) == 0)
{
lean_object* v_code_3886_; lean_object* v___x_3887_; 
v_code_3886_ = lean_ctor_get(v_value_3868_, 0);
lean_inc_ref(v_code_3886_);
v___x_3887_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_simplifiedSize(v_code_3886_, v___x_3826_);
v___y_3872_ = v___x_3887_;
goto v___jp_3871_;
}
else
{
lean_object* v___x_3888_; 
v___x_3888_ = lean_unsigned_to_nat(97u);
v___y_3872_ = v___x_3888_;
goto v___jp_3871_;
}
v___jp_3871_:
{
if (v_recursive_3869_ == 0)
{
if (lean_obj_tag(v_inlineAttr_x3f_3870_) == 0)
{
lean_object* v___x_3873_; uint8_t v___x_3874_; 
v___x_3873_ = lean_unsigned_to_nat(96u);
v___x_3874_ = lean_nat_dec_le(v___y_3872_, v___x_3873_);
lean_dec(v___y_3872_);
if (v___x_3874_ == 0)
{
v_decl_3856_ = v_a_3866_;
goto v___jp_3855_;
}
else
{
lean_object* v___x_3876_; uint8_t v_isShared_3877_; uint8_t v_isSharedCheck_3882_; 
lean_inc_ref(v_value_3868_);
lean_inc_ref(v_toSignature_3867_);
v_isSharedCheck_3882_ = !lean_is_exclusive(v_a_3866_);
if (v_isSharedCheck_3882_ == 0)
{
lean_object* v_unused_3883_; lean_object* v_unused_3884_; lean_object* v_unused_3885_; 
v_unused_3883_ = lean_ctor_get(v_a_3866_, 2);
lean_dec(v_unused_3883_);
v_unused_3884_ = lean_ctor_get(v_a_3866_, 1);
lean_dec(v_unused_3884_);
v_unused_3885_ = lean_ctor_get(v_a_3866_, 0);
lean_dec(v_unused_3885_);
v___x_3876_ = v_a_3866_;
v_isShared_3877_ = v_isSharedCheck_3882_;
goto v_resetjp_3875_;
}
else
{
lean_dec(v_a_3866_);
v___x_3876_ = lean_box(0);
v_isShared_3877_ = v_isSharedCheck_3882_;
goto v_resetjp_3875_;
}
v_resetjp_3875_:
{
lean_object* v___x_3878_; lean_object* v___x_3880_; 
v___x_3878_ = ((lean_object*)(l_Lean_Compiler_LCNF_Decl_coalesceBoundsChecks___closed__0));
if (v_isShared_3877_ == 0)
{
lean_ctor_set(v___x_3876_, 2, v___x_3878_);
v___x_3880_ = v___x_3876_;
goto v_reusejp_3879_;
}
else
{
lean_object* v_reuseFailAlloc_3881_; 
v_reuseFailAlloc_3881_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_3881_, 0, v_toSignature_3867_);
lean_ctor_set(v_reuseFailAlloc_3881_, 1, v_value_3868_);
lean_ctor_set(v_reuseFailAlloc_3881_, 2, v___x_3878_);
lean_ctor_set_uint8(v_reuseFailAlloc_3881_, sizeof(void*)*3, v_recursive_3869_);
v___x_3880_ = v_reuseFailAlloc_3881_;
goto v_reusejp_3879_;
}
v_reusejp_3879_:
{
v_decl_3856_ = v___x_3880_;
goto v___jp_3855_;
}
}
}
}
else
{
lean_dec(v___y_3872_);
v_decl_3856_ = v_a_3866_;
goto v___jp_3855_;
}
}
else
{
lean_dec(v___y_3872_);
v_decl_3856_ = v_a_3866_;
goto v___jp_3855_;
}
}
}
else
{
lean_object* v_a_3889_; lean_object* v___x_3891_; uint8_t v_isShared_3892_; uint8_t v_isSharedCheck_3896_; 
lean_dec(v_val_3854_);
lean_del_object(v___x_3846_);
v_a_3889_ = lean_ctor_get(v___x_3865_, 0);
v_isSharedCheck_3896_ = !lean_is_exclusive(v___x_3865_);
if (v_isSharedCheck_3896_ == 0)
{
v___x_3891_ = v___x_3865_;
v_isShared_3892_ = v_isSharedCheck_3896_;
goto v_resetjp_3890_;
}
else
{
lean_inc(v_a_3889_);
lean_dec(v___x_3865_);
v___x_3891_ = lean_box(0);
v_isShared_3892_ = v_isSharedCheck_3896_;
goto v_resetjp_3890_;
}
v_resetjp_3890_:
{
lean_object* v___x_3894_; 
if (v_isShared_3892_ == 0)
{
v___x_3894_ = v___x_3891_;
goto v_reusejp_3893_;
}
else
{
lean_object* v_reuseFailAlloc_3895_; 
v_reuseFailAlloc_3895_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3895_, 0, v_a_3889_);
v___x_3894_ = v_reuseFailAlloc_3895_;
goto v_reusejp_3893_;
}
v_reusejp_3893_:
{
return v___x_3894_;
}
}
}
}
else
{
lean_object* v_a_3897_; lean_object* v___x_3899_; uint8_t v_isShared_3900_; uint8_t v_isSharedCheck_3904_; 
lean_dec(v_val_3854_);
lean_dec_ref_known(v___x_3853_, 3);
lean_del_object(v___x_3846_);
v_a_3897_ = lean_ctor_get(v___x_3864_, 0);
v_isSharedCheck_3904_ = !lean_is_exclusive(v___x_3864_);
if (v_isSharedCheck_3904_ == 0)
{
v___x_3899_ = v___x_3864_;
v_isShared_3900_ = v_isSharedCheck_3904_;
goto v_resetjp_3898_;
}
else
{
lean_inc(v_a_3897_);
lean_dec(v___x_3864_);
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
v___jp_3855_:
{
lean_object* v___x_3857_; lean_object* v___x_3858_; lean_object* v___x_3859_; lean_object* v___x_3860_; lean_object* v___x_3862_; 
v___x_3857_ = lean_unsigned_to_nat(2u);
v___x_3858_ = lean_mk_empty_array_with_capacity(v___x_3857_);
v___x_3859_ = lean_array_push(v___x_3858_, v_decl_3856_);
v___x_3860_ = lean_array_push(v___x_3859_, v_val_3854_);
if (v_isShared_3847_ == 0)
{
lean_ctor_set(v___x_3846_, 0, v___x_3860_);
v___x_3862_ = v___x_3846_;
goto v_reusejp_3861_;
}
else
{
lean_object* v_reuseFailAlloc_3863_; 
v_reuseFailAlloc_3863_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3863_, 0, v___x_3860_);
v___x_3862_ = v_reuseFailAlloc_3863_;
goto v_reusejp_3861_;
}
v_reusejp_3861_:
{
return v___x_3862_;
}
}
}
else
{
lean_object* v___x_3905_; lean_object* v___x_3906_; lean_object* v___x_3907_; lean_object* v___x_3909_; 
lean_dec(v_cold_x3f_3850_);
v___x_3905_ = lean_unsigned_to_nat(1u);
v___x_3906_ = lean_mk_empty_array_with_capacity(v___x_3905_);
v___x_3907_ = lean_array_push(v___x_3906_, v___x_3853_);
if (v_isShared_3847_ == 0)
{
lean_ctor_set(v___x_3846_, 0, v___x_3907_);
v___x_3909_ = v___x_3846_;
goto v_reusejp_3908_;
}
else
{
lean_object* v_reuseFailAlloc_3910_; 
v_reuseFailAlloc_3910_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3910_, 0, v___x_3907_);
v___x_3909_ = v_reuseFailAlloc_3910_;
goto v_reusejp_3908_;
}
v_reusejp_3908_:
{
return v___x_3909_;
}
}
}
}
}
else
{
lean_object* v_a_3913_; lean_object* v___x_3915_; uint8_t v_isShared_3916_; uint8_t v_isSharedCheck_3920_; 
lean_del_object(v___x_3842_);
lean_dec(v___x_3834_);
lean_dec(v_inlineAttr_x3f_3817_);
lean_dec_ref(v_toSignature_3815_);
v_a_3913_ = lean_ctor_get(v___x_3840_, 0);
v_isSharedCheck_3920_ = !lean_is_exclusive(v___x_3840_);
if (v_isSharedCheck_3920_ == 0)
{
v___x_3915_ = v___x_3840_;
v_isShared_3916_ = v_isSharedCheck_3920_;
goto v_resetjp_3914_;
}
else
{
lean_inc(v_a_3913_);
lean_dec(v___x_3840_);
v___x_3915_ = lean_box(0);
v_isShared_3916_ = v_isSharedCheck_3920_;
goto v_resetjp_3914_;
}
v_resetjp_3914_:
{
lean_object* v___x_3918_; 
if (v_isShared_3916_ == 0)
{
v___x_3918_ = v___x_3915_;
goto v_reusejp_3917_;
}
else
{
lean_object* v_reuseFailAlloc_3919_; 
v_reuseFailAlloc_3919_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3919_, 0, v_a_3913_);
v___x_3918_ = v_reuseFailAlloc_3919_;
goto v_reusejp_3917_;
}
v_reusejp_3917_:
{
return v___x_3918_;
}
}
}
}
}
}
else
{
lean_object* v___x_3923_; lean_object* v___x_3924_; lean_object* v___x_3925_; lean_object* v___x_3926_; 
lean_dec_ref(v_value_3814_);
v___x_3923_ = lean_unsigned_to_nat(1u);
v___x_3924_ = lean_mk_empty_array_with_capacity(v___x_3923_);
v___x_3925_ = lean_array_push(v___x_3924_, v_decl_3808_);
v___x_3926_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3926_, 0, v___x_3925_);
return v___x_3926_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Decl_coalesceBoundsChecks___boxed(lean_object* v_decl_3927_, lean_object* v_a_3928_, lean_object* v_a_3929_, lean_object* v_a_3930_, lean_object* v_a_3931_, lean_object* v_a_3932_){
_start:
{
lean_object* v_res_3933_; 
v_res_3933_ = l_Lean_Compiler_LCNF_Decl_coalesceBoundsChecks(v_decl_3927_, v_a_3928_, v_a_3929_, v_a_3930_, v_a_3931_);
lean_dec(v_a_3931_);
lean_dec_ref(v_a_3930_);
lean_dec(v_a_3929_);
lean_dec_ref(v_a_3928_);
return v_res_3933_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__0(lean_object* v_a_3934_, lean_object* v___x_3935_, lean_object* v_as_3936_, size_t v_sz_3937_, size_t v_i_3938_, lean_object* v_b_3939_){
_start:
{
lean_object* v___f_3940_; lean_object* v___f_3941_; lean_object* v___x_3942_; 
v___f_3940_ = lean_ctor_get(v_a_3934_, 0);
v___f_3941_ = lean_ctor_get(v_a_3934_, 1);
v___x_3942_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__0___flat(v___f_3940_, v___f_3941_, v___x_3935_, v_as_3936_, v_sz_3937_, v_i_3938_, v_b_3939_);
return v___x_3942_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__0___boxed(lean_object* v_a_3943_, lean_object* v___x_3944_, lean_object* v_as_3945_, lean_object* v_sz_3946_, lean_object* v_i_3947_, lean_object* v_b_3948_){
_start:
{
size_t v_sz_boxed_3949_; size_t v_i_boxed_3950_; lean_object* v_res_3951_; 
v_sz_boxed_3949_ = lean_unbox_usize(v_sz_3946_);
lean_dec(v_sz_3946_);
v_i_boxed_3950_ = lean_unbox_usize(v_i_3947_);
lean_dec(v_i_3947_);
v_res_3951_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__0(v_a_3943_, v___x_3944_, v_as_3945_, v_sz_boxed_3949_, v_i_boxed_3950_, v_b_3948_);
lean_dec_ref(v_b_3948_);
lean_dec_ref(v_as_3945_);
lean_dec_ref(v___x_3944_);
lean_dec_ref(v_a_3943_);
return v_res_3951_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__1(lean_object* v_00_u03b2_3952_, lean_object* v_m_3953_, lean_object* v_a_3954_, lean_object* v_b_3955_){
_start:
{
lean_object* v___x_3956_; 
v___x_3956_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__1___redArg(v_m_3953_, v_a_3954_, v_b_3955_);
return v___x_3956_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___flat(lean_object* v_upperBound_3957_, uint8_t v___x_3958_, lean_object* v_name_3959_, lean_object* v_levelParams_3960_, lean_object* v_type_3961_, lean_object* v_params_3962_, uint8_t v_safe_3963_, lean_object* v_value_3964_, uint8_t v_recursive_3965_, lean_object* v_inlineAttr_x3f_3966_, lean_object* v_inst_3967_, lean_object* v_R_3968_, lean_object* v_a_3969_, lean_object* v_b_3970_, lean_object* v_c_3971_, lean_object* v___y_3972_, lean_object* v___y_3973_, lean_object* v___y_3974_, lean_object* v___y_3975_, lean_object* v___y_3976_){
_start:
{
lean_object* v___x_3978_; 
v___x_3978_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___flat___redArg(v_upperBound_3957_, v___x_3958_, v_name_3959_, v_levelParams_3960_, v_type_3961_, v_params_3962_, v_safe_3963_, v_value_3964_, v_recursive_3965_, v_inlineAttr_x3f_3966_, v_a_3969_, v_b_3970_, v___y_3972_, v___y_3973_, v___y_3974_, v___y_3975_, v___y_3976_);
return v___x_3978_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___flat___boxed(lean_object** _args){
lean_object* v_upperBound_3979_ = _args[0];
lean_object* v___x_3980_ = _args[1];
lean_object* v_name_3981_ = _args[2];
lean_object* v_levelParams_3982_ = _args[3];
lean_object* v_type_3983_ = _args[4];
lean_object* v_params_3984_ = _args[5];
lean_object* v_safe_3985_ = _args[6];
lean_object* v_value_3986_ = _args[7];
lean_object* v_recursive_3987_ = _args[8];
lean_object* v_inlineAttr_x3f_3988_ = _args[9];
lean_object* v_inst_3989_ = _args[10];
lean_object* v_R_3990_ = _args[11];
lean_object* v_a_3991_ = _args[12];
lean_object* v_b_3992_ = _args[13];
lean_object* v_c_3993_ = _args[14];
lean_object* v___y_3994_ = _args[15];
lean_object* v___y_3995_ = _args[16];
lean_object* v___y_3996_ = _args[17];
lean_object* v___y_3997_ = _args[18];
lean_object* v___y_3998_ = _args[19];
lean_object* v___y_3999_ = _args[20];
_start:
{
uint8_t v___x_13390__boxed_4000_; uint8_t v_safe_boxed_4001_; uint8_t v_recursive_boxed_4002_; lean_object* v_res_4003_; 
v___x_13390__boxed_4000_ = lean_unbox(v___x_3980_);
v_safe_boxed_4001_ = lean_unbox(v_safe_3985_);
v_recursive_boxed_4002_ = lean_unbox(v_recursive_3987_);
v_res_4003_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___flat(v_upperBound_3979_, v___x_13390__boxed_4000_, v_name_3981_, v_levelParams_3982_, v_type_3983_, v_params_3984_, v_safe_boxed_4001_, v_value_3986_, v_recursive_boxed_4002_, v_inlineAttr_x3f_3988_, v_inst_3989_, v_R_3990_, v_a_3991_, v_b_3992_, v_c_3993_, v___y_3994_, v___y_3995_, v___y_3996_, v___y_3997_, v___y_3998_);
lean_dec(v___y_3998_);
lean_dec_ref(v___y_3997_);
lean_dec(v___y_3996_);
lean_dec_ref(v___y_3995_);
lean_dec(v___y_3994_);
lean_dec(v_inlineAttr_x3f_3988_);
lean_dec_ref(v_value_3986_);
lean_dec_ref(v_params_3984_);
lean_dec_ref(v_type_3983_);
lean_dec(v_levelParams_3982_);
lean_dec(v_upperBound_3979_);
return v_res_4003_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3(lean_object* v_upperBound_4004_, uint8_t v___x_4005_, lean_object* v_decl_4006_, lean_object* v_inst_4007_, lean_object* v_R_4008_, lean_object* v_a_4009_, lean_object* v_b_4010_, lean_object* v_c_4011_, lean_object* v___y_4012_, lean_object* v___y_4013_, lean_object* v___y_4014_, lean_object* v___y_4015_, lean_object* v___y_4016_){
_start:
{
lean_object* v___f_4018_; lean_object* v___f_4019_; uint8_t v___f_4020_; lean_object* v___f_4021_; lean_object* v___f_4022_; lean_object* v___f_4023_; lean_object* v___f_4024_; lean_object* v___f_4025_; uint8_t v___f_4026_; lean_object* v___x_4027_; 
v___f_4018_ = lean_ctor_get(v_decl_4006_, 0);
lean_inc_ref(v___f_4018_);
v___f_4019_ = lean_ctor_get(v_decl_4006_, 1);
lean_inc_ref(v___f_4019_);
v___f_4020_ = lean_ctor_get_uint8(v_decl_4006_, sizeof(void*)*3);
v___f_4021_ = lean_ctor_get(v_decl_4006_, 2);
lean_inc(v___f_4021_);
lean_dec_ref(v_decl_4006_);
v___f_4022_ = lean_ctor_get(v___f_4018_, 0);
lean_inc(v___f_4022_);
v___f_4023_ = lean_ctor_get(v___f_4018_, 1);
lean_inc(v___f_4023_);
v___f_4024_ = lean_ctor_get(v___f_4018_, 2);
lean_inc_ref(v___f_4024_);
v___f_4025_ = lean_ctor_get(v___f_4018_, 3);
lean_inc_ref(v___f_4025_);
v___f_4026_ = lean_ctor_get_uint8(v___f_4018_, sizeof(void*)*4);
lean_dec_ref(v___f_4018_);
v___x_4027_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___flat___redArg(v_upperBound_4004_, v___x_4005_, v___f_4022_, v___f_4023_, v___f_4024_, v___f_4025_, v___f_4026_, v___f_4019_, v___f_4020_, v___f_4021_, v_a_4009_, v_b_4010_, v___y_4012_, v___y_4013_, v___y_4014_, v___y_4015_, v___y_4016_);
lean_dec(v___f_4021_);
lean_dec_ref(v___f_4019_);
lean_dec_ref(v___f_4025_);
lean_dec_ref(v___f_4024_);
lean_dec(v___f_4023_);
return v___x_4027_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___boxed(lean_object* v_upperBound_4028_, lean_object* v___x_4029_, lean_object* v_decl_4030_, lean_object* v_inst_4031_, lean_object* v_R_4032_, lean_object* v_a_4033_, lean_object* v_b_4034_, lean_object* v_c_4035_, lean_object* v___y_4036_, lean_object* v___y_4037_, lean_object* v___y_4038_, lean_object* v___y_4039_, lean_object* v___y_4040_, lean_object* v___y_4041_){
_start:
{
uint8_t v___x_13419__boxed_4042_; lean_object* v_res_4043_; 
v___x_13419__boxed_4042_ = lean_unbox(v___x_4029_);
v_res_4043_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3(v_upperBound_4028_, v___x_13419__boxed_4042_, v_decl_4030_, v_inst_4031_, v_R_4032_, v_a_4033_, v_b_4034_, v_c_4035_, v___y_4036_, v___y_4037_, v___y_4038_, v___y_4039_, v___y_4040_);
lean_dec(v___y_4040_);
lean_dec_ref(v___y_4039_);
lean_dec(v___y_4038_);
lean_dec_ref(v___y_4037_);
lean_dec(v___y_4036_);
lean_dec(v_upperBound_4028_);
return v_res_4043_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_coalesceBoundsChecks_spec__0(lean_object* v_as_4044_, size_t v_i_4045_, size_t v_stop_4046_, lean_object* v_b_4047_, lean_object* v___y_4048_, lean_object* v___y_4049_, lean_object* v___y_4050_, lean_object* v___y_4051_){
_start:
{
uint8_t v___x_4053_; 
v___x_4053_ = lean_usize_dec_eq(v_i_4045_, v_stop_4046_);
if (v___x_4053_ == 0)
{
lean_object* v___x_4054_; lean_object* v___x_4055_; 
v___x_4054_ = lean_array_uget_borrowed(v_as_4044_, v_i_4045_);
lean_inc(v___x_4054_);
v___x_4055_ = l_Lean_Compiler_LCNF_Decl_coalesceBoundsChecks(v___x_4054_, v___y_4048_, v___y_4049_, v___y_4050_, v___y_4051_);
if (lean_obj_tag(v___x_4055_) == 0)
{
lean_object* v_a_4056_; lean_object* v___x_4057_; size_t v___x_4058_; size_t v___x_4059_; 
v_a_4056_ = lean_ctor_get(v___x_4055_, 0);
lean_inc(v_a_4056_);
lean_dec_ref_known(v___x_4055_, 1);
v___x_4057_ = l_Array_append___redArg(v_b_4047_, v_a_4056_);
lean_dec(v_a_4056_);
v___x_4058_ = ((size_t)1ULL);
v___x_4059_ = lean_usize_add(v_i_4045_, v___x_4058_);
v_i_4045_ = v___x_4059_;
v_b_4047_ = v___x_4057_;
goto _start;
}
else
{
lean_dec_ref(v_b_4047_);
return v___x_4055_;
}
}
else
{
lean_object* v___x_4061_; 
v___x_4061_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4061_, 0, v_b_4047_);
return v___x_4061_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_coalesceBoundsChecks_spec__0___boxed(lean_object* v_as_4062_, lean_object* v_i_4063_, lean_object* v_stop_4064_, lean_object* v_b_4065_, lean_object* v___y_4066_, lean_object* v___y_4067_, lean_object* v___y_4068_, lean_object* v___y_4069_, lean_object* v___y_4070_){
_start:
{
size_t v_i_boxed_4071_; size_t v_stop_boxed_4072_; lean_object* v_res_4073_; 
v_i_boxed_4071_ = lean_unbox_usize(v_i_4063_);
lean_dec(v_i_4063_);
v_stop_boxed_4072_ = lean_unbox_usize(v_stop_4064_);
lean_dec(v_stop_4064_);
v_res_4073_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_coalesceBoundsChecks_spec__0(v_as_4062_, v_i_boxed_4071_, v_stop_boxed_4072_, v_b_4065_, v___y_4066_, v___y_4067_, v___y_4068_, v___y_4069_);
lean_dec(v___y_4069_);
lean_dec_ref(v___y_4068_);
lean_dec(v___y_4067_);
lean_dec_ref(v___y_4066_);
lean_dec_ref(v_as_4062_);
return v_res_4073_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_coalesceBoundsChecks___lam__0(lean_object* v___x_4074_, lean_object* v_decls_4075_, lean_object* v___y_4076_, lean_object* v___y_4077_, lean_object* v___y_4078_, lean_object* v___y_4079_){
_start:
{
lean_object* v___x_4081_; lean_object* v___x_4082_; uint8_t v___x_4083_; 
v___x_4081_ = lean_mk_empty_array_with_capacity(v___x_4074_);
v___x_4082_ = lean_array_get_size(v_decls_4075_);
v___x_4083_ = lean_nat_dec_lt(v___x_4074_, v___x_4082_);
if (v___x_4083_ == 0)
{
lean_object* v___x_4084_; 
v___x_4084_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4084_, 0, v___x_4081_);
return v___x_4084_;
}
else
{
size_t v___x_4085_; size_t v___x_4086_; lean_object* v___x_4087_; 
v___x_4085_ = ((size_t)0ULL);
v___x_4086_ = lean_usize_of_nat(v___x_4082_);
v___x_4087_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_coalesceBoundsChecks_spec__0(v_decls_4075_, v___x_4085_, v___x_4086_, v___x_4081_, v___y_4076_, v___y_4077_, v___y_4078_, v___y_4079_);
return v___x_4087_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_coalesceBoundsChecks___lam__0___boxed(lean_object* v___x_4088_, lean_object* v_decls_4089_, lean_object* v___y_4090_, lean_object* v___y_4091_, lean_object* v___y_4092_, lean_object* v___y_4093_, lean_object* v___y_4094_){
_start:
{
lean_object* v_res_4095_; 
v_res_4095_ = l_Lean_Compiler_LCNF_coalesceBoundsChecks___lam__0(v___x_4088_, v_decls_4089_, v___y_4090_, v___y_4091_, v___y_4092_, v___y_4093_);
lean_dec(v___y_4093_);
lean_dec_ref(v___y_4092_);
lean_dec(v___y_4091_);
lean_dec_ref(v___y_4090_);
lean_dec_ref(v_decls_4089_);
lean_dec(v___x_4088_);
return v_res_4095_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_4173_; uint8_t v___x_4174_; lean_object* v___x_4175_; lean_object* v___x_4176_; 
v___x_4173_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___flat___redArg___usize___closed__2));
v___x_4174_ = 1;
v___x_4175_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__26_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2_));
v___x_4176_ = l_Lean_registerTraceClass(v___x_4173_, v___x_4174_, v___x_4175_);
return v___x_4176_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2____boxed(lean_object* v_a_4177_){
_start:
{
lean_object* v_res_4178_; 
v_res_4178_ = l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2_();
return v_res_4178_;
}
}
lean_object* runtime_initialize_Lean_Compiler_LCNF_PassManager(uint8_t builtin);
lean_object* runtime_initialize_Lean_Compiler_LCNF_InferType(uint8_t builtin);
lean_object* runtime_initialize_Lean_Compiler_LCNF_Internalize(uint8_t builtin);
lean_object* runtime_initialize_Lean_Compiler_LCNF_ElimDead(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Compiler_LCNF_CoalesceBoundsChecks(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Compiler_LCNF_PassManager(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_LCNF_InferType(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_LCNF_Internalize(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_LCNF_ElimDead(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_Compiler_LCNF_CoalesceBoundsChecks_maxRegionSize = _init_l_Lean_Compiler_LCNF_CoalesceBoundsChecks_maxRegionSize();
lean_mark_persistent(l_Lean_Compiler_LCNF_CoalesceBoundsChecks_maxRegionSize);
l_Lean_Compiler_LCNF_CoalesceBoundsChecks_maxVersions = _init_l_Lean_Compiler_LCNF_CoalesceBoundsChecks_maxVersions();
lean_mark_persistent(l_Lean_Compiler_LCNF_CoalesceBoundsChecks_maxVersions);
l_Lean_Compiler_LCNF_CoalesceBoundsChecks_maxDeclSize = _init_l_Lean_Compiler_LCNF_CoalesceBoundsChecks_maxDeclSize();
lean_mark_persistent(l_Lean_Compiler_LCNF_CoalesceBoundsChecks_maxDeclSize);
l_Lean_Compiler_LCNF_CoalesceBoundsChecks_maxInlineSize = _init_l_Lean_Compiler_LCNF_CoalesceBoundsChecks_maxInlineSize();
lean_mark_persistent(l_Lean_Compiler_LCNF_CoalesceBoundsChecks_maxInlineSize);
res = l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Compiler_LCNF_CoalesceBoundsChecks(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Compiler_LCNF_PassManager(uint8_t builtin);
lean_object* initialize_Lean_Compiler_LCNF_InferType(uint8_t builtin);
lean_object* initialize_Lean_Compiler_LCNF_Internalize(uint8_t builtin);
lean_object* initialize_Lean_Compiler_LCNF_ElimDead(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Compiler_LCNF_CoalesceBoundsChecks(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Compiler_LCNF_PassManager(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Compiler_LCNF_InferType(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Compiler_LCNF_Internalize(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Compiler_LCNF_ElimDead(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_LCNF_CoalesceBoundsChecks(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Compiler_LCNF_CoalesceBoundsChecks(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Compiler_LCNF_CoalesceBoundsChecks(builtin);
}
#ifdef __cplusplus
}
#endif
