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
lean_object* lean_mk_array(lean_object*, lean_object*);
uint8_t l_Lean_Compiler_LCNF_Code_sizeLe(uint8_t, lean_object*, lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_findLetValue_x3f___redArg(uint8_t, lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_findFunDecl_x3f___redArg(uint8_t, lean_object*, lean_object*);
uint8_t l_Lean_instBEqFVarId_beq(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
size_t lean_ptr_addr(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
uint64_t l_Lean_instHashableFVarId_hash(lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
uint64_t lean_uint64_mix_hash(uint64_t, uint64_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* l_Lean_Compiler_LCNF_Code_inferType(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_Compiler_LCNF_mkAuxLetDecl(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_attachCodeDecls___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_LetDecl_updateValue___redArg(uint8_t, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateFunDeclImp___redArg(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Lean_Compiler_LCNF_Basic_0__Lean_Compiler_LCNF_updateAltCodeImp___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_Code_internalize(uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_Decl_internalize(uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_append(lean_object*, lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* l_Lean_mkLevelParam(lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* l_Lean_Compiler_LCNF_mkFreshBinderName___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_mkLetDecl(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_instEmptyCollectionFVarIdHashSet;
lean_object* lean_st_mk_ref(lean_object*);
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
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__2_spec__5_spec__6___redArg(lean_object*, lean_object*, lean_object*);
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
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_replace(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_replace_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_replace_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_replace___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_freezeAccesses_spec__0_spec__0_spec__1_spec__3___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_freezeAccesses_spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*);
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
static const lean_ctor_object l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_versionRegion_spec__1___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_versionRegion_spec__1___redArg___closed__0 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_versionRegion_spec__1___redArg___closed__0_value;
static const lean_ctor_object l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_versionRegion_spec__1___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_versionRegion_spec__1___redArg___closed__1 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_versionRegion_spec__1___redArg___closed__1_value;
static const lean_ctor_object l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_versionRegion_spec__1___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_versionRegion_spec__1___redArg___closed__1_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_versionRegion_spec__1___redArg___closed__2 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_versionRegion_spec__1___redArg___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_versionRegion(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_versionRegion_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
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
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__1___redArg(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__0(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "Compiler"};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___redArg___closed__0 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___redArg___closed__0_value;
static const lean_string_object l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "coalesceBoundsChecks"};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___redArg___closed__1 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___redArg___closed__1_value;
static const lean_ctor_object l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___redArg___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(253, 55, 142, 128, 91, 63, 88, 28)}};
static const lean_ctor_object l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___redArg___closed__2_value_aux_0),((lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___redArg___closed__1_value),LEAN_SCALAR_PTR_LITERAL(15, 146, 224, 78, 103, 196, 175, 182)}};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___redArg___closed__2 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___redArg___closed__2_value;
static const lean_string_object l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "trace"};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___redArg___closed__3 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___redArg___closed__3_value;
static const lean_ctor_object l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___redArg___closed__3_value),LEAN_SCALAR_PTR_LITERAL(212, 145, 141, 177, 67, 149, 127, 197)}};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___redArg___closed__4 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___redArg___closed__4_value;
static lean_once_cell_t l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___redArg___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___redArg___closed__5;
static const lean_string_object l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = ": coalesced "};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___redArg___closed__6 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___redArg___closed__6_value;
static lean_once_cell_t l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___redArg___closed__7;
static const lean_string_object l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = " bounds checks"};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___redArg___closed__8 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___redArg___closed__8_value;
static lean_once_cell_t l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___redArg___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___redArg___closed__9;
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___redArg(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Compiler_LCNF_Decl_coalesceBoundsChecks___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Compiler_LCNF_Decl_coalesceBoundsChecks___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_Decl_coalesceBoundsChecks___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Decl_coalesceBoundsChecks(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Decl_coalesceBoundsChecks___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_coalesceBoundsChecks_spec__0(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_coalesceBoundsChecks_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_coalesceBoundsChecks___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_coalesceBoundsChecks___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Compiler_LCNF_coalesceBoundsChecks___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Compiler_LCNF_coalesceBoundsChecks___lam__0___boxed, .m_arity = 7, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Lean_Compiler_LCNF_coalesceBoundsChecks___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_coalesceBoundsChecks___closed__0_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_coalesceBoundsChecks___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___redArg___closed__1_value),LEAN_SCALAR_PTR_LITERAL(121, 79, 178, 236, 197, 1, 180, 175)}};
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
static const lean_ctor_object l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__4_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__3_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2__value),((lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(72, 245, 227, 28, 172, 102, 215, 20)}};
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
static const lean_ctor_object l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__11_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__10_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2__value),((lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(247, 52, 2, 135, 133, 99, 129, 23)}};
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
static const lean_ctor_object l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__18_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__17_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2__value),((lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(157, 15, 121, 129, 70, 57, 32, 79)}};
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
lean_object* v_a_260_; lean_object* v___x_262_; uint8_t v_isShared_263_; uint8_t v_isSharedCheck_346_; 
v_a_260_ = lean_ctor_get(v___x_259_, 0);
v_isSharedCheck_346_ = !lean_is_exclusive(v___x_259_);
if (v_isSharedCheck_346_ == 0)
{
v___x_262_ = v___x_259_;
v_isShared_263_ = v_isSharedCheck_346_;
goto v_resetjp_261_;
}
else
{
lean_inc(v_a_260_);
lean_dec(v___x_259_);
v___x_262_ = lean_box(0);
v_isShared_263_ = v_isSharedCheck_346_;
goto v_resetjp_261_;
}
v_resetjp_261_:
{
if (lean_obj_tag(v_a_260_) == 1)
{
lean_object* v_val_269_; lean_object* v___x_271_; uint8_t v_isShared_272_; uint8_t v_isSharedCheck_343_; 
v_val_269_ = lean_ctor_get(v_a_260_, 0);
v_isSharedCheck_343_ = !lean_is_exclusive(v_a_260_);
if (v_isSharedCheck_343_ == 0)
{
v___x_271_ = v_a_260_;
v_isShared_272_ = v_isSharedCheck_343_;
goto v_resetjp_270_;
}
else
{
lean_inc(v_val_269_);
lean_dec(v_a_260_);
v___x_271_ = lean_box(0);
v_isShared_272_ = v_isSharedCheck_343_;
goto v_resetjp_270_;
}
v_resetjp_270_:
{
lean_object* v_params_273_; lean_object* v_value_274_; lean_object* v___x_275_; lean_object* v___x_276_; uint8_t v___x_277_; 
v_params_273_ = lean_ctor_get(v_val_269_, 2);
lean_inc_ref(v_params_273_);
v_value_274_ = lean_ctor_get(v_val_269_, 4);
lean_inc_ref(v_value_274_);
lean_dec(v_val_269_);
v___x_275_ = lean_array_get_size(v_params_273_);
v___x_276_ = lean_unsigned_to_nat(2u);
v___x_277_ = lean_nat_dec_eq(v___x_275_, v___x_276_);
if (v___x_277_ == 0)
{
lean_object* v___x_278_; lean_object* v___x_280_; 
lean_dec_ref(v_value_274_);
lean_dec_ref(v_params_273_);
lean_del_object(v___x_262_);
v___x_278_ = lean_box(0);
if (v_isShared_272_ == 0)
{
lean_ctor_set_tag(v___x_271_, 0);
lean_ctor_set(v___x_271_, 0, v___x_278_);
v___x_280_ = v___x_271_;
goto v_reusejp_279_;
}
else
{
lean_object* v_reuseFailAlloc_281_; 
v_reuseFailAlloc_281_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_281_, 0, v___x_278_);
v___x_280_ = v_reuseFailAlloc_281_;
goto v_reusejp_279_;
}
v_reusejp_279_:
{
return v___x_280_;
}
}
else
{
lean_del_object(v___x_271_);
if (lean_obj_tag(v_value_274_) == 0)
{
lean_object* v_k_282_; 
v_k_282_ = lean_ctor_get(v_value_274_, 1);
if (lean_obj_tag(v_k_282_) == 0)
{
lean_object* v_k_283_; 
v_k_283_ = lean_ctor_get(v_k_282_, 1);
lean_inc_ref(v_k_283_);
if (lean_obj_tag(v_k_283_) == 5)
{
lean_object* v_decl_284_; lean_object* v_value_285_; 
v_decl_284_ = lean_ctor_get(v_k_282_, 0);
lean_inc_ref(v_decl_284_);
v_value_285_ = lean_ctor_get(v_decl_284_, 3);
lean_inc(v_value_285_);
if (lean_obj_tag(v_value_285_) == 3)
{
lean_object* v_declName_286_; 
v_declName_286_ = lean_ctor_get(v_value_285_, 0);
lean_inc(v_declName_286_);
if (lean_obj_tag(v_declName_286_) == 1)
{
lean_object* v_pre_287_; 
v_pre_287_ = lean_ctor_get(v_declName_286_, 0);
lean_inc(v_pre_287_);
if (lean_obj_tag(v_pre_287_) == 1)
{
lean_object* v_pre_288_; 
v_pre_288_ = lean_ctor_get(v_pre_287_, 0);
if (lean_obj_tag(v_pre_288_) == 0)
{
lean_object* v_decl_289_; lean_object* v_fvarId_290_; lean_object* v_fvarId_291_; lean_object* v_args_292_; lean_object* v_str_293_; lean_object* v_str_294_; lean_object* v___x_295_; uint8_t v___x_296_; 
v_decl_289_ = lean_ctor_get(v_value_274_, 0);
lean_inc_ref(v_decl_289_);
lean_dec_ref_known(v_value_274_, 2);
v_fvarId_290_ = lean_ctor_get(v_k_283_, 0);
lean_inc(v_fvarId_290_);
lean_dec_ref_known(v_k_283_, 1);
v_fvarId_291_ = lean_ctor_get(v_decl_284_, 0);
lean_inc(v_fvarId_291_);
lean_dec_ref(v_decl_284_);
v_args_292_ = lean_ctor_get(v_value_285_, 2);
lean_inc_ref(v_args_292_);
lean_dec_ref_known(v_value_285_, 3);
v_str_293_ = lean_ctor_get(v_declName_286_, 1);
lean_inc_ref(v_str_293_);
lean_dec_ref_known(v_declName_286_, 2);
v_str_294_ = lean_ctor_get(v_pre_287_, 1);
lean_inc_ref(v_str_294_);
lean_dec_ref_known(v_pre_287_, 2);
v___x_295_ = ((lean_object*)(l_Lean_Compiler_LCNF_CoalesceBoundsChecks_decompose___redArg___closed__0));
v___x_296_ = lean_string_dec_eq(v_str_294_, v___x_295_);
lean_dec_ref(v_str_294_);
if (v___x_296_ == 0)
{
lean_dec_ref(v_str_293_);
lean_dec_ref(v_args_292_);
lean_dec(v_fvarId_291_);
lean_dec(v_fvarId_290_);
lean_dec_ref(v_decl_289_);
lean_dec_ref(v_params_273_);
lean_del_object(v___x_262_);
goto v___jp_255_;
}
else
{
lean_object* v___x_297_; uint8_t v___x_298_; 
v___x_297_ = ((lean_object*)(l_Lean_Compiler_LCNF_CoalesceBoundsChecks_isCheckFun_x3f___redArg___closed__0));
v___x_298_ = lean_string_dec_eq(v_str_293_, v___x_297_);
lean_dec_ref(v_str_293_);
if (v___x_298_ == 0)
{
lean_dec_ref(v_args_292_);
lean_dec(v_fvarId_291_);
lean_dec(v_fvarId_290_);
lean_dec_ref(v_decl_289_);
lean_dec_ref(v_params_273_);
lean_del_object(v___x_262_);
goto v___jp_255_;
}
else
{
lean_object* v___x_299_; uint8_t v___x_300_; 
v___x_299_ = lean_array_get_size(v_args_292_);
v___x_300_ = lean_nat_dec_eq(v___x_299_, v___x_276_);
if (v___x_300_ == 0)
{
lean_dec_ref(v_args_292_);
lean_dec(v_fvarId_291_);
lean_dec(v_fvarId_290_);
lean_dec_ref(v_decl_289_);
lean_dec_ref(v_params_273_);
lean_del_object(v___x_262_);
goto v___jp_255_;
}
else
{
lean_object* v___x_301_; lean_object* v___x_302_; 
v___x_301_ = lean_unsigned_to_nat(0u);
v___x_302_ = lean_array_fget_borrowed(v_args_292_, v___x_301_);
if (lean_obj_tag(v___x_302_) == 1)
{
lean_object* v_fvarId_303_; lean_object* v___x_304_; lean_object* v___x_305_; 
v_fvarId_303_ = lean_ctor_get(v___x_302_, 0);
lean_inc(v_fvarId_303_);
v___x_304_ = lean_unsigned_to_nat(1u);
v___x_305_ = lean_array_fget(v_args_292_, v___x_304_);
lean_dec_ref(v_args_292_);
if (lean_obj_tag(v___x_305_) == 1)
{
lean_object* v_fvarId_306_; lean_object* v___x_308_; uint8_t v_isShared_309_; uint8_t v_isSharedCheck_342_; 
v_fvarId_306_ = lean_ctor_get(v___x_305_, 0);
v_isSharedCheck_342_ = !lean_is_exclusive(v___x_305_);
if (v_isSharedCheck_342_ == 0)
{
v___x_308_ = v___x_305_;
v_isShared_309_ = v_isSharedCheck_342_;
goto v_resetjp_307_;
}
else
{
lean_inc(v_fvarId_306_);
lean_dec(v___x_305_);
v___x_308_ = lean_box(0);
v_isShared_309_ = v_isSharedCheck_342_;
goto v_resetjp_307_;
}
v_resetjp_307_:
{
uint8_t v___x_310_; 
v___x_310_ = l_Lean_instBEqFVarId_beq(v_fvarId_290_, v_fvarId_291_);
lean_dec(v_fvarId_291_);
lean_dec(v_fvarId_290_);
if (v___x_310_ == 0)
{
lean_del_object(v___x_308_);
lean_dec(v_fvarId_306_);
lean_dec(v_fvarId_303_);
lean_dec_ref(v_decl_289_);
lean_dec_ref(v_params_273_);
goto v___jp_264_;
}
else
{
lean_object* v___x_311_; lean_object* v_fvarId_312_; uint8_t v___x_313_; 
v___x_311_ = lean_array_fget_borrowed(v_params_273_, v___x_304_);
v_fvarId_312_ = lean_ctor_get(v___x_311_, 0);
v___x_313_ = l_Lean_instBEqFVarId_beq(v_fvarId_303_, v_fvarId_312_);
lean_dec(v_fvarId_303_);
if (v___x_313_ == 0)
{
lean_del_object(v___x_308_);
lean_dec(v_fvarId_306_);
lean_dec_ref(v_decl_289_);
lean_dec_ref(v_params_273_);
goto v___jp_264_;
}
else
{
lean_object* v_fvarId_314_; lean_object* v_value_315_; uint8_t v___x_316_; 
v_fvarId_314_ = lean_ctor_get(v_decl_289_, 0);
lean_inc(v_fvarId_314_);
v_value_315_ = lean_ctor_get(v_decl_289_, 3);
lean_inc(v_value_315_);
lean_dec_ref(v_decl_289_);
v___x_316_ = l_Lean_instBEqFVarId_beq(v_fvarId_306_, v_fvarId_314_);
lean_dec(v_fvarId_314_);
lean_dec(v_fvarId_306_);
if (v___x_316_ == 0)
{
lean_dec(v_value_315_);
lean_del_object(v___x_308_);
lean_dec_ref(v_params_273_);
goto v___jp_264_;
}
else
{
lean_object* v___x_317_; 
lean_del_object(v___x_262_);
v___x_317_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_sizeValue_x3f(v_value_315_);
lean_dec(v_value_315_);
if (lean_obj_tag(v___x_317_) == 1)
{
lean_object* v_val_318_; lean_object* v___x_320_; uint8_t v_isShared_321_; uint8_t v_isSharedCheck_337_; 
v_val_318_ = lean_ctor_get(v___x_317_, 0);
v_isSharedCheck_337_ = !lean_is_exclusive(v___x_317_);
if (v_isSharedCheck_337_ == 0)
{
v___x_320_ = v___x_317_;
v_isShared_321_ = v_isSharedCheck_337_;
goto v_resetjp_319_;
}
else
{
lean_inc(v_val_318_);
lean_dec(v___x_317_);
v___x_320_ = lean_box(0);
v_isShared_321_ = v_isSharedCheck_337_;
goto v_resetjp_319_;
}
v_resetjp_319_:
{
lean_object* v_fst_322_; lean_object* v_snd_323_; lean_object* v___x_324_; lean_object* v_fvarId_325_; uint8_t v___x_326_; 
v_fst_322_ = lean_ctor_get(v_val_318_, 0);
lean_inc(v_fst_322_);
v_snd_323_ = lean_ctor_get(v_val_318_, 1);
lean_inc(v_snd_323_);
lean_dec(v_val_318_);
v___x_324_ = lean_array_fget(v_params_273_, v___x_301_);
lean_dec_ref(v_params_273_);
v_fvarId_325_ = lean_ctor_get(v___x_324_, 0);
lean_inc(v_fvarId_325_);
lean_dec(v___x_324_);
v___x_326_ = l_Lean_instBEqFVarId_beq(v_snd_323_, v_fvarId_325_);
lean_dec(v_fvarId_325_);
lean_dec(v_snd_323_);
if (v___x_326_ == 0)
{
lean_object* v___x_327_; lean_object* v___x_329_; 
lean_dec(v_fst_322_);
lean_del_object(v___x_320_);
v___x_327_ = lean_box(0);
if (v_isShared_309_ == 0)
{
lean_ctor_set_tag(v___x_308_, 0);
lean_ctor_set(v___x_308_, 0, v___x_327_);
v___x_329_ = v___x_308_;
goto v_reusejp_328_;
}
else
{
lean_object* v_reuseFailAlloc_330_; 
v_reuseFailAlloc_330_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_330_, 0, v___x_327_);
v___x_329_ = v_reuseFailAlloc_330_;
goto v_reusejp_328_;
}
v_reusejp_328_:
{
return v___x_329_;
}
}
else
{
lean_object* v___x_332_; 
if (v_isShared_321_ == 0)
{
lean_ctor_set(v___x_320_, 0, v_fst_322_);
v___x_332_ = v___x_320_;
goto v_reusejp_331_;
}
else
{
lean_object* v_reuseFailAlloc_336_; 
v_reuseFailAlloc_336_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_336_, 0, v_fst_322_);
v___x_332_ = v_reuseFailAlloc_336_;
goto v_reusejp_331_;
}
v_reusejp_331_:
{
lean_object* v___x_334_; 
if (v_isShared_309_ == 0)
{
lean_ctor_set_tag(v___x_308_, 0);
lean_ctor_set(v___x_308_, 0, v___x_332_);
v___x_334_ = v___x_308_;
goto v_reusejp_333_;
}
else
{
lean_object* v_reuseFailAlloc_335_; 
v_reuseFailAlloc_335_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_335_, 0, v___x_332_);
v___x_334_ = v_reuseFailAlloc_335_;
goto v_reusejp_333_;
}
v_reusejp_333_:
{
return v___x_334_;
}
}
}
}
}
else
{
lean_object* v___x_338_; lean_object* v___x_340_; 
lean_dec(v___x_317_);
lean_dec_ref(v_params_273_);
v___x_338_ = lean_box(0);
if (v_isShared_309_ == 0)
{
lean_ctor_set_tag(v___x_308_, 0);
lean_ctor_set(v___x_308_, 0, v___x_338_);
v___x_340_ = v___x_308_;
goto v_reusejp_339_;
}
else
{
lean_object* v_reuseFailAlloc_341_; 
v_reuseFailAlloc_341_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_341_, 0, v___x_338_);
v___x_340_ = v_reuseFailAlloc_341_;
goto v_reusejp_339_;
}
v_reusejp_339_:
{
return v___x_340_;
}
}
}
}
}
}
}
else
{
lean_dec(v___x_305_);
lean_dec(v_fvarId_303_);
lean_dec(v_fvarId_291_);
lean_dec(v_fvarId_290_);
lean_dec_ref(v_decl_289_);
lean_dec_ref(v_params_273_);
lean_del_object(v___x_262_);
goto v___jp_255_;
}
}
else
{
lean_dec_ref(v_args_292_);
lean_dec(v_fvarId_291_);
lean_dec(v_fvarId_290_);
lean_dec_ref(v_decl_289_);
lean_dec_ref(v_params_273_);
lean_del_object(v___x_262_);
goto v___jp_255_;
}
}
}
}
}
else
{
lean_dec_ref_known(v_pre_287_, 2);
lean_dec_ref_known(v_declName_286_, 2);
lean_dec_ref_known(v_value_285_, 3);
lean_dec_ref(v_decl_284_);
lean_dec_ref_known(v_k_283_, 1);
lean_dec_ref_known(v_value_274_, 2);
lean_dec_ref(v_params_273_);
lean_del_object(v___x_262_);
goto v___jp_255_;
}
}
else
{
lean_dec_ref_known(v_declName_286_, 2);
lean_dec(v_pre_287_);
lean_dec_ref_known(v_value_285_, 3);
lean_dec_ref(v_decl_284_);
lean_dec_ref_known(v_k_283_, 1);
lean_dec_ref_known(v_value_274_, 2);
lean_dec_ref(v_params_273_);
lean_del_object(v___x_262_);
goto v___jp_255_;
}
}
else
{
lean_dec(v_declName_286_);
lean_dec_ref_known(v_value_285_, 3);
lean_dec_ref_known(v_k_283_, 1);
lean_dec_ref(v_decl_284_);
lean_dec_ref_known(v_value_274_, 2);
lean_dec_ref(v_params_273_);
lean_del_object(v___x_262_);
goto v___jp_255_;
}
}
else
{
lean_dec(v_value_285_);
lean_dec_ref_known(v_k_283_, 1);
lean_dec_ref(v_decl_284_);
lean_dec_ref_known(v_value_274_, 2);
lean_dec_ref(v_params_273_);
lean_del_object(v___x_262_);
goto v___jp_255_;
}
}
else
{
lean_dec_ref(v_k_283_);
lean_dec_ref_known(v_value_274_, 2);
lean_dec_ref(v_params_273_);
lean_del_object(v___x_262_);
goto v___jp_252_;
}
}
else
{
lean_dec_ref_known(v_value_274_, 2);
lean_dec_ref(v_params_273_);
lean_del_object(v___x_262_);
goto v___jp_252_;
}
}
else
{
lean_dec_ref(v_value_274_);
lean_dec_ref(v_params_273_);
lean_del_object(v___x_262_);
goto v___jp_252_;
}
}
}
}
else
{
lean_object* v___x_344_; lean_object* v___x_345_; 
lean_del_object(v___x_262_);
lean_dec(v_a_260_);
v___x_344_ = lean_box(0);
v___x_345_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_345_, 0, v___x_344_);
return v___x_345_;
}
v___jp_264_:
{
lean_object* v___x_265_; lean_object* v___x_267_; 
v___x_265_ = lean_box(0);
if (v_isShared_263_ == 0)
{
lean_ctor_set(v___x_262_, 0, v___x_265_);
v___x_267_ = v___x_262_;
goto v_reusejp_266_;
}
else
{
lean_object* v_reuseFailAlloc_268_; 
v_reuseFailAlloc_268_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_268_, 0, v___x_265_);
v___x_267_ = v_reuseFailAlloc_268_;
goto v_reusejp_266_;
}
v_reusejp_266_:
{
return v___x_267_;
}
}
}
}
else
{
lean_object* v_a_347_; lean_object* v___x_349_; uint8_t v_isShared_350_; uint8_t v_isSharedCheck_354_; 
v_a_347_ = lean_ctor_get(v___x_259_, 0);
v_isSharedCheck_354_ = !lean_is_exclusive(v___x_259_);
if (v_isSharedCheck_354_ == 0)
{
v___x_349_ = v___x_259_;
v_isShared_350_ = v_isSharedCheck_354_;
goto v_resetjp_348_;
}
else
{
lean_inc(v_a_347_);
lean_dec(v___x_259_);
v___x_349_ = lean_box(0);
v_isShared_350_ = v_isSharedCheck_354_;
goto v_resetjp_348_;
}
v_resetjp_348_:
{
lean_object* v___x_352_; 
if (v_isShared_350_ == 0)
{
v___x_352_ = v___x_349_;
goto v_reusejp_351_;
}
else
{
lean_object* v_reuseFailAlloc_353_; 
v_reuseFailAlloc_353_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_353_, 0, v_a_347_);
v___x_352_ = v_reuseFailAlloc_353_;
goto v_reusejp_351_;
}
v_reusejp_351_:
{
return v___x_352_;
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
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_isCheckFun_x3f___redArg___boxed(lean_object* v_f_355_, lean_object* v_a_356_, lean_object* v_a_357_){
_start:
{
lean_object* v_res_358_; 
v_res_358_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_isCheckFun_x3f___redArg(v_f_355_, v_a_356_);
lean_dec(v_a_356_);
lean_dec(v_f_355_);
return v_res_358_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_isCheckFun_x3f(lean_object* v_f_359_, lean_object* v_a_360_, lean_object* v_a_361_, lean_object* v_a_362_, lean_object* v_a_363_){
_start:
{
lean_object* v___x_365_; 
v___x_365_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_isCheckFun_x3f___redArg(v_f_359_, v_a_361_);
return v___x_365_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_isCheckFun_x3f___boxed(lean_object* v_f_366_, lean_object* v_a_367_, lean_object* v_a_368_, lean_object* v_a_369_, lean_object* v_a_370_, lean_object* v_a_371_){
_start:
{
lean_object* v_res_372_; 
v_res_372_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_isCheckFun_x3f(v_f_366_, v_a_367_, v_a_368_, v_a_369_, v_a_370_);
lean_dec(v_a_370_);
lean_dec_ref(v_a_369_);
lean_dec(v_a_368_);
lean_dec_ref(v_a_367_);
lean_dec(v_f_366_);
return v_res_372_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f_go___redArg(lean_object* v_value_394_, lean_object* v_a_395_){
_start:
{
lean_object* v___x_400_; lean_object* v___x_401_; lean_object* v_tt_402_; 
v___x_400_ = lean_box(0);
v___x_401_ = lean_unsigned_to_nat(0u);
v_tt_402_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f_go___redArg___closed__4));
switch(lean_obj_tag(v_value_394_))
{
case 3:
{
lean_object* v_declName_403_; 
v_declName_403_ = lean_ctor_get(v_value_394_, 0);
lean_inc(v_declName_403_);
if (lean_obj_tag(v_declName_403_) == 1)
{
lean_object* v_pre_404_; 
v_pre_404_ = lean_ctor_get(v_declName_403_, 0);
lean_inc(v_pre_404_);
if (lean_obj_tag(v_pre_404_) == 1)
{
lean_object* v_pre_405_; 
v_pre_405_ = lean_ctor_get(v_pre_404_, 0);
if (lean_obj_tag(v_pre_405_) == 0)
{
lean_object* v_args_406_; lean_object* v___x_408_; uint8_t v_isShared_409_; uint8_t v_isSharedCheck_559_; 
v_args_406_ = lean_ctor_get(v_value_394_, 2);
v_isSharedCheck_559_ = !lean_is_exclusive(v_value_394_);
if (v_isSharedCheck_559_ == 0)
{
lean_object* v_unused_560_; lean_object* v_unused_561_; 
v_unused_560_ = lean_ctor_get(v_value_394_, 1);
lean_dec(v_unused_560_);
v_unused_561_ = lean_ctor_get(v_value_394_, 0);
lean_dec(v_unused_561_);
v___x_408_ = v_value_394_;
v_isShared_409_ = v_isSharedCheck_559_;
goto v_resetjp_407_;
}
else
{
lean_inc(v_args_406_);
lean_dec(v_value_394_);
v___x_408_ = lean_box(0);
v_isShared_409_ = v_isSharedCheck_559_;
goto v_resetjp_407_;
}
v_resetjp_407_:
{
lean_object* v_str_410_; lean_object* v_str_411_; lean_object* v___x_412_; uint8_t v___x_413_; 
v_str_410_ = lean_ctor_get(v_declName_403_, 1);
lean_inc_ref(v_str_410_);
lean_dec_ref_known(v_declName_403_, 2);
v_str_411_ = lean_ctor_get(v_pre_404_, 1);
lean_inc_ref(v_str_411_);
lean_dec_ref_known(v_pre_404_, 2);
v___x_412_ = ((lean_object*)(l_Lean_Compiler_LCNF_CoalesceBoundsChecks_decompose___redArg___closed__0));
v___x_413_ = lean_string_dec_eq(v_str_411_, v___x_412_);
if (v___x_413_ == 0)
{
lean_object* v___x_414_; uint8_t v___x_415_; 
v___x_414_ = ((lean_object*)(l_Lean_Compiler_LCNF_CoalesceBoundsChecks_sizeValue_x3f___closed__0));
v___x_415_ = lean_string_dec_eq(v_str_411_, v___x_414_);
if (v___x_415_ == 0)
{
lean_object* v___x_416_; uint8_t v___x_417_; 
v___x_416_ = ((lean_object*)(l_Lean_Compiler_LCNF_CoalesceBoundsChecks_sizeValue_x3f___closed__1));
v___x_417_ = lean_string_dec_eq(v_str_411_, v___x_416_);
lean_dec_ref(v_str_411_);
if (v___x_417_ == 0)
{
lean_dec_ref(v_str_410_);
lean_del_object(v___x_408_);
lean_dec_ref(v_args_406_);
goto v___jp_397_;
}
else
{
lean_object* v___x_418_; uint8_t v___x_419_; 
v___x_418_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f_go___redArg___closed__5));
v___x_419_ = lean_string_dec_eq(v_str_410_, v___x_418_);
lean_dec_ref(v_str_410_);
if (v___x_419_ == 0)
{
lean_del_object(v___x_408_);
lean_dec_ref(v_args_406_);
goto v___jp_397_;
}
else
{
lean_object* v___x_420_; lean_object* v___x_421_; uint8_t v___x_422_; 
v___x_420_ = lean_array_get_size(v_args_406_);
v___x_421_ = lean_unsigned_to_nat(4u);
v___x_422_ = lean_nat_dec_eq(v___x_420_, v___x_421_);
if (v___x_422_ == 0)
{
lean_del_object(v___x_408_);
lean_dec_ref(v_args_406_);
goto v___jp_397_;
}
else
{
lean_object* v___x_423_; lean_object* v___x_424_; 
v___x_423_ = lean_unsigned_to_nat(2u);
v___x_424_ = lean_array_fget(v_args_406_, v___x_423_);
if (lean_obj_tag(v___x_424_) == 1)
{
lean_object* v_fvarId_425_; lean_object* v___x_427_; uint8_t v_isShared_428_; uint8_t v_isSharedCheck_460_; 
v_fvarId_425_ = lean_ctor_get(v___x_424_, 0);
v_isSharedCheck_460_ = !lean_is_exclusive(v___x_424_);
if (v_isSharedCheck_460_ == 0)
{
v___x_427_ = v___x_424_;
v_isShared_428_ = v_isSharedCheck_460_;
goto v_resetjp_426_;
}
else
{
lean_inc(v_fvarId_425_);
lean_dec(v___x_424_);
v___x_427_ = lean_box(0);
v_isShared_428_ = v_isSharedCheck_460_;
goto v_resetjp_426_;
}
v_resetjp_426_:
{
lean_object* v___x_429_; lean_object* v___x_430_; 
v___x_429_ = lean_unsigned_to_nat(3u);
v___x_430_ = lean_array_fget(v_args_406_, v___x_429_);
if (lean_obj_tag(v___x_430_) == 1)
{
lean_object* v_fvarId_431_; lean_object* v___x_433_; uint8_t v_isShared_434_; uint8_t v_isSharedCheck_459_; 
v_fvarId_431_ = lean_ctor_get(v___x_430_, 0);
v_isSharedCheck_459_ = !lean_is_exclusive(v___x_430_);
if (v_isSharedCheck_459_ == 0)
{
v___x_433_ = v___x_430_;
v_isShared_434_ = v_isSharedCheck_459_;
goto v_resetjp_432_;
}
else
{
lean_inc(v_fvarId_431_);
lean_dec(v___x_430_);
v___x_433_ = lean_box(0);
v_isShared_434_ = v_isSharedCheck_459_;
goto v_resetjp_432_;
}
v_resetjp_432_:
{
lean_object* v___x_435_; uint8_t v___x_436_; lean_object* v___x_437_; lean_object* v___x_439_; 
v___x_435_ = lean_array_fget(v_args_406_, v___x_401_);
lean_dec_ref(v_args_406_);
v___x_436_ = 1;
v___x_437_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f_go___redArg___closed__7));
lean_inc(v_fvarId_425_);
if (v_isShared_434_ == 0)
{
lean_ctor_set(v___x_433_, 0, v_fvarId_425_);
v___x_439_ = v___x_433_;
goto v_reusejp_438_;
}
else
{
lean_object* v_reuseFailAlloc_458_; 
v_reuseFailAlloc_458_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_458_, 0, v_fvarId_425_);
v___x_439_ = v_reuseFailAlloc_458_;
goto v_reusejp_438_;
}
v_reusejp_438_:
{
lean_object* v___x_441_; 
lean_inc(v_fvarId_431_);
if (v_isShared_428_ == 0)
{
lean_ctor_set(v___x_427_, 0, v_fvarId_431_);
v___x_441_ = v___x_427_;
goto v_reusejp_440_;
}
else
{
lean_object* v_reuseFailAlloc_457_; 
v_reuseFailAlloc_457_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_457_, 0, v_fvarId_431_);
v___x_441_ = v_reuseFailAlloc_457_;
goto v_reusejp_440_;
}
v_reusejp_440_:
{
lean_object* v___x_442_; lean_object* v___x_443_; lean_object* v___x_444_; lean_object* v___x_445_; lean_object* v___x_446_; lean_object* v___x_447_; lean_object* v___x_449_; 
v___x_442_ = lean_box(0);
v___x_443_ = lean_mk_empty_array_with_capacity(v___x_421_);
v___x_444_ = lean_array_push(v___x_443_, v___x_435_);
v___x_445_ = lean_array_push(v___x_444_, v___x_439_);
v___x_446_ = lean_array_push(v___x_445_, v___x_441_);
v___x_447_ = lean_array_push(v___x_446_, v___x_442_);
if (v_isShared_409_ == 0)
{
lean_ctor_set(v___x_408_, 2, v___x_447_);
lean_ctor_set(v___x_408_, 1, v___x_400_);
lean_ctor_set(v___x_408_, 0, v___x_437_);
v___x_449_ = v___x_408_;
goto v_reusejp_448_;
}
else
{
lean_object* v_reuseFailAlloc_456_; 
v_reuseFailAlloc_456_ = lean_alloc_ctor(3, 3, 0);
lean_ctor_set(v_reuseFailAlloc_456_, 0, v___x_437_);
lean_ctor_set(v_reuseFailAlloc_456_, 1, v___x_400_);
lean_ctor_set(v_reuseFailAlloc_456_, 2, v___x_447_);
v___x_449_ = v_reuseFailAlloc_456_;
goto v_reusejp_448_;
}
v_reusejp_448_:
{
lean_object* v___x_450_; lean_object* v___x_451_; lean_object* v___x_452_; lean_object* v___x_453_; lean_object* v___x_454_; lean_object* v___x_455_; 
v___x_450_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_450_, 0, v_fvarId_431_);
lean_ctor_set(v___x_450_, 1, v___x_449_);
v___x_451_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_451_, 0, v_fvarId_425_);
lean_ctor_set(v___x_451_, 1, v___x_450_);
v___x_452_ = lean_box(v___x_436_);
v___x_453_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_453_, 0, v___x_452_);
lean_ctor_set(v___x_453_, 1, v___x_451_);
v___x_454_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_454_, 0, v___x_453_);
v___x_455_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_455_, 0, v___x_454_);
return v___x_455_;
}
}
}
}
}
else
{
lean_dec(v___x_430_);
lean_del_object(v___x_427_);
lean_dec(v_fvarId_425_);
lean_del_object(v___x_408_);
lean_dec_ref(v_args_406_);
goto v___jp_397_;
}
}
}
else
{
lean_dec(v___x_424_);
lean_del_object(v___x_408_);
lean_dec_ref(v_args_406_);
goto v___jp_397_;
}
}
}
}
}
else
{
lean_object* v___x_461_; uint8_t v___x_462_; 
lean_dec_ref(v_str_411_);
v___x_461_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f_go___redArg___closed__8));
v___x_462_ = lean_string_dec_eq(v_str_410_, v___x_461_);
lean_dec_ref(v_str_410_);
if (v___x_462_ == 0)
{
lean_del_object(v___x_408_);
lean_dec_ref(v_args_406_);
goto v___jp_397_;
}
else
{
lean_object* v___x_463_; lean_object* v___x_464_; uint8_t v___x_465_; 
v___x_463_ = lean_array_get_size(v_args_406_);
v___x_464_ = lean_unsigned_to_nat(2u);
v___x_465_ = lean_nat_dec_eq(v___x_463_, v___x_464_);
if (v___x_465_ == 0)
{
lean_del_object(v___x_408_);
lean_dec_ref(v_args_406_);
goto v___jp_397_;
}
else
{
lean_object* v___x_466_; 
v___x_466_ = lean_array_fget(v_args_406_, v___x_401_);
if (lean_obj_tag(v___x_466_) == 1)
{
lean_object* v_fvarId_467_; lean_object* v___x_469_; uint8_t v_isShared_470_; uint8_t v_isSharedCheck_501_; 
v_fvarId_467_ = lean_ctor_get(v___x_466_, 0);
v_isSharedCheck_501_ = !lean_is_exclusive(v___x_466_);
if (v_isSharedCheck_501_ == 0)
{
v___x_469_ = v___x_466_;
v_isShared_470_ = v_isSharedCheck_501_;
goto v_resetjp_468_;
}
else
{
lean_inc(v_fvarId_467_);
lean_dec(v___x_466_);
v___x_469_ = lean_box(0);
v_isShared_470_ = v_isSharedCheck_501_;
goto v_resetjp_468_;
}
v_resetjp_468_:
{
lean_object* v___x_471_; lean_object* v___x_472_; 
v___x_471_ = lean_unsigned_to_nat(1u);
v___x_472_ = lean_array_fget(v_args_406_, v___x_471_);
lean_dec_ref(v_args_406_);
if (lean_obj_tag(v___x_472_) == 1)
{
lean_object* v_fvarId_473_; lean_object* v___x_475_; uint8_t v_isShared_476_; uint8_t v_isSharedCheck_500_; 
v_fvarId_473_ = lean_ctor_get(v___x_472_, 0);
v_isSharedCheck_500_ = !lean_is_exclusive(v___x_472_);
if (v_isSharedCheck_500_ == 0)
{
v___x_475_ = v___x_472_;
v_isShared_476_ = v_isSharedCheck_500_;
goto v_resetjp_474_;
}
else
{
lean_inc(v_fvarId_473_);
lean_dec(v___x_472_);
v___x_475_ = lean_box(0);
v_isShared_476_ = v_isSharedCheck_500_;
goto v_resetjp_474_;
}
v_resetjp_474_:
{
uint8_t v___x_477_; lean_object* v___x_478_; lean_object* v___x_480_; 
v___x_477_ = 0;
v___x_478_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f_go___redArg___closed__10));
lean_inc(v_fvarId_467_);
if (v_isShared_476_ == 0)
{
lean_ctor_set(v___x_475_, 0, v_fvarId_467_);
v___x_480_ = v___x_475_;
goto v_reusejp_479_;
}
else
{
lean_object* v_reuseFailAlloc_499_; 
v_reuseFailAlloc_499_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_499_, 0, v_fvarId_467_);
v___x_480_ = v_reuseFailAlloc_499_;
goto v_reusejp_479_;
}
v_reusejp_479_:
{
lean_object* v___x_482_; 
lean_inc(v_fvarId_473_);
if (v_isShared_470_ == 0)
{
lean_ctor_set(v___x_469_, 0, v_fvarId_473_);
v___x_482_ = v___x_469_;
goto v_reusejp_481_;
}
else
{
lean_object* v_reuseFailAlloc_498_; 
v_reuseFailAlloc_498_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_498_, 0, v_fvarId_473_);
v___x_482_ = v_reuseFailAlloc_498_;
goto v_reusejp_481_;
}
v_reusejp_481_:
{
lean_object* v___x_483_; lean_object* v___x_484_; lean_object* v___x_485_; lean_object* v___x_486_; lean_object* v___x_487_; lean_object* v___x_488_; lean_object* v___x_490_; 
v___x_483_ = lean_box(0);
v___x_484_ = lean_unsigned_to_nat(3u);
v___x_485_ = lean_mk_empty_array_with_capacity(v___x_484_);
v___x_486_ = lean_array_push(v___x_485_, v___x_480_);
v___x_487_ = lean_array_push(v___x_486_, v___x_482_);
v___x_488_ = lean_array_push(v___x_487_, v___x_483_);
if (v_isShared_409_ == 0)
{
lean_ctor_set(v___x_408_, 2, v___x_488_);
lean_ctor_set(v___x_408_, 1, v___x_400_);
lean_ctor_set(v___x_408_, 0, v___x_478_);
v___x_490_ = v___x_408_;
goto v_reusejp_489_;
}
else
{
lean_object* v_reuseFailAlloc_497_; 
v_reuseFailAlloc_497_ = lean_alloc_ctor(3, 3, 0);
lean_ctor_set(v_reuseFailAlloc_497_, 0, v___x_478_);
lean_ctor_set(v_reuseFailAlloc_497_, 1, v___x_400_);
lean_ctor_set(v_reuseFailAlloc_497_, 2, v___x_488_);
v___x_490_ = v_reuseFailAlloc_497_;
goto v_reusejp_489_;
}
v_reusejp_489_:
{
lean_object* v___x_491_; lean_object* v___x_492_; lean_object* v___x_493_; lean_object* v___x_494_; lean_object* v___x_495_; lean_object* v___x_496_; 
v___x_491_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_491_, 0, v_fvarId_473_);
lean_ctor_set(v___x_491_, 1, v___x_490_);
v___x_492_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_492_, 0, v_fvarId_467_);
lean_ctor_set(v___x_492_, 1, v___x_491_);
v___x_493_ = lean_box(v___x_477_);
v___x_494_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_494_, 0, v___x_493_);
lean_ctor_set(v___x_494_, 1, v___x_492_);
v___x_495_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_495_, 0, v___x_494_);
v___x_496_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_496_, 0, v___x_495_);
return v___x_496_;
}
}
}
}
}
else
{
lean_dec(v___x_472_);
lean_del_object(v___x_469_);
lean_dec(v_fvarId_467_);
lean_del_object(v___x_408_);
goto v___jp_397_;
}
}
}
else
{
lean_dec(v___x_466_);
lean_del_object(v___x_408_);
lean_dec_ref(v_args_406_);
goto v___jp_397_;
}
}
}
}
}
else
{
lean_object* v___x_502_; uint8_t v___x_503_; 
lean_dec_ref(v_str_411_);
lean_del_object(v___x_408_);
v___x_502_ = ((lean_object*)(l_Lean_Compiler_LCNF_CoalesceBoundsChecks_isCheckFun_x3f___redArg___closed__0));
v___x_503_ = lean_string_dec_eq(v_str_410_, v___x_502_);
lean_dec_ref(v_str_410_);
if (v___x_503_ == 0)
{
lean_dec_ref(v_args_406_);
goto v___jp_397_;
}
else
{
lean_object* v___x_504_; lean_object* v___x_505_; uint8_t v___x_506_; 
v___x_504_ = lean_array_get_size(v_args_406_);
v___x_505_ = lean_unsigned_to_nat(2u);
v___x_506_ = lean_nat_dec_eq(v___x_504_, v___x_505_);
if (v___x_506_ == 0)
{
lean_dec_ref(v_args_406_);
goto v___jp_397_;
}
else
{
lean_object* v___x_507_; 
v___x_507_ = lean_array_fget_borrowed(v_args_406_, v___x_401_);
if (lean_obj_tag(v___x_507_) == 1)
{
lean_object* v_fvarId_508_; lean_object* v___x_509_; lean_object* v___x_510_; 
v_fvarId_508_ = lean_ctor_get(v___x_507_, 0);
lean_inc(v_fvarId_508_);
v___x_509_ = lean_unsigned_to_nat(1u);
v___x_510_ = lean_array_fget(v_args_406_, v___x_509_);
lean_dec_ref(v_args_406_);
if (lean_obj_tag(v___x_510_) == 1)
{
lean_object* v_fvarId_511_; uint8_t v___x_512_; lean_object* v___x_513_; 
v_fvarId_511_ = lean_ctor_get(v___x_510_, 0);
lean_inc(v_fvarId_511_);
lean_dec_ref_known(v___x_510_, 1);
v___x_512_ = 0;
v___x_513_ = l_Lean_Compiler_LCNF_findLetValue_x3f___redArg(v___x_512_, v_fvarId_511_, v_a_395_);
lean_dec(v_fvarId_511_);
if (lean_obj_tag(v___x_513_) == 0)
{
lean_object* v_a_514_; lean_object* v___x_516_; uint8_t v_isShared_517_; uint8_t v_isSharedCheck_550_; 
v_a_514_ = lean_ctor_get(v___x_513_, 0);
v_isSharedCheck_550_ = !lean_is_exclusive(v___x_513_);
if (v_isSharedCheck_550_ == 0)
{
v___x_516_ = v___x_513_;
v_isShared_517_ = v_isSharedCheck_550_;
goto v_resetjp_515_;
}
else
{
lean_inc(v_a_514_);
lean_dec(v___x_513_);
v___x_516_ = lean_box(0);
v_isShared_517_ = v_isSharedCheck_550_;
goto v_resetjp_515_;
}
v_resetjp_515_:
{
if (lean_obj_tag(v_a_514_) == 1)
{
lean_object* v_val_518_; lean_object* v___x_519_; 
v_val_518_ = lean_ctor_get(v_a_514_, 0);
lean_inc(v_val_518_);
lean_dec_ref_known(v_a_514_, 1);
v___x_519_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_sizeValue_x3f(v_val_518_);
lean_dec(v_val_518_);
if (lean_obj_tag(v___x_519_) == 1)
{
lean_object* v_val_520_; lean_object* v___x_522_; uint8_t v_isShared_523_; uint8_t v_isSharedCheck_541_; 
v_val_520_ = lean_ctor_get(v___x_519_, 0);
v_isSharedCheck_541_ = !lean_is_exclusive(v___x_519_);
if (v_isSharedCheck_541_ == 0)
{
v___x_522_ = v___x_519_;
v_isShared_523_ = v_isSharedCheck_541_;
goto v_resetjp_521_;
}
else
{
lean_inc(v_val_520_);
lean_dec(v___x_519_);
v___x_522_ = lean_box(0);
v_isShared_523_ = v_isSharedCheck_541_;
goto v_resetjp_521_;
}
v_resetjp_521_:
{
lean_object* v_fst_524_; lean_object* v_snd_525_; lean_object* v___x_527_; uint8_t v_isShared_528_; uint8_t v_isSharedCheck_540_; 
v_fst_524_ = lean_ctor_get(v_val_520_, 0);
v_snd_525_ = lean_ctor_get(v_val_520_, 1);
v_isSharedCheck_540_ = !lean_is_exclusive(v_val_520_);
if (v_isSharedCheck_540_ == 0)
{
v___x_527_ = v_val_520_;
v_isShared_528_ = v_isSharedCheck_540_;
goto v_resetjp_526_;
}
else
{
lean_inc(v_snd_525_);
lean_inc(v_fst_524_);
lean_dec(v_val_520_);
v___x_527_ = lean_box(0);
v_isShared_528_ = v_isSharedCheck_540_;
goto v_resetjp_526_;
}
v_resetjp_526_:
{
lean_object* v___x_530_; 
if (v_isShared_528_ == 0)
{
lean_ctor_set(v___x_527_, 1, v_tt_402_);
lean_ctor_set(v___x_527_, 0, v_fvarId_508_);
v___x_530_ = v___x_527_;
goto v_reusejp_529_;
}
else
{
lean_object* v_reuseFailAlloc_539_; 
v_reuseFailAlloc_539_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_539_, 0, v_fvarId_508_);
lean_ctor_set(v_reuseFailAlloc_539_, 1, v_tt_402_);
v___x_530_ = v_reuseFailAlloc_539_;
goto v_reusejp_529_;
}
v_reusejp_529_:
{
lean_object* v___x_531_; lean_object* v___x_532_; lean_object* v___x_534_; 
v___x_531_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_531_, 0, v_snd_525_);
lean_ctor_set(v___x_531_, 1, v___x_530_);
v___x_532_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_532_, 0, v_fst_524_);
lean_ctor_set(v___x_532_, 1, v___x_531_);
if (v_isShared_523_ == 0)
{
lean_ctor_set(v___x_522_, 0, v___x_532_);
v___x_534_ = v___x_522_;
goto v_reusejp_533_;
}
else
{
lean_object* v_reuseFailAlloc_538_; 
v_reuseFailAlloc_538_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_538_, 0, v___x_532_);
v___x_534_ = v_reuseFailAlloc_538_;
goto v_reusejp_533_;
}
v_reusejp_533_:
{
lean_object* v___x_536_; 
if (v_isShared_517_ == 0)
{
lean_ctor_set(v___x_516_, 0, v___x_534_);
v___x_536_ = v___x_516_;
goto v_reusejp_535_;
}
else
{
lean_object* v_reuseFailAlloc_537_; 
v_reuseFailAlloc_537_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_537_, 0, v___x_534_);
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
}
}
else
{
lean_object* v___x_542_; lean_object* v___x_544_; 
lean_dec(v___x_519_);
lean_dec(v_fvarId_508_);
v___x_542_ = lean_box(0);
if (v_isShared_517_ == 0)
{
lean_ctor_set(v___x_516_, 0, v___x_542_);
v___x_544_ = v___x_516_;
goto v_reusejp_543_;
}
else
{
lean_object* v_reuseFailAlloc_545_; 
v_reuseFailAlloc_545_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_545_, 0, v___x_542_);
v___x_544_ = v_reuseFailAlloc_545_;
goto v_reusejp_543_;
}
v_reusejp_543_:
{
return v___x_544_;
}
}
}
else
{
lean_object* v___x_546_; lean_object* v___x_548_; 
lean_dec(v_a_514_);
lean_dec(v_fvarId_508_);
v___x_546_ = lean_box(0);
if (v_isShared_517_ == 0)
{
lean_ctor_set(v___x_516_, 0, v___x_546_);
v___x_548_ = v___x_516_;
goto v_reusejp_547_;
}
else
{
lean_object* v_reuseFailAlloc_549_; 
v_reuseFailAlloc_549_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_549_, 0, v___x_546_);
v___x_548_ = v_reuseFailAlloc_549_;
goto v_reusejp_547_;
}
v_reusejp_547_:
{
return v___x_548_;
}
}
}
}
else
{
lean_object* v_a_551_; lean_object* v___x_553_; uint8_t v_isShared_554_; uint8_t v_isSharedCheck_558_; 
lean_dec(v_fvarId_508_);
v_a_551_ = lean_ctor_get(v___x_513_, 0);
v_isSharedCheck_558_ = !lean_is_exclusive(v___x_513_);
if (v_isSharedCheck_558_ == 0)
{
v___x_553_ = v___x_513_;
v_isShared_554_ = v_isSharedCheck_558_;
goto v_resetjp_552_;
}
else
{
lean_inc(v_a_551_);
lean_dec(v___x_513_);
v___x_553_ = lean_box(0);
v_isShared_554_ = v_isSharedCheck_558_;
goto v_resetjp_552_;
}
v_resetjp_552_:
{
lean_object* v___x_556_; 
if (v_isShared_554_ == 0)
{
v___x_556_ = v___x_553_;
goto v_reusejp_555_;
}
else
{
lean_object* v_reuseFailAlloc_557_; 
v_reuseFailAlloc_557_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_557_, 0, v_a_551_);
v___x_556_ = v_reuseFailAlloc_557_;
goto v_reusejp_555_;
}
v_reusejp_555_:
{
return v___x_556_;
}
}
}
}
else
{
lean_dec(v___x_510_);
lean_dec(v_fvarId_508_);
goto v___jp_397_;
}
}
else
{
lean_dec_ref(v_args_406_);
goto v___jp_397_;
}
}
}
}
}
}
else
{
lean_dec_ref_known(v_pre_404_, 2);
lean_dec_ref_known(v_declName_403_, 2);
lean_dec_ref_known(v_value_394_, 3);
goto v___jp_397_;
}
}
else
{
lean_dec(v_pre_404_);
lean_dec_ref_known(v_declName_403_, 2);
lean_dec_ref_known(v_value_394_, 3);
goto v___jp_397_;
}
}
else
{
lean_dec_ref_known(v_value_394_, 3);
lean_dec(v_declName_403_);
goto v___jp_397_;
}
}
case 4:
{
lean_object* v_fvarId_562_; lean_object* v_args_563_; lean_object* v___x_564_; lean_object* v___x_565_; uint8_t v___x_566_; 
v_fvarId_562_ = lean_ctor_get(v_value_394_, 0);
lean_inc(v_fvarId_562_);
v_args_563_ = lean_ctor_get(v_value_394_, 1);
lean_inc_ref(v_args_563_);
lean_dec_ref_known(v_value_394_, 2);
v___x_564_ = lean_array_get_size(v_args_563_);
v___x_565_ = lean_unsigned_to_nat(2u);
v___x_566_ = lean_nat_dec_eq(v___x_564_, v___x_565_);
if (v___x_566_ == 0)
{
lean_dec_ref(v_args_563_);
lean_dec(v_fvarId_562_);
goto v___jp_397_;
}
else
{
lean_object* v___x_567_; 
v___x_567_ = lean_array_fget_borrowed(v_args_563_, v___x_401_);
if (lean_obj_tag(v___x_567_) == 1)
{
lean_object* v_fvarId_568_; lean_object* v___x_569_; lean_object* v___x_570_; 
v_fvarId_568_ = lean_ctor_get(v___x_567_, 0);
lean_inc(v_fvarId_568_);
v___x_569_ = lean_unsigned_to_nat(1u);
v___x_570_ = lean_array_fget(v_args_563_, v___x_569_);
lean_dec_ref(v_args_563_);
if (lean_obj_tag(v___x_570_) == 1)
{
lean_object* v_fvarId_571_; lean_object* v___x_572_; 
v_fvarId_571_ = lean_ctor_get(v___x_570_, 0);
lean_inc(v_fvarId_571_);
lean_dec_ref_known(v___x_570_, 1);
v___x_572_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_isCheckFun_x3f___redArg(v_fvarId_562_, v_a_395_);
lean_dec(v_fvarId_562_);
if (lean_obj_tag(v___x_572_) == 0)
{
lean_object* v_a_573_; lean_object* v___x_575_; uint8_t v_isShared_576_; uint8_t v_isSharedCheck_595_; 
v_a_573_ = lean_ctor_get(v___x_572_, 0);
v_isSharedCheck_595_ = !lean_is_exclusive(v___x_572_);
if (v_isSharedCheck_595_ == 0)
{
v___x_575_ = v___x_572_;
v_isShared_576_ = v_isSharedCheck_595_;
goto v_resetjp_574_;
}
else
{
lean_inc(v_a_573_);
lean_dec(v___x_572_);
v___x_575_ = lean_box(0);
v_isShared_576_ = v_isSharedCheck_595_;
goto v_resetjp_574_;
}
v_resetjp_574_:
{
if (lean_obj_tag(v_a_573_) == 1)
{
lean_object* v_val_577_; lean_object* v___x_579_; uint8_t v_isShared_580_; uint8_t v_isSharedCheck_590_; 
v_val_577_ = lean_ctor_get(v_a_573_, 0);
v_isSharedCheck_590_ = !lean_is_exclusive(v_a_573_);
if (v_isSharedCheck_590_ == 0)
{
v___x_579_ = v_a_573_;
v_isShared_580_ = v_isSharedCheck_590_;
goto v_resetjp_578_;
}
else
{
lean_inc(v_val_577_);
lean_dec(v_a_573_);
v___x_579_ = lean_box(0);
v_isShared_580_ = v_isSharedCheck_590_;
goto v_resetjp_578_;
}
v_resetjp_578_:
{
lean_object* v___x_581_; lean_object* v___x_582_; lean_object* v___x_583_; lean_object* v___x_585_; 
v___x_581_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_581_, 0, v_fvarId_571_);
lean_ctor_set(v___x_581_, 1, v_tt_402_);
v___x_582_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_582_, 0, v_fvarId_568_);
lean_ctor_set(v___x_582_, 1, v___x_581_);
v___x_583_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_583_, 0, v_val_577_);
lean_ctor_set(v___x_583_, 1, v___x_582_);
if (v_isShared_580_ == 0)
{
lean_ctor_set(v___x_579_, 0, v___x_583_);
v___x_585_ = v___x_579_;
goto v_reusejp_584_;
}
else
{
lean_object* v_reuseFailAlloc_589_; 
v_reuseFailAlloc_589_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_589_, 0, v___x_583_);
v___x_585_ = v_reuseFailAlloc_589_;
goto v_reusejp_584_;
}
v_reusejp_584_:
{
lean_object* v___x_587_; 
if (v_isShared_576_ == 0)
{
lean_ctor_set(v___x_575_, 0, v___x_585_);
v___x_587_ = v___x_575_;
goto v_reusejp_586_;
}
else
{
lean_object* v_reuseFailAlloc_588_; 
v_reuseFailAlloc_588_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_588_, 0, v___x_585_);
v___x_587_ = v_reuseFailAlloc_588_;
goto v_reusejp_586_;
}
v_reusejp_586_:
{
return v___x_587_;
}
}
}
}
else
{
lean_object* v___x_591_; lean_object* v___x_593_; 
lean_dec(v_a_573_);
lean_dec(v_fvarId_571_);
lean_dec(v_fvarId_568_);
v___x_591_ = lean_box(0);
if (v_isShared_576_ == 0)
{
lean_ctor_set(v___x_575_, 0, v___x_591_);
v___x_593_ = v___x_575_;
goto v_reusejp_592_;
}
else
{
lean_object* v_reuseFailAlloc_594_; 
v_reuseFailAlloc_594_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_594_, 0, v___x_591_);
v___x_593_ = v_reuseFailAlloc_594_;
goto v_reusejp_592_;
}
v_reusejp_592_:
{
return v___x_593_;
}
}
}
}
else
{
lean_object* v_a_596_; lean_object* v___x_598_; uint8_t v_isShared_599_; uint8_t v_isSharedCheck_603_; 
lean_dec(v_fvarId_571_);
lean_dec(v_fvarId_568_);
v_a_596_ = lean_ctor_get(v___x_572_, 0);
v_isSharedCheck_603_ = !lean_is_exclusive(v___x_572_);
if (v_isSharedCheck_603_ == 0)
{
v___x_598_ = v___x_572_;
v_isShared_599_ = v_isSharedCheck_603_;
goto v_resetjp_597_;
}
else
{
lean_inc(v_a_596_);
lean_dec(v___x_572_);
v___x_598_ = lean_box(0);
v_isShared_599_ = v_isSharedCheck_603_;
goto v_resetjp_597_;
}
v_resetjp_597_:
{
lean_object* v___x_601_; 
if (v_isShared_599_ == 0)
{
v___x_601_ = v___x_598_;
goto v_reusejp_600_;
}
else
{
lean_object* v_reuseFailAlloc_602_; 
v_reuseFailAlloc_602_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_602_, 0, v_a_596_);
v___x_601_ = v_reuseFailAlloc_602_;
goto v_reusejp_600_;
}
v_reusejp_600_:
{
return v___x_601_;
}
}
}
}
else
{
lean_dec(v___x_570_);
lean_dec(v_fvarId_568_);
lean_dec(v_fvarId_562_);
goto v___jp_397_;
}
}
else
{
lean_dec_ref(v_args_563_);
lean_dec(v_fvarId_562_);
goto v___jp_397_;
}
}
}
default: 
{
lean_dec(v_value_394_);
goto v___jp_397_;
}
}
v___jp_397_:
{
lean_object* v___x_398_; lean_object* v___x_399_; 
v___x_398_ = lean_box(0);
v___x_399_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_399_, 0, v___x_398_);
return v___x_399_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f_go___redArg___boxed(lean_object* v_value_604_, lean_object* v_a_605_, lean_object* v_a_606_){
_start:
{
lean_object* v_res_607_; 
v_res_607_ = l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f_go___redArg(v_value_604_, v_a_605_);
lean_dec(v_a_605_);
return v_res_607_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f_go(lean_object* v_value_608_, lean_object* v_a_609_, lean_object* v_a_610_, lean_object* v_a_611_, lean_object* v_a_612_){
_start:
{
lean_object* v___x_614_; 
v___x_614_ = l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f_go___redArg(v_value_608_, v_a_610_);
return v___x_614_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f_go___boxed(lean_object* v_value_615_, lean_object* v_a_616_, lean_object* v_a_617_, lean_object* v_a_618_, lean_object* v_a_619_, lean_object* v_a_620_){
_start:
{
lean_object* v_res_621_; 
v_res_621_ = l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f_go(v_value_615_, v_a_616_, v_a_617_, v_a_618_, v_a_619_);
lean_dec(v_a_619_);
lean_dec_ref(v_a_618_);
lean_dec(v_a_617_);
lean_dec_ref(v_a_616_);
return v_res_621_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f___redArg(lean_object* v_value_622_, lean_object* v_a_623_){
_start:
{
lean_object* v___x_625_; 
v___x_625_ = l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f_go___redArg(v_value_622_, v_a_623_);
if (lean_obj_tag(v___x_625_) == 0)
{
lean_object* v_a_626_; lean_object* v___x_628_; uint8_t v_isShared_629_; uint8_t v_isSharedCheck_684_; 
v_a_626_ = lean_ctor_get(v___x_625_, 0);
v_isSharedCheck_684_ = !lean_is_exclusive(v___x_625_);
if (v_isSharedCheck_684_ == 0)
{
v___x_628_ = v___x_625_;
v_isShared_629_ = v_isSharedCheck_684_;
goto v_resetjp_627_;
}
else
{
lean_inc(v_a_626_);
lean_dec(v___x_625_);
v___x_628_ = lean_box(0);
v_isShared_629_ = v_isSharedCheck_684_;
goto v_resetjp_627_;
}
v_resetjp_627_:
{
if (lean_obj_tag(v_a_626_) == 1)
{
lean_object* v_val_630_; lean_object* v___x_632_; uint8_t v_isShared_633_; uint8_t v_isSharedCheck_679_; 
lean_del_object(v___x_628_);
v_val_630_ = lean_ctor_get(v_a_626_, 0);
v_isSharedCheck_679_ = !lean_is_exclusive(v_a_626_);
if (v_isSharedCheck_679_ == 0)
{
v___x_632_ = v_a_626_;
v_isShared_633_ = v_isSharedCheck_679_;
goto v_resetjp_631_;
}
else
{
lean_inc(v_val_630_);
lean_dec(v_a_626_);
v___x_632_ = lean_box(0);
v_isShared_633_ = v_isSharedCheck_679_;
goto v_resetjp_631_;
}
v_resetjp_631_:
{
lean_object* v_snd_634_; lean_object* v_snd_635_; lean_object* v_fst_636_; lean_object* v_fst_637_; lean_object* v_fst_638_; lean_object* v_snd_639_; lean_object* v___x_641_; uint8_t v_isShared_642_; uint8_t v_isSharedCheck_678_; 
v_snd_634_ = lean_ctor_get(v_val_630_, 1);
lean_inc(v_snd_634_);
v_snd_635_ = lean_ctor_get(v_snd_634_, 1);
lean_inc(v_snd_635_);
v_fst_636_ = lean_ctor_get(v_val_630_, 0);
lean_inc(v_fst_636_);
lean_dec(v_val_630_);
v_fst_637_ = lean_ctor_get(v_snd_634_, 0);
lean_inc(v_fst_637_);
lean_dec(v_snd_634_);
v_fst_638_ = lean_ctor_get(v_snd_635_, 0);
v_snd_639_ = lean_ctor_get(v_snd_635_, 1);
v_isSharedCheck_678_ = !lean_is_exclusive(v_snd_635_);
if (v_isSharedCheck_678_ == 0)
{
v___x_641_ = v_snd_635_;
v_isShared_642_ = v_isSharedCheck_678_;
goto v_resetjp_640_;
}
else
{
lean_inc(v_snd_639_);
lean_inc(v_fst_638_);
lean_dec(v_snd_635_);
v___x_641_ = lean_box(0);
v_isShared_642_ = v_isSharedCheck_678_;
goto v_resetjp_640_;
}
v_resetjp_640_:
{
lean_object* v___x_643_; lean_object* v___x_644_; 
v___x_643_ = lean_unsigned_to_nat(0u);
v___x_644_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_decompose___redArg(v_fst_638_, v___x_643_, v_a_623_);
if (lean_obj_tag(v___x_644_) == 0)
{
lean_object* v_a_645_; lean_object* v___x_647_; uint8_t v_isShared_648_; uint8_t v_isSharedCheck_669_; 
v_a_645_ = lean_ctor_get(v___x_644_, 0);
v_isSharedCheck_669_ = !lean_is_exclusive(v___x_644_);
if (v_isSharedCheck_669_ == 0)
{
v___x_647_ = v___x_644_;
v_isShared_648_ = v_isSharedCheck_669_;
goto v_resetjp_646_;
}
else
{
lean_inc(v_a_645_);
lean_dec(v___x_644_);
v___x_647_ = lean_box(0);
v_isShared_648_ = v_isSharedCheck_669_;
goto v_resetjp_646_;
}
v_resetjp_646_:
{
lean_object* v_fst_649_; lean_object* v_snd_650_; lean_object* v___x_652_; uint8_t v_isShared_653_; uint8_t v_isSharedCheck_668_; 
v_fst_649_ = lean_ctor_get(v_a_645_, 0);
v_snd_650_ = lean_ctor_get(v_a_645_, 1);
v_isSharedCheck_668_ = !lean_is_exclusive(v_a_645_);
if (v_isSharedCheck_668_ == 0)
{
v___x_652_ = v_a_645_;
v_isShared_653_ = v_isSharedCheck_668_;
goto v_resetjp_651_;
}
else
{
lean_inc(v_snd_650_);
lean_inc(v_fst_649_);
lean_dec(v_a_645_);
v___x_652_ = lean_box(0);
v_isShared_653_ = v_isSharedCheck_668_;
goto v_resetjp_651_;
}
v_resetjp_651_:
{
lean_object* v___x_654_; uint8_t v___x_655_; lean_object* v___x_657_; 
v___x_654_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_654_, 0, v_fst_637_);
lean_ctor_set(v___x_654_, 1, v_fst_649_);
v___x_655_ = lean_unbox(v_fst_636_);
lean_dec(v_fst_636_);
lean_ctor_set_uint8(v___x_654_, sizeof(void*)*2, v___x_655_);
if (v_isShared_653_ == 0)
{
lean_ctor_set(v___x_652_, 1, v_snd_639_);
lean_ctor_set(v___x_652_, 0, v_snd_650_);
v___x_657_ = v___x_652_;
goto v_reusejp_656_;
}
else
{
lean_object* v_reuseFailAlloc_667_; 
v_reuseFailAlloc_667_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_667_, 0, v_snd_650_);
lean_ctor_set(v_reuseFailAlloc_667_, 1, v_snd_639_);
v___x_657_ = v_reuseFailAlloc_667_;
goto v_reusejp_656_;
}
v_reusejp_656_:
{
lean_object* v___x_659_; 
if (v_isShared_642_ == 0)
{
lean_ctor_set(v___x_641_, 1, v___x_657_);
lean_ctor_set(v___x_641_, 0, v___x_654_);
v___x_659_ = v___x_641_;
goto v_reusejp_658_;
}
else
{
lean_object* v_reuseFailAlloc_666_; 
v_reuseFailAlloc_666_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_666_, 0, v___x_654_);
lean_ctor_set(v_reuseFailAlloc_666_, 1, v___x_657_);
v___x_659_ = v_reuseFailAlloc_666_;
goto v_reusejp_658_;
}
v_reusejp_658_:
{
lean_object* v___x_661_; 
if (v_isShared_633_ == 0)
{
lean_ctor_set(v___x_632_, 0, v___x_659_);
v___x_661_ = v___x_632_;
goto v_reusejp_660_;
}
else
{
lean_object* v_reuseFailAlloc_665_; 
v_reuseFailAlloc_665_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_665_, 0, v___x_659_);
v___x_661_ = v_reuseFailAlloc_665_;
goto v_reusejp_660_;
}
v_reusejp_660_:
{
lean_object* v___x_663_; 
if (v_isShared_648_ == 0)
{
lean_ctor_set(v___x_647_, 0, v___x_661_);
v___x_663_ = v___x_647_;
goto v_reusejp_662_;
}
else
{
lean_object* v_reuseFailAlloc_664_; 
v_reuseFailAlloc_664_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_664_, 0, v___x_661_);
v___x_663_ = v_reuseFailAlloc_664_;
goto v_reusejp_662_;
}
v_reusejp_662_:
{
return v___x_663_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_670_; lean_object* v___x_672_; uint8_t v_isShared_673_; uint8_t v_isSharedCheck_677_; 
lean_del_object(v___x_641_);
lean_dec(v_snd_639_);
lean_dec(v_fst_637_);
lean_dec(v_fst_636_);
lean_del_object(v___x_632_);
v_a_670_ = lean_ctor_get(v___x_644_, 0);
v_isSharedCheck_677_ = !lean_is_exclusive(v___x_644_);
if (v_isSharedCheck_677_ == 0)
{
v___x_672_ = v___x_644_;
v_isShared_673_ = v_isSharedCheck_677_;
goto v_resetjp_671_;
}
else
{
lean_inc(v_a_670_);
lean_dec(v___x_644_);
v___x_672_ = lean_box(0);
v_isShared_673_ = v_isSharedCheck_677_;
goto v_resetjp_671_;
}
v_resetjp_671_:
{
lean_object* v___x_675_; 
if (v_isShared_673_ == 0)
{
v___x_675_ = v___x_672_;
goto v_reusejp_674_;
}
else
{
lean_object* v_reuseFailAlloc_676_; 
v_reuseFailAlloc_676_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_676_, 0, v_a_670_);
v___x_675_ = v_reuseFailAlloc_676_;
goto v_reusejp_674_;
}
v_reusejp_674_:
{
return v___x_675_;
}
}
}
}
}
}
else
{
lean_object* v___x_680_; lean_object* v___x_682_; 
lean_dec(v_a_626_);
v___x_680_ = lean_box(0);
if (v_isShared_629_ == 0)
{
lean_ctor_set(v___x_628_, 0, v___x_680_);
v___x_682_ = v___x_628_;
goto v_reusejp_681_;
}
else
{
lean_object* v_reuseFailAlloc_683_; 
v_reuseFailAlloc_683_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_683_, 0, v___x_680_);
v___x_682_ = v_reuseFailAlloc_683_;
goto v_reusejp_681_;
}
v_reusejp_681_:
{
return v___x_682_;
}
}
}
}
else
{
lean_object* v_a_685_; lean_object* v___x_687_; uint8_t v_isShared_688_; uint8_t v_isSharedCheck_692_; 
v_a_685_ = lean_ctor_get(v___x_625_, 0);
v_isSharedCheck_692_ = !lean_is_exclusive(v___x_625_);
if (v_isSharedCheck_692_ == 0)
{
v___x_687_ = v___x_625_;
v_isShared_688_ = v_isSharedCheck_692_;
goto v_resetjp_686_;
}
else
{
lean_inc(v_a_685_);
lean_dec(v___x_625_);
v___x_687_ = lean_box(0);
v_isShared_688_ = v_isSharedCheck_692_;
goto v_resetjp_686_;
}
v_resetjp_686_:
{
lean_object* v___x_690_; 
if (v_isShared_688_ == 0)
{
v___x_690_ = v___x_687_;
goto v_reusejp_689_;
}
else
{
lean_object* v_reuseFailAlloc_691_; 
v_reuseFailAlloc_691_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_691_, 0, v_a_685_);
v___x_690_ = v_reuseFailAlloc_691_;
goto v_reusejp_689_;
}
v_reusejp_689_:
{
return v___x_690_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f___redArg___boxed(lean_object* v_value_693_, lean_object* v_a_694_, lean_object* v_a_695_){
_start:
{
lean_object* v_res_696_; 
v_res_696_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f___redArg(v_value_693_, v_a_694_);
lean_dec(v_a_694_);
return v_res_696_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f(lean_object* v_value_697_, lean_object* v_a_698_, lean_object* v_a_699_, lean_object* v_a_700_, lean_object* v_a_701_){
_start:
{
lean_object* v___x_703_; 
v___x_703_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f___redArg(v_value_697_, v_a_699_);
return v___x_703_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f___boxed(lean_object* v_value_704_, lean_object* v_a_705_, lean_object* v_a_706_, lean_object* v_a_707_, lean_object* v_a_708_, lean_object* v_a_709_){
_start:
{
lean_object* v_res_710_; 
v_res_710_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f(v_value_704_, v_a_705_, v_a_706_, v_a_707_, v_a_708_);
lean_dec(v_a_708_);
lean_dec_ref(v_a_707_);
lean_dec(v_a_706_);
lean_dec_ref(v_a_705_);
return v_res_710_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__2_spec__6___redArg(lean_object* v_a_711_, lean_object* v_b_712_, lean_object* v_x_713_){
_start:
{
if (lean_obj_tag(v_x_713_) == 0)
{
lean_dec(v_b_712_);
lean_dec_ref(v_a_711_);
return v_x_713_;
}
else
{
lean_object* v_key_714_; lean_object* v_value_715_; lean_object* v_tail_716_; lean_object* v___x_718_; uint8_t v_isShared_719_; uint8_t v_isSharedCheck_728_; 
v_key_714_ = lean_ctor_get(v_x_713_, 0);
v_value_715_ = lean_ctor_get(v_x_713_, 1);
v_tail_716_ = lean_ctor_get(v_x_713_, 2);
v_isSharedCheck_728_ = !lean_is_exclusive(v_x_713_);
if (v_isSharedCheck_728_ == 0)
{
v___x_718_ = v_x_713_;
v_isShared_719_ = v_isSharedCheck_728_;
goto v_resetjp_717_;
}
else
{
lean_inc(v_tail_716_);
lean_inc(v_value_715_);
lean_inc(v_key_714_);
lean_dec(v_x_713_);
v___x_718_ = lean_box(0);
v_isShared_719_ = v_isSharedCheck_728_;
goto v_resetjp_717_;
}
v_resetjp_717_:
{
uint8_t v___x_720_; 
v___x_720_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_instBEqKey_beq(v_key_714_, v_a_711_);
if (v___x_720_ == 0)
{
lean_object* v___x_721_; lean_object* v___x_723_; 
v___x_721_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__2_spec__6___redArg(v_a_711_, v_b_712_, v_tail_716_);
if (v_isShared_719_ == 0)
{
lean_ctor_set(v___x_718_, 2, v___x_721_);
v___x_723_ = v___x_718_;
goto v_reusejp_722_;
}
else
{
lean_object* v_reuseFailAlloc_724_; 
v_reuseFailAlloc_724_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_724_, 0, v_key_714_);
lean_ctor_set(v_reuseFailAlloc_724_, 1, v_value_715_);
lean_ctor_set(v_reuseFailAlloc_724_, 2, v___x_721_);
v___x_723_ = v_reuseFailAlloc_724_;
goto v_reusejp_722_;
}
v_reusejp_722_:
{
return v___x_723_;
}
}
else
{
lean_object* v___x_726_; 
lean_dec(v_value_715_);
lean_dec(v_key_714_);
if (v_isShared_719_ == 0)
{
lean_ctor_set(v___x_718_, 1, v_b_712_);
lean_ctor_set(v___x_718_, 0, v_a_711_);
v___x_726_ = v___x_718_;
goto v_reusejp_725_;
}
else
{
lean_object* v_reuseFailAlloc_727_; 
v_reuseFailAlloc_727_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_727_, 0, v_a_711_);
lean_ctor_set(v_reuseFailAlloc_727_, 1, v_b_712_);
lean_ctor_set(v_reuseFailAlloc_727_, 2, v_tail_716_);
v___x_726_ = v_reuseFailAlloc_727_;
goto v_reusejp_725_;
}
v_reusejp_725_:
{
return v___x_726_;
}
}
}
}
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__2_spec__4___redArg(lean_object* v_a_729_, lean_object* v_x_730_){
_start:
{
if (lean_obj_tag(v_x_730_) == 0)
{
uint8_t v___x_731_; 
v___x_731_ = 0;
return v___x_731_;
}
else
{
lean_object* v_key_732_; lean_object* v_tail_733_; uint8_t v___x_734_; 
v_key_732_ = lean_ctor_get(v_x_730_, 0);
v_tail_733_ = lean_ctor_get(v_x_730_, 2);
v___x_734_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_instBEqKey_beq(v_key_732_, v_a_729_);
if (v___x_734_ == 0)
{
v_x_730_ = v_tail_733_;
goto _start;
}
else
{
return v___x_734_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__2_spec__4___redArg___boxed(lean_object* v_a_736_, lean_object* v_x_737_){
_start:
{
uint8_t v_res_738_; lean_object* v_r_739_; 
v_res_738_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__2_spec__4___redArg(v_a_736_, v_x_737_);
lean_dec(v_x_737_);
lean_dec_ref(v_a_736_);
v_r_739_ = lean_box(v_res_738_);
return v_r_739_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__2_spec__5_spec__6_spec__9___redArg(lean_object* v_x_740_, lean_object* v_x_741_){
_start:
{
if (lean_obj_tag(v_x_741_) == 0)
{
return v_x_740_;
}
else
{
lean_object* v_key_742_; lean_object* v_value_743_; lean_object* v_tail_744_; lean_object* v___x_746_; uint8_t v_isShared_747_; uint8_t v_isSharedCheck_767_; 
v_key_742_ = lean_ctor_get(v_x_741_, 0);
v_value_743_ = lean_ctor_get(v_x_741_, 1);
v_tail_744_ = lean_ctor_get(v_x_741_, 2);
v_isSharedCheck_767_ = !lean_is_exclusive(v_x_741_);
if (v_isSharedCheck_767_ == 0)
{
v___x_746_ = v_x_741_;
v_isShared_747_ = v_isSharedCheck_767_;
goto v_resetjp_745_;
}
else
{
lean_inc(v_tail_744_);
lean_inc(v_value_743_);
lean_inc(v_key_742_);
lean_dec(v_x_741_);
v___x_746_ = lean_box(0);
v_isShared_747_ = v_isSharedCheck_767_;
goto v_resetjp_745_;
}
v_resetjp_745_:
{
lean_object* v___x_748_; uint64_t v___x_749_; uint64_t v___x_750_; uint64_t v___x_751_; uint64_t v_fold_752_; uint64_t v___x_753_; uint64_t v___x_754_; uint64_t v___x_755_; size_t v___x_756_; size_t v___x_757_; size_t v___x_758_; size_t v___x_759_; size_t v___x_760_; lean_object* v___x_761_; lean_object* v___x_763_; 
v___x_748_ = lean_array_get_size(v_x_740_);
v___x_749_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_instHashableKey_hash(v_key_742_);
v___x_750_ = 32ULL;
v___x_751_ = lean_uint64_shift_right(v___x_749_, v___x_750_);
v_fold_752_ = lean_uint64_xor(v___x_749_, v___x_751_);
v___x_753_ = 16ULL;
v___x_754_ = lean_uint64_shift_right(v_fold_752_, v___x_753_);
v___x_755_ = lean_uint64_xor(v_fold_752_, v___x_754_);
v___x_756_ = lean_uint64_to_usize(v___x_755_);
v___x_757_ = lean_usize_of_nat(v___x_748_);
v___x_758_ = ((size_t)1ULL);
v___x_759_ = lean_usize_sub(v___x_757_, v___x_758_);
v___x_760_ = lean_usize_land(v___x_756_, v___x_759_);
v___x_761_ = lean_array_uget_borrowed(v_x_740_, v___x_760_);
lean_inc(v___x_761_);
if (v_isShared_747_ == 0)
{
lean_ctor_set(v___x_746_, 2, v___x_761_);
v___x_763_ = v___x_746_;
goto v_reusejp_762_;
}
else
{
lean_object* v_reuseFailAlloc_766_; 
v_reuseFailAlloc_766_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_766_, 0, v_key_742_);
lean_ctor_set(v_reuseFailAlloc_766_, 1, v_value_743_);
lean_ctor_set(v_reuseFailAlloc_766_, 2, v___x_761_);
v___x_763_ = v_reuseFailAlloc_766_;
goto v_reusejp_762_;
}
v_reusejp_762_:
{
lean_object* v___x_764_; 
v___x_764_ = lean_array_uset(v_x_740_, v___x_760_, v___x_763_);
v_x_740_ = v___x_764_;
v_x_741_ = v_tail_744_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__2_spec__5_spec__6___redArg(lean_object* v_i_768_, lean_object* v_source_769_, lean_object* v_target_770_){
_start:
{
lean_object* v___x_771_; uint8_t v___x_772_; 
v___x_771_ = lean_array_get_size(v_source_769_);
v___x_772_ = lean_nat_dec_lt(v_i_768_, v___x_771_);
if (v___x_772_ == 0)
{
lean_dec_ref(v_source_769_);
lean_dec(v_i_768_);
return v_target_770_;
}
else
{
lean_object* v_es_773_; lean_object* v___x_774_; lean_object* v_source_775_; lean_object* v_target_776_; lean_object* v___x_777_; lean_object* v___x_778_; 
v_es_773_ = lean_array_fget(v_source_769_, v_i_768_);
v___x_774_ = lean_box(0);
v_source_775_ = lean_array_fset(v_source_769_, v_i_768_, v___x_774_);
v_target_776_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__2_spec__5_spec__6_spec__9___redArg(v_target_770_, v_es_773_);
v___x_777_ = lean_unsigned_to_nat(1u);
v___x_778_ = lean_nat_add(v_i_768_, v___x_777_);
lean_dec(v_i_768_);
v_i_768_ = v___x_778_;
v_source_769_ = v_source_775_;
v_target_770_ = v_target_776_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__2_spec__5___redArg(lean_object* v_data_780_){
_start:
{
lean_object* v___x_781_; lean_object* v___x_782_; lean_object* v_nbuckets_783_; lean_object* v___x_784_; lean_object* v___x_785_; lean_object* v___x_786_; lean_object* v___x_787_; lean_object* v___x_788_; 
v___x_781_ = lean_array_get_size(v_data_780_);
v___x_782_ = lean_unsigned_to_nat(2u);
v_nbuckets_783_ = lean_nat_mul(v___x_781_, v___x_782_);
v___x_784_ = lean_unsigned_to_nat(0u);
v___x_785_ = lean_box(0);
v___x_786_ = lean_mk_array(v_nbuckets_783_, v___x_785_);
v___x_787_ = lean_array_propagate_mark(v_data_780_, v___x_786_);
v___x_788_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__2_spec__5_spec__6___redArg(v___x_784_, v_data_780_, v___x_787_);
return v___x_788_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__2___redArg(lean_object* v_m_789_, lean_object* v_a_790_, lean_object* v_b_791_){
_start:
{
lean_object* v_size_792_; lean_object* v_buckets_793_; lean_object* v___x_795_; uint8_t v_isShared_796_; uint8_t v_isSharedCheck_836_; 
v_size_792_ = lean_ctor_get(v_m_789_, 0);
v_buckets_793_ = lean_ctor_get(v_m_789_, 1);
v_isSharedCheck_836_ = !lean_is_exclusive(v_m_789_);
if (v_isSharedCheck_836_ == 0)
{
v___x_795_ = v_m_789_;
v_isShared_796_ = v_isSharedCheck_836_;
goto v_resetjp_794_;
}
else
{
lean_inc(v_buckets_793_);
lean_inc(v_size_792_);
lean_dec(v_m_789_);
v___x_795_ = lean_box(0);
v_isShared_796_ = v_isSharedCheck_836_;
goto v_resetjp_794_;
}
v_resetjp_794_:
{
lean_object* v___x_797_; uint64_t v___x_798_; uint64_t v___x_799_; uint64_t v___x_800_; uint64_t v_fold_801_; uint64_t v___x_802_; uint64_t v___x_803_; uint64_t v___x_804_; size_t v___x_805_; size_t v___x_806_; size_t v___x_807_; size_t v___x_808_; size_t v___x_809_; lean_object* v_bkt_810_; uint8_t v___x_811_; 
v___x_797_ = lean_array_get_size(v_buckets_793_);
v___x_798_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_instHashableKey_hash(v_a_790_);
v___x_799_ = 32ULL;
v___x_800_ = lean_uint64_shift_right(v___x_798_, v___x_799_);
v_fold_801_ = lean_uint64_xor(v___x_798_, v___x_800_);
v___x_802_ = 16ULL;
v___x_803_ = lean_uint64_shift_right(v_fold_801_, v___x_802_);
v___x_804_ = lean_uint64_xor(v_fold_801_, v___x_803_);
v___x_805_ = lean_uint64_to_usize(v___x_804_);
v___x_806_ = lean_usize_of_nat(v___x_797_);
v___x_807_ = ((size_t)1ULL);
v___x_808_ = lean_usize_sub(v___x_806_, v___x_807_);
v___x_809_ = lean_usize_land(v___x_805_, v___x_808_);
v_bkt_810_ = lean_array_uget_borrowed(v_buckets_793_, v___x_809_);
v___x_811_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__2_spec__4___redArg(v_a_790_, v_bkt_810_);
if (v___x_811_ == 0)
{
lean_object* v___x_812_; lean_object* v_size_x27_813_; lean_object* v___x_814_; lean_object* v_buckets_x27_815_; lean_object* v___x_816_; lean_object* v___x_817_; lean_object* v___x_818_; lean_object* v___x_819_; lean_object* v___x_820_; uint8_t v___x_821_; 
v___x_812_ = lean_unsigned_to_nat(1u);
v_size_x27_813_ = lean_nat_add(v_size_792_, v___x_812_);
lean_dec(v_size_792_);
lean_inc(v_bkt_810_);
v___x_814_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_814_, 0, v_a_790_);
lean_ctor_set(v___x_814_, 1, v_b_791_);
lean_ctor_set(v___x_814_, 2, v_bkt_810_);
v_buckets_x27_815_ = lean_array_uset(v_buckets_793_, v___x_809_, v___x_814_);
v___x_816_ = lean_unsigned_to_nat(4u);
v___x_817_ = lean_nat_mul(v_size_x27_813_, v___x_816_);
v___x_818_ = lean_unsigned_to_nat(3u);
v___x_819_ = lean_nat_div(v___x_817_, v___x_818_);
lean_dec(v___x_817_);
v___x_820_ = lean_array_get_size(v_buckets_x27_815_);
v___x_821_ = lean_nat_dec_le(v___x_819_, v___x_820_);
lean_dec(v___x_819_);
if (v___x_821_ == 0)
{
lean_object* v_val_822_; lean_object* v___x_824_; 
v_val_822_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__2_spec__5___redArg(v_buckets_x27_815_);
if (v_isShared_796_ == 0)
{
lean_ctor_set(v___x_795_, 1, v_val_822_);
lean_ctor_set(v___x_795_, 0, v_size_x27_813_);
v___x_824_ = v___x_795_;
goto v_reusejp_823_;
}
else
{
lean_object* v_reuseFailAlloc_825_; 
v_reuseFailAlloc_825_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_825_, 0, v_size_x27_813_);
lean_ctor_set(v_reuseFailAlloc_825_, 1, v_val_822_);
v___x_824_ = v_reuseFailAlloc_825_;
goto v_reusejp_823_;
}
v_reusejp_823_:
{
return v___x_824_;
}
}
else
{
lean_object* v___x_827_; 
if (v_isShared_796_ == 0)
{
lean_ctor_set(v___x_795_, 1, v_buckets_x27_815_);
lean_ctor_set(v___x_795_, 0, v_size_x27_813_);
v___x_827_ = v___x_795_;
goto v_reusejp_826_;
}
else
{
lean_object* v_reuseFailAlloc_828_; 
v_reuseFailAlloc_828_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_828_, 0, v_size_x27_813_);
lean_ctor_set(v_reuseFailAlloc_828_, 1, v_buckets_x27_815_);
v___x_827_ = v_reuseFailAlloc_828_;
goto v_reusejp_826_;
}
v_reusejp_826_:
{
return v___x_827_;
}
}
}
else
{
lean_object* v___x_829_; lean_object* v_buckets_x27_830_; lean_object* v___x_831_; lean_object* v___x_832_; lean_object* v___x_834_; 
lean_inc(v_bkt_810_);
v___x_829_ = lean_box(0);
v_buckets_x27_830_ = lean_array_uset(v_buckets_793_, v___x_809_, v___x_829_);
v___x_831_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__2_spec__6___redArg(v_a_790_, v_b_791_, v_bkt_810_);
v___x_832_ = lean_array_uset(v_buckets_x27_830_, v___x_809_, v___x_831_);
if (v_isShared_796_ == 0)
{
lean_ctor_set(v___x_795_, 1, v___x_832_);
v___x_834_ = v___x_795_;
goto v_reusejp_833_;
}
else
{
lean_object* v_reuseFailAlloc_835_; 
v_reuseFailAlloc_835_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_835_, 0, v_size_792_);
lean_ctor_set(v_reuseFailAlloc_835_, 1, v___x_832_);
v___x_834_ = v_reuseFailAlloc_835_;
goto v_reusejp_833_;
}
v_reusejp_833_:
{
return v___x_834_;
}
}
}
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__0_spec__0___redArg(lean_object* v_a_837_, lean_object* v_x_838_){
_start:
{
if (lean_obj_tag(v_x_838_) == 0)
{
uint8_t v___x_839_; 
v___x_839_ = 0;
return v___x_839_;
}
else
{
lean_object* v_key_840_; lean_object* v_tail_841_; uint8_t v___x_842_; 
v_key_840_ = lean_ctor_get(v_x_838_, 0);
v_tail_841_ = lean_ctor_get(v_x_838_, 2);
v___x_842_ = l_Lean_instBEqFVarId_beq(v_key_840_, v_a_837_);
if (v___x_842_ == 0)
{
v_x_838_ = v_tail_841_;
goto _start;
}
else
{
return v___x_842_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__0_spec__0___redArg___boxed(lean_object* v_a_844_, lean_object* v_x_845_){
_start:
{
uint8_t v_res_846_; lean_object* v_r_847_; 
v_res_846_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__0_spec__0___redArg(v_a_844_, v_x_845_);
lean_dec(v_x_845_);
lean_dec(v_a_844_);
v_r_847_ = lean_box(v_res_846_);
return v_r_847_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__0___redArg(lean_object* v_m_848_, lean_object* v_a_849_){
_start:
{
lean_object* v_buckets_850_; lean_object* v___x_851_; uint64_t v___x_852_; uint64_t v___x_853_; uint64_t v___x_854_; uint64_t v_fold_855_; uint64_t v___x_856_; uint64_t v___x_857_; uint64_t v___x_858_; size_t v___x_859_; size_t v___x_860_; size_t v___x_861_; size_t v___x_862_; size_t v___x_863_; lean_object* v___x_864_; uint8_t v___x_865_; 
v_buckets_850_ = lean_ctor_get(v_m_848_, 1);
v___x_851_ = lean_array_get_size(v_buckets_850_);
v___x_852_ = l_Lean_instHashableFVarId_hash(v_a_849_);
v___x_853_ = 32ULL;
v___x_854_ = lean_uint64_shift_right(v___x_852_, v___x_853_);
v_fold_855_ = lean_uint64_xor(v___x_852_, v___x_854_);
v___x_856_ = 16ULL;
v___x_857_ = lean_uint64_shift_right(v_fold_855_, v___x_856_);
v___x_858_ = lean_uint64_xor(v_fold_855_, v___x_857_);
v___x_859_ = lean_uint64_to_usize(v___x_858_);
v___x_860_ = lean_usize_of_nat(v___x_851_);
v___x_861_ = ((size_t)1ULL);
v___x_862_ = lean_usize_sub(v___x_860_, v___x_861_);
v___x_863_ = lean_usize_land(v___x_859_, v___x_862_);
v___x_864_ = lean_array_uget_borrowed(v_buckets_850_, v___x_863_);
v___x_865_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__0_spec__0___redArg(v_a_849_, v___x_864_);
return v___x_865_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__0___redArg___boxed(lean_object* v_m_866_, lean_object* v_a_867_){
_start:
{
uint8_t v_res_868_; lean_object* v_r_869_; 
v_res_868_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__0___redArg(v_m_866_, v_a_867_);
lean_dec(v_a_867_);
lean_dec_ref(v_m_866_);
v_r_869_ = lean_box(v_res_868_);
return v_r_869_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__1_spec__2___redArg(lean_object* v_a_870_, lean_object* v_fallback_871_, lean_object* v_x_872_){
_start:
{
if (lean_obj_tag(v_x_872_) == 0)
{
lean_inc(v_fallback_871_);
return v_fallback_871_;
}
else
{
lean_object* v_key_873_; lean_object* v_value_874_; lean_object* v_tail_875_; uint8_t v___x_876_; 
v_key_873_ = lean_ctor_get(v_x_872_, 0);
v_value_874_ = lean_ctor_get(v_x_872_, 1);
v_tail_875_ = lean_ctor_get(v_x_872_, 2);
v___x_876_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_instBEqKey_beq(v_key_873_, v_a_870_);
if (v___x_876_ == 0)
{
v_x_872_ = v_tail_875_;
goto _start;
}
else
{
lean_inc(v_value_874_);
return v_value_874_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__1_spec__2___redArg___boxed(lean_object* v_a_878_, lean_object* v_fallback_879_, lean_object* v_x_880_){
_start:
{
lean_object* v_res_881_; 
v_res_881_ = l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__1_spec__2___redArg(v_a_878_, v_fallback_879_, v_x_880_);
lean_dec(v_x_880_);
lean_dec(v_fallback_879_);
lean_dec_ref(v_a_878_);
return v_res_881_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__1___redArg(lean_object* v_m_882_, lean_object* v_a_883_, lean_object* v_fallback_884_){
_start:
{
lean_object* v_buckets_885_; lean_object* v___x_886_; uint64_t v___x_887_; uint64_t v___x_888_; uint64_t v___x_889_; uint64_t v_fold_890_; uint64_t v___x_891_; uint64_t v___x_892_; uint64_t v___x_893_; size_t v___x_894_; size_t v___x_895_; size_t v___x_896_; size_t v___x_897_; size_t v___x_898_; lean_object* v___x_899_; lean_object* v___x_900_; 
v_buckets_885_ = lean_ctor_get(v_m_882_, 1);
v___x_886_ = lean_array_get_size(v_buckets_885_);
v___x_887_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_instHashableKey_hash(v_a_883_);
v___x_888_ = 32ULL;
v___x_889_ = lean_uint64_shift_right(v___x_887_, v___x_888_);
v_fold_890_ = lean_uint64_xor(v___x_887_, v___x_889_);
v___x_891_ = 16ULL;
v___x_892_ = lean_uint64_shift_right(v_fold_890_, v___x_891_);
v___x_893_ = lean_uint64_xor(v_fold_890_, v___x_892_);
v___x_894_ = lean_uint64_to_usize(v___x_893_);
v___x_895_ = lean_usize_of_nat(v___x_886_);
v___x_896_ = ((size_t)1ULL);
v___x_897_ = lean_usize_sub(v___x_895_, v___x_896_);
v___x_898_ = lean_usize_land(v___x_894_, v___x_897_);
v___x_899_ = lean_array_uget_borrowed(v_buckets_885_, v___x_898_);
v___x_900_ = l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__1_spec__2___redArg(v_a_883_, v_fallback_884_, v___x_899_);
return v___x_900_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__1___redArg___boxed(lean_object* v_m_901_, lean_object* v_a_902_, lean_object* v_fallback_903_){
_start:
{
lean_object* v_res_904_; 
v_res_904_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__1___redArg(v_m_901_, v_a_902_, v_fallback_903_);
lean_dec(v_fallback_903_);
lean_dec_ref(v_a_902_);
lean_dec_ref(v_m_901_);
return v_res_904_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__3___redArg(lean_object* v_m_905_, lean_object* v_a_906_){
_start:
{
lean_object* v_buckets_907_; lean_object* v___x_908_; uint64_t v___x_909_; uint64_t v___x_910_; uint64_t v___x_911_; uint64_t v_fold_912_; uint64_t v___x_913_; uint64_t v___x_914_; uint64_t v___x_915_; size_t v___x_916_; size_t v___x_917_; size_t v___x_918_; size_t v___x_919_; size_t v___x_920_; lean_object* v___x_921_; uint8_t v___x_922_; 
v_buckets_907_ = lean_ctor_get(v_m_905_, 1);
v___x_908_ = lean_array_get_size(v_buckets_907_);
v___x_909_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_instHashableKey_hash(v_a_906_);
v___x_910_ = 32ULL;
v___x_911_ = lean_uint64_shift_right(v___x_909_, v___x_910_);
v_fold_912_ = lean_uint64_xor(v___x_909_, v___x_911_);
v___x_913_ = 16ULL;
v___x_914_ = lean_uint64_shift_right(v_fold_912_, v___x_913_);
v___x_915_ = lean_uint64_xor(v_fold_912_, v___x_914_);
v___x_916_ = lean_uint64_to_usize(v___x_915_);
v___x_917_ = lean_usize_of_nat(v___x_908_);
v___x_918_ = ((size_t)1ULL);
v___x_919_ = lean_usize_sub(v___x_917_, v___x_918_);
v___x_920_ = lean_usize_land(v___x_916_, v___x_919_);
v___x_921_ = lean_array_uget_borrowed(v_buckets_907_, v___x_920_);
v___x_922_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__2_spec__4___redArg(v_a_906_, v___x_921_);
return v___x_922_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__3___redArg___boxed(lean_object* v_m_923_, lean_object* v_a_924_){
_start:
{
uint8_t v_res_925_; lean_object* v_r_926_; 
v_res_925_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__3___redArg(v_m_923_, v_a_924_);
lean_dec_ref(v_a_924_);
lean_dec_ref(v_m_923_);
v_r_926_ = lean_box(v_res_925_);
return v_r_926_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_collect(lean_object* v_code_929_, lean_object* v_acc_930_, lean_object* v_a_931_, lean_object* v_a_932_, lean_object* v_a_933_, lean_object* v_a_934_, lean_object* v_a_935_){
_start:
{
switch(lean_obj_tag(v_code_929_))
{
case 0:
{
lean_object* v_decl_937_; lean_object* v_k_938_; lean_object* v___x_939_; lean_object* v_frozen_940_; lean_object* v_fvarId_941_; lean_object* v_value_942_; uint8_t v___x_943_; 
v_decl_937_ = lean_ctor_get(v_code_929_, 0);
lean_inc_ref(v_decl_937_);
v_k_938_ = lean_ctor_get(v_code_929_, 1);
lean_inc_ref(v_k_938_);
lean_dec_ref_known(v_code_929_, 2);
v___x_939_ = lean_st_ref_get(v_a_931_);
v_frozen_940_ = lean_ctor_get(v___x_939_, 0);
lean_inc_ref(v_frozen_940_);
lean_dec(v___x_939_);
v_fvarId_941_ = lean_ctor_get(v_decl_937_, 0);
lean_inc(v_fvarId_941_);
v_value_942_ = lean_ctor_get(v_decl_937_, 3);
lean_inc(v_value_942_);
lean_dec_ref(v_decl_937_);
v___x_943_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__0___redArg(v_frozen_940_, v_fvarId_941_);
lean_dec(v_fvarId_941_);
lean_dec_ref(v_frozen_940_);
if (v___x_943_ == 0)
{
lean_object* v___x_944_; 
v___x_944_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f___redArg(v_value_942_, v_a_933_);
if (lean_obj_tag(v___x_944_) == 0)
{
lean_object* v_a_945_; 
v_a_945_ = lean_ctor_get(v___x_944_, 0);
lean_inc(v_a_945_);
lean_dec_ref_known(v___x_944_, 1);
if (lean_obj_tag(v_a_945_) == 1)
{
lean_object* v_val_946_; lean_object* v_snd_947_; lean_object* v_fst_948_; lean_object* v_fst_949_; lean_object* v_offsets_950_; lean_object* v_keys_951_; lean_object* v___x_953_; uint8_t v_isShared_954_; uint8_t v_isSharedCheck_967_; 
v_val_946_ = lean_ctor_get(v_a_945_, 0);
lean_inc(v_val_946_);
lean_dec_ref_known(v_a_945_, 1);
v_snd_947_ = lean_ctor_get(v_val_946_, 1);
lean_inc(v_snd_947_);
v_fst_948_ = lean_ctor_get(v_val_946_, 0);
lean_inc(v_fst_948_);
lean_dec(v_val_946_);
v_fst_949_ = lean_ctor_get(v_snd_947_, 0);
lean_inc(v_fst_949_);
lean_dec(v_snd_947_);
v_offsets_950_ = lean_ctor_get(v_acc_930_, 0);
v_keys_951_ = lean_ctor_get(v_acc_930_, 1);
v_isSharedCheck_967_ = !lean_is_exclusive(v_acc_930_);
if (v_isSharedCheck_967_ == 0)
{
v___x_953_ = v_acc_930_;
v_isShared_954_ = v_isSharedCheck_967_;
goto v_resetjp_952_;
}
else
{
lean_inc(v_keys_951_);
lean_inc(v_offsets_950_);
lean_dec(v_acc_930_);
v___x_953_ = lean_box(0);
v_isShared_954_ = v_isSharedCheck_967_;
goto v_resetjp_952_;
}
v_resetjp_952_:
{
lean_object* v___y_956_; uint8_t v___x_965_; 
v___x_965_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__3___redArg(v_offsets_950_, v_fst_948_);
if (v___x_965_ == 0)
{
lean_object* v___x_966_; 
lean_inc(v_fst_948_);
v___x_966_ = lean_array_push(v_keys_951_, v_fst_948_);
v___y_956_ = v___x_966_;
goto v___jp_955_;
}
else
{
v___y_956_ = v_keys_951_;
goto v___jp_955_;
}
v___jp_955_:
{
lean_object* v___x_957_; lean_object* v___x_958_; lean_object* v___x_959_; lean_object* v___x_960_; lean_object* v___x_962_; 
v___x_957_ = ((lean_object*)(l_Lean_Compiler_LCNF_CoalesceBoundsChecks_collect___closed__0));
v___x_958_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__1___redArg(v_offsets_950_, v_fst_948_, v___x_957_);
v___x_959_ = lean_array_push(v___x_958_, v_fst_949_);
v___x_960_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__2___redArg(v_offsets_950_, v_fst_948_, v___x_959_);
if (v_isShared_954_ == 0)
{
lean_ctor_set(v___x_953_, 1, v___y_956_);
lean_ctor_set(v___x_953_, 0, v___x_960_);
v___x_962_ = v___x_953_;
goto v_reusejp_961_;
}
else
{
lean_object* v_reuseFailAlloc_964_; 
v_reuseFailAlloc_964_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_964_, 0, v___x_960_);
lean_ctor_set(v_reuseFailAlloc_964_, 1, v___y_956_);
v___x_962_ = v_reuseFailAlloc_964_;
goto v_reusejp_961_;
}
v_reusejp_961_:
{
v_code_929_ = v_k_938_;
v_acc_930_ = v___x_962_;
goto _start;
}
}
}
}
else
{
lean_dec(v_a_945_);
v_code_929_ = v_k_938_;
goto _start;
}
}
else
{
lean_object* v_a_969_; lean_object* v___x_971_; uint8_t v_isShared_972_; uint8_t v_isSharedCheck_976_; 
lean_dec_ref(v_k_938_);
lean_dec_ref(v_acc_930_);
v_a_969_ = lean_ctor_get(v___x_944_, 0);
v_isSharedCheck_976_ = !lean_is_exclusive(v___x_944_);
if (v_isSharedCheck_976_ == 0)
{
v___x_971_ = v___x_944_;
v_isShared_972_ = v_isSharedCheck_976_;
goto v_resetjp_970_;
}
else
{
lean_inc(v_a_969_);
lean_dec(v___x_944_);
v___x_971_ = lean_box(0);
v_isShared_972_ = v_isSharedCheck_976_;
goto v_resetjp_970_;
}
v_resetjp_970_:
{
lean_object* v___x_974_; 
if (v_isShared_972_ == 0)
{
v___x_974_ = v___x_971_;
goto v_reusejp_973_;
}
else
{
lean_object* v_reuseFailAlloc_975_; 
v_reuseFailAlloc_975_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_975_, 0, v_a_969_);
v___x_974_ = v_reuseFailAlloc_975_;
goto v_reusejp_973_;
}
v_reusejp_973_:
{
return v___x_974_;
}
}
}
}
else
{
lean_dec(v_value_942_);
v_code_929_ = v_k_938_;
goto _start;
}
}
case 3:
{
lean_object* v___x_978_; 
lean_dec_ref_known(v_code_929_, 2);
v___x_978_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_978_, 0, v_acc_930_);
return v___x_978_;
}
case 4:
{
lean_object* v_cases_979_; lean_object* v___x_981_; uint8_t v_isShared_982_; uint8_t v_isSharedCheck_993_; 
v_cases_979_ = lean_ctor_get(v_code_929_, 0);
v_isSharedCheck_993_ = !lean_is_exclusive(v_code_929_);
if (v_isSharedCheck_993_ == 0)
{
v___x_981_ = v_code_929_;
v_isShared_982_ = v_isSharedCheck_993_;
goto v_resetjp_980_;
}
else
{
lean_inc(v_cases_979_);
lean_dec(v_code_929_);
v___x_981_ = lean_box(0);
v_isShared_982_ = v_isSharedCheck_993_;
goto v_resetjp_980_;
}
v_resetjp_980_:
{
lean_object* v_alts_983_; lean_object* v___x_984_; lean_object* v___x_985_; uint8_t v___x_986_; 
v_alts_983_ = lean_ctor_get(v_cases_979_, 3);
lean_inc_ref(v_alts_983_);
lean_dec_ref(v_cases_979_);
v___x_984_ = lean_unsigned_to_nat(0u);
v___x_985_ = lean_array_get_size(v_alts_983_);
v___x_986_ = lean_nat_dec_lt(v___x_984_, v___x_985_);
if (v___x_986_ == 0)
{
lean_object* v___x_988_; 
lean_dec_ref(v_alts_983_);
if (v_isShared_982_ == 0)
{
lean_ctor_set_tag(v___x_981_, 0);
lean_ctor_set(v___x_981_, 0, v_acc_930_);
v___x_988_ = v___x_981_;
goto v_reusejp_987_;
}
else
{
lean_object* v_reuseFailAlloc_989_; 
v_reuseFailAlloc_989_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_989_, 0, v_acc_930_);
v___x_988_ = v_reuseFailAlloc_989_;
goto v_reusejp_987_;
}
v_reusejp_987_:
{
return v___x_988_;
}
}
else
{
size_t v___x_990_; size_t v___x_991_; lean_object* v___x_992_; 
lean_del_object(v___x_981_);
v___x_990_ = ((size_t)0ULL);
v___x_991_ = lean_usize_of_nat(v___x_985_);
v___x_992_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__4(v_alts_983_, v___x_990_, v___x_991_, v_acc_930_, v_a_931_, v_a_932_, v_a_933_, v_a_934_, v_a_935_);
lean_dec_ref(v_alts_983_);
return v___x_992_;
}
}
}
case 5:
{
lean_object* v___x_995_; uint8_t v_isShared_996_; uint8_t v_isSharedCheck_1000_; 
v_isSharedCheck_1000_ = !lean_is_exclusive(v_code_929_);
if (v_isSharedCheck_1000_ == 0)
{
lean_object* v_unused_1001_; 
v_unused_1001_ = lean_ctor_get(v_code_929_, 0);
lean_dec(v_unused_1001_);
v___x_995_ = v_code_929_;
v_isShared_996_ = v_isSharedCheck_1000_;
goto v_resetjp_994_;
}
else
{
lean_dec(v_code_929_);
v___x_995_ = lean_box(0);
v_isShared_996_ = v_isSharedCheck_1000_;
goto v_resetjp_994_;
}
v_resetjp_994_:
{
lean_object* v___x_998_; 
if (v_isShared_996_ == 0)
{
lean_ctor_set_tag(v___x_995_, 0);
lean_ctor_set(v___x_995_, 0, v_acc_930_);
v___x_998_ = v___x_995_;
goto v_reusejp_997_;
}
else
{
lean_object* v_reuseFailAlloc_999_; 
v_reuseFailAlloc_999_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_999_, 0, v_acc_930_);
v___x_998_ = v_reuseFailAlloc_999_;
goto v_reusejp_997_;
}
v_reusejp_997_:
{
return v___x_998_;
}
}
}
case 6:
{
lean_object* v___x_1003_; uint8_t v_isShared_1004_; uint8_t v_isSharedCheck_1008_; 
v_isSharedCheck_1008_ = !lean_is_exclusive(v_code_929_);
if (v_isSharedCheck_1008_ == 0)
{
lean_object* v_unused_1009_; 
v_unused_1009_ = lean_ctor_get(v_code_929_, 0);
lean_dec(v_unused_1009_);
v___x_1003_ = v_code_929_;
v_isShared_1004_ = v_isSharedCheck_1008_;
goto v_resetjp_1002_;
}
else
{
lean_dec(v_code_929_);
v___x_1003_ = lean_box(0);
v_isShared_1004_ = v_isSharedCheck_1008_;
goto v_resetjp_1002_;
}
v_resetjp_1002_:
{
lean_object* v___x_1006_; 
if (v_isShared_1004_ == 0)
{
lean_ctor_set_tag(v___x_1003_, 0);
lean_ctor_set(v___x_1003_, 0, v_acc_930_);
v___x_1006_ = v___x_1003_;
goto v_reusejp_1005_;
}
else
{
lean_object* v_reuseFailAlloc_1007_; 
v_reuseFailAlloc_1007_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1007_, 0, v_acc_930_);
v___x_1006_ = v_reuseFailAlloc_1007_;
goto v_reusejp_1005_;
}
v_reusejp_1005_:
{
return v___x_1006_;
}
}
}
default: 
{
lean_object* v_decl_1010_; lean_object* v_k_1011_; lean_object* v_value_1012_; lean_object* v___x_1013_; 
v_decl_1010_ = lean_ctor_get(v_code_929_, 0);
lean_inc_ref(v_decl_1010_);
v_k_1011_ = lean_ctor_get(v_code_929_, 1);
lean_inc_ref(v_k_1011_);
lean_dec_ref(v_code_929_);
v_value_1012_ = lean_ctor_get(v_decl_1010_, 4);
lean_inc_ref(v_value_1012_);
lean_dec_ref(v_decl_1010_);
v___x_1013_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_collect(v_value_1012_, v_acc_930_, v_a_931_, v_a_932_, v_a_933_, v_a_934_, v_a_935_);
if (lean_obj_tag(v___x_1013_) == 0)
{
lean_object* v_a_1014_; 
v_a_1014_ = lean_ctor_get(v___x_1013_, 0);
lean_inc(v_a_1014_);
lean_dec_ref_known(v___x_1013_, 1);
v_code_929_ = v_k_1011_;
v_acc_930_ = v_a_1014_;
goto _start;
}
else
{
lean_dec_ref(v_k_1011_);
return v___x_1013_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__4(lean_object* v_as_1016_, size_t v_i_1017_, size_t v_stop_1018_, lean_object* v_b_1019_, lean_object* v___y_1020_, lean_object* v___y_1021_, lean_object* v___y_1022_, lean_object* v___y_1023_, lean_object* v___y_1024_){
_start:
{
lean_object* v___y_1027_; uint8_t v___x_1033_; 
v___x_1033_ = lean_usize_dec_eq(v_i_1017_, v_stop_1018_);
if (v___x_1033_ == 0)
{
lean_object* v___x_1034_; 
v___x_1034_ = lean_array_uget_borrowed(v_as_1016_, v_i_1017_);
switch(lean_obj_tag(v___x_1034_))
{
case 0:
{
lean_object* v_code_1035_; 
v_code_1035_ = lean_ctor_get(v___x_1034_, 2);
lean_inc_ref(v_code_1035_);
v___y_1027_ = v_code_1035_;
goto v___jp_1026_;
}
case 1:
{
lean_object* v_code_1036_; 
v_code_1036_ = lean_ctor_get(v___x_1034_, 1);
lean_inc_ref(v_code_1036_);
v___y_1027_ = v_code_1036_;
goto v___jp_1026_;
}
default: 
{
lean_object* v_code_1037_; 
v_code_1037_ = lean_ctor_get(v___x_1034_, 0);
lean_inc_ref(v_code_1037_);
v___y_1027_ = v_code_1037_;
goto v___jp_1026_;
}
}
}
else
{
lean_object* v___x_1038_; 
v___x_1038_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1038_, 0, v_b_1019_);
return v___x_1038_;
}
v___jp_1026_:
{
lean_object* v___x_1028_; 
v___x_1028_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_collect(v___y_1027_, v_b_1019_, v___y_1020_, v___y_1021_, v___y_1022_, v___y_1023_, v___y_1024_);
if (lean_obj_tag(v___x_1028_) == 0)
{
lean_object* v_a_1029_; size_t v___x_1030_; size_t v___x_1031_; 
v_a_1029_ = lean_ctor_get(v___x_1028_, 0);
lean_inc(v_a_1029_);
lean_dec_ref_known(v___x_1028_, 1);
v___x_1030_ = ((size_t)1ULL);
v___x_1031_ = lean_usize_add(v_i_1017_, v___x_1030_);
v_i_1017_ = v___x_1031_;
v_b_1019_ = v_a_1029_;
goto _start;
}
else
{
return v___x_1028_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__4___boxed(lean_object* v_as_1039_, lean_object* v_i_1040_, lean_object* v_stop_1041_, lean_object* v_b_1042_, lean_object* v___y_1043_, lean_object* v___y_1044_, lean_object* v___y_1045_, lean_object* v___y_1046_, lean_object* v___y_1047_, lean_object* v___y_1048_){
_start:
{
size_t v_i_boxed_1049_; size_t v_stop_boxed_1050_; lean_object* v_res_1051_; 
v_i_boxed_1049_ = lean_unbox_usize(v_i_1040_);
lean_dec(v_i_1040_);
v_stop_boxed_1050_ = lean_unbox_usize(v_stop_1041_);
lean_dec(v_stop_1041_);
v_res_1051_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__4(v_as_1039_, v_i_boxed_1049_, v_stop_boxed_1050_, v_b_1042_, v___y_1043_, v___y_1044_, v___y_1045_, v___y_1046_, v___y_1047_);
lean_dec(v___y_1047_);
lean_dec_ref(v___y_1046_);
lean_dec(v___y_1045_);
lean_dec_ref(v___y_1044_);
lean_dec(v___y_1043_);
lean_dec_ref(v_as_1039_);
return v_res_1051_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_collect___boxed(lean_object* v_code_1052_, lean_object* v_acc_1053_, lean_object* v_a_1054_, lean_object* v_a_1055_, lean_object* v_a_1056_, lean_object* v_a_1057_, lean_object* v_a_1058_, lean_object* v_a_1059_){
_start:
{
lean_object* v_res_1060_; 
v_res_1060_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_collect(v_code_1052_, v_acc_1053_, v_a_1054_, v_a_1055_, v_a_1056_, v_a_1057_, v_a_1058_);
lean_dec(v_a_1058_);
lean_dec_ref(v_a_1057_);
lean_dec(v_a_1056_);
lean_dec_ref(v_a_1055_);
lean_dec(v_a_1054_);
return v_res_1060_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__0(lean_object* v_00_u03b2_1061_, lean_object* v_m_1062_, lean_object* v_a_1063_){
_start:
{
uint8_t v___x_1064_; 
v___x_1064_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__0___redArg(v_m_1062_, v_a_1063_);
return v___x_1064_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__0___boxed(lean_object* v_00_u03b2_1065_, lean_object* v_m_1066_, lean_object* v_a_1067_){
_start:
{
uint8_t v_res_1068_; lean_object* v_r_1069_; 
v_res_1068_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__0(v_00_u03b2_1065_, v_m_1066_, v_a_1067_);
lean_dec(v_a_1067_);
lean_dec_ref(v_m_1066_);
v_r_1069_ = lean_box(v_res_1068_);
return v_r_1069_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__1(lean_object* v_00_u03b2_1070_, lean_object* v_m_1071_, lean_object* v_a_1072_, lean_object* v_fallback_1073_){
_start:
{
lean_object* v___x_1074_; 
v___x_1074_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__1___redArg(v_m_1071_, v_a_1072_, v_fallback_1073_);
return v___x_1074_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__1___boxed(lean_object* v_00_u03b2_1075_, lean_object* v_m_1076_, lean_object* v_a_1077_, lean_object* v_fallback_1078_){
_start:
{
lean_object* v_res_1079_; 
v_res_1079_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__1(v_00_u03b2_1075_, v_m_1076_, v_a_1077_, v_fallback_1078_);
lean_dec(v_fallback_1078_);
lean_dec_ref(v_a_1077_);
lean_dec_ref(v_m_1076_);
return v_res_1079_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__2(lean_object* v_00_u03b2_1080_, lean_object* v_m_1081_, lean_object* v_a_1082_, lean_object* v_b_1083_){
_start:
{
lean_object* v___x_1084_; 
v___x_1084_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__2___redArg(v_m_1081_, v_a_1082_, v_b_1083_);
return v___x_1084_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__3(lean_object* v_00_u03b2_1085_, lean_object* v_m_1086_, lean_object* v_a_1087_){
_start:
{
uint8_t v___x_1088_; 
v___x_1088_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__3___redArg(v_m_1086_, v_a_1087_);
return v___x_1088_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__3___boxed(lean_object* v_00_u03b2_1089_, lean_object* v_m_1090_, lean_object* v_a_1091_){
_start:
{
uint8_t v_res_1092_; lean_object* v_r_1093_; 
v_res_1092_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__3(v_00_u03b2_1089_, v_m_1090_, v_a_1091_);
lean_dec_ref(v_a_1091_);
lean_dec_ref(v_m_1090_);
v_r_1093_ = lean_box(v_res_1092_);
return v_r_1093_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__0_spec__0(lean_object* v_00_u03b2_1094_, lean_object* v_a_1095_, lean_object* v_x_1096_){
_start:
{
uint8_t v___x_1097_; 
v___x_1097_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__0_spec__0___redArg(v_a_1095_, v_x_1096_);
return v___x_1097_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__0_spec__0___boxed(lean_object* v_00_u03b2_1098_, lean_object* v_a_1099_, lean_object* v_x_1100_){
_start:
{
uint8_t v_res_1101_; lean_object* v_r_1102_; 
v_res_1101_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__0_spec__0(v_00_u03b2_1098_, v_a_1099_, v_x_1100_);
lean_dec(v_x_1100_);
lean_dec(v_a_1099_);
v_r_1102_ = lean_box(v_res_1101_);
return v_r_1102_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__1_spec__2(lean_object* v_00_u03b2_1103_, lean_object* v_a_1104_, lean_object* v_fallback_1105_, lean_object* v_x_1106_){
_start:
{
lean_object* v___x_1107_; 
v___x_1107_ = l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__1_spec__2___redArg(v_a_1104_, v_fallback_1105_, v_x_1106_);
return v___x_1107_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__1_spec__2___boxed(lean_object* v_00_u03b2_1108_, lean_object* v_a_1109_, lean_object* v_fallback_1110_, lean_object* v_x_1111_){
_start:
{
lean_object* v_res_1112_; 
v_res_1112_ = l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__1_spec__2(v_00_u03b2_1108_, v_a_1109_, v_fallback_1110_, v_x_1111_);
lean_dec(v_x_1111_);
lean_dec(v_fallback_1110_);
lean_dec_ref(v_a_1109_);
return v_res_1112_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__2_spec__4(lean_object* v_00_u03b2_1113_, lean_object* v_a_1114_, lean_object* v_x_1115_){
_start:
{
uint8_t v___x_1116_; 
v___x_1116_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__2_spec__4___redArg(v_a_1114_, v_x_1115_);
return v___x_1116_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__2_spec__4___boxed(lean_object* v_00_u03b2_1117_, lean_object* v_a_1118_, lean_object* v_x_1119_){
_start:
{
uint8_t v_res_1120_; lean_object* v_r_1121_; 
v_res_1120_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__2_spec__4(v_00_u03b2_1117_, v_a_1118_, v_x_1119_);
lean_dec(v_x_1119_);
lean_dec_ref(v_a_1118_);
v_r_1121_ = lean_box(v_res_1120_);
return v_r_1121_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__2_spec__5(lean_object* v_00_u03b2_1122_, lean_object* v_data_1123_){
_start:
{
lean_object* v___x_1124_; 
v___x_1124_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__2_spec__5___redArg(v_data_1123_);
return v___x_1124_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__2_spec__6(lean_object* v_00_u03b2_1125_, lean_object* v_a_1126_, lean_object* v_b_1127_, lean_object* v_x_1128_){
_start:
{
lean_object* v___x_1129_; 
v___x_1129_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__2_spec__6___redArg(v_a_1126_, v_b_1127_, v_x_1128_);
return v___x_1129_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__2_spec__5_spec__6(lean_object* v_00_u03b2_1130_, lean_object* v_i_1131_, lean_object* v_source_1132_, lean_object* v_target_1133_){
_start:
{
lean_object* v___x_1134_; 
v___x_1134_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__2_spec__5_spec__6___redArg(v_i_1131_, v_source_1132_, v_target_1133_);
return v___x_1134_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__2_spec__5_spec__6_spec__9(lean_object* v_00_u03b2_1135_, lean_object* v_x_1136_, lean_object* v_x_1137_){
_start:
{
lean_object* v___x_1138_; 
v___x_1138_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__2_spec__5_spec__6_spec__9___redArg(v_x_1136_, v_x_1137_);
return v___x_1138_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_CoalesceBoundsChecks_offsetsOf___closed__0(void){
_start:
{
lean_object* v___x_1139_; lean_object* v___x_1140_; lean_object* v___x_1141_; 
v___x_1139_ = lean_box(0);
v___x_1140_ = lean_unsigned_to_nat(16u);
v___x_1141_ = lean_mk_array(v___x_1140_, v___x_1139_);
return v___x_1141_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_CoalesceBoundsChecks_offsetsOf___closed__1(void){
_start:
{
lean_object* v___x_1142_; lean_object* v___x_1143_; lean_object* v___x_1144_; 
v___x_1142_ = lean_obj_once(&l_Lean_Compiler_LCNF_CoalesceBoundsChecks_offsetsOf___closed__0, &l_Lean_Compiler_LCNF_CoalesceBoundsChecks_offsetsOf___closed__0_once, _init_l_Lean_Compiler_LCNF_CoalesceBoundsChecks_offsetsOf___closed__0);
v___x_1143_ = lean_unsigned_to_nat(0u);
v___x_1144_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1144_, 0, v___x_1143_);
lean_ctor_set(v___x_1144_, 1, v___x_1142_);
return v___x_1144_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_CoalesceBoundsChecks_offsetsOf___closed__3(void){
_start:
{
lean_object* v___x_1147_; lean_object* v___x_1148_; lean_object* v___x_1149_; 
v___x_1147_ = ((lean_object*)(l_Lean_Compiler_LCNF_CoalesceBoundsChecks_offsetsOf___closed__2));
v___x_1148_ = lean_obj_once(&l_Lean_Compiler_LCNF_CoalesceBoundsChecks_offsetsOf___closed__1, &l_Lean_Compiler_LCNF_CoalesceBoundsChecks_offsetsOf___closed__1_once, _init_l_Lean_Compiler_LCNF_CoalesceBoundsChecks_offsetsOf___closed__1);
v___x_1149_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1149_, 0, v___x_1148_);
lean_ctor_set(v___x_1149_, 1, v___x_1147_);
return v___x_1149_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_offsetsOf(lean_object* v_key_1150_, lean_object* v_code_1151_, lean_object* v_a_1152_, lean_object* v_a_1153_, lean_object* v_a_1154_, lean_object* v_a_1155_, lean_object* v_a_1156_){
_start:
{
lean_object* v___x_1158_; lean_object* v___x_1159_; lean_object* v___x_1160_; 
v___x_1158_ = ((lean_object*)(l_Lean_Compiler_LCNF_CoalesceBoundsChecks_offsetsOf___closed__2));
v___x_1159_ = lean_obj_once(&l_Lean_Compiler_LCNF_CoalesceBoundsChecks_offsetsOf___closed__3, &l_Lean_Compiler_LCNF_CoalesceBoundsChecks_offsetsOf___closed__3_once, _init_l_Lean_Compiler_LCNF_CoalesceBoundsChecks_offsetsOf___closed__3);
v___x_1160_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_collect(v_code_1151_, v___x_1159_, v_a_1152_, v_a_1153_, v_a_1154_, v_a_1155_, v_a_1156_);
if (lean_obj_tag(v___x_1160_) == 0)
{
lean_object* v_a_1161_; lean_object* v___x_1163_; uint8_t v_isShared_1164_; uint8_t v_isSharedCheck_1170_; 
v_a_1161_ = lean_ctor_get(v___x_1160_, 0);
v_isSharedCheck_1170_ = !lean_is_exclusive(v___x_1160_);
if (v_isSharedCheck_1170_ == 0)
{
v___x_1163_ = v___x_1160_;
v_isShared_1164_ = v_isSharedCheck_1170_;
goto v_resetjp_1162_;
}
else
{
lean_inc(v_a_1161_);
lean_dec(v___x_1160_);
v___x_1163_ = lean_box(0);
v_isShared_1164_ = v_isSharedCheck_1170_;
goto v_resetjp_1162_;
}
v_resetjp_1162_:
{
lean_object* v_offsets_1165_; lean_object* v___x_1166_; lean_object* v___x_1168_; 
v_offsets_1165_ = lean_ctor_get(v_a_1161_, 0);
lean_inc_ref(v_offsets_1165_);
lean_dec(v_a_1161_);
v___x_1166_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__1___redArg(v_offsets_1165_, v_key_1150_, v___x_1158_);
lean_dec_ref(v_offsets_1165_);
if (v_isShared_1164_ == 0)
{
lean_ctor_set(v___x_1163_, 0, v___x_1166_);
v___x_1168_ = v___x_1163_;
goto v_reusejp_1167_;
}
else
{
lean_object* v_reuseFailAlloc_1169_; 
v_reuseFailAlloc_1169_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1169_, 0, v___x_1166_);
v___x_1168_ = v_reuseFailAlloc_1169_;
goto v_reusejp_1167_;
}
v_reusejp_1167_:
{
return v___x_1168_;
}
}
}
else
{
lean_object* v_a_1171_; lean_object* v___x_1173_; uint8_t v_isShared_1174_; uint8_t v_isSharedCheck_1178_; 
v_a_1171_ = lean_ctor_get(v___x_1160_, 0);
v_isSharedCheck_1178_ = !lean_is_exclusive(v___x_1160_);
if (v_isSharedCheck_1178_ == 0)
{
v___x_1173_ = v___x_1160_;
v_isShared_1174_ = v_isSharedCheck_1178_;
goto v_resetjp_1172_;
}
else
{
lean_inc(v_a_1171_);
lean_dec(v___x_1160_);
v___x_1173_ = lean_box(0);
v_isShared_1174_ = v_isSharedCheck_1178_;
goto v_resetjp_1172_;
}
v_resetjp_1172_:
{
lean_object* v___x_1176_; 
if (v_isShared_1174_ == 0)
{
v___x_1176_ = v___x_1173_;
goto v_reusejp_1175_;
}
else
{
lean_object* v_reuseFailAlloc_1177_; 
v_reuseFailAlloc_1177_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1177_, 0, v_a_1171_);
v___x_1176_ = v_reuseFailAlloc_1177_;
goto v_reusejp_1175_;
}
v_reusejp_1175_:
{
return v___x_1176_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_offsetsOf___boxed(lean_object* v_key_1179_, lean_object* v_code_1180_, lean_object* v_a_1181_, lean_object* v_a_1182_, lean_object* v_a_1183_, lean_object* v_a_1184_, lean_object* v_a_1185_, lean_object* v_a_1186_){
_start:
{
lean_object* v_res_1187_; 
v_res_1187_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_offsetsOf(v_key_1179_, v_code_1180_, v_a_1181_, v_a_1182_, v_a_1183_, v_a_1184_, v_a_1185_);
lean_dec(v_a_1185_);
lean_dec_ref(v_a_1184_);
lean_dec(v_a_1183_);
lean_dec_ref(v_a_1182_);
lean_dec(v_a_1181_);
lean_dec_ref(v_key_1179_);
return v_res_1187_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_count(lean_object* v_key_1188_, lean_object* v_code_1189_, lean_object* v_a_1190_, lean_object* v_a_1191_, lean_object* v_a_1192_, lean_object* v_a_1193_, lean_object* v_a_1194_){
_start:
{
lean_object* v___x_1196_; 
v___x_1196_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_offsetsOf(v_key_1188_, v_code_1189_, v_a_1190_, v_a_1191_, v_a_1192_, v_a_1193_, v_a_1194_);
if (lean_obj_tag(v___x_1196_) == 0)
{
lean_object* v_a_1197_; lean_object* v___x_1199_; uint8_t v_isShared_1200_; uint8_t v_isSharedCheck_1205_; 
v_a_1197_ = lean_ctor_get(v___x_1196_, 0);
v_isSharedCheck_1205_ = !lean_is_exclusive(v___x_1196_);
if (v_isSharedCheck_1205_ == 0)
{
v___x_1199_ = v___x_1196_;
v_isShared_1200_ = v_isSharedCheck_1205_;
goto v_resetjp_1198_;
}
else
{
lean_inc(v_a_1197_);
lean_dec(v___x_1196_);
v___x_1199_ = lean_box(0);
v_isShared_1200_ = v_isSharedCheck_1205_;
goto v_resetjp_1198_;
}
v_resetjp_1198_:
{
lean_object* v___x_1201_; lean_object* v___x_1203_; 
v___x_1201_ = lean_array_get_size(v_a_1197_);
lean_dec(v_a_1197_);
if (v_isShared_1200_ == 0)
{
lean_ctor_set(v___x_1199_, 0, v___x_1201_);
v___x_1203_ = v___x_1199_;
goto v_reusejp_1202_;
}
else
{
lean_object* v_reuseFailAlloc_1204_; 
v_reuseFailAlloc_1204_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1204_, 0, v___x_1201_);
v___x_1203_ = v_reuseFailAlloc_1204_;
goto v_reusejp_1202_;
}
v_reusejp_1202_:
{
return v___x_1203_;
}
}
}
else
{
lean_object* v_a_1206_; lean_object* v___x_1208_; uint8_t v_isShared_1209_; uint8_t v_isSharedCheck_1213_; 
v_a_1206_ = lean_ctor_get(v___x_1196_, 0);
v_isSharedCheck_1213_ = !lean_is_exclusive(v___x_1196_);
if (v_isSharedCheck_1213_ == 0)
{
v___x_1208_ = v___x_1196_;
v_isShared_1209_ = v_isSharedCheck_1213_;
goto v_resetjp_1207_;
}
else
{
lean_inc(v_a_1206_);
lean_dec(v___x_1196_);
v___x_1208_ = lean_box(0);
v_isShared_1209_ = v_isSharedCheck_1213_;
goto v_resetjp_1207_;
}
v_resetjp_1207_:
{
lean_object* v___x_1211_; 
if (v_isShared_1209_ == 0)
{
v___x_1211_ = v___x_1208_;
goto v_reusejp_1210_;
}
else
{
lean_object* v_reuseFailAlloc_1212_; 
v_reuseFailAlloc_1212_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1212_, 0, v_a_1206_);
v___x_1211_ = v_reuseFailAlloc_1212_;
goto v_reusejp_1210_;
}
v_reusejp_1210_:
{
return v___x_1211_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_count___boxed(lean_object* v_key_1214_, lean_object* v_code_1215_, lean_object* v_a_1216_, lean_object* v_a_1217_, lean_object* v_a_1218_, lean_object* v_a_1219_, lean_object* v_a_1220_, lean_object* v_a_1221_){
_start:
{
lean_object* v_res_1222_; 
v_res_1222_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_count(v_key_1214_, v_code_1215_, v_a_1216_, v_a_1217_, v_a_1218_, v_a_1219_, v_a_1220_);
lean_dec(v_a_1220_);
lean_dec_ref(v_a_1219_);
lean_dec(v_a_1218_);
lean_dec_ref(v_a_1217_);
lean_dec(v_a_1216_);
lean_dec_ref(v_key_1214_);
return v_res_1222_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_replace(lean_object* v_key_1223_, lean_object* v_bound_1224_, lean_object* v_code_1225_, lean_object* v_a_1226_, lean_object* v_a_1227_, lean_object* v_a_1228_, lean_object* v_a_1229_){
_start:
{
switch(lean_obj_tag(v_code_1225_))
{
case 0:
{
lean_object* v_decl_1231_; lean_object* v_k_1232_; lean_object* v___x_1233_; 
v_decl_1231_ = lean_ctor_get(v_code_1225_, 0);
v_k_1232_ = lean_ctor_get(v_code_1225_, 1);
lean_inc_ref(v_k_1232_);
v___x_1233_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_replace(v_key_1223_, v_bound_1224_, v_k_1232_, v_a_1226_, v_a_1227_, v_a_1228_, v_a_1229_);
if (lean_obj_tag(v___x_1233_) == 0)
{
lean_object* v_a_1234_; lean_object* v___x_1236_; uint8_t v_isShared_1237_; uint8_t v_isSharedCheck_1338_; 
v_a_1234_ = lean_ctor_get(v___x_1233_, 0);
v_isSharedCheck_1338_ = !lean_is_exclusive(v___x_1233_);
if (v_isSharedCheck_1338_ == 0)
{
v___x_1236_ = v___x_1233_;
v_isShared_1237_ = v_isSharedCheck_1338_;
goto v_resetjp_1235_;
}
else
{
lean_inc(v_a_1234_);
lean_dec(v___x_1233_);
v___x_1236_ = lean_box(0);
v_isShared_1237_ = v_isSharedCheck_1338_;
goto v_resetjp_1235_;
}
v_resetjp_1235_:
{
lean_object* v_value_1272_; lean_object* v___x_1273_; 
v_value_1272_ = lean_ctor_get(v_decl_1231_, 3);
lean_inc(v_value_1272_);
v___x_1273_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f___redArg(v_value_1272_, v_a_1227_);
if (lean_obj_tag(v___x_1273_) == 0)
{
lean_object* v_a_1274_; 
v_a_1274_ = lean_ctor_get(v___x_1273_, 0);
lean_inc(v_a_1274_);
lean_dec_ref_known(v___x_1273_, 1);
if (lean_obj_tag(v_a_1274_) == 1)
{
lean_object* v_val_1275_; lean_object* v_snd_1276_; lean_object* v_fst_1277_; lean_object* v_fst_1278_; lean_object* v_snd_1279_; uint8_t v___x_1280_; 
v_val_1275_ = lean_ctor_get(v_a_1274_, 0);
lean_inc(v_val_1275_);
lean_dec_ref_known(v_a_1274_, 1);
v_snd_1276_ = lean_ctor_get(v_val_1275_, 1);
lean_inc(v_snd_1276_);
v_fst_1277_ = lean_ctor_get(v_val_1275_, 0);
lean_inc(v_fst_1277_);
lean_dec(v_val_1275_);
v_fst_1278_ = lean_ctor_get(v_snd_1276_, 0);
lean_inc(v_fst_1278_);
v_snd_1279_ = lean_ctor_get(v_snd_1276_, 1);
lean_inc(v_snd_1279_);
lean_dec(v_snd_1276_);
v___x_1280_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_instBEqKey_beq(v_fst_1277_, v_key_1223_);
lean_dec(v_fst_1277_);
if (v___x_1280_ == 0)
{
lean_dec(v_snd_1279_);
lean_dec(v_fst_1278_);
goto v___jp_1238_;
}
else
{
uint8_t v___x_1281_; 
v___x_1281_ = lean_nat_dec_le(v_fst_1278_, v_bound_1224_);
lean_dec(v_fst_1278_);
if (v___x_1281_ == 0)
{
lean_dec(v_snd_1279_);
goto v___jp_1238_;
}
else
{
uint8_t v___x_1282_; lean_object* v___x_1283_; 
lean_del_object(v___x_1236_);
v___x_1282_ = 0;
lean_inc_ref(v_decl_1231_);
v___x_1283_ = l_Lean_Compiler_LCNF_LetDecl_updateValue___redArg(v___x_1282_, v_decl_1231_, v_snd_1279_, v_a_1227_);
if (lean_obj_tag(v___x_1283_) == 0)
{
lean_object* v_a_1284_; lean_object* v___x_1286_; uint8_t v_isShared_1287_; uint8_t v_isSharedCheck_1321_; 
v_a_1284_ = lean_ctor_get(v___x_1283_, 0);
v_isSharedCheck_1321_ = !lean_is_exclusive(v___x_1283_);
if (v_isSharedCheck_1321_ == 0)
{
v___x_1286_ = v___x_1283_;
v_isShared_1287_ = v_isSharedCheck_1321_;
goto v_resetjp_1285_;
}
else
{
lean_inc(v_a_1284_);
lean_dec(v___x_1283_);
v___x_1286_ = lean_box(0);
v_isShared_1287_ = v_isSharedCheck_1321_;
goto v_resetjp_1285_;
}
v_resetjp_1285_:
{
size_t v___x_1288_; size_t v___x_1289_; uint8_t v___x_1290_; 
v___x_1288_ = lean_ptr_addr(v_k_1232_);
v___x_1289_ = lean_ptr_addr(v_a_1234_);
v___x_1290_ = lean_usize_dec_eq(v___x_1288_, v___x_1289_);
if (v___x_1290_ == 0)
{
lean_object* v___x_1292_; uint8_t v_isShared_1293_; uint8_t v_isSharedCheck_1300_; 
v_isSharedCheck_1300_ = !lean_is_exclusive(v_code_1225_);
if (v_isSharedCheck_1300_ == 0)
{
lean_object* v_unused_1301_; lean_object* v_unused_1302_; 
v_unused_1301_ = lean_ctor_get(v_code_1225_, 1);
lean_dec(v_unused_1301_);
v_unused_1302_ = lean_ctor_get(v_code_1225_, 0);
lean_dec(v_unused_1302_);
v___x_1292_ = v_code_1225_;
v_isShared_1293_ = v_isSharedCheck_1300_;
goto v_resetjp_1291_;
}
else
{
lean_dec(v_code_1225_);
v___x_1292_ = lean_box(0);
v_isShared_1293_ = v_isSharedCheck_1300_;
goto v_resetjp_1291_;
}
v_resetjp_1291_:
{
lean_object* v___x_1295_; 
if (v_isShared_1293_ == 0)
{
lean_ctor_set(v___x_1292_, 1, v_a_1234_);
lean_ctor_set(v___x_1292_, 0, v_a_1284_);
v___x_1295_ = v___x_1292_;
goto v_reusejp_1294_;
}
else
{
lean_object* v_reuseFailAlloc_1299_; 
v_reuseFailAlloc_1299_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1299_, 0, v_a_1284_);
lean_ctor_set(v_reuseFailAlloc_1299_, 1, v_a_1234_);
v___x_1295_ = v_reuseFailAlloc_1299_;
goto v_reusejp_1294_;
}
v_reusejp_1294_:
{
lean_object* v___x_1297_; 
if (v_isShared_1287_ == 0)
{
lean_ctor_set(v___x_1286_, 0, v___x_1295_);
v___x_1297_ = v___x_1286_;
goto v_reusejp_1296_;
}
else
{
lean_object* v_reuseFailAlloc_1298_; 
v_reuseFailAlloc_1298_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1298_, 0, v___x_1295_);
v___x_1297_ = v_reuseFailAlloc_1298_;
goto v_reusejp_1296_;
}
v_reusejp_1296_:
{
return v___x_1297_;
}
}
}
}
else
{
size_t v___x_1303_; size_t v___x_1304_; uint8_t v___x_1305_; 
v___x_1303_ = lean_ptr_addr(v_decl_1231_);
v___x_1304_ = lean_ptr_addr(v_a_1284_);
v___x_1305_ = lean_usize_dec_eq(v___x_1303_, v___x_1304_);
if (v___x_1305_ == 0)
{
lean_object* v___x_1307_; uint8_t v_isShared_1308_; uint8_t v_isSharedCheck_1315_; 
v_isSharedCheck_1315_ = !lean_is_exclusive(v_code_1225_);
if (v_isSharedCheck_1315_ == 0)
{
lean_object* v_unused_1316_; lean_object* v_unused_1317_; 
v_unused_1316_ = lean_ctor_get(v_code_1225_, 1);
lean_dec(v_unused_1316_);
v_unused_1317_ = lean_ctor_get(v_code_1225_, 0);
lean_dec(v_unused_1317_);
v___x_1307_ = v_code_1225_;
v_isShared_1308_ = v_isSharedCheck_1315_;
goto v_resetjp_1306_;
}
else
{
lean_dec(v_code_1225_);
v___x_1307_ = lean_box(0);
v_isShared_1308_ = v_isSharedCheck_1315_;
goto v_resetjp_1306_;
}
v_resetjp_1306_:
{
lean_object* v___x_1310_; 
if (v_isShared_1308_ == 0)
{
lean_ctor_set(v___x_1307_, 1, v_a_1234_);
lean_ctor_set(v___x_1307_, 0, v_a_1284_);
v___x_1310_ = v___x_1307_;
goto v_reusejp_1309_;
}
else
{
lean_object* v_reuseFailAlloc_1314_; 
v_reuseFailAlloc_1314_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1314_, 0, v_a_1284_);
lean_ctor_set(v_reuseFailAlloc_1314_, 1, v_a_1234_);
v___x_1310_ = v_reuseFailAlloc_1314_;
goto v_reusejp_1309_;
}
v_reusejp_1309_:
{
lean_object* v___x_1312_; 
if (v_isShared_1287_ == 0)
{
lean_ctor_set(v___x_1286_, 0, v___x_1310_);
v___x_1312_ = v___x_1286_;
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
lean_object* v___x_1319_; 
lean_dec(v_a_1284_);
lean_dec(v_a_1234_);
if (v_isShared_1287_ == 0)
{
lean_ctor_set(v___x_1286_, 0, v_code_1225_);
v___x_1319_ = v___x_1286_;
goto v_reusejp_1318_;
}
else
{
lean_object* v_reuseFailAlloc_1320_; 
v_reuseFailAlloc_1320_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1320_, 0, v_code_1225_);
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
}
else
{
lean_object* v_a_1322_; lean_object* v___x_1324_; uint8_t v_isShared_1325_; uint8_t v_isSharedCheck_1329_; 
lean_dec(v_a_1234_);
lean_dec_ref_known(v_code_1225_, 2);
v_a_1322_ = lean_ctor_get(v___x_1283_, 0);
v_isSharedCheck_1329_ = !lean_is_exclusive(v___x_1283_);
if (v_isSharedCheck_1329_ == 0)
{
v___x_1324_ = v___x_1283_;
v_isShared_1325_ = v_isSharedCheck_1329_;
goto v_resetjp_1323_;
}
else
{
lean_inc(v_a_1322_);
lean_dec(v___x_1283_);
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
}
}
else
{
lean_dec(v_a_1274_);
goto v___jp_1238_;
}
}
else
{
lean_object* v_a_1330_; lean_object* v___x_1332_; uint8_t v_isShared_1333_; uint8_t v_isSharedCheck_1337_; 
lean_del_object(v___x_1236_);
lean_dec(v_a_1234_);
lean_dec_ref_known(v_code_1225_, 2);
v_a_1330_ = lean_ctor_get(v___x_1273_, 0);
v_isSharedCheck_1337_ = !lean_is_exclusive(v___x_1273_);
if (v_isSharedCheck_1337_ == 0)
{
v___x_1332_ = v___x_1273_;
v_isShared_1333_ = v_isSharedCheck_1337_;
goto v_resetjp_1331_;
}
else
{
lean_inc(v_a_1330_);
lean_dec(v___x_1273_);
v___x_1332_ = lean_box(0);
v_isShared_1333_ = v_isSharedCheck_1337_;
goto v_resetjp_1331_;
}
v_resetjp_1331_:
{
lean_object* v___x_1335_; 
if (v_isShared_1333_ == 0)
{
v___x_1335_ = v___x_1332_;
goto v_reusejp_1334_;
}
else
{
lean_object* v_reuseFailAlloc_1336_; 
v_reuseFailAlloc_1336_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1336_, 0, v_a_1330_);
v___x_1335_ = v_reuseFailAlloc_1336_;
goto v_reusejp_1334_;
}
v_reusejp_1334_:
{
return v___x_1335_;
}
}
}
v___jp_1238_:
{
size_t v___x_1239_; size_t v___x_1240_; uint8_t v___x_1241_; 
v___x_1239_ = lean_ptr_addr(v_k_1232_);
v___x_1240_ = lean_ptr_addr(v_a_1234_);
v___x_1241_ = lean_usize_dec_eq(v___x_1239_, v___x_1240_);
if (v___x_1241_ == 0)
{
lean_object* v___x_1243_; uint8_t v_isShared_1244_; uint8_t v_isSharedCheck_1251_; 
lean_inc_ref(v_decl_1231_);
v_isSharedCheck_1251_ = !lean_is_exclusive(v_code_1225_);
if (v_isSharedCheck_1251_ == 0)
{
lean_object* v_unused_1252_; lean_object* v_unused_1253_; 
v_unused_1252_ = lean_ctor_get(v_code_1225_, 1);
lean_dec(v_unused_1252_);
v_unused_1253_ = lean_ctor_get(v_code_1225_, 0);
lean_dec(v_unused_1253_);
v___x_1243_ = v_code_1225_;
v_isShared_1244_ = v_isSharedCheck_1251_;
goto v_resetjp_1242_;
}
else
{
lean_dec(v_code_1225_);
v___x_1243_ = lean_box(0);
v_isShared_1244_ = v_isSharedCheck_1251_;
goto v_resetjp_1242_;
}
v_resetjp_1242_:
{
lean_object* v___x_1246_; 
if (v_isShared_1244_ == 0)
{
lean_ctor_set(v___x_1243_, 1, v_a_1234_);
v___x_1246_ = v___x_1243_;
goto v_reusejp_1245_;
}
else
{
lean_object* v_reuseFailAlloc_1250_; 
v_reuseFailAlloc_1250_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1250_, 0, v_decl_1231_);
lean_ctor_set(v_reuseFailAlloc_1250_, 1, v_a_1234_);
v___x_1246_ = v_reuseFailAlloc_1250_;
goto v_reusejp_1245_;
}
v_reusejp_1245_:
{
lean_object* v___x_1248_; 
if (v_isShared_1237_ == 0)
{
lean_ctor_set(v___x_1236_, 0, v___x_1246_);
v___x_1248_ = v___x_1236_;
goto v_reusejp_1247_;
}
else
{
lean_object* v_reuseFailAlloc_1249_; 
v_reuseFailAlloc_1249_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1249_, 0, v___x_1246_);
v___x_1248_ = v_reuseFailAlloc_1249_;
goto v_reusejp_1247_;
}
v_reusejp_1247_:
{
return v___x_1248_;
}
}
}
}
else
{
size_t v___x_1254_; size_t v___x_1255_; uint8_t v___x_1256_; 
v___x_1254_ = lean_ptr_addr(v_decl_1231_);
v___x_1255_ = lean_ptr_addr(v_decl_1231_);
v___x_1256_ = lean_usize_dec_eq(v___x_1254_, v___x_1255_);
if (v___x_1256_ == 0)
{
lean_object* v___x_1258_; uint8_t v_isShared_1259_; uint8_t v_isSharedCheck_1266_; 
lean_inc_ref(v_decl_1231_);
v_isSharedCheck_1266_ = !lean_is_exclusive(v_code_1225_);
if (v_isSharedCheck_1266_ == 0)
{
lean_object* v_unused_1267_; lean_object* v_unused_1268_; 
v_unused_1267_ = lean_ctor_get(v_code_1225_, 1);
lean_dec(v_unused_1267_);
v_unused_1268_ = lean_ctor_get(v_code_1225_, 0);
lean_dec(v_unused_1268_);
v___x_1258_ = v_code_1225_;
v_isShared_1259_ = v_isSharedCheck_1266_;
goto v_resetjp_1257_;
}
else
{
lean_dec(v_code_1225_);
v___x_1258_ = lean_box(0);
v_isShared_1259_ = v_isSharedCheck_1266_;
goto v_resetjp_1257_;
}
v_resetjp_1257_:
{
lean_object* v___x_1261_; 
if (v_isShared_1259_ == 0)
{
lean_ctor_set(v___x_1258_, 1, v_a_1234_);
v___x_1261_ = v___x_1258_;
goto v_reusejp_1260_;
}
else
{
lean_object* v_reuseFailAlloc_1265_; 
v_reuseFailAlloc_1265_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1265_, 0, v_decl_1231_);
lean_ctor_set(v_reuseFailAlloc_1265_, 1, v_a_1234_);
v___x_1261_ = v_reuseFailAlloc_1265_;
goto v_reusejp_1260_;
}
v_reusejp_1260_:
{
lean_object* v___x_1263_; 
if (v_isShared_1237_ == 0)
{
lean_ctor_set(v___x_1236_, 0, v___x_1261_);
v___x_1263_ = v___x_1236_;
goto v_reusejp_1262_;
}
else
{
lean_object* v_reuseFailAlloc_1264_; 
v_reuseFailAlloc_1264_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1264_, 0, v___x_1261_);
v___x_1263_ = v_reuseFailAlloc_1264_;
goto v_reusejp_1262_;
}
v_reusejp_1262_:
{
return v___x_1263_;
}
}
}
}
else
{
lean_object* v___x_1270_; 
lean_dec(v_a_1234_);
if (v_isShared_1237_ == 0)
{
lean_ctor_set(v___x_1236_, 0, v_code_1225_);
v___x_1270_ = v___x_1236_;
goto v_reusejp_1269_;
}
else
{
lean_object* v_reuseFailAlloc_1271_; 
v_reuseFailAlloc_1271_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1271_, 0, v_code_1225_);
v___x_1270_ = v_reuseFailAlloc_1271_;
goto v_reusejp_1269_;
}
v_reusejp_1269_:
{
return v___x_1270_;
}
}
}
}
}
}
else
{
lean_dec_ref_known(v_code_1225_, 2);
return v___x_1233_;
}
}
case 1:
{
lean_object* v_decl_1339_; lean_object* v_k_1340_; lean_object* v_params_1341_; lean_object* v_type_1342_; lean_object* v_value_1343_; uint8_t v___x_1344_; lean_object* v___x_1345_; 
v_decl_1339_ = lean_ctor_get(v_code_1225_, 0);
v_k_1340_ = lean_ctor_get(v_code_1225_, 1);
v_params_1341_ = lean_ctor_get(v_decl_1339_, 2);
v_type_1342_ = lean_ctor_get(v_decl_1339_, 3);
v_value_1343_ = lean_ctor_get(v_decl_1339_, 4);
v___x_1344_ = 0;
lean_inc_ref(v_value_1343_);
v___x_1345_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_replace(v_key_1223_, v_bound_1224_, v_value_1343_, v_a_1226_, v_a_1227_, v_a_1228_, v_a_1229_);
if (lean_obj_tag(v___x_1345_) == 0)
{
lean_object* v_a_1346_; lean_object* v___x_1347_; 
v_a_1346_ = lean_ctor_get(v___x_1345_, 0);
lean_inc(v_a_1346_);
lean_dec_ref_known(v___x_1345_, 1);
lean_inc_ref(v_params_1341_);
lean_inc_ref(v_type_1342_);
lean_inc_ref(v_decl_1339_);
v___x_1347_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateFunDeclImp___redArg(v___x_1344_, v_decl_1339_, v_type_1342_, v_params_1341_, v_a_1346_, v_a_1227_);
if (lean_obj_tag(v___x_1347_) == 0)
{
lean_object* v_a_1348_; lean_object* v___x_1349_; 
v_a_1348_ = lean_ctor_get(v___x_1347_, 0);
lean_inc(v_a_1348_);
lean_dec_ref_known(v___x_1347_, 1);
lean_inc_ref(v_k_1340_);
v___x_1349_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_replace(v_key_1223_, v_bound_1224_, v_k_1340_, v_a_1226_, v_a_1227_, v_a_1228_, v_a_1229_);
if (lean_obj_tag(v___x_1349_) == 0)
{
lean_object* v_a_1350_; lean_object* v___x_1352_; uint8_t v_isShared_1353_; uint8_t v_isSharedCheck_1387_; 
v_a_1350_ = lean_ctor_get(v___x_1349_, 0);
v_isSharedCheck_1387_ = !lean_is_exclusive(v___x_1349_);
if (v_isSharedCheck_1387_ == 0)
{
v___x_1352_ = v___x_1349_;
v_isShared_1353_ = v_isSharedCheck_1387_;
goto v_resetjp_1351_;
}
else
{
lean_inc(v_a_1350_);
lean_dec(v___x_1349_);
v___x_1352_ = lean_box(0);
v_isShared_1353_ = v_isSharedCheck_1387_;
goto v_resetjp_1351_;
}
v_resetjp_1351_:
{
size_t v___x_1354_; size_t v___x_1355_; uint8_t v___x_1356_; 
v___x_1354_ = lean_ptr_addr(v_k_1340_);
v___x_1355_ = lean_ptr_addr(v_a_1350_);
v___x_1356_ = lean_usize_dec_eq(v___x_1354_, v___x_1355_);
if (v___x_1356_ == 0)
{
lean_object* v___x_1358_; uint8_t v_isShared_1359_; uint8_t v_isSharedCheck_1366_; 
v_isSharedCheck_1366_ = !lean_is_exclusive(v_code_1225_);
if (v_isSharedCheck_1366_ == 0)
{
lean_object* v_unused_1367_; lean_object* v_unused_1368_; 
v_unused_1367_ = lean_ctor_get(v_code_1225_, 1);
lean_dec(v_unused_1367_);
v_unused_1368_ = lean_ctor_get(v_code_1225_, 0);
lean_dec(v_unused_1368_);
v___x_1358_ = v_code_1225_;
v_isShared_1359_ = v_isSharedCheck_1366_;
goto v_resetjp_1357_;
}
else
{
lean_dec(v_code_1225_);
v___x_1358_ = lean_box(0);
v_isShared_1359_ = v_isSharedCheck_1366_;
goto v_resetjp_1357_;
}
v_resetjp_1357_:
{
lean_object* v___x_1361_; 
if (v_isShared_1359_ == 0)
{
lean_ctor_set(v___x_1358_, 1, v_a_1350_);
lean_ctor_set(v___x_1358_, 0, v_a_1348_);
v___x_1361_ = v___x_1358_;
goto v_reusejp_1360_;
}
else
{
lean_object* v_reuseFailAlloc_1365_; 
v_reuseFailAlloc_1365_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1365_, 0, v_a_1348_);
lean_ctor_set(v_reuseFailAlloc_1365_, 1, v_a_1350_);
v___x_1361_ = v_reuseFailAlloc_1365_;
goto v_reusejp_1360_;
}
v_reusejp_1360_:
{
lean_object* v___x_1363_; 
if (v_isShared_1353_ == 0)
{
lean_ctor_set(v___x_1352_, 0, v___x_1361_);
v___x_1363_ = v___x_1352_;
goto v_reusejp_1362_;
}
else
{
lean_object* v_reuseFailAlloc_1364_; 
v_reuseFailAlloc_1364_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1364_, 0, v___x_1361_);
v___x_1363_ = v_reuseFailAlloc_1364_;
goto v_reusejp_1362_;
}
v_reusejp_1362_:
{
return v___x_1363_;
}
}
}
}
else
{
size_t v___x_1369_; size_t v___x_1370_; uint8_t v___x_1371_; 
v___x_1369_ = lean_ptr_addr(v_decl_1339_);
v___x_1370_ = lean_ptr_addr(v_a_1348_);
v___x_1371_ = lean_usize_dec_eq(v___x_1369_, v___x_1370_);
if (v___x_1371_ == 0)
{
lean_object* v___x_1373_; uint8_t v_isShared_1374_; uint8_t v_isSharedCheck_1381_; 
v_isSharedCheck_1381_ = !lean_is_exclusive(v_code_1225_);
if (v_isSharedCheck_1381_ == 0)
{
lean_object* v_unused_1382_; lean_object* v_unused_1383_; 
v_unused_1382_ = lean_ctor_get(v_code_1225_, 1);
lean_dec(v_unused_1382_);
v_unused_1383_ = lean_ctor_get(v_code_1225_, 0);
lean_dec(v_unused_1383_);
v___x_1373_ = v_code_1225_;
v_isShared_1374_ = v_isSharedCheck_1381_;
goto v_resetjp_1372_;
}
else
{
lean_dec(v_code_1225_);
v___x_1373_ = lean_box(0);
v_isShared_1374_ = v_isSharedCheck_1381_;
goto v_resetjp_1372_;
}
v_resetjp_1372_:
{
lean_object* v___x_1376_; 
if (v_isShared_1374_ == 0)
{
lean_ctor_set(v___x_1373_, 1, v_a_1350_);
lean_ctor_set(v___x_1373_, 0, v_a_1348_);
v___x_1376_ = v___x_1373_;
goto v_reusejp_1375_;
}
else
{
lean_object* v_reuseFailAlloc_1380_; 
v_reuseFailAlloc_1380_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1380_, 0, v_a_1348_);
lean_ctor_set(v_reuseFailAlloc_1380_, 1, v_a_1350_);
v___x_1376_ = v_reuseFailAlloc_1380_;
goto v_reusejp_1375_;
}
v_reusejp_1375_:
{
lean_object* v___x_1378_; 
if (v_isShared_1353_ == 0)
{
lean_ctor_set(v___x_1352_, 0, v___x_1376_);
v___x_1378_ = v___x_1352_;
goto v_reusejp_1377_;
}
else
{
lean_object* v_reuseFailAlloc_1379_; 
v_reuseFailAlloc_1379_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1379_, 0, v___x_1376_);
v___x_1378_ = v_reuseFailAlloc_1379_;
goto v_reusejp_1377_;
}
v_reusejp_1377_:
{
return v___x_1378_;
}
}
}
}
else
{
lean_object* v___x_1385_; 
lean_dec(v_a_1350_);
lean_dec(v_a_1348_);
if (v_isShared_1353_ == 0)
{
lean_ctor_set(v___x_1352_, 0, v_code_1225_);
v___x_1385_ = v___x_1352_;
goto v_reusejp_1384_;
}
else
{
lean_object* v_reuseFailAlloc_1386_; 
v_reuseFailAlloc_1386_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1386_, 0, v_code_1225_);
v___x_1385_ = v_reuseFailAlloc_1386_;
goto v_reusejp_1384_;
}
v_reusejp_1384_:
{
return v___x_1385_;
}
}
}
}
}
else
{
lean_dec(v_a_1348_);
lean_dec_ref_known(v_code_1225_, 2);
return v___x_1349_;
}
}
else
{
lean_object* v_a_1388_; lean_object* v___x_1390_; uint8_t v_isShared_1391_; uint8_t v_isSharedCheck_1395_; 
lean_dec_ref_known(v_code_1225_, 2);
v_a_1388_ = lean_ctor_get(v___x_1347_, 0);
v_isSharedCheck_1395_ = !lean_is_exclusive(v___x_1347_);
if (v_isSharedCheck_1395_ == 0)
{
v___x_1390_ = v___x_1347_;
v_isShared_1391_ = v_isSharedCheck_1395_;
goto v_resetjp_1389_;
}
else
{
lean_inc(v_a_1388_);
lean_dec(v___x_1347_);
v___x_1390_ = lean_box(0);
v_isShared_1391_ = v_isSharedCheck_1395_;
goto v_resetjp_1389_;
}
v_resetjp_1389_:
{
lean_object* v___x_1393_; 
if (v_isShared_1391_ == 0)
{
v___x_1393_ = v___x_1390_;
goto v_reusejp_1392_;
}
else
{
lean_object* v_reuseFailAlloc_1394_; 
v_reuseFailAlloc_1394_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1394_, 0, v_a_1388_);
v___x_1393_ = v_reuseFailAlloc_1394_;
goto v_reusejp_1392_;
}
v_reusejp_1392_:
{
return v___x_1393_;
}
}
}
}
else
{
lean_dec_ref_known(v_code_1225_, 2);
return v___x_1345_;
}
}
case 2:
{
lean_object* v_decl_1396_; lean_object* v_k_1397_; lean_object* v_params_1398_; lean_object* v_type_1399_; lean_object* v_value_1400_; uint8_t v___x_1401_; lean_object* v___x_1402_; 
v_decl_1396_ = lean_ctor_get(v_code_1225_, 0);
v_k_1397_ = lean_ctor_get(v_code_1225_, 1);
v_params_1398_ = lean_ctor_get(v_decl_1396_, 2);
v_type_1399_ = lean_ctor_get(v_decl_1396_, 3);
v_value_1400_ = lean_ctor_get(v_decl_1396_, 4);
v___x_1401_ = 0;
lean_inc_ref(v_value_1400_);
v___x_1402_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_replace(v_key_1223_, v_bound_1224_, v_value_1400_, v_a_1226_, v_a_1227_, v_a_1228_, v_a_1229_);
if (lean_obj_tag(v___x_1402_) == 0)
{
lean_object* v_a_1403_; lean_object* v___x_1404_; 
v_a_1403_ = lean_ctor_get(v___x_1402_, 0);
lean_inc(v_a_1403_);
lean_dec_ref_known(v___x_1402_, 1);
lean_inc_ref(v_params_1398_);
lean_inc_ref(v_type_1399_);
lean_inc_ref(v_decl_1396_);
v___x_1404_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateFunDeclImp___redArg(v___x_1401_, v_decl_1396_, v_type_1399_, v_params_1398_, v_a_1403_, v_a_1227_);
if (lean_obj_tag(v___x_1404_) == 0)
{
lean_object* v_a_1405_; lean_object* v___x_1406_; 
v_a_1405_ = lean_ctor_get(v___x_1404_, 0);
lean_inc(v_a_1405_);
lean_dec_ref_known(v___x_1404_, 1);
lean_inc_ref(v_k_1397_);
v___x_1406_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_replace(v_key_1223_, v_bound_1224_, v_k_1397_, v_a_1226_, v_a_1227_, v_a_1228_, v_a_1229_);
if (lean_obj_tag(v___x_1406_) == 0)
{
lean_object* v_a_1407_; lean_object* v___x_1409_; uint8_t v_isShared_1410_; uint8_t v_isSharedCheck_1444_; 
v_a_1407_ = lean_ctor_get(v___x_1406_, 0);
v_isSharedCheck_1444_ = !lean_is_exclusive(v___x_1406_);
if (v_isSharedCheck_1444_ == 0)
{
v___x_1409_ = v___x_1406_;
v_isShared_1410_ = v_isSharedCheck_1444_;
goto v_resetjp_1408_;
}
else
{
lean_inc(v_a_1407_);
lean_dec(v___x_1406_);
v___x_1409_ = lean_box(0);
v_isShared_1410_ = v_isSharedCheck_1444_;
goto v_resetjp_1408_;
}
v_resetjp_1408_:
{
size_t v___x_1411_; size_t v___x_1412_; uint8_t v___x_1413_; 
v___x_1411_ = lean_ptr_addr(v_k_1397_);
v___x_1412_ = lean_ptr_addr(v_a_1407_);
v___x_1413_ = lean_usize_dec_eq(v___x_1411_, v___x_1412_);
if (v___x_1413_ == 0)
{
lean_object* v___x_1415_; uint8_t v_isShared_1416_; uint8_t v_isSharedCheck_1423_; 
v_isSharedCheck_1423_ = !lean_is_exclusive(v_code_1225_);
if (v_isSharedCheck_1423_ == 0)
{
lean_object* v_unused_1424_; lean_object* v_unused_1425_; 
v_unused_1424_ = lean_ctor_get(v_code_1225_, 1);
lean_dec(v_unused_1424_);
v_unused_1425_ = lean_ctor_get(v_code_1225_, 0);
lean_dec(v_unused_1425_);
v___x_1415_ = v_code_1225_;
v_isShared_1416_ = v_isSharedCheck_1423_;
goto v_resetjp_1414_;
}
else
{
lean_dec(v_code_1225_);
v___x_1415_ = lean_box(0);
v_isShared_1416_ = v_isSharedCheck_1423_;
goto v_resetjp_1414_;
}
v_resetjp_1414_:
{
lean_object* v___x_1418_; 
if (v_isShared_1416_ == 0)
{
lean_ctor_set(v___x_1415_, 1, v_a_1407_);
lean_ctor_set(v___x_1415_, 0, v_a_1405_);
v___x_1418_ = v___x_1415_;
goto v_reusejp_1417_;
}
else
{
lean_object* v_reuseFailAlloc_1422_; 
v_reuseFailAlloc_1422_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1422_, 0, v_a_1405_);
lean_ctor_set(v_reuseFailAlloc_1422_, 1, v_a_1407_);
v___x_1418_ = v_reuseFailAlloc_1422_;
goto v_reusejp_1417_;
}
v_reusejp_1417_:
{
lean_object* v___x_1420_; 
if (v_isShared_1410_ == 0)
{
lean_ctor_set(v___x_1409_, 0, v___x_1418_);
v___x_1420_ = v___x_1409_;
goto v_reusejp_1419_;
}
else
{
lean_object* v_reuseFailAlloc_1421_; 
v_reuseFailAlloc_1421_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1421_, 0, v___x_1418_);
v___x_1420_ = v_reuseFailAlloc_1421_;
goto v_reusejp_1419_;
}
v_reusejp_1419_:
{
return v___x_1420_;
}
}
}
}
else
{
size_t v___x_1426_; size_t v___x_1427_; uint8_t v___x_1428_; 
v___x_1426_ = lean_ptr_addr(v_decl_1396_);
v___x_1427_ = lean_ptr_addr(v_a_1405_);
v___x_1428_ = lean_usize_dec_eq(v___x_1426_, v___x_1427_);
if (v___x_1428_ == 0)
{
lean_object* v___x_1430_; uint8_t v_isShared_1431_; uint8_t v_isSharedCheck_1438_; 
v_isSharedCheck_1438_ = !lean_is_exclusive(v_code_1225_);
if (v_isSharedCheck_1438_ == 0)
{
lean_object* v_unused_1439_; lean_object* v_unused_1440_; 
v_unused_1439_ = lean_ctor_get(v_code_1225_, 1);
lean_dec(v_unused_1439_);
v_unused_1440_ = lean_ctor_get(v_code_1225_, 0);
lean_dec(v_unused_1440_);
v___x_1430_ = v_code_1225_;
v_isShared_1431_ = v_isSharedCheck_1438_;
goto v_resetjp_1429_;
}
else
{
lean_dec(v_code_1225_);
v___x_1430_ = lean_box(0);
v_isShared_1431_ = v_isSharedCheck_1438_;
goto v_resetjp_1429_;
}
v_resetjp_1429_:
{
lean_object* v___x_1433_; 
if (v_isShared_1431_ == 0)
{
lean_ctor_set(v___x_1430_, 1, v_a_1407_);
lean_ctor_set(v___x_1430_, 0, v_a_1405_);
v___x_1433_ = v___x_1430_;
goto v_reusejp_1432_;
}
else
{
lean_object* v_reuseFailAlloc_1437_; 
v_reuseFailAlloc_1437_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1437_, 0, v_a_1405_);
lean_ctor_set(v_reuseFailAlloc_1437_, 1, v_a_1407_);
v___x_1433_ = v_reuseFailAlloc_1437_;
goto v_reusejp_1432_;
}
v_reusejp_1432_:
{
lean_object* v___x_1435_; 
if (v_isShared_1410_ == 0)
{
lean_ctor_set(v___x_1409_, 0, v___x_1433_);
v___x_1435_ = v___x_1409_;
goto v_reusejp_1434_;
}
else
{
lean_object* v_reuseFailAlloc_1436_; 
v_reuseFailAlloc_1436_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1436_, 0, v___x_1433_);
v___x_1435_ = v_reuseFailAlloc_1436_;
goto v_reusejp_1434_;
}
v_reusejp_1434_:
{
return v___x_1435_;
}
}
}
}
else
{
lean_object* v___x_1442_; 
lean_dec(v_a_1407_);
lean_dec(v_a_1405_);
if (v_isShared_1410_ == 0)
{
lean_ctor_set(v___x_1409_, 0, v_code_1225_);
v___x_1442_ = v___x_1409_;
goto v_reusejp_1441_;
}
else
{
lean_object* v_reuseFailAlloc_1443_; 
v_reuseFailAlloc_1443_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1443_, 0, v_code_1225_);
v___x_1442_ = v_reuseFailAlloc_1443_;
goto v_reusejp_1441_;
}
v_reusejp_1441_:
{
return v___x_1442_;
}
}
}
}
}
else
{
lean_dec(v_a_1405_);
lean_dec_ref_known(v_code_1225_, 2);
return v___x_1406_;
}
}
else
{
lean_object* v_a_1445_; lean_object* v___x_1447_; uint8_t v_isShared_1448_; uint8_t v_isSharedCheck_1452_; 
lean_dec_ref_known(v_code_1225_, 2);
v_a_1445_ = lean_ctor_get(v___x_1404_, 0);
v_isSharedCheck_1452_ = !lean_is_exclusive(v___x_1404_);
if (v_isSharedCheck_1452_ == 0)
{
v___x_1447_ = v___x_1404_;
v_isShared_1448_ = v_isSharedCheck_1452_;
goto v_resetjp_1446_;
}
else
{
lean_inc(v_a_1445_);
lean_dec(v___x_1404_);
v___x_1447_ = lean_box(0);
v_isShared_1448_ = v_isSharedCheck_1452_;
goto v_resetjp_1446_;
}
v_resetjp_1446_:
{
lean_object* v___x_1450_; 
if (v_isShared_1448_ == 0)
{
v___x_1450_ = v___x_1447_;
goto v_reusejp_1449_;
}
else
{
lean_object* v_reuseFailAlloc_1451_; 
v_reuseFailAlloc_1451_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1451_, 0, v_a_1445_);
v___x_1450_ = v_reuseFailAlloc_1451_;
goto v_reusejp_1449_;
}
v_reusejp_1449_:
{
return v___x_1450_;
}
}
}
}
else
{
lean_dec_ref_known(v_code_1225_, 2);
return v___x_1402_;
}
}
case 4:
{
lean_object* v_cases_1453_; lean_object* v_typeName_1454_; lean_object* v_resultType_1455_; lean_object* v_discr_1456_; lean_object* v_alts_1457_; lean_object* v___x_1459_; uint8_t v_isShared_1460_; uint8_t v_isSharedCheck_1496_; 
v_cases_1453_ = lean_ctor_get(v_code_1225_, 0);
lean_inc_ref(v_cases_1453_);
v_typeName_1454_ = lean_ctor_get(v_cases_1453_, 0);
v_resultType_1455_ = lean_ctor_get(v_cases_1453_, 1);
v_discr_1456_ = lean_ctor_get(v_cases_1453_, 2);
v_alts_1457_ = lean_ctor_get(v_cases_1453_, 3);
v_isSharedCheck_1496_ = !lean_is_exclusive(v_cases_1453_);
if (v_isSharedCheck_1496_ == 0)
{
v___x_1459_ = v_cases_1453_;
v_isShared_1460_ = v_isSharedCheck_1496_;
goto v_resetjp_1458_;
}
else
{
lean_inc(v_alts_1457_);
lean_inc(v_discr_1456_);
lean_inc(v_resultType_1455_);
lean_inc(v_typeName_1454_);
lean_dec(v_cases_1453_);
v___x_1459_ = lean_box(0);
v_isShared_1460_ = v_isSharedCheck_1496_;
goto v_resetjp_1458_;
}
v_resetjp_1458_:
{
lean_object* v___x_1461_; lean_object* v___x_1462_; 
v___x_1461_ = lean_unsigned_to_nat(0u);
lean_inc_ref(v_alts_1457_);
v___x_1462_ = l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_replace_spec__0(v_key_1223_, v_bound_1224_, v___x_1461_, v_alts_1457_, v_a_1226_, v_a_1227_, v_a_1228_, v_a_1229_);
if (lean_obj_tag(v___x_1462_) == 0)
{
lean_object* v_a_1463_; lean_object* v___x_1465_; uint8_t v_isShared_1466_; uint8_t v_isSharedCheck_1487_; 
v_a_1463_ = lean_ctor_get(v___x_1462_, 0);
v_isSharedCheck_1487_ = !lean_is_exclusive(v___x_1462_);
if (v_isSharedCheck_1487_ == 0)
{
v___x_1465_ = v___x_1462_;
v_isShared_1466_ = v_isSharedCheck_1487_;
goto v_resetjp_1464_;
}
else
{
lean_inc(v_a_1463_);
lean_dec(v___x_1462_);
v___x_1465_ = lean_box(0);
v_isShared_1466_ = v_isSharedCheck_1487_;
goto v_resetjp_1464_;
}
v_resetjp_1464_:
{
size_t v___x_1467_; size_t v___x_1468_; uint8_t v___x_1469_; 
v___x_1467_ = lean_ptr_addr(v_alts_1457_);
lean_dec_ref(v_alts_1457_);
v___x_1468_ = lean_ptr_addr(v_a_1463_);
v___x_1469_ = lean_usize_dec_eq(v___x_1467_, v___x_1468_);
if (v___x_1469_ == 0)
{
lean_object* v___x_1471_; uint8_t v_isShared_1472_; uint8_t v_isSharedCheck_1482_; 
v_isSharedCheck_1482_ = !lean_is_exclusive(v_code_1225_);
if (v_isSharedCheck_1482_ == 0)
{
lean_object* v_unused_1483_; 
v_unused_1483_ = lean_ctor_get(v_code_1225_, 0);
lean_dec(v_unused_1483_);
v___x_1471_ = v_code_1225_;
v_isShared_1472_ = v_isSharedCheck_1482_;
goto v_resetjp_1470_;
}
else
{
lean_dec(v_code_1225_);
v___x_1471_ = lean_box(0);
v_isShared_1472_ = v_isSharedCheck_1482_;
goto v_resetjp_1470_;
}
v_resetjp_1470_:
{
lean_object* v___x_1474_; 
if (v_isShared_1460_ == 0)
{
lean_ctor_set(v___x_1459_, 3, v_a_1463_);
v___x_1474_ = v___x_1459_;
goto v_reusejp_1473_;
}
else
{
lean_object* v_reuseFailAlloc_1481_; 
v_reuseFailAlloc_1481_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1481_, 0, v_typeName_1454_);
lean_ctor_set(v_reuseFailAlloc_1481_, 1, v_resultType_1455_);
lean_ctor_set(v_reuseFailAlloc_1481_, 2, v_discr_1456_);
lean_ctor_set(v_reuseFailAlloc_1481_, 3, v_a_1463_);
v___x_1474_ = v_reuseFailAlloc_1481_;
goto v_reusejp_1473_;
}
v_reusejp_1473_:
{
lean_object* v___x_1476_; 
if (v_isShared_1472_ == 0)
{
lean_ctor_set(v___x_1471_, 0, v___x_1474_);
v___x_1476_ = v___x_1471_;
goto v_reusejp_1475_;
}
else
{
lean_object* v_reuseFailAlloc_1480_; 
v_reuseFailAlloc_1480_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1480_, 0, v___x_1474_);
v___x_1476_ = v_reuseFailAlloc_1480_;
goto v_reusejp_1475_;
}
v_reusejp_1475_:
{
lean_object* v___x_1478_; 
if (v_isShared_1466_ == 0)
{
lean_ctor_set(v___x_1465_, 0, v___x_1476_);
v___x_1478_ = v___x_1465_;
goto v_reusejp_1477_;
}
else
{
lean_object* v_reuseFailAlloc_1479_; 
v_reuseFailAlloc_1479_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1479_, 0, v___x_1476_);
v___x_1478_ = v_reuseFailAlloc_1479_;
goto v_reusejp_1477_;
}
v_reusejp_1477_:
{
return v___x_1478_;
}
}
}
}
}
else
{
lean_object* v___x_1485_; 
lean_dec(v_a_1463_);
lean_del_object(v___x_1459_);
lean_dec(v_discr_1456_);
lean_dec_ref(v_resultType_1455_);
lean_dec(v_typeName_1454_);
if (v_isShared_1466_ == 0)
{
lean_ctor_set(v___x_1465_, 0, v_code_1225_);
v___x_1485_ = v___x_1465_;
goto v_reusejp_1484_;
}
else
{
lean_object* v_reuseFailAlloc_1486_; 
v_reuseFailAlloc_1486_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1486_, 0, v_code_1225_);
v___x_1485_ = v_reuseFailAlloc_1486_;
goto v_reusejp_1484_;
}
v_reusejp_1484_:
{
return v___x_1485_;
}
}
}
}
else
{
lean_object* v_a_1488_; lean_object* v___x_1490_; uint8_t v_isShared_1491_; uint8_t v_isSharedCheck_1495_; 
lean_del_object(v___x_1459_);
lean_dec_ref(v_alts_1457_);
lean_dec(v_discr_1456_);
lean_dec_ref(v_resultType_1455_);
lean_dec(v_typeName_1454_);
lean_dec_ref_known(v_code_1225_, 1);
v_a_1488_ = lean_ctor_get(v___x_1462_, 0);
v_isSharedCheck_1495_ = !lean_is_exclusive(v___x_1462_);
if (v_isSharedCheck_1495_ == 0)
{
v___x_1490_ = v___x_1462_;
v_isShared_1491_ = v_isSharedCheck_1495_;
goto v_resetjp_1489_;
}
else
{
lean_inc(v_a_1488_);
lean_dec(v___x_1462_);
v___x_1490_ = lean_box(0);
v_isShared_1491_ = v_isSharedCheck_1495_;
goto v_resetjp_1489_;
}
v_resetjp_1489_:
{
lean_object* v___x_1493_; 
if (v_isShared_1491_ == 0)
{
v___x_1493_ = v___x_1490_;
goto v_reusejp_1492_;
}
else
{
lean_object* v_reuseFailAlloc_1494_; 
v_reuseFailAlloc_1494_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1494_, 0, v_a_1488_);
v___x_1493_ = v_reuseFailAlloc_1494_;
goto v_reusejp_1492_;
}
v_reusejp_1492_:
{
return v___x_1493_;
}
}
}
}
}
default: 
{
lean_object* v___x_1497_; 
v___x_1497_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1497_, 0, v_code_1225_);
return v___x_1497_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_replace_spec__0(lean_object* v_key_1498_, lean_object* v_bound_1499_, lean_object* v_i_1500_, lean_object* v_as_1501_, lean_object* v___y_1502_, lean_object* v___y_1503_, lean_object* v___y_1504_, lean_object* v___y_1505_){
_start:
{
lean_object* v___x_1507_; uint8_t v___x_1508_; 
v___x_1507_ = lean_array_get_size(v_as_1501_);
v___x_1508_ = lean_nat_dec_lt(v_i_1500_, v___x_1507_);
if (v___x_1508_ == 0)
{
lean_object* v___x_1509_; 
lean_dec(v_i_1500_);
v___x_1509_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1509_, 0, v_as_1501_);
return v___x_1509_;
}
else
{
lean_object* v_a_1510_; lean_object* v___y_1512_; 
v_a_1510_ = lean_array_fget_borrowed(v_as_1501_, v_i_1500_);
switch(lean_obj_tag(v_a_1510_))
{
case 0:
{
lean_object* v_code_1534_; 
v_code_1534_ = lean_ctor_get(v_a_1510_, 2);
lean_inc_ref(v_code_1534_);
v___y_1512_ = v_code_1534_;
goto v___jp_1511_;
}
case 1:
{
lean_object* v_code_1535_; 
v_code_1535_ = lean_ctor_get(v_a_1510_, 1);
lean_inc_ref(v_code_1535_);
v___y_1512_ = v_code_1535_;
goto v___jp_1511_;
}
default: 
{
lean_object* v_code_1536_; 
v_code_1536_ = lean_ctor_get(v_a_1510_, 0);
lean_inc_ref(v_code_1536_);
v___y_1512_ = v_code_1536_;
goto v___jp_1511_;
}
}
v___jp_1511_:
{
lean_object* v___x_1513_; 
v___x_1513_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_replace(v_key_1498_, v_bound_1499_, v___y_1512_, v___y_1502_, v___y_1503_, v___y_1504_, v___y_1505_);
if (lean_obj_tag(v___x_1513_) == 0)
{
lean_object* v_a_1514_; lean_object* v___x_1515_; size_t v___x_1516_; size_t v___x_1517_; uint8_t v___x_1518_; 
v_a_1514_ = lean_ctor_get(v___x_1513_, 0);
lean_inc(v_a_1514_);
lean_dec_ref_known(v___x_1513_, 1);
lean_inc(v_a_1510_);
v___x_1515_ = l___private_Lean_Compiler_LCNF_Basic_0__Lean_Compiler_LCNF_updateAltCodeImp___redArg(v_a_1510_, v_a_1514_);
v___x_1516_ = lean_ptr_addr(v_a_1510_);
v___x_1517_ = lean_ptr_addr(v___x_1515_);
v___x_1518_ = lean_usize_dec_eq(v___x_1516_, v___x_1517_);
if (v___x_1518_ == 0)
{
lean_object* v___x_1519_; lean_object* v___x_1520_; lean_object* v___x_1521_; 
v___x_1519_ = lean_unsigned_to_nat(1u);
v___x_1520_ = lean_nat_add(v_i_1500_, v___x_1519_);
v___x_1521_ = lean_array_fset(v_as_1501_, v_i_1500_, v___x_1515_);
lean_dec(v_i_1500_);
v_i_1500_ = v___x_1520_;
v_as_1501_ = v___x_1521_;
goto _start;
}
else
{
lean_object* v___x_1523_; lean_object* v___x_1524_; 
lean_dec_ref(v___x_1515_);
v___x_1523_ = lean_unsigned_to_nat(1u);
v___x_1524_ = lean_nat_add(v_i_1500_, v___x_1523_);
lean_dec(v_i_1500_);
v_i_1500_ = v___x_1524_;
goto _start;
}
}
else
{
lean_object* v_a_1526_; lean_object* v___x_1528_; uint8_t v_isShared_1529_; uint8_t v_isSharedCheck_1533_; 
lean_dec_ref(v_as_1501_);
lean_dec(v_i_1500_);
v_a_1526_ = lean_ctor_get(v___x_1513_, 0);
v_isSharedCheck_1533_ = !lean_is_exclusive(v___x_1513_);
if (v_isSharedCheck_1533_ == 0)
{
v___x_1528_ = v___x_1513_;
v_isShared_1529_ = v_isSharedCheck_1533_;
goto v_resetjp_1527_;
}
else
{
lean_inc(v_a_1526_);
lean_dec(v___x_1513_);
v___x_1528_ = lean_box(0);
v_isShared_1529_ = v_isSharedCheck_1533_;
goto v_resetjp_1527_;
}
v_resetjp_1527_:
{
lean_object* v___x_1531_; 
if (v_isShared_1529_ == 0)
{
v___x_1531_ = v___x_1528_;
goto v_reusejp_1530_;
}
else
{
lean_object* v_reuseFailAlloc_1532_; 
v_reuseFailAlloc_1532_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1532_, 0, v_a_1526_);
v___x_1531_ = v_reuseFailAlloc_1532_;
goto v_reusejp_1530_;
}
v_reusejp_1530_:
{
return v___x_1531_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_replace_spec__0___boxed(lean_object* v_key_1537_, lean_object* v_bound_1538_, lean_object* v_i_1539_, lean_object* v_as_1540_, lean_object* v___y_1541_, lean_object* v___y_1542_, lean_object* v___y_1543_, lean_object* v___y_1544_, lean_object* v___y_1545_){
_start:
{
lean_object* v_res_1546_; 
v_res_1546_ = l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_replace_spec__0(v_key_1537_, v_bound_1538_, v_i_1539_, v_as_1540_, v___y_1541_, v___y_1542_, v___y_1543_, v___y_1544_);
lean_dec(v___y_1544_);
lean_dec_ref(v___y_1543_);
lean_dec(v___y_1542_);
lean_dec_ref(v___y_1541_);
lean_dec(v_bound_1538_);
lean_dec_ref(v_key_1537_);
return v_res_1546_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_replace___boxed(lean_object* v_key_1547_, lean_object* v_bound_1548_, lean_object* v_code_1549_, lean_object* v_a_1550_, lean_object* v_a_1551_, lean_object* v_a_1552_, lean_object* v_a_1553_, lean_object* v_a_1554_){
_start:
{
lean_object* v_res_1555_; 
v_res_1555_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_replace(v_key_1547_, v_bound_1548_, v_code_1549_, v_a_1550_, v_a_1551_, v_a_1552_, v_a_1553_);
lean_dec(v_a_1553_);
lean_dec_ref(v_a_1552_);
lean_dec(v_a_1551_);
lean_dec_ref(v_a_1550_);
lean_dec(v_bound_1548_);
lean_dec_ref(v_key_1547_);
return v_res_1555_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_freezeAccesses_spec__0_spec__0_spec__1_spec__3___redArg(lean_object* v_x_1556_, lean_object* v_x_1557_){
_start:
{
if (lean_obj_tag(v_x_1557_) == 0)
{
return v_x_1556_;
}
else
{
lean_object* v_key_1558_; lean_object* v_value_1559_; lean_object* v_tail_1560_; lean_object* v___x_1562_; uint8_t v_isShared_1563_; uint8_t v_isSharedCheck_1583_; 
v_key_1558_ = lean_ctor_get(v_x_1557_, 0);
v_value_1559_ = lean_ctor_get(v_x_1557_, 1);
v_tail_1560_ = lean_ctor_get(v_x_1557_, 2);
v_isSharedCheck_1583_ = !lean_is_exclusive(v_x_1557_);
if (v_isSharedCheck_1583_ == 0)
{
v___x_1562_ = v_x_1557_;
v_isShared_1563_ = v_isSharedCheck_1583_;
goto v_resetjp_1561_;
}
else
{
lean_inc(v_tail_1560_);
lean_inc(v_value_1559_);
lean_inc(v_key_1558_);
lean_dec(v_x_1557_);
v___x_1562_ = lean_box(0);
v_isShared_1563_ = v_isSharedCheck_1583_;
goto v_resetjp_1561_;
}
v_resetjp_1561_:
{
lean_object* v___x_1564_; uint64_t v___x_1565_; uint64_t v___x_1566_; uint64_t v___x_1567_; uint64_t v_fold_1568_; uint64_t v___x_1569_; uint64_t v___x_1570_; uint64_t v___x_1571_; size_t v___x_1572_; size_t v___x_1573_; size_t v___x_1574_; size_t v___x_1575_; size_t v___x_1576_; lean_object* v___x_1577_; lean_object* v___x_1579_; 
v___x_1564_ = lean_array_get_size(v_x_1556_);
v___x_1565_ = l_Lean_instHashableFVarId_hash(v_key_1558_);
v___x_1566_ = 32ULL;
v___x_1567_ = lean_uint64_shift_right(v___x_1565_, v___x_1566_);
v_fold_1568_ = lean_uint64_xor(v___x_1565_, v___x_1567_);
v___x_1569_ = 16ULL;
v___x_1570_ = lean_uint64_shift_right(v_fold_1568_, v___x_1569_);
v___x_1571_ = lean_uint64_xor(v_fold_1568_, v___x_1570_);
v___x_1572_ = lean_uint64_to_usize(v___x_1571_);
v___x_1573_ = lean_usize_of_nat(v___x_1564_);
v___x_1574_ = ((size_t)1ULL);
v___x_1575_ = lean_usize_sub(v___x_1573_, v___x_1574_);
v___x_1576_ = lean_usize_land(v___x_1572_, v___x_1575_);
v___x_1577_ = lean_array_uget_borrowed(v_x_1556_, v___x_1576_);
lean_inc(v___x_1577_);
if (v_isShared_1563_ == 0)
{
lean_ctor_set(v___x_1562_, 2, v___x_1577_);
v___x_1579_ = v___x_1562_;
goto v_reusejp_1578_;
}
else
{
lean_object* v_reuseFailAlloc_1582_; 
v_reuseFailAlloc_1582_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1582_, 0, v_key_1558_);
lean_ctor_set(v_reuseFailAlloc_1582_, 1, v_value_1559_);
lean_ctor_set(v_reuseFailAlloc_1582_, 2, v___x_1577_);
v___x_1579_ = v_reuseFailAlloc_1582_;
goto v_reusejp_1578_;
}
v_reusejp_1578_:
{
lean_object* v___x_1580_; 
v___x_1580_ = lean_array_uset(v_x_1556_, v___x_1576_, v___x_1579_);
v_x_1556_ = v___x_1580_;
v_x_1557_ = v_tail_1560_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_freezeAccesses_spec__0_spec__0_spec__1___redArg(lean_object* v_i_1584_, lean_object* v_source_1585_, lean_object* v_target_1586_){
_start:
{
lean_object* v___x_1587_; uint8_t v___x_1588_; 
v___x_1587_ = lean_array_get_size(v_source_1585_);
v___x_1588_ = lean_nat_dec_lt(v_i_1584_, v___x_1587_);
if (v___x_1588_ == 0)
{
lean_dec_ref(v_source_1585_);
lean_dec(v_i_1584_);
return v_target_1586_;
}
else
{
lean_object* v_es_1589_; lean_object* v___x_1590_; lean_object* v_source_1591_; lean_object* v_target_1592_; lean_object* v___x_1593_; lean_object* v___x_1594_; 
v_es_1589_ = lean_array_fget(v_source_1585_, v_i_1584_);
v___x_1590_ = lean_box(0);
v_source_1591_ = lean_array_fset(v_source_1585_, v_i_1584_, v___x_1590_);
v_target_1592_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_freezeAccesses_spec__0_spec__0_spec__1_spec__3___redArg(v_target_1586_, v_es_1589_);
v___x_1593_ = lean_unsigned_to_nat(1u);
v___x_1594_ = lean_nat_add(v_i_1584_, v___x_1593_);
lean_dec(v_i_1584_);
v_i_1584_ = v___x_1594_;
v_source_1585_ = v_source_1591_;
v_target_1586_ = v_target_1592_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_freezeAccesses_spec__0_spec__0___redArg(lean_object* v_data_1596_){
_start:
{
lean_object* v___x_1597_; lean_object* v___x_1598_; lean_object* v_nbuckets_1599_; lean_object* v___x_1600_; lean_object* v___x_1601_; lean_object* v___x_1602_; lean_object* v___x_1603_; lean_object* v___x_1604_; 
v___x_1597_ = lean_array_get_size(v_data_1596_);
v___x_1598_ = lean_unsigned_to_nat(2u);
v_nbuckets_1599_ = lean_nat_mul(v___x_1597_, v___x_1598_);
v___x_1600_ = lean_unsigned_to_nat(0u);
v___x_1601_ = lean_box(0);
v___x_1602_ = lean_mk_array(v_nbuckets_1599_, v___x_1601_);
v___x_1603_ = lean_array_propagate_mark(v_data_1596_, v___x_1602_);
v___x_1604_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_freezeAccesses_spec__0_spec__0_spec__1___redArg(v___x_1600_, v_data_1596_, v___x_1603_);
return v___x_1604_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_freezeAccesses_spec__0___redArg(lean_object* v_m_1605_, lean_object* v_a_1606_, lean_object* v_b_1607_){
_start:
{
lean_object* v_size_1608_; lean_object* v_buckets_1609_; lean_object* v___x_1610_; uint64_t v___x_1611_; uint64_t v___x_1612_; uint64_t v___x_1613_; uint64_t v_fold_1614_; uint64_t v___x_1615_; uint64_t v___x_1616_; uint64_t v___x_1617_; size_t v___x_1618_; size_t v___x_1619_; size_t v___x_1620_; size_t v___x_1621_; size_t v___x_1622_; lean_object* v_bkt_1623_; uint8_t v___x_1624_; 
v_size_1608_ = lean_ctor_get(v_m_1605_, 0);
v_buckets_1609_ = lean_ctor_get(v_m_1605_, 1);
v___x_1610_ = lean_array_get_size(v_buckets_1609_);
v___x_1611_ = l_Lean_instHashableFVarId_hash(v_a_1606_);
v___x_1612_ = 32ULL;
v___x_1613_ = lean_uint64_shift_right(v___x_1611_, v___x_1612_);
v_fold_1614_ = lean_uint64_xor(v___x_1611_, v___x_1613_);
v___x_1615_ = 16ULL;
v___x_1616_ = lean_uint64_shift_right(v_fold_1614_, v___x_1615_);
v___x_1617_ = lean_uint64_xor(v_fold_1614_, v___x_1616_);
v___x_1618_ = lean_uint64_to_usize(v___x_1617_);
v___x_1619_ = lean_usize_of_nat(v___x_1610_);
v___x_1620_ = ((size_t)1ULL);
v___x_1621_ = lean_usize_sub(v___x_1619_, v___x_1620_);
v___x_1622_ = lean_usize_land(v___x_1618_, v___x_1621_);
v_bkt_1623_ = lean_array_uget_borrowed(v_buckets_1609_, v___x_1622_);
v___x_1624_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__0_spec__0___redArg(v_a_1606_, v_bkt_1623_);
if (v___x_1624_ == 0)
{
lean_object* v___x_1626_; uint8_t v_isShared_1627_; uint8_t v_isSharedCheck_1645_; 
lean_inc_ref(v_buckets_1609_);
lean_inc(v_size_1608_);
v_isSharedCheck_1645_ = !lean_is_exclusive(v_m_1605_);
if (v_isSharedCheck_1645_ == 0)
{
lean_object* v_unused_1646_; lean_object* v_unused_1647_; 
v_unused_1646_ = lean_ctor_get(v_m_1605_, 1);
lean_dec(v_unused_1646_);
v_unused_1647_ = lean_ctor_get(v_m_1605_, 0);
lean_dec(v_unused_1647_);
v___x_1626_ = v_m_1605_;
v_isShared_1627_ = v_isSharedCheck_1645_;
goto v_resetjp_1625_;
}
else
{
lean_dec(v_m_1605_);
v___x_1626_ = lean_box(0);
v_isShared_1627_ = v_isSharedCheck_1645_;
goto v_resetjp_1625_;
}
v_resetjp_1625_:
{
lean_object* v___x_1628_; lean_object* v_size_x27_1629_; lean_object* v___x_1630_; lean_object* v_buckets_x27_1631_; lean_object* v___x_1632_; lean_object* v___x_1633_; lean_object* v___x_1634_; lean_object* v___x_1635_; lean_object* v___x_1636_; uint8_t v___x_1637_; 
v___x_1628_ = lean_unsigned_to_nat(1u);
v_size_x27_1629_ = lean_nat_add(v_size_1608_, v___x_1628_);
lean_dec(v_size_1608_);
lean_inc(v_bkt_1623_);
v___x_1630_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_1630_, 0, v_a_1606_);
lean_ctor_set(v___x_1630_, 1, v_b_1607_);
lean_ctor_set(v___x_1630_, 2, v_bkt_1623_);
v_buckets_x27_1631_ = lean_array_uset(v_buckets_1609_, v___x_1622_, v___x_1630_);
v___x_1632_ = lean_unsigned_to_nat(4u);
v___x_1633_ = lean_nat_mul(v_size_x27_1629_, v___x_1632_);
v___x_1634_ = lean_unsigned_to_nat(3u);
v___x_1635_ = lean_nat_div(v___x_1633_, v___x_1634_);
lean_dec(v___x_1633_);
v___x_1636_ = lean_array_get_size(v_buckets_x27_1631_);
v___x_1637_ = lean_nat_dec_le(v___x_1635_, v___x_1636_);
lean_dec(v___x_1635_);
if (v___x_1637_ == 0)
{
lean_object* v_val_1638_; lean_object* v___x_1640_; 
v_val_1638_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_freezeAccesses_spec__0_spec__0___redArg(v_buckets_x27_1631_);
if (v_isShared_1627_ == 0)
{
lean_ctor_set(v___x_1626_, 1, v_val_1638_);
lean_ctor_set(v___x_1626_, 0, v_size_x27_1629_);
v___x_1640_ = v___x_1626_;
goto v_reusejp_1639_;
}
else
{
lean_object* v_reuseFailAlloc_1641_; 
v_reuseFailAlloc_1641_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1641_, 0, v_size_x27_1629_);
lean_ctor_set(v_reuseFailAlloc_1641_, 1, v_val_1638_);
v___x_1640_ = v_reuseFailAlloc_1641_;
goto v_reusejp_1639_;
}
v_reusejp_1639_:
{
return v___x_1640_;
}
}
else
{
lean_object* v___x_1643_; 
if (v_isShared_1627_ == 0)
{
lean_ctor_set(v___x_1626_, 1, v_buckets_x27_1631_);
lean_ctor_set(v___x_1626_, 0, v_size_x27_1629_);
v___x_1643_ = v___x_1626_;
goto v_reusejp_1642_;
}
else
{
lean_object* v_reuseFailAlloc_1644_; 
v_reuseFailAlloc_1644_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1644_, 0, v_size_x27_1629_);
lean_ctor_set(v_reuseFailAlloc_1644_, 1, v_buckets_x27_1631_);
v___x_1643_ = v_reuseFailAlloc_1644_;
goto v_reusejp_1642_;
}
v_reusejp_1642_:
{
return v___x_1643_;
}
}
}
}
else
{
lean_dec(v_b_1607_);
lean_dec(v_a_1606_);
return v_m_1605_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_freezeAccesses(lean_object* v_code_1648_, lean_object* v_a_1649_, lean_object* v_a_1650_, lean_object* v_a_1651_, lean_object* v_a_1652_, lean_object* v_a_1653_){
_start:
{
switch(lean_obj_tag(v_code_1648_))
{
case 0:
{
lean_object* v_decl_1655_; lean_object* v_k_1656_; lean_object* v_fvarId_1657_; lean_object* v_value_1658_; lean_object* v___x_1659_; 
v_decl_1655_ = lean_ctor_get(v_code_1648_, 0);
lean_inc_ref(v_decl_1655_);
v_k_1656_ = lean_ctor_get(v_code_1648_, 1);
lean_inc_ref(v_k_1656_);
lean_dec_ref_known(v_code_1648_, 2);
v_fvarId_1657_ = lean_ctor_get(v_decl_1655_, 0);
lean_inc(v_fvarId_1657_);
v_value_1658_ = lean_ctor_get(v_decl_1655_, 3);
lean_inc(v_value_1658_);
lean_dec_ref(v_decl_1655_);
v___x_1659_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f___redArg(v_value_1658_, v_a_1651_);
if (lean_obj_tag(v___x_1659_) == 0)
{
lean_object* v_a_1660_; 
v_a_1660_ = lean_ctor_get(v___x_1659_, 0);
lean_inc(v_a_1660_);
lean_dec_ref_known(v___x_1659_, 1);
if (lean_obj_tag(v_a_1660_) == 0)
{
lean_dec(v_fvarId_1657_);
v_code_1648_ = v_k_1656_;
goto _start;
}
else
{
lean_object* v___x_1662_; lean_object* v_frozen_1663_; lean_object* v_original_x3f_1664_; lean_object* v_cold_x3f_1665_; lean_object* v___x_1667_; uint8_t v_isShared_1668_; uint8_t v_isSharedCheck_1676_; 
lean_dec_ref_known(v_a_1660_, 1);
v___x_1662_ = lean_st_ref_take(v_a_1649_);
v_frozen_1663_ = lean_ctor_get(v___x_1662_, 0);
v_original_x3f_1664_ = lean_ctor_get(v___x_1662_, 1);
v_cold_x3f_1665_ = lean_ctor_get(v___x_1662_, 2);
v_isSharedCheck_1676_ = !lean_is_exclusive(v___x_1662_);
if (v_isSharedCheck_1676_ == 0)
{
v___x_1667_ = v___x_1662_;
v_isShared_1668_ = v_isSharedCheck_1676_;
goto v_resetjp_1666_;
}
else
{
lean_inc(v_cold_x3f_1665_);
lean_inc(v_original_x3f_1664_);
lean_inc(v_frozen_1663_);
lean_dec(v___x_1662_);
v___x_1667_ = lean_box(0);
v_isShared_1668_ = v_isSharedCheck_1676_;
goto v_resetjp_1666_;
}
v_resetjp_1666_:
{
lean_object* v___x_1669_; lean_object* v___x_1670_; lean_object* v___x_1672_; 
v___x_1669_ = lean_box(0);
v___x_1670_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_freezeAccesses_spec__0___redArg(v_frozen_1663_, v_fvarId_1657_, v___x_1669_);
if (v_isShared_1668_ == 0)
{
lean_ctor_set(v___x_1667_, 0, v___x_1670_);
v___x_1672_ = v___x_1667_;
goto v_reusejp_1671_;
}
else
{
lean_object* v_reuseFailAlloc_1675_; 
v_reuseFailAlloc_1675_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1675_, 0, v___x_1670_);
lean_ctor_set(v_reuseFailAlloc_1675_, 1, v_original_x3f_1664_);
lean_ctor_set(v_reuseFailAlloc_1675_, 2, v_cold_x3f_1665_);
v___x_1672_ = v_reuseFailAlloc_1675_;
goto v_reusejp_1671_;
}
v_reusejp_1671_:
{
lean_object* v___x_1673_; 
v___x_1673_ = lean_st_ref_put(v_a_1649_, v___x_1672_);
v_code_1648_ = v_k_1656_;
goto _start;
}
}
}
}
else
{
lean_object* v_a_1677_; lean_object* v___x_1679_; uint8_t v_isShared_1680_; uint8_t v_isSharedCheck_1684_; 
lean_dec(v_fvarId_1657_);
lean_dec_ref(v_k_1656_);
v_a_1677_ = lean_ctor_get(v___x_1659_, 0);
v_isSharedCheck_1684_ = !lean_is_exclusive(v___x_1659_);
if (v_isSharedCheck_1684_ == 0)
{
v___x_1679_ = v___x_1659_;
v_isShared_1680_ = v_isSharedCheck_1684_;
goto v_resetjp_1678_;
}
else
{
lean_inc(v_a_1677_);
lean_dec(v___x_1659_);
v___x_1679_ = lean_box(0);
v_isShared_1680_ = v_isSharedCheck_1684_;
goto v_resetjp_1678_;
}
v_resetjp_1678_:
{
lean_object* v___x_1682_; 
if (v_isShared_1680_ == 0)
{
v___x_1682_ = v___x_1679_;
goto v_reusejp_1681_;
}
else
{
lean_object* v_reuseFailAlloc_1683_; 
v_reuseFailAlloc_1683_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1683_, 0, v_a_1677_);
v___x_1682_ = v_reuseFailAlloc_1683_;
goto v_reusejp_1681_;
}
v_reusejp_1681_:
{
return v___x_1682_;
}
}
}
}
case 3:
{
lean_object* v___x_1685_; lean_object* v___x_1686_; 
lean_dec_ref_known(v_code_1648_, 2);
v___x_1685_ = lean_box(0);
v___x_1686_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1686_, 0, v___x_1685_);
return v___x_1686_;
}
case 4:
{
lean_object* v_cases_1687_; lean_object* v___x_1689_; uint8_t v_isShared_1690_; uint8_t v_isSharedCheck_1702_; 
v_cases_1687_ = lean_ctor_get(v_code_1648_, 0);
v_isSharedCheck_1702_ = !lean_is_exclusive(v_code_1648_);
if (v_isSharedCheck_1702_ == 0)
{
v___x_1689_ = v_code_1648_;
v_isShared_1690_ = v_isSharedCheck_1702_;
goto v_resetjp_1688_;
}
else
{
lean_inc(v_cases_1687_);
lean_dec(v_code_1648_);
v___x_1689_ = lean_box(0);
v_isShared_1690_ = v_isSharedCheck_1702_;
goto v_resetjp_1688_;
}
v_resetjp_1688_:
{
lean_object* v_alts_1691_; lean_object* v___x_1692_; lean_object* v___x_1693_; lean_object* v___x_1694_; uint8_t v___x_1695_; 
v_alts_1691_ = lean_ctor_get(v_cases_1687_, 3);
lean_inc_ref(v_alts_1691_);
lean_dec_ref(v_cases_1687_);
v___x_1692_ = lean_unsigned_to_nat(0u);
v___x_1693_ = lean_array_get_size(v_alts_1691_);
v___x_1694_ = lean_box(0);
v___x_1695_ = lean_nat_dec_lt(v___x_1692_, v___x_1693_);
if (v___x_1695_ == 0)
{
lean_object* v___x_1697_; 
lean_dec_ref(v_alts_1691_);
if (v_isShared_1690_ == 0)
{
lean_ctor_set_tag(v___x_1689_, 0);
lean_ctor_set(v___x_1689_, 0, v___x_1694_);
v___x_1697_ = v___x_1689_;
goto v_reusejp_1696_;
}
else
{
lean_object* v_reuseFailAlloc_1698_; 
v_reuseFailAlloc_1698_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1698_, 0, v___x_1694_);
v___x_1697_ = v_reuseFailAlloc_1698_;
goto v_reusejp_1696_;
}
v_reusejp_1696_:
{
return v___x_1697_;
}
}
else
{
size_t v___x_1699_; size_t v___x_1700_; lean_object* v___x_1701_; 
lean_del_object(v___x_1689_);
v___x_1699_ = ((size_t)0ULL);
v___x_1700_ = lean_usize_of_nat(v___x_1693_);
v___x_1701_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_freezeAccesses_spec__1(v_alts_1691_, v___x_1699_, v___x_1700_, v___x_1694_, v_a_1649_, v_a_1650_, v_a_1651_, v_a_1652_, v_a_1653_);
lean_dec_ref(v_alts_1691_);
return v___x_1701_;
}
}
}
case 5:
{
lean_object* v___x_1704_; uint8_t v_isShared_1705_; uint8_t v_isSharedCheck_1710_; 
v_isSharedCheck_1710_ = !lean_is_exclusive(v_code_1648_);
if (v_isSharedCheck_1710_ == 0)
{
lean_object* v_unused_1711_; 
v_unused_1711_ = lean_ctor_get(v_code_1648_, 0);
lean_dec(v_unused_1711_);
v___x_1704_ = v_code_1648_;
v_isShared_1705_ = v_isSharedCheck_1710_;
goto v_resetjp_1703_;
}
else
{
lean_dec(v_code_1648_);
v___x_1704_ = lean_box(0);
v_isShared_1705_ = v_isSharedCheck_1710_;
goto v_resetjp_1703_;
}
v_resetjp_1703_:
{
lean_object* v___x_1706_; lean_object* v___x_1708_; 
v___x_1706_ = lean_box(0);
if (v_isShared_1705_ == 0)
{
lean_ctor_set_tag(v___x_1704_, 0);
lean_ctor_set(v___x_1704_, 0, v___x_1706_);
v___x_1708_ = v___x_1704_;
goto v_reusejp_1707_;
}
else
{
lean_object* v_reuseFailAlloc_1709_; 
v_reuseFailAlloc_1709_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1709_, 0, v___x_1706_);
v___x_1708_ = v_reuseFailAlloc_1709_;
goto v_reusejp_1707_;
}
v_reusejp_1707_:
{
return v___x_1708_;
}
}
}
case 6:
{
lean_object* v___x_1713_; uint8_t v_isShared_1714_; uint8_t v_isSharedCheck_1719_; 
v_isSharedCheck_1719_ = !lean_is_exclusive(v_code_1648_);
if (v_isSharedCheck_1719_ == 0)
{
lean_object* v_unused_1720_; 
v_unused_1720_ = lean_ctor_get(v_code_1648_, 0);
lean_dec(v_unused_1720_);
v___x_1713_ = v_code_1648_;
v_isShared_1714_ = v_isSharedCheck_1719_;
goto v_resetjp_1712_;
}
else
{
lean_dec(v_code_1648_);
v___x_1713_ = lean_box(0);
v_isShared_1714_ = v_isSharedCheck_1719_;
goto v_resetjp_1712_;
}
v_resetjp_1712_:
{
lean_object* v___x_1715_; lean_object* v___x_1717_; 
v___x_1715_ = lean_box(0);
if (v_isShared_1714_ == 0)
{
lean_ctor_set_tag(v___x_1713_, 0);
lean_ctor_set(v___x_1713_, 0, v___x_1715_);
v___x_1717_ = v___x_1713_;
goto v_reusejp_1716_;
}
else
{
lean_object* v_reuseFailAlloc_1718_; 
v_reuseFailAlloc_1718_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1718_, 0, v___x_1715_);
v___x_1717_ = v_reuseFailAlloc_1718_;
goto v_reusejp_1716_;
}
v_reusejp_1716_:
{
return v___x_1717_;
}
}
}
default: 
{
lean_object* v_decl_1721_; lean_object* v_k_1722_; lean_object* v_value_1723_; lean_object* v___x_1724_; 
v_decl_1721_ = lean_ctor_get(v_code_1648_, 0);
lean_inc_ref(v_decl_1721_);
v_k_1722_ = lean_ctor_get(v_code_1648_, 1);
lean_inc_ref(v_k_1722_);
lean_dec_ref(v_code_1648_);
v_value_1723_ = lean_ctor_get(v_decl_1721_, 4);
lean_inc_ref(v_value_1723_);
lean_dec_ref(v_decl_1721_);
v___x_1724_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_freezeAccesses(v_value_1723_, v_a_1649_, v_a_1650_, v_a_1651_, v_a_1652_, v_a_1653_);
if (lean_obj_tag(v___x_1724_) == 0)
{
lean_dec_ref_known(v___x_1724_, 1);
v_code_1648_ = v_k_1722_;
goto _start;
}
else
{
lean_dec_ref(v_k_1722_);
return v___x_1724_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_freezeAccesses_spec__1(lean_object* v_as_1726_, size_t v_i_1727_, size_t v_stop_1728_, lean_object* v_b_1729_, lean_object* v___y_1730_, lean_object* v___y_1731_, lean_object* v___y_1732_, lean_object* v___y_1733_, lean_object* v___y_1734_){
_start:
{
lean_object* v___y_1737_; uint8_t v___x_1743_; 
v___x_1743_ = lean_usize_dec_eq(v_i_1727_, v_stop_1728_);
if (v___x_1743_ == 0)
{
lean_object* v___x_1744_; 
v___x_1744_ = lean_array_uget_borrowed(v_as_1726_, v_i_1727_);
switch(lean_obj_tag(v___x_1744_))
{
case 0:
{
lean_object* v_code_1745_; 
v_code_1745_ = lean_ctor_get(v___x_1744_, 2);
lean_inc_ref(v_code_1745_);
v___y_1737_ = v_code_1745_;
goto v___jp_1736_;
}
case 1:
{
lean_object* v_code_1746_; 
v_code_1746_ = lean_ctor_get(v___x_1744_, 1);
lean_inc_ref(v_code_1746_);
v___y_1737_ = v_code_1746_;
goto v___jp_1736_;
}
default: 
{
lean_object* v_code_1747_; 
v_code_1747_ = lean_ctor_get(v___x_1744_, 0);
lean_inc_ref(v_code_1747_);
v___y_1737_ = v_code_1747_;
goto v___jp_1736_;
}
}
}
else
{
lean_object* v___x_1748_; 
v___x_1748_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1748_, 0, v_b_1729_);
return v___x_1748_;
}
v___jp_1736_:
{
lean_object* v___x_1738_; 
v___x_1738_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_freezeAccesses(v___y_1737_, v___y_1730_, v___y_1731_, v___y_1732_, v___y_1733_, v___y_1734_);
if (lean_obj_tag(v___x_1738_) == 0)
{
lean_object* v_a_1739_; size_t v___x_1740_; size_t v___x_1741_; 
v_a_1739_ = lean_ctor_get(v___x_1738_, 0);
lean_inc(v_a_1739_);
lean_dec_ref_known(v___x_1738_, 1);
v___x_1740_ = ((size_t)1ULL);
v___x_1741_ = lean_usize_add(v_i_1727_, v___x_1740_);
v_i_1727_ = v___x_1741_;
v_b_1729_ = v_a_1739_;
goto _start;
}
else
{
return v___x_1738_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_freezeAccesses_spec__1___boxed(lean_object* v_as_1749_, lean_object* v_i_1750_, lean_object* v_stop_1751_, lean_object* v_b_1752_, lean_object* v___y_1753_, lean_object* v___y_1754_, lean_object* v___y_1755_, lean_object* v___y_1756_, lean_object* v___y_1757_, lean_object* v___y_1758_){
_start:
{
size_t v_i_boxed_1759_; size_t v_stop_boxed_1760_; lean_object* v_res_1761_; 
v_i_boxed_1759_ = lean_unbox_usize(v_i_1750_);
lean_dec(v_i_1750_);
v_stop_boxed_1760_ = lean_unbox_usize(v_stop_1751_);
lean_dec(v_stop_1751_);
v_res_1761_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_freezeAccesses_spec__1(v_as_1749_, v_i_boxed_1759_, v_stop_boxed_1760_, v_b_1752_, v___y_1753_, v___y_1754_, v___y_1755_, v___y_1756_, v___y_1757_);
lean_dec(v___y_1757_);
lean_dec_ref(v___y_1756_);
lean_dec(v___y_1755_);
lean_dec_ref(v___y_1754_);
lean_dec(v___y_1753_);
lean_dec_ref(v_as_1749_);
return v_res_1761_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_freezeAccesses___boxed(lean_object* v_code_1762_, lean_object* v_a_1763_, lean_object* v_a_1764_, lean_object* v_a_1765_, lean_object* v_a_1766_, lean_object* v_a_1767_, lean_object* v_a_1768_){
_start:
{
lean_object* v_res_1769_; 
v_res_1769_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_freezeAccesses(v_code_1762_, v_a_1763_, v_a_1764_, v_a_1765_, v_a_1766_, v_a_1767_);
lean_dec(v_a_1767_);
lean_dec_ref(v_a_1766_);
lean_dec(v_a_1765_);
lean_dec_ref(v_a_1764_);
lean_dec(v_a_1763_);
return v_res_1769_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_freezeAccesses_spec__0(lean_object* v_00_u03b2_1770_, lean_object* v_m_1771_, lean_object* v_a_1772_, lean_object* v_b_1773_){
_start:
{
lean_object* v___x_1774_; 
v___x_1774_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_freezeAccesses_spec__0___redArg(v_m_1771_, v_a_1772_, v_b_1773_);
return v___x_1774_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_freezeAccesses_spec__0_spec__0(lean_object* v_00_u03b2_1775_, lean_object* v_data_1776_){
_start:
{
lean_object* v___x_1777_; 
v___x_1777_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_freezeAccesses_spec__0_spec__0___redArg(v_data_1776_);
return v___x_1777_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_freezeAccesses_spec__0_spec__0_spec__1(lean_object* v_00_u03b2_1778_, lean_object* v_i_1779_, lean_object* v_source_1780_, lean_object* v_target_1781_){
_start:
{
lean_object* v___x_1782_; 
v___x_1782_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_freezeAccesses_spec__0_spec__0_spec__1___redArg(v_i_1779_, v_source_1780_, v_target_1781_);
return v___x_1782_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_freezeAccesses_spec__0_spec__0_spec__1_spec__3(lean_object* v_00_u03b2_1783_, lean_object* v_x_1784_, lean_object* v_x_1785_){
_start:
{
lean_object* v___x_1786_; 
v___x_1786_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_freezeAccesses_spec__0_spec__0_spec__1_spec__3___redArg(v_x_1784_, v_x_1785_);
return v___x_1786_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_version_spec__0(lean_object* v_a_1787_, lean_object* v_a_1788_){
_start:
{
if (lean_obj_tag(v_a_1787_) == 0)
{
lean_object* v___x_1789_; 
v___x_1789_ = l_List_reverse___redArg(v_a_1788_);
return v___x_1789_;
}
else
{
lean_object* v_head_1790_; lean_object* v_tail_1791_; lean_object* v___x_1793_; uint8_t v_isShared_1794_; uint8_t v_isSharedCheck_1800_; 
v_head_1790_ = lean_ctor_get(v_a_1787_, 0);
v_tail_1791_ = lean_ctor_get(v_a_1787_, 1);
v_isSharedCheck_1800_ = !lean_is_exclusive(v_a_1787_);
if (v_isSharedCheck_1800_ == 0)
{
v___x_1793_ = v_a_1787_;
v_isShared_1794_ = v_isSharedCheck_1800_;
goto v_resetjp_1792_;
}
else
{
lean_inc(v_tail_1791_);
lean_inc(v_head_1790_);
lean_dec(v_a_1787_);
v___x_1793_ = lean_box(0);
v_isShared_1794_ = v_isSharedCheck_1800_;
goto v_resetjp_1792_;
}
v_resetjp_1792_:
{
lean_object* v___x_1795_; lean_object* v___x_1797_; 
v___x_1795_ = l_Lean_mkLevelParam(v_head_1790_);
if (v_isShared_1794_ == 0)
{
lean_ctor_set(v___x_1793_, 1, v_a_1788_);
lean_ctor_set(v___x_1793_, 0, v___x_1795_);
v___x_1797_ = v___x_1793_;
goto v_reusejp_1796_;
}
else
{
lean_object* v_reuseFailAlloc_1799_; 
v_reuseFailAlloc_1799_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1799_, 0, v___x_1795_);
lean_ctor_set(v_reuseFailAlloc_1799_, 1, v_a_1788_);
v___x_1797_ = v_reuseFailAlloc_1799_;
goto v_reusejp_1796_;
}
v_reusejp_1796_:
{
v_a_1787_ = v_tail_1791_;
v_a_1788_ = v___x_1797_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_version_spec__1(size_t v_sz_1801_, size_t v_i_1802_, lean_object* v_bs_1803_){
_start:
{
uint8_t v___x_1804_; 
v___x_1804_ = lean_usize_dec_lt(v_i_1802_, v_sz_1801_);
if (v___x_1804_ == 0)
{
return v_bs_1803_;
}
else
{
lean_object* v_v_1805_; lean_object* v_fvarId_1806_; lean_object* v___x_1807_; lean_object* v_bs_x27_1808_; lean_object* v___x_1809_; size_t v___x_1810_; size_t v___x_1811_; lean_object* v___x_1812_; 
v_v_1805_ = lean_array_uget_borrowed(v_bs_1803_, v_i_1802_);
v_fvarId_1806_ = lean_ctor_get(v_v_1805_, 0);
lean_inc(v_fvarId_1806_);
v___x_1807_ = lean_unsigned_to_nat(0u);
v_bs_x27_1808_ = lean_array_uset(v_bs_1803_, v_i_1802_, v___x_1807_);
v___x_1809_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1809_, 0, v_fvarId_1806_);
v___x_1810_ = ((size_t)1ULL);
v___x_1811_ = lean_usize_add(v_i_1802_, v___x_1810_);
v___x_1812_ = lean_array_uset(v_bs_x27_1808_, v_i_1802_, v___x_1809_);
v_i_1802_ = v___x_1811_;
v_bs_1803_ = v___x_1812_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_version_spec__1___boxed(lean_object* v_sz_1814_, lean_object* v_i_1815_, lean_object* v_bs_1816_){
_start:
{
size_t v_sz_boxed_1817_; size_t v_i_boxed_1818_; lean_object* v_res_1819_; 
v_sz_boxed_1817_ = lean_unbox_usize(v_sz_1814_);
lean_dec(v_sz_1814_);
v_i_boxed_1818_ = lean_unbox_usize(v_i_1815_);
lean_dec(v_i_1815_);
v_res_1819_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_version_spec__1(v_sz_boxed_1817_, v_i_boxed_1818_, v_bs_1816_);
return v_res_1819_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__9(void){
_start:
{
lean_object* v___x_1840_; lean_object* v___x_1841_; lean_object* v___x_1842_; lean_object* v___x_1843_; 
v___x_1840_ = lean_box(0);
v___x_1841_ = lean_unsigned_to_nat(2u);
v___x_1842_ = lean_mk_empty_array_with_capacity(v___x_1841_);
v___x_1843_ = lean_array_push(v___x_1842_, v___x_1840_);
return v___x_1843_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__12(void){
_start:
{
lean_object* v___x_1849_; lean_object* v___x_1850_; lean_object* v___x_1851_; 
v___x_1849_ = lean_box(0);
v___x_1850_ = lean_unsigned_to_nat(16u);
v___x_1851_ = lean_mk_array(v___x_1850_, v___x_1849_);
return v___x_1851_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__13(void){
_start:
{
lean_object* v___x_1852_; lean_object* v___x_1853_; lean_object* v___x_1854_; 
v___x_1852_ = lean_obj_once(&l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__12, &l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__12_once, _init_l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__12);
v___x_1853_ = lean_unsigned_to_nat(0u);
v___x_1854_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1854_, 0, v___x_1853_);
lean_ctor_set(v___x_1854_, 1, v___x_1852_);
return v___x_1854_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version(lean_object* v_key_1861_, lean_object* v_bound_1862_, uint8_t v_atTop_1863_, lean_object* v_region_1864_, lean_object* v_a_1865_, lean_object* v_a_1866_, lean_object* v_a_1867_, lean_object* v_a_1868_, lean_object* v_a_1869_){
_start:
{
uint8_t v___x_1871_; lean_object* v___x_1872_; 
v___x_1871_ = 0;
lean_inc_ref(v_region_1864_);
v___x_1872_ = l_Lean_Compiler_LCNF_Code_inferType(v___x_1871_, v_region_1864_, v_a_1866_, v_a_1867_, v_a_1868_, v_a_1869_);
if (lean_obj_tag(v___x_1872_) == 0)
{
lean_object* v_a_1873_; lean_object* v___y_1875_; lean_object* v___y_1876_; lean_object* v___y_1877_; lean_object* v___y_1878_; lean_object* v___y_1879_; lean_object* v___y_1880_; lean_object* v___y_1881_; lean_object* v___y_1882_; lean_object* v___y_1883_; lean_object* v___y_1884_; lean_object* v___y_1954_; lean_object* v___y_1955_; lean_object* v_decls_1956_; lean_object* v_idx_1957_; lean_object* v___y_1958_; lean_object* v___y_1959_; lean_object* v___y_1960_; lean_object* v___y_1961_; lean_object* v___y_1962_; lean_object* v_slow_1980_; lean_object* v___y_1981_; lean_object* v___y_1982_; lean_object* v___y_1983_; lean_object* v___y_1984_; lean_object* v___y_1985_; lean_object* v___y_2050_; lean_object* v___y_2051_; lean_object* v___y_2052_; lean_object* v___y_2053_; lean_object* v___y_2054_; lean_object* v___x_2068_; lean_object* v_original_x3f_2069_; lean_object* v___x_2071_; uint8_t v_isShared_2072_; uint8_t v_isSharedCheck_2168_; 
v_a_1873_ = lean_ctor_get(v___x_1872_, 0);
lean_inc(v_a_1873_);
lean_dec_ref_known(v___x_1872_, 1);
v___x_2068_ = lean_st_ref_get(v_a_1865_);
v_original_x3f_2069_ = lean_ctor_get(v___x_2068_, 1);
v_isSharedCheck_2168_ = !lean_is_exclusive(v___x_2068_);
if (v_isSharedCheck_2168_ == 0)
{
lean_object* v_unused_2169_; lean_object* v_unused_2170_; 
v_unused_2169_ = lean_ctor_get(v___x_2068_, 2);
lean_dec(v_unused_2169_);
v_unused_2170_ = lean_ctor_get(v___x_2068_, 0);
lean_dec(v_unused_2170_);
v___x_2071_ = v___x_2068_;
v_isShared_2072_ = v_isSharedCheck_2168_;
goto v_resetjp_2070_;
}
else
{
lean_inc(v_original_x3f_2069_);
lean_dec(v___x_2068_);
v___x_2071_ = lean_box(0);
v_isShared_2072_ = v_isSharedCheck_2168_;
goto v_resetjp_2070_;
}
v___jp_1874_:
{
lean_object* v___x_1885_; lean_object* v___x_1886_; 
v___x_1885_ = ((lean_object*)(l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__1));
v___x_1886_ = l_Lean_Compiler_LCNF_mkAuxLetDecl(v___x_1871_, v___y_1884_, v___x_1885_, v___y_1883_, v___y_1880_, v___y_1876_, v___y_1881_);
if (lean_obj_tag(v___x_1886_) == 0)
{
lean_object* v_a_1887_; lean_object* v_fvarId_1888_; lean_object* v___x_1889_; lean_object* v___x_1890_; lean_object* v___x_1891_; lean_object* v___x_1892_; lean_object* v___x_1893_; lean_object* v___x_1894_; lean_object* v___x_1895_; lean_object* v___x_1896_; lean_object* v___x_1897_; lean_object* v___x_1898_; 
v_a_1887_ = lean_ctor_get(v___x_1886_, 0);
lean_inc(v_a_1887_);
lean_dec_ref_known(v___x_1886_, 1);
v_fvarId_1888_ = lean_ctor_get(v_a_1887_, 0);
v___x_1889_ = ((lean_object*)(l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__2));
v___x_1890_ = lean_box(0);
v___x_1891_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1891_, 0, v___y_1875_);
lean_inc(v_fvarId_1888_);
v___x_1892_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1892_, 0, v_fvarId_1888_);
v___x_1893_ = lean_unsigned_to_nat(2u);
v___x_1894_ = lean_mk_empty_array_with_capacity(v___x_1893_);
lean_inc_ref(v___x_1894_);
v___x_1895_ = lean_array_push(v___x_1894_, v___x_1891_);
v___x_1896_ = lean_array_push(v___x_1895_, v___x_1892_);
v___x_1897_ = lean_alloc_ctor(3, 3, 0);
lean_ctor_set(v___x_1897_, 0, v___x_1889_);
lean_ctor_set(v___x_1897_, 1, v___x_1890_);
lean_ctor_set(v___x_1897_, 2, v___x_1896_);
v___x_1898_ = l_Lean_Compiler_LCNF_mkAuxLetDecl(v___x_1871_, v___x_1897_, v___x_1885_, v___y_1883_, v___y_1880_, v___y_1876_, v___y_1881_);
if (lean_obj_tag(v___x_1898_) == 0)
{
lean_object* v_a_1899_; lean_object* v___x_1901_; uint8_t v_isShared_1902_; uint8_t v_isSharedCheck_1936_; 
v_a_1899_ = lean_ctor_get(v___x_1898_, 0);
v_isSharedCheck_1936_ = !lean_is_exclusive(v___x_1898_);
if (v_isSharedCheck_1936_ == 0)
{
v___x_1901_ = v___x_1898_;
v_isShared_1902_ = v_isSharedCheck_1936_;
goto v_resetjp_1900_;
}
else
{
lean_inc(v_a_1899_);
lean_dec(v___x_1898_);
v___x_1901_ = lean_box(0);
v_isShared_1902_ = v_isSharedCheck_1936_;
goto v_resetjp_1900_;
}
v_resetjp_1900_:
{
lean_object* v___x_1903_; lean_object* v_frozen_1904_; lean_object* v_original_x3f_1905_; lean_object* v_cold_x3f_1906_; lean_object* v___x_1908_; uint8_t v_isShared_1909_; uint8_t v_isSharedCheck_1935_; 
v___x_1903_ = lean_st_ref_take(v___y_1879_);
v_frozen_1904_ = lean_ctor_get(v___x_1903_, 0);
v_original_x3f_1905_ = lean_ctor_get(v___x_1903_, 1);
v_cold_x3f_1906_ = lean_ctor_get(v___x_1903_, 2);
v_isSharedCheck_1935_ = !lean_is_exclusive(v___x_1903_);
if (v_isSharedCheck_1935_ == 0)
{
v___x_1908_ = v___x_1903_;
v_isShared_1909_ = v_isSharedCheck_1935_;
goto v_resetjp_1907_;
}
else
{
lean_inc(v_cold_x3f_1906_);
lean_inc(v_original_x3f_1905_);
lean_inc(v_frozen_1904_);
lean_dec(v___x_1903_);
v___x_1908_ = lean_box(0);
v_isShared_1909_ = v_isSharedCheck_1935_;
goto v_resetjp_1907_;
}
v_resetjp_1907_:
{
lean_object* v_fvarId_1910_; lean_object* v___x_1911_; lean_object* v___x_1912_; lean_object* v___x_1914_; 
v_fvarId_1910_ = lean_ctor_get(v_a_1899_, 0);
lean_inc_n(v_fvarId_1910_, 2);
v___x_1911_ = lean_box(0);
v___x_1912_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_freezeAccesses_spec__0___redArg(v_frozen_1904_, v_fvarId_1910_, v___x_1911_);
if (v_isShared_1909_ == 0)
{
lean_ctor_set(v___x_1908_, 0, v___x_1912_);
v___x_1914_ = v___x_1908_;
goto v_reusejp_1913_;
}
else
{
lean_object* v_reuseFailAlloc_1934_; 
v_reuseFailAlloc_1934_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1934_, 0, v___x_1912_);
lean_ctor_set(v_reuseFailAlloc_1934_, 1, v_original_x3f_1905_);
lean_ctor_set(v_reuseFailAlloc_1934_, 2, v_cold_x3f_1906_);
v___x_1914_ = v_reuseFailAlloc_1934_;
goto v_reusejp_1913_;
}
v_reusejp_1913_:
{
lean_object* v___x_1915_; lean_object* v___x_1916_; lean_object* v___x_1917_; lean_object* v___x_1918_; lean_object* v___x_1919_; lean_object* v___x_1920_; lean_object* v___x_1921_; lean_object* v___x_1922_; lean_object* v___x_1923_; lean_object* v___x_1924_; lean_object* v___x_1925_; lean_object* v___x_1926_; lean_object* v___x_1927_; lean_object* v___x_1928_; lean_object* v___x_1929_; lean_object* v___x_1930_; lean_object* v___x_1932_; 
v___x_1915_ = lean_st_ref_put(v___y_1879_, v___x_1914_);
v___x_1916_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1916_, 0, v_a_1887_);
v___x_1917_ = lean_array_push(v___y_1882_, v___x_1916_);
v___x_1918_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1918_, 0, v_a_1899_);
v___x_1919_ = lean_array_push(v___x_1917_, v___x_1918_);
v___x_1920_ = ((lean_object*)(l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__3));
v___x_1921_ = ((lean_object*)(l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__5));
v___x_1922_ = ((lean_object*)(l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__6));
v___x_1923_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1923_, 0, v___x_1921_);
lean_ctor_set(v___x_1923_, 1, v___x_1922_);
lean_ctor_set(v___x_1923_, 2, v___y_1878_);
v___x_1924_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f_go___redArg___closed__2));
v___x_1925_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1925_, 0, v___x_1924_);
lean_ctor_set(v___x_1925_, 1, v___x_1922_);
lean_ctor_set(v___x_1925_, 2, v___y_1877_);
v___x_1926_ = lean_array_push(v___x_1894_, v___x_1923_);
v___x_1927_ = lean_array_push(v___x_1926_, v___x_1925_);
v___x_1928_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_1928_, 0, v___x_1920_);
lean_ctor_set(v___x_1928_, 1, v_a_1873_);
lean_ctor_set(v___x_1928_, 2, v_fvarId_1910_);
lean_ctor_set(v___x_1928_, 3, v___x_1927_);
v___x_1929_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_1929_, 0, v___x_1928_);
v___x_1930_ = l_Lean_Compiler_LCNF_attachCodeDecls___redArg(v___x_1919_, v___x_1929_);
lean_dec_ref(v___x_1919_);
if (v_isShared_1902_ == 0)
{
lean_ctor_set(v___x_1901_, 0, v___x_1930_);
v___x_1932_ = v___x_1901_;
goto v_reusejp_1931_;
}
else
{
lean_object* v_reuseFailAlloc_1933_; 
v_reuseFailAlloc_1933_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1933_, 0, v___x_1930_);
v___x_1932_ = v_reuseFailAlloc_1933_;
goto v_reusejp_1931_;
}
v_reusejp_1931_:
{
return v___x_1932_;
}
}
}
}
}
else
{
lean_object* v_a_1937_; lean_object* v___x_1939_; uint8_t v_isShared_1940_; uint8_t v_isSharedCheck_1944_; 
lean_dec_ref(v___x_1894_);
lean_dec(v_a_1887_);
lean_dec_ref(v___y_1882_);
lean_dec_ref(v___y_1878_);
lean_dec_ref(v___y_1877_);
lean_dec(v_a_1873_);
v_a_1937_ = lean_ctor_get(v___x_1898_, 0);
v_isSharedCheck_1944_ = !lean_is_exclusive(v___x_1898_);
if (v_isSharedCheck_1944_ == 0)
{
v___x_1939_ = v___x_1898_;
v_isShared_1940_ = v_isSharedCheck_1944_;
goto v_resetjp_1938_;
}
else
{
lean_inc(v_a_1937_);
lean_dec(v___x_1898_);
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
else
{
lean_object* v_a_1945_; lean_object* v___x_1947_; uint8_t v_isShared_1948_; uint8_t v_isSharedCheck_1952_; 
lean_dec_ref(v___y_1882_);
lean_dec_ref(v___y_1878_);
lean_dec_ref(v___y_1877_);
lean_dec(v___y_1875_);
lean_dec(v_a_1873_);
v_a_1945_ = lean_ctor_get(v___x_1886_, 0);
v_isSharedCheck_1952_ = !lean_is_exclusive(v___x_1886_);
if (v_isSharedCheck_1952_ == 0)
{
v___x_1947_ = v___x_1886_;
v_isShared_1948_ = v_isSharedCheck_1952_;
goto v_resetjp_1946_;
}
else
{
lean_inc(v_a_1945_);
lean_dec(v___x_1886_);
v___x_1947_ = lean_box(0);
v_isShared_1948_ = v_isSharedCheck_1952_;
goto v_resetjp_1946_;
}
v_resetjp_1946_:
{
lean_object* v___x_1950_; 
if (v_isShared_1948_ == 0)
{
v___x_1950_ = v___x_1947_;
goto v_reusejp_1949_;
}
else
{
lean_object* v_reuseFailAlloc_1951_; 
v_reuseFailAlloc_1951_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1951_, 0, v_a_1945_);
v___x_1950_ = v_reuseFailAlloc_1951_;
goto v_reusejp_1949_;
}
v_reusejp_1949_:
{
return v___x_1950_;
}
}
}
}
v___jp_1953_:
{
uint8_t v_kind_1963_; 
v_kind_1963_ = lean_ctor_get_uint8(v_key_1861_, sizeof(void*)*2);
if (v_kind_1963_ == 0)
{
lean_object* v_arr_1964_; lean_object* v___x_1965_; lean_object* v___x_1966_; lean_object* v___x_1967_; lean_object* v___x_1968_; lean_object* v___x_1969_; lean_object* v___x_1970_; lean_object* v___x_1971_; 
v_arr_1964_ = lean_ctor_get(v_key_1861_, 0);
lean_inc(v_arr_1964_);
lean_dec_ref(v_key_1861_);
v___x_1965_ = ((lean_object*)(l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__7));
v___x_1966_ = lean_box(0);
v___x_1967_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1967_, 0, v_arr_1964_);
v___x_1968_ = lean_unsigned_to_nat(1u);
v___x_1969_ = lean_mk_empty_array_with_capacity(v___x_1968_);
v___x_1970_ = lean_array_push(v___x_1969_, v___x_1967_);
v___x_1971_ = lean_alloc_ctor(3, 3, 0);
lean_ctor_set(v___x_1971_, 0, v___x_1965_);
lean_ctor_set(v___x_1971_, 1, v___x_1966_);
lean_ctor_set(v___x_1971_, 2, v___x_1970_);
v___y_1875_ = v_idx_1957_;
v___y_1876_ = v___y_1961_;
v___y_1877_ = v___y_1955_;
v___y_1878_ = v___y_1954_;
v___y_1879_ = v___y_1958_;
v___y_1880_ = v___y_1960_;
v___y_1881_ = v___y_1962_;
v___y_1882_ = v_decls_1956_;
v___y_1883_ = v___y_1959_;
v___y_1884_ = v___x_1971_;
goto v___jp_1874_;
}
else
{
lean_object* v_arr_1972_; lean_object* v___x_1973_; lean_object* v___x_1974_; lean_object* v___x_1975_; lean_object* v___x_1976_; lean_object* v___x_1977_; lean_object* v___x_1978_; 
v_arr_1972_ = lean_ctor_get(v_key_1861_, 0);
lean_inc(v_arr_1972_);
lean_dec_ref(v_key_1861_);
v___x_1973_ = ((lean_object*)(l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__8));
v___x_1974_ = lean_box(0);
v___x_1975_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1975_, 0, v_arr_1972_);
v___x_1976_ = lean_obj_once(&l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__9, &l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__9_once, _init_l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__9);
v___x_1977_ = lean_array_push(v___x_1976_, v___x_1975_);
v___x_1978_ = lean_alloc_ctor(3, 3, 0);
lean_ctor_set(v___x_1978_, 0, v___x_1973_);
lean_ctor_set(v___x_1978_, 1, v___x_1974_);
lean_ctor_set(v___x_1978_, 2, v___x_1977_);
v___y_1875_ = v_idx_1957_;
v___y_1876_ = v___y_1961_;
v___y_1877_ = v___y_1955_;
v___y_1878_ = v___y_1954_;
v___y_1879_ = v___y_1958_;
v___y_1880_ = v___y_1960_;
v___y_1881_ = v___y_1962_;
v___y_1882_ = v_decls_1956_;
v___y_1883_ = v___y_1959_;
v___y_1884_ = v___x_1978_;
goto v___jp_1874_;
}
}
v___jp_1979_:
{
lean_object* v___x_1986_; lean_object* v_frozen_1987_; lean_object* v_cold_x3f_1988_; lean_object* v___x_1990_; uint8_t v_isShared_1991_; uint8_t v_isSharedCheck_2047_; 
v___x_1986_ = lean_st_ref_take(v___y_1981_);
v_frozen_1987_ = lean_ctor_get(v___x_1986_, 0);
v_cold_x3f_1988_ = lean_ctor_get(v___x_1986_, 2);
v_isSharedCheck_2047_ = !lean_is_exclusive(v___x_1986_);
if (v_isSharedCheck_2047_ == 0)
{
lean_object* v_unused_2048_; 
v_unused_2048_ = lean_ctor_get(v___x_1986_, 1);
lean_dec(v_unused_2048_);
v___x_1990_ = v___x_1986_;
v_isShared_1991_ = v_isSharedCheck_2047_;
goto v_resetjp_1989_;
}
else
{
lean_inc(v_cold_x3f_1988_);
lean_inc(v_frozen_1987_);
lean_dec(v___x_1986_);
v___x_1990_ = lean_box(0);
v_isShared_1991_ = v_isSharedCheck_2047_;
goto v_resetjp_1989_;
}
v_resetjp_1989_:
{
lean_object* v___x_1992_; lean_object* v___x_1994_; 
v___x_1992_ = lean_box(0);
if (v_isShared_1991_ == 0)
{
lean_ctor_set(v___x_1990_, 1, v___x_1992_);
v___x_1994_ = v___x_1990_;
goto v_reusejp_1993_;
}
else
{
lean_object* v_reuseFailAlloc_2046_; 
v_reuseFailAlloc_2046_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2046_, 0, v_frozen_1987_);
lean_ctor_set(v_reuseFailAlloc_2046_, 1, v___x_1992_);
lean_ctor_set(v_reuseFailAlloc_2046_, 2, v_cold_x3f_1988_);
v___x_1994_ = v_reuseFailAlloc_2046_;
goto v_reusejp_1993_;
}
v_reusejp_1993_:
{
lean_object* v___x_1995_; lean_object* v___x_1996_; 
v___x_1995_ = lean_st_ref_put(v___y_1981_, v___x_1994_);
v___x_1996_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_replace(v_key_1861_, v_bound_1862_, v_region_1864_, v___y_1982_, v___y_1983_, v___y_1984_, v___y_1985_);
if (lean_obj_tag(v___x_1996_) == 0)
{
lean_object* v_a_1997_; lean_object* v___x_1999_; uint8_t v_isShared_2000_; uint8_t v_isSharedCheck_2045_; 
v_a_1997_ = lean_ctor_get(v___x_1996_, 0);
v_isSharedCheck_2045_ = !lean_is_exclusive(v___x_1996_);
if (v_isSharedCheck_2045_ == 0)
{
v___x_1999_ = v___x_1996_;
v_isShared_2000_ = v_isSharedCheck_2045_;
goto v_resetjp_1998_;
}
else
{
lean_inc(v_a_1997_);
lean_dec(v___x_1996_);
v___x_1999_ = lean_box(0);
v_isShared_2000_ = v_isSharedCheck_2045_;
goto v_resetjp_1998_;
}
v_resetjp_1998_:
{
lean_object* v_base_2001_; lean_object* v___x_2002_; lean_object* v___x_2003_; uint8_t v___x_2004_; 
v_base_2001_ = lean_ctor_get(v_key_1861_, 1);
v___x_2002_ = lean_unsigned_to_nat(0u);
v___x_2003_ = ((lean_object*)(l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__10));
v___x_2004_ = lean_nat_dec_lt(v___x_2002_, v_bound_1862_);
if (v___x_2004_ == 0)
{
lean_del_object(v___x_1999_);
lean_dec(v_bound_1862_);
lean_inc(v_base_2001_);
v___y_1954_ = v_slow_1980_;
v___y_1955_ = v_a_1997_;
v_decls_1956_ = v___x_2003_;
v_idx_1957_ = v_base_2001_;
v___y_1958_ = v___y_1981_;
v___y_1959_ = v___y_1982_;
v___y_1960_ = v___y_1983_;
v___y_1961_ = v___y_1984_;
v___y_1962_ = v___y_1985_;
goto v___jp_1953_;
}
else
{
lean_object* v___x_2006_; 
if (v_isShared_2000_ == 0)
{
lean_ctor_set(v___x_1999_, 0, v_bound_1862_);
v___x_2006_ = v___x_1999_;
goto v_reusejp_2005_;
}
else
{
lean_object* v_reuseFailAlloc_2044_; 
v_reuseFailAlloc_2044_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2044_, 0, v_bound_1862_);
v___x_2006_ = v_reuseFailAlloc_2044_;
goto v_reusejp_2005_;
}
v_reusejp_2005_:
{
lean_object* v___x_2007_; lean_object* v___x_2008_; lean_object* v___x_2009_; 
v___x_2007_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2007_, 0, v___x_2006_);
v___x_2008_ = ((lean_object*)(l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__1));
v___x_2009_ = l_Lean_Compiler_LCNF_mkAuxLetDecl(v___x_1871_, v___x_2007_, v___x_2008_, v___y_1982_, v___y_1983_, v___y_1984_, v___y_1985_);
if (lean_obj_tag(v___x_2009_) == 0)
{
lean_object* v_a_2010_; lean_object* v_fvarId_2011_; lean_object* v___x_2012_; lean_object* v___x_2013_; lean_object* v___x_2014_; lean_object* v___x_2015_; lean_object* v___x_2016_; lean_object* v___x_2017_; lean_object* v___x_2018_; lean_object* v___x_2019_; lean_object* v___x_2020_; lean_object* v___x_2021_; 
v_a_2010_ = lean_ctor_get(v___x_2009_, 0);
lean_inc(v_a_2010_);
lean_dec_ref_known(v___x_2009_, 1);
v_fvarId_2011_ = lean_ctor_get(v_a_2010_, 0);
v___x_2012_ = ((lean_object*)(l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__11));
v___x_2013_ = lean_box(0);
lean_inc(v_base_2001_);
v___x_2014_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2014_, 0, v_base_2001_);
lean_inc(v_fvarId_2011_);
v___x_2015_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2015_, 0, v_fvarId_2011_);
v___x_2016_ = lean_unsigned_to_nat(2u);
v___x_2017_ = lean_mk_empty_array_with_capacity(v___x_2016_);
v___x_2018_ = lean_array_push(v___x_2017_, v___x_2014_);
v___x_2019_ = lean_array_push(v___x_2018_, v___x_2015_);
v___x_2020_ = lean_alloc_ctor(3, 3, 0);
lean_ctor_set(v___x_2020_, 0, v___x_2012_);
lean_ctor_set(v___x_2020_, 1, v___x_2013_);
lean_ctor_set(v___x_2020_, 2, v___x_2019_);
v___x_2021_ = l_Lean_Compiler_LCNF_mkAuxLetDecl(v___x_1871_, v___x_2020_, v___x_2008_, v___y_1982_, v___y_1983_, v___y_1984_, v___y_1985_);
if (lean_obj_tag(v___x_2021_) == 0)
{
lean_object* v_a_2022_; lean_object* v_fvarId_2023_; lean_object* v___x_2024_; lean_object* v___x_2025_; lean_object* v___x_2026_; lean_object* v___x_2027_; 
v_a_2022_ = lean_ctor_get(v___x_2021_, 0);
lean_inc(v_a_2022_);
lean_dec_ref_known(v___x_2021_, 1);
v_fvarId_2023_ = lean_ctor_get(v_a_2022_, 0);
lean_inc(v_fvarId_2023_);
v___x_2024_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2024_, 0, v_a_2010_);
v___x_2025_ = lean_array_push(v___x_2003_, v___x_2024_);
v___x_2026_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2026_, 0, v_a_2022_);
v___x_2027_ = lean_array_push(v___x_2025_, v___x_2026_);
v___y_1954_ = v_slow_1980_;
v___y_1955_ = v_a_1997_;
v_decls_1956_ = v___x_2027_;
v_idx_1957_ = v_fvarId_2023_;
v___y_1958_ = v___y_1981_;
v___y_1959_ = v___y_1982_;
v___y_1960_ = v___y_1983_;
v___y_1961_ = v___y_1984_;
v___y_1962_ = v___y_1985_;
goto v___jp_1953_;
}
else
{
lean_object* v_a_2028_; lean_object* v___x_2030_; uint8_t v_isShared_2031_; uint8_t v_isSharedCheck_2035_; 
lean_dec(v_a_2010_);
lean_dec(v_a_1997_);
lean_dec_ref(v_slow_1980_);
lean_dec(v_a_1873_);
lean_dec_ref(v_key_1861_);
v_a_2028_ = lean_ctor_get(v___x_2021_, 0);
v_isSharedCheck_2035_ = !lean_is_exclusive(v___x_2021_);
if (v_isSharedCheck_2035_ == 0)
{
v___x_2030_ = v___x_2021_;
v_isShared_2031_ = v_isSharedCheck_2035_;
goto v_resetjp_2029_;
}
else
{
lean_inc(v_a_2028_);
lean_dec(v___x_2021_);
v___x_2030_ = lean_box(0);
v_isShared_2031_ = v_isSharedCheck_2035_;
goto v_resetjp_2029_;
}
v_resetjp_2029_:
{
lean_object* v___x_2033_; 
if (v_isShared_2031_ == 0)
{
v___x_2033_ = v___x_2030_;
goto v_reusejp_2032_;
}
else
{
lean_object* v_reuseFailAlloc_2034_; 
v_reuseFailAlloc_2034_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2034_, 0, v_a_2028_);
v___x_2033_ = v_reuseFailAlloc_2034_;
goto v_reusejp_2032_;
}
v_reusejp_2032_:
{
return v___x_2033_;
}
}
}
}
else
{
lean_object* v_a_2036_; lean_object* v___x_2038_; uint8_t v_isShared_2039_; uint8_t v_isSharedCheck_2043_; 
lean_dec(v_a_1997_);
lean_dec_ref(v_slow_1980_);
lean_dec(v_a_1873_);
lean_dec_ref(v_key_1861_);
v_a_2036_ = lean_ctor_get(v___x_2009_, 0);
v_isSharedCheck_2043_ = !lean_is_exclusive(v___x_2009_);
if (v_isSharedCheck_2043_ == 0)
{
v___x_2038_ = v___x_2009_;
v_isShared_2039_ = v_isSharedCheck_2043_;
goto v_resetjp_2037_;
}
else
{
lean_inc(v_a_2036_);
lean_dec(v___x_2009_);
v___x_2038_ = lean_box(0);
v_isShared_2039_ = v_isSharedCheck_2043_;
goto v_resetjp_2037_;
}
v_resetjp_2037_:
{
lean_object* v___x_2041_; 
if (v_isShared_2039_ == 0)
{
v___x_2041_ = v___x_2038_;
goto v_reusejp_2040_;
}
else
{
lean_object* v_reuseFailAlloc_2042_; 
v_reuseFailAlloc_2042_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2042_, 0, v_a_2036_);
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
}
}
else
{
lean_dec_ref(v_slow_1980_);
lean_dec(v_a_1873_);
lean_dec(v_bound_1862_);
lean_dec_ref(v_key_1861_);
return v___x_1996_;
}
}
}
}
v___jp_2049_:
{
lean_object* v___x_2055_; uint8_t v___x_2056_; lean_object* v___x_2057_; 
v___x_2055_ = lean_obj_once(&l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__13, &l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__13_once, _init_l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__13);
v___x_2056_ = 0;
lean_inc_ref(v_region_1864_);
v___x_2057_ = l_Lean_Compiler_LCNF_Code_internalize(v___x_1871_, v_region_1864_, v___x_2055_, v___x_2056_, v___y_2051_, v___y_2052_, v___y_2053_, v___y_2054_);
if (lean_obj_tag(v___x_2057_) == 0)
{
lean_object* v_a_2058_; lean_object* v___x_2059_; 
v_a_2058_ = lean_ctor_get(v___x_2057_, 0);
lean_inc_n(v_a_2058_, 2);
lean_dec_ref_known(v___x_2057_, 1);
v___x_2059_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_freezeAccesses(v_a_2058_, v___y_2050_, v___y_2051_, v___y_2052_, v___y_2053_, v___y_2054_);
if (lean_obj_tag(v___x_2059_) == 0)
{
lean_dec_ref_known(v___x_2059_, 1);
v_slow_1980_ = v_a_2058_;
v___y_1981_ = v___y_2050_;
v___y_1982_ = v___y_2051_;
v___y_1983_ = v___y_2052_;
v___y_1984_ = v___y_2053_;
v___y_1985_ = v___y_2054_;
goto v___jp_1979_;
}
else
{
lean_object* v_a_2060_; lean_object* v___x_2062_; uint8_t v_isShared_2063_; uint8_t v_isSharedCheck_2067_; 
lean_dec(v_a_2058_);
lean_dec(v_a_1873_);
lean_dec_ref(v_region_1864_);
lean_dec(v_bound_1862_);
lean_dec_ref(v_key_1861_);
v_a_2060_ = lean_ctor_get(v___x_2059_, 0);
v_isSharedCheck_2067_ = !lean_is_exclusive(v___x_2059_);
if (v_isSharedCheck_2067_ == 0)
{
v___x_2062_ = v___x_2059_;
v_isShared_2063_ = v_isSharedCheck_2067_;
goto v_resetjp_2061_;
}
else
{
lean_inc(v_a_2060_);
lean_dec(v___x_2059_);
v___x_2062_ = lean_box(0);
v_isShared_2063_ = v_isSharedCheck_2067_;
goto v_resetjp_2061_;
}
v_resetjp_2061_:
{
lean_object* v___x_2065_; 
if (v_isShared_2063_ == 0)
{
v___x_2065_ = v___x_2062_;
goto v_reusejp_2064_;
}
else
{
lean_object* v_reuseFailAlloc_2066_; 
v_reuseFailAlloc_2066_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2066_, 0, v_a_2060_);
v___x_2065_ = v_reuseFailAlloc_2066_;
goto v_reusejp_2064_;
}
v_reusejp_2064_:
{
return v___x_2065_;
}
}
}
}
else
{
lean_dec(v_a_1873_);
lean_dec_ref(v_region_1864_);
lean_dec(v_bound_1862_);
lean_dec_ref(v_key_1861_);
return v___x_2057_;
}
}
v_resetjp_2070_:
{
if (lean_obj_tag(v_original_x3f_2069_) == 1)
{
if (v_atTop_1863_ == 1)
{
lean_object* v_val_2073_; lean_object* v___x_2075_; uint8_t v_isShared_2076_; uint8_t v_isSharedCheck_2167_; 
v_val_2073_ = lean_ctor_get(v_original_x3f_2069_, 0);
v_isSharedCheck_2167_ = !lean_is_exclusive(v_original_x3f_2069_);
if (v_isSharedCheck_2167_ == 0)
{
v___x_2075_ = v_original_x3f_2069_;
v_isShared_2076_ = v_isSharedCheck_2167_;
goto v_resetjp_2074_;
}
else
{
lean_inc(v_val_2073_);
lean_dec(v_original_x3f_2069_);
v___x_2075_ = lean_box(0);
v_isShared_2076_ = v_isSharedCheck_2167_;
goto v_resetjp_2074_;
}
v_resetjp_2074_:
{
lean_object* v___x_2077_; uint8_t v___x_2078_; lean_object* v___x_2079_; 
v___x_2077_ = lean_obj_once(&l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__13, &l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__13_once, _init_l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__13);
v___x_2078_ = 0;
lean_inc(v_val_2073_);
v___x_2079_ = l_Lean_Compiler_LCNF_Decl_internalize(v___x_1871_, v_val_2073_, v___x_2077_, v___x_2078_, v_a_1866_, v_a_1867_, v_a_1868_, v_a_1869_);
if (lean_obj_tag(v___x_2079_) == 0)
{
lean_object* v_toSignature_2080_; lean_object* v_a_2081_; lean_object* v_toSignature_2082_; lean_object* v_name_2083_; lean_object* v_levelParams_2084_; lean_object* v_params_2085_; lean_object* v_value_2086_; uint8_t v_recursive_2087_; lean_object* v___x_2089_; uint8_t v_isShared_2090_; uint8_t v_isSharedCheck_2156_; 
v_toSignature_2080_ = lean_ctor_get(v_val_2073_, 0);
lean_inc_ref(v_toSignature_2080_);
lean_dec(v_val_2073_);
v_a_2081_ = lean_ctor_get(v___x_2079_, 0);
lean_inc(v_a_2081_);
lean_dec_ref_known(v___x_2079_, 1);
v_toSignature_2082_ = lean_ctor_get(v_a_2081_, 0);
lean_inc_ref(v_toSignature_2082_);
v_name_2083_ = lean_ctor_get(v_toSignature_2080_, 0);
lean_inc(v_name_2083_);
v_levelParams_2084_ = lean_ctor_get(v_toSignature_2080_, 1);
lean_inc(v_levelParams_2084_);
v_params_2085_ = lean_ctor_get(v_toSignature_2080_, 3);
lean_inc_ref(v_params_2085_);
lean_dec_ref(v_toSignature_2080_);
v_value_2086_ = lean_ctor_get(v_a_2081_, 1);
v_recursive_2087_ = lean_ctor_get_uint8(v_a_2081_, sizeof(void*)*3);
v_isSharedCheck_2156_ = !lean_is_exclusive(v_a_2081_);
if (v_isSharedCheck_2156_ == 0)
{
lean_object* v_unused_2157_; lean_object* v_unused_2158_; 
v_unused_2157_ = lean_ctor_get(v_a_2081_, 2);
lean_dec(v_unused_2157_);
v_unused_2158_ = lean_ctor_get(v_a_2081_, 0);
lean_dec(v_unused_2158_);
v___x_2089_ = v_a_2081_;
v_isShared_2090_ = v_isSharedCheck_2156_;
goto v_resetjp_2088_;
}
else
{
lean_inc(v_value_2086_);
lean_dec(v_a_2081_);
v___x_2089_ = lean_box(0);
v_isShared_2090_ = v_isSharedCheck_2156_;
goto v_resetjp_2088_;
}
v_resetjp_2088_:
{
lean_object* v_levelParams_2091_; lean_object* v_type_2092_; lean_object* v_params_2093_; uint8_t v_safe_2094_; lean_object* v___x_2096_; uint8_t v_isShared_2097_; uint8_t v_isSharedCheck_2154_; 
v_levelParams_2091_ = lean_ctor_get(v_toSignature_2082_, 1);
v_type_2092_ = lean_ctor_get(v_toSignature_2082_, 2);
v_params_2093_ = lean_ctor_get(v_toSignature_2082_, 3);
v_safe_2094_ = lean_ctor_get_uint8(v_toSignature_2082_, sizeof(void*)*4);
v_isSharedCheck_2154_ = !lean_is_exclusive(v_toSignature_2082_);
if (v_isSharedCheck_2154_ == 0)
{
lean_object* v_unused_2155_; 
v_unused_2155_ = lean_ctor_get(v_toSignature_2082_, 0);
lean_dec(v_unused_2155_);
v___x_2096_ = v_toSignature_2082_;
v_isShared_2097_ = v_isSharedCheck_2154_;
goto v_resetjp_2095_;
}
else
{
lean_inc(v_params_2093_);
lean_inc(v_type_2092_);
lean_inc(v_levelParams_2091_);
lean_dec(v_toSignature_2082_);
v___x_2096_ = lean_box(0);
v_isShared_2097_ = v_isSharedCheck_2154_;
goto v_resetjp_2095_;
}
v_resetjp_2095_:
{
lean_object* v___x_2098_; lean_object* v___x_2099_; lean_object* v___x_2101_; 
v___x_2098_ = ((lean_object*)(l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__15));
v___x_2099_ = l_Lean_Name_append(v_name_2083_, v___x_2098_);
lean_inc(v___x_2099_);
if (v_isShared_2097_ == 0)
{
lean_ctor_set(v___x_2096_, 0, v___x_2099_);
v___x_2101_ = v___x_2096_;
goto v_reusejp_2100_;
}
else
{
lean_object* v_reuseFailAlloc_2153_; 
v_reuseFailAlloc_2153_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v_reuseFailAlloc_2153_, 0, v___x_2099_);
lean_ctor_set(v_reuseFailAlloc_2153_, 1, v_levelParams_2091_);
lean_ctor_set(v_reuseFailAlloc_2153_, 2, v_type_2092_);
lean_ctor_set(v_reuseFailAlloc_2153_, 3, v_params_2093_);
lean_ctor_set_uint8(v_reuseFailAlloc_2153_, sizeof(void*)*4, v_safe_2094_);
v___x_2101_ = v_reuseFailAlloc_2153_;
goto v_reusejp_2100_;
}
v_reusejp_2100_:
{
lean_object* v___x_2102_; lean_object* v___x_2104_; 
v___x_2102_ = ((lean_object*)(l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__16));
if (v_isShared_2090_ == 0)
{
lean_ctor_set(v___x_2089_, 2, v___x_2102_);
lean_ctor_set(v___x_2089_, 0, v___x_2101_);
v___x_2104_ = v___x_2089_;
goto v_reusejp_2103_;
}
else
{
lean_object* v_reuseFailAlloc_2152_; 
v_reuseFailAlloc_2152_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_2152_, 0, v___x_2101_);
lean_ctor_set(v_reuseFailAlloc_2152_, 1, v_value_2086_);
lean_ctor_set(v_reuseFailAlloc_2152_, 2, v___x_2102_);
lean_ctor_set_uint8(v_reuseFailAlloc_2152_, sizeof(void*)*3, v_recursive_2087_);
v___x_2104_ = v_reuseFailAlloc_2152_;
goto v_reusejp_2103_;
}
v_reusejp_2103_:
{
lean_object* v___x_2105_; lean_object* v_frozen_2106_; lean_object* v_original_x3f_2107_; lean_object* v___x_2109_; uint8_t v_isShared_2110_; uint8_t v_isSharedCheck_2150_; 
v___x_2105_ = lean_st_ref_take(v_a_1865_);
v_frozen_2106_ = lean_ctor_get(v___x_2105_, 0);
v_original_x3f_2107_ = lean_ctor_get(v___x_2105_, 1);
v_isSharedCheck_2150_ = !lean_is_exclusive(v___x_2105_);
if (v_isSharedCheck_2150_ == 0)
{
lean_object* v_unused_2151_; 
v_unused_2151_ = lean_ctor_get(v___x_2105_, 2);
lean_dec(v_unused_2151_);
v___x_2109_ = v___x_2105_;
v_isShared_2110_ = v_isSharedCheck_2150_;
goto v_resetjp_2108_;
}
else
{
lean_inc(v_original_x3f_2107_);
lean_inc(v_frozen_2106_);
lean_dec(v___x_2105_);
v___x_2109_ = lean_box(0);
v_isShared_2110_ = v_isSharedCheck_2150_;
goto v_resetjp_2108_;
}
v_resetjp_2108_:
{
lean_object* v___x_2112_; 
if (v_isShared_2076_ == 0)
{
lean_ctor_set(v___x_2075_, 0, v___x_2104_);
v___x_2112_ = v___x_2075_;
goto v_reusejp_2111_;
}
else
{
lean_object* v_reuseFailAlloc_2149_; 
v_reuseFailAlloc_2149_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2149_, 0, v___x_2104_);
v___x_2112_ = v_reuseFailAlloc_2149_;
goto v_reusejp_2111_;
}
v_reusejp_2111_:
{
lean_object* v___x_2114_; 
if (v_isShared_2110_ == 0)
{
lean_ctor_set(v___x_2109_, 2, v___x_2112_);
v___x_2114_ = v___x_2109_;
goto v_reusejp_2113_;
}
else
{
lean_object* v_reuseFailAlloc_2148_; 
v_reuseFailAlloc_2148_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2148_, 0, v_frozen_2106_);
lean_ctor_set(v_reuseFailAlloc_2148_, 1, v_original_x3f_2107_);
lean_ctor_set(v_reuseFailAlloc_2148_, 2, v___x_2112_);
v___x_2114_ = v_reuseFailAlloc_2148_;
goto v_reusejp_2113_;
}
v_reusejp_2113_:
{
lean_object* v___x_2115_; lean_object* v___x_2116_; lean_object* v___x_2117_; size_t v_sz_2118_; size_t v___x_2119_; lean_object* v___x_2120_; lean_object* v___x_2122_; 
v___x_2115_ = lean_st_ref_put(v_a_1865_, v___x_2114_);
v___x_2116_ = lean_box(0);
v___x_2117_ = l_List_mapTR_loop___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_version_spec__0(v_levelParams_2084_, v___x_2116_);
v_sz_2118_ = lean_array_size(v_params_2085_);
v___x_2119_ = ((size_t)0ULL);
v___x_2120_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_version_spec__1(v_sz_2118_, v___x_2119_, v_params_2085_);
if (v_isShared_2072_ == 0)
{
lean_ctor_set_tag(v___x_2071_, 3);
lean_ctor_set(v___x_2071_, 2, v___x_2120_);
lean_ctor_set(v___x_2071_, 1, v___x_2117_);
lean_ctor_set(v___x_2071_, 0, v___x_2099_);
v___x_2122_ = v___x_2071_;
goto v_reusejp_2121_;
}
else
{
lean_object* v_reuseFailAlloc_2147_; 
v_reuseFailAlloc_2147_ = lean_alloc_ctor(3, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2147_, 0, v___x_2099_);
lean_ctor_set(v_reuseFailAlloc_2147_, 1, v___x_2117_);
lean_ctor_set(v_reuseFailAlloc_2147_, 2, v___x_2120_);
v___x_2122_ = v_reuseFailAlloc_2147_;
goto v_reusejp_2121_;
}
v_reusejp_2121_:
{
lean_object* v___x_2123_; lean_object* v___x_2124_; 
v___x_2123_ = ((lean_object*)(l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___closed__1));
v___x_2124_ = l_Lean_Compiler_LCNF_mkFreshBinderName___redArg(v___x_2123_, v_a_1867_);
if (lean_obj_tag(v___x_2124_) == 0)
{
lean_object* v_a_2125_; lean_object* v___x_2126_; 
v_a_2125_ = lean_ctor_get(v___x_2124_, 0);
lean_inc(v_a_2125_);
lean_dec_ref_known(v___x_2124_, 1);
lean_inc(v_a_1873_);
v___x_2126_ = l_Lean_Compiler_LCNF_mkLetDecl(v___x_1871_, v_a_2125_, v_a_1873_, v___x_2122_, v_a_1866_, v_a_1867_, v_a_1868_, v_a_1869_);
if (lean_obj_tag(v___x_2126_) == 0)
{
lean_object* v_a_2127_; lean_object* v_fvarId_2128_; lean_object* v___x_2129_; lean_object* v___x_2130_; 
v_a_2127_ = lean_ctor_get(v___x_2126_, 0);
lean_inc(v_a_2127_);
lean_dec_ref_known(v___x_2126_, 1);
v_fvarId_2128_ = lean_ctor_get(v_a_2127_, 0);
lean_inc(v_fvarId_2128_);
v___x_2129_ = lean_alloc_ctor(5, 1, 0);
lean_ctor_set(v___x_2129_, 0, v_fvarId_2128_);
v___x_2130_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2130_, 0, v_a_2127_);
lean_ctor_set(v___x_2130_, 1, v___x_2129_);
v_slow_1980_ = v___x_2130_;
v___y_1981_ = v_a_1865_;
v___y_1982_ = v_a_1866_;
v___y_1983_ = v_a_1867_;
v___y_1984_ = v_a_1868_;
v___y_1985_ = v_a_1869_;
goto v___jp_1979_;
}
else
{
lean_object* v_a_2131_; lean_object* v___x_2133_; uint8_t v_isShared_2134_; uint8_t v_isSharedCheck_2138_; 
lean_dec(v_a_1873_);
lean_dec_ref(v_region_1864_);
lean_dec(v_bound_1862_);
lean_dec_ref(v_key_1861_);
v_a_2131_ = lean_ctor_get(v___x_2126_, 0);
v_isSharedCheck_2138_ = !lean_is_exclusive(v___x_2126_);
if (v_isSharedCheck_2138_ == 0)
{
v___x_2133_ = v___x_2126_;
v_isShared_2134_ = v_isSharedCheck_2138_;
goto v_resetjp_2132_;
}
else
{
lean_inc(v_a_2131_);
lean_dec(v___x_2126_);
v___x_2133_ = lean_box(0);
v_isShared_2134_ = v_isSharedCheck_2138_;
goto v_resetjp_2132_;
}
v_resetjp_2132_:
{
lean_object* v___x_2136_; 
if (v_isShared_2134_ == 0)
{
v___x_2136_ = v___x_2133_;
goto v_reusejp_2135_;
}
else
{
lean_object* v_reuseFailAlloc_2137_; 
v_reuseFailAlloc_2137_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2137_, 0, v_a_2131_);
v___x_2136_ = v_reuseFailAlloc_2137_;
goto v_reusejp_2135_;
}
v_reusejp_2135_:
{
return v___x_2136_;
}
}
}
}
else
{
lean_object* v_a_2139_; lean_object* v___x_2141_; uint8_t v_isShared_2142_; uint8_t v_isSharedCheck_2146_; 
lean_dec_ref(v___x_2122_);
lean_dec(v_a_1873_);
lean_dec_ref(v_region_1864_);
lean_dec(v_bound_1862_);
lean_dec_ref(v_key_1861_);
v_a_2139_ = lean_ctor_get(v___x_2124_, 0);
v_isSharedCheck_2146_ = !lean_is_exclusive(v___x_2124_);
if (v_isSharedCheck_2146_ == 0)
{
v___x_2141_ = v___x_2124_;
v_isShared_2142_ = v_isSharedCheck_2146_;
goto v_resetjp_2140_;
}
else
{
lean_inc(v_a_2139_);
lean_dec(v___x_2124_);
v___x_2141_ = lean_box(0);
v_isShared_2142_ = v_isSharedCheck_2146_;
goto v_resetjp_2140_;
}
v_resetjp_2140_:
{
lean_object* v___x_2144_; 
if (v_isShared_2142_ == 0)
{
v___x_2144_ = v___x_2141_;
goto v_reusejp_2143_;
}
else
{
lean_object* v_reuseFailAlloc_2145_; 
v_reuseFailAlloc_2145_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2145_, 0, v_a_2139_);
v___x_2144_ = v_reuseFailAlloc_2145_;
goto v_reusejp_2143_;
}
v_reusejp_2143_:
{
return v___x_2144_;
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
lean_object* v_a_2159_; lean_object* v___x_2161_; uint8_t v_isShared_2162_; uint8_t v_isSharedCheck_2166_; 
lean_del_object(v___x_2075_);
lean_dec(v_val_2073_);
lean_del_object(v___x_2071_);
lean_dec(v_a_1873_);
lean_dec_ref(v_region_1864_);
lean_dec(v_bound_1862_);
lean_dec_ref(v_key_1861_);
v_a_2159_ = lean_ctor_get(v___x_2079_, 0);
v_isSharedCheck_2166_ = !lean_is_exclusive(v___x_2079_);
if (v_isSharedCheck_2166_ == 0)
{
v___x_2161_ = v___x_2079_;
v_isShared_2162_ = v_isSharedCheck_2166_;
goto v_resetjp_2160_;
}
else
{
lean_inc(v_a_2159_);
lean_dec(v___x_2079_);
v___x_2161_ = lean_box(0);
v_isShared_2162_ = v_isSharedCheck_2166_;
goto v_resetjp_2160_;
}
v_resetjp_2160_:
{
lean_object* v___x_2164_; 
if (v_isShared_2162_ == 0)
{
v___x_2164_ = v___x_2161_;
goto v_reusejp_2163_;
}
else
{
lean_object* v_reuseFailAlloc_2165_; 
v_reuseFailAlloc_2165_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2165_, 0, v_a_2159_);
v___x_2164_ = v_reuseFailAlloc_2165_;
goto v_reusejp_2163_;
}
v_reusejp_2163_:
{
return v___x_2164_;
}
}
}
}
}
else
{
lean_dec_ref_known(v_original_x3f_2069_, 1);
lean_del_object(v___x_2071_);
v___y_2050_ = v_a_1865_;
v___y_2051_ = v_a_1866_;
v___y_2052_ = v_a_1867_;
v___y_2053_ = v_a_1868_;
v___y_2054_ = v_a_1869_;
goto v___jp_2049_;
}
}
else
{
lean_del_object(v___x_2071_);
lean_dec(v_original_x3f_2069_);
v___y_2050_ = v_a_1865_;
v___y_2051_ = v_a_1866_;
v___y_2052_ = v_a_1867_;
v___y_2053_ = v_a_1868_;
v___y_2054_ = v_a_1869_;
goto v___jp_2049_;
}
}
}
else
{
lean_object* v_a_2171_; lean_object* v___x_2173_; uint8_t v_isShared_2174_; uint8_t v_isSharedCheck_2178_; 
lean_dec_ref(v_region_1864_);
lean_dec(v_bound_1862_);
lean_dec_ref(v_key_1861_);
v_a_2171_ = lean_ctor_get(v___x_1872_, 0);
v_isSharedCheck_2178_ = !lean_is_exclusive(v___x_1872_);
if (v_isSharedCheck_2178_ == 0)
{
v___x_2173_ = v___x_1872_;
v_isShared_2174_ = v_isSharedCheck_2178_;
goto v_resetjp_2172_;
}
else
{
lean_inc(v_a_2171_);
lean_dec(v___x_1872_);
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
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version___boxed(lean_object* v_key_2179_, lean_object* v_bound_2180_, lean_object* v_atTop_2181_, lean_object* v_region_2182_, lean_object* v_a_2183_, lean_object* v_a_2184_, lean_object* v_a_2185_, lean_object* v_a_2186_, lean_object* v_a_2187_, lean_object* v_a_2188_){
_start:
{
uint8_t v_atTop_boxed_2189_; lean_object* v_res_2190_; 
v_atTop_boxed_2189_ = lean_unbox(v_atTop_2181_);
v_res_2190_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version(v_key_2179_, v_bound_2180_, v_atTop_boxed_2189_, v_region_2182_, v_a_2183_, v_a_2184_, v_a_2185_, v_a_2186_, v_a_2187_);
lean_dec(v_a_2187_);
lean_dec_ref(v_a_2186_);
lean_dec(v_a_2185_);
lean_dec_ref(v_a_2184_);
lean_dec(v_a_2183_);
return v_res_2190_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_versionRegion_spec__0(lean_object* v_as_2191_, size_t v_i_2192_, size_t v_stop_2193_, lean_object* v_b_2194_){
_start:
{
lean_object* v___y_2196_; uint8_t v___x_2200_; 
v___x_2200_ = lean_usize_dec_eq(v_i_2192_, v_stop_2193_);
if (v___x_2200_ == 0)
{
lean_object* v___x_2201_; uint8_t v___x_2202_; 
v___x_2201_ = lean_array_uget_borrowed(v_as_2191_, v_i_2192_);
v___x_2202_ = lean_nat_dec_le(v_b_2194_, v___x_2201_);
if (v___x_2202_ == 0)
{
v___y_2196_ = v_b_2194_;
goto v___jp_2195_;
}
else
{
v___y_2196_ = v___x_2201_;
goto v___jp_2195_;
}
}
else
{
lean_inc(v_b_2194_);
return v_b_2194_;
}
v___jp_2195_:
{
size_t v___x_2197_; size_t v___x_2198_; 
v___x_2197_ = ((size_t)1ULL);
v___x_2198_ = lean_usize_add(v_i_2192_, v___x_2197_);
v_i_2192_ = v___x_2198_;
v_b_2194_ = v___y_2196_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_versionRegion_spec__0___boxed(lean_object* v_as_2203_, lean_object* v_i_2204_, lean_object* v_stop_2205_, lean_object* v_b_2206_){
_start:
{
size_t v_i_boxed_2207_; size_t v_stop_boxed_2208_; lean_object* v_res_2209_; 
v_i_boxed_2207_ = lean_unbox_usize(v_i_2204_);
lean_dec(v_i_2204_);
v_stop_boxed_2208_ = lean_unbox_usize(v_stop_2205_);
lean_dec(v_stop_2205_);
v_res_2209_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_versionRegion_spec__0(v_as_2203_, v_i_boxed_2207_, v_stop_boxed_2208_, v_b_2206_);
lean_dec(v_b_2206_);
lean_dec_ref(v_as_2203_);
return v_res_2209_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_versionRegion(lean_object* v_key_2218_, lean_object* v_total_2219_, uint8_t v_atTop_2220_, lean_object* v_code_2221_, lean_object* v_a_2222_, lean_object* v_a_2223_, lean_object* v_a_2224_, lean_object* v_a_2225_, lean_object* v_a_2226_){
_start:
{
lean_object* v___y_2229_; uint8_t v___x_2232_; lean_object* v___x_2233_; uint8_t v___x_2234_; 
v___x_2232_ = 0;
v___x_2233_ = lean_unsigned_to_nat(256u);
v___x_2234_ = l_Lean_Compiler_LCNF_Code_sizeLe(v___x_2232_, v_code_2221_, v___x_2233_);
switch(lean_obj_tag(v_code_2221_))
{
case 0:
{
lean_object* v_decl_2235_; lean_object* v_k_2236_; lean_object* v___x_2237_; lean_object* v_fvarId_2238_; lean_object* v_value_2239_; lean_object* v___x_2240_; 
v_decl_2235_ = lean_ctor_get(v_code_2221_, 0);
v_k_2236_ = lean_ctor_get(v_code_2221_, 1);
v___x_2237_ = lean_st_ref_get(v_a_2222_);
v_fvarId_2238_ = lean_ctor_get(v_decl_2235_, 0);
v_value_2239_ = lean_ctor_get(v_decl_2235_, 3);
lean_inc(v_value_2239_);
v___x_2240_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f___redArg(v_value_2239_, v_a_2224_);
if (lean_obj_tag(v___x_2240_) == 0)
{
lean_object* v_a_2241_; lean_object* v___x_2243_; uint8_t v_isShared_2244_; uint8_t v_isSharedCheck_2320_; 
v_a_2241_ = lean_ctor_get(v___x_2240_, 0);
v_isSharedCheck_2320_ = !lean_is_exclusive(v___x_2240_);
if (v_isSharedCheck_2320_ == 0)
{
v___x_2243_ = v___x_2240_;
v_isShared_2244_ = v_isSharedCheck_2320_;
goto v_resetjp_2242_;
}
else
{
lean_inc(v_a_2241_);
lean_dec(v___x_2240_);
v___x_2243_ = lean_box(0);
v_isShared_2244_ = v_isSharedCheck_2320_;
goto v_resetjp_2242_;
}
v_resetjp_2242_:
{
lean_object* v_frozen_2269_; uint8_t v___x_2270_; 
v_frozen_2269_ = lean_ctor_get(v___x_2237_, 0);
lean_inc_ref(v_frozen_2269_);
lean_dec(v___x_2237_);
v___x_2270_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__0___redArg(v_frozen_2269_, v_fvarId_2238_);
lean_dec_ref(v_frozen_2269_);
if (v___x_2270_ == 0)
{
if (lean_obj_tag(v_a_2241_) == 0)
{
lean_del_object(v___x_2243_);
goto v___jp_2245_;
}
else
{
lean_object* v_val_2271_; lean_object* v___x_2273_; uint8_t v_isShared_2274_; uint8_t v_isSharedCheck_2319_; 
v_val_2271_ = lean_ctor_get(v_a_2241_, 0);
v_isSharedCheck_2319_ = !lean_is_exclusive(v_a_2241_);
if (v_isSharedCheck_2319_ == 0)
{
v___x_2273_ = v_a_2241_;
v_isShared_2274_ = v_isSharedCheck_2319_;
goto v_resetjp_2272_;
}
else
{
lean_inc(v_val_2271_);
lean_dec(v_a_2241_);
v___x_2273_ = lean_box(0);
v_isShared_2274_ = v_isSharedCheck_2319_;
goto v_resetjp_2272_;
}
v_resetjp_2272_:
{
lean_object* v_fst_2275_; uint8_t v___x_2276_; 
v_fst_2275_ = lean_ctor_get(v_val_2271_, 0);
lean_inc(v_fst_2275_);
lean_dec(v_val_2271_);
v___x_2276_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_instBEqKey_beq(v_fst_2275_, v_key_2218_);
lean_dec(v_fst_2275_);
if (v___x_2276_ == 0)
{
lean_del_object(v___x_2273_);
lean_del_object(v___x_2243_);
goto v___jp_2245_;
}
else
{
if (v___x_2234_ == 0)
{
lean_object* v___x_2277_; lean_object* v___x_2279_; 
lean_del_object(v___x_2273_);
lean_dec_ref_known(v_code_2221_, 2);
lean_dec_ref(v_key_2218_);
v___x_2277_ = lean_box(0);
if (v_isShared_2244_ == 0)
{
lean_ctor_set(v___x_2243_, 0, v___x_2277_);
v___x_2279_ = v___x_2243_;
goto v_reusejp_2278_;
}
else
{
lean_object* v_reuseFailAlloc_2280_; 
v_reuseFailAlloc_2280_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2280_, 0, v___x_2277_);
v___x_2279_ = v_reuseFailAlloc_2280_;
goto v_reusejp_2278_;
}
v_reusejp_2278_:
{
return v___x_2279_;
}
}
else
{
lean_object* v___x_2281_; 
lean_del_object(v___x_2243_);
lean_inc_ref(v_code_2221_);
v___x_2281_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_offsetsOf(v_key_2218_, v_code_2221_, v_a_2222_, v_a_2223_, v_a_2224_, v_a_2225_, v_a_2226_);
if (lean_obj_tag(v___x_2281_) == 0)
{
lean_object* v_a_2282_; lean_object* v___y_2284_; lean_object* v___x_2305_; lean_object* v___x_2306_; uint8_t v___x_2307_; 
v_a_2282_ = lean_ctor_get(v___x_2281_, 0);
lean_inc(v_a_2282_);
lean_dec_ref_known(v___x_2281_, 1);
v___x_2305_ = lean_unsigned_to_nat(0u);
v___x_2306_ = lean_array_get_size(v_a_2282_);
v___x_2307_ = lean_nat_dec_lt(v___x_2305_, v___x_2306_);
if (v___x_2307_ == 0)
{
lean_dec(v_a_2282_);
v___y_2284_ = v___x_2305_;
goto v___jp_2283_;
}
else
{
size_t v___x_2308_; size_t v___x_2309_; lean_object* v___x_2310_; 
v___x_2308_ = ((size_t)0ULL);
v___x_2309_ = lean_usize_of_nat(v___x_2306_);
v___x_2310_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_versionRegion_spec__0(v_a_2282_, v___x_2308_, v___x_2309_, v___x_2305_);
lean_dec(v_a_2282_);
v___y_2284_ = v___x_2310_;
goto v___jp_2283_;
}
v___jp_2283_:
{
lean_object* v___x_2285_; 
v___x_2285_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version(v_key_2218_, v___y_2284_, v_atTop_2220_, v_code_2221_, v_a_2222_, v_a_2223_, v_a_2224_, v_a_2225_, v_a_2226_);
if (lean_obj_tag(v___x_2285_) == 0)
{
lean_object* v_a_2286_; lean_object* v___x_2288_; uint8_t v_isShared_2289_; uint8_t v_isSharedCheck_2296_; 
v_a_2286_ = lean_ctor_get(v___x_2285_, 0);
v_isSharedCheck_2296_ = !lean_is_exclusive(v___x_2285_);
if (v_isSharedCheck_2296_ == 0)
{
v___x_2288_ = v___x_2285_;
v_isShared_2289_ = v_isSharedCheck_2296_;
goto v_resetjp_2287_;
}
else
{
lean_inc(v_a_2286_);
lean_dec(v___x_2285_);
v___x_2288_ = lean_box(0);
v_isShared_2289_ = v_isSharedCheck_2296_;
goto v_resetjp_2287_;
}
v_resetjp_2287_:
{
lean_object* v___x_2291_; 
if (v_isShared_2274_ == 0)
{
lean_ctor_set(v___x_2273_, 0, v_a_2286_);
v___x_2291_ = v___x_2273_;
goto v_reusejp_2290_;
}
else
{
lean_object* v_reuseFailAlloc_2295_; 
v_reuseFailAlloc_2295_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2295_, 0, v_a_2286_);
v___x_2291_ = v_reuseFailAlloc_2295_;
goto v_reusejp_2290_;
}
v_reusejp_2290_:
{
lean_object* v___x_2293_; 
if (v_isShared_2289_ == 0)
{
lean_ctor_set(v___x_2288_, 0, v___x_2291_);
v___x_2293_ = v___x_2288_;
goto v_reusejp_2292_;
}
else
{
lean_object* v_reuseFailAlloc_2294_; 
v_reuseFailAlloc_2294_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2294_, 0, v___x_2291_);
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
else
{
lean_object* v_a_2297_; lean_object* v___x_2299_; uint8_t v_isShared_2300_; uint8_t v_isSharedCheck_2304_; 
lean_del_object(v___x_2273_);
v_a_2297_ = lean_ctor_get(v___x_2285_, 0);
v_isSharedCheck_2304_ = !lean_is_exclusive(v___x_2285_);
if (v_isSharedCheck_2304_ == 0)
{
v___x_2299_ = v___x_2285_;
v_isShared_2300_ = v_isSharedCheck_2304_;
goto v_resetjp_2298_;
}
else
{
lean_inc(v_a_2297_);
lean_dec(v___x_2285_);
v___x_2299_ = lean_box(0);
v_isShared_2300_ = v_isSharedCheck_2304_;
goto v_resetjp_2298_;
}
v_resetjp_2298_:
{
lean_object* v___x_2302_; 
if (v_isShared_2300_ == 0)
{
v___x_2302_ = v___x_2299_;
goto v_reusejp_2301_;
}
else
{
lean_object* v_reuseFailAlloc_2303_; 
v_reuseFailAlloc_2303_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2303_, 0, v_a_2297_);
v___x_2302_ = v_reuseFailAlloc_2303_;
goto v_reusejp_2301_;
}
v_reusejp_2301_:
{
return v___x_2302_;
}
}
}
}
}
else
{
lean_object* v_a_2311_; lean_object* v___x_2313_; uint8_t v_isShared_2314_; uint8_t v_isSharedCheck_2318_; 
lean_del_object(v___x_2273_);
lean_dec_ref_known(v_code_2221_, 2);
lean_dec_ref(v_key_2218_);
v_a_2311_ = lean_ctor_get(v___x_2281_, 0);
v_isSharedCheck_2318_ = !lean_is_exclusive(v___x_2281_);
if (v_isSharedCheck_2318_ == 0)
{
v___x_2313_ = v___x_2281_;
v_isShared_2314_ = v_isSharedCheck_2318_;
goto v_resetjp_2312_;
}
else
{
lean_inc(v_a_2311_);
lean_dec(v___x_2281_);
v___x_2313_ = lean_box(0);
v_isShared_2314_ = v_isSharedCheck_2318_;
goto v_resetjp_2312_;
}
v_resetjp_2312_:
{
lean_object* v___x_2316_; 
if (v_isShared_2314_ == 0)
{
v___x_2316_ = v___x_2313_;
goto v_reusejp_2315_;
}
else
{
lean_object* v_reuseFailAlloc_2317_; 
v_reuseFailAlloc_2317_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2317_, 0, v_a_2311_);
v___x_2316_ = v_reuseFailAlloc_2317_;
goto v_reusejp_2315_;
}
v_reusejp_2315_:
{
return v___x_2316_;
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
lean_del_object(v___x_2243_);
lean_dec(v_a_2241_);
goto v___jp_2245_;
}
v___jp_2245_:
{
lean_object* v___x_2246_; 
lean_inc_ref(v_k_2236_);
v___x_2246_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_versionRegion(v_key_2218_, v_total_2219_, v_atTop_2220_, v_k_2236_, v_a_2222_, v_a_2223_, v_a_2224_, v_a_2225_, v_a_2226_);
if (lean_obj_tag(v___x_2246_) == 0)
{
lean_object* v_a_2247_; lean_object* v___x_2249_; uint8_t v_isShared_2250_; uint8_t v_isSharedCheck_2268_; 
v_a_2247_ = lean_ctor_get(v___x_2246_, 0);
v_isSharedCheck_2268_ = !lean_is_exclusive(v___x_2246_);
if (v_isSharedCheck_2268_ == 0)
{
v___x_2249_ = v___x_2246_;
v_isShared_2250_ = v_isSharedCheck_2268_;
goto v_resetjp_2248_;
}
else
{
lean_inc(v_a_2247_);
lean_dec(v___x_2246_);
v___x_2249_ = lean_box(0);
v_isShared_2250_ = v_isSharedCheck_2268_;
goto v_resetjp_2248_;
}
v_resetjp_2248_:
{
if (lean_obj_tag(v_a_2247_) == 1)
{
lean_object* v_val_2251_; size_t v___x_2252_; size_t v___x_2253_; uint8_t v___x_2254_; 
lean_del_object(v___x_2249_);
v_val_2251_ = lean_ctor_get(v_a_2247_, 0);
lean_inc(v_val_2251_);
lean_dec_ref_known(v_a_2247_, 1);
v___x_2252_ = lean_ptr_addr(v_k_2236_);
v___x_2253_ = lean_ptr_addr(v_val_2251_);
v___x_2254_ = lean_usize_dec_eq(v___x_2252_, v___x_2253_);
if (v___x_2254_ == 0)
{
lean_object* v___x_2256_; uint8_t v_isShared_2257_; uint8_t v_isSharedCheck_2261_; 
lean_inc_ref(v_decl_2235_);
v_isSharedCheck_2261_ = !lean_is_exclusive(v_code_2221_);
if (v_isSharedCheck_2261_ == 0)
{
lean_object* v_unused_2262_; lean_object* v_unused_2263_; 
v_unused_2262_ = lean_ctor_get(v_code_2221_, 1);
lean_dec(v_unused_2262_);
v_unused_2263_ = lean_ctor_get(v_code_2221_, 0);
lean_dec(v_unused_2263_);
v___x_2256_ = v_code_2221_;
v_isShared_2257_ = v_isSharedCheck_2261_;
goto v_resetjp_2255_;
}
else
{
lean_dec(v_code_2221_);
v___x_2256_ = lean_box(0);
v_isShared_2257_ = v_isSharedCheck_2261_;
goto v_resetjp_2255_;
}
v_resetjp_2255_:
{
lean_object* v___x_2259_; 
if (v_isShared_2257_ == 0)
{
lean_ctor_set(v___x_2256_, 1, v_val_2251_);
v___x_2259_ = v___x_2256_;
goto v_reusejp_2258_;
}
else
{
lean_object* v_reuseFailAlloc_2260_; 
v_reuseFailAlloc_2260_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2260_, 0, v_decl_2235_);
lean_ctor_set(v_reuseFailAlloc_2260_, 1, v_val_2251_);
v___x_2259_ = v_reuseFailAlloc_2260_;
goto v_reusejp_2258_;
}
v_reusejp_2258_:
{
v___y_2229_ = v___x_2259_;
goto v___jp_2228_;
}
}
}
else
{
lean_dec(v_val_2251_);
v___y_2229_ = v_code_2221_;
goto v___jp_2228_;
}
}
else
{
lean_object* v___x_2264_; lean_object* v___x_2266_; 
lean_dec(v_a_2247_);
lean_dec_ref_known(v_code_2221_, 2);
v___x_2264_ = lean_box(0);
if (v_isShared_2250_ == 0)
{
lean_ctor_set(v___x_2249_, 0, v___x_2264_);
v___x_2266_ = v___x_2249_;
goto v_reusejp_2265_;
}
else
{
lean_object* v_reuseFailAlloc_2267_; 
v_reuseFailAlloc_2267_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2267_, 0, v___x_2264_);
v___x_2266_ = v_reuseFailAlloc_2267_;
goto v_reusejp_2265_;
}
v_reusejp_2265_:
{
return v___x_2266_;
}
}
}
}
else
{
lean_dec_ref_known(v_code_2221_, 2);
return v___x_2246_;
}
}
}
}
else
{
lean_object* v_a_2321_; lean_object* v___x_2323_; uint8_t v_isShared_2324_; uint8_t v_isSharedCheck_2328_; 
lean_dec(v___x_2237_);
lean_dec_ref_known(v_code_2221_, 2);
lean_dec_ref(v_key_2218_);
v_a_2321_ = lean_ctor_get(v___x_2240_, 0);
v_isSharedCheck_2328_ = !lean_is_exclusive(v___x_2240_);
if (v_isSharedCheck_2328_ == 0)
{
v___x_2323_ = v___x_2240_;
v_isShared_2324_ = v_isSharedCheck_2328_;
goto v_resetjp_2322_;
}
else
{
lean_inc(v_a_2321_);
lean_dec(v___x_2240_);
v___x_2323_ = lean_box(0);
v_isShared_2324_ = v_isSharedCheck_2328_;
goto v_resetjp_2322_;
}
v_resetjp_2322_:
{
lean_object* v___x_2326_; 
if (v_isShared_2324_ == 0)
{
v___x_2326_ = v___x_2323_;
goto v_reusejp_2325_;
}
else
{
lean_object* v_reuseFailAlloc_2327_; 
v_reuseFailAlloc_2327_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2327_, 0, v_a_2321_);
v___x_2326_ = v_reuseFailAlloc_2327_;
goto v_reusejp_2325_;
}
v_reusejp_2325_:
{
return v___x_2326_;
}
}
}
}
case 1:
{
lean_object* v_decl_2329_; lean_object* v_k_2330_; lean_object* v_params_2331_; lean_object* v_type_2332_; lean_object* v_value_2333_; lean_object* v___x_2334_; 
v_decl_2329_ = lean_ctor_get(v_code_2221_, 0);
v_k_2330_ = lean_ctor_get(v_code_2221_, 1);
v_params_2331_ = lean_ctor_get(v_decl_2329_, 2);
v_type_2332_ = lean_ctor_get(v_decl_2329_, 3);
v_value_2333_ = lean_ctor_get(v_decl_2329_, 4);
lean_inc_ref(v_value_2333_);
v___x_2334_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_count(v_key_2218_, v_value_2333_, v_a_2222_, v_a_2223_, v_a_2224_, v_a_2225_, v_a_2226_);
if (lean_obj_tag(v___x_2334_) == 0)
{
lean_object* v_a_2335_; uint8_t v___x_2336_; 
v_a_2335_ = lean_ctor_get(v___x_2334_, 0);
lean_inc(v_a_2335_);
lean_dec_ref_known(v___x_2334_, 1);
v___x_2336_ = lean_nat_dec_eq(v_a_2335_, v_total_2219_);
lean_dec(v_a_2335_);
if (v___x_2336_ == 0)
{
lean_object* v___x_2337_; 
lean_inc_ref(v_k_2330_);
v___x_2337_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_count(v_key_2218_, v_k_2330_, v_a_2222_, v_a_2223_, v_a_2224_, v_a_2225_, v_a_2226_);
if (lean_obj_tag(v___x_2337_) == 0)
{
lean_object* v_a_2338_; lean_object* v___x_2340_; uint8_t v_isShared_2341_; uint8_t v_isSharedCheck_2424_; 
v_a_2338_ = lean_ctor_get(v___x_2337_, 0);
v_isSharedCheck_2424_ = !lean_is_exclusive(v___x_2337_);
if (v_isSharedCheck_2424_ == 0)
{
v___x_2340_ = v___x_2337_;
v_isShared_2341_ = v_isSharedCheck_2424_;
goto v_resetjp_2339_;
}
else
{
lean_inc(v_a_2338_);
lean_dec(v___x_2337_);
v___x_2340_ = lean_box(0);
v_isShared_2341_ = v_isSharedCheck_2424_;
goto v_resetjp_2339_;
}
v_resetjp_2339_:
{
uint8_t v___x_2342_; 
v___x_2342_ = lean_nat_dec_eq(v_a_2338_, v_total_2219_);
lean_dec(v_a_2338_);
if (v___x_2342_ == 0)
{
if (v___x_2234_ == 0)
{
lean_object* v___x_2343_; lean_object* v___x_2345_; 
lean_dec_ref_known(v_code_2221_, 2);
lean_dec_ref(v_key_2218_);
v___x_2343_ = lean_box(0);
if (v_isShared_2341_ == 0)
{
lean_ctor_set(v___x_2340_, 0, v___x_2343_);
v___x_2345_ = v___x_2340_;
goto v_reusejp_2344_;
}
else
{
lean_object* v_reuseFailAlloc_2346_; 
v_reuseFailAlloc_2346_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2346_, 0, v___x_2343_);
v___x_2345_ = v_reuseFailAlloc_2346_;
goto v_reusejp_2344_;
}
v_reusejp_2344_:
{
return v___x_2345_;
}
}
else
{
lean_object* v___x_2347_; 
lean_del_object(v___x_2340_);
lean_inc_ref(v_code_2221_);
v___x_2347_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_offsetsOf(v_key_2218_, v_code_2221_, v_a_2222_, v_a_2223_, v_a_2224_, v_a_2225_, v_a_2226_);
if (lean_obj_tag(v___x_2347_) == 0)
{
lean_object* v_a_2348_; lean_object* v___y_2350_; lean_object* v___x_2369_; lean_object* v___x_2370_; uint8_t v___x_2371_; 
v_a_2348_ = lean_ctor_get(v___x_2347_, 0);
lean_inc(v_a_2348_);
lean_dec_ref_known(v___x_2347_, 1);
v___x_2369_ = lean_unsigned_to_nat(0u);
v___x_2370_ = lean_array_get_size(v_a_2348_);
v___x_2371_ = lean_nat_dec_lt(v___x_2369_, v___x_2370_);
if (v___x_2371_ == 0)
{
lean_dec(v_a_2348_);
v___y_2350_ = v___x_2369_;
goto v___jp_2349_;
}
else
{
size_t v___x_2372_; size_t v___x_2373_; lean_object* v___x_2374_; 
v___x_2372_ = ((size_t)0ULL);
v___x_2373_ = lean_usize_of_nat(v___x_2370_);
v___x_2374_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_versionRegion_spec__0(v_a_2348_, v___x_2372_, v___x_2373_, v___x_2369_);
lean_dec(v_a_2348_);
v___y_2350_ = v___x_2374_;
goto v___jp_2349_;
}
v___jp_2349_:
{
lean_object* v___x_2351_; 
v___x_2351_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version(v_key_2218_, v___y_2350_, v_atTop_2220_, v_code_2221_, v_a_2222_, v_a_2223_, v_a_2224_, v_a_2225_, v_a_2226_);
if (lean_obj_tag(v___x_2351_) == 0)
{
lean_object* v_a_2352_; lean_object* v___x_2354_; uint8_t v_isShared_2355_; uint8_t v_isSharedCheck_2360_; 
v_a_2352_ = lean_ctor_get(v___x_2351_, 0);
v_isSharedCheck_2360_ = !lean_is_exclusive(v___x_2351_);
if (v_isSharedCheck_2360_ == 0)
{
v___x_2354_ = v___x_2351_;
v_isShared_2355_ = v_isSharedCheck_2360_;
goto v_resetjp_2353_;
}
else
{
lean_inc(v_a_2352_);
lean_dec(v___x_2351_);
v___x_2354_ = lean_box(0);
v_isShared_2355_ = v_isSharedCheck_2360_;
goto v_resetjp_2353_;
}
v_resetjp_2353_:
{
lean_object* v___x_2356_; lean_object* v___x_2358_; 
v___x_2356_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2356_, 0, v_a_2352_);
if (v_isShared_2355_ == 0)
{
lean_ctor_set(v___x_2354_, 0, v___x_2356_);
v___x_2358_ = v___x_2354_;
goto v_reusejp_2357_;
}
else
{
lean_object* v_reuseFailAlloc_2359_; 
v_reuseFailAlloc_2359_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2359_, 0, v___x_2356_);
v___x_2358_ = v_reuseFailAlloc_2359_;
goto v_reusejp_2357_;
}
v_reusejp_2357_:
{
return v___x_2358_;
}
}
}
else
{
lean_object* v_a_2361_; lean_object* v___x_2363_; uint8_t v_isShared_2364_; uint8_t v_isSharedCheck_2368_; 
v_a_2361_ = lean_ctor_get(v___x_2351_, 0);
v_isSharedCheck_2368_ = !lean_is_exclusive(v___x_2351_);
if (v_isSharedCheck_2368_ == 0)
{
v___x_2363_ = v___x_2351_;
v_isShared_2364_ = v_isSharedCheck_2368_;
goto v_resetjp_2362_;
}
else
{
lean_inc(v_a_2361_);
lean_dec(v___x_2351_);
v___x_2363_ = lean_box(0);
v_isShared_2364_ = v_isSharedCheck_2368_;
goto v_resetjp_2362_;
}
v_resetjp_2362_:
{
lean_object* v___x_2366_; 
if (v_isShared_2364_ == 0)
{
v___x_2366_ = v___x_2363_;
goto v_reusejp_2365_;
}
else
{
lean_object* v_reuseFailAlloc_2367_; 
v_reuseFailAlloc_2367_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2367_, 0, v_a_2361_);
v___x_2366_ = v_reuseFailAlloc_2367_;
goto v_reusejp_2365_;
}
v_reusejp_2365_:
{
return v___x_2366_;
}
}
}
}
}
else
{
lean_object* v_a_2375_; lean_object* v___x_2377_; uint8_t v_isShared_2378_; uint8_t v_isSharedCheck_2382_; 
lean_dec_ref_known(v_code_2221_, 2);
lean_dec_ref(v_key_2218_);
v_a_2375_ = lean_ctor_get(v___x_2347_, 0);
v_isSharedCheck_2382_ = !lean_is_exclusive(v___x_2347_);
if (v_isSharedCheck_2382_ == 0)
{
v___x_2377_ = v___x_2347_;
v_isShared_2378_ = v_isSharedCheck_2382_;
goto v_resetjp_2376_;
}
else
{
lean_inc(v_a_2375_);
lean_dec(v___x_2347_);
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
lean_object* v___x_2383_; 
lean_inc_ref(v_k_2330_);
v___x_2383_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_versionRegion(v_key_2218_, v_total_2219_, v_atTop_2220_, v_k_2330_, v_a_2222_, v_a_2223_, v_a_2224_, v_a_2225_, v_a_2226_);
if (lean_obj_tag(v___x_2383_) == 0)
{
lean_object* v_a_2384_; lean_object* v___x_2386_; uint8_t v_isShared_2387_; uint8_t v_isSharedCheck_2423_; 
v_a_2384_ = lean_ctor_get(v___x_2383_, 0);
v_isSharedCheck_2423_ = !lean_is_exclusive(v___x_2383_);
if (v_isSharedCheck_2423_ == 0)
{
v___x_2386_ = v___x_2383_;
v_isShared_2387_ = v_isSharedCheck_2423_;
goto v_resetjp_2385_;
}
else
{
lean_inc(v_a_2384_);
lean_dec(v___x_2383_);
v___x_2386_ = lean_box(0);
v_isShared_2387_ = v_isSharedCheck_2423_;
goto v_resetjp_2385_;
}
v_resetjp_2385_:
{
lean_object* v___y_2389_; 
if (lean_obj_tag(v_a_2384_) == 1)
{
lean_object* v_val_2394_; size_t v___x_2395_; size_t v___x_2396_; uint8_t v___x_2397_; 
lean_del_object(v___x_2340_);
v_val_2394_ = lean_ctor_get(v_a_2384_, 0);
lean_inc(v_val_2394_);
lean_dec_ref_known(v_a_2384_, 1);
v___x_2395_ = lean_ptr_addr(v_k_2330_);
v___x_2396_ = lean_ptr_addr(v_val_2394_);
v___x_2397_ = lean_usize_dec_eq(v___x_2395_, v___x_2396_);
if (v___x_2397_ == 0)
{
lean_object* v___x_2399_; uint8_t v_isShared_2400_; uint8_t v_isSharedCheck_2404_; 
lean_inc_ref(v_decl_2329_);
v_isSharedCheck_2404_ = !lean_is_exclusive(v_code_2221_);
if (v_isSharedCheck_2404_ == 0)
{
lean_object* v_unused_2405_; lean_object* v_unused_2406_; 
v_unused_2405_ = lean_ctor_get(v_code_2221_, 1);
lean_dec(v_unused_2405_);
v_unused_2406_ = lean_ctor_get(v_code_2221_, 0);
lean_dec(v_unused_2406_);
v___x_2399_ = v_code_2221_;
v_isShared_2400_ = v_isSharedCheck_2404_;
goto v_resetjp_2398_;
}
else
{
lean_dec(v_code_2221_);
v___x_2399_ = lean_box(0);
v_isShared_2400_ = v_isSharedCheck_2404_;
goto v_resetjp_2398_;
}
v_resetjp_2398_:
{
lean_object* v___x_2402_; 
if (v_isShared_2400_ == 0)
{
lean_ctor_set(v___x_2399_, 1, v_val_2394_);
v___x_2402_ = v___x_2399_;
goto v_reusejp_2401_;
}
else
{
lean_object* v_reuseFailAlloc_2403_; 
v_reuseFailAlloc_2403_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2403_, 0, v_decl_2329_);
lean_ctor_set(v_reuseFailAlloc_2403_, 1, v_val_2394_);
v___x_2402_ = v_reuseFailAlloc_2403_;
goto v_reusejp_2401_;
}
v_reusejp_2401_:
{
v___y_2389_ = v___x_2402_;
goto v___jp_2388_;
}
}
}
else
{
size_t v___x_2407_; size_t v___x_2408_; uint8_t v___x_2409_; 
v___x_2407_ = lean_ptr_addr(v_decl_2329_);
v___x_2408_ = lean_ptr_addr(v_decl_2329_);
v___x_2409_ = lean_usize_dec_eq(v___x_2407_, v___x_2408_);
if (v___x_2409_ == 0)
{
lean_object* v___x_2411_; uint8_t v_isShared_2412_; uint8_t v_isSharedCheck_2416_; 
lean_inc_ref(v_decl_2329_);
v_isSharedCheck_2416_ = !lean_is_exclusive(v_code_2221_);
if (v_isSharedCheck_2416_ == 0)
{
lean_object* v_unused_2417_; lean_object* v_unused_2418_; 
v_unused_2417_ = lean_ctor_get(v_code_2221_, 1);
lean_dec(v_unused_2417_);
v_unused_2418_ = lean_ctor_get(v_code_2221_, 0);
lean_dec(v_unused_2418_);
v___x_2411_ = v_code_2221_;
v_isShared_2412_ = v_isSharedCheck_2416_;
goto v_resetjp_2410_;
}
else
{
lean_dec(v_code_2221_);
v___x_2411_ = lean_box(0);
v_isShared_2412_ = v_isSharedCheck_2416_;
goto v_resetjp_2410_;
}
v_resetjp_2410_:
{
lean_object* v___x_2414_; 
if (v_isShared_2412_ == 0)
{
lean_ctor_set(v___x_2411_, 1, v_val_2394_);
v___x_2414_ = v___x_2411_;
goto v_reusejp_2413_;
}
else
{
lean_object* v_reuseFailAlloc_2415_; 
v_reuseFailAlloc_2415_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2415_, 0, v_decl_2329_);
lean_ctor_set(v_reuseFailAlloc_2415_, 1, v_val_2394_);
v___x_2414_ = v_reuseFailAlloc_2415_;
goto v_reusejp_2413_;
}
v_reusejp_2413_:
{
v___y_2389_ = v___x_2414_;
goto v___jp_2388_;
}
}
}
else
{
lean_dec(v_val_2394_);
v___y_2389_ = v_code_2221_;
goto v___jp_2388_;
}
}
}
else
{
lean_object* v___x_2419_; lean_object* v___x_2421_; 
lean_del_object(v___x_2386_);
lean_dec(v_a_2384_);
lean_dec_ref_known(v_code_2221_, 2);
v___x_2419_ = lean_box(0);
if (v_isShared_2341_ == 0)
{
lean_ctor_set(v___x_2340_, 0, v___x_2419_);
v___x_2421_ = v___x_2340_;
goto v_reusejp_2420_;
}
else
{
lean_object* v_reuseFailAlloc_2422_; 
v_reuseFailAlloc_2422_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2422_, 0, v___x_2419_);
v___x_2421_ = v_reuseFailAlloc_2422_;
goto v_reusejp_2420_;
}
v_reusejp_2420_:
{
return v___x_2421_;
}
}
v___jp_2388_:
{
lean_object* v___x_2390_; lean_object* v___x_2392_; 
v___x_2390_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2390_, 0, v___y_2389_);
if (v_isShared_2387_ == 0)
{
lean_ctor_set(v___x_2386_, 0, v___x_2390_);
v___x_2392_ = v___x_2386_;
goto v_reusejp_2391_;
}
else
{
lean_object* v_reuseFailAlloc_2393_; 
v_reuseFailAlloc_2393_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2393_, 0, v___x_2390_);
v___x_2392_ = v_reuseFailAlloc_2393_;
goto v_reusejp_2391_;
}
v_reusejp_2391_:
{
return v___x_2392_;
}
}
}
}
else
{
lean_del_object(v___x_2340_);
lean_dec_ref_known(v_code_2221_, 2);
return v___x_2383_;
}
}
}
}
else
{
lean_object* v_a_2425_; lean_object* v___x_2427_; uint8_t v_isShared_2428_; uint8_t v_isSharedCheck_2432_; 
lean_dec_ref_known(v_code_2221_, 2);
lean_dec_ref(v_key_2218_);
v_a_2425_ = lean_ctor_get(v___x_2337_, 0);
v_isSharedCheck_2432_ = !lean_is_exclusive(v___x_2337_);
if (v_isSharedCheck_2432_ == 0)
{
v___x_2427_ = v___x_2337_;
v_isShared_2428_ = v_isSharedCheck_2432_;
goto v_resetjp_2426_;
}
else
{
lean_inc(v_a_2425_);
lean_dec(v___x_2337_);
v___x_2427_ = lean_box(0);
v_isShared_2428_ = v_isSharedCheck_2432_;
goto v_resetjp_2426_;
}
v_resetjp_2426_:
{
lean_object* v___x_2430_; 
if (v_isShared_2428_ == 0)
{
v___x_2430_ = v___x_2427_;
goto v_reusejp_2429_;
}
else
{
lean_object* v_reuseFailAlloc_2431_; 
v_reuseFailAlloc_2431_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2431_, 0, v_a_2425_);
v___x_2430_ = v_reuseFailAlloc_2431_;
goto v_reusejp_2429_;
}
v_reusejp_2429_:
{
return v___x_2430_;
}
}
}
}
else
{
uint8_t v___x_2433_; lean_object* v___x_2434_; 
v___x_2433_ = 0;
lean_inc_ref(v_value_2333_);
v___x_2434_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_versionRegion(v_key_2218_, v_total_2219_, v___x_2433_, v_value_2333_, v_a_2222_, v_a_2223_, v_a_2224_, v_a_2225_, v_a_2226_);
if (lean_obj_tag(v___x_2434_) == 0)
{
lean_object* v_a_2435_; lean_object* v___x_2437_; uint8_t v_isShared_2438_; uint8_t v_isSharedCheck_2494_; 
v_a_2435_ = lean_ctor_get(v___x_2434_, 0);
v_isSharedCheck_2494_ = !lean_is_exclusive(v___x_2434_);
if (v_isSharedCheck_2494_ == 0)
{
v___x_2437_ = v___x_2434_;
v_isShared_2438_ = v_isSharedCheck_2494_;
goto v_resetjp_2436_;
}
else
{
lean_inc(v_a_2435_);
lean_dec(v___x_2434_);
v___x_2437_ = lean_box(0);
v_isShared_2438_ = v_isSharedCheck_2494_;
goto v_resetjp_2436_;
}
v_resetjp_2436_:
{
if (lean_obj_tag(v_a_2435_) == 1)
{
lean_object* v_val_2439_; lean_object* v___x_2441_; uint8_t v_isShared_2442_; uint8_t v_isSharedCheck_2489_; 
lean_del_object(v___x_2437_);
v_val_2439_ = lean_ctor_get(v_a_2435_, 0);
v_isSharedCheck_2489_ = !lean_is_exclusive(v_a_2435_);
if (v_isSharedCheck_2489_ == 0)
{
v___x_2441_ = v_a_2435_;
v_isShared_2442_ = v_isSharedCheck_2489_;
goto v_resetjp_2440_;
}
else
{
lean_inc(v_val_2439_);
lean_dec(v_a_2435_);
v___x_2441_ = lean_box(0);
v_isShared_2442_ = v_isSharedCheck_2489_;
goto v_resetjp_2440_;
}
v_resetjp_2440_:
{
lean_object* v___x_2443_; 
lean_inc_ref(v_params_2331_);
lean_inc_ref(v_type_2332_);
lean_inc_ref(v_decl_2329_);
v___x_2443_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateFunDeclImp___redArg(v___x_2232_, v_decl_2329_, v_type_2332_, v_params_2331_, v_val_2439_, v_a_2224_);
if (lean_obj_tag(v___x_2443_) == 0)
{
lean_object* v_a_2444_; lean_object* v___x_2446_; uint8_t v_isShared_2447_; uint8_t v_isSharedCheck_2480_; 
v_a_2444_ = lean_ctor_get(v___x_2443_, 0);
v_isSharedCheck_2480_ = !lean_is_exclusive(v___x_2443_);
if (v_isSharedCheck_2480_ == 0)
{
v___x_2446_ = v___x_2443_;
v_isShared_2447_ = v_isSharedCheck_2480_;
goto v_resetjp_2445_;
}
else
{
lean_inc(v_a_2444_);
lean_dec(v___x_2443_);
v___x_2446_ = lean_box(0);
v_isShared_2447_ = v_isSharedCheck_2480_;
goto v_resetjp_2445_;
}
v_resetjp_2445_:
{
lean_object* v___y_2449_; size_t v___x_2456_; size_t v___x_2457_; uint8_t v___x_2458_; 
v___x_2456_ = lean_ptr_addr(v_k_2330_);
v___x_2457_ = lean_ptr_addr(v_k_2330_);
v___x_2458_ = lean_usize_dec_eq(v___x_2456_, v___x_2457_);
if (v___x_2458_ == 0)
{
lean_object* v___x_2460_; uint8_t v_isShared_2461_; uint8_t v_isSharedCheck_2465_; 
lean_inc_ref(v_k_2330_);
v_isSharedCheck_2465_ = !lean_is_exclusive(v_code_2221_);
if (v_isSharedCheck_2465_ == 0)
{
lean_object* v_unused_2466_; lean_object* v_unused_2467_; 
v_unused_2466_ = lean_ctor_get(v_code_2221_, 1);
lean_dec(v_unused_2466_);
v_unused_2467_ = lean_ctor_get(v_code_2221_, 0);
lean_dec(v_unused_2467_);
v___x_2460_ = v_code_2221_;
v_isShared_2461_ = v_isSharedCheck_2465_;
goto v_resetjp_2459_;
}
else
{
lean_dec(v_code_2221_);
v___x_2460_ = lean_box(0);
v_isShared_2461_ = v_isSharedCheck_2465_;
goto v_resetjp_2459_;
}
v_resetjp_2459_:
{
lean_object* v___x_2463_; 
if (v_isShared_2461_ == 0)
{
lean_ctor_set(v___x_2460_, 0, v_a_2444_);
v___x_2463_ = v___x_2460_;
goto v_reusejp_2462_;
}
else
{
lean_object* v_reuseFailAlloc_2464_; 
v_reuseFailAlloc_2464_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2464_, 0, v_a_2444_);
lean_ctor_set(v_reuseFailAlloc_2464_, 1, v_k_2330_);
v___x_2463_ = v_reuseFailAlloc_2464_;
goto v_reusejp_2462_;
}
v_reusejp_2462_:
{
v___y_2449_ = v___x_2463_;
goto v___jp_2448_;
}
}
}
else
{
size_t v___x_2468_; size_t v___x_2469_; uint8_t v___x_2470_; 
v___x_2468_ = lean_ptr_addr(v_decl_2329_);
v___x_2469_ = lean_ptr_addr(v_a_2444_);
v___x_2470_ = lean_usize_dec_eq(v___x_2468_, v___x_2469_);
if (v___x_2470_ == 0)
{
lean_object* v___x_2472_; uint8_t v_isShared_2473_; uint8_t v_isSharedCheck_2477_; 
lean_inc_ref(v_k_2330_);
v_isSharedCheck_2477_ = !lean_is_exclusive(v_code_2221_);
if (v_isSharedCheck_2477_ == 0)
{
lean_object* v_unused_2478_; lean_object* v_unused_2479_; 
v_unused_2478_ = lean_ctor_get(v_code_2221_, 1);
lean_dec(v_unused_2478_);
v_unused_2479_ = lean_ctor_get(v_code_2221_, 0);
lean_dec(v_unused_2479_);
v___x_2472_ = v_code_2221_;
v_isShared_2473_ = v_isSharedCheck_2477_;
goto v_resetjp_2471_;
}
else
{
lean_dec(v_code_2221_);
v___x_2472_ = lean_box(0);
v_isShared_2473_ = v_isSharedCheck_2477_;
goto v_resetjp_2471_;
}
v_resetjp_2471_:
{
lean_object* v___x_2475_; 
if (v_isShared_2473_ == 0)
{
lean_ctor_set(v___x_2472_, 0, v_a_2444_);
v___x_2475_ = v___x_2472_;
goto v_reusejp_2474_;
}
else
{
lean_object* v_reuseFailAlloc_2476_; 
v_reuseFailAlloc_2476_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2476_, 0, v_a_2444_);
lean_ctor_set(v_reuseFailAlloc_2476_, 1, v_k_2330_);
v___x_2475_ = v_reuseFailAlloc_2476_;
goto v_reusejp_2474_;
}
v_reusejp_2474_:
{
v___y_2449_ = v___x_2475_;
goto v___jp_2448_;
}
}
}
else
{
lean_dec(v_a_2444_);
v___y_2449_ = v_code_2221_;
goto v___jp_2448_;
}
}
v___jp_2448_:
{
lean_object* v___x_2451_; 
if (v_isShared_2442_ == 0)
{
lean_ctor_set(v___x_2441_, 0, v___y_2449_);
v___x_2451_ = v___x_2441_;
goto v_reusejp_2450_;
}
else
{
lean_object* v_reuseFailAlloc_2455_; 
v_reuseFailAlloc_2455_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2455_, 0, v___y_2449_);
v___x_2451_ = v_reuseFailAlloc_2455_;
goto v_reusejp_2450_;
}
v_reusejp_2450_:
{
lean_object* v___x_2453_; 
if (v_isShared_2447_ == 0)
{
lean_ctor_set(v___x_2446_, 0, v___x_2451_);
v___x_2453_ = v___x_2446_;
goto v_reusejp_2452_;
}
else
{
lean_object* v_reuseFailAlloc_2454_; 
v_reuseFailAlloc_2454_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2454_, 0, v___x_2451_);
v___x_2453_ = v_reuseFailAlloc_2454_;
goto v_reusejp_2452_;
}
v_reusejp_2452_:
{
return v___x_2453_;
}
}
}
}
}
else
{
lean_object* v_a_2481_; lean_object* v___x_2483_; uint8_t v_isShared_2484_; uint8_t v_isSharedCheck_2488_; 
lean_del_object(v___x_2441_);
lean_dec_ref_known(v_code_2221_, 2);
v_a_2481_ = lean_ctor_get(v___x_2443_, 0);
v_isSharedCheck_2488_ = !lean_is_exclusive(v___x_2443_);
if (v_isSharedCheck_2488_ == 0)
{
v___x_2483_ = v___x_2443_;
v_isShared_2484_ = v_isSharedCheck_2488_;
goto v_resetjp_2482_;
}
else
{
lean_inc(v_a_2481_);
lean_dec(v___x_2443_);
v___x_2483_ = lean_box(0);
v_isShared_2484_ = v_isSharedCheck_2488_;
goto v_resetjp_2482_;
}
v_resetjp_2482_:
{
lean_object* v___x_2486_; 
if (v_isShared_2484_ == 0)
{
v___x_2486_ = v___x_2483_;
goto v_reusejp_2485_;
}
else
{
lean_object* v_reuseFailAlloc_2487_; 
v_reuseFailAlloc_2487_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2487_, 0, v_a_2481_);
v___x_2486_ = v_reuseFailAlloc_2487_;
goto v_reusejp_2485_;
}
v_reusejp_2485_:
{
return v___x_2486_;
}
}
}
}
}
else
{
lean_object* v___x_2490_; lean_object* v___x_2492_; 
lean_dec(v_a_2435_);
lean_dec_ref_known(v_code_2221_, 2);
v___x_2490_ = lean_box(0);
if (v_isShared_2438_ == 0)
{
lean_ctor_set(v___x_2437_, 0, v___x_2490_);
v___x_2492_ = v___x_2437_;
goto v_reusejp_2491_;
}
else
{
lean_object* v_reuseFailAlloc_2493_; 
v_reuseFailAlloc_2493_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2493_, 0, v___x_2490_);
v___x_2492_ = v_reuseFailAlloc_2493_;
goto v_reusejp_2491_;
}
v_reusejp_2491_:
{
return v___x_2492_;
}
}
}
}
else
{
lean_dec_ref_known(v_code_2221_, 2);
return v___x_2434_;
}
}
}
else
{
lean_object* v_a_2495_; lean_object* v___x_2497_; uint8_t v_isShared_2498_; uint8_t v_isSharedCheck_2502_; 
lean_dec_ref_known(v_code_2221_, 2);
lean_dec_ref(v_key_2218_);
v_a_2495_ = lean_ctor_get(v___x_2334_, 0);
v_isSharedCheck_2502_ = !lean_is_exclusive(v___x_2334_);
if (v_isSharedCheck_2502_ == 0)
{
v___x_2497_ = v___x_2334_;
v_isShared_2498_ = v_isSharedCheck_2502_;
goto v_resetjp_2496_;
}
else
{
lean_inc(v_a_2495_);
lean_dec(v___x_2334_);
v___x_2497_ = lean_box(0);
v_isShared_2498_ = v_isSharedCheck_2502_;
goto v_resetjp_2496_;
}
v_resetjp_2496_:
{
lean_object* v___x_2500_; 
if (v_isShared_2498_ == 0)
{
v___x_2500_ = v___x_2497_;
goto v_reusejp_2499_;
}
else
{
lean_object* v_reuseFailAlloc_2501_; 
v_reuseFailAlloc_2501_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2501_, 0, v_a_2495_);
v___x_2500_ = v_reuseFailAlloc_2501_;
goto v_reusejp_2499_;
}
v_reusejp_2499_:
{
return v___x_2500_;
}
}
}
}
case 2:
{
lean_object* v_decl_2503_; lean_object* v_k_2504_; lean_object* v_params_2505_; lean_object* v_type_2506_; lean_object* v_value_2507_; lean_object* v___x_2508_; 
v_decl_2503_ = lean_ctor_get(v_code_2221_, 0);
v_k_2504_ = lean_ctor_get(v_code_2221_, 1);
v_params_2505_ = lean_ctor_get(v_decl_2503_, 2);
v_type_2506_ = lean_ctor_get(v_decl_2503_, 3);
v_value_2507_ = lean_ctor_get(v_decl_2503_, 4);
lean_inc_ref(v_value_2507_);
v___x_2508_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_count(v_key_2218_, v_value_2507_, v_a_2222_, v_a_2223_, v_a_2224_, v_a_2225_, v_a_2226_);
if (lean_obj_tag(v___x_2508_) == 0)
{
lean_object* v_a_2509_; uint8_t v___x_2510_; 
v_a_2509_ = lean_ctor_get(v___x_2508_, 0);
lean_inc(v_a_2509_);
lean_dec_ref_known(v___x_2508_, 1);
v___x_2510_ = lean_nat_dec_eq(v_a_2509_, v_total_2219_);
lean_dec(v_a_2509_);
if (v___x_2510_ == 0)
{
lean_object* v___x_2511_; 
lean_inc_ref(v_k_2504_);
v___x_2511_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_count(v_key_2218_, v_k_2504_, v_a_2222_, v_a_2223_, v_a_2224_, v_a_2225_, v_a_2226_);
if (lean_obj_tag(v___x_2511_) == 0)
{
lean_object* v_a_2512_; lean_object* v___x_2514_; uint8_t v_isShared_2515_; uint8_t v_isSharedCheck_2598_; 
v_a_2512_ = lean_ctor_get(v___x_2511_, 0);
v_isSharedCheck_2598_ = !lean_is_exclusive(v___x_2511_);
if (v_isSharedCheck_2598_ == 0)
{
v___x_2514_ = v___x_2511_;
v_isShared_2515_ = v_isSharedCheck_2598_;
goto v_resetjp_2513_;
}
else
{
lean_inc(v_a_2512_);
lean_dec(v___x_2511_);
v___x_2514_ = lean_box(0);
v_isShared_2515_ = v_isSharedCheck_2598_;
goto v_resetjp_2513_;
}
v_resetjp_2513_:
{
uint8_t v___x_2516_; 
v___x_2516_ = lean_nat_dec_eq(v_a_2512_, v_total_2219_);
lean_dec(v_a_2512_);
if (v___x_2516_ == 0)
{
if (v___x_2234_ == 0)
{
lean_object* v___x_2517_; lean_object* v___x_2519_; 
lean_dec_ref_known(v_code_2221_, 2);
lean_dec_ref(v_key_2218_);
v___x_2517_ = lean_box(0);
if (v_isShared_2515_ == 0)
{
lean_ctor_set(v___x_2514_, 0, v___x_2517_);
v___x_2519_ = v___x_2514_;
goto v_reusejp_2518_;
}
else
{
lean_object* v_reuseFailAlloc_2520_; 
v_reuseFailAlloc_2520_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2520_, 0, v___x_2517_);
v___x_2519_ = v_reuseFailAlloc_2520_;
goto v_reusejp_2518_;
}
v_reusejp_2518_:
{
return v___x_2519_;
}
}
else
{
lean_object* v___x_2521_; 
lean_del_object(v___x_2514_);
lean_inc_ref(v_code_2221_);
v___x_2521_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_offsetsOf(v_key_2218_, v_code_2221_, v_a_2222_, v_a_2223_, v_a_2224_, v_a_2225_, v_a_2226_);
if (lean_obj_tag(v___x_2521_) == 0)
{
lean_object* v_a_2522_; lean_object* v___y_2524_; lean_object* v___x_2543_; lean_object* v___x_2544_; uint8_t v___x_2545_; 
v_a_2522_ = lean_ctor_get(v___x_2521_, 0);
lean_inc(v_a_2522_);
lean_dec_ref_known(v___x_2521_, 1);
v___x_2543_ = lean_unsigned_to_nat(0u);
v___x_2544_ = lean_array_get_size(v_a_2522_);
v___x_2545_ = lean_nat_dec_lt(v___x_2543_, v___x_2544_);
if (v___x_2545_ == 0)
{
lean_dec(v_a_2522_);
v___y_2524_ = v___x_2543_;
goto v___jp_2523_;
}
else
{
size_t v___x_2546_; size_t v___x_2547_; lean_object* v___x_2548_; 
v___x_2546_ = ((size_t)0ULL);
v___x_2547_ = lean_usize_of_nat(v___x_2544_);
v___x_2548_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_versionRegion_spec__0(v_a_2522_, v___x_2546_, v___x_2547_, v___x_2543_);
lean_dec(v_a_2522_);
v___y_2524_ = v___x_2548_;
goto v___jp_2523_;
}
v___jp_2523_:
{
lean_object* v___x_2525_; 
v___x_2525_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version(v_key_2218_, v___y_2524_, v_atTop_2220_, v_code_2221_, v_a_2222_, v_a_2223_, v_a_2224_, v_a_2225_, v_a_2226_);
if (lean_obj_tag(v___x_2525_) == 0)
{
lean_object* v_a_2526_; lean_object* v___x_2528_; uint8_t v_isShared_2529_; uint8_t v_isSharedCheck_2534_; 
v_a_2526_ = lean_ctor_get(v___x_2525_, 0);
v_isSharedCheck_2534_ = !lean_is_exclusive(v___x_2525_);
if (v_isSharedCheck_2534_ == 0)
{
v___x_2528_ = v___x_2525_;
v_isShared_2529_ = v_isSharedCheck_2534_;
goto v_resetjp_2527_;
}
else
{
lean_inc(v_a_2526_);
lean_dec(v___x_2525_);
v___x_2528_ = lean_box(0);
v_isShared_2529_ = v_isSharedCheck_2534_;
goto v_resetjp_2527_;
}
v_resetjp_2527_:
{
lean_object* v___x_2530_; lean_object* v___x_2532_; 
v___x_2530_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2530_, 0, v_a_2526_);
if (v_isShared_2529_ == 0)
{
lean_ctor_set(v___x_2528_, 0, v___x_2530_);
v___x_2532_ = v___x_2528_;
goto v_reusejp_2531_;
}
else
{
lean_object* v_reuseFailAlloc_2533_; 
v_reuseFailAlloc_2533_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2533_, 0, v___x_2530_);
v___x_2532_ = v_reuseFailAlloc_2533_;
goto v_reusejp_2531_;
}
v_reusejp_2531_:
{
return v___x_2532_;
}
}
}
else
{
lean_object* v_a_2535_; lean_object* v___x_2537_; uint8_t v_isShared_2538_; uint8_t v_isSharedCheck_2542_; 
v_a_2535_ = lean_ctor_get(v___x_2525_, 0);
v_isSharedCheck_2542_ = !lean_is_exclusive(v___x_2525_);
if (v_isSharedCheck_2542_ == 0)
{
v___x_2537_ = v___x_2525_;
v_isShared_2538_ = v_isSharedCheck_2542_;
goto v_resetjp_2536_;
}
else
{
lean_inc(v_a_2535_);
lean_dec(v___x_2525_);
v___x_2537_ = lean_box(0);
v_isShared_2538_ = v_isSharedCheck_2542_;
goto v_resetjp_2536_;
}
v_resetjp_2536_:
{
lean_object* v___x_2540_; 
if (v_isShared_2538_ == 0)
{
v___x_2540_ = v___x_2537_;
goto v_reusejp_2539_;
}
else
{
lean_object* v_reuseFailAlloc_2541_; 
v_reuseFailAlloc_2541_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2541_, 0, v_a_2535_);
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
}
else
{
lean_object* v_a_2549_; lean_object* v___x_2551_; uint8_t v_isShared_2552_; uint8_t v_isSharedCheck_2556_; 
lean_dec_ref_known(v_code_2221_, 2);
lean_dec_ref(v_key_2218_);
v_a_2549_ = lean_ctor_get(v___x_2521_, 0);
v_isSharedCheck_2556_ = !lean_is_exclusive(v___x_2521_);
if (v_isSharedCheck_2556_ == 0)
{
v___x_2551_ = v___x_2521_;
v_isShared_2552_ = v_isSharedCheck_2556_;
goto v_resetjp_2550_;
}
else
{
lean_inc(v_a_2549_);
lean_dec(v___x_2521_);
v___x_2551_ = lean_box(0);
v_isShared_2552_ = v_isSharedCheck_2556_;
goto v_resetjp_2550_;
}
v_resetjp_2550_:
{
lean_object* v___x_2554_; 
if (v_isShared_2552_ == 0)
{
v___x_2554_ = v___x_2551_;
goto v_reusejp_2553_;
}
else
{
lean_object* v_reuseFailAlloc_2555_; 
v_reuseFailAlloc_2555_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2555_, 0, v_a_2549_);
v___x_2554_ = v_reuseFailAlloc_2555_;
goto v_reusejp_2553_;
}
v_reusejp_2553_:
{
return v___x_2554_;
}
}
}
}
}
else
{
lean_object* v___x_2557_; 
lean_inc_ref(v_k_2504_);
v___x_2557_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_versionRegion(v_key_2218_, v_total_2219_, v_atTop_2220_, v_k_2504_, v_a_2222_, v_a_2223_, v_a_2224_, v_a_2225_, v_a_2226_);
if (lean_obj_tag(v___x_2557_) == 0)
{
lean_object* v_a_2558_; lean_object* v___x_2560_; uint8_t v_isShared_2561_; uint8_t v_isSharedCheck_2597_; 
v_a_2558_ = lean_ctor_get(v___x_2557_, 0);
v_isSharedCheck_2597_ = !lean_is_exclusive(v___x_2557_);
if (v_isSharedCheck_2597_ == 0)
{
v___x_2560_ = v___x_2557_;
v_isShared_2561_ = v_isSharedCheck_2597_;
goto v_resetjp_2559_;
}
else
{
lean_inc(v_a_2558_);
lean_dec(v___x_2557_);
v___x_2560_ = lean_box(0);
v_isShared_2561_ = v_isSharedCheck_2597_;
goto v_resetjp_2559_;
}
v_resetjp_2559_:
{
lean_object* v___y_2563_; 
if (lean_obj_tag(v_a_2558_) == 1)
{
lean_object* v_val_2568_; size_t v___x_2569_; size_t v___x_2570_; uint8_t v___x_2571_; 
lean_del_object(v___x_2514_);
v_val_2568_ = lean_ctor_get(v_a_2558_, 0);
lean_inc(v_val_2568_);
lean_dec_ref_known(v_a_2558_, 1);
v___x_2569_ = lean_ptr_addr(v_k_2504_);
v___x_2570_ = lean_ptr_addr(v_val_2568_);
v___x_2571_ = lean_usize_dec_eq(v___x_2569_, v___x_2570_);
if (v___x_2571_ == 0)
{
lean_object* v___x_2573_; uint8_t v_isShared_2574_; uint8_t v_isSharedCheck_2578_; 
lean_inc_ref(v_decl_2503_);
v_isSharedCheck_2578_ = !lean_is_exclusive(v_code_2221_);
if (v_isSharedCheck_2578_ == 0)
{
lean_object* v_unused_2579_; lean_object* v_unused_2580_; 
v_unused_2579_ = lean_ctor_get(v_code_2221_, 1);
lean_dec(v_unused_2579_);
v_unused_2580_ = lean_ctor_get(v_code_2221_, 0);
lean_dec(v_unused_2580_);
v___x_2573_ = v_code_2221_;
v_isShared_2574_ = v_isSharedCheck_2578_;
goto v_resetjp_2572_;
}
else
{
lean_dec(v_code_2221_);
v___x_2573_ = lean_box(0);
v_isShared_2574_ = v_isSharedCheck_2578_;
goto v_resetjp_2572_;
}
v_resetjp_2572_:
{
lean_object* v___x_2576_; 
if (v_isShared_2574_ == 0)
{
lean_ctor_set(v___x_2573_, 1, v_val_2568_);
v___x_2576_ = v___x_2573_;
goto v_reusejp_2575_;
}
else
{
lean_object* v_reuseFailAlloc_2577_; 
v_reuseFailAlloc_2577_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2577_, 0, v_decl_2503_);
lean_ctor_set(v_reuseFailAlloc_2577_, 1, v_val_2568_);
v___x_2576_ = v_reuseFailAlloc_2577_;
goto v_reusejp_2575_;
}
v_reusejp_2575_:
{
v___y_2563_ = v___x_2576_;
goto v___jp_2562_;
}
}
}
else
{
size_t v___x_2581_; size_t v___x_2582_; uint8_t v___x_2583_; 
v___x_2581_ = lean_ptr_addr(v_decl_2503_);
v___x_2582_ = lean_ptr_addr(v_decl_2503_);
v___x_2583_ = lean_usize_dec_eq(v___x_2581_, v___x_2582_);
if (v___x_2583_ == 0)
{
lean_object* v___x_2585_; uint8_t v_isShared_2586_; uint8_t v_isSharedCheck_2590_; 
lean_inc_ref(v_decl_2503_);
v_isSharedCheck_2590_ = !lean_is_exclusive(v_code_2221_);
if (v_isSharedCheck_2590_ == 0)
{
lean_object* v_unused_2591_; lean_object* v_unused_2592_; 
v_unused_2591_ = lean_ctor_get(v_code_2221_, 1);
lean_dec(v_unused_2591_);
v_unused_2592_ = lean_ctor_get(v_code_2221_, 0);
lean_dec(v_unused_2592_);
v___x_2585_ = v_code_2221_;
v_isShared_2586_ = v_isSharedCheck_2590_;
goto v_resetjp_2584_;
}
else
{
lean_dec(v_code_2221_);
v___x_2585_ = lean_box(0);
v_isShared_2586_ = v_isSharedCheck_2590_;
goto v_resetjp_2584_;
}
v_resetjp_2584_:
{
lean_object* v___x_2588_; 
if (v_isShared_2586_ == 0)
{
lean_ctor_set(v___x_2585_, 1, v_val_2568_);
v___x_2588_ = v___x_2585_;
goto v_reusejp_2587_;
}
else
{
lean_object* v_reuseFailAlloc_2589_; 
v_reuseFailAlloc_2589_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2589_, 0, v_decl_2503_);
lean_ctor_set(v_reuseFailAlloc_2589_, 1, v_val_2568_);
v___x_2588_ = v_reuseFailAlloc_2589_;
goto v_reusejp_2587_;
}
v_reusejp_2587_:
{
v___y_2563_ = v___x_2588_;
goto v___jp_2562_;
}
}
}
else
{
lean_dec(v_val_2568_);
v___y_2563_ = v_code_2221_;
goto v___jp_2562_;
}
}
}
else
{
lean_object* v___x_2593_; lean_object* v___x_2595_; 
lean_del_object(v___x_2560_);
lean_dec(v_a_2558_);
lean_dec_ref_known(v_code_2221_, 2);
v___x_2593_ = lean_box(0);
if (v_isShared_2515_ == 0)
{
lean_ctor_set(v___x_2514_, 0, v___x_2593_);
v___x_2595_ = v___x_2514_;
goto v_reusejp_2594_;
}
else
{
lean_object* v_reuseFailAlloc_2596_; 
v_reuseFailAlloc_2596_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2596_, 0, v___x_2593_);
v___x_2595_ = v_reuseFailAlloc_2596_;
goto v_reusejp_2594_;
}
v_reusejp_2594_:
{
return v___x_2595_;
}
}
v___jp_2562_:
{
lean_object* v___x_2564_; lean_object* v___x_2566_; 
v___x_2564_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2564_, 0, v___y_2563_);
if (v_isShared_2561_ == 0)
{
lean_ctor_set(v___x_2560_, 0, v___x_2564_);
v___x_2566_ = v___x_2560_;
goto v_reusejp_2565_;
}
else
{
lean_object* v_reuseFailAlloc_2567_; 
v_reuseFailAlloc_2567_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2567_, 0, v___x_2564_);
v___x_2566_ = v_reuseFailAlloc_2567_;
goto v_reusejp_2565_;
}
v_reusejp_2565_:
{
return v___x_2566_;
}
}
}
}
else
{
lean_del_object(v___x_2514_);
lean_dec_ref_known(v_code_2221_, 2);
return v___x_2557_;
}
}
}
}
else
{
lean_object* v_a_2599_; lean_object* v___x_2601_; uint8_t v_isShared_2602_; uint8_t v_isSharedCheck_2606_; 
lean_dec_ref_known(v_code_2221_, 2);
lean_dec_ref(v_key_2218_);
v_a_2599_ = lean_ctor_get(v___x_2511_, 0);
v_isSharedCheck_2606_ = !lean_is_exclusive(v___x_2511_);
if (v_isSharedCheck_2606_ == 0)
{
v___x_2601_ = v___x_2511_;
v_isShared_2602_ = v_isSharedCheck_2606_;
goto v_resetjp_2600_;
}
else
{
lean_inc(v_a_2599_);
lean_dec(v___x_2511_);
v___x_2601_ = lean_box(0);
v_isShared_2602_ = v_isSharedCheck_2606_;
goto v_resetjp_2600_;
}
v_resetjp_2600_:
{
lean_object* v___x_2604_; 
if (v_isShared_2602_ == 0)
{
v___x_2604_ = v___x_2601_;
goto v_reusejp_2603_;
}
else
{
lean_object* v_reuseFailAlloc_2605_; 
v_reuseFailAlloc_2605_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2605_, 0, v_a_2599_);
v___x_2604_ = v_reuseFailAlloc_2605_;
goto v_reusejp_2603_;
}
v_reusejp_2603_:
{
return v___x_2604_;
}
}
}
}
else
{
uint8_t v___x_2607_; lean_object* v___x_2608_; 
v___x_2607_ = 0;
lean_inc_ref(v_value_2507_);
v___x_2608_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_versionRegion(v_key_2218_, v_total_2219_, v___x_2607_, v_value_2507_, v_a_2222_, v_a_2223_, v_a_2224_, v_a_2225_, v_a_2226_);
if (lean_obj_tag(v___x_2608_) == 0)
{
lean_object* v_a_2609_; lean_object* v___x_2611_; uint8_t v_isShared_2612_; uint8_t v_isSharedCheck_2668_; 
v_a_2609_ = lean_ctor_get(v___x_2608_, 0);
v_isSharedCheck_2668_ = !lean_is_exclusive(v___x_2608_);
if (v_isSharedCheck_2668_ == 0)
{
v___x_2611_ = v___x_2608_;
v_isShared_2612_ = v_isSharedCheck_2668_;
goto v_resetjp_2610_;
}
else
{
lean_inc(v_a_2609_);
lean_dec(v___x_2608_);
v___x_2611_ = lean_box(0);
v_isShared_2612_ = v_isSharedCheck_2668_;
goto v_resetjp_2610_;
}
v_resetjp_2610_:
{
if (lean_obj_tag(v_a_2609_) == 1)
{
lean_object* v_val_2613_; lean_object* v___x_2615_; uint8_t v_isShared_2616_; uint8_t v_isSharedCheck_2663_; 
lean_del_object(v___x_2611_);
v_val_2613_ = lean_ctor_get(v_a_2609_, 0);
v_isSharedCheck_2663_ = !lean_is_exclusive(v_a_2609_);
if (v_isSharedCheck_2663_ == 0)
{
v___x_2615_ = v_a_2609_;
v_isShared_2616_ = v_isSharedCheck_2663_;
goto v_resetjp_2614_;
}
else
{
lean_inc(v_val_2613_);
lean_dec(v_a_2609_);
v___x_2615_ = lean_box(0);
v_isShared_2616_ = v_isSharedCheck_2663_;
goto v_resetjp_2614_;
}
v_resetjp_2614_:
{
lean_object* v___x_2617_; 
lean_inc_ref(v_params_2505_);
lean_inc_ref(v_type_2506_);
lean_inc_ref(v_decl_2503_);
v___x_2617_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateFunDeclImp___redArg(v___x_2232_, v_decl_2503_, v_type_2506_, v_params_2505_, v_val_2613_, v_a_2224_);
if (lean_obj_tag(v___x_2617_) == 0)
{
lean_object* v_a_2618_; lean_object* v___x_2620_; uint8_t v_isShared_2621_; uint8_t v_isSharedCheck_2654_; 
v_a_2618_ = lean_ctor_get(v___x_2617_, 0);
v_isSharedCheck_2654_ = !lean_is_exclusive(v___x_2617_);
if (v_isSharedCheck_2654_ == 0)
{
v___x_2620_ = v___x_2617_;
v_isShared_2621_ = v_isSharedCheck_2654_;
goto v_resetjp_2619_;
}
else
{
lean_inc(v_a_2618_);
lean_dec(v___x_2617_);
v___x_2620_ = lean_box(0);
v_isShared_2621_ = v_isSharedCheck_2654_;
goto v_resetjp_2619_;
}
v_resetjp_2619_:
{
lean_object* v___y_2623_; size_t v___x_2630_; size_t v___x_2631_; uint8_t v___x_2632_; 
v___x_2630_ = lean_ptr_addr(v_k_2504_);
v___x_2631_ = lean_ptr_addr(v_k_2504_);
v___x_2632_ = lean_usize_dec_eq(v___x_2630_, v___x_2631_);
if (v___x_2632_ == 0)
{
lean_object* v___x_2634_; uint8_t v_isShared_2635_; uint8_t v_isSharedCheck_2639_; 
lean_inc_ref(v_k_2504_);
v_isSharedCheck_2639_ = !lean_is_exclusive(v_code_2221_);
if (v_isSharedCheck_2639_ == 0)
{
lean_object* v_unused_2640_; lean_object* v_unused_2641_; 
v_unused_2640_ = lean_ctor_get(v_code_2221_, 1);
lean_dec(v_unused_2640_);
v_unused_2641_ = lean_ctor_get(v_code_2221_, 0);
lean_dec(v_unused_2641_);
v___x_2634_ = v_code_2221_;
v_isShared_2635_ = v_isSharedCheck_2639_;
goto v_resetjp_2633_;
}
else
{
lean_dec(v_code_2221_);
v___x_2634_ = lean_box(0);
v_isShared_2635_ = v_isSharedCheck_2639_;
goto v_resetjp_2633_;
}
v_resetjp_2633_:
{
lean_object* v___x_2637_; 
if (v_isShared_2635_ == 0)
{
lean_ctor_set(v___x_2634_, 0, v_a_2618_);
v___x_2637_ = v___x_2634_;
goto v_reusejp_2636_;
}
else
{
lean_object* v_reuseFailAlloc_2638_; 
v_reuseFailAlloc_2638_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2638_, 0, v_a_2618_);
lean_ctor_set(v_reuseFailAlloc_2638_, 1, v_k_2504_);
v___x_2637_ = v_reuseFailAlloc_2638_;
goto v_reusejp_2636_;
}
v_reusejp_2636_:
{
v___y_2623_ = v___x_2637_;
goto v___jp_2622_;
}
}
}
else
{
size_t v___x_2642_; size_t v___x_2643_; uint8_t v___x_2644_; 
v___x_2642_ = lean_ptr_addr(v_decl_2503_);
v___x_2643_ = lean_ptr_addr(v_a_2618_);
v___x_2644_ = lean_usize_dec_eq(v___x_2642_, v___x_2643_);
if (v___x_2644_ == 0)
{
lean_object* v___x_2646_; uint8_t v_isShared_2647_; uint8_t v_isSharedCheck_2651_; 
lean_inc_ref(v_k_2504_);
v_isSharedCheck_2651_ = !lean_is_exclusive(v_code_2221_);
if (v_isSharedCheck_2651_ == 0)
{
lean_object* v_unused_2652_; lean_object* v_unused_2653_; 
v_unused_2652_ = lean_ctor_get(v_code_2221_, 1);
lean_dec(v_unused_2652_);
v_unused_2653_ = lean_ctor_get(v_code_2221_, 0);
lean_dec(v_unused_2653_);
v___x_2646_ = v_code_2221_;
v_isShared_2647_ = v_isSharedCheck_2651_;
goto v_resetjp_2645_;
}
else
{
lean_dec(v_code_2221_);
v___x_2646_ = lean_box(0);
v_isShared_2647_ = v_isSharedCheck_2651_;
goto v_resetjp_2645_;
}
v_resetjp_2645_:
{
lean_object* v___x_2649_; 
if (v_isShared_2647_ == 0)
{
lean_ctor_set(v___x_2646_, 0, v_a_2618_);
v___x_2649_ = v___x_2646_;
goto v_reusejp_2648_;
}
else
{
lean_object* v_reuseFailAlloc_2650_; 
v_reuseFailAlloc_2650_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2650_, 0, v_a_2618_);
lean_ctor_set(v_reuseFailAlloc_2650_, 1, v_k_2504_);
v___x_2649_ = v_reuseFailAlloc_2650_;
goto v_reusejp_2648_;
}
v_reusejp_2648_:
{
v___y_2623_ = v___x_2649_;
goto v___jp_2622_;
}
}
}
else
{
lean_dec(v_a_2618_);
v___y_2623_ = v_code_2221_;
goto v___jp_2622_;
}
}
v___jp_2622_:
{
lean_object* v___x_2625_; 
if (v_isShared_2616_ == 0)
{
lean_ctor_set(v___x_2615_, 0, v___y_2623_);
v___x_2625_ = v___x_2615_;
goto v_reusejp_2624_;
}
else
{
lean_object* v_reuseFailAlloc_2629_; 
v_reuseFailAlloc_2629_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2629_, 0, v___y_2623_);
v___x_2625_ = v_reuseFailAlloc_2629_;
goto v_reusejp_2624_;
}
v_reusejp_2624_:
{
lean_object* v___x_2627_; 
if (v_isShared_2621_ == 0)
{
lean_ctor_set(v___x_2620_, 0, v___x_2625_);
v___x_2627_ = v___x_2620_;
goto v_reusejp_2626_;
}
else
{
lean_object* v_reuseFailAlloc_2628_; 
v_reuseFailAlloc_2628_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2628_, 0, v___x_2625_);
v___x_2627_ = v_reuseFailAlloc_2628_;
goto v_reusejp_2626_;
}
v_reusejp_2626_:
{
return v___x_2627_;
}
}
}
}
}
else
{
lean_object* v_a_2655_; lean_object* v___x_2657_; uint8_t v_isShared_2658_; uint8_t v_isSharedCheck_2662_; 
lean_del_object(v___x_2615_);
lean_dec_ref_known(v_code_2221_, 2);
v_a_2655_ = lean_ctor_get(v___x_2617_, 0);
v_isSharedCheck_2662_ = !lean_is_exclusive(v___x_2617_);
if (v_isSharedCheck_2662_ == 0)
{
v___x_2657_ = v___x_2617_;
v_isShared_2658_ = v_isSharedCheck_2662_;
goto v_resetjp_2656_;
}
else
{
lean_inc(v_a_2655_);
lean_dec(v___x_2617_);
v___x_2657_ = lean_box(0);
v_isShared_2658_ = v_isSharedCheck_2662_;
goto v_resetjp_2656_;
}
v_resetjp_2656_:
{
lean_object* v___x_2660_; 
if (v_isShared_2658_ == 0)
{
v___x_2660_ = v___x_2657_;
goto v_reusejp_2659_;
}
else
{
lean_object* v_reuseFailAlloc_2661_; 
v_reuseFailAlloc_2661_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2661_, 0, v_a_2655_);
v___x_2660_ = v_reuseFailAlloc_2661_;
goto v_reusejp_2659_;
}
v_reusejp_2659_:
{
return v___x_2660_;
}
}
}
}
}
else
{
lean_object* v___x_2664_; lean_object* v___x_2666_; 
lean_dec(v_a_2609_);
lean_dec_ref_known(v_code_2221_, 2);
v___x_2664_ = lean_box(0);
if (v_isShared_2612_ == 0)
{
lean_ctor_set(v___x_2611_, 0, v___x_2664_);
v___x_2666_ = v___x_2611_;
goto v_reusejp_2665_;
}
else
{
lean_object* v_reuseFailAlloc_2667_; 
v_reuseFailAlloc_2667_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2667_, 0, v___x_2664_);
v___x_2666_ = v_reuseFailAlloc_2667_;
goto v_reusejp_2665_;
}
v_reusejp_2665_:
{
return v___x_2666_;
}
}
}
}
else
{
lean_dec_ref_known(v_code_2221_, 2);
return v___x_2608_;
}
}
}
else
{
lean_object* v_a_2669_; lean_object* v___x_2671_; uint8_t v_isShared_2672_; uint8_t v_isSharedCheck_2676_; 
lean_dec_ref_known(v_code_2221_, 2);
lean_dec_ref(v_key_2218_);
v_a_2669_ = lean_ctor_get(v___x_2508_, 0);
v_isSharedCheck_2676_ = !lean_is_exclusive(v___x_2508_);
if (v_isSharedCheck_2676_ == 0)
{
v___x_2671_ = v___x_2508_;
v_isShared_2672_ = v_isSharedCheck_2676_;
goto v_resetjp_2670_;
}
else
{
lean_inc(v_a_2669_);
lean_dec(v___x_2508_);
v___x_2671_ = lean_box(0);
v_isShared_2672_ = v_isSharedCheck_2676_;
goto v_resetjp_2670_;
}
v_resetjp_2670_:
{
lean_object* v___x_2674_; 
if (v_isShared_2672_ == 0)
{
v___x_2674_ = v___x_2671_;
goto v_reusejp_2673_;
}
else
{
lean_object* v_reuseFailAlloc_2675_; 
v_reuseFailAlloc_2675_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2675_, 0, v_a_2669_);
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
case 4:
{
lean_object* v_cases_2677_; lean_object* v_typeName_2678_; lean_object* v_resultType_2679_; lean_object* v_discr_2680_; lean_object* v_alts_2681_; lean_object* v___x_2682_; lean_object* v___x_2683_; lean_object* v___x_2684_; lean_object* v___x_2685_; lean_object* v___x_2686_; 
v_cases_2677_ = lean_ctor_get(v_code_2221_, 0);
v_typeName_2678_ = lean_ctor_get(v_cases_2677_, 0);
v_resultType_2679_ = lean_ctor_get(v_cases_2677_, 1);
v_discr_2680_ = lean_ctor_get(v_cases_2677_, 2);
v_alts_2681_ = lean_ctor_get(v_cases_2677_, 3);
v___x_2682_ = lean_array_get_size(v_alts_2681_);
v___x_2683_ = lean_unsigned_to_nat(0u);
v___x_2684_ = lean_box(0);
v___x_2685_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_versionRegion_spec__1___redArg___closed__0));
lean_inc_ref(v_code_2221_);
lean_inc(v_discr_2680_);
lean_inc_ref(v_resultType_2679_);
lean_inc(v_typeName_2678_);
lean_inc_ref(v_key_2218_);
lean_inc_ref(v_alts_2681_);
v___x_2686_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_versionRegion_spec__1___redArg(v___x_2682_, v_alts_2681_, v_key_2218_, v_total_2219_, v_typeName_2678_, v_resultType_2679_, v_discr_2680_, v_code_2221_, v___x_2683_, v___x_2685_, v_a_2222_, v_a_2223_, v_a_2224_, v_a_2225_, v_a_2226_);
if (lean_obj_tag(v___x_2686_) == 0)
{
lean_object* v_a_2687_; lean_object* v___x_2689_; uint8_t v_isShared_2690_; uint8_t v_isSharedCheck_2734_; 
v_a_2687_ = lean_ctor_get(v___x_2686_, 0);
v_isSharedCheck_2734_ = !lean_is_exclusive(v___x_2686_);
if (v_isSharedCheck_2734_ == 0)
{
v___x_2689_ = v___x_2686_;
v_isShared_2690_ = v_isSharedCheck_2734_;
goto v_resetjp_2688_;
}
else
{
lean_inc(v_a_2687_);
lean_dec(v___x_2686_);
v___x_2689_ = lean_box(0);
v_isShared_2690_ = v_isSharedCheck_2734_;
goto v_resetjp_2688_;
}
v_resetjp_2688_:
{
lean_object* v_fst_2691_; 
v_fst_2691_ = lean_ctor_get(v_a_2687_, 0);
lean_inc(v_fst_2691_);
lean_dec(v_a_2687_);
if (lean_obj_tag(v_fst_2691_) == 0)
{
if (v___x_2234_ == 0)
{
lean_object* v___x_2693_; 
lean_dec_ref_known(v_code_2221_, 1);
lean_dec_ref(v_key_2218_);
if (v_isShared_2690_ == 0)
{
lean_ctor_set(v___x_2689_, 0, v___x_2684_);
v___x_2693_ = v___x_2689_;
goto v_reusejp_2692_;
}
else
{
lean_object* v_reuseFailAlloc_2694_; 
v_reuseFailAlloc_2694_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2694_, 0, v___x_2684_);
v___x_2693_ = v_reuseFailAlloc_2694_;
goto v_reusejp_2692_;
}
v_reusejp_2692_:
{
return v___x_2693_;
}
}
else
{
lean_object* v___x_2695_; 
lean_del_object(v___x_2689_);
lean_inc_ref(v_code_2221_);
v___x_2695_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_offsetsOf(v_key_2218_, v_code_2221_, v_a_2222_, v_a_2223_, v_a_2224_, v_a_2225_, v_a_2226_);
if (lean_obj_tag(v___x_2695_) == 0)
{
lean_object* v_a_2696_; lean_object* v___y_2698_; lean_object* v___x_2717_; uint8_t v___x_2718_; 
v_a_2696_ = lean_ctor_get(v___x_2695_, 0);
lean_inc(v_a_2696_);
lean_dec_ref_known(v___x_2695_, 1);
v___x_2717_ = lean_array_get_size(v_a_2696_);
v___x_2718_ = lean_nat_dec_lt(v___x_2683_, v___x_2717_);
if (v___x_2718_ == 0)
{
lean_dec(v_a_2696_);
v___y_2698_ = v___x_2683_;
goto v___jp_2697_;
}
else
{
size_t v___x_2719_; size_t v___x_2720_; lean_object* v___x_2721_; 
v___x_2719_ = ((size_t)0ULL);
v___x_2720_ = lean_usize_of_nat(v___x_2717_);
v___x_2721_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_versionRegion_spec__0(v_a_2696_, v___x_2719_, v___x_2720_, v___x_2683_);
lean_dec(v_a_2696_);
v___y_2698_ = v___x_2721_;
goto v___jp_2697_;
}
v___jp_2697_:
{
lean_object* v___x_2699_; 
v___x_2699_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_version(v_key_2218_, v___y_2698_, v_atTop_2220_, v_code_2221_, v_a_2222_, v_a_2223_, v_a_2224_, v_a_2225_, v_a_2226_);
if (lean_obj_tag(v___x_2699_) == 0)
{
lean_object* v_a_2700_; lean_object* v___x_2702_; uint8_t v_isShared_2703_; uint8_t v_isSharedCheck_2708_; 
v_a_2700_ = lean_ctor_get(v___x_2699_, 0);
v_isSharedCheck_2708_ = !lean_is_exclusive(v___x_2699_);
if (v_isSharedCheck_2708_ == 0)
{
v___x_2702_ = v___x_2699_;
v_isShared_2703_ = v_isSharedCheck_2708_;
goto v_resetjp_2701_;
}
else
{
lean_inc(v_a_2700_);
lean_dec(v___x_2699_);
v___x_2702_ = lean_box(0);
v_isShared_2703_ = v_isSharedCheck_2708_;
goto v_resetjp_2701_;
}
v_resetjp_2701_:
{
lean_object* v___x_2704_; lean_object* v___x_2706_; 
v___x_2704_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2704_, 0, v_a_2700_);
if (v_isShared_2703_ == 0)
{
lean_ctor_set(v___x_2702_, 0, v___x_2704_);
v___x_2706_ = v___x_2702_;
goto v_reusejp_2705_;
}
else
{
lean_object* v_reuseFailAlloc_2707_; 
v_reuseFailAlloc_2707_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2707_, 0, v___x_2704_);
v___x_2706_ = v_reuseFailAlloc_2707_;
goto v_reusejp_2705_;
}
v_reusejp_2705_:
{
return v___x_2706_;
}
}
}
else
{
lean_object* v_a_2709_; lean_object* v___x_2711_; uint8_t v_isShared_2712_; uint8_t v_isSharedCheck_2716_; 
v_a_2709_ = lean_ctor_get(v___x_2699_, 0);
v_isSharedCheck_2716_ = !lean_is_exclusive(v___x_2699_);
if (v_isSharedCheck_2716_ == 0)
{
v___x_2711_ = v___x_2699_;
v_isShared_2712_ = v_isSharedCheck_2716_;
goto v_resetjp_2710_;
}
else
{
lean_inc(v_a_2709_);
lean_dec(v___x_2699_);
v___x_2711_ = lean_box(0);
v_isShared_2712_ = v_isSharedCheck_2716_;
goto v_resetjp_2710_;
}
v_resetjp_2710_:
{
lean_object* v___x_2714_; 
if (v_isShared_2712_ == 0)
{
v___x_2714_ = v___x_2711_;
goto v_reusejp_2713_;
}
else
{
lean_object* v_reuseFailAlloc_2715_; 
v_reuseFailAlloc_2715_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2715_, 0, v_a_2709_);
v___x_2714_ = v_reuseFailAlloc_2715_;
goto v_reusejp_2713_;
}
v_reusejp_2713_:
{
return v___x_2714_;
}
}
}
}
}
else
{
lean_object* v_a_2722_; lean_object* v___x_2724_; uint8_t v_isShared_2725_; uint8_t v_isSharedCheck_2729_; 
lean_dec_ref_known(v_code_2221_, 1);
lean_dec_ref(v_key_2218_);
v_a_2722_ = lean_ctor_get(v___x_2695_, 0);
v_isSharedCheck_2729_ = !lean_is_exclusive(v___x_2695_);
if (v_isSharedCheck_2729_ == 0)
{
v___x_2724_ = v___x_2695_;
v_isShared_2725_ = v_isSharedCheck_2729_;
goto v_resetjp_2723_;
}
else
{
lean_inc(v_a_2722_);
lean_dec(v___x_2695_);
v___x_2724_ = lean_box(0);
v_isShared_2725_ = v_isSharedCheck_2729_;
goto v_resetjp_2723_;
}
v_resetjp_2723_:
{
lean_object* v___x_2727_; 
if (v_isShared_2725_ == 0)
{
v___x_2727_ = v___x_2724_;
goto v_reusejp_2726_;
}
else
{
lean_object* v_reuseFailAlloc_2728_; 
v_reuseFailAlloc_2728_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2728_, 0, v_a_2722_);
v___x_2727_ = v_reuseFailAlloc_2728_;
goto v_reusejp_2726_;
}
v_reusejp_2726_:
{
return v___x_2727_;
}
}
}
}
}
else
{
lean_object* v_val_2730_; lean_object* v___x_2732_; 
lean_dec_ref_known(v_code_2221_, 1);
lean_dec_ref(v_key_2218_);
v_val_2730_ = lean_ctor_get(v_fst_2691_, 0);
lean_inc(v_val_2730_);
lean_dec_ref_known(v_fst_2691_, 1);
if (v_isShared_2690_ == 0)
{
lean_ctor_set(v___x_2689_, 0, v_val_2730_);
v___x_2732_ = v___x_2689_;
goto v_reusejp_2731_;
}
else
{
lean_object* v_reuseFailAlloc_2733_; 
v_reuseFailAlloc_2733_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2733_, 0, v_val_2730_);
v___x_2732_ = v_reuseFailAlloc_2733_;
goto v_reusejp_2731_;
}
v_reusejp_2731_:
{
return v___x_2732_;
}
}
}
}
else
{
lean_object* v_a_2735_; lean_object* v___x_2737_; uint8_t v_isShared_2738_; uint8_t v_isSharedCheck_2742_; 
lean_dec_ref_known(v_code_2221_, 1);
lean_dec_ref(v_key_2218_);
v_a_2735_ = lean_ctor_get(v___x_2686_, 0);
v_isSharedCheck_2742_ = !lean_is_exclusive(v___x_2686_);
if (v_isSharedCheck_2742_ == 0)
{
v___x_2737_ = v___x_2686_;
v_isShared_2738_ = v_isSharedCheck_2742_;
goto v_resetjp_2736_;
}
else
{
lean_inc(v_a_2735_);
lean_dec(v___x_2686_);
v___x_2737_ = lean_box(0);
v_isShared_2738_ = v_isSharedCheck_2742_;
goto v_resetjp_2736_;
}
v_resetjp_2736_:
{
lean_object* v___x_2740_; 
if (v_isShared_2738_ == 0)
{
v___x_2740_ = v___x_2737_;
goto v_reusejp_2739_;
}
else
{
lean_object* v_reuseFailAlloc_2741_; 
v_reuseFailAlloc_2741_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2741_, 0, v_a_2735_);
v___x_2740_ = v_reuseFailAlloc_2741_;
goto v_reusejp_2739_;
}
v_reusejp_2739_:
{
return v___x_2740_;
}
}
}
}
default: 
{
lean_object* v___x_2743_; lean_object* v___x_2744_; 
lean_dec_ref(v_code_2221_);
lean_dec_ref(v_key_2218_);
v___x_2743_ = lean_box(0);
v___x_2744_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2744_, 0, v___x_2743_);
return v___x_2744_;
}
}
v___jp_2228_:
{
lean_object* v___x_2230_; lean_object* v___x_2231_; 
v___x_2230_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2230_, 0, v___y_2229_);
v___x_2231_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2231_, 0, v___x_2230_);
return v___x_2231_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_versionRegion_spec__1___redArg(lean_object* v_upperBound_2745_, lean_object* v_alts_2746_, lean_object* v_key_2747_, lean_object* v_total_2748_, lean_object* v_typeName_2749_, lean_object* v_resultType_2750_, lean_object* v_discr_2751_, lean_object* v_code_2752_, lean_object* v_a_2753_, lean_object* v_b_2754_, lean_object* v___y_2755_, lean_object* v___y_2756_, lean_object* v___y_2757_, lean_object* v___y_2758_, lean_object* v___y_2759_){
_start:
{
uint8_t v___x_2761_; 
v___x_2761_ = lean_nat_dec_lt(v_a_2753_, v_upperBound_2745_);
if (v___x_2761_ == 0)
{
lean_object* v___x_2762_; 
lean_dec(v_a_2753_);
lean_dec_ref(v_code_2752_);
lean_dec(v_discr_2751_);
lean_dec_ref(v_resultType_2750_);
lean_dec(v_typeName_2749_);
lean_dec_ref(v_key_2747_);
lean_dec_ref(v_alts_2746_);
v___x_2762_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2762_, 0, v_b_2754_);
return v___x_2762_;
}
else
{
lean_object* v___x_2763_; lean_object* v___y_2765_; lean_object* v___x_2770_; lean_object* v___x_2771_; lean_object* v___y_2773_; 
lean_dec_ref(v_b_2754_);
v___x_2763_ = lean_box(0);
v___x_2770_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_versionRegion_spec__1___redArg___closed__0));
v___x_2771_ = lean_array_fget_borrowed(v_alts_2746_, v_a_2753_);
switch(lean_obj_tag(v___x_2771_))
{
case 0:
{
lean_object* v_code_2821_; 
v_code_2821_ = lean_ctor_get(v___x_2771_, 2);
lean_inc_ref(v_code_2821_);
v___y_2773_ = v_code_2821_;
goto v___jp_2772_;
}
case 1:
{
lean_object* v_code_2822_; 
v_code_2822_ = lean_ctor_get(v___x_2771_, 1);
lean_inc_ref(v_code_2822_);
v___y_2773_ = v_code_2822_;
goto v___jp_2772_;
}
default: 
{
lean_object* v_code_2823_; 
v_code_2823_ = lean_ctor_get(v___x_2771_, 0);
lean_inc_ref(v_code_2823_);
v___y_2773_ = v_code_2823_;
goto v___jp_2772_;
}
}
v___jp_2764_:
{
lean_object* v___x_2766_; lean_object* v___x_2767_; lean_object* v___x_2768_; lean_object* v___x_2769_; 
v___x_2766_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2766_, 0, v___y_2765_);
v___x_2767_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2767_, 0, v___x_2766_);
v___x_2768_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2768_, 0, v___x_2767_);
lean_ctor_set(v___x_2768_, 1, v___x_2763_);
v___x_2769_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2769_, 0, v___x_2768_);
return v___x_2769_;
}
v___jp_2772_:
{
lean_object* v___x_2774_; 
lean_inc_ref(v___y_2773_);
v___x_2774_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_count(v_key_2747_, v___y_2773_, v___y_2755_, v___y_2756_, v___y_2757_, v___y_2758_, v___y_2759_);
if (lean_obj_tag(v___x_2774_) == 0)
{
lean_object* v_a_2775_; uint8_t v___x_2776_; 
v_a_2775_ = lean_ctor_get(v___x_2774_, 0);
lean_inc(v_a_2775_);
lean_dec_ref_known(v___x_2774_, 1);
v___x_2776_ = lean_nat_dec_eq(v_a_2775_, v_total_2748_);
lean_dec(v_a_2775_);
if (v___x_2776_ == 0)
{
lean_object* v___x_2777_; lean_object* v___x_2778_; 
lean_dec_ref(v___y_2773_);
v___x_2777_ = lean_unsigned_to_nat(1u);
v___x_2778_ = lean_nat_add(v_a_2753_, v___x_2777_);
lean_dec(v_a_2753_);
v_a_2753_ = v___x_2778_;
v_b_2754_ = v___x_2770_;
goto _start;
}
else
{
uint8_t v___x_2780_; lean_object* v___x_2781_; 
v___x_2780_ = 0;
v___x_2781_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_versionRegion(v_key_2747_, v_total_2748_, v___x_2780_, v___y_2773_, v___y_2755_, v___y_2756_, v___y_2757_, v___y_2758_, v___y_2759_);
if (lean_obj_tag(v___x_2781_) == 0)
{
lean_object* v_a_2782_; lean_object* v___x_2784_; uint8_t v_isShared_2785_; uint8_t v_isSharedCheck_2804_; 
v_a_2782_ = lean_ctor_get(v___x_2781_, 0);
v_isSharedCheck_2804_ = !lean_is_exclusive(v___x_2781_);
if (v_isSharedCheck_2804_ == 0)
{
v___x_2784_ = v___x_2781_;
v_isShared_2785_ = v_isSharedCheck_2804_;
goto v_resetjp_2783_;
}
else
{
lean_inc(v_a_2782_);
lean_dec(v___x_2781_);
v___x_2784_ = lean_box(0);
v_isShared_2785_ = v_isSharedCheck_2804_;
goto v_resetjp_2783_;
}
v_resetjp_2783_:
{
if (lean_obj_tag(v_a_2782_) == 1)
{
lean_object* v_val_2786_; lean_object* v___x_2788_; uint8_t v_isShared_2789_; uint8_t v_isSharedCheck_2799_; 
lean_del_object(v___x_2784_);
v_val_2786_ = lean_ctor_get(v_a_2782_, 0);
v_isSharedCheck_2799_ = !lean_is_exclusive(v_a_2782_);
if (v_isSharedCheck_2799_ == 0)
{
v___x_2788_ = v_a_2782_;
v_isShared_2789_ = v_isSharedCheck_2799_;
goto v_resetjp_2787_;
}
else
{
lean_inc(v_val_2786_);
lean_dec(v_a_2782_);
v___x_2788_ = lean_box(0);
v_isShared_2789_ = v_isSharedCheck_2799_;
goto v_resetjp_2787_;
}
v_resetjp_2787_:
{
lean_object* v___x_2790_; lean_object* v___x_2791_; size_t v___x_2792_; size_t v___x_2793_; uint8_t v___x_2794_; 
lean_inc(v___x_2771_);
v___x_2790_ = l___private_Lean_Compiler_LCNF_Basic_0__Lean_Compiler_LCNF_updateAltCodeImp___redArg(v___x_2771_, v_val_2786_);
lean_inc_ref(v_alts_2746_);
v___x_2791_ = lean_array_fset(v_alts_2746_, v_a_2753_, v___x_2790_);
lean_dec(v_a_2753_);
v___x_2792_ = lean_ptr_addr(v_alts_2746_);
lean_dec_ref(v_alts_2746_);
v___x_2793_ = lean_ptr_addr(v___x_2791_);
v___x_2794_ = lean_usize_dec_eq(v___x_2792_, v___x_2793_);
if (v___x_2794_ == 0)
{
lean_object* v___x_2795_; lean_object* v___x_2797_; 
lean_dec_ref(v_code_2752_);
v___x_2795_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_2795_, 0, v_typeName_2749_);
lean_ctor_set(v___x_2795_, 1, v_resultType_2750_);
lean_ctor_set(v___x_2795_, 2, v_discr_2751_);
lean_ctor_set(v___x_2795_, 3, v___x_2791_);
if (v_isShared_2789_ == 0)
{
lean_ctor_set_tag(v___x_2788_, 4);
lean_ctor_set(v___x_2788_, 0, v___x_2795_);
v___x_2797_ = v___x_2788_;
goto v_reusejp_2796_;
}
else
{
lean_object* v_reuseFailAlloc_2798_; 
v_reuseFailAlloc_2798_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2798_, 0, v___x_2795_);
v___x_2797_ = v_reuseFailAlloc_2798_;
goto v_reusejp_2796_;
}
v_reusejp_2796_:
{
v___y_2765_ = v___x_2797_;
goto v___jp_2764_;
}
}
else
{
lean_dec_ref(v___x_2791_);
lean_del_object(v___x_2788_);
lean_dec(v_discr_2751_);
lean_dec_ref(v_resultType_2750_);
lean_dec(v_typeName_2749_);
v___y_2765_ = v_code_2752_;
goto v___jp_2764_;
}
}
}
else
{
lean_object* v___x_2800_; lean_object* v___x_2802_; 
lean_dec(v_a_2782_);
lean_dec(v_a_2753_);
lean_dec_ref(v_code_2752_);
lean_dec(v_discr_2751_);
lean_dec_ref(v_resultType_2750_);
lean_dec(v_typeName_2749_);
lean_dec_ref(v_alts_2746_);
v___x_2800_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_versionRegion_spec__1___redArg___closed__2));
if (v_isShared_2785_ == 0)
{
lean_ctor_set(v___x_2784_, 0, v___x_2800_);
v___x_2802_ = v___x_2784_;
goto v_reusejp_2801_;
}
else
{
lean_object* v_reuseFailAlloc_2803_; 
v_reuseFailAlloc_2803_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2803_, 0, v___x_2800_);
v___x_2802_ = v_reuseFailAlloc_2803_;
goto v_reusejp_2801_;
}
v_reusejp_2801_:
{
return v___x_2802_;
}
}
}
}
else
{
lean_object* v_a_2805_; lean_object* v___x_2807_; uint8_t v_isShared_2808_; uint8_t v_isSharedCheck_2812_; 
lean_dec(v_a_2753_);
lean_dec_ref(v_code_2752_);
lean_dec(v_discr_2751_);
lean_dec_ref(v_resultType_2750_);
lean_dec(v_typeName_2749_);
lean_dec_ref(v_alts_2746_);
v_a_2805_ = lean_ctor_get(v___x_2781_, 0);
v_isSharedCheck_2812_ = !lean_is_exclusive(v___x_2781_);
if (v_isSharedCheck_2812_ == 0)
{
v___x_2807_ = v___x_2781_;
v_isShared_2808_ = v_isSharedCheck_2812_;
goto v_resetjp_2806_;
}
else
{
lean_inc(v_a_2805_);
lean_dec(v___x_2781_);
v___x_2807_ = lean_box(0);
v_isShared_2808_ = v_isSharedCheck_2812_;
goto v_resetjp_2806_;
}
v_resetjp_2806_:
{
lean_object* v___x_2810_; 
if (v_isShared_2808_ == 0)
{
v___x_2810_ = v___x_2807_;
goto v_reusejp_2809_;
}
else
{
lean_object* v_reuseFailAlloc_2811_; 
v_reuseFailAlloc_2811_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2811_, 0, v_a_2805_);
v___x_2810_ = v_reuseFailAlloc_2811_;
goto v_reusejp_2809_;
}
v_reusejp_2809_:
{
return v___x_2810_;
}
}
}
}
}
else
{
lean_object* v_a_2813_; lean_object* v___x_2815_; uint8_t v_isShared_2816_; uint8_t v_isSharedCheck_2820_; 
lean_dec_ref(v___y_2773_);
lean_dec(v_a_2753_);
lean_dec_ref(v_code_2752_);
lean_dec(v_discr_2751_);
lean_dec_ref(v_resultType_2750_);
lean_dec(v_typeName_2749_);
lean_dec_ref(v_key_2747_);
lean_dec_ref(v_alts_2746_);
v_a_2813_ = lean_ctor_get(v___x_2774_, 0);
v_isSharedCheck_2820_ = !lean_is_exclusive(v___x_2774_);
if (v_isSharedCheck_2820_ == 0)
{
v___x_2815_ = v___x_2774_;
v_isShared_2816_ = v_isSharedCheck_2820_;
goto v_resetjp_2814_;
}
else
{
lean_inc(v_a_2813_);
lean_dec(v___x_2774_);
v___x_2815_ = lean_box(0);
v_isShared_2816_ = v_isSharedCheck_2820_;
goto v_resetjp_2814_;
}
v_resetjp_2814_:
{
lean_object* v___x_2818_; 
if (v_isShared_2816_ == 0)
{
v___x_2818_ = v___x_2815_;
goto v_reusejp_2817_;
}
else
{
lean_object* v_reuseFailAlloc_2819_; 
v_reuseFailAlloc_2819_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2819_, 0, v_a_2813_);
v___x_2818_ = v_reuseFailAlloc_2819_;
goto v_reusejp_2817_;
}
v_reusejp_2817_:
{
return v___x_2818_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_versionRegion_spec__1___redArg___boxed(lean_object* v_upperBound_2824_, lean_object* v_alts_2825_, lean_object* v_key_2826_, lean_object* v_total_2827_, lean_object* v_typeName_2828_, lean_object* v_resultType_2829_, lean_object* v_discr_2830_, lean_object* v_code_2831_, lean_object* v_a_2832_, lean_object* v_b_2833_, lean_object* v___y_2834_, lean_object* v___y_2835_, lean_object* v___y_2836_, lean_object* v___y_2837_, lean_object* v___y_2838_, lean_object* v___y_2839_){
_start:
{
lean_object* v_res_2840_; 
v_res_2840_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_versionRegion_spec__1___redArg(v_upperBound_2824_, v_alts_2825_, v_key_2826_, v_total_2827_, v_typeName_2828_, v_resultType_2829_, v_discr_2830_, v_code_2831_, v_a_2832_, v_b_2833_, v___y_2834_, v___y_2835_, v___y_2836_, v___y_2837_, v___y_2838_);
lean_dec(v___y_2838_);
lean_dec_ref(v___y_2837_);
lean_dec(v___y_2836_);
lean_dec_ref(v___y_2835_);
lean_dec(v___y_2834_);
lean_dec(v_total_2827_);
lean_dec(v_upperBound_2824_);
return v_res_2840_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_versionRegion___boxed(lean_object* v_key_2841_, lean_object* v_total_2842_, lean_object* v_atTop_2843_, lean_object* v_code_2844_, lean_object* v_a_2845_, lean_object* v_a_2846_, lean_object* v_a_2847_, lean_object* v_a_2848_, lean_object* v_a_2849_, lean_object* v_a_2850_){
_start:
{
uint8_t v_atTop_boxed_2851_; lean_object* v_res_2852_; 
v_atTop_boxed_2851_ = lean_unbox(v_atTop_2843_);
v_res_2852_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_versionRegion(v_key_2841_, v_total_2842_, v_atTop_boxed_2851_, v_code_2844_, v_a_2845_, v_a_2846_, v_a_2847_, v_a_2848_, v_a_2849_);
lean_dec(v_a_2849_);
lean_dec_ref(v_a_2848_);
lean_dec(v_a_2847_);
lean_dec_ref(v_a_2846_);
lean_dec(v_a_2845_);
lean_dec(v_total_2842_);
return v_res_2852_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_versionRegion_spec__1(lean_object* v_upperBound_2853_, lean_object* v_alts_2854_, lean_object* v_key_2855_, lean_object* v_total_2856_, lean_object* v_typeName_2857_, lean_object* v_resultType_2858_, lean_object* v_discr_2859_, lean_object* v_code_2860_, lean_object* v_inst_2861_, lean_object* v_R_2862_, lean_object* v_a_2863_, lean_object* v_b_2864_, lean_object* v_c_2865_, lean_object* v___y_2866_, lean_object* v___y_2867_, lean_object* v___y_2868_, lean_object* v___y_2869_, lean_object* v___y_2870_){
_start:
{
lean_object* v___x_2872_; 
v___x_2872_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_versionRegion_spec__1___redArg(v_upperBound_2853_, v_alts_2854_, v_key_2855_, v_total_2856_, v_typeName_2857_, v_resultType_2858_, v_discr_2859_, v_code_2860_, v_a_2863_, v_b_2864_, v___y_2866_, v___y_2867_, v___y_2868_, v___y_2869_, v___y_2870_);
return v___x_2872_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_versionRegion_spec__1___boxed(lean_object** _args){
lean_object* v_upperBound_2873_ = _args[0];
lean_object* v_alts_2874_ = _args[1];
lean_object* v_key_2875_ = _args[2];
lean_object* v_total_2876_ = _args[3];
lean_object* v_typeName_2877_ = _args[4];
lean_object* v_resultType_2878_ = _args[5];
lean_object* v_discr_2879_ = _args[6];
lean_object* v_code_2880_ = _args[7];
lean_object* v_inst_2881_ = _args[8];
lean_object* v_R_2882_ = _args[9];
lean_object* v_a_2883_ = _args[10];
lean_object* v_b_2884_ = _args[11];
lean_object* v_c_2885_ = _args[12];
lean_object* v___y_2886_ = _args[13];
lean_object* v___y_2887_ = _args[14];
lean_object* v___y_2888_ = _args[15];
lean_object* v___y_2889_ = _args[16];
lean_object* v___y_2890_ = _args[17];
lean_object* v___y_2891_ = _args[18];
_start:
{
lean_object* v_res_2892_; 
v_res_2892_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_versionRegion_spec__1(v_upperBound_2873_, v_alts_2874_, v_key_2875_, v_total_2876_, v_typeName_2877_, v_resultType_2878_, v_discr_2879_, v_code_2880_, v_inst_2881_, v_R_2882_, v_a_2883_, v_b_2884_, v_c_2885_, v___y_2886_, v___y_2887_, v___y_2888_, v___y_2889_, v___y_2890_);
lean_dec(v___y_2890_);
lean_dec_ref(v___y_2889_);
lean_dec(v___y_2888_);
lean_dec_ref(v___y_2887_);
lean_dec(v___y_2886_);
lean_dec(v_total_2876_);
lean_dec(v_upperBound_2873_);
return v_res_2892_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_simplifiedSize_spec__1(lean_object* v_trueVars_2893_, lean_object* v_as_2894_, size_t v_i_2895_, size_t v_stop_2896_, lean_object* v_b_2897_){
_start:
{
lean_object* v___y_2899_; uint8_t v___x_2903_; 
v___x_2903_ = lean_usize_dec_eq(v_i_2895_, v_stop_2896_);
if (v___x_2903_ == 0)
{
lean_object* v___x_2904_; 
v___x_2904_ = lean_array_uget_borrowed(v_as_2894_, v_i_2895_);
if (lean_obj_tag(v___x_2904_) == 0)
{
lean_object* v_ctorName_2905_; 
v_ctorName_2905_ = lean_ctor_get(v___x_2904_, 0);
if (lean_obj_tag(v_ctorName_2905_) == 1)
{
lean_object* v_pre_2906_; 
v_pre_2906_ = lean_ctor_get(v_ctorName_2905_, 0);
if (lean_obj_tag(v_pre_2906_) == 1)
{
lean_object* v_pre_2907_; 
v_pre_2907_ = lean_ctor_get(v_pre_2906_, 0);
if (lean_obj_tag(v_pre_2907_) == 0)
{
lean_object* v_code_2908_; lean_object* v_str_2909_; lean_object* v_str_2910_; lean_object* v___x_2911_; uint8_t v___x_2912_; 
v_code_2908_ = lean_ctor_get(v___x_2904_, 2);
v_str_2909_ = lean_ctor_get(v_ctorName_2905_, 1);
v_str_2910_ = lean_ctor_get(v_pre_2906_, 1);
v___x_2911_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f_go___redArg___closed__0));
v___x_2912_ = lean_string_dec_eq(v_str_2910_, v___x_2911_);
if (v___x_2912_ == 0)
{
v___y_2899_ = v_b_2897_;
goto v___jp_2898_;
}
else
{
lean_object* v___x_2913_; uint8_t v___x_2914_; 
v___x_2913_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f_go___redArg___closed__1));
v___x_2914_ = lean_string_dec_eq(v_str_2909_, v___x_2913_);
if (v___x_2914_ == 0)
{
v___y_2899_ = v_b_2897_;
goto v___jp_2898_;
}
else
{
lean_object* v___x_2915_; lean_object* v___x_2916_; 
lean_inc_ref(v_trueVars_2893_);
lean_inc_ref(v_code_2908_);
v___x_2915_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_simplifiedSize(v_code_2908_, v_trueVars_2893_);
v___x_2916_ = lean_nat_add(v_b_2897_, v___x_2915_);
lean_dec(v___x_2915_);
lean_dec(v_b_2897_);
v___y_2899_ = v___x_2916_;
goto v___jp_2898_;
}
}
}
else
{
v___y_2899_ = v_b_2897_;
goto v___jp_2898_;
}
}
else
{
v___y_2899_ = v_b_2897_;
goto v___jp_2898_;
}
}
else
{
v___y_2899_ = v_b_2897_;
goto v___jp_2898_;
}
}
else
{
v___y_2899_ = v_b_2897_;
goto v___jp_2898_;
}
}
else
{
lean_dec_ref(v_trueVars_2893_);
return v_b_2897_;
}
v___jp_2898_:
{
size_t v___x_2900_; size_t v___x_2901_; 
v___x_2900_ = ((size_t)1ULL);
v___x_2901_ = lean_usize_add(v_i_2895_, v___x_2900_);
v_i_2895_ = v___x_2901_;
v_b_2897_ = v___y_2899_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CoalesceBoundsChecks_simplifiedSize(lean_object* v_code_2917_, lean_object* v_trueVars_2918_){
_start:
{
switch(lean_obj_tag(v_code_2917_))
{
case 0:
{
lean_object* v_decl_2919_; lean_object* v_k_2920_; lean_object* v_value_2925_; 
v_decl_2919_ = lean_ctor_get(v_code_2917_, 0);
lean_inc_ref(v_decl_2919_);
v_k_2920_ = lean_ctor_get(v_code_2917_, 1);
lean_inc_ref(v_k_2920_);
lean_dec_ref_known(v_code_2917_, 2);
v_value_2925_ = lean_ctor_get(v_decl_2919_, 3);
if (lean_obj_tag(v_value_2925_) == 3)
{
lean_object* v_declName_2926_; 
v_declName_2926_ = lean_ctor_get(v_value_2925_, 0);
lean_inc(v_declName_2926_);
if (lean_obj_tag(v_declName_2926_) == 1)
{
lean_object* v_pre_2927_; 
v_pre_2927_ = lean_ctor_get(v_declName_2926_, 0);
lean_inc(v_pre_2927_);
if (lean_obj_tag(v_pre_2927_) == 1)
{
lean_object* v_pre_2928_; 
v_pre_2928_ = lean_ctor_get(v_pre_2927_, 0);
if (lean_obj_tag(v_pre_2928_) == 0)
{
lean_object* v_fvarId_2929_; lean_object* v_str_2930_; lean_object* v_str_2931_; lean_object* v___x_2932_; uint8_t v___x_2933_; 
v_fvarId_2929_ = lean_ctor_get(v_decl_2919_, 0);
lean_inc(v_fvarId_2929_);
lean_dec_ref(v_decl_2919_);
v_str_2930_ = lean_ctor_get(v_declName_2926_, 1);
lean_inc_ref(v_str_2930_);
lean_dec_ref_known(v_declName_2926_, 2);
v_str_2931_ = lean_ctor_get(v_pre_2927_, 1);
lean_inc_ref(v_str_2931_);
lean_dec_ref_known(v_pre_2927_, 2);
v___x_2932_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f_go___redArg___closed__0));
v___x_2933_ = lean_string_dec_eq(v_str_2931_, v___x_2932_);
lean_dec_ref(v_str_2931_);
if (v___x_2933_ == 0)
{
lean_dec_ref(v_str_2930_);
lean_dec(v_fvarId_2929_);
goto v___jp_2921_;
}
else
{
lean_object* v___x_2934_; uint8_t v___x_2935_; 
v___x_2934_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_CoalesceBoundsChecks_classify_x3f_go___redArg___closed__1));
v___x_2935_ = lean_string_dec_eq(v_str_2930_, v___x_2934_);
lean_dec_ref(v_str_2930_);
if (v___x_2935_ == 0)
{
lean_dec(v_fvarId_2929_);
goto v___jp_2921_;
}
else
{
lean_object* v___x_2936_; lean_object* v___x_2937_; 
v___x_2936_ = lean_box(0);
v___x_2937_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_freezeAccesses_spec__0___redArg(v_trueVars_2918_, v_fvarId_2929_, v___x_2936_);
v_code_2917_ = v_k_2920_;
v_trueVars_2918_ = v___x_2937_;
goto _start;
}
}
}
else
{
lean_dec_ref_known(v_pre_2927_, 2);
lean_dec_ref_known(v_declName_2926_, 2);
lean_dec_ref(v_decl_2919_);
goto v___jp_2921_;
}
}
else
{
lean_dec_ref_known(v_declName_2926_, 2);
lean_dec(v_pre_2927_);
lean_dec_ref(v_decl_2919_);
goto v___jp_2921_;
}
}
else
{
lean_dec(v_declName_2926_);
lean_dec_ref(v_decl_2919_);
goto v___jp_2921_;
}
}
else
{
lean_dec_ref(v_decl_2919_);
goto v___jp_2921_;
}
v___jp_2921_:
{
lean_object* v___x_2922_; lean_object* v___x_2923_; lean_object* v___x_2924_; 
v___x_2922_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_simplifiedSize(v_k_2920_, v_trueVars_2918_);
v___x_2923_ = lean_unsigned_to_nat(1u);
v___x_2924_ = lean_nat_add(v___x_2922_, v___x_2923_);
lean_dec(v___x_2922_);
return v___x_2924_;
}
}
case 1:
{
lean_object* v_decl_2939_; lean_object* v_k_2940_; lean_object* v_value_2941_; lean_object* v___x_2942_; lean_object* v___x_2943_; lean_object* v___x_2944_; lean_object* v___x_2945_; lean_object* v___x_2946_; 
v_decl_2939_ = lean_ctor_get(v_code_2917_, 0);
lean_inc_ref(v_decl_2939_);
v_k_2940_ = lean_ctor_get(v_code_2917_, 1);
lean_inc_ref(v_k_2940_);
lean_dec_ref_known(v_code_2917_, 2);
v_value_2941_ = lean_ctor_get(v_decl_2939_, 4);
lean_inc_ref(v_value_2941_);
lean_dec_ref(v_decl_2939_);
lean_inc_ref(v_trueVars_2918_);
v___x_2942_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_simplifiedSize(v_value_2941_, v_trueVars_2918_);
v___x_2943_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_simplifiedSize(v_k_2940_, v_trueVars_2918_);
v___x_2944_ = lean_nat_add(v___x_2942_, v___x_2943_);
lean_dec(v___x_2943_);
lean_dec(v___x_2942_);
v___x_2945_ = lean_unsigned_to_nat(1u);
v___x_2946_ = lean_nat_add(v___x_2944_, v___x_2945_);
lean_dec(v___x_2944_);
return v___x_2946_;
}
case 2:
{
lean_object* v_decl_2947_; lean_object* v_k_2948_; lean_object* v_value_2949_; lean_object* v___x_2950_; lean_object* v___x_2951_; lean_object* v___x_2952_; lean_object* v___x_2953_; lean_object* v___x_2954_; 
v_decl_2947_ = lean_ctor_get(v_code_2917_, 0);
lean_inc_ref(v_decl_2947_);
v_k_2948_ = lean_ctor_get(v_code_2917_, 1);
lean_inc_ref(v_k_2948_);
lean_dec_ref_known(v_code_2917_, 2);
v_value_2949_ = lean_ctor_get(v_decl_2947_, 4);
lean_inc_ref(v_value_2949_);
lean_dec_ref(v_decl_2947_);
lean_inc_ref(v_trueVars_2918_);
v___x_2950_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_simplifiedSize(v_value_2949_, v_trueVars_2918_);
v___x_2951_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_simplifiedSize(v_k_2948_, v_trueVars_2918_);
v___x_2952_ = lean_nat_add(v___x_2950_, v___x_2951_);
lean_dec(v___x_2951_);
lean_dec(v___x_2950_);
v___x_2953_ = lean_unsigned_to_nat(1u);
v___x_2954_ = lean_nat_add(v___x_2952_, v___x_2953_);
lean_dec(v___x_2952_);
return v___x_2954_;
}
case 4:
{
lean_object* v_cases_2955_; lean_object* v_discr_2956_; lean_object* v_alts_2957_; uint8_t v___x_2958_; 
v_cases_2955_ = lean_ctor_get(v_code_2917_, 0);
lean_inc_ref(v_cases_2955_);
lean_dec_ref_known(v_code_2917_, 1);
v_discr_2956_ = lean_ctor_get(v_cases_2955_, 2);
lean_inc(v_discr_2956_);
v_alts_2957_ = lean_ctor_get(v_cases_2955_, 3);
lean_inc_ref(v_alts_2957_);
lean_dec_ref(v_cases_2955_);
v___x_2958_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__0___redArg(v_trueVars_2918_, v_discr_2956_);
lean_dec(v_discr_2956_);
if (v___x_2958_ == 0)
{
lean_object* v___x_2959_; lean_object* v___x_2960_; lean_object* v___x_2961_; uint8_t v___x_2962_; 
v___x_2959_ = lean_unsigned_to_nat(1u);
v___x_2960_ = lean_unsigned_to_nat(0u);
v___x_2961_ = lean_array_get_size(v_alts_2957_);
v___x_2962_ = lean_nat_dec_lt(v___x_2960_, v___x_2961_);
if (v___x_2962_ == 0)
{
lean_dec_ref(v_alts_2957_);
lean_dec_ref(v_trueVars_2918_);
return v___x_2959_;
}
else
{
size_t v___x_2963_; size_t v___x_2964_; lean_object* v___x_2965_; 
v___x_2963_ = ((size_t)0ULL);
v___x_2964_ = lean_usize_of_nat(v___x_2961_);
v___x_2965_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_simplifiedSize_spec__0(v_trueVars_2918_, v_alts_2957_, v___x_2963_, v___x_2964_, v___x_2959_);
lean_dec_ref(v_alts_2957_);
return v___x_2965_;
}
}
else
{
lean_object* v___x_2966_; lean_object* v___x_2967_; uint8_t v___x_2968_; 
v___x_2966_ = lean_unsigned_to_nat(0u);
v___x_2967_ = lean_array_get_size(v_alts_2957_);
v___x_2968_ = lean_nat_dec_lt(v___x_2966_, v___x_2967_);
if (v___x_2968_ == 0)
{
lean_dec_ref(v_alts_2957_);
lean_dec_ref(v_trueVars_2918_);
return v___x_2966_;
}
else
{
size_t v___x_2969_; size_t v___x_2970_; lean_object* v___x_2971_; 
v___x_2969_ = ((size_t)0ULL);
v___x_2970_ = lean_usize_of_nat(v___x_2967_);
v___x_2971_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_simplifiedSize_spec__1(v_trueVars_2918_, v_alts_2957_, v___x_2969_, v___x_2970_, v___x_2966_);
lean_dec_ref(v_alts_2957_);
return v___x_2971_;
}
}
}
default: 
{
lean_object* v___x_2972_; 
lean_dec_ref(v_trueVars_2918_);
lean_dec_ref(v_code_2917_);
v___x_2972_ = lean_unsigned_to_nat(1u);
return v___x_2972_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_simplifiedSize_spec__0(lean_object* v_trueVars_2973_, lean_object* v_as_2974_, size_t v_i_2975_, size_t v_stop_2976_, lean_object* v_b_2977_){
_start:
{
lean_object* v___y_2979_; uint8_t v___x_2985_; 
v___x_2985_ = lean_usize_dec_eq(v_i_2975_, v_stop_2976_);
if (v___x_2985_ == 0)
{
lean_object* v___x_2986_; 
v___x_2986_ = lean_array_uget_borrowed(v_as_2974_, v_i_2975_);
switch(lean_obj_tag(v___x_2986_))
{
case 0:
{
lean_object* v_code_2987_; 
v_code_2987_ = lean_ctor_get(v___x_2986_, 2);
lean_inc_ref(v_code_2987_);
v___y_2979_ = v_code_2987_;
goto v___jp_2978_;
}
case 1:
{
lean_object* v_code_2988_; 
v_code_2988_ = lean_ctor_get(v___x_2986_, 1);
lean_inc_ref(v_code_2988_);
v___y_2979_ = v_code_2988_;
goto v___jp_2978_;
}
default: 
{
lean_object* v_code_2989_; 
v_code_2989_ = lean_ctor_get(v___x_2986_, 0);
lean_inc_ref(v_code_2989_);
v___y_2979_ = v_code_2989_;
goto v___jp_2978_;
}
}
}
else
{
lean_dec_ref(v_trueVars_2973_);
return v_b_2977_;
}
v___jp_2978_:
{
lean_object* v___x_2980_; lean_object* v___x_2981_; size_t v___x_2982_; size_t v___x_2983_; 
lean_inc_ref(v_trueVars_2973_);
v___x_2980_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_simplifiedSize(v___y_2979_, v_trueVars_2973_);
v___x_2981_ = lean_nat_add(v_b_2977_, v___x_2980_);
lean_dec(v___x_2980_);
lean_dec(v_b_2977_);
v___x_2982_ = ((size_t)1ULL);
v___x_2983_ = lean_usize_add(v_i_2975_, v___x_2982_);
v_i_2975_ = v___x_2983_;
v_b_2977_ = v___x_2981_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_simplifiedSize_spec__0___boxed(lean_object* v_trueVars_2990_, lean_object* v_as_2991_, lean_object* v_i_2992_, lean_object* v_stop_2993_, lean_object* v_b_2994_){
_start:
{
size_t v_i_boxed_2995_; size_t v_stop_boxed_2996_; lean_object* v_res_2997_; 
v_i_boxed_2995_ = lean_unbox_usize(v_i_2992_);
lean_dec(v_i_2992_);
v_stop_boxed_2996_ = lean_unbox_usize(v_stop_2993_);
lean_dec(v_stop_2993_);
v_res_2997_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_simplifiedSize_spec__0(v_trueVars_2990_, v_as_2991_, v_i_boxed_2995_, v_stop_boxed_2996_, v_b_2994_);
lean_dec_ref(v_as_2991_);
return v_res_2997_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_simplifiedSize_spec__1___boxed(lean_object* v_trueVars_2998_, lean_object* v_as_2999_, lean_object* v_i_3000_, lean_object* v_stop_3001_, lean_object* v_b_3002_){
_start:
{
size_t v_i_boxed_3003_; size_t v_stop_boxed_3004_; lean_object* v_res_3005_; 
v_i_boxed_3003_ = lean_unbox_usize(v_i_3000_);
lean_dec(v_i_3000_);
v_stop_boxed_3004_ = lean_unbox_usize(v_stop_3001_);
lean_dec(v_stop_3001_);
v_res_3005_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_simplifiedSize_spec__1(v_trueVars_2998_, v_as_2999_, v_i_boxed_3003_, v_stop_boxed_3004_, v_b_3002_);
lean_dec_ref(v_as_2999_);
return v_res_3005_;
}
}
static lean_object* _init_l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__2___redArg___closed__0(void){
_start:
{
lean_object* v___x_3006_; 
v___x_3006_ = l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
return v___x_3006_;
}
}
static lean_object* _init_l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__2___redArg___closed__1(void){
_start:
{
lean_object* v___x_3007_; lean_object* v___x_3008_; 
v___x_3007_ = lean_obj_once(&l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__2___redArg___closed__0, &l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__2___redArg___closed__0_once, _init_l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__2___redArg___closed__0);
v___x_3008_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3008_, 0, v___x_3007_);
return v___x_3008_;
}
}
static lean_object* _init_l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__2___redArg___closed__2(void){
_start:
{
lean_object* v___x_3009_; lean_object* v___x_3010_; lean_object* v___x_3011_; 
v___x_3009_ = lean_obj_once(&l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__2___redArg___closed__1, &l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__2___redArg___closed__1_once, _init_l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__2___redArg___closed__1);
v___x_3010_ = lean_unsigned_to_nat(0u);
v___x_3011_ = lean_alloc_ctor(0, 11, 0);
lean_ctor_set(v___x_3011_, 0, v___x_3010_);
lean_ctor_set(v___x_3011_, 1, v___x_3010_);
lean_ctor_set(v___x_3011_, 2, v___x_3010_);
lean_ctor_set(v___x_3011_, 3, v___x_3010_);
lean_ctor_set(v___x_3011_, 4, v___x_3009_);
lean_ctor_set(v___x_3011_, 5, v___x_3009_);
lean_ctor_set(v___x_3011_, 6, v___x_3009_);
lean_ctor_set(v___x_3011_, 7, v___x_3009_);
lean_ctor_set(v___x_3011_, 8, v___x_3009_);
lean_ctor_set(v___x_3011_, 9, v___x_3009_);
lean_ctor_set(v___x_3011_, 10, v___x_3009_);
return v___x_3011_;
}
}
static double _init_l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__2___redArg___closed__3(void){
_start:
{
lean_object* v___x_3012_; double v___x_3013_; 
v___x_3012_ = lean_unsigned_to_nat(0u);
v___x_3013_ = lean_float_of_nat(v___x_3012_);
return v___x_3013_;
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__2___redArg(lean_object* v_cls_3017_, lean_object* v_msg_3018_, lean_object* v___y_3019_, lean_object* v___y_3020_, lean_object* v___y_3021_, lean_object* v___y_3022_){
_start:
{
lean_object* v_ref_3024_; lean_object* v___x_3025_; lean_object* v_env_3026_; lean_object* v___x_3027_; lean_object* v___x_3028_; 
v_ref_3024_ = lean_ctor_get(v___y_3021_, 2);
v___x_3025_ = lean_st_ref_get(v___y_3022_);
v_env_3026_ = lean_ctor_get(v___x_3025_, 0);
lean_inc_ref(v_env_3026_);
lean_dec(v___x_3025_);
v___x_3027_ = lean_st_ref_get(v___y_3020_);
v___x_3028_ = l_Lean_Compiler_LCNF_getPurity___redArg(v___y_3019_);
if (lean_obj_tag(v___x_3028_) == 0)
{
lean_object* v_a_3029_; lean_object* v___x_3031_; uint8_t v_isShared_3032_; uint8_t v_isSharedCheck_3088_; 
v_a_3029_ = lean_ctor_get(v___x_3028_, 0);
v_isSharedCheck_3088_ = !lean_is_exclusive(v___x_3028_);
if (v_isSharedCheck_3088_ == 0)
{
v___x_3031_ = v___x_3028_;
v_isShared_3032_ = v_isSharedCheck_3088_;
goto v_resetjp_3030_;
}
else
{
lean_inc(v_a_3029_);
lean_dec(v___x_3028_);
v___x_3031_ = lean_box(0);
v_isShared_3032_ = v_isSharedCheck_3088_;
goto v_resetjp_3030_;
}
v_resetjp_3030_:
{
lean_object* v_lctx_3033_; lean_object* v___x_3035_; uint8_t v_isShared_3036_; uint8_t v_isSharedCheck_3086_; 
v_lctx_3033_ = lean_ctor_get(v___x_3027_, 0);
v_isSharedCheck_3086_ = !lean_is_exclusive(v___x_3027_);
if (v_isSharedCheck_3086_ == 0)
{
lean_object* v_unused_3087_; 
v_unused_3087_ = lean_ctor_get(v___x_3027_, 1);
lean_dec(v_unused_3087_);
v___x_3035_ = v___x_3027_;
v_isShared_3036_ = v_isSharedCheck_3086_;
goto v_resetjp_3034_;
}
else
{
lean_inc(v_lctx_3033_);
lean_dec(v___x_3027_);
v___x_3035_ = lean_box(0);
v_isShared_3036_ = v_isSharedCheck_3086_;
goto v_resetjp_3034_;
}
v_resetjp_3034_:
{
uint8_t v___x_3037_; lean_object* v___x_3038_; lean_object* v___x_3039_; lean_object* v___x_3040_; lean_object* v___x_3041_; lean_object* v___x_3043_; 
v___x_3037_ = lean_unbox(v_a_3029_);
lean_dec(v_a_3029_);
v___x_3038_ = l_Lean_Compiler_LCNF_LCtx_toLocalContext(v_lctx_3033_, v___x_3037_);
lean_dec_ref(v_lctx_3033_);
v___x_3039_ = l_Lean_Core_instMonadOptionsCoreM_checkedOptions(v___y_3021_);
v___x_3040_ = lean_obj_once(&l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__2___redArg___closed__2, &l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__2___redArg___closed__2_once, _init_l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__2___redArg___closed__2);
v___x_3041_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_3041_, 0, v_env_3026_);
lean_ctor_set(v___x_3041_, 1, v___x_3040_);
lean_ctor_set(v___x_3041_, 2, v___x_3038_);
lean_ctor_set(v___x_3041_, 3, v___x_3039_);
if (v_isShared_3036_ == 0)
{
lean_ctor_set_tag(v___x_3035_, 3);
lean_ctor_set(v___x_3035_, 1, v_msg_3018_);
lean_ctor_set(v___x_3035_, 0, v___x_3041_);
v___x_3043_ = v___x_3035_;
goto v_reusejp_3042_;
}
else
{
lean_object* v_reuseFailAlloc_3085_; 
v_reuseFailAlloc_3085_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3085_, 0, v___x_3041_);
lean_ctor_set(v_reuseFailAlloc_3085_, 1, v_msg_3018_);
v___x_3043_ = v_reuseFailAlloc_3085_;
goto v_reusejp_3042_;
}
v_reusejp_3042_:
{
lean_object* v___x_3044_; lean_object* v_traceState_3045_; lean_object* v_env_3046_; lean_object* v_nextMacroScope_3047_; lean_object* v_ngen_3048_; lean_object* v_auxDeclNGen_3049_; lean_object* v_cache_3050_; lean_object* v_recordedDeps_3051_; lean_object* v_messages_3052_; lean_object* v_infoState_3053_; lean_object* v_snapshotTasks_3054_; lean_object* v___x_3056_; uint8_t v_isShared_3057_; uint8_t v_isSharedCheck_3084_; 
v___x_3044_ = lean_st_ref_take(v___y_3022_);
v_traceState_3045_ = lean_ctor_get(v___x_3044_, 4);
v_env_3046_ = lean_ctor_get(v___x_3044_, 0);
v_nextMacroScope_3047_ = lean_ctor_get(v___x_3044_, 1);
v_ngen_3048_ = lean_ctor_get(v___x_3044_, 2);
v_auxDeclNGen_3049_ = lean_ctor_get(v___x_3044_, 3);
v_cache_3050_ = lean_ctor_get(v___x_3044_, 5);
v_recordedDeps_3051_ = lean_ctor_get(v___x_3044_, 6);
v_messages_3052_ = lean_ctor_get(v___x_3044_, 7);
v_infoState_3053_ = lean_ctor_get(v___x_3044_, 8);
v_snapshotTasks_3054_ = lean_ctor_get(v___x_3044_, 9);
v_isSharedCheck_3084_ = !lean_is_exclusive(v___x_3044_);
if (v_isSharedCheck_3084_ == 0)
{
v___x_3056_ = v___x_3044_;
v_isShared_3057_ = v_isSharedCheck_3084_;
goto v_resetjp_3055_;
}
else
{
lean_inc(v_snapshotTasks_3054_);
lean_inc(v_infoState_3053_);
lean_inc(v_messages_3052_);
lean_inc(v_recordedDeps_3051_);
lean_inc(v_cache_3050_);
lean_inc(v_traceState_3045_);
lean_inc(v_auxDeclNGen_3049_);
lean_inc(v_ngen_3048_);
lean_inc(v_nextMacroScope_3047_);
lean_inc(v_env_3046_);
lean_dec(v___x_3044_);
v___x_3056_ = lean_box(0);
v_isShared_3057_ = v_isSharedCheck_3084_;
goto v_resetjp_3055_;
}
v_resetjp_3055_:
{
uint64_t v_tid_3058_; lean_object* v_traces_3059_; lean_object* v___x_3061_; uint8_t v_isShared_3062_; uint8_t v_isSharedCheck_3083_; 
v_tid_3058_ = lean_ctor_get_uint64(v_traceState_3045_, sizeof(void*)*1);
v_traces_3059_ = lean_ctor_get(v_traceState_3045_, 0);
v_isSharedCheck_3083_ = !lean_is_exclusive(v_traceState_3045_);
if (v_isSharedCheck_3083_ == 0)
{
v___x_3061_ = v_traceState_3045_;
v_isShared_3062_ = v_isSharedCheck_3083_;
goto v_resetjp_3060_;
}
else
{
lean_inc(v_traces_3059_);
lean_dec(v_traceState_3045_);
v___x_3061_ = lean_box(0);
v_isShared_3062_ = v_isSharedCheck_3083_;
goto v_resetjp_3060_;
}
v_resetjp_3060_:
{
lean_object* v___x_3063_; lean_object* v___x_3064_; double v___x_3065_; uint8_t v___x_3066_; lean_object* v___x_3067_; lean_object* v___x_3068_; lean_object* v___x_3069_; lean_object* v___x_3070_; lean_object* v___x_3071_; lean_object* v___x_3072_; lean_object* v___x_3074_; 
v___x_3063_ = lean_box(0);
v___x_3064_ = lean_box(0);
v___x_3065_ = lean_float_once(&l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__2___redArg___closed__3, &l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__2___redArg___closed__3_once, _init_l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__2___redArg___closed__3);
v___x_3066_ = 0;
v___x_3067_ = ((lean_object*)(l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__2___redArg___closed__4));
v___x_3068_ = lean_alloc_ctor(0, 3, 17);
lean_ctor_set(v___x_3068_, 0, v_cls_3017_);
lean_ctor_set(v___x_3068_, 1, v___x_3064_);
lean_ctor_set(v___x_3068_, 2, v___x_3067_);
lean_ctor_set_float(v___x_3068_, sizeof(void*)*3, v___x_3065_);
lean_ctor_set_float(v___x_3068_, sizeof(void*)*3 + 8, v___x_3065_);
lean_ctor_set_uint8(v___x_3068_, sizeof(void*)*3 + 16, v___x_3066_);
v___x_3069_ = ((lean_object*)(l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__2___redArg___closed__5));
v___x_3070_ = lean_alloc_ctor(9, 3, 0);
lean_ctor_set(v___x_3070_, 0, v___x_3068_);
lean_ctor_set(v___x_3070_, 1, v___x_3043_);
lean_ctor_set(v___x_3070_, 2, v___x_3069_);
lean_inc(v_ref_3024_);
v___x_3071_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3071_, 0, v_ref_3024_);
lean_ctor_set(v___x_3071_, 1, v___x_3070_);
v___x_3072_ = l_Lean_PersistentArray_push___redArg(v_traces_3059_, v___x_3071_);
if (v_isShared_3062_ == 0)
{
lean_ctor_set(v___x_3061_, 0, v___x_3072_);
v___x_3074_ = v___x_3061_;
goto v_reusejp_3073_;
}
else
{
lean_object* v_reuseFailAlloc_3082_; 
v_reuseFailAlloc_3082_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v_reuseFailAlloc_3082_, 0, v___x_3072_);
lean_ctor_set_uint64(v_reuseFailAlloc_3082_, sizeof(void*)*1, v_tid_3058_);
v___x_3074_ = v_reuseFailAlloc_3082_;
goto v_reusejp_3073_;
}
v_reusejp_3073_:
{
lean_object* v___x_3076_; 
if (v_isShared_3057_ == 0)
{
lean_ctor_set(v___x_3056_, 4, v___x_3074_);
v___x_3076_ = v___x_3056_;
goto v_reusejp_3075_;
}
else
{
lean_object* v_reuseFailAlloc_3081_; 
v_reuseFailAlloc_3081_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_3081_, 0, v_env_3046_);
lean_ctor_set(v_reuseFailAlloc_3081_, 1, v_nextMacroScope_3047_);
lean_ctor_set(v_reuseFailAlloc_3081_, 2, v_ngen_3048_);
lean_ctor_set(v_reuseFailAlloc_3081_, 3, v_auxDeclNGen_3049_);
lean_ctor_set(v_reuseFailAlloc_3081_, 4, v___x_3074_);
lean_ctor_set(v_reuseFailAlloc_3081_, 5, v_cache_3050_);
lean_ctor_set(v_reuseFailAlloc_3081_, 6, v_recordedDeps_3051_);
lean_ctor_set(v_reuseFailAlloc_3081_, 7, v_messages_3052_);
lean_ctor_set(v_reuseFailAlloc_3081_, 8, v_infoState_3053_);
lean_ctor_set(v_reuseFailAlloc_3081_, 9, v_snapshotTasks_3054_);
v___x_3076_ = v_reuseFailAlloc_3081_;
goto v_reusejp_3075_;
}
v_reusejp_3075_:
{
lean_object* v___x_3077_; lean_object* v___x_3079_; 
v___x_3077_ = lean_st_ref_put(v___y_3022_, v___x_3076_);
if (v_isShared_3032_ == 0)
{
lean_ctor_set(v___x_3031_, 0, v___x_3063_);
v___x_3079_ = v___x_3031_;
goto v_reusejp_3078_;
}
else
{
lean_object* v_reuseFailAlloc_3080_; 
v_reuseFailAlloc_3080_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3080_, 0, v___x_3063_);
v___x_3079_ = v_reuseFailAlloc_3080_;
goto v_reusejp_3078_;
}
v_reusejp_3078_:
{
return v___x_3079_;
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
lean_object* v_a_3089_; lean_object* v___x_3091_; uint8_t v_isShared_3092_; uint8_t v_isSharedCheck_3096_; 
lean_dec(v___x_3027_);
lean_dec_ref(v_env_3026_);
lean_dec_ref(v_msg_3018_);
lean_dec(v_cls_3017_);
v_a_3089_ = lean_ctor_get(v___x_3028_, 0);
v_isSharedCheck_3096_ = !lean_is_exclusive(v___x_3028_);
if (v_isSharedCheck_3096_ == 0)
{
v___x_3091_ = v___x_3028_;
v_isShared_3092_ = v_isSharedCheck_3096_;
goto v_resetjp_3090_;
}
else
{
lean_inc(v_a_3089_);
lean_dec(v___x_3028_);
v___x_3091_ = lean_box(0);
v_isShared_3092_ = v_isSharedCheck_3096_;
goto v_resetjp_3090_;
}
v_resetjp_3090_:
{
lean_object* v___x_3094_; 
if (v_isShared_3092_ == 0)
{
v___x_3094_ = v___x_3091_;
goto v_reusejp_3093_;
}
else
{
lean_object* v_reuseFailAlloc_3095_; 
v_reuseFailAlloc_3095_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3095_, 0, v_a_3089_);
v___x_3094_ = v_reuseFailAlloc_3095_;
goto v_reusejp_3093_;
}
v_reusejp_3093_:
{
return v___x_3094_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__2___redArg___boxed(lean_object* v_cls_3097_, lean_object* v_msg_3098_, lean_object* v___y_3099_, lean_object* v___y_3100_, lean_object* v___y_3101_, lean_object* v___y_3102_, lean_object* v___y_3103_){
_start:
{
lean_object* v_res_3104_; 
v_res_3104_ = l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__2___redArg(v_cls_3097_, v_msg_3098_, v___y_3099_, v___y_3100_, v___y_3101_, v___y_3102_);
lean_dec(v___y_3102_);
lean_dec_ref(v___y_3101_);
lean_dec(v___y_3100_);
lean_dec_ref(v___y_3099_);
return v_res_3104_;
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__2(lean_object* v_cls_3105_, lean_object* v_msg_3106_, lean_object* v___y_3107_, lean_object* v___y_3108_, lean_object* v___y_3109_, lean_object* v___y_3110_, lean_object* v___y_3111_){
_start:
{
lean_object* v___x_3113_; 
v___x_3113_ = l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__2___redArg(v_cls_3105_, v_msg_3106_, v___y_3108_, v___y_3109_, v___y_3110_, v___y_3111_);
return v___x_3113_;
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__2___boxed(lean_object* v_cls_3114_, lean_object* v_msg_3115_, lean_object* v___y_3116_, lean_object* v___y_3117_, lean_object* v___y_3118_, lean_object* v___y_3119_, lean_object* v___y_3120_, lean_object* v___y_3121_){
_start:
{
lean_object* v_res_3122_; 
v_res_3122_ = l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__2(v_cls_3114_, v_msg_3115_, v___y_3116_, v___y_3117_, v___y_3118_, v___y_3119_, v___y_3120_);
lean_dec(v___y_3120_);
lean_dec_ref(v___y_3119_);
lean_dec(v___y_3118_);
lean_dec_ref(v___y_3117_);
lean_dec(v___y_3116_);
return v_res_3122_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__1___redArg(lean_object* v_m_3123_, lean_object* v_a_3124_, lean_object* v_b_3125_){
_start:
{
lean_object* v_size_3126_; lean_object* v_buckets_3127_; lean_object* v___x_3128_; uint64_t v___x_3129_; uint64_t v___x_3130_; uint64_t v___x_3131_; uint64_t v_fold_3132_; uint64_t v___x_3133_; uint64_t v___x_3134_; uint64_t v___x_3135_; size_t v___x_3136_; size_t v___x_3137_; size_t v___x_3138_; size_t v___x_3139_; size_t v___x_3140_; lean_object* v_bkt_3141_; uint8_t v___x_3142_; 
v_size_3126_ = lean_ctor_get(v_m_3123_, 0);
v_buckets_3127_ = lean_ctor_get(v_m_3123_, 1);
v___x_3128_ = lean_array_get_size(v_buckets_3127_);
v___x_3129_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_instHashableKey_hash(v_a_3124_);
v___x_3130_ = 32ULL;
v___x_3131_ = lean_uint64_shift_right(v___x_3129_, v___x_3130_);
v_fold_3132_ = lean_uint64_xor(v___x_3129_, v___x_3131_);
v___x_3133_ = 16ULL;
v___x_3134_ = lean_uint64_shift_right(v_fold_3132_, v___x_3133_);
v___x_3135_ = lean_uint64_xor(v_fold_3132_, v___x_3134_);
v___x_3136_ = lean_uint64_to_usize(v___x_3135_);
v___x_3137_ = lean_usize_of_nat(v___x_3128_);
v___x_3138_ = ((size_t)1ULL);
v___x_3139_ = lean_usize_sub(v___x_3137_, v___x_3138_);
v___x_3140_ = lean_usize_land(v___x_3136_, v___x_3139_);
v_bkt_3141_ = lean_array_uget_borrowed(v_buckets_3127_, v___x_3140_);
v___x_3142_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__2_spec__4___redArg(v_a_3124_, v_bkt_3141_);
if (v___x_3142_ == 0)
{
lean_object* v___x_3144_; uint8_t v_isShared_3145_; uint8_t v_isSharedCheck_3163_; 
lean_inc_ref(v_buckets_3127_);
lean_inc(v_size_3126_);
v_isSharedCheck_3163_ = !lean_is_exclusive(v_m_3123_);
if (v_isSharedCheck_3163_ == 0)
{
lean_object* v_unused_3164_; lean_object* v_unused_3165_; 
v_unused_3164_ = lean_ctor_get(v_m_3123_, 1);
lean_dec(v_unused_3164_);
v_unused_3165_ = lean_ctor_get(v_m_3123_, 0);
lean_dec(v_unused_3165_);
v___x_3144_ = v_m_3123_;
v_isShared_3145_ = v_isSharedCheck_3163_;
goto v_resetjp_3143_;
}
else
{
lean_dec(v_m_3123_);
v___x_3144_ = lean_box(0);
v_isShared_3145_ = v_isSharedCheck_3163_;
goto v_resetjp_3143_;
}
v_resetjp_3143_:
{
lean_object* v___x_3146_; lean_object* v_size_x27_3147_; lean_object* v___x_3148_; lean_object* v_buckets_x27_3149_; lean_object* v___x_3150_; lean_object* v___x_3151_; lean_object* v___x_3152_; lean_object* v___x_3153_; lean_object* v___x_3154_; uint8_t v___x_3155_; 
v___x_3146_ = lean_unsigned_to_nat(1u);
v_size_x27_3147_ = lean_nat_add(v_size_3126_, v___x_3146_);
lean_dec(v_size_3126_);
lean_inc(v_bkt_3141_);
v___x_3148_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_3148_, 0, v_a_3124_);
lean_ctor_set(v___x_3148_, 1, v_b_3125_);
lean_ctor_set(v___x_3148_, 2, v_bkt_3141_);
v_buckets_x27_3149_ = lean_array_uset(v_buckets_3127_, v___x_3140_, v___x_3148_);
v___x_3150_ = lean_unsigned_to_nat(4u);
v___x_3151_ = lean_nat_mul(v_size_x27_3147_, v___x_3150_);
v___x_3152_ = lean_unsigned_to_nat(3u);
v___x_3153_ = lean_nat_div(v___x_3151_, v___x_3152_);
lean_dec(v___x_3151_);
v___x_3154_ = lean_array_get_size(v_buckets_x27_3149_);
v___x_3155_ = lean_nat_dec_le(v___x_3153_, v___x_3154_);
lean_dec(v___x_3153_);
if (v___x_3155_ == 0)
{
lean_object* v_val_3156_; lean_object* v___x_3158_; 
v_val_3156_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__2_spec__5___redArg(v_buckets_x27_3149_);
if (v_isShared_3145_ == 0)
{
lean_ctor_set(v___x_3144_, 1, v_val_3156_);
lean_ctor_set(v___x_3144_, 0, v_size_x27_3147_);
v___x_3158_ = v___x_3144_;
goto v_reusejp_3157_;
}
else
{
lean_object* v_reuseFailAlloc_3159_; 
v_reuseFailAlloc_3159_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3159_, 0, v_size_x27_3147_);
lean_ctor_set(v_reuseFailAlloc_3159_, 1, v_val_3156_);
v___x_3158_ = v_reuseFailAlloc_3159_;
goto v_reusejp_3157_;
}
v_reusejp_3157_:
{
return v___x_3158_;
}
}
else
{
lean_object* v___x_3161_; 
if (v_isShared_3145_ == 0)
{
lean_ctor_set(v___x_3144_, 1, v_buckets_x27_3149_);
lean_ctor_set(v___x_3144_, 0, v_size_x27_3147_);
v___x_3161_ = v___x_3144_;
goto v_reusejp_3160_;
}
else
{
lean_object* v_reuseFailAlloc_3162_; 
v_reuseFailAlloc_3162_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3162_, 0, v_size_x27_3147_);
lean_ctor_set(v_reuseFailAlloc_3162_, 1, v_buckets_x27_3149_);
v___x_3161_ = v_reuseFailAlloc_3162_;
goto v_reusejp_3160_;
}
v_reusejp_3160_:
{
return v___x_3161_;
}
}
}
}
else
{
lean_dec(v_b_3125_);
lean_dec_ref(v_a_3124_);
return v_m_3123_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__0(lean_object* v_a_3169_, lean_object* v___x_3170_, lean_object* v_as_3171_, size_t v_sz_3172_, size_t v_i_3173_, lean_object* v_b_3174_){
_start:
{
lean_object* v_a_3176_; uint8_t v___x_3180_; 
v___x_3180_ = lean_usize_dec_lt(v_i_3173_, v_sz_3172_);
if (v___x_3180_ == 0)
{
lean_dec_ref(v_a_3169_);
lean_inc_ref(v_b_3174_);
return v_b_3174_;
}
else
{
lean_object* v_offsets_3181_; lean_object* v___x_3182_; lean_object* v___x_3183_; lean_object* v_a_3184_; lean_object* v___x_3185_; lean_object* v___x_3186_; lean_object* v___x_3187_; lean_object* v___x_3188_; uint8_t v___x_3189_; 
v_offsets_3181_ = lean_ctor_get(v_a_3169_, 0);
v___x_3182_ = lean_box(0);
v___x_3183_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__0___closed__0));
v_a_3184_ = lean_array_uget_borrowed(v_as_3171_, v_i_3173_);
v___x_3185_ = lean_unsigned_to_nat(2u);
v___x_3186_ = ((lean_object*)(l_Lean_Compiler_LCNF_CoalesceBoundsChecks_collect___closed__0));
v___x_3187_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__1___redArg(v_offsets_3181_, v_a_3184_, v___x_3186_);
v___x_3188_ = lean_array_get_size(v___x_3187_);
lean_dec(v___x_3187_);
v___x_3189_ = lean_nat_dec_le(v___x_3185_, v___x_3188_);
if (v___x_3189_ == 0)
{
v_a_3176_ = v___x_3183_;
goto v___jp_3175_;
}
else
{
uint8_t v___x_3190_; 
v___x_3190_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__3___redArg(v___x_3170_, v_a_3184_);
if (v___x_3190_ == 0)
{
lean_object* v___x_3192_; uint8_t v_isShared_3193_; uint8_t v_isSharedCheck_3199_; 
v_isSharedCheck_3199_ = !lean_is_exclusive(v_a_3169_);
if (v_isSharedCheck_3199_ == 0)
{
lean_object* v_unused_3200_; lean_object* v_unused_3201_; 
v_unused_3200_ = lean_ctor_get(v_a_3169_, 1);
lean_dec(v_unused_3200_);
v_unused_3201_ = lean_ctor_get(v_a_3169_, 0);
lean_dec(v_unused_3201_);
v___x_3192_ = v_a_3169_;
v_isShared_3193_ = v_isSharedCheck_3199_;
goto v_resetjp_3191_;
}
else
{
lean_dec(v_a_3169_);
v___x_3192_ = lean_box(0);
v_isShared_3193_ = v_isSharedCheck_3199_;
goto v_resetjp_3191_;
}
v_resetjp_3191_:
{
lean_object* v___x_3194_; lean_object* v___x_3195_; lean_object* v___x_3197_; 
lean_inc(v_a_3184_);
v___x_3194_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3194_, 0, v_a_3184_);
v___x_3195_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3195_, 0, v___x_3194_);
if (v_isShared_3193_ == 0)
{
lean_ctor_set(v___x_3192_, 1, v___x_3182_);
lean_ctor_set(v___x_3192_, 0, v___x_3195_);
v___x_3197_ = v___x_3192_;
goto v_reusejp_3196_;
}
else
{
lean_object* v_reuseFailAlloc_3198_; 
v_reuseFailAlloc_3198_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3198_, 0, v___x_3195_);
lean_ctor_set(v_reuseFailAlloc_3198_, 1, v___x_3182_);
v___x_3197_ = v_reuseFailAlloc_3198_;
goto v_reusejp_3196_;
}
v_reusejp_3196_:
{
return v___x_3197_;
}
}
}
else
{
v_a_3176_ = v___x_3183_;
goto v___jp_3175_;
}
}
}
v___jp_3175_:
{
size_t v___x_3177_; size_t v___x_3178_; 
v___x_3177_ = ((size_t)1ULL);
v___x_3178_ = lean_usize_add(v_i_3173_, v___x_3177_);
v_i_3173_ = v___x_3178_;
v_b_3174_ = v_a_3176_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__0___boxed(lean_object* v_a_3202_, lean_object* v___x_3203_, lean_object* v_as_3204_, lean_object* v_sz_3205_, lean_object* v_i_3206_, lean_object* v_b_3207_){
_start:
{
size_t v_sz_boxed_3208_; size_t v_i_boxed_3209_; lean_object* v_res_3210_; 
v_sz_boxed_3208_ = lean_unbox_usize(v_sz_3205_);
lean_dec(v_sz_3205_);
v_i_boxed_3209_ = lean_unbox_usize(v_i_3206_);
lean_dec(v_i_3206_);
v_res_3210_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__0(v_a_3202_, v___x_3203_, v_as_3204_, v_sz_boxed_3208_, v_i_boxed_3209_, v_b_3207_);
lean_dec_ref(v_b_3207_);
lean_dec_ref(v_as_3204_);
lean_dec_ref(v___x_3203_);
return v_res_3210_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___redArg___lam__0(lean_object* v_val_3211_, lean_object* v___x_3212_, lean_object* v_____r_3213_, lean_object* v___y_3214_, lean_object* v___y_3215_, lean_object* v___y_3216_, lean_object* v___y_3217_, lean_object* v___y_3218_){
_start:
{
lean_object* v___x_3220_; lean_object* v___x_3221_; lean_object* v___x_3222_; 
v___x_3220_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3220_, 0, v_val_3211_);
lean_ctor_set(v___x_3220_, 1, v___x_3212_);
v___x_3221_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3221_, 0, v___x_3220_);
v___x_3222_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3222_, 0, v___x_3221_);
return v___x_3222_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___redArg___lam__0___boxed(lean_object* v_val_3223_, lean_object* v___x_3224_, lean_object* v_____r_3225_, lean_object* v___y_3226_, lean_object* v___y_3227_, lean_object* v___y_3228_, lean_object* v___y_3229_, lean_object* v___y_3230_, lean_object* v___y_3231_){
_start:
{
lean_object* v_res_3232_; 
v_res_3232_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___redArg___lam__0(v_val_3223_, v___x_3224_, v_____r_3225_, v___y_3226_, v___y_3227_, v___y_3228_, v___y_3229_, v___y_3230_);
lean_dec(v___y_3230_);
lean_dec_ref(v___y_3229_);
lean_dec(v___y_3228_);
lean_dec_ref(v___y_3227_);
lean_dec(v___y_3226_);
return v_res_3232_;
}
}
static lean_object* _init_l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___redArg___closed__5(void){
_start:
{
lean_object* v___x_3241_; lean_object* v___x_3242_; lean_object* v___x_3243_; 
v___x_3241_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___redArg___closed__2));
v___x_3242_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___redArg___closed__4));
v___x_3243_ = l_Lean_Name_append(v___x_3242_, v___x_3241_);
return v___x_3243_;
}
}
static lean_object* _init_l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___redArg___closed__7(void){
_start:
{
lean_object* v___x_3245_; lean_object* v___x_3246_; 
v___x_3245_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___redArg___closed__6));
v___x_3246_ = l_Lean_stringToMessageData(v___x_3245_);
return v___x_3246_;
}
}
static lean_object* _init_l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___redArg___closed__9(void){
_start:
{
lean_object* v___x_3248_; lean_object* v___x_3249_; 
v___x_3248_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___redArg___closed__8));
v___x_3249_ = l_Lean_stringToMessageData(v___x_3248_);
return v___x_3249_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___redArg(lean_object* v_upperBound_3250_, uint8_t v___x_3251_, lean_object* v_decl_3252_, lean_object* v_a_3253_, lean_object* v_b_3254_, lean_object* v___y_3255_, lean_object* v___y_3256_, lean_object* v___y_3257_, lean_object* v___y_3258_, lean_object* v___y_3259_){
_start:
{
lean_object* v_a_3262_; lean_object* v___y_3267_; uint8_t v___x_3286_; 
v___x_3286_ = lean_nat_dec_lt(v_a_3253_, v_upperBound_3250_);
if (v___x_3286_ == 0)
{
lean_object* v___x_3287_; 
lean_dec(v_a_3253_);
lean_dec_ref(v_decl_3252_);
v___x_3287_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3287_, 0, v_b_3254_);
return v___x_3287_;
}
else
{
lean_object* v_fst_3288_; lean_object* v_snd_3289_; lean_object* v___x_3291_; uint8_t v_isShared_3292_; uint8_t v_isSharedCheck_3385_; 
v_fst_3288_ = lean_ctor_get(v_b_3254_, 0);
v_snd_3289_ = lean_ctor_get(v_b_3254_, 1);
v_isSharedCheck_3385_ = !lean_is_exclusive(v_b_3254_);
if (v_isSharedCheck_3385_ == 0)
{
v___x_3291_ = v_b_3254_;
v_isShared_3292_ = v_isSharedCheck_3385_;
goto v_resetjp_3290_;
}
else
{
lean_inc(v_snd_3289_);
lean_inc(v_fst_3288_);
lean_dec(v_b_3254_);
v___x_3291_ = lean_box(0);
v_isShared_3292_ = v_isSharedCheck_3385_;
goto v_resetjp_3290_;
}
v_resetjp_3290_:
{
lean_object* v___x_3293_; lean_object* v___x_3294_; lean_object* v___x_3295_; 
v___x_3293_ = ((lean_object*)(l_Lean_Compiler_LCNF_CoalesceBoundsChecks_offsetsOf___closed__2));
v___x_3294_ = lean_obj_once(&l_Lean_Compiler_LCNF_CoalesceBoundsChecks_offsetsOf___closed__3, &l_Lean_Compiler_LCNF_CoalesceBoundsChecks_offsetsOf___closed__3_once, _init_l_Lean_Compiler_LCNF_CoalesceBoundsChecks_offsetsOf___closed__3);
lean_inc(v_fst_3288_);
v___x_3295_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_collect(v_fst_3288_, v___x_3294_, v___y_3255_, v___y_3256_, v___y_3257_, v___y_3258_, v___y_3259_);
if (lean_obj_tag(v___x_3295_) == 0)
{
lean_object* v_a_3296_; lean_object* v___x_3298_; uint8_t v_isShared_3299_; uint8_t v_isSharedCheck_3376_; 
v_a_3296_ = lean_ctor_get(v___x_3295_, 0);
v_isSharedCheck_3376_ = !lean_is_exclusive(v___x_3295_);
if (v_isSharedCheck_3376_ == 0)
{
v___x_3298_ = v___x_3295_;
v_isShared_3299_ = v_isSharedCheck_3376_;
goto v_resetjp_3297_;
}
else
{
lean_inc(v_a_3296_);
lean_dec(v___x_3295_);
v___x_3298_ = lean_box(0);
v_isShared_3299_ = v_isSharedCheck_3376_;
goto v_resetjp_3297_;
}
v_resetjp_3297_:
{
lean_object* v_offsets_3307_; lean_object* v_keys_3308_; lean_object* v___x_3309_; lean_object* v___x_3310_; size_t v_sz_3311_; size_t v___x_3312_; lean_object* v___x_3313_; lean_object* v_fst_3314_; lean_object* v___x_3316_; uint8_t v_isShared_3317_; uint8_t v_isSharedCheck_3374_; 
v_offsets_3307_ = lean_ctor_get(v_a_3296_, 0);
lean_inc_ref(v_offsets_3307_);
v_keys_3308_ = lean_ctor_get(v_a_3296_, 1);
lean_inc_ref(v_keys_3308_);
v___x_3309_ = lean_box(0);
v___x_3310_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__0___closed__0));
v_sz_3311_ = lean_array_size(v_keys_3308_);
v___x_3312_ = ((size_t)0ULL);
v___x_3313_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__0(v_a_3296_, v_snd_3289_, v_keys_3308_, v_sz_3311_, v___x_3312_, v___x_3310_);
lean_dec_ref(v_keys_3308_);
v_fst_3314_ = lean_ctor_get(v___x_3313_, 0);
v_isSharedCheck_3374_ = !lean_is_exclusive(v___x_3313_);
if (v_isSharedCheck_3374_ == 0)
{
lean_object* v_unused_3375_; 
v_unused_3375_ = lean_ctor_get(v___x_3313_, 1);
lean_dec(v_unused_3375_);
v___x_3316_ = v___x_3313_;
v_isShared_3317_ = v_isSharedCheck_3374_;
goto v_resetjp_3315_;
}
else
{
lean_inc(v_fst_3314_);
lean_dec(v___x_3313_);
v___x_3316_ = lean_box(0);
v_isShared_3317_ = v_isSharedCheck_3374_;
goto v_resetjp_3315_;
}
v___jp_3300_:
{
lean_object* v___x_3302_; 
if (v_isShared_3292_ == 0)
{
v___x_3302_ = v___x_3291_;
goto v_reusejp_3301_;
}
else
{
lean_object* v_reuseFailAlloc_3306_; 
v_reuseFailAlloc_3306_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3306_, 0, v_fst_3288_);
lean_ctor_set(v_reuseFailAlloc_3306_, 1, v_snd_3289_);
v___x_3302_ = v_reuseFailAlloc_3306_;
goto v_reusejp_3301_;
}
v_reusejp_3301_:
{
lean_object* v___x_3304_; 
if (v_isShared_3299_ == 0)
{
lean_ctor_set(v___x_3298_, 0, v___x_3302_);
v___x_3304_ = v___x_3298_;
goto v_reusejp_3303_;
}
else
{
lean_object* v_reuseFailAlloc_3305_; 
v_reuseFailAlloc_3305_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3305_, 0, v___x_3302_);
v___x_3304_ = v_reuseFailAlloc_3305_;
goto v_reusejp_3303_;
}
v_reusejp_3303_:
{
return v___x_3304_;
}
}
}
v_resetjp_3315_:
{
if (lean_obj_tag(v_fst_3314_) == 0)
{
lean_del_object(v___x_3316_);
lean_dec_ref(v_offsets_3307_);
lean_dec(v_a_3253_);
lean_dec_ref(v_decl_3252_);
goto v___jp_3300_;
}
else
{
lean_object* v_val_3318_; 
v_val_3318_ = lean_ctor_get(v_fst_3314_, 0);
lean_inc(v_val_3318_);
lean_dec_ref_known(v_fst_3314_, 1);
if (lean_obj_tag(v_val_3318_) == 1)
{
lean_object* v_val_3319_; lean_object* v___x_3320_; lean_object* v___x_3321_; lean_object* v___x_3322_; lean_object* v___x_3323_; 
lean_del_object(v___x_3298_);
lean_del_object(v___x_3291_);
v_val_3319_ = lean_ctor_get(v_val_3318_, 0);
lean_inc_n(v_val_3319_, 2);
lean_dec_ref_known(v_val_3318_, 1);
v___x_3320_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__1___redArg(v_snd_3289_, v_val_3319_, v___x_3309_);
v___x_3321_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_CoalesceBoundsChecks_collect_spec__1___redArg(v_offsets_3307_, v_val_3319_, v___x_3293_);
lean_dec_ref(v_offsets_3307_);
v___x_3322_ = lean_array_get_size(v___x_3321_);
lean_dec(v___x_3321_);
lean_inc(v_fst_3288_);
v___x_3323_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_versionRegion(v_val_3319_, v___x_3322_, v___x_3251_, v_fst_3288_, v___y_3255_, v___y_3256_, v___y_3257_, v___y_3258_, v___y_3259_);
if (lean_obj_tag(v___x_3323_) == 0)
{
lean_object* v_a_3324_; 
v_a_3324_ = lean_ctor_get(v___x_3323_, 0);
lean_inc(v_a_3324_);
lean_dec_ref_known(v___x_3323_, 1);
if (lean_obj_tag(v_a_3324_) == 1)
{
lean_object* v_toCold_3325_; lean_object* v_options_3326_; lean_object* v_val_3327_; lean_object* v___x_3329_; uint8_t v_isShared_3330_; uint8_t v_isSharedCheck_3362_; 
lean_del_object(v___x_3316_);
lean_dec(v_fst_3288_);
v_toCold_3325_ = lean_ctor_get(v___y_3258_, 0);
v_options_3326_ = lean_ctor_get(v_toCold_3325_, 2);
v_val_3327_ = lean_ctor_get(v_a_3324_, 0);
v_isSharedCheck_3362_ = !lean_is_exclusive(v_a_3324_);
if (v_isSharedCheck_3362_ == 0)
{
v___x_3329_ = v_a_3324_;
v_isShared_3330_ = v_isSharedCheck_3362_;
goto v_resetjp_3328_;
}
else
{
lean_inc(v_val_3327_);
lean_dec(v_a_3324_);
v___x_3329_ = lean_box(0);
v_isShared_3330_ = v_isSharedCheck_3362_;
goto v_resetjp_3328_;
}
v_resetjp_3328_:
{
lean_object* v_inheritedTraceOptions_3331_; uint8_t v_hasTrace_3332_; 
v_inheritedTraceOptions_3331_ = lean_ctor_get(v_toCold_3325_, 11);
v_hasTrace_3332_ = lean_ctor_get_uint8(v_options_3326_, sizeof(void*)*1);
if (v_hasTrace_3332_ == 0)
{
lean_del_object(v___x_3329_);
goto v___jp_3333_;
}
else
{
lean_object* v___x_3335_; lean_object* v___x_3336_; uint8_t v___x_3337_; 
v___x_3335_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___redArg___closed__2));
v___x_3336_ = lean_obj_once(&l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___redArg___closed__5, &l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___redArg___closed__5_once, _init_l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___redArg___closed__5);
v___x_3337_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_3331_, v_options_3326_, v___x_3336_);
if (v___x_3337_ == 0)
{
lean_del_object(v___x_3329_);
goto v___jp_3333_;
}
else
{
lean_object* v_toSignature_3338_; lean_object* v_name_3339_; lean_object* v___x_3340_; lean_object* v___x_3341_; lean_object* v___x_3342_; lean_object* v___x_3343_; lean_object* v___x_3345_; 
v_toSignature_3338_ = lean_ctor_get(v_decl_3252_, 0);
v_name_3339_ = lean_ctor_get(v_toSignature_3338_, 0);
lean_inc(v_name_3339_);
v___x_3340_ = l_Lean_MessageData_ofName(v_name_3339_);
v___x_3341_ = lean_obj_once(&l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___redArg___closed__7, &l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___redArg___closed__7_once, _init_l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___redArg___closed__7);
v___x_3342_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_3342_, 0, v___x_3340_);
lean_ctor_set(v___x_3342_, 1, v___x_3341_);
v___x_3343_ = l_Nat_reprFast(v___x_3322_);
if (v_isShared_3330_ == 0)
{
lean_ctor_set_tag(v___x_3329_, 3);
lean_ctor_set(v___x_3329_, 0, v___x_3343_);
v___x_3345_ = v___x_3329_;
goto v_reusejp_3344_;
}
else
{
lean_object* v_reuseFailAlloc_3361_; 
v_reuseFailAlloc_3361_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3361_, 0, v___x_3343_);
v___x_3345_ = v_reuseFailAlloc_3361_;
goto v_reusejp_3344_;
}
v_reusejp_3344_:
{
lean_object* v___x_3346_; lean_object* v___x_3347_; lean_object* v___x_3348_; lean_object* v___x_3349_; lean_object* v___x_3350_; 
v___x_3346_ = l_Lean_MessageData_ofFormat(v___x_3345_);
v___x_3347_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_3347_, 0, v___x_3342_);
lean_ctor_set(v___x_3347_, 1, v___x_3346_);
v___x_3348_ = lean_obj_once(&l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___redArg___closed__9, &l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___redArg___closed__9_once, _init_l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___redArg___closed__9);
v___x_3349_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_3349_, 0, v___x_3347_);
lean_ctor_set(v___x_3349_, 1, v___x_3348_);
v___x_3350_ = l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__2___redArg(v___x_3335_, v___x_3349_, v___y_3256_, v___y_3257_, v___y_3258_, v___y_3259_);
if (lean_obj_tag(v___x_3350_) == 0)
{
lean_object* v_a_3351_; lean_object* v___x_3352_; 
v_a_3351_ = lean_ctor_get(v___x_3350_, 0);
lean_inc(v_a_3351_);
lean_dec_ref_known(v___x_3350_, 1);
v___x_3352_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___redArg___lam__0(v_val_3327_, v___x_3320_, v_a_3351_, v___y_3255_, v___y_3256_, v___y_3257_, v___y_3258_, v___y_3259_);
v___y_3267_ = v___x_3352_;
goto v___jp_3266_;
}
else
{
lean_object* v_a_3353_; lean_object* v___x_3355_; uint8_t v_isShared_3356_; uint8_t v_isSharedCheck_3360_; 
lean_dec(v_val_3327_);
lean_dec_ref(v___x_3320_);
lean_dec(v_a_3253_);
lean_dec_ref(v_decl_3252_);
v_a_3353_ = lean_ctor_get(v___x_3350_, 0);
v_isSharedCheck_3360_ = !lean_is_exclusive(v___x_3350_);
if (v_isSharedCheck_3360_ == 0)
{
v___x_3355_ = v___x_3350_;
v_isShared_3356_ = v_isSharedCheck_3360_;
goto v_resetjp_3354_;
}
else
{
lean_inc(v_a_3353_);
lean_dec(v___x_3350_);
v___x_3355_ = lean_box(0);
v_isShared_3356_ = v_isSharedCheck_3360_;
goto v_resetjp_3354_;
}
v_resetjp_3354_:
{
lean_object* v___x_3358_; 
if (v_isShared_3356_ == 0)
{
v___x_3358_ = v___x_3355_;
goto v_reusejp_3357_;
}
else
{
lean_object* v_reuseFailAlloc_3359_; 
v_reuseFailAlloc_3359_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3359_, 0, v_a_3353_);
v___x_3358_ = v_reuseFailAlloc_3359_;
goto v_reusejp_3357_;
}
v_reusejp_3357_:
{
return v___x_3358_;
}
}
}
}
}
}
v___jp_3333_:
{
lean_object* v___x_3334_; 
v___x_3334_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___redArg___lam__0(v_val_3327_, v___x_3320_, v___x_3309_, v___y_3255_, v___y_3256_, v___y_3257_, v___y_3258_, v___y_3259_);
v___y_3267_ = v___x_3334_;
goto v___jp_3266_;
}
}
}
else
{
lean_object* v___x_3364_; 
lean_dec(v_a_3324_);
if (v_isShared_3317_ == 0)
{
lean_ctor_set(v___x_3316_, 1, v___x_3320_);
lean_ctor_set(v___x_3316_, 0, v_fst_3288_);
v___x_3364_ = v___x_3316_;
goto v_reusejp_3363_;
}
else
{
lean_object* v_reuseFailAlloc_3365_; 
v_reuseFailAlloc_3365_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3365_, 0, v_fst_3288_);
lean_ctor_set(v_reuseFailAlloc_3365_, 1, v___x_3320_);
v___x_3364_ = v_reuseFailAlloc_3365_;
goto v_reusejp_3363_;
}
v_reusejp_3363_:
{
v_a_3262_ = v___x_3364_;
goto v___jp_3261_;
}
}
}
else
{
lean_object* v_a_3366_; lean_object* v___x_3368_; uint8_t v_isShared_3369_; uint8_t v_isSharedCheck_3373_; 
lean_dec_ref(v___x_3320_);
lean_del_object(v___x_3316_);
lean_dec(v_fst_3288_);
lean_dec(v_a_3253_);
lean_dec_ref(v_decl_3252_);
v_a_3366_ = lean_ctor_get(v___x_3323_, 0);
v_isSharedCheck_3373_ = !lean_is_exclusive(v___x_3323_);
if (v_isSharedCheck_3373_ == 0)
{
v___x_3368_ = v___x_3323_;
v_isShared_3369_ = v_isSharedCheck_3373_;
goto v_resetjp_3367_;
}
else
{
lean_inc(v_a_3366_);
lean_dec(v___x_3323_);
v___x_3368_ = lean_box(0);
v_isShared_3369_ = v_isSharedCheck_3373_;
goto v_resetjp_3367_;
}
v_resetjp_3367_:
{
lean_object* v___x_3371_; 
if (v_isShared_3369_ == 0)
{
v___x_3371_ = v___x_3368_;
goto v_reusejp_3370_;
}
else
{
lean_object* v_reuseFailAlloc_3372_; 
v_reuseFailAlloc_3372_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3372_, 0, v_a_3366_);
v___x_3371_ = v_reuseFailAlloc_3372_;
goto v_reusejp_3370_;
}
v_reusejp_3370_:
{
return v___x_3371_;
}
}
}
}
else
{
lean_dec(v_val_3318_);
lean_del_object(v___x_3316_);
lean_dec_ref(v_offsets_3307_);
lean_dec(v_a_3253_);
lean_dec_ref(v_decl_3252_);
goto v___jp_3300_;
}
}
}
}
}
else
{
lean_object* v_a_3377_; lean_object* v___x_3379_; uint8_t v_isShared_3380_; uint8_t v_isSharedCheck_3384_; 
lean_del_object(v___x_3291_);
lean_dec(v_snd_3289_);
lean_dec(v_fst_3288_);
lean_dec(v_a_3253_);
lean_dec_ref(v_decl_3252_);
v_a_3377_ = lean_ctor_get(v___x_3295_, 0);
v_isSharedCheck_3384_ = !lean_is_exclusive(v___x_3295_);
if (v_isSharedCheck_3384_ == 0)
{
v___x_3379_ = v___x_3295_;
v_isShared_3380_ = v_isSharedCheck_3384_;
goto v_resetjp_3378_;
}
else
{
lean_inc(v_a_3377_);
lean_dec(v___x_3295_);
v___x_3379_ = lean_box(0);
v_isShared_3380_ = v_isSharedCheck_3384_;
goto v_resetjp_3378_;
}
v_resetjp_3378_:
{
lean_object* v___x_3382_; 
if (v_isShared_3380_ == 0)
{
v___x_3382_ = v___x_3379_;
goto v_reusejp_3381_;
}
else
{
lean_object* v_reuseFailAlloc_3383_; 
v_reuseFailAlloc_3383_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3383_, 0, v_a_3377_);
v___x_3382_ = v_reuseFailAlloc_3383_;
goto v_reusejp_3381_;
}
v_reusejp_3381_:
{
return v___x_3382_;
}
}
}
}
}
v___jp_3261_:
{
lean_object* v___x_3263_; lean_object* v___x_3264_; 
v___x_3263_ = lean_unsigned_to_nat(1u);
v___x_3264_ = lean_nat_add(v_a_3253_, v___x_3263_);
lean_dec(v_a_3253_);
v_a_3253_ = v___x_3264_;
v_b_3254_ = v_a_3262_;
goto _start;
}
v___jp_3266_:
{
if (lean_obj_tag(v___y_3267_) == 0)
{
lean_object* v_a_3268_; lean_object* v___x_3270_; uint8_t v_isShared_3271_; uint8_t v_isSharedCheck_3277_; 
v_a_3268_ = lean_ctor_get(v___y_3267_, 0);
v_isSharedCheck_3277_ = !lean_is_exclusive(v___y_3267_);
if (v_isSharedCheck_3277_ == 0)
{
v___x_3270_ = v___y_3267_;
v_isShared_3271_ = v_isSharedCheck_3277_;
goto v_resetjp_3269_;
}
else
{
lean_inc(v_a_3268_);
lean_dec(v___y_3267_);
v___x_3270_ = lean_box(0);
v_isShared_3271_ = v_isSharedCheck_3277_;
goto v_resetjp_3269_;
}
v_resetjp_3269_:
{
if (lean_obj_tag(v_a_3268_) == 0)
{
lean_object* v_a_3272_; lean_object* v___x_3274_; 
lean_dec(v_a_3253_);
lean_dec_ref(v_decl_3252_);
v_a_3272_ = lean_ctor_get(v_a_3268_, 0);
lean_inc(v_a_3272_);
lean_dec_ref_known(v_a_3268_, 1);
if (v_isShared_3271_ == 0)
{
lean_ctor_set(v___x_3270_, 0, v_a_3272_);
v___x_3274_ = v___x_3270_;
goto v_reusejp_3273_;
}
else
{
lean_object* v_reuseFailAlloc_3275_; 
v_reuseFailAlloc_3275_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3275_, 0, v_a_3272_);
v___x_3274_ = v_reuseFailAlloc_3275_;
goto v_reusejp_3273_;
}
v_reusejp_3273_:
{
return v___x_3274_;
}
}
else
{
lean_object* v_a_3276_; 
lean_del_object(v___x_3270_);
v_a_3276_ = lean_ctor_get(v_a_3268_, 0);
lean_inc(v_a_3276_);
lean_dec_ref_known(v_a_3268_, 1);
v_a_3262_ = v_a_3276_;
goto v___jp_3261_;
}
}
}
else
{
lean_object* v_a_3278_; lean_object* v___x_3280_; uint8_t v_isShared_3281_; uint8_t v_isSharedCheck_3285_; 
lean_dec(v_a_3253_);
lean_dec_ref(v_decl_3252_);
v_a_3278_ = lean_ctor_get(v___y_3267_, 0);
v_isSharedCheck_3285_ = !lean_is_exclusive(v___y_3267_);
if (v_isSharedCheck_3285_ == 0)
{
v___x_3280_ = v___y_3267_;
v_isShared_3281_ = v_isSharedCheck_3285_;
goto v_resetjp_3279_;
}
else
{
lean_inc(v_a_3278_);
lean_dec(v___y_3267_);
v___x_3280_ = lean_box(0);
v_isShared_3281_ = v_isSharedCheck_3285_;
goto v_resetjp_3279_;
}
v_resetjp_3279_:
{
lean_object* v___x_3283_; 
if (v_isShared_3281_ == 0)
{
v___x_3283_ = v___x_3280_;
goto v_reusejp_3282_;
}
else
{
lean_object* v_reuseFailAlloc_3284_; 
v_reuseFailAlloc_3284_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3284_, 0, v_a_3278_);
v___x_3283_ = v_reuseFailAlloc_3284_;
goto v_reusejp_3282_;
}
v_reusejp_3282_:
{
return v___x_3283_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___redArg___boxed(lean_object* v_upperBound_3386_, lean_object* v___x_3387_, lean_object* v_decl_3388_, lean_object* v_a_3389_, lean_object* v_b_3390_, lean_object* v___y_3391_, lean_object* v___y_3392_, lean_object* v___y_3393_, lean_object* v___y_3394_, lean_object* v___y_3395_, lean_object* v___y_3396_){
_start:
{
uint8_t v___x_12476__boxed_3397_; lean_object* v_res_3398_; 
v___x_12476__boxed_3397_ = lean_unbox(v___x_3387_);
v_res_3398_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___redArg(v_upperBound_3386_, v___x_12476__boxed_3397_, v_decl_3388_, v_a_3389_, v_b_3390_, v___y_3391_, v___y_3392_, v___y_3393_, v___y_3394_, v___y_3395_);
lean_dec(v___y_3395_);
lean_dec_ref(v___y_3394_);
lean_dec(v___y_3393_);
lean_dec_ref(v___y_3392_);
lean_dec(v___y_3391_);
lean_dec(v_upperBound_3386_);
return v_res_3398_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Decl_coalesceBoundsChecks(lean_object* v_decl_3402_, lean_object* v_a_3403_, lean_object* v_a_3404_, lean_object* v_a_3405_, lean_object* v_a_3406_){
_start:
{
lean_object* v_value_3408_; 
v_value_3408_ = lean_ctor_get(v_decl_3402_, 1);
lean_inc_ref(v_value_3408_);
if (lean_obj_tag(v_value_3408_) == 0)
{
lean_object* v_toSignature_3409_; uint8_t v_recursive_3410_; lean_object* v_inlineAttr_x3f_3411_; lean_object* v_code_3412_; lean_object* v___x_3414_; uint8_t v_isShared_3415_; uint8_t v_isSharedCheck_3510_; 
v_toSignature_3409_ = lean_ctor_get(v_decl_3402_, 0);
v_recursive_3410_ = lean_ctor_get_uint8(v_decl_3402_, sizeof(void*)*3);
v_inlineAttr_x3f_3411_ = lean_ctor_get(v_decl_3402_, 2);
v_code_3412_ = lean_ctor_get(v_value_3408_, 0);
v_isSharedCheck_3510_ = !lean_is_exclusive(v_value_3408_);
if (v_isSharedCheck_3510_ == 0)
{
v___x_3414_ = v_value_3408_;
v_isShared_3415_ = v_isSharedCheck_3510_;
goto v_resetjp_3413_;
}
else
{
lean_inc(v_code_3412_);
lean_dec(v_value_3408_);
v___x_3414_ = lean_box(0);
v_isShared_3415_ = v_isSharedCheck_3510_;
goto v_resetjp_3413_;
}
v_resetjp_3413_:
{
uint8_t v___x_3416_; lean_object* v___x_3417_; uint8_t v___x_3418_; 
v___x_3416_ = 0;
v___x_3417_ = lean_unsigned_to_nat(4096u);
v___x_3418_ = l_Lean_Compiler_LCNF_Code_sizeLe(v___x_3416_, v_code_3412_, v___x_3417_);
if (v___x_3418_ == 0)
{
lean_object* v___x_3419_; lean_object* v___x_3420_; lean_object* v___x_3421_; lean_object* v___x_3422_; 
lean_del_object(v___x_3414_);
lean_dec_ref(v_code_3412_);
v___x_3419_ = lean_unsigned_to_nat(1u);
v___x_3420_ = lean_mk_empty_array_with_capacity(v___x_3419_);
v___x_3421_ = lean_array_push(v___x_3420_, v_decl_3402_);
v___x_3422_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3422_, 0, v___x_3421_);
return v___x_3422_;
}
else
{
lean_object* v___x_3423_; lean_object* v___x_3424_; lean_object* v_tried_3425_; lean_object* v___x_3426_; lean_object* v___x_3427_; lean_object* v___x_3428_; lean_object* v___x_3429_; lean_object* v___x_3430_; lean_object* v___x_3431_; lean_object* v___x_3432_; 
lean_inc(v_inlineAttr_x3f_3411_);
lean_inc_ref(v_toSignature_3409_);
v___x_3423_ = l_Lean_instEmptyCollectionFVarIdHashSet;
v___x_3424_ = lean_unsigned_to_nat(0u);
v_tried_3425_ = lean_obj_once(&l_Lean_Compiler_LCNF_CoalesceBoundsChecks_offsetsOf___closed__1, &l_Lean_Compiler_LCNF_CoalesceBoundsChecks_offsetsOf___closed__1_once, _init_l_Lean_Compiler_LCNF_CoalesceBoundsChecks_offsetsOf___closed__1);
v___x_3426_ = lean_unsigned_to_nat(4u);
v___x_3427_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3427_, 0, v_code_3412_);
lean_ctor_set(v___x_3427_, 1, v_tried_3425_);
lean_inc_ref(v_decl_3402_);
v___x_3428_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3428_, 0, v_decl_3402_);
v___x_3429_ = lean_box(0);
v___x_3430_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3430_, 0, v___x_3423_);
lean_ctor_set(v___x_3430_, 1, v___x_3428_);
lean_ctor_set(v___x_3430_, 2, v___x_3429_);
v___x_3431_ = lean_st_mk_ref(v___x_3430_);
v___x_3432_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___redArg(v___x_3426_, v___x_3418_, v_decl_3402_, v___x_3424_, v___x_3427_, v___x_3431_, v_a_3403_, v_a_3404_, v_a_3405_, v_a_3406_);
if (lean_obj_tag(v___x_3432_) == 0)
{
lean_object* v_a_3433_; lean_object* v___x_3435_; uint8_t v_isShared_3436_; uint8_t v_isSharedCheck_3501_; 
v_a_3433_ = lean_ctor_get(v___x_3432_, 0);
v_isSharedCheck_3501_ = !lean_is_exclusive(v___x_3432_);
if (v_isSharedCheck_3501_ == 0)
{
v___x_3435_ = v___x_3432_;
v_isShared_3436_ = v_isSharedCheck_3501_;
goto v_resetjp_3434_;
}
else
{
lean_inc(v_a_3433_);
lean_dec(v___x_3432_);
v___x_3435_ = lean_box(0);
v_isShared_3436_ = v_isSharedCheck_3501_;
goto v_resetjp_3434_;
}
v_resetjp_3434_:
{
lean_object* v_fst_3437_; lean_object* v___x_3438_; lean_object* v_cold_x3f_3439_; lean_object* v___x_3441_; 
v_fst_3437_ = lean_ctor_get(v_a_3433_, 0);
lean_inc(v_fst_3437_);
lean_dec(v_a_3433_);
v___x_3438_ = lean_st_ref_get(v___x_3431_);
lean_dec(v___x_3431_);
v_cold_x3f_3439_ = lean_ctor_get(v___x_3438_, 2);
lean_inc(v_cold_x3f_3439_);
lean_dec(v___x_3438_);
if (v_isShared_3415_ == 0)
{
lean_ctor_set(v___x_3414_, 0, v_fst_3437_);
v___x_3441_ = v___x_3414_;
goto v_reusejp_3440_;
}
else
{
lean_object* v_reuseFailAlloc_3500_; 
v_reuseFailAlloc_3500_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3500_, 0, v_fst_3437_);
v___x_3441_ = v_reuseFailAlloc_3500_;
goto v_reusejp_3440_;
}
v_reusejp_3440_:
{
lean_object* v___x_3442_; 
v___x_3442_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_3442_, 0, v_toSignature_3409_);
lean_ctor_set(v___x_3442_, 1, v___x_3441_);
lean_ctor_set(v___x_3442_, 2, v_inlineAttr_x3f_3411_);
lean_ctor_set_uint8(v___x_3442_, sizeof(void*)*3, v_recursive_3410_);
if (lean_obj_tag(v_cold_x3f_3439_) == 1)
{
lean_object* v_val_3443_; lean_object* v_decl_3445_; lean_object* v___x_3453_; 
v_val_3443_ = lean_ctor_get(v_cold_x3f_3439_, 0);
lean_inc_n(v_val_3443_, 2);
lean_dec_ref_known(v_cold_x3f_3439_, 1);
v___x_3453_ = l_Lean_Compiler_LCNF_Decl_saveMono___redArg(v_val_3443_, v_a_3406_);
if (lean_obj_tag(v___x_3453_) == 0)
{
lean_object* v___x_3454_; 
lean_dec_ref_known(v___x_3453_, 1);
v___x_3454_ = l_Lean_Compiler_LCNF_Decl_elimDeadVars(v___x_3416_, v___x_3442_, v_a_3403_, v_a_3404_, v_a_3405_, v_a_3406_);
if (lean_obj_tag(v___x_3454_) == 0)
{
lean_object* v_a_3455_; lean_object* v_toSignature_3456_; lean_object* v_value_3457_; uint8_t v_recursive_3458_; lean_object* v_inlineAttr_x3f_3459_; lean_object* v___y_3461_; 
v_a_3455_ = lean_ctor_get(v___x_3454_, 0);
lean_inc(v_a_3455_);
lean_dec_ref_known(v___x_3454_, 1);
v_toSignature_3456_ = lean_ctor_get(v_a_3455_, 0);
v_value_3457_ = lean_ctor_get(v_a_3455_, 1);
v_recursive_3458_ = lean_ctor_get_uint8(v_a_3455_, sizeof(void*)*3);
v_inlineAttr_x3f_3459_ = lean_ctor_get(v_a_3455_, 2);
if (lean_obj_tag(v_value_3457_) == 0)
{
lean_object* v_code_3475_; lean_object* v___x_3476_; 
v_code_3475_ = lean_ctor_get(v_value_3457_, 0);
lean_inc_ref(v_code_3475_);
v___x_3476_ = l_Lean_Compiler_LCNF_CoalesceBoundsChecks_simplifiedSize(v_code_3475_, v___x_3423_);
v___y_3461_ = v___x_3476_;
goto v___jp_3460_;
}
else
{
lean_object* v___x_3477_; 
v___x_3477_ = lean_unsigned_to_nat(97u);
v___y_3461_ = v___x_3477_;
goto v___jp_3460_;
}
v___jp_3460_:
{
if (v_recursive_3458_ == 0)
{
if (lean_obj_tag(v_inlineAttr_x3f_3459_) == 0)
{
lean_object* v___x_3462_; uint8_t v___x_3463_; 
v___x_3462_ = lean_unsigned_to_nat(96u);
v___x_3463_ = lean_nat_dec_le(v___y_3461_, v___x_3462_);
lean_dec(v___y_3461_);
if (v___x_3463_ == 0)
{
v_decl_3445_ = v_a_3455_;
goto v___jp_3444_;
}
else
{
lean_object* v___x_3465_; uint8_t v_isShared_3466_; uint8_t v_isSharedCheck_3471_; 
lean_inc_ref(v_value_3457_);
lean_inc_ref(v_toSignature_3456_);
v_isSharedCheck_3471_ = !lean_is_exclusive(v_a_3455_);
if (v_isSharedCheck_3471_ == 0)
{
lean_object* v_unused_3472_; lean_object* v_unused_3473_; lean_object* v_unused_3474_; 
v_unused_3472_ = lean_ctor_get(v_a_3455_, 2);
lean_dec(v_unused_3472_);
v_unused_3473_ = lean_ctor_get(v_a_3455_, 1);
lean_dec(v_unused_3473_);
v_unused_3474_ = lean_ctor_get(v_a_3455_, 0);
lean_dec(v_unused_3474_);
v___x_3465_ = v_a_3455_;
v_isShared_3466_ = v_isSharedCheck_3471_;
goto v_resetjp_3464_;
}
else
{
lean_dec(v_a_3455_);
v___x_3465_ = lean_box(0);
v_isShared_3466_ = v_isSharedCheck_3471_;
goto v_resetjp_3464_;
}
v_resetjp_3464_:
{
lean_object* v___x_3467_; lean_object* v___x_3469_; 
v___x_3467_ = ((lean_object*)(l_Lean_Compiler_LCNF_Decl_coalesceBoundsChecks___closed__0));
if (v_isShared_3466_ == 0)
{
lean_ctor_set(v___x_3465_, 2, v___x_3467_);
v___x_3469_ = v___x_3465_;
goto v_reusejp_3468_;
}
else
{
lean_object* v_reuseFailAlloc_3470_; 
v_reuseFailAlloc_3470_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_3470_, 0, v_toSignature_3456_);
lean_ctor_set(v_reuseFailAlloc_3470_, 1, v_value_3457_);
lean_ctor_set(v_reuseFailAlloc_3470_, 2, v___x_3467_);
lean_ctor_set_uint8(v_reuseFailAlloc_3470_, sizeof(void*)*3, v_recursive_3458_);
v___x_3469_ = v_reuseFailAlloc_3470_;
goto v_reusejp_3468_;
}
v_reusejp_3468_:
{
v_decl_3445_ = v___x_3469_;
goto v___jp_3444_;
}
}
}
}
else
{
lean_dec(v___y_3461_);
v_decl_3445_ = v_a_3455_;
goto v___jp_3444_;
}
}
else
{
lean_dec(v___y_3461_);
v_decl_3445_ = v_a_3455_;
goto v___jp_3444_;
}
}
}
else
{
lean_object* v_a_3478_; lean_object* v___x_3480_; uint8_t v_isShared_3481_; uint8_t v_isSharedCheck_3485_; 
lean_dec(v_val_3443_);
lean_del_object(v___x_3435_);
v_a_3478_ = lean_ctor_get(v___x_3454_, 0);
v_isSharedCheck_3485_ = !lean_is_exclusive(v___x_3454_);
if (v_isSharedCheck_3485_ == 0)
{
v___x_3480_ = v___x_3454_;
v_isShared_3481_ = v_isSharedCheck_3485_;
goto v_resetjp_3479_;
}
else
{
lean_inc(v_a_3478_);
lean_dec(v___x_3454_);
v___x_3480_ = lean_box(0);
v_isShared_3481_ = v_isSharedCheck_3485_;
goto v_resetjp_3479_;
}
v_resetjp_3479_:
{
lean_object* v___x_3483_; 
if (v_isShared_3481_ == 0)
{
v___x_3483_ = v___x_3480_;
goto v_reusejp_3482_;
}
else
{
lean_object* v_reuseFailAlloc_3484_; 
v_reuseFailAlloc_3484_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3484_, 0, v_a_3478_);
v___x_3483_ = v_reuseFailAlloc_3484_;
goto v_reusejp_3482_;
}
v_reusejp_3482_:
{
return v___x_3483_;
}
}
}
}
else
{
lean_object* v_a_3486_; lean_object* v___x_3488_; uint8_t v_isShared_3489_; uint8_t v_isSharedCheck_3493_; 
lean_dec(v_val_3443_);
lean_dec_ref_known(v___x_3442_, 3);
lean_del_object(v___x_3435_);
v_a_3486_ = lean_ctor_get(v___x_3453_, 0);
v_isSharedCheck_3493_ = !lean_is_exclusive(v___x_3453_);
if (v_isSharedCheck_3493_ == 0)
{
v___x_3488_ = v___x_3453_;
v_isShared_3489_ = v_isSharedCheck_3493_;
goto v_resetjp_3487_;
}
else
{
lean_inc(v_a_3486_);
lean_dec(v___x_3453_);
v___x_3488_ = lean_box(0);
v_isShared_3489_ = v_isSharedCheck_3493_;
goto v_resetjp_3487_;
}
v_resetjp_3487_:
{
lean_object* v___x_3491_; 
if (v_isShared_3489_ == 0)
{
v___x_3491_ = v___x_3488_;
goto v_reusejp_3490_;
}
else
{
lean_object* v_reuseFailAlloc_3492_; 
v_reuseFailAlloc_3492_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3492_, 0, v_a_3486_);
v___x_3491_ = v_reuseFailAlloc_3492_;
goto v_reusejp_3490_;
}
v_reusejp_3490_:
{
return v___x_3491_;
}
}
}
v___jp_3444_:
{
lean_object* v___x_3446_; lean_object* v___x_3447_; lean_object* v___x_3448_; lean_object* v___x_3449_; lean_object* v___x_3451_; 
v___x_3446_ = lean_unsigned_to_nat(2u);
v___x_3447_ = lean_mk_empty_array_with_capacity(v___x_3446_);
v___x_3448_ = lean_array_push(v___x_3447_, v_decl_3445_);
v___x_3449_ = lean_array_push(v___x_3448_, v_val_3443_);
if (v_isShared_3436_ == 0)
{
lean_ctor_set(v___x_3435_, 0, v___x_3449_);
v___x_3451_ = v___x_3435_;
goto v_reusejp_3450_;
}
else
{
lean_object* v_reuseFailAlloc_3452_; 
v_reuseFailAlloc_3452_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3452_, 0, v___x_3449_);
v___x_3451_ = v_reuseFailAlloc_3452_;
goto v_reusejp_3450_;
}
v_reusejp_3450_:
{
return v___x_3451_;
}
}
}
else
{
lean_object* v___x_3494_; lean_object* v___x_3495_; lean_object* v___x_3496_; lean_object* v___x_3498_; 
lean_dec(v_cold_x3f_3439_);
v___x_3494_ = lean_unsigned_to_nat(1u);
v___x_3495_ = lean_mk_empty_array_with_capacity(v___x_3494_);
v___x_3496_ = lean_array_push(v___x_3495_, v___x_3442_);
if (v_isShared_3436_ == 0)
{
lean_ctor_set(v___x_3435_, 0, v___x_3496_);
v___x_3498_ = v___x_3435_;
goto v_reusejp_3497_;
}
else
{
lean_object* v_reuseFailAlloc_3499_; 
v_reuseFailAlloc_3499_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3499_, 0, v___x_3496_);
v___x_3498_ = v_reuseFailAlloc_3499_;
goto v_reusejp_3497_;
}
v_reusejp_3497_:
{
return v___x_3498_;
}
}
}
}
}
else
{
lean_object* v_a_3502_; lean_object* v___x_3504_; uint8_t v_isShared_3505_; uint8_t v_isSharedCheck_3509_; 
lean_dec(v___x_3431_);
lean_del_object(v___x_3414_);
lean_dec(v_inlineAttr_x3f_3411_);
lean_dec_ref(v_toSignature_3409_);
v_a_3502_ = lean_ctor_get(v___x_3432_, 0);
v_isSharedCheck_3509_ = !lean_is_exclusive(v___x_3432_);
if (v_isSharedCheck_3509_ == 0)
{
v___x_3504_ = v___x_3432_;
v_isShared_3505_ = v_isSharedCheck_3509_;
goto v_resetjp_3503_;
}
else
{
lean_inc(v_a_3502_);
lean_dec(v___x_3432_);
v___x_3504_ = lean_box(0);
v_isShared_3505_ = v_isSharedCheck_3509_;
goto v_resetjp_3503_;
}
v_resetjp_3503_:
{
lean_object* v___x_3507_; 
if (v_isShared_3505_ == 0)
{
v___x_3507_ = v___x_3504_;
goto v_reusejp_3506_;
}
else
{
lean_object* v_reuseFailAlloc_3508_; 
v_reuseFailAlloc_3508_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3508_, 0, v_a_3502_);
v___x_3507_ = v_reuseFailAlloc_3508_;
goto v_reusejp_3506_;
}
v_reusejp_3506_:
{
return v___x_3507_;
}
}
}
}
}
}
else
{
lean_object* v___x_3511_; lean_object* v___x_3512_; lean_object* v___x_3513_; lean_object* v___x_3514_; 
lean_dec_ref(v_value_3408_);
v___x_3511_ = lean_unsigned_to_nat(1u);
v___x_3512_ = lean_mk_empty_array_with_capacity(v___x_3511_);
v___x_3513_ = lean_array_push(v___x_3512_, v_decl_3402_);
v___x_3514_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3514_, 0, v___x_3513_);
return v___x_3514_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Decl_coalesceBoundsChecks___boxed(lean_object* v_decl_3515_, lean_object* v_a_3516_, lean_object* v_a_3517_, lean_object* v_a_3518_, lean_object* v_a_3519_, lean_object* v_a_3520_){
_start:
{
lean_object* v_res_3521_; 
v_res_3521_ = l_Lean_Compiler_LCNF_Decl_coalesceBoundsChecks(v_decl_3515_, v_a_3516_, v_a_3517_, v_a_3518_, v_a_3519_);
lean_dec(v_a_3519_);
lean_dec_ref(v_a_3518_);
lean_dec(v_a_3517_);
lean_dec_ref(v_a_3516_);
return v_res_3521_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__1(lean_object* v_00_u03b2_3522_, lean_object* v_m_3523_, lean_object* v_a_3524_, lean_object* v_b_3525_){
_start:
{
lean_object* v___x_3526_; 
v___x_3526_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__1___redArg(v_m_3523_, v_a_3524_, v_b_3525_);
return v___x_3526_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3(lean_object* v_upperBound_3527_, uint8_t v___x_3528_, lean_object* v_decl_3529_, lean_object* v_inst_3530_, lean_object* v_R_3531_, lean_object* v_a_3532_, lean_object* v_b_3533_, lean_object* v_c_3534_, lean_object* v___y_3535_, lean_object* v___y_3536_, lean_object* v___y_3537_, lean_object* v___y_3538_, lean_object* v___y_3539_){
_start:
{
lean_object* v___x_3541_; 
v___x_3541_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___redArg(v_upperBound_3527_, v___x_3528_, v_decl_3529_, v_a_3532_, v_b_3533_, v___y_3535_, v___y_3536_, v___y_3537_, v___y_3538_, v___y_3539_);
return v___x_3541_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___boxed(lean_object* v_upperBound_3542_, lean_object* v___x_3543_, lean_object* v_decl_3544_, lean_object* v_inst_3545_, lean_object* v_R_3546_, lean_object* v_a_3547_, lean_object* v_b_3548_, lean_object* v_c_3549_, lean_object* v___y_3550_, lean_object* v___y_3551_, lean_object* v___y_3552_, lean_object* v___y_3553_, lean_object* v___y_3554_, lean_object* v___y_3555_){
_start:
{
uint8_t v___x_12953__boxed_3556_; lean_object* v_res_3557_; 
v___x_12953__boxed_3556_ = lean_unbox(v___x_3543_);
v_res_3557_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3(v_upperBound_3542_, v___x_12953__boxed_3556_, v_decl_3544_, v_inst_3545_, v_R_3546_, v_a_3547_, v_b_3548_, v_c_3549_, v___y_3550_, v___y_3551_, v___y_3552_, v___y_3553_, v___y_3554_);
lean_dec(v___y_3554_);
lean_dec_ref(v___y_3553_);
lean_dec(v___y_3552_);
lean_dec_ref(v___y_3551_);
lean_dec(v___y_3550_);
lean_dec(v_upperBound_3542_);
return v_res_3557_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_coalesceBoundsChecks_spec__0(lean_object* v_as_3558_, size_t v_i_3559_, size_t v_stop_3560_, lean_object* v_b_3561_, lean_object* v___y_3562_, lean_object* v___y_3563_, lean_object* v___y_3564_, lean_object* v___y_3565_){
_start:
{
uint8_t v___x_3567_; 
v___x_3567_ = lean_usize_dec_eq(v_i_3559_, v_stop_3560_);
if (v___x_3567_ == 0)
{
lean_object* v___x_3568_; lean_object* v___x_3569_; 
v___x_3568_ = lean_array_uget_borrowed(v_as_3558_, v_i_3559_);
lean_inc(v___x_3568_);
v___x_3569_ = l_Lean_Compiler_LCNF_Decl_coalesceBoundsChecks(v___x_3568_, v___y_3562_, v___y_3563_, v___y_3564_, v___y_3565_);
if (lean_obj_tag(v___x_3569_) == 0)
{
lean_object* v_a_3570_; lean_object* v___x_3571_; size_t v___x_3572_; size_t v___x_3573_; 
v_a_3570_ = lean_ctor_get(v___x_3569_, 0);
lean_inc(v_a_3570_);
lean_dec_ref_known(v___x_3569_, 1);
v___x_3571_ = l_Array_append___redArg(v_b_3561_, v_a_3570_);
lean_dec(v_a_3570_);
v___x_3572_ = ((size_t)1ULL);
v___x_3573_ = lean_usize_add(v_i_3559_, v___x_3572_);
v_i_3559_ = v___x_3573_;
v_b_3561_ = v___x_3571_;
goto _start;
}
else
{
lean_dec_ref(v_b_3561_);
return v___x_3569_;
}
}
else
{
lean_object* v___x_3575_; 
v___x_3575_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3575_, 0, v_b_3561_);
return v___x_3575_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_coalesceBoundsChecks_spec__0___boxed(lean_object* v_as_3576_, lean_object* v_i_3577_, lean_object* v_stop_3578_, lean_object* v_b_3579_, lean_object* v___y_3580_, lean_object* v___y_3581_, lean_object* v___y_3582_, lean_object* v___y_3583_, lean_object* v___y_3584_){
_start:
{
size_t v_i_boxed_3585_; size_t v_stop_boxed_3586_; lean_object* v_res_3587_; 
v_i_boxed_3585_ = lean_unbox_usize(v_i_3577_);
lean_dec(v_i_3577_);
v_stop_boxed_3586_ = lean_unbox_usize(v_stop_3578_);
lean_dec(v_stop_3578_);
v_res_3587_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_coalesceBoundsChecks_spec__0(v_as_3576_, v_i_boxed_3585_, v_stop_boxed_3586_, v_b_3579_, v___y_3580_, v___y_3581_, v___y_3582_, v___y_3583_);
lean_dec(v___y_3583_);
lean_dec_ref(v___y_3582_);
lean_dec(v___y_3581_);
lean_dec_ref(v___y_3580_);
lean_dec_ref(v_as_3576_);
return v_res_3587_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_coalesceBoundsChecks___lam__0(lean_object* v___x_3588_, lean_object* v_decls_3589_, lean_object* v___y_3590_, lean_object* v___y_3591_, lean_object* v___y_3592_, lean_object* v___y_3593_){
_start:
{
lean_object* v___x_3595_; lean_object* v___x_3596_; uint8_t v___x_3597_; 
v___x_3595_ = lean_mk_empty_array_with_capacity(v___x_3588_);
v___x_3596_ = lean_array_get_size(v_decls_3589_);
v___x_3597_ = lean_nat_dec_lt(v___x_3588_, v___x_3596_);
if (v___x_3597_ == 0)
{
lean_object* v___x_3598_; 
v___x_3598_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3598_, 0, v___x_3595_);
return v___x_3598_;
}
else
{
size_t v___x_3599_; size_t v___x_3600_; lean_object* v___x_3601_; 
v___x_3599_ = ((size_t)0ULL);
v___x_3600_ = lean_usize_of_nat(v___x_3596_);
v___x_3601_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_coalesceBoundsChecks_spec__0(v_decls_3589_, v___x_3599_, v___x_3600_, v___x_3595_, v___y_3590_, v___y_3591_, v___y_3592_, v___y_3593_);
return v___x_3601_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_coalesceBoundsChecks___lam__0___boxed(lean_object* v___x_3602_, lean_object* v_decls_3603_, lean_object* v___y_3604_, lean_object* v___y_3605_, lean_object* v___y_3606_, lean_object* v___y_3607_, lean_object* v___y_3608_){
_start:
{
lean_object* v_res_3609_; 
v_res_3609_ = l_Lean_Compiler_LCNF_coalesceBoundsChecks___lam__0(v___x_3602_, v_decls_3603_, v___y_3604_, v___y_3605_, v___y_3606_, v___y_3607_);
lean_dec(v___y_3607_);
lean_dec_ref(v___y_3606_);
lean_dec(v___y_3605_);
lean_dec_ref(v___y_3604_);
lean_dec_ref(v_decls_3603_);
lean_dec(v___x_3602_);
return v_res_3609_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_3687_; uint8_t v___x_3688_; lean_object* v___x_3689_; lean_object* v___x_3690_; 
v___x_3687_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_coalesceBoundsChecks_spec__3___redArg___closed__2));
v___x_3688_ = 1;
v___x_3689_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn___closed__26_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2_));
v___x_3690_ = l_Lean_registerTraceClass(v___x_3687_, v___x_3688_, v___x_3689_);
return v___x_3690_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2____boxed(lean_object* v_a_3691_){
_start:
{
lean_object* v_res_3692_; 
v_res_3692_ = l___private_Lean_Compiler_LCNF_CoalesceBoundsChecks_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_CoalesceBoundsChecks_1648351444____hygCtx___hyg_2_();
return v_res_3692_;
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
