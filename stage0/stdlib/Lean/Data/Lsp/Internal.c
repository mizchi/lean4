// Lean compiler output
// Module: Lean.Data.Lsp.Internal
// Imports: public import Lean.Data.Lsp.Basic public import Lean.Data.JsonRpc public import Lean.Data.DeclarationRange public import Init.Data.Array.GetLit public import Init.Data.Range.Polymorphic import Init.Omega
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
lean_object* l_Lean_JsonNumber_fromNat(lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Lean_Json_mkObj(lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_List_foldl___at___00Array_appendList_spec__0___redArg(lean_object*, lean_object*);
lean_object* lean_array_mk(lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_List_appendTR___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr3(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
uint8_t lean_string_compare(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Json_getNat_x3f(lean_object*);
lean_object* lean_array_get(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* l_Lean_Json_getStr_x3f(lean_object*);
lean_object* l_Except_bind(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Except_instMonad___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Except_instMonad___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Except_instMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Except_pure(lean_object*, lean_object*, lean_object*);
lean_object* l_Except_instMonad___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Except_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_instFromJsonJson___lam__0(lean_object*);
lean_object* l_Lean_Array_fromJson_x3f(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Option_fromJson_x3f(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Json_getObjValAs_x3f___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l_Lean_Json_getObj_x3f(lean_object*);
lean_object* l_String_compare___boxed(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Json_getObjValD(lean_object*, lean_object*);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* l_Lean_Json_getTag_x3f(lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_Json_parseCtorFields(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_fromJson_x3f(lean_object*);
lean_object* l_Lean_Json_pretty(lean_object*, lean_object*);
lean_object* l_Lean_Json_getBool_x3f(lean_object*);
lean_object* l_Lean_Lsp_instFromJsonRange_fromJson(lean_object*);
lean_object* l_Lean_Json_getArr_x3f(lean_object*);
lean_object* lean_nat_mod(lean_object*, lean_object*);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_shift_left(size_t, size_t);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
lean_object* l_List_mapTR_loop___redArg(lean_object*, lean_object*, lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_id___boxed(lean_object*, lean_object*);
lean_object* l_Lean_List_toJson(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Option_toJson___redArg(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Lean_Array_toJson___redArg(lean_object*, lean_object*);
size_t lean_usize_mul(size_t, size_t);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* l_WellFounded_opaqueFix_u2083___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
uint64_t lean_string_hash(lean_object*);
uint64_t lean_uint64_mix_hash(uint64_t, uint64_t);
lean_object* l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_Lsp_instToJsonRange_toJson(lean_object*);
static const lean_string_object l_Lean_Lsp_instInhabitedImportInfo_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lean_Lsp_instInhabitedImportInfo_default___closed__0 = (const lean_object*)&l_Lean_Lsp_instInhabitedImportInfo_default___closed__0_value;
static const lean_ctor_object l_Lean_Lsp_instInhabitedImportInfo_default___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Lsp_instInhabitedImportInfo_default___closed__0_value),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_Lsp_instInhabitedImportInfo_default___closed__1 = (const lean_object*)&l_Lean_Lsp_instInhabitedImportInfo_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lean_Lsp_instInhabitedImportInfo_default = (const lean_object*)&l_Lean_Lsp_instInhabitedImportInfo_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lean_Lsp_instInhabitedImportInfo = (const lean_object*)&l_Lean_Lsp_instInhabitedImportInfo_default___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Lsp_instToJsonImportInfo___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_instToJsonImportInfo___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lean_Lsp_instToJsonImportInfo___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Lsp_instToJsonImportInfo___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Lsp_instToJsonImportInfo___closed__0 = (const lean_object*)&l_Lean_Lsp_instToJsonImportInfo___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Lsp_instToJsonImportInfo = (const lean_object*)&l_Lean_Lsp_instToJsonImportInfo___closed__0_value;
static const lean_string_object l_Lean_Lsp_instFromJsonImportInfo___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 36, .m_capacity = 36, .m_length = 35, .m_data = "Expected array, got other JSON type"};
static const lean_object* l_Lean_Lsp_instFromJsonImportInfo___lam__0___closed__0 = (const lean_object*)&l_Lean_Lsp_instFromJsonImportInfo___lam__0___closed__0_value;
static const lean_ctor_object l_Lean_Lsp_instFromJsonImportInfo___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Lsp_instFromJsonImportInfo___lam__0___closed__0_value)}};
static const lean_object* l_Lean_Lsp_instFromJsonImportInfo___lam__0___closed__1 = (const lean_object*)&l_Lean_Lsp_instFromJsonImportInfo___lam__0___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Lsp_instFromJsonImportInfo___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_instFromJsonImportInfo___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lean_Lsp_instFromJsonImportInfo___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Lsp_instFromJsonImportInfo___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Lsp_instFromJsonImportInfo___closed__0 = (const lean_object*)&l_Lean_Lsp_instFromJsonImportInfo___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Lsp_instFromJsonImportInfo = (const lean_object*)&l_Lean_Lsp_instFromJsonImportInfo___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Lsp_RefIdent_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_RefIdent_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_RefIdent_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_RefIdent_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_RefIdent_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_RefIdent_const_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_RefIdent_const_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_RefIdent_fvar_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_RefIdent_fvar_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Lsp_instBEqRefIdent_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_instBEqRefIdent_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Lsp_instBEqRefIdent___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Lsp_instBEqRefIdent_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Lsp_instBEqRefIdent___closed__0 = (const lean_object*)&l_Lean_Lsp_instBEqRefIdent___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Lsp_instBEqRefIdent = (const lean_object*)&l_Lean_Lsp_instBEqRefIdent___closed__0_value;
LEAN_EXPORT uint64_t l_Lean_Lsp_instHashableRefIdent_hash(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_instHashableRefIdent_hash___boxed(lean_object*);
static const lean_closure_object l_Lean_Lsp_instHashableRefIdent___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Lsp_instHashableRefIdent_hash___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Lsp_instHashableRefIdent___closed__0 = (const lean_object*)&l_Lean_Lsp_instHashableRefIdent___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Lsp_instHashableRefIdent = (const lean_object*)&l_Lean_Lsp_instHashableRefIdent___closed__0_value;
static const lean_ctor_object l_Lean_Lsp_instInhabitedRefIdent_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Lsp_instInhabitedImportInfo_default___closed__0_value),((lean_object*)&l_Lean_Lsp_instInhabitedImportInfo_default___closed__0_value)}};
static const lean_object* l_Lean_Lsp_instInhabitedRefIdent_default___closed__0 = (const lean_object*)&l_Lean_Lsp_instInhabitedRefIdent_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Lsp_instInhabitedRefIdent_default = (const lean_object*)&l_Lean_Lsp_instInhabitedRefIdent_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Lsp_instInhabitedRefIdent = (const lean_object*)&l_Lean_Lsp_instInhabitedRefIdent_default___closed__0_value;
LEAN_EXPORT uint8_t l_Lean_Lsp_instOrdRefIdent_ord(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_instOrdRefIdent_ord___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Lsp_instOrdRefIdent___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Lsp_instOrdRefIdent_ord___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Lsp_instOrdRefIdent___closed__0 = (const lean_object*)&l_Lean_Lsp_instOrdRefIdent___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Lsp_instOrdRefIdent = (const lean_object*)&l_Lean_Lsp_instOrdRefIdent___closed__0_value;
static const lean_string_object l_Lean_Lsp_RefIdent_fromJson_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "expected a 3-element array, got '"};
static const lean_object* l_Lean_Lsp_RefIdent_fromJson_x3f___closed__0 = (const lean_object*)&l_Lean_Lsp_RefIdent_fromJson_x3f___closed__0_value;
static const lean_string_object l_Lean_Lsp_RefIdent_fromJson_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "'"};
static const lean_object* l_Lean_Lsp_RefIdent_fromJson_x3f___closed__1 = (const lean_object*)&l_Lean_Lsp_RefIdent_fromJson_x3f___closed__1_value;
static const lean_string_object l_Lean_Lsp_RefIdent_fromJson_x3f___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "expected 0 or 1, got '"};
static const lean_object* l_Lean_Lsp_RefIdent_fromJson_x3f___closed__2 = (const lean_object*)&l_Lean_Lsp_RefIdent_fromJson_x3f___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_Lsp_RefIdent_fromJson_x3f(lean_object*);
static lean_once_cell_t l_Lean_Lsp_RefIdent_toJson___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_RefIdent_toJson___closed__0;
static lean_once_cell_t l_Lean_Lsp_RefIdent_toJson___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_RefIdent_toJson___closed__1;
static lean_once_cell_t l_Lean_Lsp_RefIdent_toJson___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_RefIdent_toJson___closed__2;
static lean_once_cell_t l_Lean_Lsp_RefIdent_toJson___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_RefIdent_toJson___closed__3;
static lean_once_cell_t l_Lean_Lsp_RefIdent_toJson___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_RefIdent_toJson___closed__4;
static lean_once_cell_t l_Lean_Lsp_RefIdent_toJson___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_RefIdent_toJson___closed__5;
LEAN_EXPORT lean_object* l_Lean_Lsp_RefIdent_toJson(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_RefIdent_toJson___boxed(lean_object*);
static const lean_closure_object l_Lean_Lsp_RefIdent_instFromJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Lsp_RefIdent_fromJson_x3f, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Lsp_RefIdent_instFromJson___closed__0 = (const lean_object*)&l_Lean_Lsp_RefIdent_instFromJson___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Lsp_RefIdent_instFromJson = (const lean_object*)&l_Lean_Lsp_RefIdent_instFromJson___closed__0_value;
static const lean_closure_object l_Lean_Lsp_RefIdent_instToJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Lsp_RefIdent_toJson___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Lsp_RefIdent_instToJson___closed__0 = (const lean_object*)&l_Lean_Lsp_RefIdent_instToJson___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Lsp_RefIdent_instToJson = (const lean_object*)&l_Lean_Lsp_RefIdent_instToJson___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Lsp_DeclInfo_ofDeclarationRanges(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_DeclInfo_ofDeclarationRanges___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_DeclInfo_range(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_DeclInfo_range___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_DeclInfo_selectionRange(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_DeclInfo_selectionRange___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_instToJsonDeclInfo___lam__0(lean_object*);
static const lean_closure_object l_Lean_Lsp_instToJsonDeclInfo___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Lsp_instToJsonDeclInfo___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Lsp_instToJsonDeclInfo___closed__0 = (const lean_object*)&l_Lean_Lsp_instToJsonDeclInfo___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Lsp_instToJsonDeclInfo = (const lean_object*)&l_Lean_Lsp_instToJsonDeclInfo___closed__0_value;
static const lean_string_object l_Lean_Lsp_instFromJsonDeclInfo___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 39, .m_capacity = 39, .m_length = 38, .m_data = "Expected list of length 8, not length "};
static const lean_object* l_Lean_Lsp_instFromJsonDeclInfo___lam__0___closed__0 = (const lean_object*)&l_Lean_Lsp_instFromJsonDeclInfo___lam__0___closed__0_value;
static const lean_string_object l_Lean_Lsp_instFromJsonDeclInfo___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "Expected list"};
static const lean_object* l_Lean_Lsp_instFromJsonDeclInfo___lam__0___closed__1 = (const lean_object*)&l_Lean_Lsp_instFromJsonDeclInfo___lam__0___closed__1_value;
static const lean_ctor_object l_Lean_Lsp_instFromJsonDeclInfo___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Lsp_instFromJsonDeclInfo___lam__0___closed__1_value)}};
static const lean_object* l_Lean_Lsp_instFromJsonDeclInfo___lam__0___closed__2 = (const lean_object*)&l_Lean_Lsp_instFromJsonDeclInfo___lam__0___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_Lsp_instFromJsonDeclInfo___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_instFromJsonDeclInfo___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Lsp_instFromJsonDeclInfo___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Lsp_instFromJsonDeclInfo___lam__0___boxed, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Lean_Lsp_instFromJsonDeclInfo___closed__0 = (const lean_object*)&l_Lean_Lsp_instFromJsonDeclInfo___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Lsp_instFromJsonDeclInfo = (const lean_object*)&l_Lean_Lsp_instFromJsonDeclInfo___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Lsp_instEmptyCollectionDecls___aux__1;
LEAN_EXPORT lean_object* l_Lean_Lsp_instEmptyCollectionDecls;
LEAN_EXPORT lean_object* l_Lean_Lsp_instForInIdDeclsProdStringDeclInfo___aux__1___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Lsp_instForInIdDeclsProdStringDeclInfo___aux__1___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Lsp_instForInIdDeclsProdStringDeclInfo___aux__1___redArg___closed__0 = (const lean_object*)&l_Lean_Lsp_instForInIdDeclsProdStringDeclInfo___aux__1___redArg___closed__0_value;
static const lean_closure_object l_Lean_Lsp_instForInIdDeclsProdStringDeclInfo___aux__1___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Lsp_instForInIdDeclsProdStringDeclInfo___aux__1___redArg___closed__1 = (const lean_object*)&l_Lean_Lsp_instForInIdDeclsProdStringDeclInfo___aux__1___redArg___closed__1_value;
static const lean_closure_object l_Lean_Lsp_instForInIdDeclsProdStringDeclInfo___aux__1___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Lsp_instForInIdDeclsProdStringDeclInfo___aux__1___redArg___closed__2 = (const lean_object*)&l_Lean_Lsp_instForInIdDeclsProdStringDeclInfo___aux__1___redArg___closed__2_value;
static const lean_closure_object l_Lean_Lsp_instForInIdDeclsProdStringDeclInfo___aux__1___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Lsp_instForInIdDeclsProdStringDeclInfo___aux__1___redArg___closed__3 = (const lean_object*)&l_Lean_Lsp_instForInIdDeclsProdStringDeclInfo___aux__1___redArg___closed__3_value;
static const lean_closure_object l_Lean_Lsp_instForInIdDeclsProdStringDeclInfo___aux__1___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Lsp_instForInIdDeclsProdStringDeclInfo___aux__1___redArg___closed__4 = (const lean_object*)&l_Lean_Lsp_instForInIdDeclsProdStringDeclInfo___aux__1___redArg___closed__4_value;
static const lean_closure_object l_Lean_Lsp_instForInIdDeclsProdStringDeclInfo___aux__1___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Lsp_instForInIdDeclsProdStringDeclInfo___aux__1___redArg___closed__5 = (const lean_object*)&l_Lean_Lsp_instForInIdDeclsProdStringDeclInfo___aux__1___redArg___closed__5_value;
static const lean_closure_object l_Lean_Lsp_instForInIdDeclsProdStringDeclInfo___aux__1___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Lsp_instForInIdDeclsProdStringDeclInfo___aux__1___redArg___closed__6 = (const lean_object*)&l_Lean_Lsp_instForInIdDeclsProdStringDeclInfo___aux__1___redArg___closed__6_value;
static const lean_ctor_object l_Lean_Lsp_instForInIdDeclsProdStringDeclInfo___aux__1___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Lsp_instForInIdDeclsProdStringDeclInfo___aux__1___redArg___closed__0_value),((lean_object*)&l_Lean_Lsp_instForInIdDeclsProdStringDeclInfo___aux__1___redArg___closed__1_value)}};
static const lean_object* l_Lean_Lsp_instForInIdDeclsProdStringDeclInfo___aux__1___redArg___closed__7 = (const lean_object*)&l_Lean_Lsp_instForInIdDeclsProdStringDeclInfo___aux__1___redArg___closed__7_value;
LEAN_EXPORT lean_object* l_Lean_Lsp_instForInIdDeclsProdStringDeclInfo___aux__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_instForInIdDeclsProdStringDeclInfo___aux__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Lsp_instForInIdDeclsProdStringDeclInfo_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Lsp_instForInIdDeclsProdStringDeclInfo_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_instForInIdDeclsProdStringDeclInfo___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_instForInIdDeclsProdStringDeclInfo___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Lsp_instForInIdDeclsProdStringDeclInfo___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Lsp_instForInIdDeclsProdStringDeclInfo___lam__0___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Lsp_instForInIdDeclsProdStringDeclInfo___closed__0 = (const lean_object*)&l_Lean_Lsp_instForInIdDeclsProdStringDeclInfo___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Lsp_instForInIdDeclsProdStringDeclInfo = (const lean_object*)&l_Lean_Lsp_instForInIdDeclsProdStringDeclInfo___closed__0_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Lsp_instForInIdDeclsProdStringDeclInfo_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Lsp_instForInIdDeclsProdStringDeclInfo_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_instToJsonDecls___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_instToJsonDecls___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_instToJsonDecls___lam__2(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Lsp_instToJsonDecls___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Lsp_instToJsonDecls___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Lsp_instToJsonDecls___closed__0 = (const lean_object*)&l_Lean_Lsp_instToJsonDecls___closed__0_value;
static const lean_closure_object l_Lean_Lsp_instToJsonDecls___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Lsp_instToJsonDecls___lam__1, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Lsp_instToJsonDecls___closed__1 = (const lean_object*)&l_Lean_Lsp_instToJsonDecls___closed__1_value;
static const lean_closure_object l_Lean_Lsp_instToJsonDecls___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Lsp_instToJsonDecls___lam__2, .m_arity = 3, .m_num_fixed = 2, .m_objs = {((lean_object*)&l_Lean_Lsp_instToJsonDecls___closed__1_value),((lean_object*)&l_Lean_Lsp_instToJsonDecls___closed__0_value)} };
static const lean_object* l_Lean_Lsp_instToJsonDecls___closed__2 = (const lean_object*)&l_Lean_Lsp_instToJsonDecls___closed__2_value;
LEAN_EXPORT const lean_object* l_Lean_Lsp_instToJsonDecls = (const lean_object*)&l_Lean_Lsp_instToJsonDecls___closed__2_value;
static const lean_ctor_object l_Lean_Lsp_instFromJsonDecls___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Lsp_instFromJsonDeclInfo___lam__0___closed__1_value)}};
static const lean_object* l_Lean_Lsp_instFromJsonDecls___lam__0___closed__0 = (const lean_object*)&l_Lean_Lsp_instFromJsonDecls___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Lsp_instFromJsonDecls___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Lsp_instFromJsonDecls___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_String_compare___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Lsp_instFromJsonDecls___lam__1___closed__0 = (const lean_object*)&l_Lean_Lsp_instFromJsonDecls___lam__1___closed__0_value;
static const lean_closure_object l_Lean_Lsp_instFromJsonDecls___lam__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Lsp_instFromJsonDecls___lam__0, .m_arity = 4, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Lean_Lsp_instFromJsonDecls___lam__1___closed__0_value)} };
static const lean_object* l_Lean_Lsp_instFromJsonDecls___lam__1___closed__1 = (const lean_object*)&l_Lean_Lsp_instFromJsonDecls___lam__1___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Lsp_instFromJsonDecls___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Lsp_instFromJsonDecls___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Except_instMonad___redArg___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Lsp_instFromJsonDecls___closed__0 = (const lean_object*)&l_Lean_Lsp_instFromJsonDecls___closed__0_value;
static const lean_closure_object l_Lean_Lsp_instFromJsonDecls___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Except_instMonad___redArg___lam__1, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Lsp_instFromJsonDecls___closed__1 = (const lean_object*)&l_Lean_Lsp_instFromJsonDecls___closed__1_value;
static const lean_closure_object l_Lean_Lsp_instFromJsonDecls___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Except_instMonad___redArg___lam__2___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Lsp_instFromJsonDecls___closed__2 = (const lean_object*)&l_Lean_Lsp_instFromJsonDecls___closed__2_value;
static const lean_closure_object l_Lean_Lsp_instFromJsonDecls___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Except_instMonad___redArg___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Lsp_instFromJsonDecls___closed__3 = (const lean_object*)&l_Lean_Lsp_instFromJsonDecls___closed__3_value;
static const lean_closure_object l_Lean_Lsp_instFromJsonDecls___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Except_map, .m_arity = 5, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Lean_Lsp_instFromJsonDecls___closed__4 = (const lean_object*)&l_Lean_Lsp_instFromJsonDecls___closed__4_value;
static const lean_ctor_object l_Lean_Lsp_instFromJsonDecls___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Lsp_instFromJsonDecls___closed__4_value),((lean_object*)&l_Lean_Lsp_instFromJsonDecls___closed__0_value)}};
static const lean_object* l_Lean_Lsp_instFromJsonDecls___closed__5 = (const lean_object*)&l_Lean_Lsp_instFromJsonDecls___closed__5_value;
static const lean_closure_object l_Lean_Lsp_instFromJsonDecls___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Except_pure, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Lean_Lsp_instFromJsonDecls___closed__6 = (const lean_object*)&l_Lean_Lsp_instFromJsonDecls___closed__6_value;
static const lean_closure_object l_Lean_Lsp_instFromJsonDecls___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Except_bind, .m_arity = 5, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Lean_Lsp_instFromJsonDecls___closed__7 = (const lean_object*)&l_Lean_Lsp_instFromJsonDecls___closed__7_value;
static const lean_closure_object l_Lean_Lsp_instFromJsonDecls___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*6, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Lsp_instFromJsonDecls___lam__1, .m_arity = 7, .m_num_fixed = 6, .m_objs = {((lean_object*)&l_Lean_Lsp_instFromJsonDecls___closed__5_value),((lean_object*)&l_Lean_Lsp_instFromJsonDecls___closed__6_value),((lean_object*)&l_Lean_Lsp_instFromJsonDecls___closed__1_value),((lean_object*)&l_Lean_Lsp_instFromJsonDecls___closed__2_value),((lean_object*)&l_Lean_Lsp_instFromJsonDecls___closed__3_value),((lean_object*)&l_Lean_Lsp_instFromJsonDecls___closed__7_value)} };
static const lean_object* l_Lean_Lsp_instFromJsonDecls___closed__8 = (const lean_object*)&l_Lean_Lsp_instFromJsonDecls___closed__8_value;
LEAN_EXPORT const lean_object* l_Lean_Lsp_instFromJsonDecls = (const lean_object*)&l_Lean_Lsp_instFromJsonDecls___closed__8_value;
static const lean_ctor_object l_Lean_Lsp_RefInfo_instInhabitedLocation_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Lsp_instInhabitedImportInfo_default___closed__0_value)}};
static const lean_object* l_Lean_Lsp_RefInfo_instInhabitedLocation_default___closed__0 = (const lean_object*)&l_Lean_Lsp_RefInfo_instInhabitedLocation_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Lsp_RefInfo_instInhabitedLocation_default = (const lean_object*)&l_Lean_Lsp_RefInfo_instInhabitedLocation_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Lsp_RefInfo_instInhabitedLocation = (const lean_object*)&l_Lean_Lsp_RefInfo_instInhabitedLocation_default___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Lsp_RefInfo_Location_mk(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_RefInfo_Location_mk___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_RefInfo_Location_range(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_RefInfo_Location_range___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_RefInfo_Location_parentDecl_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_RefInfo_Location_parentDecl_x3f___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_instToJsonRefInfo___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_instToJsonRefInfo___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_instToJsonRefInfo___lam__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_instToJsonRefInfo___lam__2(lean_object*, lean_object*);
static const lean_string_object l_Lean_Lsp_instToJsonRefInfo___lam__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "definition"};
static const lean_object* l_Lean_Lsp_instToJsonRefInfo___lam__3___closed__0 = (const lean_object*)&l_Lean_Lsp_instToJsonRefInfo___lam__3___closed__0_value;
static const lean_string_object l_Lean_Lsp_instToJsonRefInfo___lam__3___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "usages"};
static const lean_object* l_Lean_Lsp_instToJsonRefInfo___lam__3___closed__1 = (const lean_object*)&l_Lean_Lsp_instToJsonRefInfo___lam__3___closed__1_value;
static const lean_ctor_object l_Lean_Lsp_instToJsonRefInfo___lam__3___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Lsp_instForInIdDeclsProdStringDeclInfo___aux__1___redArg___closed__7_value),((lean_object*)&l_Lean_Lsp_instForInIdDeclsProdStringDeclInfo___aux__1___redArg___closed__2_value),((lean_object*)&l_Lean_Lsp_instForInIdDeclsProdStringDeclInfo___aux__1___redArg___closed__3_value),((lean_object*)&l_Lean_Lsp_instForInIdDeclsProdStringDeclInfo___aux__1___redArg___closed__4_value),((lean_object*)&l_Lean_Lsp_instForInIdDeclsProdStringDeclInfo___aux__1___redArg___closed__5_value)}};
static const lean_object* l_Lean_Lsp_instToJsonRefInfo___lam__3___closed__2 = (const lean_object*)&l_Lean_Lsp_instToJsonRefInfo___lam__3___closed__2_value;
static const lean_ctor_object l_Lean_Lsp_instToJsonRefInfo___lam__3___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Lsp_instToJsonRefInfo___lam__3___closed__2_value),((lean_object*)&l_Lean_Lsp_instForInIdDeclsProdStringDeclInfo___aux__1___redArg___closed__6_value)}};
static const lean_object* l_Lean_Lsp_instToJsonRefInfo___lam__3___closed__3 = (const lean_object*)&l_Lean_Lsp_instToJsonRefInfo___lam__3___closed__3_value;
LEAN_EXPORT lean_object* l_Lean_Lsp_instToJsonRefInfo___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Lsp_instToJsonRefInfo___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Lsp_instToJsonRefInfo___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Lsp_instToJsonRefInfo___closed__0 = (const lean_object*)&l_Lean_Lsp_instToJsonRefInfo___closed__0_value;
static const lean_closure_object l_Lean_Lsp_instToJsonRefInfo___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Lsp_instToJsonRefInfo___lam__1___boxed, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Lean_Lsp_instToJsonRefInfo___closed__0_value)} };
static const lean_object* l_Lean_Lsp_instToJsonRefInfo___closed__1 = (const lean_object*)&l_Lean_Lsp_instToJsonRefInfo___closed__1_value;
static const lean_closure_object l_Lean_Lsp_instToJsonRefInfo___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Lsp_instToJsonRefInfo___lam__2, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Lean_Lsp_instToJsonRefInfo___closed__1_value)} };
static const lean_object* l_Lean_Lsp_instToJsonRefInfo___closed__2 = (const lean_object*)&l_Lean_Lsp_instToJsonRefInfo___closed__2_value;
static const lean_closure_object l_Lean_Lsp_instToJsonRefInfo___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_id___boxed, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Lean_Lsp_instToJsonRefInfo___closed__3 = (const lean_object*)&l_Lean_Lsp_instToJsonRefInfo___closed__3_value;
static const lean_closure_object l_Lean_Lsp_instToJsonRefInfo___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_List_toJson, .m_arity = 3, .m_num_fixed = 2, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Lsp_instToJsonRefInfo___closed__3_value)} };
static const lean_object* l_Lean_Lsp_instToJsonRefInfo___closed__4 = (const lean_object*)&l_Lean_Lsp_instToJsonRefInfo___closed__4_value;
static const lean_closure_object l_Lean_Lsp_instToJsonRefInfo___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*3, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Lsp_instToJsonRefInfo___lam__3, .m_arity = 4, .m_num_fixed = 3, .m_objs = {((lean_object*)&l_Lean_Lsp_instToJsonRefInfo___closed__4_value),((lean_object*)&l_Lean_Lsp_instToJsonRefInfo___closed__2_value),((lean_object*)&l_Lean_Lsp_instToJsonRefInfo___closed__1_value)} };
static const lean_object* l_Lean_Lsp_instToJsonRefInfo___closed__5 = (const lean_object*)&l_Lean_Lsp_instToJsonRefInfo___closed__5_value;
LEAN_EXPORT const lean_object* l_Lean_Lsp_instToJsonRefInfo = (const lean_object*)&l_Lean_Lsp_instToJsonRefInfo___closed__5_value;
static const lean_string_object l_Lean_Lsp_instFromJsonRefInfo___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "Expected list of length 4 or 5, not "};
static const lean_object* l_Lean_Lsp_instFromJsonRefInfo___lam__0___closed__0 = (const lean_object*)&l_Lean_Lsp_instFromJsonRefInfo___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Lsp_instFromJsonRefInfo___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_instFromJsonRefInfo___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_instFromJsonRefInfo___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Lsp_instFromJsonRefInfo___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Lsp_instFromJsonRefInfo___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Lsp_instFromJsonRefInfo___closed__0 = (const lean_object*)&l_Lean_Lsp_instFromJsonRefInfo___closed__0_value;
static const lean_ctor_object l_Lean_Lsp_instFromJsonRefInfo___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Lsp_instFromJsonDecls___closed__5_value),((lean_object*)&l_Lean_Lsp_instFromJsonDecls___closed__6_value),((lean_object*)&l_Lean_Lsp_instFromJsonDecls___closed__1_value),((lean_object*)&l_Lean_Lsp_instFromJsonDecls___closed__2_value),((lean_object*)&l_Lean_Lsp_instFromJsonDecls___closed__3_value)}};
static const lean_object* l_Lean_Lsp_instFromJsonRefInfo___closed__1 = (const lean_object*)&l_Lean_Lsp_instFromJsonRefInfo___closed__1_value;
static const lean_ctor_object l_Lean_Lsp_instFromJsonRefInfo___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Lsp_instFromJsonRefInfo___closed__1_value),((lean_object*)&l_Lean_Lsp_instFromJsonDecls___closed__7_value)}};
static const lean_object* l_Lean_Lsp_instFromJsonRefInfo___closed__2 = (const lean_object*)&l_Lean_Lsp_instFromJsonRefInfo___closed__2_value;
static const lean_closure_object l_Lean_Lsp_instFromJsonRefInfo___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instFromJsonJson___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Lsp_instFromJsonRefInfo___closed__3 = (const lean_object*)&l_Lean_Lsp_instFromJsonRefInfo___closed__3_value;
static const lean_closure_object l_Lean_Lsp_instFromJsonRefInfo___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Array_fromJson_x3f, .m_arity = 3, .m_num_fixed = 2, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Lsp_instFromJsonRefInfo___closed__3_value)} };
static const lean_object* l_Lean_Lsp_instFromJsonRefInfo___closed__4 = (const lean_object*)&l_Lean_Lsp_instFromJsonRefInfo___closed__4_value;
static const lean_closure_object l_Lean_Lsp_instFromJsonRefInfo___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Option_fromJson_x3f, .m_arity = 3, .m_num_fixed = 2, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Lsp_instFromJsonRefInfo___closed__4_value)} };
static const lean_object* l_Lean_Lsp_instFromJsonRefInfo___closed__5 = (const lean_object*)&l_Lean_Lsp_instFromJsonRefInfo___closed__5_value;
static const lean_closure_object l_Lean_Lsp_instFromJsonRefInfo___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Array_fromJson_x3f, .m_arity = 3, .m_num_fixed = 2, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Lsp_instFromJsonRefInfo___closed__4_value)} };
static const lean_object* l_Lean_Lsp_instFromJsonRefInfo___closed__6 = (const lean_object*)&l_Lean_Lsp_instFromJsonRefInfo___closed__6_value;
static const lean_closure_object l_Lean_Lsp_instFromJsonRefInfo___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*4, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Lsp_instFromJsonRefInfo___lam__1, .m_arity = 5, .m_num_fixed = 4, .m_objs = {((lean_object*)&l_Lean_Lsp_instFromJsonRefInfo___closed__5_value),((lean_object*)&l_Lean_Lsp_instFromJsonRefInfo___closed__6_value),((lean_object*)&l_Lean_Lsp_instFromJsonRefInfo___closed__2_value),((lean_object*)&l_Lean_Lsp_instFromJsonRefInfo___closed__0_value)} };
static const lean_object* l_Lean_Lsp_instFromJsonRefInfo___closed__7 = (const lean_object*)&l_Lean_Lsp_instFromJsonRefInfo___closed__7_value;
LEAN_EXPORT const lean_object* l_Lean_Lsp_instFromJsonRefInfo = (const lean_object*)&l_Lean_Lsp_instFromJsonRefInfo___closed__7_value;
LEAN_EXPORT lean_object* l_Lean_Lsp_instEmptyCollectionModuleRefs___aux__1;
LEAN_EXPORT lean_object* l_Lean_Lsp_instEmptyCollectionModuleRefs;
LEAN_EXPORT lean_object* l_Lean_Lsp_instForInModuleRefsProdRefIdentRefInfoOfMonad___aux__1___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_instForInModuleRefsProdRefIdentRefInfoOfMonad___aux__1___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_instForInModuleRefsProdRefIdentRefInfoOfMonad___aux__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_instForInModuleRefsProdRefIdentRefInfoOfMonad___aux__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_instForInModuleRefsProdRefIdentRefInfoOfMonad___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_instForInModuleRefsProdRefIdentRefInfoOfMonad(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_instToJsonModuleRefs___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_instToJsonModuleRefs___lam__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_instToJsonModuleRefs___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_instToJsonModuleRefs___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Lsp_instToJsonModuleRefs___lam__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Lsp_instToJsonModuleRefs___lam__2___closed__0 = (const lean_object*)&l_Lean_Lsp_instToJsonModuleRefs___lam__2___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Lsp_instToJsonModuleRefs___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Lsp_instToJsonModuleRefs___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Lsp_instToJsonModuleRefs___lam__1___boxed, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Lean_Lsp_instToJsonRefInfo___closed__0_value)} };
static const lean_object* l_Lean_Lsp_instToJsonModuleRefs___closed__0 = (const lean_object*)&l_Lean_Lsp_instToJsonModuleRefs___closed__0_value;
static const lean_closure_object l_Lean_Lsp_instToJsonModuleRefs___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Lsp_instToJsonModuleRefs___lam__0___boxed, .m_arity = 5, .m_num_fixed = 2, .m_objs = {((lean_object*)&l_Lean_Lsp_instToJsonModuleRefs___closed__0_value),((lean_object*)&l_Lean_Lsp_instToJsonRefInfo___closed__0_value)} };
static const lean_object* l_Lean_Lsp_instToJsonModuleRefs___closed__1 = (const lean_object*)&l_Lean_Lsp_instToJsonModuleRefs___closed__1_value;
static const lean_closure_object l_Lean_Lsp_instToJsonModuleRefs___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*7, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Lsp_instToJsonModuleRefs___lam__2, .m_arity = 8, .m_num_fixed = 7, .m_objs = {((lean_object*)&l_Lean_Lsp_instForInIdDeclsProdStringDeclInfo___aux__1___redArg___closed__7_value),((lean_object*)&l_Lean_Lsp_instForInIdDeclsProdStringDeclInfo___aux__1___redArg___closed__2_value),((lean_object*)&l_Lean_Lsp_instForInIdDeclsProdStringDeclInfo___aux__1___redArg___closed__3_value),((lean_object*)&l_Lean_Lsp_instForInIdDeclsProdStringDeclInfo___aux__1___redArg___closed__4_value),((lean_object*)&l_Lean_Lsp_instForInIdDeclsProdStringDeclInfo___aux__1___redArg___closed__5_value),((lean_object*)&l_Lean_Lsp_instForInIdDeclsProdStringDeclInfo___aux__1___redArg___closed__6_value),((lean_object*)&l_Lean_Lsp_instToJsonModuleRefs___closed__1_value)} };
static const lean_object* l_Lean_Lsp_instToJsonModuleRefs___closed__2 = (const lean_object*)&l_Lean_Lsp_instToJsonModuleRefs___closed__2_value;
LEAN_EXPORT const lean_object* l_Lean_Lsp_instToJsonModuleRefs = (const lean_object*)&l_Lean_Lsp_instToJsonModuleRefs___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_Lsp_instFromJsonModuleRefs___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_instFromJsonModuleRefs___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Lsp_instFromJsonModuleRefs___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "expected even-length array"};
static const lean_object* l_Lean_Lsp_instFromJsonModuleRefs___lam__0___closed__0 = (const lean_object*)&l_Lean_Lsp_instFromJsonModuleRefs___lam__0___closed__0_value;
static const lean_ctor_object l_Lean_Lsp_instFromJsonModuleRefs___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Lsp_instFromJsonModuleRefs___lam__0___closed__0_value)}};
static const lean_object* l_Lean_Lsp_instFromJsonModuleRefs___lam__0___closed__1 = (const lean_object*)&l_Lean_Lsp_instFromJsonModuleRefs___lam__0___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Lsp_instFromJsonModuleRefs___lam__0(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Lsp_instFromJsonModuleRefs___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Lsp_instFromJsonModuleRefs___lam__0, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Lean_Lsp_instFromJsonRefInfo___closed__0_value)} };
static const lean_object* l_Lean_Lsp_instFromJsonModuleRefs___closed__0 = (const lean_object*)&l_Lean_Lsp_instFromJsonModuleRefs___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Lsp_instFromJsonModuleRefs = (const lean_object*)&l_Lean_Lsp_instFromJsonModuleRefs___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson_spec__1___boxed(lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson_spec__2_spec__2_spec__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Lsp_instFromJsonImportInfo___lam__0___closed__0_value)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson_spec__2_spec__2_spec__3___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson_spec__2_spec__2_spec__3___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson_spec__2_spec__2_spec__3(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson_spec__2_spec__2_spec__3___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson_spec__2_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "expected JSON array, got '"};
static const lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson_spec__2_spec__2___closed__0 = (const lean_object*)&l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson_spec__2_spec__2___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson_spec__2_spec__2(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson_spec__2___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "version"};
static const lean_object* l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__0 = (const lean_object*)&l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__0_value;
static const lean_string_object l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__1 = (const lean_object*)&l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__1_value;
static const lean_string_object l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Lsp"};
static const lean_object* l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__2 = (const lean_object*)&l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__2_value;
static const lean_string_object l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "LeanILeanHeaderSetupInfoParams"};
static const lean_object* l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__3 = (const lean_object*)&l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__3_value;
static const lean_ctor_object l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__1_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__4_value_aux_0),((lean_object*)&l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__2_value),LEAN_SCALAR_PTR_LITERAL(210, 104, 224, 237, 184, 44, 1, 94)}};
static const lean_ctor_object l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__4_value_aux_1),((lean_object*)&l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__3_value),LEAN_SCALAR_PTR_LITERAL(95, 71, 232, 96, 38, 120, 115, 9)}};
static const lean_object* l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__4 = (const lean_object*)&l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__4_value;
static lean_once_cell_t l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__5;
static const lean_string_object l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "."};
static const lean_object* l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__6 = (const lean_object*)&l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__6_value;
static lean_once_cell_t l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__7;
static const lean_ctor_object l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__0_value),LEAN_SCALAR_PTR_LITERAL(167, 68, 50, 73, 160, 48, 142, 108)}};
static const lean_object* l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__8 = (const lean_object*)&l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__8_value;
static lean_once_cell_t l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__9;
static lean_once_cell_t l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__10;
static const lean_string_object l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ": "};
static const lean_object* l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__11 = (const lean_object*)&l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__11_value;
static lean_once_cell_t l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__12;
static const lean_string_object l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "isSetupFailure"};
static const lean_object* l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__13 = (const lean_object*)&l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__13_value;
static const lean_ctor_object l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__13_value),LEAN_SCALAR_PTR_LITERAL(120, 71, 255, 216, 122, 125, 37, 209)}};
static const lean_object* l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__14 = (const lean_object*)&l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__14_value;
static lean_once_cell_t l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__15;
static lean_once_cell_t l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__16_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__16;
static lean_once_cell_t l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__17;
static const lean_string_object l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "directImports"};
static const lean_object* l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__18 = (const lean_object*)&l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__18_value;
static const lean_ctor_object l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__18_value),LEAN_SCALAR_PTR_LITERAL(113, 107, 65, 139, 239, 150, 173, 242)}};
static const lean_object* l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__19 = (const lean_object*)&l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__19_value;
static lean_once_cell_t l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__20_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__20;
static lean_once_cell_t l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__21_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__21;
static lean_once_cell_t l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__22_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__22;
LEAN_EXPORT lean_object* l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson(lean_object*);
static const lean_closure_object l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams___closed__0 = (const lean_object*)&l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams = (const lean_object*)&l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Lsp_instToJsonLeanILeanHeaderSetupInfoParams_toJson_spec__0_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Lsp_instToJsonLeanILeanHeaderSetupInfoParams_toJson_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lean_Lsp_instToJsonLeanILeanHeaderSetupInfoParams_toJson_spec__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_Lsp_instToJsonLeanILeanHeaderSetupInfoParams_toJson_spec__1(lean_object*, lean_object*);
static const lean_array_object l_Lean_Lsp_instToJsonLeanILeanHeaderSetupInfoParams_toJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Lsp_instToJsonLeanILeanHeaderSetupInfoParams_toJson___closed__0 = (const lean_object*)&l_Lean_Lsp_instToJsonLeanILeanHeaderSetupInfoParams_toJson___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Lsp_instToJsonLeanILeanHeaderSetupInfoParams_toJson(lean_object*);
static const lean_closure_object l_Lean_Lsp_instToJsonLeanILeanHeaderSetupInfoParams___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Lsp_instToJsonLeanILeanHeaderSetupInfoParams_toJson, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Lsp_instToJsonLeanILeanHeaderSetupInfoParams___closed__0 = (const lean_object*)&l_Lean_Lsp_instToJsonLeanILeanHeaderSetupInfoParams___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Lsp_instToJsonLeanILeanHeaderSetupInfoParams = (const lean_object*)&l_Lean_Lsp_instToJsonLeanILeanHeaderSetupInfoParams___closed__0_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson_spec__1_spec__6___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson_spec__1_spec__7(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson_spec__0_spec__0_spec__1_spec__3_spec__10(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson_spec__0_spec__0_spec__1_spec__3_spec__10___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson_spec__0_spec__0_spec__1_spec__3(lean_object*);
static const lean_ctor_object l_Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson_spec__0_spec__3_spec__5___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson_spec__0_spec__3_spec__5___closed__0 = (const lean_object*)&l_Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson_spec__0_spec__3_spec__5___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson_spec__0_spec__3_spec__5(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson_spec__0_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson_spec__0_spec__3___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson_spec__0_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson_spec__0_spec__1(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson_spec__0_spec__0_spec__1_spec__4(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson_spec__0_spec__0_spec__1_spec__4___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson_spec__0_spec__0_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson_spec__0_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson_spec__0_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson_spec__0_spec__4___redArg___usize(size_t, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson_spec__0_spec__4___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson_spec__0_spec__4___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson_spec__0_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "LeanIleanInfoParams"};
static const lean_object* l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson___closed__0 = (const lean_object*)&l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson___closed__0_value;
static const lean_ctor_object l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__1_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson___closed__1_value_aux_0),((lean_object*)&l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__2_value),LEAN_SCALAR_PTR_LITERAL(210, 104, 224, 237, 184, 44, 1, 94)}};
static const lean_ctor_object l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson___closed__1_value_aux_1),((lean_object*)&l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson___closed__0_value),LEAN_SCALAR_PTR_LITERAL(49, 203, 234, 116, 96, 81, 39, 191)}};
static const lean_object* l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson___closed__1 = (const lean_object*)&l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson___closed__1_value;
static lean_once_cell_t l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson___closed__2;
static lean_once_cell_t l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson___closed__3;
static lean_once_cell_t l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson___closed__4;
static lean_once_cell_t l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson___closed__5;
static const lean_string_object l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "references"};
static const lean_object* l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson___closed__6 = (const lean_object*)&l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson___closed__6_value;
static const lean_ctor_object l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson___closed__6_value),LEAN_SCALAR_PTR_LITERAL(52, 234, 189, 66, 81, 216, 208, 197)}};
static const lean_object* l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson___closed__7 = (const lean_object*)&l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson___closed__7_value;
static lean_once_cell_t l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson___closed__8;
static lean_once_cell_t l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson___closed__9;
static lean_once_cell_t l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson___closed__10;
static const lean_string_object l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "decls"};
static const lean_object* l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson___closed__11 = (const lean_object*)&l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson___closed__11_value;
static const lean_ctor_object l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson___closed__11_value),LEAN_SCALAR_PTR_LITERAL(44, 160, 58, 0, 137, 124, 237, 95)}};
static const lean_object* l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson___closed__12 = (const lean_object*)&l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson___closed__12_value;
static lean_once_cell_t l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson___closed__13;
static lean_once_cell_t l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson___closed__14;
static lean_once_cell_t l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson___closed__15;
LEAN_EXPORT lean_object* l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson_spec__0_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson_spec__0_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson_spec__0_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson_spec__1_spec__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Lsp_instFromJsonLeanIleanInfoParams___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Lsp_instFromJsonLeanIleanInfoParams___closed__0 = (const lean_object*)&l_Lean_Lsp_instFromJsonLeanIleanInfoParams___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Lsp_instFromJsonLeanIleanInfoParams = (const lean_object*)&l_Lean_Lsp_instFromJsonLeanIleanInfoParams___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_List_toJson___at___00Lean_Option_toJson___at___00Lean_Lsp_instToJsonLeanIleanInfoParams_toJson_spec__1_spec__1_spec__2_spec__8(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_List_toJson___at___00Lean_Option_toJson___at___00Lean_Lsp_instToJsonLeanIleanInfoParams_toJson_spec__1_spec__1_spec__2_spec__8___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lean_List_toJson___at___00Lean_Option_toJson___at___00Lean_Lsp_instToJsonLeanIleanInfoParams_toJson_spec__1_spec__1_spec__2(lean_object*);
LEAN_EXPORT lean_object* l_Lean_List_toJson___at___00Lean_Option_toJson___at___00Lean_Lsp_instToJsonLeanIleanInfoParams_toJson_spec__1_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_toJson___at___00Lean_Lsp_instToJsonLeanIleanInfoParams_toJson_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Lsp_instToJsonLeanIleanInfoParams_toJson_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Lsp_instToJsonLeanIleanInfoParams_toJson_spec__2(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Lsp_instToJsonLeanIleanInfoParams_toJson_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Lsp_instToJsonLeanIleanInfoParams_toJson_spec__3_spec__4(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Lsp_instToJsonLeanIleanInfoParams_toJson_spec__3_spec__4___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lean_Lsp_instToJsonLeanIleanInfoParams_toJson_spec__3(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Lsp_instToJsonLeanIleanInfoParams_toJson_spec__6(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Lsp_instToJsonLeanIleanInfoParams_toJson_spec__5(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldrM___at___00Lean_Lsp_instToJsonLeanIleanInfoParams_toJson_spec__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldrM___at___00Lean_Lsp_instToJsonLeanIleanInfoParams_toJson_spec__4___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_instToJsonLeanIleanInfoParams_toJson(lean_object*);
static const lean_closure_object l_Lean_Lsp_instToJsonLeanIleanInfoParams___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Lsp_instToJsonLeanIleanInfoParams_toJson, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Lsp_instToJsonLeanIleanInfoParams___closed__0 = (const lean_object*)&l_Lean_Lsp_instToJsonLeanIleanInfoParams___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Lsp_instToJsonLeanIleanInfoParams = (const lean_object*)&l_Lean_Lsp_instToJsonLeanIleanInfoParams___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanImportClosureParams_fromJson_spec__0_spec__0_spec__1(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanImportClosureParams_fromJson_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanImportClosureParams_fromJson_spec__0_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanImportClosureParams_fromJson_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanImportClosureParams_fromJson_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_Lsp_instFromJsonLeanImportClosureParams_fromJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "importClosure"};
static const lean_object* l_Lean_Lsp_instFromJsonLeanImportClosureParams_fromJson___closed__0 = (const lean_object*)&l_Lean_Lsp_instFromJsonLeanImportClosureParams_fromJson___closed__0_value;
static const lean_string_object l_Lean_Lsp_instFromJsonLeanImportClosureParams_fromJson___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "LeanImportClosureParams"};
static const lean_object* l_Lean_Lsp_instFromJsonLeanImportClosureParams_fromJson___closed__1 = (const lean_object*)&l_Lean_Lsp_instFromJsonLeanImportClosureParams_fromJson___closed__1_value;
static const lean_ctor_object l_Lean_Lsp_instFromJsonLeanImportClosureParams_fromJson___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__1_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Lsp_instFromJsonLeanImportClosureParams_fromJson___closed__2_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Lsp_instFromJsonLeanImportClosureParams_fromJson___closed__2_value_aux_0),((lean_object*)&l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__2_value),LEAN_SCALAR_PTR_LITERAL(210, 104, 224, 237, 184, 44, 1, 94)}};
static const lean_ctor_object l_Lean_Lsp_instFromJsonLeanImportClosureParams_fromJson___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Lsp_instFromJsonLeanImportClosureParams_fromJson___closed__2_value_aux_1),((lean_object*)&l_Lean_Lsp_instFromJsonLeanImportClosureParams_fromJson___closed__1_value),LEAN_SCALAR_PTR_LITERAL(168, 46, 39, 145, 64, 232, 10, 239)}};
static const lean_object* l_Lean_Lsp_instFromJsonLeanImportClosureParams_fromJson___closed__2 = (const lean_object*)&l_Lean_Lsp_instFromJsonLeanImportClosureParams_fromJson___closed__2_value;
static lean_once_cell_t l_Lean_Lsp_instFromJsonLeanImportClosureParams_fromJson___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_instFromJsonLeanImportClosureParams_fromJson___closed__3;
static lean_once_cell_t l_Lean_Lsp_instFromJsonLeanImportClosureParams_fromJson___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_instFromJsonLeanImportClosureParams_fromJson___closed__4;
static const lean_ctor_object l_Lean_Lsp_instFromJsonLeanImportClosureParams_fromJson___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Lsp_instFromJsonLeanImportClosureParams_fromJson___closed__0_value),LEAN_SCALAR_PTR_LITERAL(237, 59, 80, 112, 20, 250, 24, 1)}};
static const lean_object* l_Lean_Lsp_instFromJsonLeanImportClosureParams_fromJson___closed__5 = (const lean_object*)&l_Lean_Lsp_instFromJsonLeanImportClosureParams_fromJson___closed__5_value;
static lean_once_cell_t l_Lean_Lsp_instFromJsonLeanImportClosureParams_fromJson___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_instFromJsonLeanImportClosureParams_fromJson___closed__6;
static lean_once_cell_t l_Lean_Lsp_instFromJsonLeanImportClosureParams_fromJson___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_instFromJsonLeanImportClosureParams_fromJson___closed__7;
static lean_once_cell_t l_Lean_Lsp_instFromJsonLeanImportClosureParams_fromJson___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_instFromJsonLeanImportClosureParams_fromJson___closed__8;
LEAN_EXPORT lean_object* l_Lean_Lsp_instFromJsonLeanImportClosureParams_fromJson(lean_object*);
static const lean_closure_object l_Lean_Lsp_instFromJsonLeanImportClosureParams___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Lsp_instFromJsonLeanImportClosureParams_fromJson, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Lsp_instFromJsonLeanImportClosureParams___closed__0 = (const lean_object*)&l_Lean_Lsp_instFromJsonLeanImportClosureParams___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Lsp_instFromJsonLeanImportClosureParams = (const lean_object*)&l_Lean_Lsp_instFromJsonLeanImportClosureParams___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Lsp_instToJsonLeanImportClosureParams_toJson_spec__0_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Lsp_instToJsonLeanImportClosureParams_toJson_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lean_Lsp_instToJsonLeanImportClosureParams_toJson_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_instToJsonLeanImportClosureParams_toJson(lean_object*);
static const lean_closure_object l_Lean_Lsp_instToJsonLeanImportClosureParams___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Lsp_instToJsonLeanImportClosureParams_toJson, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Lsp_instToJsonLeanImportClosureParams___closed__0 = (const lean_object*)&l_Lean_Lsp_instToJsonLeanImportClosureParams___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Lsp_instToJsonLeanImportClosureParams = (const lean_object*)&l_Lean_Lsp_instToJsonLeanImportClosureParams___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanStaleDependencyParams_fromJson_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanStaleDependencyParams_fromJson_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_Lsp_instFromJsonLeanStaleDependencyParams_fromJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "staleDependency"};
static const lean_object* l_Lean_Lsp_instFromJsonLeanStaleDependencyParams_fromJson___closed__0 = (const lean_object*)&l_Lean_Lsp_instFromJsonLeanStaleDependencyParams_fromJson___closed__0_value;
static const lean_string_object l_Lean_Lsp_instFromJsonLeanStaleDependencyParams_fromJson___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "LeanStaleDependencyParams"};
static const lean_object* l_Lean_Lsp_instFromJsonLeanStaleDependencyParams_fromJson___closed__1 = (const lean_object*)&l_Lean_Lsp_instFromJsonLeanStaleDependencyParams_fromJson___closed__1_value;
static const lean_ctor_object l_Lean_Lsp_instFromJsonLeanStaleDependencyParams_fromJson___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__1_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Lsp_instFromJsonLeanStaleDependencyParams_fromJson___closed__2_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Lsp_instFromJsonLeanStaleDependencyParams_fromJson___closed__2_value_aux_0),((lean_object*)&l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__2_value),LEAN_SCALAR_PTR_LITERAL(210, 104, 224, 237, 184, 44, 1, 94)}};
static const lean_ctor_object l_Lean_Lsp_instFromJsonLeanStaleDependencyParams_fromJson___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Lsp_instFromJsonLeanStaleDependencyParams_fromJson___closed__2_value_aux_1),((lean_object*)&l_Lean_Lsp_instFromJsonLeanStaleDependencyParams_fromJson___closed__1_value),LEAN_SCALAR_PTR_LITERAL(9, 219, 232, 96, 172, 178, 164, 179)}};
static const lean_object* l_Lean_Lsp_instFromJsonLeanStaleDependencyParams_fromJson___closed__2 = (const lean_object*)&l_Lean_Lsp_instFromJsonLeanStaleDependencyParams_fromJson___closed__2_value;
static lean_once_cell_t l_Lean_Lsp_instFromJsonLeanStaleDependencyParams_fromJson___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_instFromJsonLeanStaleDependencyParams_fromJson___closed__3;
static lean_once_cell_t l_Lean_Lsp_instFromJsonLeanStaleDependencyParams_fromJson___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_instFromJsonLeanStaleDependencyParams_fromJson___closed__4;
static const lean_ctor_object l_Lean_Lsp_instFromJsonLeanStaleDependencyParams_fromJson___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Lsp_instFromJsonLeanStaleDependencyParams_fromJson___closed__0_value),LEAN_SCALAR_PTR_LITERAL(41, 114, 98, 202, 15, 244, 42, 22)}};
static const lean_object* l_Lean_Lsp_instFromJsonLeanStaleDependencyParams_fromJson___closed__5 = (const lean_object*)&l_Lean_Lsp_instFromJsonLeanStaleDependencyParams_fromJson___closed__5_value;
static lean_once_cell_t l_Lean_Lsp_instFromJsonLeanStaleDependencyParams_fromJson___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_instFromJsonLeanStaleDependencyParams_fromJson___closed__6;
static lean_once_cell_t l_Lean_Lsp_instFromJsonLeanStaleDependencyParams_fromJson___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_instFromJsonLeanStaleDependencyParams_fromJson___closed__7;
static lean_once_cell_t l_Lean_Lsp_instFromJsonLeanStaleDependencyParams_fromJson___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_instFromJsonLeanStaleDependencyParams_fromJson___closed__8;
LEAN_EXPORT lean_object* l_Lean_Lsp_instFromJsonLeanStaleDependencyParams_fromJson(lean_object*);
static const lean_closure_object l_Lean_Lsp_instFromJsonLeanStaleDependencyParams___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Lsp_instFromJsonLeanStaleDependencyParams_fromJson, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Lsp_instFromJsonLeanStaleDependencyParams___closed__0 = (const lean_object*)&l_Lean_Lsp_instFromJsonLeanStaleDependencyParams___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Lsp_instFromJsonLeanStaleDependencyParams = (const lean_object*)&l_Lean_Lsp_instFromJsonLeanStaleDependencyParams___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Lsp_instToJsonLeanStaleDependencyParams_toJson(lean_object*);
static const lean_closure_object l_Lean_Lsp_instToJsonLeanStaleDependencyParams___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Lsp_instToJsonLeanStaleDependencyParams_toJson, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Lsp_instToJsonLeanStaleDependencyParams___closed__0 = (const lean_object*)&l_Lean_Lsp_instToJsonLeanStaleDependencyParams___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Lsp_instToJsonLeanStaleDependencyParams = (const lean_object*)&l_Lean_Lsp_instToJsonLeanStaleDependencyParams___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Lsp_OpenNamespace_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_OpenNamespace_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_OpenNamespace_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_OpenNamespace_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_OpenNamespace_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_OpenNamespace_allExcept_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_OpenNamespace_allExcept_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_OpenNamespace_renamed_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_OpenNamespace_renamed_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Lsp_instFromJsonOpenNamespace_fromJson_spec__0_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Lsp_instFromJsonOpenNamespace_fromJson_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Lsp_instFromJsonOpenNamespace_fromJson_spec__0(lean_object*);
static const lean_string_object l_Lean_Lsp_instFromJsonOpenNamespace_fromJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "no inductive tag found"};
static const lean_object* l_Lean_Lsp_instFromJsonOpenNamespace_fromJson___closed__0 = (const lean_object*)&l_Lean_Lsp_instFromJsonOpenNamespace_fromJson___closed__0_value;
static const lean_ctor_object l_Lean_Lsp_instFromJsonOpenNamespace_fromJson___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Lsp_instFromJsonOpenNamespace_fromJson___closed__0_value)}};
static const lean_object* l_Lean_Lsp_instFromJsonOpenNamespace_fromJson___closed__1 = (const lean_object*)&l_Lean_Lsp_instFromJsonOpenNamespace_fromJson___closed__1_value;
static const lean_string_object l_Lean_Lsp_instFromJsonOpenNamespace_fromJson___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "renamed"};
static const lean_object* l_Lean_Lsp_instFromJsonOpenNamespace_fromJson___closed__2 = (const lean_object*)&l_Lean_Lsp_instFromJsonOpenNamespace_fromJson___closed__2_value;
static const lean_string_object l_Lean_Lsp_instFromJsonOpenNamespace_fromJson___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "allExcept"};
static const lean_object* l_Lean_Lsp_instFromJsonOpenNamespace_fromJson___closed__3 = (const lean_object*)&l_Lean_Lsp_instFromJsonOpenNamespace_fromJson___closed__3_value;
static const lean_string_object l_Lean_Lsp_instFromJsonOpenNamespace_fromJson___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "no inductive constructor matched"};
static const lean_object* l_Lean_Lsp_instFromJsonOpenNamespace_fromJson___closed__4 = (const lean_object*)&l_Lean_Lsp_instFromJsonOpenNamespace_fromJson___closed__4_value;
static const lean_ctor_object l_Lean_Lsp_instFromJsonOpenNamespace_fromJson___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Lsp_instFromJsonOpenNamespace_fromJson___closed__4_value)}};
static const lean_object* l_Lean_Lsp_instFromJsonOpenNamespace_fromJson___closed__5 = (const lean_object*)&l_Lean_Lsp_instFromJsonOpenNamespace_fromJson___closed__5_value;
static const lean_string_object l_Lean_Lsp_instFromJsonOpenNamespace_fromJson___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "namespace"};
static const lean_object* l_Lean_Lsp_instFromJsonOpenNamespace_fromJson___closed__6 = (const lean_object*)&l_Lean_Lsp_instFromJsonOpenNamespace_fromJson___closed__6_value;
static const lean_ctor_object l_Lean_Lsp_instFromJsonOpenNamespace_fromJson___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Lsp_instFromJsonOpenNamespace_fromJson___closed__6_value),LEAN_SCALAR_PTR_LITERAL(29, 171, 189, 33, 127, 223, 44, 88)}};
static const lean_object* l_Lean_Lsp_instFromJsonOpenNamespace_fromJson___closed__7 = (const lean_object*)&l_Lean_Lsp_instFromJsonOpenNamespace_fromJson___closed__7_value;
static const lean_string_object l_Lean_Lsp_instFromJsonOpenNamespace_fromJson___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "exceptions"};
static const lean_object* l_Lean_Lsp_instFromJsonOpenNamespace_fromJson___closed__8 = (const lean_object*)&l_Lean_Lsp_instFromJsonOpenNamespace_fromJson___closed__8_value;
static const lean_ctor_object l_Lean_Lsp_instFromJsonOpenNamespace_fromJson___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Lsp_instFromJsonOpenNamespace_fromJson___closed__8_value),LEAN_SCALAR_PTR_LITERAL(192, 220, 58, 79, 173, 93, 125, 104)}};
static const lean_object* l_Lean_Lsp_instFromJsonOpenNamespace_fromJson___closed__9 = (const lean_object*)&l_Lean_Lsp_instFromJsonOpenNamespace_fromJson___closed__9_value;
static const lean_array_object l_Lean_Lsp_instFromJsonOpenNamespace_fromJson___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 246}, .m_size = 2, .m_capacity = 2, .m_data = {((lean_object*)&l_Lean_Lsp_instFromJsonOpenNamespace_fromJson___closed__7_value),((lean_object*)&l_Lean_Lsp_instFromJsonOpenNamespace_fromJson___closed__9_value)}};
static const lean_object* l_Lean_Lsp_instFromJsonOpenNamespace_fromJson___closed__10 = (const lean_object*)&l_Lean_Lsp_instFromJsonOpenNamespace_fromJson___closed__10_value;
static const lean_ctor_object l_Lean_Lsp_instFromJsonOpenNamespace_fromJson___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Lsp_instFromJsonOpenNamespace_fromJson___closed__10_value)}};
static const lean_object* l_Lean_Lsp_instFromJsonOpenNamespace_fromJson___closed__11 = (const lean_object*)&l_Lean_Lsp_instFromJsonOpenNamespace_fromJson___closed__11_value;
static const lean_string_object l_Lean_Lsp_instFromJsonOpenNamespace_fromJson___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "from"};
static const lean_object* l_Lean_Lsp_instFromJsonOpenNamespace_fromJson___closed__12 = (const lean_object*)&l_Lean_Lsp_instFromJsonOpenNamespace_fromJson___closed__12_value;
static const lean_ctor_object l_Lean_Lsp_instFromJsonOpenNamespace_fromJson___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Lsp_instFromJsonOpenNamespace_fromJson___closed__12_value),LEAN_SCALAR_PTR_LITERAL(51, 132, 19, 107, 10, 182, 190, 14)}};
static const lean_object* l_Lean_Lsp_instFromJsonOpenNamespace_fromJson___closed__13 = (const lean_object*)&l_Lean_Lsp_instFromJsonOpenNamespace_fromJson___closed__13_value;
static const lean_string_object l_Lean_Lsp_instFromJsonOpenNamespace_fromJson___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "to"};
static const lean_object* l_Lean_Lsp_instFromJsonOpenNamespace_fromJson___closed__14 = (const lean_object*)&l_Lean_Lsp_instFromJsonOpenNamespace_fromJson___closed__14_value;
static const lean_ctor_object l_Lean_Lsp_instFromJsonOpenNamespace_fromJson___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Lsp_instFromJsonOpenNamespace_fromJson___closed__14_value),LEAN_SCALAR_PTR_LITERAL(203, 162, 13, 215, 195, 228, 231, 139)}};
static const lean_object* l_Lean_Lsp_instFromJsonOpenNamespace_fromJson___closed__15 = (const lean_object*)&l_Lean_Lsp_instFromJsonOpenNamespace_fromJson___closed__15_value;
static const lean_array_object l_Lean_Lsp_instFromJsonOpenNamespace_fromJson___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 246}, .m_size = 2, .m_capacity = 2, .m_data = {((lean_object*)&l_Lean_Lsp_instFromJsonOpenNamespace_fromJson___closed__13_value),((lean_object*)&l_Lean_Lsp_instFromJsonOpenNamespace_fromJson___closed__15_value)}};
static const lean_object* l_Lean_Lsp_instFromJsonOpenNamespace_fromJson___closed__16 = (const lean_object*)&l_Lean_Lsp_instFromJsonOpenNamespace_fromJson___closed__16_value;
static const lean_ctor_object l_Lean_Lsp_instFromJsonOpenNamespace_fromJson___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Lsp_instFromJsonOpenNamespace_fromJson___closed__16_value)}};
static const lean_object* l_Lean_Lsp_instFromJsonOpenNamespace_fromJson___closed__17 = (const lean_object*)&l_Lean_Lsp_instFromJsonOpenNamespace_fromJson___closed__17_value;
LEAN_EXPORT lean_object* l_Lean_Lsp_instFromJsonOpenNamespace_fromJson(lean_object*);
static const lean_closure_object l_Lean_Lsp_instFromJsonOpenNamespace___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Lsp_instFromJsonOpenNamespace_fromJson, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Lsp_instFromJsonOpenNamespace___closed__0 = (const lean_object*)&l_Lean_Lsp_instFromJsonOpenNamespace___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Lsp_instFromJsonOpenNamespace = (const lean_object*)&l_Lean_Lsp_instFromJsonOpenNamespace___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Lsp_instToJsonOpenNamespace_toJson_spec__0_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Lsp_instToJsonOpenNamespace_toJson_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lean_Lsp_instToJsonOpenNamespace_toJson_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_instToJsonOpenNamespace_toJson(lean_object*);
static const lean_closure_object l_Lean_Lsp_instToJsonOpenNamespace___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Lsp_instToJsonOpenNamespace_toJson, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Lsp_instToJsonOpenNamespace___closed__0 = (const lean_object*)&l_Lean_Lsp_instToJsonOpenNamespace___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Lsp_instToJsonOpenNamespace = (const lean_object*)&l_Lean_Lsp_instToJsonOpenNamespace___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanModuleQuery_fromJson_spec__0_spec__0_spec__1(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanModuleQuery_fromJson_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanModuleQuery_fromJson_spec__0_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanModuleQuery_fromJson_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanModuleQuery_fromJson_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_Lsp_instFromJsonLeanModuleQuery_fromJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "identifier"};
static const lean_object* l_Lean_Lsp_instFromJsonLeanModuleQuery_fromJson___closed__0 = (const lean_object*)&l_Lean_Lsp_instFromJsonLeanModuleQuery_fromJson___closed__0_value;
static const lean_string_object l_Lean_Lsp_instFromJsonLeanModuleQuery_fromJson___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "LeanModuleQuery"};
static const lean_object* l_Lean_Lsp_instFromJsonLeanModuleQuery_fromJson___closed__1 = (const lean_object*)&l_Lean_Lsp_instFromJsonLeanModuleQuery_fromJson___closed__1_value;
static const lean_ctor_object l_Lean_Lsp_instFromJsonLeanModuleQuery_fromJson___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__1_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Lsp_instFromJsonLeanModuleQuery_fromJson___closed__2_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Lsp_instFromJsonLeanModuleQuery_fromJson___closed__2_value_aux_0),((lean_object*)&l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__2_value),LEAN_SCALAR_PTR_LITERAL(210, 104, 224, 237, 184, 44, 1, 94)}};
static const lean_ctor_object l_Lean_Lsp_instFromJsonLeanModuleQuery_fromJson___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Lsp_instFromJsonLeanModuleQuery_fromJson___closed__2_value_aux_1),((lean_object*)&l_Lean_Lsp_instFromJsonLeanModuleQuery_fromJson___closed__1_value),LEAN_SCALAR_PTR_LITERAL(173, 124, 7, 179, 233, 81, 44, 231)}};
static const lean_object* l_Lean_Lsp_instFromJsonLeanModuleQuery_fromJson___closed__2 = (const lean_object*)&l_Lean_Lsp_instFromJsonLeanModuleQuery_fromJson___closed__2_value;
static lean_once_cell_t l_Lean_Lsp_instFromJsonLeanModuleQuery_fromJson___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_instFromJsonLeanModuleQuery_fromJson___closed__3;
static lean_once_cell_t l_Lean_Lsp_instFromJsonLeanModuleQuery_fromJson___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_instFromJsonLeanModuleQuery_fromJson___closed__4;
static const lean_ctor_object l_Lean_Lsp_instFromJsonLeanModuleQuery_fromJson___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Lsp_instFromJsonLeanModuleQuery_fromJson___closed__0_value),LEAN_SCALAR_PTR_LITERAL(69, 30, 163, 185, 99, 139, 146, 235)}};
static const lean_object* l_Lean_Lsp_instFromJsonLeanModuleQuery_fromJson___closed__5 = (const lean_object*)&l_Lean_Lsp_instFromJsonLeanModuleQuery_fromJson___closed__5_value;
static lean_once_cell_t l_Lean_Lsp_instFromJsonLeanModuleQuery_fromJson___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_instFromJsonLeanModuleQuery_fromJson___closed__6;
static lean_once_cell_t l_Lean_Lsp_instFromJsonLeanModuleQuery_fromJson___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_instFromJsonLeanModuleQuery_fromJson___closed__7;
static lean_once_cell_t l_Lean_Lsp_instFromJsonLeanModuleQuery_fromJson___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_instFromJsonLeanModuleQuery_fromJson___closed__8;
static const lean_string_object l_Lean_Lsp_instFromJsonLeanModuleQuery_fromJson___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "openNamespaces"};
static const lean_object* l_Lean_Lsp_instFromJsonLeanModuleQuery_fromJson___closed__9 = (const lean_object*)&l_Lean_Lsp_instFromJsonLeanModuleQuery_fromJson___closed__9_value;
static const lean_ctor_object l_Lean_Lsp_instFromJsonLeanModuleQuery_fromJson___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Lsp_instFromJsonLeanModuleQuery_fromJson___closed__9_value),LEAN_SCALAR_PTR_LITERAL(84, 10, 255, 246, 172, 0, 163, 196)}};
static const lean_object* l_Lean_Lsp_instFromJsonLeanModuleQuery_fromJson___closed__10 = (const lean_object*)&l_Lean_Lsp_instFromJsonLeanModuleQuery_fromJson___closed__10_value;
static lean_once_cell_t l_Lean_Lsp_instFromJsonLeanModuleQuery_fromJson___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_instFromJsonLeanModuleQuery_fromJson___closed__11;
static lean_once_cell_t l_Lean_Lsp_instFromJsonLeanModuleQuery_fromJson___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_instFromJsonLeanModuleQuery_fromJson___closed__12;
static lean_once_cell_t l_Lean_Lsp_instFromJsonLeanModuleQuery_fromJson___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_instFromJsonLeanModuleQuery_fromJson___closed__13;
LEAN_EXPORT lean_object* l_Lean_Lsp_instFromJsonLeanModuleQuery_fromJson(lean_object*);
static const lean_closure_object l_Lean_Lsp_instFromJsonLeanModuleQuery___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Lsp_instFromJsonLeanModuleQuery_fromJson, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Lsp_instFromJsonLeanModuleQuery___closed__0 = (const lean_object*)&l_Lean_Lsp_instFromJsonLeanModuleQuery___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Lsp_instFromJsonLeanModuleQuery = (const lean_object*)&l_Lean_Lsp_instFromJsonLeanModuleQuery___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Lsp_instToJsonLeanModuleQuery_toJson_spec__0_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Lsp_instToJsonLeanModuleQuery_toJson_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lean_Lsp_instToJsonLeanModuleQuery_toJson_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_instToJsonLeanModuleQuery_toJson(lean_object*);
static const lean_closure_object l_Lean_Lsp_instToJsonLeanModuleQuery___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Lsp_instToJsonLeanModuleQuery_toJson, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Lsp_instToJsonLeanModuleQuery___closed__0 = (const lean_object*)&l_Lean_Lsp_instToJsonLeanModuleQuery___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Lsp_instToJsonLeanModuleQuery = (const lean_object*)&l_Lean_Lsp_instToJsonLeanModuleQuery___closed__0_value;
static const lean_string_object l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 46, .m_capacity = 46, .m_length = 45, .m_data = "a request id needs to be a number or a string"};
static const lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson_spec__0___closed__0 = (const lean_object*)&l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson_spec__0___closed__0_value;
static const lean_ctor_object l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson_spec__0___closed__0_value)}};
static const lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson_spec__0___closed__1 = (const lean_object*)&l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson_spec__0___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson_spec__1_spec__1_spec__2(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson_spec__1_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson_spec__1_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson_spec__1___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "sourceRequestID"};
static const lean_object* l_Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson___closed__0 = (const lean_object*)&l_Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson___closed__0_value;
static const lean_string_object l_Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "LeanQueryModuleParams"};
static const lean_object* l_Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson___closed__1 = (const lean_object*)&l_Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson___closed__1_value;
static const lean_ctor_object l_Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__1_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson___closed__2_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson___closed__2_value_aux_0),((lean_object*)&l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__2_value),LEAN_SCALAR_PTR_LITERAL(210, 104, 224, 237, 184, 44, 1, 94)}};
static const lean_ctor_object l_Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson___closed__2_value_aux_1),((lean_object*)&l_Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson___closed__1_value),LEAN_SCALAR_PTR_LITERAL(169, 1, 217, 58, 51, 228, 82, 97)}};
static const lean_object* l_Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson___closed__2 = (const lean_object*)&l_Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson___closed__2_value;
static lean_once_cell_t l_Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson___closed__3;
static lean_once_cell_t l_Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson___closed__4;
static const lean_ctor_object l_Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson___closed__0_value),LEAN_SCALAR_PTR_LITERAL(235, 152, 164, 59, 36, 1, 26, 169)}};
static const lean_object* l_Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson___closed__5 = (const lean_object*)&l_Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson___closed__5_value;
static lean_once_cell_t l_Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson___closed__6;
static lean_once_cell_t l_Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson___closed__7;
static lean_once_cell_t l_Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson___closed__8;
static const lean_string_object l_Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "queries"};
static const lean_object* l_Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson___closed__9 = (const lean_object*)&l_Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson___closed__9_value;
static const lean_ctor_object l_Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson___closed__9_value),LEAN_SCALAR_PTR_LITERAL(67, 69, 35, 158, 6, 191, 84, 222)}};
static const lean_object* l_Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson___closed__10 = (const lean_object*)&l_Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson___closed__10_value;
static lean_once_cell_t l_Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson___closed__11;
static lean_once_cell_t l_Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson___closed__12;
static lean_once_cell_t l_Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson___closed__13;
LEAN_EXPORT lean_object* l_Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson(lean_object*);
static const lean_closure_object l_Lean_Lsp_instFromJsonLeanQueryModuleParams___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Lsp_instFromJsonLeanQueryModuleParams___closed__0 = (const lean_object*)&l_Lean_Lsp_instFromJsonLeanQueryModuleParams___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Lsp_instFromJsonLeanQueryModuleParams = (const lean_object*)&l_Lean_Lsp_instFromJsonLeanQueryModuleParams___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Lsp_instToJsonLeanQueryModuleParams_toJson_spec__0_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Lsp_instToJsonLeanQueryModuleParams_toJson_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lean_Lsp_instToJsonLeanQueryModuleParams_toJson_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_instToJsonLeanQueryModuleParams_toJson(lean_object*);
static const lean_closure_object l_Lean_Lsp_instToJsonLeanQueryModuleParams___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Lsp_instToJsonLeanQueryModuleParams_toJson, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Lsp_instToJsonLeanQueryModuleParams___closed__0 = (const lean_object*)&l_Lean_Lsp_instToJsonLeanQueryModuleParams___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Lsp_instToJsonLeanQueryModuleParams = (const lean_object*)&l_Lean_Lsp_instToJsonLeanQueryModuleParams___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIdentifier_fromJson_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIdentifier_fromJson_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "module"};
static const lean_object* l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__0 = (const lean_object*)&l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__0_value;
static const lean_string_object l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "LeanIdentifier"};
static const lean_object* l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__1 = (const lean_object*)&l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__1_value;
static const lean_ctor_object l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__1_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__2_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__2_value_aux_0),((lean_object*)&l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__2_value),LEAN_SCALAR_PTR_LITERAL(210, 104, 224, 237, 184, 44, 1, 94)}};
static const lean_ctor_object l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__2_value_aux_1),((lean_object*)&l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__1_value),LEAN_SCALAR_PTR_LITERAL(186, 34, 237, 78, 120, 102, 249, 11)}};
static const lean_object* l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__2 = (const lean_object*)&l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__2_value;
static lean_once_cell_t l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__3;
static lean_once_cell_t l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__4;
static const lean_ctor_object l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__0_value),LEAN_SCALAR_PTR_LITERAL(119, 13, 181, 135, 119, 7, 66, 71)}};
static const lean_object* l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__5 = (const lean_object*)&l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__5_value;
static lean_once_cell_t l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__6;
static lean_once_cell_t l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__7;
static lean_once_cell_t l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__8;
static const lean_string_object l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "decl"};
static const lean_object* l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__9 = (const lean_object*)&l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__9_value;
static const lean_ctor_object l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__9_value),LEAN_SCALAR_PTR_LITERAL(122, 197, 108, 116, 168, 105, 88, 191)}};
static const lean_object* l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__10 = (const lean_object*)&l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__10_value;
static lean_once_cell_t l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__11;
static lean_once_cell_t l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__12;
static lean_once_cell_t l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__13;
static const lean_string_object l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "isExactMatch"};
static const lean_object* l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__14 = (const lean_object*)&l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__14_value;
static const lean_ctor_object l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__14_value),LEAN_SCALAR_PTR_LITERAL(184, 254, 2, 171, 133, 246, 126, 123)}};
static const lean_object* l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__15 = (const lean_object*)&l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__15_value;
static lean_once_cell_t l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__16_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__16;
static lean_once_cell_t l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__17;
static lean_once_cell_t l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__18;
LEAN_EXPORT lean_object* l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson(lean_object*);
static const lean_closure_object l_Lean_Lsp_instFromJsonLeanIdentifier___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Lsp_instFromJsonLeanIdentifier___closed__0 = (const lean_object*)&l_Lean_Lsp_instFromJsonLeanIdentifier___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Lsp_instFromJsonLeanIdentifier = (const lean_object*)&l_Lean_Lsp_instFromJsonLeanIdentifier___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Lsp_instToJsonLeanIdentifier_toJson(lean_object*);
static const lean_closure_object l_Lean_Lsp_instToJsonLeanIdentifier___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Lsp_instToJsonLeanIdentifier_toJson, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Lsp_instToJsonLeanIdentifier___closed__0 = (const lean_object*)&l_Lean_Lsp_instToJsonLeanIdentifier___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Lsp_instToJsonLeanIdentifier = (const lean_object*)&l_Lean_Lsp_instToJsonLeanIdentifier___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanQueryModuleResponse_fromJson_spec__0_spec__0_spec__1_spec__2(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanQueryModuleResponse_fromJson_spec__0_spec__0_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanQueryModuleResponse_fromJson_spec__0_spec__0_spec__1(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanQueryModuleResponse_fromJson_spec__0_spec__0_spec__2(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanQueryModuleResponse_fromJson_spec__0_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanQueryModuleResponse_fromJson_spec__0_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanQueryModuleResponse_fromJson_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanQueryModuleResponse_fromJson_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_Lsp_instFromJsonLeanQueryModuleResponse_fromJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "queryResults"};
static const lean_object* l_Lean_Lsp_instFromJsonLeanQueryModuleResponse_fromJson___closed__0 = (const lean_object*)&l_Lean_Lsp_instFromJsonLeanQueryModuleResponse_fromJson___closed__0_value;
static const lean_string_object l_Lean_Lsp_instFromJsonLeanQueryModuleResponse_fromJson___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "LeanQueryModuleResponse"};
static const lean_object* l_Lean_Lsp_instFromJsonLeanQueryModuleResponse_fromJson___closed__1 = (const lean_object*)&l_Lean_Lsp_instFromJsonLeanQueryModuleResponse_fromJson___closed__1_value;
static const lean_ctor_object l_Lean_Lsp_instFromJsonLeanQueryModuleResponse_fromJson___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__1_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Lsp_instFromJsonLeanQueryModuleResponse_fromJson___closed__2_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Lsp_instFromJsonLeanQueryModuleResponse_fromJson___closed__2_value_aux_0),((lean_object*)&l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__2_value),LEAN_SCALAR_PTR_LITERAL(210, 104, 224, 237, 184, 44, 1, 94)}};
static const lean_ctor_object l_Lean_Lsp_instFromJsonLeanQueryModuleResponse_fromJson___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Lsp_instFromJsonLeanQueryModuleResponse_fromJson___closed__2_value_aux_1),((lean_object*)&l_Lean_Lsp_instFromJsonLeanQueryModuleResponse_fromJson___closed__1_value),LEAN_SCALAR_PTR_LITERAL(43, 4, 13, 130, 17, 133, 248, 128)}};
static const lean_object* l_Lean_Lsp_instFromJsonLeanQueryModuleResponse_fromJson___closed__2 = (const lean_object*)&l_Lean_Lsp_instFromJsonLeanQueryModuleResponse_fromJson___closed__2_value;
static lean_once_cell_t l_Lean_Lsp_instFromJsonLeanQueryModuleResponse_fromJson___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_instFromJsonLeanQueryModuleResponse_fromJson___closed__3;
static lean_once_cell_t l_Lean_Lsp_instFromJsonLeanQueryModuleResponse_fromJson___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_instFromJsonLeanQueryModuleResponse_fromJson___closed__4;
static const lean_ctor_object l_Lean_Lsp_instFromJsonLeanQueryModuleResponse_fromJson___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Lsp_instFromJsonLeanQueryModuleResponse_fromJson___closed__0_value),LEAN_SCALAR_PTR_LITERAL(208, 102, 170, 178, 152, 193, 48, 141)}};
static const lean_object* l_Lean_Lsp_instFromJsonLeanQueryModuleResponse_fromJson___closed__5 = (const lean_object*)&l_Lean_Lsp_instFromJsonLeanQueryModuleResponse_fromJson___closed__5_value;
static lean_once_cell_t l_Lean_Lsp_instFromJsonLeanQueryModuleResponse_fromJson___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_instFromJsonLeanQueryModuleResponse_fromJson___closed__6;
static lean_once_cell_t l_Lean_Lsp_instFromJsonLeanQueryModuleResponse_fromJson___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_instFromJsonLeanQueryModuleResponse_fromJson___closed__7;
static lean_once_cell_t l_Lean_Lsp_instFromJsonLeanQueryModuleResponse_fromJson___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_instFromJsonLeanQueryModuleResponse_fromJson___closed__8;
LEAN_EXPORT lean_object* l_Lean_Lsp_instFromJsonLeanQueryModuleResponse_fromJson(lean_object*);
static const lean_closure_object l_Lean_Lsp_instFromJsonLeanQueryModuleResponse___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Lsp_instFromJsonLeanQueryModuleResponse_fromJson, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Lsp_instFromJsonLeanQueryModuleResponse___closed__0 = (const lean_object*)&l_Lean_Lsp_instFromJsonLeanQueryModuleResponse___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Lsp_instFromJsonLeanQueryModuleResponse = (const lean_object*)&l_Lean_Lsp_instFromJsonLeanQueryModuleResponse___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Array_toJson___at___00Lean_Lsp_instToJsonLeanQueryModuleResponse_toJson_spec__0_spec__0_spec__1(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Array_toJson___at___00Lean_Lsp_instToJsonLeanQueryModuleResponse_toJson_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lean_Array_toJson___at___00Lean_Lsp_instToJsonLeanQueryModuleResponse_toJson_spec__0_spec__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Lsp_instToJsonLeanQueryModuleResponse_toJson_spec__0_spec__1(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Lsp_instToJsonLeanQueryModuleResponse_toJson_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lean_Lsp_instToJsonLeanQueryModuleResponse_toJson_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_instToJsonLeanQueryModuleResponse_toJson(lean_object*);
static const lean_closure_object l_Lean_Lsp_instToJsonLeanQueryModuleResponse___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Lsp_instToJsonLeanQueryModuleResponse_toJson, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Lsp_instToJsonLeanQueryModuleResponse___closed__0 = (const lean_object*)&l_Lean_Lsp_instToJsonLeanQueryModuleResponse___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Lsp_instToJsonLeanQueryModuleResponse = (const lean_object*)&l_Lean_Lsp_instToJsonLeanQueryModuleResponse___closed__0_value;
static const lean_array_object l_Lean_Lsp_instInhabitedLeanQueryModuleResponse_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Lsp_instInhabitedLeanQueryModuleResponse_default___closed__0 = (const lean_object*)&l_Lean_Lsp_instInhabitedLeanQueryModuleResponse_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Lsp_instInhabitedLeanQueryModuleResponse_default = (const lean_object*)&l_Lean_Lsp_instInhabitedLeanQueryModuleResponse_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Lsp_instInhabitedLeanQueryModuleResponse = (const lean_object*)&l_Lean_Lsp_instInhabitedLeanQueryModuleResponse_default___closed__0_value;
static const lean_string_object l_Lean_Lsp_instFromJsonLeanDeclIdent_fromJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "LeanDeclIdent"};
static const lean_object* l_Lean_Lsp_instFromJsonLeanDeclIdent_fromJson___closed__0 = (const lean_object*)&l_Lean_Lsp_instFromJsonLeanDeclIdent_fromJson___closed__0_value;
static const lean_ctor_object l_Lean_Lsp_instFromJsonLeanDeclIdent_fromJson___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__1_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Lsp_instFromJsonLeanDeclIdent_fromJson___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Lsp_instFromJsonLeanDeclIdent_fromJson___closed__1_value_aux_0),((lean_object*)&l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__2_value),LEAN_SCALAR_PTR_LITERAL(210, 104, 224, 237, 184, 44, 1, 94)}};
static const lean_ctor_object l_Lean_Lsp_instFromJsonLeanDeclIdent_fromJson___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Lsp_instFromJsonLeanDeclIdent_fromJson___closed__1_value_aux_1),((lean_object*)&l_Lean_Lsp_instFromJsonLeanDeclIdent_fromJson___closed__0_value),LEAN_SCALAR_PTR_LITERAL(195, 27, 219, 221, 117, 72, 148, 223)}};
static const lean_object* l_Lean_Lsp_instFromJsonLeanDeclIdent_fromJson___closed__1 = (const lean_object*)&l_Lean_Lsp_instFromJsonLeanDeclIdent_fromJson___closed__1_value;
static lean_once_cell_t l_Lean_Lsp_instFromJsonLeanDeclIdent_fromJson___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_instFromJsonLeanDeclIdent_fromJson___closed__2;
static lean_once_cell_t l_Lean_Lsp_instFromJsonLeanDeclIdent_fromJson___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_instFromJsonLeanDeclIdent_fromJson___closed__3;
static lean_once_cell_t l_Lean_Lsp_instFromJsonLeanDeclIdent_fromJson___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_instFromJsonLeanDeclIdent_fromJson___closed__4;
static lean_once_cell_t l_Lean_Lsp_instFromJsonLeanDeclIdent_fromJson___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_instFromJsonLeanDeclIdent_fromJson___closed__5;
static lean_once_cell_t l_Lean_Lsp_instFromJsonLeanDeclIdent_fromJson___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_instFromJsonLeanDeclIdent_fromJson___closed__6;
static lean_once_cell_t l_Lean_Lsp_instFromJsonLeanDeclIdent_fromJson___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_instFromJsonLeanDeclIdent_fromJson___closed__7;
LEAN_EXPORT lean_object* l_Lean_Lsp_instFromJsonLeanDeclIdent_fromJson(lean_object*);
static const lean_closure_object l_Lean_Lsp_instFromJsonLeanDeclIdent___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Lsp_instFromJsonLeanDeclIdent_fromJson, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Lsp_instFromJsonLeanDeclIdent___closed__0 = (const lean_object*)&l_Lean_Lsp_instFromJsonLeanDeclIdent___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Lsp_instFromJsonLeanDeclIdent = (const lean_object*)&l_Lean_Lsp_instFromJsonLeanDeclIdent___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Lsp_instToJsonLeanDeclIdent_toJson(lean_object*);
static const lean_closure_object l_Lean_Lsp_instToJsonLeanDeclIdent___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Lsp_instToJsonLeanDeclIdent_toJson, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Lsp_instToJsonLeanDeclIdent___closed__0 = (const lean_object*)&l_Lean_Lsp_instToJsonLeanDeclIdent___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Lsp_instToJsonLeanDeclIdent = (const lean_object*)&l_Lean_Lsp_instToJsonLeanDeclIdent___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanLocationLink_fromJson_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanLocationLink_fromJson_spec__1___boxed(lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanLocationLink_fromJson_spec__2_spec__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanLocationLink_fromJson_spec__2_spec__3___closed__0 = (const lean_object*)&l_Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanLocationLink_fromJson_spec__2_spec__3___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanLocationLink_fromJson_spec__2_spec__3(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanLocationLink_fromJson_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanLocationLink_fromJson_spec__2___boxed(lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanLocationLink_fromJson_spec__0_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanLocationLink_fromJson_spec__0_spec__0___closed__0 = (const lean_object*)&l_Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanLocationLink_fromJson_spec__0_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanLocationLink_fromJson_spec__0_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanLocationLink_fromJson_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanLocationLink_fromJson_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "originSelectionRange"};
static const lean_object* l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__0 = (const lean_object*)&l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__0_value;
static const lean_string_object l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "LeanLocationLink"};
static const lean_object* l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__1 = (const lean_object*)&l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__1_value;
static const lean_ctor_object l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__1_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__2_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__2_value_aux_0),((lean_object*)&l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__2_value),LEAN_SCALAR_PTR_LITERAL(210, 104, 224, 237, 184, 44, 1, 94)}};
static const lean_ctor_object l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__2_value_aux_1),((lean_object*)&l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__1_value),LEAN_SCALAR_PTR_LITERAL(27, 146, 238, 203, 212, 254, 171, 194)}};
static const lean_object* l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__2 = (const lean_object*)&l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__2_value;
static lean_once_cell_t l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__3;
static lean_once_cell_t l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__4;
static const lean_string_object l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "originSelectionRange\?"};
static const lean_object* l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__5 = (const lean_object*)&l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__5_value;
static const lean_ctor_object l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__5_value),LEAN_SCALAR_PTR_LITERAL(113, 74, 194, 55, 146, 231, 63, 35)}};
static const lean_object* l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__6 = (const lean_object*)&l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__6_value;
static lean_once_cell_t l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__7;
static lean_once_cell_t l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__8;
static lean_once_cell_t l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__9;
static const lean_string_object l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "targetUri"};
static const lean_object* l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__10 = (const lean_object*)&l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__10_value;
static const lean_ctor_object l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__10_value),LEAN_SCALAR_PTR_LITERAL(175, 177, 170, 233, 220, 50, 208, 212)}};
static const lean_object* l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__11 = (const lean_object*)&l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__11_value;
static lean_once_cell_t l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__12;
static lean_once_cell_t l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__13;
static lean_once_cell_t l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__14;
static const lean_string_object l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "targetRange"};
static const lean_object* l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__15 = (const lean_object*)&l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__15_value;
static const lean_ctor_object l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__15_value),LEAN_SCALAR_PTR_LITERAL(45, 64, 248, 134, 128, 146, 245, 203)}};
static const lean_object* l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__16 = (const lean_object*)&l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__16_value;
static lean_once_cell_t l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__17;
static lean_once_cell_t l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__18;
static lean_once_cell_t l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__19_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__19;
static const lean_string_object l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "targetSelectionRange"};
static const lean_object* l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__20 = (const lean_object*)&l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__20_value;
static const lean_ctor_object l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__20_value),LEAN_SCALAR_PTR_LITERAL(152, 179, 191, 7, 212, 29, 154, 211)}};
static const lean_object* l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__21 = (const lean_object*)&l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__21_value;
static lean_once_cell_t l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__22_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__22;
static lean_once_cell_t l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__23_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__23;
static lean_once_cell_t l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__24_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__24;
static const lean_string_object l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "ident"};
static const lean_object* l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__25 = (const lean_object*)&l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__25_value;
static const lean_string_object l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "ident\?"};
static const lean_object* l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__26 = (const lean_object*)&l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__26_value;
static const lean_ctor_object l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__27_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__26_value),LEAN_SCALAR_PTR_LITERAL(48, 54, 166, 138, 27, 67, 37, 23)}};
static const lean_object* l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__27 = (const lean_object*)&l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__27_value;
static lean_once_cell_t l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__28_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__28;
static lean_once_cell_t l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__29_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__29;
static lean_once_cell_t l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__30_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__30;
static const lean_string_object l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__31_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "isDefault"};
static const lean_object* l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__31 = (const lean_object*)&l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__31_value;
static const lean_ctor_object l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__32_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__31_value),LEAN_SCALAR_PTR_LITERAL(109, 30, 229, 216, 225, 52, 237, 248)}};
static const lean_object* l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__32 = (const lean_object*)&l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__32_value;
static lean_once_cell_t l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__33_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__33;
static lean_once_cell_t l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__34_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__34;
static lean_once_cell_t l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__35_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__35;
LEAN_EXPORT lean_object* l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson(lean_object*);
static const lean_closure_object l_Lean_Lsp_instFromJsonLeanLocationLink___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Lsp_instFromJsonLeanLocationLink___closed__0 = (const lean_object*)&l_Lean_Lsp_instFromJsonLeanLocationLink___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Lsp_instFromJsonLeanLocationLink = (const lean_object*)&l_Lean_Lsp_instFromJsonLeanLocationLink___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Json_opt___at___00Lean_Lsp_instToJsonLeanLocationLink_toJson_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_opt___at___00Lean_Lsp_instToJsonLeanLocationLink_toJson_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_instToJsonLeanLocationLink_toJson(lean_object*);
static const lean_closure_object l_Lean_Lsp_instToJsonLeanLocationLink___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Lsp_instToJsonLeanLocationLink_toJson, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Lsp_instToJsonLeanLocationLink___closed__0 = (const lean_object*)&l_Lean_Lsp_instToJsonLeanLocationLink___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Lsp_instToJsonLeanLocationLink = (const lean_object*)&l_Lean_Lsp_instToJsonLeanLocationLink___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Lsp_instToJsonImportInfo___lam__0(lean_object* v_info_7_){
_start:
{
lean_object* v_module_8_; uint8_t v_isPrivate_9_; uint8_t v_isAll_10_; uint8_t v_isMeta_11_; lean_object* v___x_12_; lean_object* v___x_13_; lean_object* v___x_14_; lean_object* v___x_15_; lean_object* v___x_16_; lean_object* v___x_17_; lean_object* v___x_18_; lean_object* v___x_19_; lean_object* v___x_20_; lean_object* v___x_21_; lean_object* v___x_22_; 
v_module_8_ = lean_ctor_get(v_info_7_, 0);
v_isPrivate_9_ = lean_ctor_get_uint8(v_info_7_, sizeof(void*)*1);
v_isAll_10_ = lean_ctor_get_uint8(v_info_7_, sizeof(void*)*1 + 1);
v_isMeta_11_ = lean_ctor_get_uint8(v_info_7_, sizeof(void*)*1 + 2);
lean_inc_ref(v_module_8_);
v___x_12_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_12_, 0, v_module_8_);
v___x_13_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_13_, 0, v_isPrivate_9_);
v___x_14_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_14_, 0, v_isAll_10_);
v___x_15_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_15_, 0, v_isMeta_11_);
v___x_16_ = lean_unsigned_to_nat(4u);
v___x_17_ = lean_mk_empty_array_with_capacity(v___x_16_);
v___x_18_ = lean_array_push(v___x_17_, v___x_12_);
v___x_19_ = lean_array_push(v___x_18_, v___x_13_);
v___x_20_ = lean_array_push(v___x_19_, v___x_14_);
v___x_21_ = lean_array_push(v___x_20_, v___x_15_);
v___x_22_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_22_, 0, v___x_21_);
return v___x_22_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_instToJsonImportInfo___lam__0___boxed(lean_object* v_info_23_){
_start:
{
lean_object* v_res_24_; 
v_res_24_ = l_Lean_Lsp_instToJsonImportInfo___lam__0(v_info_23_);
lean_dec_ref(v_info_23_);
return v_res_24_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_instFromJsonImportInfo___lam__0(lean_object* v_x_30_){
_start:
{
if (lean_obj_tag(v_x_30_) == 4)
{
lean_object* v_elems_33_; lean_object* v___x_34_; lean_object* v___x_35_; uint8_t v___x_36_; 
v_elems_33_ = lean_ctor_get(v_x_30_, 0);
v___x_34_ = lean_array_get_size(v_elems_33_);
v___x_35_ = lean_unsigned_to_nat(4u);
v___x_36_ = lean_nat_dec_eq(v___x_34_, v___x_35_);
if (v___x_36_ == 0)
{
goto v___jp_31_;
}
else
{
lean_object* v___x_37_; lean_object* v___x_38_; lean_object* v___x_39_; 
v___x_37_ = lean_unsigned_to_nat(0u);
v___x_38_ = lean_array_fget_borrowed(v_elems_33_, v___x_37_);
lean_inc(v___x_38_);
v___x_39_ = l_Lean_Json_getStr_x3f(v___x_38_);
if (lean_obj_tag(v___x_39_) == 0)
{
lean_object* v_a_40_; lean_object* v___x_42_; uint8_t v_isShared_43_; uint8_t v_isSharedCheck_47_; 
v_a_40_ = lean_ctor_get(v___x_39_, 0);
v_isSharedCheck_47_ = !lean_is_exclusive(v___x_39_);
if (v_isSharedCheck_47_ == 0)
{
v___x_42_ = v___x_39_;
v_isShared_43_ = v_isSharedCheck_47_;
goto v_resetjp_41_;
}
else
{
lean_inc(v_a_40_);
lean_dec(v___x_39_);
v___x_42_ = lean_box(0);
v_isShared_43_ = v_isSharedCheck_47_;
goto v_resetjp_41_;
}
v_resetjp_41_:
{
lean_object* v___x_45_; 
if (v_isShared_43_ == 0)
{
v___x_45_ = v___x_42_;
goto v_reusejp_44_;
}
else
{
lean_object* v_reuseFailAlloc_46_; 
v_reuseFailAlloc_46_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_46_, 0, v_a_40_);
v___x_45_ = v_reuseFailAlloc_46_;
goto v_reusejp_44_;
}
v_reusejp_44_:
{
return v___x_45_;
}
}
}
else
{
lean_object* v_a_48_; lean_object* v___x_49_; lean_object* v___x_50_; lean_object* v___x_51_; 
v_a_48_ = lean_ctor_get(v___x_39_, 0);
lean_inc(v_a_48_);
lean_dec_ref_known(v___x_39_, 1);
v___x_49_ = lean_unsigned_to_nat(1u);
v___x_50_ = lean_array_fget_borrowed(v_elems_33_, v___x_49_);
v___x_51_ = l_Lean_Json_getBool_x3f(v___x_50_);
if (lean_obj_tag(v___x_51_) == 0)
{
lean_object* v_a_52_; lean_object* v___x_54_; uint8_t v_isShared_55_; uint8_t v_isSharedCheck_59_; 
lean_dec(v_a_48_);
v_a_52_ = lean_ctor_get(v___x_51_, 0);
v_isSharedCheck_59_ = !lean_is_exclusive(v___x_51_);
if (v_isSharedCheck_59_ == 0)
{
v___x_54_ = v___x_51_;
v_isShared_55_ = v_isSharedCheck_59_;
goto v_resetjp_53_;
}
else
{
lean_inc(v_a_52_);
lean_dec(v___x_51_);
v___x_54_ = lean_box(0);
v_isShared_55_ = v_isSharedCheck_59_;
goto v_resetjp_53_;
}
v_resetjp_53_:
{
lean_object* v___x_57_; 
if (v_isShared_55_ == 0)
{
v___x_57_ = v___x_54_;
goto v_reusejp_56_;
}
else
{
lean_object* v_reuseFailAlloc_58_; 
v_reuseFailAlloc_58_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_58_, 0, v_a_52_);
v___x_57_ = v_reuseFailAlloc_58_;
goto v_reusejp_56_;
}
v_reusejp_56_:
{
return v___x_57_;
}
}
}
else
{
lean_object* v_a_60_; lean_object* v___x_61_; lean_object* v___x_62_; lean_object* v___x_63_; 
v_a_60_ = lean_ctor_get(v___x_51_, 0);
lean_inc(v_a_60_);
lean_dec_ref_known(v___x_51_, 1);
v___x_61_ = lean_unsigned_to_nat(2u);
v___x_62_ = lean_array_fget_borrowed(v_elems_33_, v___x_61_);
v___x_63_ = l_Lean_Json_getBool_x3f(v___x_62_);
if (lean_obj_tag(v___x_63_) == 0)
{
lean_object* v_a_64_; lean_object* v___x_66_; uint8_t v_isShared_67_; uint8_t v_isSharedCheck_71_; 
lean_dec(v_a_60_);
lean_dec(v_a_48_);
v_a_64_ = lean_ctor_get(v___x_63_, 0);
v_isSharedCheck_71_ = !lean_is_exclusive(v___x_63_);
if (v_isSharedCheck_71_ == 0)
{
v___x_66_ = v___x_63_;
v_isShared_67_ = v_isSharedCheck_71_;
goto v_resetjp_65_;
}
else
{
lean_inc(v_a_64_);
lean_dec(v___x_63_);
v___x_66_ = lean_box(0);
v_isShared_67_ = v_isSharedCheck_71_;
goto v_resetjp_65_;
}
v_resetjp_65_:
{
lean_object* v___x_69_; 
if (v_isShared_67_ == 0)
{
v___x_69_ = v___x_66_;
goto v_reusejp_68_;
}
else
{
lean_object* v_reuseFailAlloc_70_; 
v_reuseFailAlloc_70_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_70_, 0, v_a_64_);
v___x_69_ = v_reuseFailAlloc_70_;
goto v_reusejp_68_;
}
v_reusejp_68_:
{
return v___x_69_;
}
}
}
else
{
lean_object* v_a_72_; lean_object* v___x_73_; lean_object* v___x_74_; lean_object* v___x_75_; 
v_a_72_ = lean_ctor_get(v___x_63_, 0);
lean_inc(v_a_72_);
lean_dec_ref_known(v___x_63_, 1);
v___x_73_ = lean_unsigned_to_nat(3u);
v___x_74_ = lean_array_fget_borrowed(v_elems_33_, v___x_73_);
v___x_75_ = l_Lean_Json_getBool_x3f(v___x_74_);
if (lean_obj_tag(v___x_75_) == 0)
{
lean_object* v_a_76_; lean_object* v___x_78_; uint8_t v_isShared_79_; uint8_t v_isSharedCheck_83_; 
lean_dec(v_a_72_);
lean_dec(v_a_60_);
lean_dec(v_a_48_);
v_a_76_ = lean_ctor_get(v___x_75_, 0);
v_isSharedCheck_83_ = !lean_is_exclusive(v___x_75_);
if (v_isSharedCheck_83_ == 0)
{
v___x_78_ = v___x_75_;
v_isShared_79_ = v_isSharedCheck_83_;
goto v_resetjp_77_;
}
else
{
lean_inc(v_a_76_);
lean_dec(v___x_75_);
v___x_78_ = lean_box(0);
v_isShared_79_ = v_isSharedCheck_83_;
goto v_resetjp_77_;
}
v_resetjp_77_:
{
lean_object* v___x_81_; 
if (v_isShared_79_ == 0)
{
v___x_81_ = v___x_78_;
goto v_reusejp_80_;
}
else
{
lean_object* v_reuseFailAlloc_82_; 
v_reuseFailAlloc_82_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_82_, 0, v_a_76_);
v___x_81_ = v_reuseFailAlloc_82_;
goto v_reusejp_80_;
}
v_reusejp_80_:
{
return v___x_81_;
}
}
}
else
{
lean_object* v_a_84_; lean_object* v___x_86_; uint8_t v_isShared_87_; uint8_t v_isSharedCheck_95_; 
v_a_84_ = lean_ctor_get(v___x_75_, 0);
v_isSharedCheck_95_ = !lean_is_exclusive(v___x_75_);
if (v_isSharedCheck_95_ == 0)
{
v___x_86_ = v___x_75_;
v_isShared_87_ = v_isSharedCheck_95_;
goto v_resetjp_85_;
}
else
{
lean_inc(v_a_84_);
lean_dec(v___x_75_);
v___x_86_ = lean_box(0);
v_isShared_87_ = v_isSharedCheck_95_;
goto v_resetjp_85_;
}
v_resetjp_85_:
{
lean_object* v___x_88_; uint8_t v___x_89_; uint8_t v___x_90_; uint8_t v___x_91_; lean_object* v___x_93_; 
v___x_88_ = lean_alloc_ctor(0, 1, 3);
lean_ctor_set(v___x_88_, 0, v_a_48_);
v___x_89_ = lean_unbox(v_a_60_);
lean_dec(v_a_60_);
lean_ctor_set_uint8(v___x_88_, sizeof(void*)*1, v___x_89_);
v___x_90_ = lean_unbox(v_a_72_);
lean_dec(v_a_72_);
lean_ctor_set_uint8(v___x_88_, sizeof(void*)*1 + 1, v___x_90_);
v___x_91_ = lean_unbox(v_a_84_);
lean_dec(v_a_84_);
lean_ctor_set_uint8(v___x_88_, sizeof(void*)*1 + 2, v___x_91_);
if (v_isShared_87_ == 0)
{
lean_ctor_set(v___x_86_, 0, v___x_88_);
v___x_93_ = v___x_86_;
goto v_reusejp_92_;
}
else
{
lean_object* v_reuseFailAlloc_94_; 
v_reuseFailAlloc_94_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_94_, 0, v___x_88_);
v___x_93_ = v_reuseFailAlloc_94_;
goto v_reusejp_92_;
}
v_reusejp_92_:
{
return v___x_93_;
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
goto v___jp_31_;
}
v___jp_31_:
{
lean_object* v___x_32_; 
v___x_32_ = ((lean_object*)(l_Lean_Lsp_instFromJsonImportInfo___lam__0___closed__1));
return v___x_32_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_instFromJsonImportInfo___lam__0___boxed(lean_object* v_x_96_){
_start:
{
lean_object* v_res_97_; 
v_res_97_ = l_Lean_Lsp_instFromJsonImportInfo___lam__0(v_x_96_);
lean_dec(v_x_96_);
return v_res_97_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_RefIdent_ctorIdx___impl(lean_object* v_x_100_){
_start:
{
lean_object* v___x_101_; 
v___x_101_ = lean_obj_tag_nat(v_x_100_);
return v___x_101_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_RefIdent_ctorIdx___impl___boxed(lean_object* v_x_102_){
_start:
{
lean_object* v_res_103_; 
v_res_103_ = l_Lean_Lsp_RefIdent_ctorIdx___impl(v_x_102_);
lean_dec_ref(v_x_102_);
return v_res_103_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_RefIdent_ctorElim___redArg(lean_object* v_t_104_, lean_object* v_k_105_){
_start:
{
lean_object* v_moduleName_106_; lean_object* v_identName_107_; lean_object* v___x_108_; 
v_moduleName_106_ = lean_ctor_get(v_t_104_, 0);
lean_inc_ref(v_moduleName_106_);
v_identName_107_ = lean_ctor_get(v_t_104_, 1);
lean_inc_ref(v_identName_107_);
lean_dec_ref(v_t_104_);
v___x_108_ = lean_apply_2(v_k_105_, v_moduleName_106_, v_identName_107_);
return v___x_108_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_RefIdent_ctorElim(lean_object* v_motive_109_, lean_object* v_ctorIdx_110_, lean_object* v_t_111_, lean_object* v_h_112_, lean_object* v_k_113_){
_start:
{
lean_object* v___x_114_; 
v___x_114_ = l_Lean_Lsp_RefIdent_ctorElim___redArg(v_t_111_, v_k_113_);
return v___x_114_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_RefIdent_ctorElim___boxed(lean_object* v_motive_115_, lean_object* v_ctorIdx_116_, lean_object* v_t_117_, lean_object* v_h_118_, lean_object* v_k_119_){
_start:
{
lean_object* v_res_120_; 
v_res_120_ = l_Lean_Lsp_RefIdent_ctorElim(v_motive_115_, v_ctorIdx_116_, v_t_117_, v_h_118_, v_k_119_);
lean_dec(v_ctorIdx_116_);
return v_res_120_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_RefIdent_const_elim___redArg(lean_object* v_t_121_, lean_object* v_const_122_){
_start:
{
lean_object* v___x_123_; 
v___x_123_ = l_Lean_Lsp_RefIdent_ctorElim___redArg(v_t_121_, v_const_122_);
return v___x_123_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_RefIdent_const_elim(lean_object* v_motive_124_, lean_object* v_t_125_, lean_object* v_h_126_, lean_object* v_const_127_){
_start:
{
lean_object* v___x_128_; 
v___x_128_ = l_Lean_Lsp_RefIdent_ctorElim___redArg(v_t_125_, v_const_127_);
return v___x_128_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_RefIdent_fvar_elim___redArg(lean_object* v_t_129_, lean_object* v_fvar_130_){
_start:
{
lean_object* v___x_131_; 
v___x_131_ = l_Lean_Lsp_RefIdent_ctorElim___redArg(v_t_129_, v_fvar_130_);
return v___x_131_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_RefIdent_fvar_elim(lean_object* v_motive_132_, lean_object* v_t_133_, lean_object* v_h_134_, lean_object* v_fvar_135_){
_start:
{
lean_object* v___x_136_; 
v___x_136_ = l_Lean_Lsp_RefIdent_ctorElim___redArg(v_t_133_, v_fvar_135_);
return v___x_136_;
}
}
LEAN_EXPORT uint8_t l_Lean_Lsp_instBEqRefIdent_beq(lean_object* v_x_137_, lean_object* v_x_138_){
_start:
{
lean_object* v_a_140_; lean_object* v_a_141_; lean_object* v_b_142_; lean_object* v_b_143_; 
if (lean_obj_tag(v_x_137_) == 0)
{
if (lean_obj_tag(v_x_138_) == 0)
{
lean_object* v_moduleName_146_; lean_object* v_identName_147_; lean_object* v_moduleName_148_; lean_object* v_identName_149_; 
v_moduleName_146_ = lean_ctor_get(v_x_137_, 0);
v_identName_147_ = lean_ctor_get(v_x_137_, 1);
v_moduleName_148_ = lean_ctor_get(v_x_138_, 0);
v_identName_149_ = lean_ctor_get(v_x_138_, 1);
v_a_140_ = v_moduleName_146_;
v_a_141_ = v_identName_147_;
v_b_142_ = v_moduleName_148_;
v_b_143_ = v_identName_149_;
goto v___jp_139_;
}
else
{
uint8_t v___x_150_; 
v___x_150_ = 0;
return v___x_150_;
}
}
else
{
if (lean_obj_tag(v_x_138_) == 1)
{
lean_object* v_moduleName_151_; lean_object* v_id_152_; lean_object* v_moduleName_153_; lean_object* v_id_154_; 
v_moduleName_151_ = lean_ctor_get(v_x_137_, 0);
v_id_152_ = lean_ctor_get(v_x_137_, 1);
v_moduleName_153_ = lean_ctor_get(v_x_138_, 0);
v_id_154_ = lean_ctor_get(v_x_138_, 1);
v_a_140_ = v_moduleName_151_;
v_a_141_ = v_id_152_;
v_b_142_ = v_moduleName_153_;
v_b_143_ = v_id_154_;
goto v___jp_139_;
}
else
{
uint8_t v___x_155_; 
v___x_155_ = 0;
return v___x_155_;
}
}
v___jp_139_:
{
uint8_t v___x_144_; 
v___x_144_ = lean_string_dec_eq(v_a_140_, v_b_142_);
if (v___x_144_ == 0)
{
return v___x_144_;
}
else
{
uint8_t v___x_145_; 
v___x_145_ = lean_string_dec_eq(v_a_141_, v_b_143_);
return v___x_145_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_instBEqRefIdent_beq___boxed(lean_object* v_x_156_, lean_object* v_x_157_){
_start:
{
uint8_t v_res_158_; lean_object* v_r_159_; 
v_res_158_ = l_Lean_Lsp_instBEqRefIdent_beq(v_x_156_, v_x_157_);
lean_dec_ref(v_x_157_);
lean_dec_ref(v_x_156_);
v_r_159_ = lean_box(v_res_158_);
return v_r_159_;
}
}
LEAN_EXPORT uint64_t l_Lean_Lsp_instHashableRefIdent_hash(lean_object* v_x_162_){
_start:
{
if (lean_obj_tag(v_x_162_) == 0)
{
lean_object* v_moduleName_163_; lean_object* v_identName_164_; uint64_t v___x_165_; uint64_t v___x_166_; uint64_t v___x_167_; uint64_t v___x_168_; uint64_t v___x_169_; 
v_moduleName_163_ = lean_ctor_get(v_x_162_, 0);
v_identName_164_ = lean_ctor_get(v_x_162_, 1);
v___x_165_ = 0ULL;
v___x_166_ = lean_string_hash(v_moduleName_163_);
v___x_167_ = lean_uint64_mix_hash(v___x_165_, v___x_166_);
v___x_168_ = lean_string_hash(v_identName_164_);
v___x_169_ = lean_uint64_mix_hash(v___x_167_, v___x_168_);
return v___x_169_;
}
else
{
lean_object* v_moduleName_170_; lean_object* v_id_171_; uint64_t v___x_172_; uint64_t v___x_173_; uint64_t v___x_174_; uint64_t v___x_175_; uint64_t v___x_176_; 
v_moduleName_170_ = lean_ctor_get(v_x_162_, 0);
v_id_171_ = lean_ctor_get(v_x_162_, 1);
v___x_172_ = 1ULL;
v___x_173_ = lean_string_hash(v_moduleName_170_);
v___x_174_ = lean_uint64_mix_hash(v___x_172_, v___x_173_);
v___x_175_ = lean_string_hash(v_id_171_);
v___x_176_ = lean_uint64_mix_hash(v___x_174_, v___x_175_);
return v___x_176_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_instHashableRefIdent_hash___boxed(lean_object* v_x_177_){
_start:
{
uint64_t v_res_178_; lean_object* v_r_179_; 
v_res_178_ = l_Lean_Lsp_instHashableRefIdent_hash(v_x_177_);
lean_dec_ref(v_x_177_);
v_r_179_ = lean_box_uint64(v_res_178_);
return v_r_179_;
}
}
LEAN_EXPORT uint8_t l_Lean_Lsp_instOrdRefIdent_ord(lean_object* v_x_186_, lean_object* v_x_187_){
_start:
{
lean_object* v_a_189_; lean_object* v_a_190_; lean_object* v_b_191_; lean_object* v_b_192_; 
if (lean_obj_tag(v_x_186_) == 0)
{
if (lean_obj_tag(v_x_187_) == 0)
{
lean_object* v_moduleName_195_; lean_object* v_identName_196_; lean_object* v_moduleName_197_; lean_object* v_identName_198_; 
v_moduleName_195_ = lean_ctor_get(v_x_186_, 0);
v_identName_196_ = lean_ctor_get(v_x_186_, 1);
v_moduleName_197_ = lean_ctor_get(v_x_187_, 0);
v_identName_198_ = lean_ctor_get(v_x_187_, 1);
v_a_189_ = v_moduleName_195_;
v_a_190_ = v_identName_196_;
v_b_191_ = v_moduleName_197_;
v_b_192_ = v_identName_198_;
goto v___jp_188_;
}
else
{
uint8_t v___x_199_; 
v___x_199_ = 0;
return v___x_199_;
}
}
else
{
if (lean_obj_tag(v_x_187_) == 0)
{
uint8_t v___x_200_; 
v___x_200_ = 2;
return v___x_200_;
}
else
{
lean_object* v_moduleName_201_; lean_object* v_id_202_; lean_object* v_moduleName_203_; lean_object* v_id_204_; 
v_moduleName_201_ = lean_ctor_get(v_x_186_, 0);
v_id_202_ = lean_ctor_get(v_x_186_, 1);
v_moduleName_203_ = lean_ctor_get(v_x_187_, 0);
v_id_204_ = lean_ctor_get(v_x_187_, 1);
v_a_189_ = v_moduleName_201_;
v_a_190_ = v_id_202_;
v_b_191_ = v_moduleName_203_;
v_b_192_ = v_id_204_;
goto v___jp_188_;
}
}
v___jp_188_:
{
uint8_t v___x_193_; 
v___x_193_ = lean_string_compare(v_a_189_, v_b_191_);
if (v___x_193_ == 1)
{
uint8_t v___x_194_; 
v___x_194_ = lean_string_compare(v_a_190_, v_b_192_);
return v___x_194_;
}
else
{
return v___x_193_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_instOrdRefIdent_ord___boxed(lean_object* v_x_205_, lean_object* v_x_206_){
_start:
{
uint8_t v_res_207_; lean_object* v_r_208_; 
v_res_207_ = l_Lean_Lsp_instOrdRefIdent_ord(v_x_205_, v_x_206_);
lean_dec_ref(v_x_206_);
lean_dec_ref(v_x_205_);
v_r_208_ = lean_box(v_res_207_);
return v_r_208_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_RefIdent_fromJson_x3f(lean_object* v_x_214_){
_start:
{
lean_object* v_j_216_; 
if (lean_obj_tag(v_x_214_) == 4)
{
lean_object* v_elems_224_; lean_object* v___x_225_; lean_object* v___x_226_; uint8_t v___x_227_; 
v_elems_224_ = lean_ctor_get(v_x_214_, 0);
v___x_225_ = lean_array_get_size(v_elems_224_);
v___x_226_ = lean_unsigned_to_nat(3u);
v___x_227_ = lean_nat_dec_eq(v___x_225_, v___x_226_);
if (v___x_227_ == 0)
{
v_j_216_ = v_x_214_;
goto v___jp_215_;
}
else
{
lean_object* v___x_228_; lean_object* v___x_229_; lean_object* v___x_230_; 
lean_inc_ref(v_elems_224_);
lean_dec_ref_known(v_x_214_, 1);
v___x_228_ = lean_unsigned_to_nat(1u);
v___x_229_ = lean_array_fget_borrowed(v_elems_224_, v___x_228_);
lean_inc(v___x_229_);
v___x_230_ = l_Lean_Json_getStr_x3f(v___x_229_);
if (lean_obj_tag(v___x_230_) == 0)
{
lean_object* v_a_231_; lean_object* v___x_233_; uint8_t v_isShared_234_; uint8_t v_isSharedCheck_238_; 
lean_dec_ref(v_elems_224_);
v_a_231_ = lean_ctor_get(v___x_230_, 0);
v_isSharedCheck_238_ = !lean_is_exclusive(v___x_230_);
if (v_isSharedCheck_238_ == 0)
{
v___x_233_ = v___x_230_;
v_isShared_234_ = v_isSharedCheck_238_;
goto v_resetjp_232_;
}
else
{
lean_inc(v_a_231_);
lean_dec(v___x_230_);
v___x_233_ = lean_box(0);
v_isShared_234_ = v_isSharedCheck_238_;
goto v_resetjp_232_;
}
v_resetjp_232_:
{
lean_object* v___x_236_; 
if (v_isShared_234_ == 0)
{
v___x_236_ = v___x_233_;
goto v_reusejp_235_;
}
else
{
lean_object* v_reuseFailAlloc_237_; 
v_reuseFailAlloc_237_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_237_, 0, v_a_231_);
v___x_236_ = v_reuseFailAlloc_237_;
goto v_reusejp_235_;
}
v_reusejp_235_:
{
return v___x_236_;
}
}
}
else
{
lean_object* v_a_239_; lean_object* v___x_240_; lean_object* v___x_241_; lean_object* v___x_242_; 
v_a_239_ = lean_ctor_get(v___x_230_, 0);
lean_inc(v_a_239_);
lean_dec_ref_known(v___x_230_, 1);
v___x_240_ = lean_unsigned_to_nat(2u);
v___x_241_ = lean_array_fget_borrowed(v_elems_224_, v___x_240_);
lean_inc(v___x_241_);
v___x_242_ = l_Lean_Json_getStr_x3f(v___x_241_);
if (lean_obj_tag(v___x_242_) == 0)
{
lean_object* v_a_243_; lean_object* v___x_245_; uint8_t v_isShared_246_; uint8_t v_isSharedCheck_250_; 
lean_dec(v_a_239_);
lean_dec_ref(v_elems_224_);
v_a_243_ = lean_ctor_get(v___x_242_, 0);
v_isSharedCheck_250_ = !lean_is_exclusive(v___x_242_);
if (v_isSharedCheck_250_ == 0)
{
v___x_245_ = v___x_242_;
v_isShared_246_ = v_isSharedCheck_250_;
goto v_resetjp_244_;
}
else
{
lean_inc(v_a_243_);
lean_dec(v___x_242_);
v___x_245_ = lean_box(0);
v_isShared_246_ = v_isSharedCheck_250_;
goto v_resetjp_244_;
}
v_resetjp_244_:
{
lean_object* v___x_248_; 
if (v_isShared_246_ == 0)
{
v___x_248_ = v___x_245_;
goto v_reusejp_247_;
}
else
{
lean_object* v_reuseFailAlloc_249_; 
v_reuseFailAlloc_249_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_249_, 0, v_a_243_);
v___x_248_ = v_reuseFailAlloc_249_;
goto v_reusejp_247_;
}
v_reusejp_247_:
{
return v___x_248_;
}
}
}
else
{
lean_object* v_a_251_; lean_object* v___x_252_; lean_object* v___x_253_; lean_object* v___x_254_; 
v_a_251_ = lean_ctor_get(v___x_242_, 0);
lean_inc(v_a_251_);
lean_dec_ref_known(v___x_242_, 1);
v___x_252_ = lean_unsigned_to_nat(0u);
v___x_253_ = lean_array_fget(v_elems_224_, v___x_252_);
lean_dec_ref(v_elems_224_);
lean_inc(v___x_253_);
v___x_254_ = l_Lean_Json_getNat_x3f(v___x_253_);
if (lean_obj_tag(v___x_254_) == 0)
{
lean_object* v_a_255_; lean_object* v___x_257_; uint8_t v_isShared_258_; uint8_t v_isSharedCheck_262_; 
lean_dec(v___x_253_);
lean_dec(v_a_251_);
lean_dec(v_a_239_);
v_a_255_ = lean_ctor_get(v___x_254_, 0);
v_isSharedCheck_262_ = !lean_is_exclusive(v___x_254_);
if (v_isSharedCheck_262_ == 0)
{
v___x_257_ = v___x_254_;
v_isShared_258_ = v_isSharedCheck_262_;
goto v_resetjp_256_;
}
else
{
lean_inc(v_a_255_);
lean_dec(v___x_254_);
v___x_257_ = lean_box(0);
v_isShared_258_ = v_isSharedCheck_262_;
goto v_resetjp_256_;
}
v_resetjp_256_:
{
lean_object* v___x_260_; 
if (v_isShared_258_ == 0)
{
v___x_260_ = v___x_257_;
goto v_reusejp_259_;
}
else
{
lean_object* v_reuseFailAlloc_261_; 
v_reuseFailAlloc_261_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_261_, 0, v_a_255_);
v___x_260_ = v_reuseFailAlloc_261_;
goto v_reusejp_259_;
}
v_reusejp_259_:
{
return v___x_260_;
}
}
}
else
{
lean_object* v_a_263_; lean_object* v___x_265_; uint8_t v_isShared_266_; uint8_t v_isSharedCheck_286_; 
v_a_263_ = lean_ctor_get(v___x_254_, 0);
v_isSharedCheck_286_ = !lean_is_exclusive(v___x_254_);
if (v_isSharedCheck_286_ == 0)
{
v___x_265_ = v___x_254_;
v_isShared_266_ = v_isSharedCheck_286_;
goto v_resetjp_264_;
}
else
{
lean_inc(v_a_263_);
lean_dec(v___x_254_);
v___x_265_ = lean_box(0);
v_isShared_266_ = v_isSharedCheck_286_;
goto v_resetjp_264_;
}
v_resetjp_264_:
{
uint8_t v___x_267_; 
v___x_267_ = lean_nat_dec_eq(v_a_263_, v___x_252_);
if (v___x_267_ == 0)
{
uint8_t v___x_268_; 
v___x_268_ = lean_nat_dec_eq(v_a_263_, v___x_228_);
lean_dec(v_a_263_);
if (v___x_268_ == 0)
{
lean_object* v___x_269_; lean_object* v___x_270_; lean_object* v___x_271_; lean_object* v___x_272_; lean_object* v___x_273_; lean_object* v___x_274_; lean_object* v___x_276_; 
lean_dec(v_a_251_);
lean_dec(v_a_239_);
v___x_269_ = ((lean_object*)(l_Lean_Lsp_RefIdent_fromJson_x3f___closed__2));
v___x_270_ = lean_unsigned_to_nat(80u);
v___x_271_ = l_Lean_Json_pretty(v___x_253_, v___x_270_);
v___x_272_ = lean_string_append(v___x_269_, v___x_271_);
lean_dec_ref(v___x_271_);
v___x_273_ = ((lean_object*)(l_Lean_Lsp_RefIdent_fromJson_x3f___closed__1));
v___x_274_ = lean_string_append(v___x_272_, v___x_273_);
if (v_isShared_266_ == 0)
{
lean_ctor_set_tag(v___x_265_, 0);
lean_ctor_set(v___x_265_, 0, v___x_274_);
v___x_276_ = v___x_265_;
goto v_reusejp_275_;
}
else
{
lean_object* v_reuseFailAlloc_277_; 
v_reuseFailAlloc_277_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_277_, 0, v___x_274_);
v___x_276_ = v_reuseFailAlloc_277_;
goto v_reusejp_275_;
}
v_reusejp_275_:
{
return v___x_276_;
}
}
else
{
lean_object* v___x_278_; lean_object* v___x_280_; 
lean_dec(v___x_253_);
v___x_278_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_278_, 0, v_a_239_);
lean_ctor_set(v___x_278_, 1, v_a_251_);
if (v_isShared_266_ == 0)
{
lean_ctor_set(v___x_265_, 0, v___x_278_);
v___x_280_ = v___x_265_;
goto v_reusejp_279_;
}
else
{
lean_object* v_reuseFailAlloc_281_; 
v_reuseFailAlloc_281_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_281_, 0, v___x_278_);
v___x_280_ = v_reuseFailAlloc_281_;
goto v_reusejp_279_;
}
v_reusejp_279_:
{
return v___x_280_;
}
}
}
else
{
lean_object* v___x_282_; lean_object* v___x_284_; 
lean_dec(v_a_263_);
lean_dec(v___x_253_);
v___x_282_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_282_, 0, v_a_239_);
lean_ctor_set(v___x_282_, 1, v_a_251_);
if (v_isShared_266_ == 0)
{
lean_ctor_set(v___x_265_, 0, v___x_282_);
v___x_284_ = v___x_265_;
goto v_reusejp_283_;
}
else
{
lean_object* v_reuseFailAlloc_285_; 
v_reuseFailAlloc_285_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_285_, 0, v___x_282_);
v___x_284_ = v_reuseFailAlloc_285_;
goto v_reusejp_283_;
}
v_reusejp_283_:
{
return v___x_284_;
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
v_j_216_ = v_x_214_;
goto v___jp_215_;
}
v___jp_215_:
{
lean_object* v___x_217_; lean_object* v___x_218_; lean_object* v___x_219_; lean_object* v___x_220_; lean_object* v___x_221_; lean_object* v___x_222_; lean_object* v___x_223_; 
v___x_217_ = ((lean_object*)(l_Lean_Lsp_RefIdent_fromJson_x3f___closed__0));
v___x_218_ = lean_unsigned_to_nat(80u);
v___x_219_ = l_Lean_Json_pretty(v_j_216_, v___x_218_);
v___x_220_ = lean_string_append(v___x_217_, v___x_219_);
lean_dec_ref(v___x_219_);
v___x_221_ = ((lean_object*)(l_Lean_Lsp_RefIdent_fromJson_x3f___closed__1));
v___x_222_ = lean_string_append(v___x_220_, v___x_221_);
v___x_223_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_223_, 0, v___x_222_);
return v___x_223_;
}
}
}
static lean_object* _init_l_Lean_Lsp_RefIdent_toJson___closed__0(void){
_start:
{
lean_object* v___x_287_; lean_object* v___x_288_; 
v___x_287_ = lean_unsigned_to_nat(0u);
v___x_288_ = l_Lean_JsonNumber_fromNat(v___x_287_);
return v___x_288_;
}
}
static lean_object* _init_l_Lean_Lsp_RefIdent_toJson___closed__1(void){
_start:
{
lean_object* v___x_289_; lean_object* v___x_290_; 
v___x_289_ = lean_obj_once(&l_Lean_Lsp_RefIdent_toJson___closed__0, &l_Lean_Lsp_RefIdent_toJson___closed__0_once, _init_l_Lean_Lsp_RefIdent_toJson___closed__0);
v___x_290_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_290_, 0, v___x_289_);
return v___x_290_;
}
}
static lean_object* _init_l_Lean_Lsp_RefIdent_toJson___closed__2(void){
_start:
{
lean_object* v___x_291_; lean_object* v___x_292_; lean_object* v___x_293_; lean_object* v___x_294_; 
v___x_291_ = lean_obj_once(&l_Lean_Lsp_RefIdent_toJson___closed__1, &l_Lean_Lsp_RefIdent_toJson___closed__1_once, _init_l_Lean_Lsp_RefIdent_toJson___closed__1);
v___x_292_ = lean_unsigned_to_nat(3u);
v___x_293_ = lean_mk_empty_array_with_capacity(v___x_292_);
v___x_294_ = lean_array_push(v___x_293_, v___x_291_);
return v___x_294_;
}
}
static lean_object* _init_l_Lean_Lsp_RefIdent_toJson___closed__3(void){
_start:
{
lean_object* v___x_295_; lean_object* v___x_296_; 
v___x_295_ = lean_unsigned_to_nat(1u);
v___x_296_ = l_Lean_JsonNumber_fromNat(v___x_295_);
return v___x_296_;
}
}
static lean_object* _init_l_Lean_Lsp_RefIdent_toJson___closed__4(void){
_start:
{
lean_object* v___x_297_; lean_object* v___x_298_; 
v___x_297_ = lean_obj_once(&l_Lean_Lsp_RefIdent_toJson___closed__3, &l_Lean_Lsp_RefIdent_toJson___closed__3_once, _init_l_Lean_Lsp_RefIdent_toJson___closed__3);
v___x_298_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_298_, 0, v___x_297_);
return v___x_298_;
}
}
static lean_object* _init_l_Lean_Lsp_RefIdent_toJson___closed__5(void){
_start:
{
lean_object* v___x_299_; lean_object* v___x_300_; lean_object* v___x_301_; lean_object* v___x_302_; 
v___x_299_ = lean_obj_once(&l_Lean_Lsp_RefIdent_toJson___closed__4, &l_Lean_Lsp_RefIdent_toJson___closed__4_once, _init_l_Lean_Lsp_RefIdent_toJson___closed__4);
v___x_300_ = lean_unsigned_to_nat(3u);
v___x_301_ = lean_mk_empty_array_with_capacity(v___x_300_);
v___x_302_ = lean_array_push(v___x_301_, v___x_299_);
return v___x_302_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_RefIdent_toJson(lean_object* v_x_303_){
_start:
{
if (lean_obj_tag(v_x_303_) == 0)
{
lean_object* v_moduleName_304_; lean_object* v_identName_305_; lean_object* v___x_306_; lean_object* v___x_307_; lean_object* v___x_308_; lean_object* v___x_309_; lean_object* v___x_310_; lean_object* v___x_311_; 
v_moduleName_304_ = lean_ctor_get(v_x_303_, 0);
v_identName_305_ = lean_ctor_get(v_x_303_, 1);
lean_inc_ref(v_moduleName_304_);
v___x_306_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_306_, 0, v_moduleName_304_);
lean_inc_ref(v_identName_305_);
v___x_307_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_307_, 0, v_identName_305_);
v___x_308_ = lean_obj_once(&l_Lean_Lsp_RefIdent_toJson___closed__2, &l_Lean_Lsp_RefIdent_toJson___closed__2_once, _init_l_Lean_Lsp_RefIdent_toJson___closed__2);
v___x_309_ = lean_array_push(v___x_308_, v___x_306_);
v___x_310_ = lean_array_push(v___x_309_, v___x_307_);
v___x_311_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_311_, 0, v___x_310_);
return v___x_311_;
}
else
{
lean_object* v_moduleName_312_; lean_object* v_id_313_; lean_object* v___x_314_; lean_object* v___x_315_; lean_object* v___x_316_; lean_object* v___x_317_; lean_object* v___x_318_; lean_object* v___x_319_; 
v_moduleName_312_ = lean_ctor_get(v_x_303_, 0);
v_id_313_ = lean_ctor_get(v_x_303_, 1);
lean_inc_ref(v_moduleName_312_);
v___x_314_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_314_, 0, v_moduleName_312_);
lean_inc_ref(v_id_313_);
v___x_315_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_315_, 0, v_id_313_);
v___x_316_ = lean_obj_once(&l_Lean_Lsp_RefIdent_toJson___closed__5, &l_Lean_Lsp_RefIdent_toJson___closed__5_once, _init_l_Lean_Lsp_RefIdent_toJson___closed__5);
v___x_317_ = lean_array_push(v___x_316_, v___x_314_);
v___x_318_ = lean_array_push(v___x_317_, v___x_315_);
v___x_319_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_319_, 0, v___x_318_);
return v___x_319_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_RefIdent_toJson___boxed(lean_object* v_x_320_){
_start:
{
lean_object* v_res_321_; 
v_res_321_ = l_Lean_Lsp_RefIdent_toJson(v_x_320_);
lean_dec_ref(v_x_320_);
return v_res_321_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_DeclInfo_ofDeclarationRanges(lean_object* v_r_326_){
_start:
{
lean_object* v_range_327_; lean_object* v_pos_328_; lean_object* v_endPos_329_; lean_object* v_selectionRange_330_; lean_object* v_pos_331_; lean_object* v_endPos_332_; lean_object* v_charUtf16_333_; lean_object* v_endCharUtf16_334_; lean_object* v_line_335_; lean_object* v_line_336_; lean_object* v_charUtf16_337_; lean_object* v_endCharUtf16_338_; lean_object* v_line_339_; lean_object* v_line_340_; lean_object* v___x_341_; lean_object* v___x_342_; lean_object* v___x_343_; lean_object* v___x_344_; lean_object* v___x_345_; lean_object* v___x_346_; 
v_range_327_ = lean_ctor_get(v_r_326_, 0);
v_pos_328_ = lean_ctor_get(v_range_327_, 0);
v_endPos_329_ = lean_ctor_get(v_range_327_, 2);
v_selectionRange_330_ = lean_ctor_get(v_r_326_, 1);
v_pos_331_ = lean_ctor_get(v_selectionRange_330_, 0);
v_endPos_332_ = lean_ctor_get(v_selectionRange_330_, 2);
v_charUtf16_333_ = lean_ctor_get(v_range_327_, 1);
v_endCharUtf16_334_ = lean_ctor_get(v_range_327_, 3);
v_line_335_ = lean_ctor_get(v_pos_328_, 0);
v_line_336_ = lean_ctor_get(v_endPos_329_, 0);
v_charUtf16_337_ = lean_ctor_get(v_selectionRange_330_, 1);
v_endCharUtf16_338_ = lean_ctor_get(v_selectionRange_330_, 3);
v_line_339_ = lean_ctor_get(v_pos_331_, 0);
v_line_340_ = lean_ctor_get(v_endPos_332_, 0);
v___x_341_ = lean_unsigned_to_nat(1u);
v___x_342_ = lean_nat_sub(v_line_335_, v___x_341_);
v___x_343_ = lean_nat_sub(v_line_336_, v___x_341_);
v___x_344_ = lean_nat_sub(v_line_339_, v___x_341_);
v___x_345_ = lean_nat_sub(v_line_340_, v___x_341_);
lean_inc(v_endCharUtf16_338_);
lean_inc(v_charUtf16_337_);
lean_inc(v_endCharUtf16_334_);
lean_inc(v_charUtf16_333_);
v___x_346_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v___x_346_, 0, v___x_342_);
lean_ctor_set(v___x_346_, 1, v_charUtf16_333_);
lean_ctor_set(v___x_346_, 2, v___x_343_);
lean_ctor_set(v___x_346_, 3, v_endCharUtf16_334_);
lean_ctor_set(v___x_346_, 4, v___x_344_);
lean_ctor_set(v___x_346_, 5, v_charUtf16_337_);
lean_ctor_set(v___x_346_, 6, v___x_345_);
lean_ctor_set(v___x_346_, 7, v_endCharUtf16_338_);
return v___x_346_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_DeclInfo_ofDeclarationRanges___boxed(lean_object* v_r_347_){
_start:
{
lean_object* v_res_348_; 
v_res_348_ = l_Lean_Lsp_DeclInfo_ofDeclarationRanges(v_r_347_);
lean_dec_ref(v_r_347_);
return v_res_348_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_DeclInfo_range(lean_object* v_i_349_){
_start:
{
lean_object* v_rangeStartPosLine_350_; lean_object* v_rangeStartPosCharacter_351_; lean_object* v_rangeEndPosLine_352_; lean_object* v_rangeEndPosCharacter_353_; lean_object* v___x_354_; lean_object* v___x_355_; lean_object* v___x_356_; 
v_rangeStartPosLine_350_ = lean_ctor_get(v_i_349_, 0);
v_rangeStartPosCharacter_351_ = lean_ctor_get(v_i_349_, 1);
v_rangeEndPosLine_352_ = lean_ctor_get(v_i_349_, 2);
v_rangeEndPosCharacter_353_ = lean_ctor_get(v_i_349_, 3);
lean_inc(v_rangeStartPosCharacter_351_);
lean_inc(v_rangeStartPosLine_350_);
v___x_354_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_354_, 0, v_rangeStartPosLine_350_);
lean_ctor_set(v___x_354_, 1, v_rangeStartPosCharacter_351_);
lean_inc(v_rangeEndPosCharacter_353_);
lean_inc(v_rangeEndPosLine_352_);
v___x_355_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_355_, 0, v_rangeEndPosLine_352_);
lean_ctor_set(v___x_355_, 1, v_rangeEndPosCharacter_353_);
v___x_356_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_356_, 0, v___x_354_);
lean_ctor_set(v___x_356_, 1, v___x_355_);
return v___x_356_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_DeclInfo_range___boxed(lean_object* v_i_357_){
_start:
{
lean_object* v_res_358_; 
v_res_358_ = l_Lean_Lsp_DeclInfo_range(v_i_357_);
lean_dec_ref(v_i_357_);
return v_res_358_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_DeclInfo_selectionRange(lean_object* v_i_359_){
_start:
{
lean_object* v_selectionRangeStartPosLine_360_; lean_object* v_selectionRangeStartPosCharacter_361_; lean_object* v_selectionRangeEndPosLine_362_; lean_object* v_selectionRangeEndPosCharacter_363_; lean_object* v___x_364_; lean_object* v___x_365_; lean_object* v___x_366_; 
v_selectionRangeStartPosLine_360_ = lean_ctor_get(v_i_359_, 4);
v_selectionRangeStartPosCharacter_361_ = lean_ctor_get(v_i_359_, 5);
v_selectionRangeEndPosLine_362_ = lean_ctor_get(v_i_359_, 6);
v_selectionRangeEndPosCharacter_363_ = lean_ctor_get(v_i_359_, 7);
lean_inc(v_selectionRangeStartPosCharacter_361_);
lean_inc(v_selectionRangeStartPosLine_360_);
v___x_364_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_364_, 0, v_selectionRangeStartPosLine_360_);
lean_ctor_set(v___x_364_, 1, v_selectionRangeStartPosCharacter_361_);
lean_inc(v_selectionRangeEndPosCharacter_363_);
lean_inc(v_selectionRangeEndPosLine_362_);
v___x_365_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_365_, 0, v_selectionRangeEndPosLine_362_);
lean_ctor_set(v___x_365_, 1, v_selectionRangeEndPosCharacter_363_);
v___x_366_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_366_, 0, v___x_364_);
lean_ctor_set(v___x_366_, 1, v___x_365_);
return v___x_366_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_DeclInfo_selectionRange___boxed(lean_object* v_i_367_){
_start:
{
lean_object* v_res_368_; 
v_res_368_ = l_Lean_Lsp_DeclInfo_selectionRange(v_i_367_);
lean_dec_ref(v_i_367_);
return v_res_368_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_instToJsonDeclInfo___lam__0(lean_object* v_i_369_){
_start:
{
lean_object* v_rangeStartPosLine_370_; lean_object* v_rangeStartPosCharacter_371_; lean_object* v_rangeEndPosLine_372_; lean_object* v_rangeEndPosCharacter_373_; lean_object* v_selectionRangeStartPosLine_374_; lean_object* v_selectionRangeStartPosCharacter_375_; lean_object* v_selectionRangeEndPosLine_376_; lean_object* v_selectionRangeEndPosCharacter_377_; lean_object* v___x_378_; lean_object* v___x_379_; lean_object* v___x_380_; lean_object* v___x_381_; lean_object* v___x_382_; lean_object* v___x_383_; lean_object* v___x_384_; lean_object* v___x_385_; lean_object* v___x_386_; lean_object* v___x_387_; lean_object* v___x_388_; lean_object* v___x_389_; lean_object* v___x_390_; lean_object* v___x_391_; lean_object* v___x_392_; lean_object* v___x_393_; lean_object* v___x_394_; lean_object* v___x_395_; lean_object* v___x_396_; lean_object* v___x_397_; lean_object* v___x_398_; lean_object* v___x_399_; lean_object* v___x_400_; lean_object* v___x_401_; lean_object* v___x_402_; lean_object* v___x_403_; lean_object* v___x_404_; 
v_rangeStartPosLine_370_ = lean_ctor_get(v_i_369_, 0);
lean_inc(v_rangeStartPosLine_370_);
v_rangeStartPosCharacter_371_ = lean_ctor_get(v_i_369_, 1);
lean_inc(v_rangeStartPosCharacter_371_);
v_rangeEndPosLine_372_ = lean_ctor_get(v_i_369_, 2);
lean_inc(v_rangeEndPosLine_372_);
v_rangeEndPosCharacter_373_ = lean_ctor_get(v_i_369_, 3);
lean_inc(v_rangeEndPosCharacter_373_);
v_selectionRangeStartPosLine_374_ = lean_ctor_get(v_i_369_, 4);
lean_inc(v_selectionRangeStartPosLine_374_);
v_selectionRangeStartPosCharacter_375_ = lean_ctor_get(v_i_369_, 5);
lean_inc(v_selectionRangeStartPosCharacter_375_);
v_selectionRangeEndPosLine_376_ = lean_ctor_get(v_i_369_, 6);
lean_inc(v_selectionRangeEndPosLine_376_);
v_selectionRangeEndPosCharacter_377_ = lean_ctor_get(v_i_369_, 7);
lean_inc(v_selectionRangeEndPosCharacter_377_);
lean_dec_ref(v_i_369_);
v___x_378_ = l_Lean_JsonNumber_fromNat(v_rangeStartPosLine_370_);
v___x_379_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_379_, 0, v___x_378_);
v___x_380_ = l_Lean_JsonNumber_fromNat(v_rangeStartPosCharacter_371_);
v___x_381_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_381_, 0, v___x_380_);
v___x_382_ = l_Lean_JsonNumber_fromNat(v_rangeEndPosLine_372_);
v___x_383_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_383_, 0, v___x_382_);
v___x_384_ = l_Lean_JsonNumber_fromNat(v_rangeEndPosCharacter_373_);
v___x_385_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_385_, 0, v___x_384_);
v___x_386_ = l_Lean_JsonNumber_fromNat(v_selectionRangeStartPosLine_374_);
v___x_387_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_387_, 0, v___x_386_);
v___x_388_ = l_Lean_JsonNumber_fromNat(v_selectionRangeStartPosCharacter_375_);
v___x_389_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_389_, 0, v___x_388_);
v___x_390_ = l_Lean_JsonNumber_fromNat(v_selectionRangeEndPosLine_376_);
v___x_391_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_391_, 0, v___x_390_);
v___x_392_ = l_Lean_JsonNumber_fromNat(v_selectionRangeEndPosCharacter_377_);
v___x_393_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_393_, 0, v___x_392_);
v___x_394_ = lean_unsigned_to_nat(8u);
v___x_395_ = lean_mk_empty_array_with_capacity(v___x_394_);
v___x_396_ = lean_array_push(v___x_395_, v___x_379_);
v___x_397_ = lean_array_push(v___x_396_, v___x_381_);
v___x_398_ = lean_array_push(v___x_397_, v___x_383_);
v___x_399_ = lean_array_push(v___x_398_, v___x_385_);
v___x_400_ = lean_array_push(v___x_399_, v___x_387_);
v___x_401_ = lean_array_push(v___x_400_, v___x_389_);
v___x_402_ = lean_array_push(v___x_401_, v___x_391_);
v___x_403_ = lean_array_push(v___x_402_, v___x_393_);
v___x_404_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_404_, 0, v___x_403_);
return v___x_404_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_instFromJsonDeclInfo___lam__0(lean_object* v___x_411_, lean_object* v_x_412_){
_start:
{
if (lean_obj_tag(v_x_412_) == 4)
{
lean_object* v_elems_413_; lean_object* v___x_415_; uint8_t v_isShared_416_; uint8_t v_isSharedCheck_530_; 
v_elems_413_ = lean_ctor_get(v_x_412_, 0);
v_isSharedCheck_530_ = !lean_is_exclusive(v_x_412_);
if (v_isSharedCheck_530_ == 0)
{
v___x_415_ = v_x_412_;
v_isShared_416_ = v_isSharedCheck_530_;
goto v_resetjp_414_;
}
else
{
lean_inc(v_elems_413_);
lean_dec(v_x_412_);
v___x_415_ = lean_box(0);
v_isShared_416_ = v_isSharedCheck_530_;
goto v_resetjp_414_;
}
v_resetjp_414_:
{
lean_object* v___x_417_; lean_object* v___x_418_; uint8_t v___x_419_; 
v___x_417_ = lean_array_get_size(v_elems_413_);
v___x_418_ = lean_unsigned_to_nat(8u);
v___x_419_ = lean_nat_dec_eq(v___x_417_, v___x_418_);
if (v___x_419_ == 0)
{
lean_object* v___x_420_; lean_object* v___x_421_; lean_object* v___x_422_; lean_object* v___x_424_; 
lean_dec_ref(v_elems_413_);
v___x_420_ = ((lean_object*)(l_Lean_Lsp_instFromJsonDeclInfo___lam__0___closed__0));
v___x_421_ = l_Nat_reprFast(v___x_417_);
v___x_422_ = lean_string_append(v___x_420_, v___x_421_);
lean_dec_ref(v___x_421_);
if (v_isShared_416_ == 0)
{
lean_ctor_set_tag(v___x_415_, 0);
lean_ctor_set(v___x_415_, 0, v___x_422_);
v___x_424_ = v___x_415_;
goto v_reusejp_423_;
}
else
{
lean_object* v_reuseFailAlloc_425_; 
v_reuseFailAlloc_425_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_425_, 0, v___x_422_);
v___x_424_ = v_reuseFailAlloc_425_;
goto v_reusejp_423_;
}
v_reusejp_423_:
{
return v___x_424_;
}
}
else
{
lean_object* v___x_426_; lean_object* v___x_427_; lean_object* v___x_428_; 
lean_del_object(v___x_415_);
v___x_426_ = lean_unsigned_to_nat(0u);
v___x_427_ = lean_array_get_borrowed(v___x_411_, v_elems_413_, v___x_426_);
lean_inc(v___x_427_);
v___x_428_ = l_Lean_Json_getNat_x3f(v___x_427_);
if (lean_obj_tag(v___x_428_) == 0)
{
lean_object* v_a_429_; lean_object* v___x_431_; uint8_t v_isShared_432_; uint8_t v_isSharedCheck_436_; 
lean_dec_ref(v_elems_413_);
v_a_429_ = lean_ctor_get(v___x_428_, 0);
v_isSharedCheck_436_ = !lean_is_exclusive(v___x_428_);
if (v_isSharedCheck_436_ == 0)
{
v___x_431_ = v___x_428_;
v_isShared_432_ = v_isSharedCheck_436_;
goto v_resetjp_430_;
}
else
{
lean_inc(v_a_429_);
lean_dec(v___x_428_);
v___x_431_ = lean_box(0);
v_isShared_432_ = v_isSharedCheck_436_;
goto v_resetjp_430_;
}
v_resetjp_430_:
{
lean_object* v___x_434_; 
if (v_isShared_432_ == 0)
{
v___x_434_ = v___x_431_;
goto v_reusejp_433_;
}
else
{
lean_object* v_reuseFailAlloc_435_; 
v_reuseFailAlloc_435_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_435_, 0, v_a_429_);
v___x_434_ = v_reuseFailAlloc_435_;
goto v_reusejp_433_;
}
v_reusejp_433_:
{
return v___x_434_;
}
}
}
else
{
lean_object* v_a_437_; lean_object* v___x_438_; lean_object* v___x_439_; lean_object* v___x_440_; 
v_a_437_ = lean_ctor_get(v___x_428_, 0);
lean_inc(v_a_437_);
lean_dec_ref_known(v___x_428_, 1);
v___x_438_ = lean_unsigned_to_nat(1u);
v___x_439_ = lean_array_get_borrowed(v___x_411_, v_elems_413_, v___x_438_);
lean_inc(v___x_439_);
v___x_440_ = l_Lean_Json_getNat_x3f(v___x_439_);
if (lean_obj_tag(v___x_440_) == 0)
{
lean_object* v_a_441_; lean_object* v___x_443_; uint8_t v_isShared_444_; uint8_t v_isSharedCheck_448_; 
lean_dec(v_a_437_);
lean_dec_ref(v_elems_413_);
v_a_441_ = lean_ctor_get(v___x_440_, 0);
v_isSharedCheck_448_ = !lean_is_exclusive(v___x_440_);
if (v_isSharedCheck_448_ == 0)
{
v___x_443_ = v___x_440_;
v_isShared_444_ = v_isSharedCheck_448_;
goto v_resetjp_442_;
}
else
{
lean_inc(v_a_441_);
lean_dec(v___x_440_);
v___x_443_ = lean_box(0);
v_isShared_444_ = v_isSharedCheck_448_;
goto v_resetjp_442_;
}
v_resetjp_442_:
{
lean_object* v___x_446_; 
if (v_isShared_444_ == 0)
{
v___x_446_ = v___x_443_;
goto v_reusejp_445_;
}
else
{
lean_object* v_reuseFailAlloc_447_; 
v_reuseFailAlloc_447_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_447_, 0, v_a_441_);
v___x_446_ = v_reuseFailAlloc_447_;
goto v_reusejp_445_;
}
v_reusejp_445_:
{
return v___x_446_;
}
}
}
else
{
lean_object* v_a_449_; lean_object* v___x_450_; lean_object* v___x_451_; lean_object* v___x_452_; 
v_a_449_ = lean_ctor_get(v___x_440_, 0);
lean_inc(v_a_449_);
lean_dec_ref_known(v___x_440_, 1);
v___x_450_ = lean_unsigned_to_nat(2u);
v___x_451_ = lean_array_get_borrowed(v___x_411_, v_elems_413_, v___x_450_);
lean_inc(v___x_451_);
v___x_452_ = l_Lean_Json_getNat_x3f(v___x_451_);
if (lean_obj_tag(v___x_452_) == 0)
{
lean_object* v_a_453_; lean_object* v___x_455_; uint8_t v_isShared_456_; uint8_t v_isSharedCheck_460_; 
lean_dec(v_a_449_);
lean_dec(v_a_437_);
lean_dec_ref(v_elems_413_);
v_a_453_ = lean_ctor_get(v___x_452_, 0);
v_isSharedCheck_460_ = !lean_is_exclusive(v___x_452_);
if (v_isSharedCheck_460_ == 0)
{
v___x_455_ = v___x_452_;
v_isShared_456_ = v_isSharedCheck_460_;
goto v_resetjp_454_;
}
else
{
lean_inc(v_a_453_);
lean_dec(v___x_452_);
v___x_455_ = lean_box(0);
v_isShared_456_ = v_isSharedCheck_460_;
goto v_resetjp_454_;
}
v_resetjp_454_:
{
lean_object* v___x_458_; 
if (v_isShared_456_ == 0)
{
v___x_458_ = v___x_455_;
goto v_reusejp_457_;
}
else
{
lean_object* v_reuseFailAlloc_459_; 
v_reuseFailAlloc_459_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_459_, 0, v_a_453_);
v___x_458_ = v_reuseFailAlloc_459_;
goto v_reusejp_457_;
}
v_reusejp_457_:
{
return v___x_458_;
}
}
}
else
{
lean_object* v_a_461_; lean_object* v___x_462_; lean_object* v___x_463_; lean_object* v___x_464_; 
v_a_461_ = lean_ctor_get(v___x_452_, 0);
lean_inc(v_a_461_);
lean_dec_ref_known(v___x_452_, 1);
v___x_462_ = lean_unsigned_to_nat(3u);
v___x_463_ = lean_array_get_borrowed(v___x_411_, v_elems_413_, v___x_462_);
lean_inc(v___x_463_);
v___x_464_ = l_Lean_Json_getNat_x3f(v___x_463_);
if (lean_obj_tag(v___x_464_) == 0)
{
lean_object* v_a_465_; lean_object* v___x_467_; uint8_t v_isShared_468_; uint8_t v_isSharedCheck_472_; 
lean_dec(v_a_461_);
lean_dec(v_a_449_);
lean_dec(v_a_437_);
lean_dec_ref(v_elems_413_);
v_a_465_ = lean_ctor_get(v___x_464_, 0);
v_isSharedCheck_472_ = !lean_is_exclusive(v___x_464_);
if (v_isSharedCheck_472_ == 0)
{
v___x_467_ = v___x_464_;
v_isShared_468_ = v_isSharedCheck_472_;
goto v_resetjp_466_;
}
else
{
lean_inc(v_a_465_);
lean_dec(v___x_464_);
v___x_467_ = lean_box(0);
v_isShared_468_ = v_isSharedCheck_472_;
goto v_resetjp_466_;
}
v_resetjp_466_:
{
lean_object* v___x_470_; 
if (v_isShared_468_ == 0)
{
v___x_470_ = v___x_467_;
goto v_reusejp_469_;
}
else
{
lean_object* v_reuseFailAlloc_471_; 
v_reuseFailAlloc_471_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_471_, 0, v_a_465_);
v___x_470_ = v_reuseFailAlloc_471_;
goto v_reusejp_469_;
}
v_reusejp_469_:
{
return v___x_470_;
}
}
}
else
{
lean_object* v_a_473_; lean_object* v___x_474_; lean_object* v___x_475_; lean_object* v___x_476_; 
v_a_473_ = lean_ctor_get(v___x_464_, 0);
lean_inc(v_a_473_);
lean_dec_ref_known(v___x_464_, 1);
v___x_474_ = lean_unsigned_to_nat(4u);
v___x_475_ = lean_array_get_borrowed(v___x_411_, v_elems_413_, v___x_474_);
lean_inc(v___x_475_);
v___x_476_ = l_Lean_Json_getNat_x3f(v___x_475_);
if (lean_obj_tag(v___x_476_) == 0)
{
lean_object* v_a_477_; lean_object* v___x_479_; uint8_t v_isShared_480_; uint8_t v_isSharedCheck_484_; 
lean_dec(v_a_473_);
lean_dec(v_a_461_);
lean_dec(v_a_449_);
lean_dec(v_a_437_);
lean_dec_ref(v_elems_413_);
v_a_477_ = lean_ctor_get(v___x_476_, 0);
v_isSharedCheck_484_ = !lean_is_exclusive(v___x_476_);
if (v_isSharedCheck_484_ == 0)
{
v___x_479_ = v___x_476_;
v_isShared_480_ = v_isSharedCheck_484_;
goto v_resetjp_478_;
}
else
{
lean_inc(v_a_477_);
lean_dec(v___x_476_);
v___x_479_ = lean_box(0);
v_isShared_480_ = v_isSharedCheck_484_;
goto v_resetjp_478_;
}
v_resetjp_478_:
{
lean_object* v___x_482_; 
if (v_isShared_480_ == 0)
{
v___x_482_ = v___x_479_;
goto v_reusejp_481_;
}
else
{
lean_object* v_reuseFailAlloc_483_; 
v_reuseFailAlloc_483_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_483_, 0, v_a_477_);
v___x_482_ = v_reuseFailAlloc_483_;
goto v_reusejp_481_;
}
v_reusejp_481_:
{
return v___x_482_;
}
}
}
else
{
lean_object* v_a_485_; lean_object* v___x_486_; lean_object* v___x_487_; lean_object* v___x_488_; 
v_a_485_ = lean_ctor_get(v___x_476_, 0);
lean_inc(v_a_485_);
lean_dec_ref_known(v___x_476_, 1);
v___x_486_ = lean_unsigned_to_nat(5u);
v___x_487_ = lean_array_get_borrowed(v___x_411_, v_elems_413_, v___x_486_);
lean_inc(v___x_487_);
v___x_488_ = l_Lean_Json_getNat_x3f(v___x_487_);
if (lean_obj_tag(v___x_488_) == 0)
{
lean_object* v_a_489_; lean_object* v___x_491_; uint8_t v_isShared_492_; uint8_t v_isSharedCheck_496_; 
lean_dec(v_a_485_);
lean_dec(v_a_473_);
lean_dec(v_a_461_);
lean_dec(v_a_449_);
lean_dec(v_a_437_);
lean_dec_ref(v_elems_413_);
v_a_489_ = lean_ctor_get(v___x_488_, 0);
v_isSharedCheck_496_ = !lean_is_exclusive(v___x_488_);
if (v_isSharedCheck_496_ == 0)
{
v___x_491_ = v___x_488_;
v_isShared_492_ = v_isSharedCheck_496_;
goto v_resetjp_490_;
}
else
{
lean_inc(v_a_489_);
lean_dec(v___x_488_);
v___x_491_ = lean_box(0);
v_isShared_492_ = v_isSharedCheck_496_;
goto v_resetjp_490_;
}
v_resetjp_490_:
{
lean_object* v___x_494_; 
if (v_isShared_492_ == 0)
{
v___x_494_ = v___x_491_;
goto v_reusejp_493_;
}
else
{
lean_object* v_reuseFailAlloc_495_; 
v_reuseFailAlloc_495_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_495_, 0, v_a_489_);
v___x_494_ = v_reuseFailAlloc_495_;
goto v_reusejp_493_;
}
v_reusejp_493_:
{
return v___x_494_;
}
}
}
else
{
lean_object* v_a_497_; lean_object* v___x_498_; lean_object* v___x_499_; lean_object* v___x_500_; 
v_a_497_ = lean_ctor_get(v___x_488_, 0);
lean_inc(v_a_497_);
lean_dec_ref_known(v___x_488_, 1);
v___x_498_ = lean_unsigned_to_nat(6u);
v___x_499_ = lean_array_get_borrowed(v___x_411_, v_elems_413_, v___x_498_);
lean_inc(v___x_499_);
v___x_500_ = l_Lean_Json_getNat_x3f(v___x_499_);
if (lean_obj_tag(v___x_500_) == 0)
{
lean_object* v_a_501_; lean_object* v___x_503_; uint8_t v_isShared_504_; uint8_t v_isSharedCheck_508_; 
lean_dec(v_a_497_);
lean_dec(v_a_485_);
lean_dec(v_a_473_);
lean_dec(v_a_461_);
lean_dec(v_a_449_);
lean_dec(v_a_437_);
lean_dec_ref(v_elems_413_);
v_a_501_ = lean_ctor_get(v___x_500_, 0);
v_isSharedCheck_508_ = !lean_is_exclusive(v___x_500_);
if (v_isSharedCheck_508_ == 0)
{
v___x_503_ = v___x_500_;
v_isShared_504_ = v_isSharedCheck_508_;
goto v_resetjp_502_;
}
else
{
lean_inc(v_a_501_);
lean_dec(v___x_500_);
v___x_503_ = lean_box(0);
v_isShared_504_ = v_isSharedCheck_508_;
goto v_resetjp_502_;
}
v_resetjp_502_:
{
lean_object* v___x_506_; 
if (v_isShared_504_ == 0)
{
v___x_506_ = v___x_503_;
goto v_reusejp_505_;
}
else
{
lean_object* v_reuseFailAlloc_507_; 
v_reuseFailAlloc_507_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_507_, 0, v_a_501_);
v___x_506_ = v_reuseFailAlloc_507_;
goto v_reusejp_505_;
}
v_reusejp_505_:
{
return v___x_506_;
}
}
}
else
{
lean_object* v_a_509_; lean_object* v___x_510_; lean_object* v___x_511_; lean_object* v___x_512_; 
v_a_509_ = lean_ctor_get(v___x_500_, 0);
lean_inc(v_a_509_);
lean_dec_ref_known(v___x_500_, 1);
v___x_510_ = lean_unsigned_to_nat(7u);
v___x_511_ = lean_array_get(v___x_411_, v_elems_413_, v___x_510_);
lean_dec_ref(v_elems_413_);
v___x_512_ = l_Lean_Json_getNat_x3f(v___x_511_);
if (lean_obj_tag(v___x_512_) == 0)
{
lean_object* v_a_513_; lean_object* v___x_515_; uint8_t v_isShared_516_; uint8_t v_isSharedCheck_520_; 
lean_dec(v_a_509_);
lean_dec(v_a_497_);
lean_dec(v_a_485_);
lean_dec(v_a_473_);
lean_dec(v_a_461_);
lean_dec(v_a_449_);
lean_dec(v_a_437_);
v_a_513_ = lean_ctor_get(v___x_512_, 0);
v_isSharedCheck_520_ = !lean_is_exclusive(v___x_512_);
if (v_isSharedCheck_520_ == 0)
{
v___x_515_ = v___x_512_;
v_isShared_516_ = v_isSharedCheck_520_;
goto v_resetjp_514_;
}
else
{
lean_inc(v_a_513_);
lean_dec(v___x_512_);
v___x_515_ = lean_box(0);
v_isShared_516_ = v_isSharedCheck_520_;
goto v_resetjp_514_;
}
v_resetjp_514_:
{
lean_object* v___x_518_; 
if (v_isShared_516_ == 0)
{
v___x_518_ = v___x_515_;
goto v_reusejp_517_;
}
else
{
lean_object* v_reuseFailAlloc_519_; 
v_reuseFailAlloc_519_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_519_, 0, v_a_513_);
v___x_518_ = v_reuseFailAlloc_519_;
goto v_reusejp_517_;
}
v_reusejp_517_:
{
return v___x_518_;
}
}
}
else
{
lean_object* v_a_521_; lean_object* v___x_523_; uint8_t v_isShared_524_; uint8_t v_isSharedCheck_529_; 
v_a_521_ = lean_ctor_get(v___x_512_, 0);
v_isSharedCheck_529_ = !lean_is_exclusive(v___x_512_);
if (v_isSharedCheck_529_ == 0)
{
v___x_523_ = v___x_512_;
v_isShared_524_ = v_isSharedCheck_529_;
goto v_resetjp_522_;
}
else
{
lean_inc(v_a_521_);
lean_dec(v___x_512_);
v___x_523_ = lean_box(0);
v_isShared_524_ = v_isSharedCheck_529_;
goto v_resetjp_522_;
}
v_resetjp_522_:
{
lean_object* v___x_525_; lean_object* v___x_527_; 
v___x_525_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v___x_525_, 0, v_a_437_);
lean_ctor_set(v___x_525_, 1, v_a_449_);
lean_ctor_set(v___x_525_, 2, v_a_461_);
lean_ctor_set(v___x_525_, 3, v_a_473_);
lean_ctor_set(v___x_525_, 4, v_a_485_);
lean_ctor_set(v___x_525_, 5, v_a_497_);
lean_ctor_set(v___x_525_, 6, v_a_509_);
lean_ctor_set(v___x_525_, 7, v_a_521_);
if (v_isShared_524_ == 0)
{
lean_ctor_set(v___x_523_, 0, v___x_525_);
v___x_527_ = v___x_523_;
goto v_reusejp_526_;
}
else
{
lean_object* v_reuseFailAlloc_528_; 
v_reuseFailAlloc_528_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_528_, 0, v___x_525_);
v___x_527_ = v_reuseFailAlloc_528_;
goto v_reusejp_526_;
}
v_reusejp_526_:
{
return v___x_527_;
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
else
{
lean_object* v___x_531_; 
lean_dec(v_x_412_);
v___x_531_ = ((lean_object*)(l_Lean_Lsp_instFromJsonDeclInfo___lam__0___closed__2));
return v___x_531_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_instFromJsonDeclInfo___lam__0___boxed(lean_object* v___x_532_, lean_object* v_x_533_){
_start:
{
lean_object* v_res_534_; 
v_res_534_ = l_Lean_Lsp_instFromJsonDeclInfo___lam__0(v___x_532_, v_x_533_);
lean_dec(v___x_532_);
return v_res_534_;
}
}
static lean_object* _init_l_Lean_Lsp_instEmptyCollectionDecls___aux__1(void){
_start:
{
lean_object* v___x_538_; 
v___x_538_ = lean_box(1);
return v___x_538_;
}
}
static lean_object* _init_l_Lean_Lsp_instEmptyCollectionDecls(void){
_start:
{
lean_object* v___x_539_; 
v___x_539_ = lean_box(1);
return v___x_539_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_instForInIdDeclsProdStringDeclInfo___aux__1___redArg___lam__0(lean_object* v_f_540_, lean_object* v_a_541_, lean_object* v_b_542_, lean_object* v_c_543_){
_start:
{
lean_object* v___x_544_; lean_object* v___x_545_; 
v___x_544_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_544_, 0, v_a_541_);
lean_ctor_set(v___x_544_, 1, v_b_542_);
v___x_545_ = lean_apply_2(v_f_540_, v___x_544_, v_c_543_);
return v___x_545_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_instForInIdDeclsProdStringDeclInfo___aux__1___redArg(lean_object* v_m_556_, lean_object* v_init_557_, lean_object* v_f_558_){
_start:
{
lean_object* v___f_559_; lean_object* v___f_560_; lean_object* v___f_561_; lean_object* v___f_562_; lean_object* v___f_563_; lean_object* v___f_564_; lean_object* v___x_565_; lean_object* v___x_566_; lean_object* v_a_567_; 
v___f_559_ = lean_alloc_closure((void*)(l_Lean_Lsp_instForInIdDeclsProdStringDeclInfo___aux__1___redArg___lam__0), 4, 1);
lean_closure_set(v___f_559_, 0, v_f_558_);
v___f_560_ = ((lean_object*)(l_Lean_Lsp_instForInIdDeclsProdStringDeclInfo___aux__1___redArg___closed__2));
v___f_561_ = ((lean_object*)(l_Lean_Lsp_instForInIdDeclsProdStringDeclInfo___aux__1___redArg___closed__3));
v___f_562_ = ((lean_object*)(l_Lean_Lsp_instForInIdDeclsProdStringDeclInfo___aux__1___redArg___closed__4));
v___f_563_ = ((lean_object*)(l_Lean_Lsp_instForInIdDeclsProdStringDeclInfo___aux__1___redArg___closed__5));
v___f_564_ = ((lean_object*)(l_Lean_Lsp_instForInIdDeclsProdStringDeclInfo___aux__1___redArg___closed__6));
v___x_565_ = ((lean_object*)(l_Lean_Lsp_instForInIdDeclsProdStringDeclInfo___aux__1___redArg___closed__7));
v___x_566_ = l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg(v___x_565_, v___f_560_, v___f_561_, v___f_562_, v___f_563_, v___f_564_, v___f_559_, v_init_557_, v_m_556_);
v_a_567_ = lean_ctor_get(v___x_566_, 0);
lean_inc(v_a_567_);
lean_dec(v___x_566_);
return v_a_567_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_instForInIdDeclsProdStringDeclInfo___aux__1(lean_object* v_00_u03b2_568_, lean_object* v_m_569_, lean_object* v_init_570_, lean_object* v_f_571_){
_start:
{
lean_object* v___f_572_; lean_object* v___f_573_; lean_object* v___f_574_; lean_object* v___f_575_; lean_object* v___f_576_; lean_object* v___f_577_; lean_object* v___x_578_; lean_object* v___x_579_; lean_object* v_a_580_; 
v___f_572_ = lean_alloc_closure((void*)(l_Lean_Lsp_instForInIdDeclsProdStringDeclInfo___aux__1___redArg___lam__0), 4, 1);
lean_closure_set(v___f_572_, 0, v_f_571_);
v___f_573_ = ((lean_object*)(l_Lean_Lsp_instForInIdDeclsProdStringDeclInfo___aux__1___redArg___closed__2));
v___f_574_ = ((lean_object*)(l_Lean_Lsp_instForInIdDeclsProdStringDeclInfo___aux__1___redArg___closed__3));
v___f_575_ = ((lean_object*)(l_Lean_Lsp_instForInIdDeclsProdStringDeclInfo___aux__1___redArg___closed__4));
v___f_576_ = ((lean_object*)(l_Lean_Lsp_instForInIdDeclsProdStringDeclInfo___aux__1___redArg___closed__5));
v___f_577_ = ((lean_object*)(l_Lean_Lsp_instForInIdDeclsProdStringDeclInfo___aux__1___redArg___closed__6));
v___x_578_ = ((lean_object*)(l_Lean_Lsp_instForInIdDeclsProdStringDeclInfo___aux__1___redArg___closed__7));
v___x_579_ = l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg(v___x_578_, v___f_573_, v___f_574_, v___f_575_, v___f_576_, v___f_577_, v___f_572_, v_init_570_, v_m_569_);
v_a_580_ = lean_ctor_get(v___x_579_, 0);
lean_inc(v_a_580_);
lean_dec(v___x_579_);
return v_a_580_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Lsp_instForInIdDeclsProdStringDeclInfo_spec__0___redArg(lean_object* v___y_581_, lean_object* v_init_582_, lean_object* v_x_583_){
_start:
{
if (lean_obj_tag(v_x_583_) == 0)
{
lean_object* v_k_584_; lean_object* v_v_585_; lean_object* v_l_586_; lean_object* v_r_587_; lean_object* v___x_588_; 
v_k_584_ = lean_ctor_get(v_x_583_, 1);
v_v_585_ = lean_ctor_get(v_x_583_, 2);
v_l_586_ = lean_ctor_get(v_x_583_, 3);
v_r_587_ = lean_ctor_get(v_x_583_, 4);
lean_inc_ref(v___y_581_);
v___x_588_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Lsp_instForInIdDeclsProdStringDeclInfo_spec__0___redArg(v___y_581_, v_init_582_, v_l_586_);
if (lean_obj_tag(v___x_588_) == 0)
{
lean_dec_ref(v___y_581_);
return v___x_588_;
}
else
{
lean_object* v_a_589_; lean_object* v___x_590_; lean_object* v___x_591_; 
v_a_589_ = lean_ctor_get(v___x_588_, 0);
lean_inc(v_a_589_);
lean_dec_ref_known(v___x_588_, 1);
lean_inc(v_v_585_);
lean_inc(v_k_584_);
v___x_590_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_590_, 0, v_k_584_);
lean_ctor_set(v___x_590_, 1, v_v_585_);
lean_inc_ref(v___y_581_);
v___x_591_ = lean_apply_2(v___y_581_, v___x_590_, v_a_589_);
if (lean_obj_tag(v___x_591_) == 0)
{
lean_dec_ref(v___y_581_);
return v___x_591_;
}
else
{
lean_object* v_a_592_; 
v_a_592_ = lean_ctor_get(v___x_591_, 0);
lean_inc(v_a_592_);
lean_dec_ref_known(v___x_591_, 1);
v_init_582_ = v_a_592_;
v_x_583_ = v_r_587_;
goto _start;
}
}
}
else
{
lean_object* v___x_594_; 
lean_dec_ref(v___y_581_);
v___x_594_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_594_, 0, v_init_582_);
return v___x_594_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Lsp_instForInIdDeclsProdStringDeclInfo_spec__0___redArg___boxed(lean_object* v___y_595_, lean_object* v_init_596_, lean_object* v_x_597_){
_start:
{
lean_object* v_res_598_; 
v_res_598_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Lsp_instForInIdDeclsProdStringDeclInfo_spec__0___redArg(v___y_595_, v_init_596_, v_x_597_);
lean_dec(v_x_597_);
return v_res_598_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_instForInIdDeclsProdStringDeclInfo___lam__0(lean_object* v___y_599_, lean_object* v___y_600_, lean_object* v___y_601_, lean_object* v___y_602_){
_start:
{
lean_object* v___x_603_; lean_object* v_a_604_; 
v___x_603_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Lsp_instForInIdDeclsProdStringDeclInfo_spec__0___redArg(v___y_602_, v___y_601_, v___y_600_);
v_a_604_ = lean_ctor_get(v___x_603_, 0);
lean_inc(v_a_604_);
lean_dec_ref(v___x_603_);
return v_a_604_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_instForInIdDeclsProdStringDeclInfo___lam__0___boxed(lean_object* v___y_605_, lean_object* v___y_606_, lean_object* v___y_607_, lean_object* v___y_608_){
_start:
{
lean_object* v_res_609_; 
v_res_609_ = l_Lean_Lsp_instForInIdDeclsProdStringDeclInfo___lam__0(v___y_605_, v___y_606_, v___y_607_, v___y_608_);
lean_dec(v___y_606_);
return v_res_609_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Lsp_instForInIdDeclsProdStringDeclInfo_spec__0(lean_object* v___y_612_, lean_object* v___y_613_, lean_object* v_init_614_, lean_object* v_x_615_){
_start:
{
lean_object* v___x_616_; 
v___x_616_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Lsp_instForInIdDeclsProdStringDeclInfo_spec__0___redArg(v___y_613_, v_init_614_, v_x_615_);
return v___x_616_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Lsp_instForInIdDeclsProdStringDeclInfo_spec__0___boxed(lean_object* v___y_617_, lean_object* v___y_618_, lean_object* v_init_619_, lean_object* v_x_620_){
_start:
{
lean_object* v_res_621_; 
v_res_621_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Lsp_instForInIdDeclsProdStringDeclInfo_spec__0(v___y_617_, v___y_618_, v_init_619_, v_x_620_);
lean_dec(v_x_620_);
return v_res_621_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_instToJsonDecls___lam__0(lean_object* v_x_622_){
_start:
{
lean_object* v_snd_623_; lean_object* v_fst_624_; lean_object* v___x_626_; uint8_t v_isShared_627_; uint8_t v_isSharedCheck_666_; 
v_snd_623_ = lean_ctor_get(v_x_622_, 1);
v_fst_624_ = lean_ctor_get(v_x_622_, 0);
v_isSharedCheck_666_ = !lean_is_exclusive(v_x_622_);
if (v_isSharedCheck_666_ == 0)
{
v___x_626_ = v_x_622_;
v_isShared_627_ = v_isSharedCheck_666_;
goto v_resetjp_625_;
}
else
{
lean_inc(v_snd_623_);
lean_inc(v_fst_624_);
lean_dec(v_x_622_);
v___x_626_ = lean_box(0);
v_isShared_627_ = v_isSharedCheck_666_;
goto v_resetjp_625_;
}
v_resetjp_625_:
{
lean_object* v_rangeStartPosLine_628_; lean_object* v_rangeStartPosCharacter_629_; lean_object* v_rangeEndPosLine_630_; lean_object* v_rangeEndPosCharacter_631_; lean_object* v_selectionRangeStartPosLine_632_; lean_object* v_selectionRangeStartPosCharacter_633_; lean_object* v_selectionRangeEndPosLine_634_; lean_object* v_selectionRangeEndPosCharacter_635_; lean_object* v___x_636_; lean_object* v___x_637_; lean_object* v___x_638_; lean_object* v___x_639_; lean_object* v___x_640_; lean_object* v___x_641_; lean_object* v___x_642_; lean_object* v___x_643_; lean_object* v___x_644_; lean_object* v___x_645_; lean_object* v___x_646_; lean_object* v___x_647_; lean_object* v___x_648_; lean_object* v___x_649_; lean_object* v___x_650_; lean_object* v___x_651_; lean_object* v___x_652_; lean_object* v___x_653_; lean_object* v___x_654_; lean_object* v___x_655_; lean_object* v___x_656_; lean_object* v___x_657_; lean_object* v___x_658_; lean_object* v___x_659_; lean_object* v___x_660_; lean_object* v___x_661_; lean_object* v___x_662_; lean_object* v___x_664_; 
v_rangeStartPosLine_628_ = lean_ctor_get(v_snd_623_, 0);
lean_inc(v_rangeStartPosLine_628_);
v_rangeStartPosCharacter_629_ = lean_ctor_get(v_snd_623_, 1);
lean_inc(v_rangeStartPosCharacter_629_);
v_rangeEndPosLine_630_ = lean_ctor_get(v_snd_623_, 2);
lean_inc(v_rangeEndPosLine_630_);
v_rangeEndPosCharacter_631_ = lean_ctor_get(v_snd_623_, 3);
lean_inc(v_rangeEndPosCharacter_631_);
v_selectionRangeStartPosLine_632_ = lean_ctor_get(v_snd_623_, 4);
lean_inc(v_selectionRangeStartPosLine_632_);
v_selectionRangeStartPosCharacter_633_ = lean_ctor_get(v_snd_623_, 5);
lean_inc(v_selectionRangeStartPosCharacter_633_);
v_selectionRangeEndPosLine_634_ = lean_ctor_get(v_snd_623_, 6);
lean_inc(v_selectionRangeEndPosLine_634_);
v_selectionRangeEndPosCharacter_635_ = lean_ctor_get(v_snd_623_, 7);
lean_inc(v_selectionRangeEndPosCharacter_635_);
lean_dec(v_snd_623_);
v___x_636_ = l_Lean_JsonNumber_fromNat(v_rangeStartPosLine_628_);
v___x_637_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_637_, 0, v___x_636_);
v___x_638_ = l_Lean_JsonNumber_fromNat(v_rangeStartPosCharacter_629_);
v___x_639_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_639_, 0, v___x_638_);
v___x_640_ = l_Lean_JsonNumber_fromNat(v_rangeEndPosLine_630_);
v___x_641_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_641_, 0, v___x_640_);
v___x_642_ = l_Lean_JsonNumber_fromNat(v_rangeEndPosCharacter_631_);
v___x_643_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_643_, 0, v___x_642_);
v___x_644_ = l_Lean_JsonNumber_fromNat(v_selectionRangeStartPosLine_632_);
v___x_645_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_645_, 0, v___x_644_);
v___x_646_ = l_Lean_JsonNumber_fromNat(v_selectionRangeStartPosCharacter_633_);
v___x_647_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_647_, 0, v___x_646_);
v___x_648_ = l_Lean_JsonNumber_fromNat(v_selectionRangeEndPosLine_634_);
v___x_649_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_649_, 0, v___x_648_);
v___x_650_ = l_Lean_JsonNumber_fromNat(v_selectionRangeEndPosCharacter_635_);
v___x_651_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_651_, 0, v___x_650_);
v___x_652_ = lean_unsigned_to_nat(8u);
v___x_653_ = lean_mk_empty_array_with_capacity(v___x_652_);
v___x_654_ = lean_array_push(v___x_653_, v___x_637_);
v___x_655_ = lean_array_push(v___x_654_, v___x_639_);
v___x_656_ = lean_array_push(v___x_655_, v___x_641_);
v___x_657_ = lean_array_push(v___x_656_, v___x_643_);
v___x_658_ = lean_array_push(v___x_657_, v___x_645_);
v___x_659_ = lean_array_push(v___x_658_, v___x_647_);
v___x_660_ = lean_array_push(v___x_659_, v___x_649_);
v___x_661_ = lean_array_push(v___x_660_, v___x_651_);
v___x_662_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_662_, 0, v___x_661_);
if (v_isShared_627_ == 0)
{
lean_ctor_set(v___x_626_, 1, v___x_662_);
v___x_664_ = v___x_626_;
goto v_reusejp_663_;
}
else
{
lean_object* v_reuseFailAlloc_665_; 
v_reuseFailAlloc_665_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_665_, 0, v_fst_624_);
lean_ctor_set(v_reuseFailAlloc_665_, 1, v___x_662_);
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
LEAN_EXPORT lean_object* l_Lean_Lsp_instToJsonDecls___lam__1(lean_object* v_x1_667_, lean_object* v_x2_668_, lean_object* v_x3_669_){
_start:
{
lean_object* v___x_670_; lean_object* v___x_671_; 
v___x_670_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_670_, 0, v_x1_667_);
lean_ctor_set(v___x_670_, 1, v_x2_668_);
v___x_671_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_671_, 0, v___x_670_);
lean_ctor_set(v___x_671_, 1, v_x3_669_);
return v___x_671_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_instToJsonDecls___lam__2(lean_object* v___f_672_, lean_object* v___f_673_, lean_object* v_m_674_){
_start:
{
lean_object* v___x_675_; lean_object* v___f_676_; lean_object* v___f_677_; lean_object* v___f_678_; lean_object* v___f_679_; lean_object* v___f_680_; lean_object* v___x_681_; lean_object* v___x_682_; lean_object* v___x_683_; lean_object* v___x_684_; 
v___x_675_ = lean_box(0);
v___f_676_ = ((lean_object*)(l_Lean_Lsp_instForInIdDeclsProdStringDeclInfo___aux__1___redArg___closed__2));
v___f_677_ = ((lean_object*)(l_Lean_Lsp_instForInIdDeclsProdStringDeclInfo___aux__1___redArg___closed__3));
v___f_678_ = ((lean_object*)(l_Lean_Lsp_instForInIdDeclsProdStringDeclInfo___aux__1___redArg___closed__4));
v___f_679_ = ((lean_object*)(l_Lean_Lsp_instForInIdDeclsProdStringDeclInfo___aux__1___redArg___closed__5));
v___f_680_ = ((lean_object*)(l_Lean_Lsp_instForInIdDeclsProdStringDeclInfo___aux__1___redArg___closed__6));
v___x_681_ = ((lean_object*)(l_Lean_Lsp_instForInIdDeclsProdStringDeclInfo___aux__1___redArg___closed__7));
v___x_682_ = l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg(v___x_681_, v___f_676_, v___f_677_, v___f_678_, v___f_679_, v___f_680_, v___f_672_, v___x_675_, v_m_674_);
v___x_683_ = l_List_mapTR_loop___redArg(v___f_673_, v___x_682_, v___x_675_);
v___x_684_ = l_Lean_Json_mkObj(v___x_683_);
lean_dec(v___x_683_);
return v___x_684_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_instFromJsonDecls___lam__0(lean_object* v___x_693_, lean_object* v_m_694_, lean_object* v_k_695_, lean_object* v_v_696_){
_start:
{
if (lean_obj_tag(v_v_696_) == 4)
{
lean_object* v_elems_697_; lean_object* v___x_699_; uint8_t v_isShared_700_; uint8_t v_isSharedCheck_816_; 
v_elems_697_ = lean_ctor_get(v_v_696_, 0);
v_isSharedCheck_816_ = !lean_is_exclusive(v_v_696_);
if (v_isSharedCheck_816_ == 0)
{
v___x_699_ = v_v_696_;
v_isShared_700_ = v_isSharedCheck_816_;
goto v_resetjp_698_;
}
else
{
lean_inc(v_elems_697_);
lean_dec(v_v_696_);
v___x_699_ = lean_box(0);
v_isShared_700_ = v_isSharedCheck_816_;
goto v_resetjp_698_;
}
v_resetjp_698_:
{
lean_object* v___x_701_; lean_object* v___x_702_; uint8_t v___x_703_; 
v___x_701_ = lean_array_get_size(v_elems_697_);
v___x_702_ = lean_unsigned_to_nat(8u);
v___x_703_ = lean_nat_dec_eq(v___x_701_, v___x_702_);
if (v___x_703_ == 0)
{
lean_object* v___x_704_; lean_object* v___x_705_; lean_object* v___x_706_; lean_object* v___x_708_; 
lean_dec_ref(v_elems_697_);
lean_dec_ref(v_k_695_);
lean_dec(v_m_694_);
lean_dec_ref(v___x_693_);
v___x_704_ = ((lean_object*)(l_Lean_Lsp_instFromJsonDeclInfo___lam__0___closed__0));
v___x_705_ = l_Nat_reprFast(v___x_701_);
v___x_706_ = lean_string_append(v___x_704_, v___x_705_);
lean_dec_ref(v___x_705_);
if (v_isShared_700_ == 0)
{
lean_ctor_set_tag(v___x_699_, 0);
lean_ctor_set(v___x_699_, 0, v___x_706_);
v___x_708_ = v___x_699_;
goto v_reusejp_707_;
}
else
{
lean_object* v_reuseFailAlloc_709_; 
v_reuseFailAlloc_709_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_709_, 0, v___x_706_);
v___x_708_ = v_reuseFailAlloc_709_;
goto v_reusejp_707_;
}
v_reusejp_707_:
{
return v___x_708_;
}
}
else
{
lean_object* v___x_710_; lean_object* v___x_711_; lean_object* v___x_712_; lean_object* v___x_713_; 
lean_del_object(v___x_699_);
v___x_710_ = lean_box(0);
v___x_711_ = lean_unsigned_to_nat(0u);
v___x_712_ = lean_array_get_borrowed(v___x_710_, v_elems_697_, v___x_711_);
lean_inc(v___x_712_);
v___x_713_ = l_Lean_Json_getNat_x3f(v___x_712_);
if (lean_obj_tag(v___x_713_) == 0)
{
lean_object* v_a_714_; lean_object* v___x_716_; uint8_t v_isShared_717_; uint8_t v_isSharedCheck_721_; 
lean_dec_ref(v_elems_697_);
lean_dec_ref(v_k_695_);
lean_dec(v_m_694_);
lean_dec_ref(v___x_693_);
v_a_714_ = lean_ctor_get(v___x_713_, 0);
v_isSharedCheck_721_ = !lean_is_exclusive(v___x_713_);
if (v_isSharedCheck_721_ == 0)
{
v___x_716_ = v___x_713_;
v_isShared_717_ = v_isSharedCheck_721_;
goto v_resetjp_715_;
}
else
{
lean_inc(v_a_714_);
lean_dec(v___x_713_);
v___x_716_ = lean_box(0);
v_isShared_717_ = v_isSharedCheck_721_;
goto v_resetjp_715_;
}
v_resetjp_715_:
{
lean_object* v___x_719_; 
if (v_isShared_717_ == 0)
{
v___x_719_ = v___x_716_;
goto v_reusejp_718_;
}
else
{
lean_object* v_reuseFailAlloc_720_; 
v_reuseFailAlloc_720_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_720_, 0, v_a_714_);
v___x_719_ = v_reuseFailAlloc_720_;
goto v_reusejp_718_;
}
v_reusejp_718_:
{
return v___x_719_;
}
}
}
else
{
lean_object* v_a_722_; lean_object* v___x_723_; lean_object* v___x_724_; lean_object* v___x_725_; 
v_a_722_ = lean_ctor_get(v___x_713_, 0);
lean_inc(v_a_722_);
lean_dec_ref_known(v___x_713_, 1);
v___x_723_ = lean_unsigned_to_nat(1u);
v___x_724_ = lean_array_get_borrowed(v___x_710_, v_elems_697_, v___x_723_);
lean_inc(v___x_724_);
v___x_725_ = l_Lean_Json_getNat_x3f(v___x_724_);
if (lean_obj_tag(v___x_725_) == 0)
{
lean_object* v_a_726_; lean_object* v___x_728_; uint8_t v_isShared_729_; uint8_t v_isSharedCheck_733_; 
lean_dec(v_a_722_);
lean_dec_ref(v_elems_697_);
lean_dec_ref(v_k_695_);
lean_dec(v_m_694_);
lean_dec_ref(v___x_693_);
v_a_726_ = lean_ctor_get(v___x_725_, 0);
v_isSharedCheck_733_ = !lean_is_exclusive(v___x_725_);
if (v_isSharedCheck_733_ == 0)
{
v___x_728_ = v___x_725_;
v_isShared_729_ = v_isSharedCheck_733_;
goto v_resetjp_727_;
}
else
{
lean_inc(v_a_726_);
lean_dec(v___x_725_);
v___x_728_ = lean_box(0);
v_isShared_729_ = v_isSharedCheck_733_;
goto v_resetjp_727_;
}
v_resetjp_727_:
{
lean_object* v___x_731_; 
if (v_isShared_729_ == 0)
{
v___x_731_ = v___x_728_;
goto v_reusejp_730_;
}
else
{
lean_object* v_reuseFailAlloc_732_; 
v_reuseFailAlloc_732_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_732_, 0, v_a_726_);
v___x_731_ = v_reuseFailAlloc_732_;
goto v_reusejp_730_;
}
v_reusejp_730_:
{
return v___x_731_;
}
}
}
else
{
lean_object* v_a_734_; lean_object* v___x_735_; lean_object* v___x_736_; lean_object* v___x_737_; 
v_a_734_ = lean_ctor_get(v___x_725_, 0);
lean_inc(v_a_734_);
lean_dec_ref_known(v___x_725_, 1);
v___x_735_ = lean_unsigned_to_nat(2u);
v___x_736_ = lean_array_get_borrowed(v___x_710_, v_elems_697_, v___x_735_);
lean_inc(v___x_736_);
v___x_737_ = l_Lean_Json_getNat_x3f(v___x_736_);
if (lean_obj_tag(v___x_737_) == 0)
{
lean_object* v_a_738_; lean_object* v___x_740_; uint8_t v_isShared_741_; uint8_t v_isSharedCheck_745_; 
lean_dec(v_a_734_);
lean_dec(v_a_722_);
lean_dec_ref(v_elems_697_);
lean_dec_ref(v_k_695_);
lean_dec(v_m_694_);
lean_dec_ref(v___x_693_);
v_a_738_ = lean_ctor_get(v___x_737_, 0);
v_isSharedCheck_745_ = !lean_is_exclusive(v___x_737_);
if (v_isSharedCheck_745_ == 0)
{
v___x_740_ = v___x_737_;
v_isShared_741_ = v_isSharedCheck_745_;
goto v_resetjp_739_;
}
else
{
lean_inc(v_a_738_);
lean_dec(v___x_737_);
v___x_740_ = lean_box(0);
v_isShared_741_ = v_isSharedCheck_745_;
goto v_resetjp_739_;
}
v_resetjp_739_:
{
lean_object* v___x_743_; 
if (v_isShared_741_ == 0)
{
v___x_743_ = v___x_740_;
goto v_reusejp_742_;
}
else
{
lean_object* v_reuseFailAlloc_744_; 
v_reuseFailAlloc_744_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_744_, 0, v_a_738_);
v___x_743_ = v_reuseFailAlloc_744_;
goto v_reusejp_742_;
}
v_reusejp_742_:
{
return v___x_743_;
}
}
}
else
{
lean_object* v_a_746_; lean_object* v___x_747_; lean_object* v___x_748_; lean_object* v___x_749_; 
v_a_746_ = lean_ctor_get(v___x_737_, 0);
lean_inc(v_a_746_);
lean_dec_ref_known(v___x_737_, 1);
v___x_747_ = lean_unsigned_to_nat(3u);
v___x_748_ = lean_array_get_borrowed(v___x_710_, v_elems_697_, v___x_747_);
lean_inc(v___x_748_);
v___x_749_ = l_Lean_Json_getNat_x3f(v___x_748_);
if (lean_obj_tag(v___x_749_) == 0)
{
lean_object* v_a_750_; lean_object* v___x_752_; uint8_t v_isShared_753_; uint8_t v_isSharedCheck_757_; 
lean_dec(v_a_746_);
lean_dec(v_a_734_);
lean_dec(v_a_722_);
lean_dec_ref(v_elems_697_);
lean_dec_ref(v_k_695_);
lean_dec(v_m_694_);
lean_dec_ref(v___x_693_);
v_a_750_ = lean_ctor_get(v___x_749_, 0);
v_isSharedCheck_757_ = !lean_is_exclusive(v___x_749_);
if (v_isSharedCheck_757_ == 0)
{
v___x_752_ = v___x_749_;
v_isShared_753_ = v_isSharedCheck_757_;
goto v_resetjp_751_;
}
else
{
lean_inc(v_a_750_);
lean_dec(v___x_749_);
v___x_752_ = lean_box(0);
v_isShared_753_ = v_isSharedCheck_757_;
goto v_resetjp_751_;
}
v_resetjp_751_:
{
lean_object* v___x_755_; 
if (v_isShared_753_ == 0)
{
v___x_755_ = v___x_752_;
goto v_reusejp_754_;
}
else
{
lean_object* v_reuseFailAlloc_756_; 
v_reuseFailAlloc_756_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_756_, 0, v_a_750_);
v___x_755_ = v_reuseFailAlloc_756_;
goto v_reusejp_754_;
}
v_reusejp_754_:
{
return v___x_755_;
}
}
}
else
{
lean_object* v_a_758_; lean_object* v___x_759_; lean_object* v___x_760_; lean_object* v___x_761_; 
v_a_758_ = lean_ctor_get(v___x_749_, 0);
lean_inc(v_a_758_);
lean_dec_ref_known(v___x_749_, 1);
v___x_759_ = lean_unsigned_to_nat(4u);
v___x_760_ = lean_array_get_borrowed(v___x_710_, v_elems_697_, v___x_759_);
lean_inc(v___x_760_);
v___x_761_ = l_Lean_Json_getNat_x3f(v___x_760_);
if (lean_obj_tag(v___x_761_) == 0)
{
lean_object* v_a_762_; lean_object* v___x_764_; uint8_t v_isShared_765_; uint8_t v_isSharedCheck_769_; 
lean_dec(v_a_758_);
lean_dec(v_a_746_);
lean_dec(v_a_734_);
lean_dec(v_a_722_);
lean_dec_ref(v_elems_697_);
lean_dec_ref(v_k_695_);
lean_dec(v_m_694_);
lean_dec_ref(v___x_693_);
v_a_762_ = lean_ctor_get(v___x_761_, 0);
v_isSharedCheck_769_ = !lean_is_exclusive(v___x_761_);
if (v_isSharedCheck_769_ == 0)
{
v___x_764_ = v___x_761_;
v_isShared_765_ = v_isSharedCheck_769_;
goto v_resetjp_763_;
}
else
{
lean_inc(v_a_762_);
lean_dec(v___x_761_);
v___x_764_ = lean_box(0);
v_isShared_765_ = v_isSharedCheck_769_;
goto v_resetjp_763_;
}
v_resetjp_763_:
{
lean_object* v___x_767_; 
if (v_isShared_765_ == 0)
{
v___x_767_ = v___x_764_;
goto v_reusejp_766_;
}
else
{
lean_object* v_reuseFailAlloc_768_; 
v_reuseFailAlloc_768_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_768_, 0, v_a_762_);
v___x_767_ = v_reuseFailAlloc_768_;
goto v_reusejp_766_;
}
v_reusejp_766_:
{
return v___x_767_;
}
}
}
else
{
lean_object* v_a_770_; lean_object* v___x_771_; lean_object* v___x_772_; lean_object* v___x_773_; 
v_a_770_ = lean_ctor_get(v___x_761_, 0);
lean_inc(v_a_770_);
lean_dec_ref_known(v___x_761_, 1);
v___x_771_ = lean_unsigned_to_nat(5u);
v___x_772_ = lean_array_get_borrowed(v___x_710_, v_elems_697_, v___x_771_);
lean_inc(v___x_772_);
v___x_773_ = l_Lean_Json_getNat_x3f(v___x_772_);
if (lean_obj_tag(v___x_773_) == 0)
{
lean_object* v_a_774_; lean_object* v___x_776_; uint8_t v_isShared_777_; uint8_t v_isSharedCheck_781_; 
lean_dec(v_a_770_);
lean_dec(v_a_758_);
lean_dec(v_a_746_);
lean_dec(v_a_734_);
lean_dec(v_a_722_);
lean_dec_ref(v_elems_697_);
lean_dec_ref(v_k_695_);
lean_dec(v_m_694_);
lean_dec_ref(v___x_693_);
v_a_774_ = lean_ctor_get(v___x_773_, 0);
v_isSharedCheck_781_ = !lean_is_exclusive(v___x_773_);
if (v_isSharedCheck_781_ == 0)
{
v___x_776_ = v___x_773_;
v_isShared_777_ = v_isSharedCheck_781_;
goto v_resetjp_775_;
}
else
{
lean_inc(v_a_774_);
lean_dec(v___x_773_);
v___x_776_ = lean_box(0);
v_isShared_777_ = v_isSharedCheck_781_;
goto v_resetjp_775_;
}
v_resetjp_775_:
{
lean_object* v___x_779_; 
if (v_isShared_777_ == 0)
{
v___x_779_ = v___x_776_;
goto v_reusejp_778_;
}
else
{
lean_object* v_reuseFailAlloc_780_; 
v_reuseFailAlloc_780_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_780_, 0, v_a_774_);
v___x_779_ = v_reuseFailAlloc_780_;
goto v_reusejp_778_;
}
v_reusejp_778_:
{
return v___x_779_;
}
}
}
else
{
lean_object* v_a_782_; lean_object* v___x_783_; lean_object* v___x_784_; lean_object* v___x_785_; 
v_a_782_ = lean_ctor_get(v___x_773_, 0);
lean_inc(v_a_782_);
lean_dec_ref_known(v___x_773_, 1);
v___x_783_ = lean_unsigned_to_nat(6u);
v___x_784_ = lean_array_get_borrowed(v___x_710_, v_elems_697_, v___x_783_);
lean_inc(v___x_784_);
v___x_785_ = l_Lean_Json_getNat_x3f(v___x_784_);
if (lean_obj_tag(v___x_785_) == 0)
{
lean_object* v_a_786_; lean_object* v___x_788_; uint8_t v_isShared_789_; uint8_t v_isSharedCheck_793_; 
lean_dec(v_a_782_);
lean_dec(v_a_770_);
lean_dec(v_a_758_);
lean_dec(v_a_746_);
lean_dec(v_a_734_);
lean_dec(v_a_722_);
lean_dec_ref(v_elems_697_);
lean_dec_ref(v_k_695_);
lean_dec(v_m_694_);
lean_dec_ref(v___x_693_);
v_a_786_ = lean_ctor_get(v___x_785_, 0);
v_isSharedCheck_793_ = !lean_is_exclusive(v___x_785_);
if (v_isSharedCheck_793_ == 0)
{
v___x_788_ = v___x_785_;
v_isShared_789_ = v_isSharedCheck_793_;
goto v_resetjp_787_;
}
else
{
lean_inc(v_a_786_);
lean_dec(v___x_785_);
v___x_788_ = lean_box(0);
v_isShared_789_ = v_isSharedCheck_793_;
goto v_resetjp_787_;
}
v_resetjp_787_:
{
lean_object* v___x_791_; 
if (v_isShared_789_ == 0)
{
v___x_791_ = v___x_788_;
goto v_reusejp_790_;
}
else
{
lean_object* v_reuseFailAlloc_792_; 
v_reuseFailAlloc_792_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_792_, 0, v_a_786_);
v___x_791_ = v_reuseFailAlloc_792_;
goto v_reusejp_790_;
}
v_reusejp_790_:
{
return v___x_791_;
}
}
}
else
{
lean_object* v_a_794_; lean_object* v___x_795_; lean_object* v___x_796_; lean_object* v___x_797_; 
v_a_794_ = lean_ctor_get(v___x_785_, 0);
lean_inc(v_a_794_);
lean_dec_ref_known(v___x_785_, 1);
v___x_795_ = lean_unsigned_to_nat(7u);
v___x_796_ = lean_array_get(v___x_710_, v_elems_697_, v___x_795_);
lean_dec_ref(v_elems_697_);
v___x_797_ = l_Lean_Json_getNat_x3f(v___x_796_);
if (lean_obj_tag(v___x_797_) == 0)
{
lean_object* v_a_798_; lean_object* v___x_800_; uint8_t v_isShared_801_; uint8_t v_isSharedCheck_805_; 
lean_dec(v_a_794_);
lean_dec(v_a_782_);
lean_dec(v_a_770_);
lean_dec(v_a_758_);
lean_dec(v_a_746_);
lean_dec(v_a_734_);
lean_dec(v_a_722_);
lean_dec_ref(v_k_695_);
lean_dec(v_m_694_);
lean_dec_ref(v___x_693_);
v_a_798_ = lean_ctor_get(v___x_797_, 0);
v_isSharedCheck_805_ = !lean_is_exclusive(v___x_797_);
if (v_isSharedCheck_805_ == 0)
{
v___x_800_ = v___x_797_;
v_isShared_801_ = v_isSharedCheck_805_;
goto v_resetjp_799_;
}
else
{
lean_inc(v_a_798_);
lean_dec(v___x_797_);
v___x_800_ = lean_box(0);
v_isShared_801_ = v_isSharedCheck_805_;
goto v_resetjp_799_;
}
v_resetjp_799_:
{
lean_object* v___x_803_; 
if (v_isShared_801_ == 0)
{
v___x_803_ = v___x_800_;
goto v_reusejp_802_;
}
else
{
lean_object* v_reuseFailAlloc_804_; 
v_reuseFailAlloc_804_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_804_, 0, v_a_798_);
v___x_803_ = v_reuseFailAlloc_804_;
goto v_reusejp_802_;
}
v_reusejp_802_:
{
return v___x_803_;
}
}
}
else
{
lean_object* v_a_806_; lean_object* v___x_808_; uint8_t v_isShared_809_; uint8_t v_isSharedCheck_815_; 
v_a_806_ = lean_ctor_get(v___x_797_, 0);
v_isSharedCheck_815_ = !lean_is_exclusive(v___x_797_);
if (v_isSharedCheck_815_ == 0)
{
v___x_808_ = v___x_797_;
v_isShared_809_ = v_isSharedCheck_815_;
goto v_resetjp_807_;
}
else
{
lean_inc(v_a_806_);
lean_dec(v___x_797_);
v___x_808_ = lean_box(0);
v_isShared_809_ = v_isSharedCheck_815_;
goto v_resetjp_807_;
}
v_resetjp_807_:
{
lean_object* v___x_810_; lean_object* v___x_811_; lean_object* v___x_813_; 
v___x_810_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v___x_810_, 0, v_a_722_);
lean_ctor_set(v___x_810_, 1, v_a_734_);
lean_ctor_set(v___x_810_, 2, v_a_746_);
lean_ctor_set(v___x_810_, 3, v_a_758_);
lean_ctor_set(v___x_810_, 4, v_a_770_);
lean_ctor_set(v___x_810_, 5, v_a_782_);
lean_ctor_set(v___x_810_, 6, v_a_794_);
lean_ctor_set(v___x_810_, 7, v_a_806_);
v___x_811_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v___x_693_, v_k_695_, v___x_810_, v_m_694_);
if (v_isShared_809_ == 0)
{
lean_ctor_set(v___x_808_, 0, v___x_811_);
v___x_813_ = v___x_808_;
goto v_reusejp_812_;
}
else
{
lean_object* v_reuseFailAlloc_814_; 
v_reuseFailAlloc_814_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_814_, 0, v___x_811_);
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
lean_object* v___x_817_; 
lean_dec(v_v_696_);
lean_dec_ref(v_k_695_);
lean_dec(v_m_694_);
lean_dec_ref(v___x_693_);
v___x_817_ = ((lean_object*)(l_Lean_Lsp_instFromJsonDecls___lam__0___closed__0));
return v___x_817_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_instFromJsonDecls___lam__1(lean_object* v___x_821_, lean_object* v___x_822_, lean_object* v___f_823_, lean_object* v___f_824_, lean_object* v___f_825_, lean_object* v___x_826_, lean_object* v_j_827_){
_start:
{
lean_object* v___x_828_; 
v___x_828_ = l_Lean_Json_getObj_x3f(v_j_827_);
if (lean_obj_tag(v___x_828_) == 0)
{
lean_object* v_a_829_; lean_object* v___x_831_; uint8_t v_isShared_832_; uint8_t v_isSharedCheck_836_; 
lean_dec_ref(v___x_826_);
lean_dec_ref(v___f_825_);
lean_dec_ref(v___f_824_);
lean_dec_ref(v___f_823_);
lean_dec_ref(v___x_822_);
lean_dec_ref(v___x_821_);
v_a_829_ = lean_ctor_get(v___x_828_, 0);
v_isSharedCheck_836_ = !lean_is_exclusive(v___x_828_);
if (v_isSharedCheck_836_ == 0)
{
v___x_831_ = v___x_828_;
v_isShared_832_ = v_isSharedCheck_836_;
goto v_resetjp_830_;
}
else
{
lean_inc(v_a_829_);
lean_dec(v___x_828_);
v___x_831_ = lean_box(0);
v_isShared_832_ = v_isSharedCheck_836_;
goto v_resetjp_830_;
}
v_resetjp_830_:
{
lean_object* v___x_834_; 
if (v_isShared_832_ == 0)
{
v___x_834_ = v___x_831_;
goto v_reusejp_833_;
}
else
{
lean_object* v_reuseFailAlloc_835_; 
v_reuseFailAlloc_835_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_835_, 0, v_a_829_);
v___x_834_ = v_reuseFailAlloc_835_;
goto v_reusejp_833_;
}
v_reusejp_833_:
{
return v___x_834_;
}
}
}
else
{
lean_object* v_a_837_; lean_object* v___f_838_; lean_object* v___x_839_; lean_object* v___x_840_; 
v_a_837_ = lean_ctor_get(v___x_828_, 0);
lean_inc(v_a_837_);
lean_dec_ref_known(v___x_828_, 1);
v___f_838_ = ((lean_object*)(l_Lean_Lsp_instFromJsonDecls___lam__1___closed__1));
v___x_839_ = lean_box(1);
v___x_840_ = l_Std_DTreeMap_Internal_Impl_foldlM___flat___redArg(v___x_821_, v___x_822_, v___f_823_, v___f_824_, v___f_825_, v___x_826_, v___f_838_, v___x_839_, v_a_837_);
return v___x_840_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_RefInfo_Location_mk(lean_object* v_range_864_, lean_object* v_parentDecl_x3f_865_){
_start:
{
if (lean_obj_tag(v_parentDecl_x3f_865_) == 0)
{
lean_object* v_start_866_; lean_object* v_end_867_; lean_object* v_line_868_; lean_object* v_character_869_; lean_object* v_line_870_; lean_object* v_character_871_; lean_object* v___x_872_; lean_object* v___x_873_; 
v_start_866_ = lean_ctor_get(v_range_864_, 0);
v_end_867_ = lean_ctor_get(v_range_864_, 1);
v_line_868_ = lean_ctor_get(v_start_866_, 0);
v_character_869_ = lean_ctor_get(v_start_866_, 1);
v_line_870_ = lean_ctor_get(v_end_867_, 0);
v_character_871_ = lean_ctor_get(v_end_867_, 1);
v___x_872_ = ((lean_object*)(l_Lean_Lsp_instInhabitedImportInfo_default___closed__0));
lean_inc(v_character_871_);
lean_inc(v_line_870_);
lean_inc(v_character_869_);
lean_inc(v_line_868_);
v___x_873_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_873_, 0, v_line_868_);
lean_ctor_set(v___x_873_, 1, v_character_869_);
lean_ctor_set(v___x_873_, 2, v_line_870_);
lean_ctor_set(v___x_873_, 3, v_character_871_);
lean_ctor_set(v___x_873_, 4, v___x_872_);
return v___x_873_;
}
else
{
lean_object* v_start_874_; lean_object* v_end_875_; lean_object* v_line_876_; lean_object* v_character_877_; lean_object* v_line_878_; lean_object* v_character_879_; lean_object* v_val_880_; lean_object* v___x_881_; 
v_start_874_ = lean_ctor_get(v_range_864_, 0);
v_end_875_ = lean_ctor_get(v_range_864_, 1);
v_line_876_ = lean_ctor_get(v_start_874_, 0);
v_character_877_ = lean_ctor_get(v_start_874_, 1);
v_line_878_ = lean_ctor_get(v_end_875_, 0);
v_character_879_ = lean_ctor_get(v_end_875_, 1);
v_val_880_ = lean_ctor_get(v_parentDecl_x3f_865_, 0);
lean_inc(v_val_880_);
lean_inc(v_character_879_);
lean_inc(v_line_878_);
lean_inc(v_character_877_);
lean_inc(v_line_876_);
v___x_881_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_881_, 0, v_line_876_);
lean_ctor_set(v___x_881_, 1, v_character_877_);
lean_ctor_set(v___x_881_, 2, v_line_878_);
lean_ctor_set(v___x_881_, 3, v_character_879_);
lean_ctor_set(v___x_881_, 4, v_val_880_);
return v___x_881_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_RefInfo_Location_mk___boxed(lean_object* v_range_882_, lean_object* v_parentDecl_x3f_883_){
_start:
{
lean_object* v_res_884_; 
v_res_884_ = l_Lean_Lsp_RefInfo_Location_mk(v_range_882_, v_parentDecl_x3f_883_);
lean_dec(v_parentDecl_x3f_883_);
lean_dec_ref(v_range_882_);
return v_res_884_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_RefInfo_Location_range(lean_object* v_l_885_){
_start:
{
lean_object* v_startPosLine_886_; lean_object* v_startPosCharacter_887_; lean_object* v_endPosLine_888_; lean_object* v_endPosCharacter_889_; lean_object* v___x_890_; lean_object* v___x_891_; lean_object* v___x_892_; 
v_startPosLine_886_ = lean_ctor_get(v_l_885_, 0);
v_startPosCharacter_887_ = lean_ctor_get(v_l_885_, 1);
v_endPosLine_888_ = lean_ctor_get(v_l_885_, 2);
v_endPosCharacter_889_ = lean_ctor_get(v_l_885_, 3);
lean_inc(v_startPosCharacter_887_);
lean_inc(v_startPosLine_886_);
v___x_890_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_890_, 0, v_startPosLine_886_);
lean_ctor_set(v___x_890_, 1, v_startPosCharacter_887_);
lean_inc(v_endPosCharacter_889_);
lean_inc(v_endPosLine_888_);
v___x_891_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_891_, 0, v_endPosLine_888_);
lean_ctor_set(v___x_891_, 1, v_endPosCharacter_889_);
v___x_892_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_892_, 0, v___x_890_);
lean_ctor_set(v___x_892_, 1, v___x_891_);
return v___x_892_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_RefInfo_Location_range___boxed(lean_object* v_l_893_){
_start:
{
lean_object* v_res_894_; 
v_res_894_ = l_Lean_Lsp_RefInfo_Location_range(v_l_893_);
lean_dec_ref(v_l_893_);
return v_res_894_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_RefInfo_Location_parentDecl_x3f(lean_object* v_l_895_){
_start:
{
lean_object* v_parentDecl_896_; lean_object* v___x_897_; lean_object* v___x_898_; uint8_t v___x_899_; 
v_parentDecl_896_ = lean_ctor_get(v_l_895_, 4);
v___x_897_ = lean_string_utf8_byte_size(v_parentDecl_896_);
v___x_898_ = lean_unsigned_to_nat(0u);
v___x_899_ = lean_nat_dec_eq(v___x_897_, v___x_898_);
if (v___x_899_ == 0)
{
lean_object* v___x_900_; 
lean_inc_ref(v_parentDecl_896_);
v___x_900_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_900_, 0, v_parentDecl_896_);
return v___x_900_;
}
else
{
lean_object* v___x_901_; 
v___x_901_ = lean_box(0);
return v___x_901_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_RefInfo_Location_parentDecl_x3f___boxed(lean_object* v_l_902_){
_start:
{
lean_object* v_res_903_; 
v_res_903_ = l_Lean_Lsp_RefInfo_Location_parentDecl_x3f(v_l_902_);
lean_dec_ref(v_l_902_);
return v_res_903_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_instToJsonRefInfo___lam__0(lean_object* v_n_904_){
_start:
{
lean_object* v___x_905_; lean_object* v___x_906_; 
v___x_905_ = l_Lean_JsonNumber_fromNat(v_n_904_);
v___x_906_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_906_, 0, v___x_905_);
return v___x_906_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_instToJsonRefInfo___lam__1(lean_object* v___f_907_, lean_object* v_l_908_){
_start:
{
lean_object* v_startPosLine_909_; lean_object* v_startPosCharacter_910_; lean_object* v_endPosLine_911_; lean_object* v_endPosCharacter_912_; lean_object* v___x_913_; lean_object* v___x_914_; lean_object* v___x_915_; lean_object* v___x_916_; lean_object* v___x_917_; lean_object* v_range_918_; lean_object* v___x_919_; 
v_startPosLine_909_ = lean_ctor_get(v_l_908_, 0);
v_startPosCharacter_910_ = lean_ctor_get(v_l_908_, 1);
v_endPosLine_911_ = lean_ctor_get(v_l_908_, 2);
v_endPosCharacter_912_ = lean_ctor_get(v_l_908_, 3);
v___x_913_ = lean_box(0);
lean_inc(v_endPosCharacter_912_);
v___x_914_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_914_, 0, v_endPosCharacter_912_);
lean_ctor_set(v___x_914_, 1, v___x_913_);
lean_inc(v_endPosLine_911_);
v___x_915_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_915_, 0, v_endPosLine_911_);
lean_ctor_set(v___x_915_, 1, v___x_914_);
lean_inc(v_startPosCharacter_910_);
v___x_916_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_916_, 0, v_startPosCharacter_910_);
lean_ctor_set(v___x_916_, 1, v___x_915_);
lean_inc(v_startPosLine_909_);
v___x_917_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_917_, 0, v_startPosLine_909_);
lean_ctor_set(v___x_917_, 1, v___x_916_);
v_range_918_ = l_List_mapTR_loop___redArg(v___f_907_, v___x_917_, v___x_913_);
v___x_919_ = l_Lean_Lsp_RefInfo_Location_parentDecl_x3f(v_l_908_);
if (lean_obj_tag(v___x_919_) == 0)
{
lean_object* v___x_920_; 
v___x_920_ = l_List_appendTR___redArg(v_range_918_, v___x_913_);
return v___x_920_;
}
else
{
lean_object* v_val_921_; lean_object* v___x_923_; uint8_t v_isShared_924_; uint8_t v_isSharedCheck_930_; 
v_val_921_ = lean_ctor_get(v___x_919_, 0);
v_isSharedCheck_930_ = !lean_is_exclusive(v___x_919_);
if (v_isSharedCheck_930_ == 0)
{
v___x_923_ = v___x_919_;
v_isShared_924_ = v_isSharedCheck_930_;
goto v_resetjp_922_;
}
else
{
lean_inc(v_val_921_);
lean_dec(v___x_919_);
v___x_923_ = lean_box(0);
v_isShared_924_ = v_isSharedCheck_930_;
goto v_resetjp_922_;
}
v_resetjp_922_:
{
lean_object* v___x_926_; 
if (v_isShared_924_ == 0)
{
lean_ctor_set_tag(v___x_923_, 3);
v___x_926_ = v___x_923_;
goto v_reusejp_925_;
}
else
{
lean_object* v_reuseFailAlloc_929_; 
v_reuseFailAlloc_929_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_929_, 0, v_val_921_);
v___x_926_ = v_reuseFailAlloc_929_;
goto v_reusejp_925_;
}
v_reusejp_925_:
{
lean_object* v___x_927_; lean_object* v___x_928_; 
v___x_927_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_927_, 0, v___x_926_);
lean_ctor_set(v___x_927_, 1, v___x_913_);
v___x_928_ = l_List_appendTR___redArg(v_range_918_, v___x_927_);
return v___x_928_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_instToJsonRefInfo___lam__1___boxed(lean_object* v___f_931_, lean_object* v_l_932_){
_start:
{
lean_object* v_res_933_; 
v_res_933_ = l_Lean_Lsp_instToJsonRefInfo___lam__1(v___f_931_, v_l_932_);
lean_dec_ref(v_l_932_);
return v_res_933_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_instToJsonRefInfo___lam__2(lean_object* v_locationToList_934_, lean_object* v_x_935_){
_start:
{
lean_object* v___x_936_; 
v___x_936_ = lean_apply_1(v_locationToList_934_, v_x_935_);
return v___x_936_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_instToJsonRefInfo___lam__3(lean_object* v___x_948_, lean_object* v___f_949_, lean_object* v_locationToList_950_, lean_object* v_i_951_){
_start:
{
lean_object* v_definition_x3f_952_; lean_object* v_usages_953_; lean_object* v___x_955_; uint8_t v_isShared_956_; uint8_t v_isSharedCheck_985_; 
v_definition_x3f_952_ = lean_ctor_get(v_i_951_, 0);
v_usages_953_ = lean_ctor_get(v_i_951_, 1);
v_isSharedCheck_985_ = !lean_is_exclusive(v_i_951_);
if (v_isSharedCheck_985_ == 0)
{
v___x_955_ = v_i_951_;
v_isShared_956_ = v_isSharedCheck_985_;
goto v_resetjp_954_;
}
else
{
lean_inc(v_usages_953_);
lean_inc(v_definition_x3f_952_);
lean_dec(v_i_951_);
v___x_955_ = lean_box(0);
v_isShared_956_ = v_isSharedCheck_985_;
goto v_resetjp_954_;
}
v_resetjp_954_:
{
lean_object* v___x_957_; lean_object* v___y_959_; 
v___x_957_ = ((lean_object*)(l_Lean_Lsp_instToJsonRefInfo___lam__3___closed__0));
if (lean_obj_tag(v_definition_x3f_952_) == 0)
{
lean_object* v___x_975_; 
lean_dec_ref(v_locationToList_950_);
v___x_975_ = lean_box(0);
v___y_959_ = v___x_975_;
goto v___jp_958_;
}
else
{
lean_object* v_val_976_; lean_object* v___x_978_; uint8_t v_isShared_979_; uint8_t v_isSharedCheck_984_; 
v_val_976_ = lean_ctor_get(v_definition_x3f_952_, 0);
v_isSharedCheck_984_ = !lean_is_exclusive(v_definition_x3f_952_);
if (v_isSharedCheck_984_ == 0)
{
v___x_978_ = v_definition_x3f_952_;
v_isShared_979_ = v_isSharedCheck_984_;
goto v_resetjp_977_;
}
else
{
lean_inc(v_val_976_);
lean_dec(v_definition_x3f_952_);
v___x_978_ = lean_box(0);
v_isShared_979_ = v_isSharedCheck_984_;
goto v_resetjp_977_;
}
v_resetjp_977_:
{
lean_object* v___x_980_; lean_object* v___x_982_; 
v___x_980_ = lean_apply_1(v_locationToList_950_, v_val_976_);
if (v_isShared_979_ == 0)
{
lean_ctor_set(v___x_978_, 0, v___x_980_);
v___x_982_ = v___x_978_;
goto v_reusejp_981_;
}
else
{
lean_object* v_reuseFailAlloc_983_; 
v_reuseFailAlloc_983_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_983_, 0, v___x_980_);
v___x_982_ = v_reuseFailAlloc_983_;
goto v_reusejp_981_;
}
v_reusejp_981_:
{
v___y_959_ = v___x_982_;
goto v___jp_958_;
}
}
}
v___jp_958_:
{
lean_object* v___x_960_; lean_object* v___x_962_; 
lean_inc_ref(v___x_948_);
v___x_960_ = l_Lean_Option_toJson___redArg(v___x_948_, v___y_959_);
if (v_isShared_956_ == 0)
{
lean_ctor_set(v___x_955_, 1, v___x_960_);
lean_ctor_set(v___x_955_, 0, v___x_957_);
v___x_962_ = v___x_955_;
goto v_reusejp_961_;
}
else
{
lean_object* v_reuseFailAlloc_974_; 
v_reuseFailAlloc_974_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_974_, 0, v___x_957_);
lean_ctor_set(v_reuseFailAlloc_974_, 1, v___x_960_);
v___x_962_ = v_reuseFailAlloc_974_;
goto v_reusejp_961_;
}
v_reusejp_961_:
{
lean_object* v___x_963_; lean_object* v___x_964_; size_t v_sz_965_; size_t v___x_966_; lean_object* v___x_967_; lean_object* v___x_968_; lean_object* v___x_969_; lean_object* v___x_970_; lean_object* v___x_971_; lean_object* v___x_972_; lean_object* v___x_973_; 
v___x_963_ = ((lean_object*)(l_Lean_Lsp_instToJsonRefInfo___lam__3___closed__1));
v___x_964_ = ((lean_object*)(l_Lean_Lsp_instToJsonRefInfo___lam__3___closed__3));
v_sz_965_ = lean_array_size(v_usages_953_);
v___x_966_ = ((size_t)0ULL);
v___x_967_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_964_, v___f_949_, v_sz_965_, v___x_966_, v_usages_953_);
v___x_968_ = l_Lean_Array_toJson___redArg(v___x_948_, v___x_967_);
v___x_969_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_969_, 0, v___x_963_);
lean_ctor_set(v___x_969_, 1, v___x_968_);
v___x_970_ = lean_box(0);
v___x_971_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_971_, 0, v___x_969_);
lean_ctor_set(v___x_971_, 1, v___x_970_);
v___x_972_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_972_, 0, v___x_962_);
lean_ctor_set(v___x_972_, 1, v___x_971_);
v___x_973_ = l_Lean_Json_mkObj(v___x_972_);
lean_dec_ref_known(v___x_972_, 2);
return v___x_973_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_instFromJsonRefInfo___lam__0(lean_object* v_a_1000_){
_start:
{
lean_object* v___x_1001_; lean_object* v___x_1002_; uint8_t v___x_1082_; 
v___x_1001_ = lean_array_get_size(v_a_1000_);
v___x_1002_ = lean_unsigned_to_nat(4u);
v___x_1082_ = lean_nat_dec_eq(v___x_1001_, v___x_1002_);
if (v___x_1082_ == 0)
{
lean_object* v___x_1083_; uint8_t v___x_1084_; 
v___x_1083_ = lean_unsigned_to_nat(5u);
v___x_1084_ = lean_nat_dec_eq(v___x_1001_, v___x_1083_);
if (v___x_1084_ == 0)
{
lean_object* v___x_1085_; lean_object* v___x_1086_; lean_object* v___x_1087_; lean_object* v___x_1088_; 
v___x_1085_ = ((lean_object*)(l_Lean_Lsp_instFromJsonRefInfo___lam__0___closed__0));
v___x_1086_ = l_Nat_reprFast(v___x_1001_);
v___x_1087_ = lean_string_append(v___x_1085_, v___x_1086_);
lean_dec_ref(v___x_1086_);
v___x_1088_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1088_, 0, v___x_1087_);
return v___x_1088_;
}
else
{
goto v___jp_1003_;
}
}
else
{
goto v___jp_1003_;
}
v___jp_1003_:
{
lean_object* v___x_1004_; lean_object* v___x_1005_; lean_object* v___x_1006_; 
v___x_1004_ = lean_unsigned_to_nat(0u);
v___x_1005_ = lean_array_fget_borrowed(v_a_1000_, v___x_1004_);
lean_inc(v___x_1005_);
v___x_1006_ = l_Lean_Json_getNat_x3f(v___x_1005_);
if (lean_obj_tag(v___x_1006_) == 0)
{
lean_object* v_a_1007_; lean_object* v___x_1009_; uint8_t v_isShared_1010_; uint8_t v_isSharedCheck_1014_; 
v_a_1007_ = lean_ctor_get(v___x_1006_, 0);
v_isSharedCheck_1014_ = !lean_is_exclusive(v___x_1006_);
if (v_isSharedCheck_1014_ == 0)
{
v___x_1009_ = v___x_1006_;
v_isShared_1010_ = v_isSharedCheck_1014_;
goto v_resetjp_1008_;
}
else
{
lean_inc(v_a_1007_);
lean_dec(v___x_1006_);
v___x_1009_ = lean_box(0);
v_isShared_1010_ = v_isSharedCheck_1014_;
goto v_resetjp_1008_;
}
v_resetjp_1008_:
{
lean_object* v___x_1012_; 
if (v_isShared_1010_ == 0)
{
v___x_1012_ = v___x_1009_;
goto v_reusejp_1011_;
}
else
{
lean_object* v_reuseFailAlloc_1013_; 
v_reuseFailAlloc_1013_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1013_, 0, v_a_1007_);
v___x_1012_ = v_reuseFailAlloc_1013_;
goto v_reusejp_1011_;
}
v_reusejp_1011_:
{
return v___x_1012_;
}
}
}
else
{
lean_object* v_a_1015_; lean_object* v___x_1016_; lean_object* v___x_1017_; lean_object* v___x_1018_; 
v_a_1015_ = lean_ctor_get(v___x_1006_, 0);
lean_inc(v_a_1015_);
lean_dec_ref_known(v___x_1006_, 1);
v___x_1016_ = lean_unsigned_to_nat(1u);
v___x_1017_ = lean_array_fget_borrowed(v_a_1000_, v___x_1016_);
lean_inc(v___x_1017_);
v___x_1018_ = l_Lean_Json_getNat_x3f(v___x_1017_);
if (lean_obj_tag(v___x_1018_) == 0)
{
lean_object* v_a_1019_; lean_object* v___x_1021_; uint8_t v_isShared_1022_; uint8_t v_isSharedCheck_1026_; 
lean_dec(v_a_1015_);
v_a_1019_ = lean_ctor_get(v___x_1018_, 0);
v_isSharedCheck_1026_ = !lean_is_exclusive(v___x_1018_);
if (v_isSharedCheck_1026_ == 0)
{
v___x_1021_ = v___x_1018_;
v_isShared_1022_ = v_isSharedCheck_1026_;
goto v_resetjp_1020_;
}
else
{
lean_inc(v_a_1019_);
lean_dec(v___x_1018_);
v___x_1021_ = lean_box(0);
v_isShared_1022_ = v_isSharedCheck_1026_;
goto v_resetjp_1020_;
}
v_resetjp_1020_:
{
lean_object* v___x_1024_; 
if (v_isShared_1022_ == 0)
{
v___x_1024_ = v___x_1021_;
goto v_reusejp_1023_;
}
else
{
lean_object* v_reuseFailAlloc_1025_; 
v_reuseFailAlloc_1025_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1025_, 0, v_a_1019_);
v___x_1024_ = v_reuseFailAlloc_1025_;
goto v_reusejp_1023_;
}
v_reusejp_1023_:
{
return v___x_1024_;
}
}
}
else
{
lean_object* v_a_1027_; lean_object* v___x_1028_; lean_object* v___x_1029_; lean_object* v___x_1030_; 
v_a_1027_ = lean_ctor_get(v___x_1018_, 0);
lean_inc(v_a_1027_);
lean_dec_ref_known(v___x_1018_, 1);
v___x_1028_ = lean_unsigned_to_nat(2u);
v___x_1029_ = lean_array_fget_borrowed(v_a_1000_, v___x_1028_);
lean_inc(v___x_1029_);
v___x_1030_ = l_Lean_Json_getNat_x3f(v___x_1029_);
if (lean_obj_tag(v___x_1030_) == 0)
{
lean_object* v_a_1031_; lean_object* v___x_1033_; uint8_t v_isShared_1034_; uint8_t v_isSharedCheck_1038_; 
lean_dec(v_a_1027_);
lean_dec(v_a_1015_);
v_a_1031_ = lean_ctor_get(v___x_1030_, 0);
v_isSharedCheck_1038_ = !lean_is_exclusive(v___x_1030_);
if (v_isSharedCheck_1038_ == 0)
{
v___x_1033_ = v___x_1030_;
v_isShared_1034_ = v_isSharedCheck_1038_;
goto v_resetjp_1032_;
}
else
{
lean_inc(v_a_1031_);
lean_dec(v___x_1030_);
v___x_1033_ = lean_box(0);
v_isShared_1034_ = v_isSharedCheck_1038_;
goto v_resetjp_1032_;
}
v_resetjp_1032_:
{
lean_object* v___x_1036_; 
if (v_isShared_1034_ == 0)
{
v___x_1036_ = v___x_1033_;
goto v_reusejp_1035_;
}
else
{
lean_object* v_reuseFailAlloc_1037_; 
v_reuseFailAlloc_1037_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1037_, 0, v_a_1031_);
v___x_1036_ = v_reuseFailAlloc_1037_;
goto v_reusejp_1035_;
}
v_reusejp_1035_:
{
return v___x_1036_;
}
}
}
else
{
lean_object* v_a_1039_; lean_object* v___x_1040_; lean_object* v___x_1041_; lean_object* v___x_1042_; 
v_a_1039_ = lean_ctor_get(v___x_1030_, 0);
lean_inc(v_a_1039_);
lean_dec_ref_known(v___x_1030_, 1);
v___x_1040_ = lean_unsigned_to_nat(3u);
v___x_1041_ = lean_array_fget_borrowed(v_a_1000_, v___x_1040_);
lean_inc(v___x_1041_);
v___x_1042_ = l_Lean_Json_getNat_x3f(v___x_1041_);
if (lean_obj_tag(v___x_1042_) == 0)
{
lean_object* v_a_1043_; lean_object* v___x_1045_; uint8_t v_isShared_1046_; uint8_t v_isSharedCheck_1050_; 
lean_dec(v_a_1039_);
lean_dec(v_a_1027_);
lean_dec(v_a_1015_);
v_a_1043_ = lean_ctor_get(v___x_1042_, 0);
v_isSharedCheck_1050_ = !lean_is_exclusive(v___x_1042_);
if (v_isSharedCheck_1050_ == 0)
{
v___x_1045_ = v___x_1042_;
v_isShared_1046_ = v_isSharedCheck_1050_;
goto v_resetjp_1044_;
}
else
{
lean_inc(v_a_1043_);
lean_dec(v___x_1042_);
v___x_1045_ = lean_box(0);
v_isShared_1046_ = v_isSharedCheck_1050_;
goto v_resetjp_1044_;
}
v_resetjp_1044_:
{
lean_object* v___x_1048_; 
if (v_isShared_1046_ == 0)
{
v___x_1048_ = v___x_1045_;
goto v_reusejp_1047_;
}
else
{
lean_object* v_reuseFailAlloc_1049_; 
v_reuseFailAlloc_1049_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1049_, 0, v_a_1043_);
v___x_1048_ = v_reuseFailAlloc_1049_;
goto v_reusejp_1047_;
}
v_reusejp_1047_:
{
return v___x_1048_;
}
}
}
else
{
lean_object* v_a_1051_; lean_object* v___x_1053_; uint8_t v_isShared_1054_; uint8_t v_isSharedCheck_1081_; 
v_a_1051_ = lean_ctor_get(v___x_1042_, 0);
v_isSharedCheck_1081_ = !lean_is_exclusive(v___x_1042_);
if (v_isSharedCheck_1081_ == 0)
{
v___x_1053_ = v___x_1042_;
v_isShared_1054_ = v_isSharedCheck_1081_;
goto v_resetjp_1052_;
}
else
{
lean_inc(v_a_1051_);
lean_dec(v___x_1042_);
v___x_1053_ = lean_box(0);
v_isShared_1054_ = v_isSharedCheck_1081_;
goto v_resetjp_1052_;
}
v_resetjp_1052_:
{
lean_object* v___x_1055_; uint8_t v___x_1056_; 
v___x_1055_ = lean_unsigned_to_nat(5u);
v___x_1056_ = lean_nat_dec_eq(v___x_1001_, v___x_1055_);
if (v___x_1056_ == 0)
{
lean_object* v___x_1057_; lean_object* v___x_1058_; lean_object* v___x_1060_; 
v___x_1057_ = ((lean_object*)(l_Lean_Lsp_instInhabitedImportInfo_default___closed__0));
v___x_1058_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_1058_, 0, v_a_1015_);
lean_ctor_set(v___x_1058_, 1, v_a_1027_);
lean_ctor_set(v___x_1058_, 2, v_a_1039_);
lean_ctor_set(v___x_1058_, 3, v_a_1051_);
lean_ctor_set(v___x_1058_, 4, v___x_1057_);
if (v_isShared_1054_ == 0)
{
lean_ctor_set(v___x_1053_, 0, v___x_1058_);
v___x_1060_ = v___x_1053_;
goto v_reusejp_1059_;
}
else
{
lean_object* v_reuseFailAlloc_1061_; 
v_reuseFailAlloc_1061_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1061_, 0, v___x_1058_);
v___x_1060_ = v_reuseFailAlloc_1061_;
goto v_reusejp_1059_;
}
v_reusejp_1059_:
{
return v___x_1060_;
}
}
else
{
lean_object* v___x_1062_; lean_object* v___x_1063_; 
lean_del_object(v___x_1053_);
v___x_1062_ = lean_array_fget_borrowed(v_a_1000_, v___x_1002_);
lean_inc(v___x_1062_);
v___x_1063_ = l_Lean_Json_getStr_x3f(v___x_1062_);
if (lean_obj_tag(v___x_1063_) == 0)
{
lean_object* v_a_1064_; lean_object* v___x_1066_; uint8_t v_isShared_1067_; uint8_t v_isSharedCheck_1071_; 
lean_dec(v_a_1051_);
lean_dec(v_a_1039_);
lean_dec(v_a_1027_);
lean_dec(v_a_1015_);
v_a_1064_ = lean_ctor_get(v___x_1063_, 0);
v_isSharedCheck_1071_ = !lean_is_exclusive(v___x_1063_);
if (v_isSharedCheck_1071_ == 0)
{
v___x_1066_ = v___x_1063_;
v_isShared_1067_ = v_isSharedCheck_1071_;
goto v_resetjp_1065_;
}
else
{
lean_inc(v_a_1064_);
lean_dec(v___x_1063_);
v___x_1066_ = lean_box(0);
v_isShared_1067_ = v_isSharedCheck_1071_;
goto v_resetjp_1065_;
}
v_resetjp_1065_:
{
lean_object* v___x_1069_; 
if (v_isShared_1067_ == 0)
{
v___x_1069_ = v___x_1066_;
goto v_reusejp_1068_;
}
else
{
lean_object* v_reuseFailAlloc_1070_; 
v_reuseFailAlloc_1070_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1070_, 0, v_a_1064_);
v___x_1069_ = v_reuseFailAlloc_1070_;
goto v_reusejp_1068_;
}
v_reusejp_1068_:
{
return v___x_1069_;
}
}
}
else
{
lean_object* v_a_1072_; lean_object* v___x_1074_; uint8_t v_isShared_1075_; uint8_t v_isSharedCheck_1080_; 
v_a_1072_ = lean_ctor_get(v___x_1063_, 0);
v_isSharedCheck_1080_ = !lean_is_exclusive(v___x_1063_);
if (v_isSharedCheck_1080_ == 0)
{
v___x_1074_ = v___x_1063_;
v_isShared_1075_ = v_isSharedCheck_1080_;
goto v_resetjp_1073_;
}
else
{
lean_inc(v_a_1072_);
lean_dec(v___x_1063_);
v___x_1074_ = lean_box(0);
v_isShared_1075_ = v_isSharedCheck_1080_;
goto v_resetjp_1073_;
}
v_resetjp_1073_:
{
lean_object* v___x_1076_; lean_object* v___x_1078_; 
v___x_1076_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_1076_, 0, v_a_1015_);
lean_ctor_set(v___x_1076_, 1, v_a_1027_);
lean_ctor_set(v___x_1076_, 2, v_a_1039_);
lean_ctor_set(v___x_1076_, 3, v_a_1051_);
lean_ctor_set(v___x_1076_, 4, v_a_1072_);
if (v_isShared_1075_ == 0)
{
lean_ctor_set(v___x_1074_, 0, v___x_1076_);
v___x_1078_ = v___x_1074_;
goto v_reusejp_1077_;
}
else
{
lean_object* v_reuseFailAlloc_1079_; 
v_reuseFailAlloc_1079_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1079_, 0, v___x_1076_);
v___x_1078_ = v_reuseFailAlloc_1079_;
goto v_reusejp_1077_;
}
v_reusejp_1077_:
{
return v___x_1078_;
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
LEAN_EXPORT lean_object* l_Lean_Lsp_instFromJsonRefInfo___lam__0___boxed(lean_object* v_a_1089_){
_start:
{
lean_object* v_res_1090_; 
v_res_1090_ = l_Lean_Lsp_instFromJsonRefInfo___lam__0(v_a_1089_);
lean_dec_ref(v_a_1089_);
return v_res_1090_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_instFromJsonRefInfo___lam__1(lean_object* v___x_1091_, lean_object* v___x_1092_, lean_object* v___x_1093_, lean_object* v_toLocation_1094_, lean_object* v_j_1095_){
_start:
{
lean_object* v___x_1096_; lean_object* v___x_1097_; 
v___x_1096_ = ((lean_object*)(l_Lean_Lsp_instToJsonRefInfo___lam__3___closed__0));
lean_inc(v_j_1095_);
v___x_1097_ = l_Lean_Json_getObjValAs_x3f___redArg(v_j_1095_, v___x_1091_, v___x_1096_);
if (lean_obj_tag(v___x_1097_) == 0)
{
lean_object* v_a_1098_; lean_object* v___x_1100_; uint8_t v_isShared_1101_; uint8_t v_isSharedCheck_1105_; 
lean_dec(v_j_1095_);
lean_dec_ref(v_toLocation_1094_);
lean_dec_ref(v___x_1093_);
lean_dec_ref(v___x_1092_);
v_a_1098_ = lean_ctor_get(v___x_1097_, 0);
v_isSharedCheck_1105_ = !lean_is_exclusive(v___x_1097_);
if (v_isSharedCheck_1105_ == 0)
{
v___x_1100_ = v___x_1097_;
v_isShared_1101_ = v_isSharedCheck_1105_;
goto v_resetjp_1099_;
}
else
{
lean_inc(v_a_1098_);
lean_dec(v___x_1097_);
v___x_1100_ = lean_box(0);
v_isShared_1101_ = v_isSharedCheck_1105_;
goto v_resetjp_1099_;
}
v_resetjp_1099_:
{
lean_object* v___x_1103_; 
if (v_isShared_1101_ == 0)
{
v___x_1103_ = v___x_1100_;
goto v_reusejp_1102_;
}
else
{
lean_object* v_reuseFailAlloc_1104_; 
v_reuseFailAlloc_1104_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1104_, 0, v_a_1098_);
v___x_1103_ = v_reuseFailAlloc_1104_;
goto v_reusejp_1102_;
}
v_reusejp_1102_:
{
return v___x_1103_;
}
}
}
else
{
lean_object* v_a_1106_; lean_object* v_definition_x3f_1108_; 
v_a_1106_ = lean_ctor_get(v___x_1097_, 0);
lean_inc(v_a_1106_);
lean_dec_ref_known(v___x_1097_, 1);
if (lean_obj_tag(v_a_1106_) == 0)
{
lean_object* v___x_1140_; 
v___x_1140_ = lean_box(0);
v_definition_x3f_1108_ = v___x_1140_;
goto v___jp_1107_;
}
else
{
lean_object* v_val_1141_; lean_object* v___x_1143_; uint8_t v_isShared_1144_; uint8_t v_isSharedCheck_1158_; 
v_val_1141_ = lean_ctor_get(v_a_1106_, 0);
v_isSharedCheck_1158_ = !lean_is_exclusive(v_a_1106_);
if (v_isSharedCheck_1158_ == 0)
{
v___x_1143_ = v_a_1106_;
v_isShared_1144_ = v_isSharedCheck_1158_;
goto v_resetjp_1142_;
}
else
{
lean_inc(v_val_1141_);
lean_dec(v_a_1106_);
v___x_1143_ = lean_box(0);
v_isShared_1144_ = v_isSharedCheck_1158_;
goto v_resetjp_1142_;
}
v_resetjp_1142_:
{
lean_object* v___x_1145_; 
lean_inc_ref(v_toLocation_1094_);
v___x_1145_ = lean_apply_1(v_toLocation_1094_, v_val_1141_);
if (lean_obj_tag(v___x_1145_) == 0)
{
lean_object* v_a_1146_; lean_object* v___x_1148_; uint8_t v_isShared_1149_; uint8_t v_isSharedCheck_1153_; 
lean_del_object(v___x_1143_);
lean_dec(v_j_1095_);
lean_dec_ref(v_toLocation_1094_);
lean_dec_ref(v___x_1093_);
lean_dec_ref(v___x_1092_);
v_a_1146_ = lean_ctor_get(v___x_1145_, 0);
v_isSharedCheck_1153_ = !lean_is_exclusive(v___x_1145_);
if (v_isSharedCheck_1153_ == 0)
{
v___x_1148_ = v___x_1145_;
v_isShared_1149_ = v_isSharedCheck_1153_;
goto v_resetjp_1147_;
}
else
{
lean_inc(v_a_1146_);
lean_dec(v___x_1145_);
v___x_1148_ = lean_box(0);
v_isShared_1149_ = v_isSharedCheck_1153_;
goto v_resetjp_1147_;
}
v_resetjp_1147_:
{
lean_object* v___x_1151_; 
if (v_isShared_1149_ == 0)
{
v___x_1151_ = v___x_1148_;
goto v_reusejp_1150_;
}
else
{
lean_object* v_reuseFailAlloc_1152_; 
v_reuseFailAlloc_1152_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1152_, 0, v_a_1146_);
v___x_1151_ = v_reuseFailAlloc_1152_;
goto v_reusejp_1150_;
}
v_reusejp_1150_:
{
return v___x_1151_;
}
}
}
else
{
lean_object* v_a_1154_; lean_object* v___x_1156_; 
v_a_1154_ = lean_ctor_get(v___x_1145_, 0);
lean_inc(v_a_1154_);
lean_dec_ref_known(v___x_1145_, 1);
if (v_isShared_1144_ == 0)
{
lean_ctor_set(v___x_1143_, 0, v_a_1154_);
v___x_1156_ = v___x_1143_;
goto v_reusejp_1155_;
}
else
{
lean_object* v_reuseFailAlloc_1157_; 
v_reuseFailAlloc_1157_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1157_, 0, v_a_1154_);
v___x_1156_ = v_reuseFailAlloc_1157_;
goto v_reusejp_1155_;
}
v_reusejp_1155_:
{
v_definition_x3f_1108_ = v___x_1156_;
goto v___jp_1107_;
}
}
}
}
v___jp_1107_:
{
lean_object* v___x_1109_; lean_object* v___x_1110_; 
v___x_1109_ = ((lean_object*)(l_Lean_Lsp_instToJsonRefInfo___lam__3___closed__1));
v___x_1110_ = l_Lean_Json_getObjValAs_x3f___redArg(v_j_1095_, v___x_1092_, v___x_1109_);
if (lean_obj_tag(v___x_1110_) == 0)
{
lean_object* v_a_1111_; lean_object* v___x_1113_; uint8_t v_isShared_1114_; uint8_t v_isSharedCheck_1118_; 
lean_dec(v_definition_x3f_1108_);
lean_dec_ref(v_toLocation_1094_);
lean_dec_ref(v___x_1093_);
v_a_1111_ = lean_ctor_get(v___x_1110_, 0);
v_isSharedCheck_1118_ = !lean_is_exclusive(v___x_1110_);
if (v_isSharedCheck_1118_ == 0)
{
v___x_1113_ = v___x_1110_;
v_isShared_1114_ = v_isSharedCheck_1118_;
goto v_resetjp_1112_;
}
else
{
lean_inc(v_a_1111_);
lean_dec(v___x_1110_);
v___x_1113_ = lean_box(0);
v_isShared_1114_ = v_isSharedCheck_1118_;
goto v_resetjp_1112_;
}
v_resetjp_1112_:
{
lean_object* v___x_1116_; 
if (v_isShared_1114_ == 0)
{
v___x_1116_ = v___x_1113_;
goto v_reusejp_1115_;
}
else
{
lean_object* v_reuseFailAlloc_1117_; 
v_reuseFailAlloc_1117_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1117_, 0, v_a_1111_);
v___x_1116_ = v_reuseFailAlloc_1117_;
goto v_reusejp_1115_;
}
v_reusejp_1115_:
{
return v___x_1116_;
}
}
}
else
{
lean_object* v_a_1119_; size_t v_sz_1120_; size_t v___x_1121_; lean_object* v___x_1122_; 
v_a_1119_ = lean_ctor_get(v___x_1110_, 0);
lean_inc(v_a_1119_);
lean_dec_ref_known(v___x_1110_, 1);
v_sz_1120_ = lean_array_size(v_a_1119_);
v___x_1121_ = ((size_t)0ULL);
v___x_1122_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_1093_, v_toLocation_1094_, v_sz_1120_, v___x_1121_, v_a_1119_);
if (lean_obj_tag(v___x_1122_) == 0)
{
lean_object* v_a_1123_; lean_object* v___x_1125_; uint8_t v_isShared_1126_; uint8_t v_isSharedCheck_1130_; 
lean_dec(v_definition_x3f_1108_);
v_a_1123_ = lean_ctor_get(v___x_1122_, 0);
v_isSharedCheck_1130_ = !lean_is_exclusive(v___x_1122_);
if (v_isSharedCheck_1130_ == 0)
{
v___x_1125_ = v___x_1122_;
v_isShared_1126_ = v_isSharedCheck_1130_;
goto v_resetjp_1124_;
}
else
{
lean_inc(v_a_1123_);
lean_dec(v___x_1122_);
v___x_1125_ = lean_box(0);
v_isShared_1126_ = v_isSharedCheck_1130_;
goto v_resetjp_1124_;
}
v_resetjp_1124_:
{
lean_object* v___x_1128_; 
if (v_isShared_1126_ == 0)
{
v___x_1128_ = v___x_1125_;
goto v_reusejp_1127_;
}
else
{
lean_object* v_reuseFailAlloc_1129_; 
v_reuseFailAlloc_1129_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1129_, 0, v_a_1123_);
v___x_1128_ = v_reuseFailAlloc_1129_;
goto v_reusejp_1127_;
}
v_reusejp_1127_:
{
return v___x_1128_;
}
}
}
else
{
lean_object* v_a_1131_; lean_object* v___x_1133_; uint8_t v_isShared_1134_; uint8_t v_isSharedCheck_1139_; 
v_a_1131_ = lean_ctor_get(v___x_1122_, 0);
v_isSharedCheck_1139_ = !lean_is_exclusive(v___x_1122_);
if (v_isSharedCheck_1139_ == 0)
{
v___x_1133_ = v___x_1122_;
v_isShared_1134_ = v_isSharedCheck_1139_;
goto v_resetjp_1132_;
}
else
{
lean_inc(v_a_1131_);
lean_dec(v___x_1122_);
v___x_1133_ = lean_box(0);
v_isShared_1134_ = v_isSharedCheck_1139_;
goto v_resetjp_1132_;
}
v_resetjp_1132_:
{
lean_object* v___x_1135_; lean_object* v___x_1137_; 
v___x_1135_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1135_, 0, v_definition_x3f_1108_);
lean_ctor_set(v___x_1135_, 1, v_a_1131_);
if (v_isShared_1134_ == 0)
{
lean_ctor_set(v___x_1133_, 0, v___x_1135_);
v___x_1137_ = v___x_1133_;
goto v_reusejp_1136_;
}
else
{
lean_object* v_reuseFailAlloc_1138_; 
v_reuseFailAlloc_1138_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1138_, 0, v___x_1135_);
v___x_1137_ = v_reuseFailAlloc_1138_;
goto v_reusejp_1136_;
}
v_reusejp_1136_:
{
return v___x_1137_;
}
}
}
}
}
}
}
}
static lean_object* _init_l_Lean_Lsp_instEmptyCollectionModuleRefs___aux__1(void){
_start:
{
lean_object* v___x_1182_; 
v___x_1182_ = lean_box(1);
return v___x_1182_;
}
}
static lean_object* _init_l_Lean_Lsp_instEmptyCollectionModuleRefs(void){
_start:
{
lean_object* v___x_1183_; 
v___x_1183_ = lean_box(1);
return v___x_1183_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_instForInModuleRefsProdRefIdentRefInfoOfMonad___aux__1___redArg___lam__0(lean_object* v_f_1184_, lean_object* v_a_1185_, lean_object* v_b_1186_, lean_object* v_c_1187_){
_start:
{
lean_object* v___x_1188_; lean_object* v___x_1189_; 
v___x_1188_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1188_, 0, v_a_1185_);
lean_ctor_set(v___x_1188_, 1, v_b_1186_);
v___x_1189_ = lean_apply_2(v_f_1184_, v___x_1188_, v_c_1187_);
return v___x_1189_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_instForInModuleRefsProdRefIdentRefInfoOfMonad___aux__1___redArg___lam__1(lean_object* v___f_1190_, lean_object* v_____do__lift_1191_){
_start:
{
lean_object* v_a_1192_; lean_object* v___x_1193_; 
v_a_1192_ = lean_ctor_get(v_____do__lift_1191_, 0);
lean_inc(v_a_1192_);
lean_dec_ref(v_____do__lift_1191_);
v___x_1193_ = lean_apply_2(v___f_1190_, lean_box(0), v_a_1192_);
return v___x_1193_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_instForInModuleRefsProdRefIdentRefInfoOfMonad___aux__1___redArg(lean_object* v_inst_1194_, lean_object* v_m_1195_, lean_object* v_init_1196_, lean_object* v_f_1197_){
_start:
{
lean_object* v_toApplicative_1198_; lean_object* v_toBind_1199_; lean_object* v___f_1200_; lean_object* v___f_1201_; lean_object* v___f_1202_; lean_object* v___f_1203_; lean_object* v___f_1204_; lean_object* v___f_1205_; lean_object* v___f_1206_; lean_object* v___x_1207_; lean_object* v___x_1208_; 
v_toApplicative_1198_ = lean_ctor_get(v_inst_1194_, 0);
lean_inc_ref(v_toApplicative_1198_);
v_toBind_1199_ = lean_ctor_get(v_inst_1194_, 1);
lean_inc_n(v_toBind_1199_, 2);
lean_dec_ref(v_inst_1194_);
v___f_1200_ = lean_ctor_get(v_toApplicative_1198_, 0);
lean_inc_ref(v___f_1200_);
v___f_1201_ = lean_ctor_get(v_toApplicative_1198_, 1);
lean_inc_n(v___f_1201_, 2);
v___f_1202_ = lean_ctor_get(v_toApplicative_1198_, 2);
lean_inc(v___f_1202_);
v___f_1203_ = lean_ctor_get(v_toApplicative_1198_, 3);
lean_inc(v___f_1203_);
v___f_1204_ = lean_ctor_get(v_toApplicative_1198_, 4);
lean_inc(v___f_1204_);
lean_dec_ref(v_toApplicative_1198_);
v___f_1205_ = lean_alloc_closure((void*)(l_Lean_Lsp_instForInModuleRefsProdRefIdentRefInfoOfMonad___aux__1___redArg___lam__0), 4, 1);
lean_closure_set(v___f_1205_, 0, v_f_1197_);
v___f_1206_ = lean_alloc_closure((void*)(l_Lean_Lsp_instForInModuleRefsProdRefIdentRefInfoOfMonad___aux__1___redArg___lam__1), 2, 1);
lean_closure_set(v___f_1206_, 0, v___f_1201_);
v___x_1207_ = l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg(v___f_1200_, v___f_1201_, v___f_1202_, v___f_1203_, v___f_1204_, v_toBind_1199_, v___f_1205_, v_init_1196_, v_m_1195_);
v___x_1208_ = lean_apply_4(v_toBind_1199_, lean_box(0), lean_box(0), v___x_1207_, v___f_1206_);
return v___x_1208_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_instForInModuleRefsProdRefIdentRefInfoOfMonad___aux__1(lean_object* v_m_1209_, lean_object* v_inst_1210_, lean_object* v_00_u03b2_1211_, lean_object* v_m_1212_, lean_object* v_init_1213_, lean_object* v_f_1214_){
_start:
{
lean_object* v_toApplicative_1215_; lean_object* v_toBind_1216_; lean_object* v___f_1217_; lean_object* v___f_1218_; lean_object* v___f_1219_; lean_object* v___f_1220_; lean_object* v___f_1221_; lean_object* v___f_1222_; lean_object* v___f_1223_; lean_object* v___x_1224_; lean_object* v___x_1225_; 
v_toApplicative_1215_ = lean_ctor_get(v_inst_1210_, 0);
lean_inc_ref(v_toApplicative_1215_);
v_toBind_1216_ = lean_ctor_get(v_inst_1210_, 1);
lean_inc_n(v_toBind_1216_, 2);
lean_dec_ref(v_inst_1210_);
v___f_1217_ = lean_ctor_get(v_toApplicative_1215_, 0);
lean_inc_ref(v___f_1217_);
v___f_1218_ = lean_ctor_get(v_toApplicative_1215_, 1);
lean_inc_n(v___f_1218_, 2);
v___f_1219_ = lean_ctor_get(v_toApplicative_1215_, 2);
lean_inc(v___f_1219_);
v___f_1220_ = lean_ctor_get(v_toApplicative_1215_, 3);
lean_inc(v___f_1220_);
v___f_1221_ = lean_ctor_get(v_toApplicative_1215_, 4);
lean_inc(v___f_1221_);
lean_dec_ref(v_toApplicative_1215_);
v___f_1222_ = lean_alloc_closure((void*)(l_Lean_Lsp_instForInModuleRefsProdRefIdentRefInfoOfMonad___aux__1___redArg___lam__0), 4, 1);
lean_closure_set(v___f_1222_, 0, v_f_1214_);
v___f_1223_ = lean_alloc_closure((void*)(l_Lean_Lsp_instForInModuleRefsProdRefIdentRefInfoOfMonad___aux__1___redArg___lam__1), 2, 1);
lean_closure_set(v___f_1223_, 0, v___f_1218_);
v___x_1224_ = l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg(v___f_1217_, v___f_1218_, v___f_1219_, v___f_1220_, v___f_1221_, v_toBind_1216_, v___f_1222_, v_init_1213_, v_m_1212_);
v___x_1225_ = lean_apply_4(v_toBind_1216_, lean_box(0), lean_box(0), v___x_1224_, v___f_1223_);
return v___x_1225_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_instForInModuleRefsProdRefIdentRefInfoOfMonad___redArg(lean_object* v_inst_1226_){
_start:
{
lean_object* v___x_1227_; 
v___x_1227_ = lean_alloc_closure((void*)(l_Lean_Lsp_instForInModuleRefsProdRefIdentRefInfoOfMonad___aux__1), 6, 2);
lean_closure_set(v___x_1227_, 0, lean_box(0));
lean_closure_set(v___x_1227_, 1, v_inst_1226_);
return v___x_1227_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_instForInModuleRefsProdRefIdentRefInfoOfMonad(lean_object* v_m_1228_, lean_object* v_inst_1229_){
_start:
{
lean_object* v___x_1230_; 
v___x_1230_ = lean_alloc_closure((void*)(l_Lean_Lsp_instForInModuleRefsProdRefIdentRefInfoOfMonad___aux__1), 6, 2);
lean_closure_set(v___x_1230_, 0, lean_box(0));
lean_closure_set(v___x_1230_, 1, v_inst_1229_);
return v___x_1230_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_instToJsonModuleRefs___lam__1(lean_object* v___f_1231_, lean_object* v_x_1232_){
_start:
{
lean_object* v_startPosLine_1233_; lean_object* v_startPosCharacter_1234_; lean_object* v_endPosLine_1235_; lean_object* v_endPosCharacter_1236_; lean_object* v___x_1237_; lean_object* v___x_1238_; lean_object* v___x_1239_; lean_object* v___x_1240_; lean_object* v___x_1241_; lean_object* v_range_1242_; lean_object* v___x_1243_; 
v_startPosLine_1233_ = lean_ctor_get(v_x_1232_, 0);
v_startPosCharacter_1234_ = lean_ctor_get(v_x_1232_, 1);
v_endPosLine_1235_ = lean_ctor_get(v_x_1232_, 2);
v_endPosCharacter_1236_ = lean_ctor_get(v_x_1232_, 3);
v___x_1237_ = lean_box(0);
lean_inc(v_endPosCharacter_1236_);
v___x_1238_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1238_, 0, v_endPosCharacter_1236_);
lean_ctor_set(v___x_1238_, 1, v___x_1237_);
lean_inc(v_endPosLine_1235_);
v___x_1239_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1239_, 0, v_endPosLine_1235_);
lean_ctor_set(v___x_1239_, 1, v___x_1238_);
lean_inc(v_startPosCharacter_1234_);
v___x_1240_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1240_, 0, v_startPosCharacter_1234_);
lean_ctor_set(v___x_1240_, 1, v___x_1239_);
lean_inc(v_startPosLine_1233_);
v___x_1241_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1241_, 0, v_startPosLine_1233_);
lean_ctor_set(v___x_1241_, 1, v___x_1240_);
v_range_1242_ = l_List_mapTR_loop___redArg(v___f_1231_, v___x_1241_, v___x_1237_);
v___x_1243_ = l_Lean_Lsp_RefInfo_Location_parentDecl_x3f(v_x_1232_);
if (lean_obj_tag(v___x_1243_) == 0)
{
lean_object* v___x_1244_; 
v___x_1244_ = l_List_appendTR___redArg(v_range_1242_, v___x_1237_);
return v___x_1244_;
}
else
{
lean_object* v_val_1245_; lean_object* v___x_1247_; uint8_t v_isShared_1248_; uint8_t v_isSharedCheck_1254_; 
v_val_1245_ = lean_ctor_get(v___x_1243_, 0);
v_isSharedCheck_1254_ = !lean_is_exclusive(v___x_1243_);
if (v_isSharedCheck_1254_ == 0)
{
v___x_1247_ = v___x_1243_;
v_isShared_1248_ = v_isSharedCheck_1254_;
goto v_resetjp_1246_;
}
else
{
lean_inc(v_val_1245_);
lean_dec(v___x_1243_);
v___x_1247_ = lean_box(0);
v_isShared_1248_ = v_isSharedCheck_1254_;
goto v_resetjp_1246_;
}
v_resetjp_1246_:
{
lean_object* v___x_1250_; 
if (v_isShared_1248_ == 0)
{
lean_ctor_set_tag(v___x_1247_, 3);
v___x_1250_ = v___x_1247_;
goto v_reusejp_1249_;
}
else
{
lean_object* v_reuseFailAlloc_1253_; 
v_reuseFailAlloc_1253_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1253_, 0, v_val_1245_);
v___x_1250_ = v_reuseFailAlloc_1253_;
goto v_reusejp_1249_;
}
v_reusejp_1249_:
{
lean_object* v___x_1251_; lean_object* v___x_1252_; 
v___x_1251_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1251_, 0, v___x_1250_);
lean_ctor_set(v___x_1251_, 1, v___x_1237_);
v___x_1252_ = l_List_appendTR___redArg(v_range_1242_, v___x_1251_);
return v___x_1252_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_instToJsonModuleRefs___lam__1___boxed(lean_object* v___f_1255_, lean_object* v_x_1256_){
_start:
{
lean_object* v_res_1257_; 
v_res_1257_ = l_Lean_Lsp_instToJsonModuleRefs___lam__1(v___f_1255_, v_x_1256_);
lean_dec_ref(v_x_1256_);
return v_res_1257_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_instToJsonModuleRefs___lam__0(lean_object* v___f_1258_, lean_object* v___f_1259_, lean_object* v_a_1260_, lean_object* v_b_1261_, lean_object* v_c_1262_){
_start:
{
lean_object* v_definition_x3f_1263_; lean_object* v_usages_1264_; lean_object* v___x_1266_; uint8_t v_isShared_1267_; uint8_t v_isSharedCheck_1324_; 
v_definition_x3f_1263_ = lean_ctor_get(v_b_1261_, 0);
v_usages_1264_ = lean_ctor_get(v_b_1261_, 1);
v_isSharedCheck_1324_ = !lean_is_exclusive(v_b_1261_);
if (v_isSharedCheck_1324_ == 0)
{
v___x_1266_ = v_b_1261_;
v_isShared_1267_ = v_isSharedCheck_1324_;
goto v_resetjp_1265_;
}
else
{
lean_inc(v_usages_1264_);
lean_inc(v_definition_x3f_1263_);
lean_dec(v_b_1261_);
v___x_1266_ = lean_box(0);
v_isShared_1267_ = v_isSharedCheck_1324_;
goto v_resetjp_1265_;
}
v_resetjp_1265_:
{
lean_object* v___x_1268_; lean_object* v___x_1269_; lean_object* v___x_1270_; lean_object* v___x_1271_; lean_object* v___y_1273_; 
v___x_1268_ = l_Lean_Lsp_RefIdent_toJson(v_a_1260_);
v___x_1269_ = lean_array_push(v_c_1262_, v___x_1268_);
v___x_1270_ = ((lean_object*)(l_Lean_Lsp_instToJsonRefInfo___closed__4));
v___x_1271_ = ((lean_object*)(l_Lean_Lsp_instToJsonRefInfo___lam__3___closed__0));
if (lean_obj_tag(v_definition_x3f_1263_) == 0)
{
lean_object* v___x_1291_; 
lean_dec_ref(v___f_1259_);
v___x_1291_ = lean_box(0);
v___y_1273_ = v___x_1291_;
goto v___jp_1272_;
}
else
{
lean_object* v_val_1292_; lean_object* v___x_1294_; uint8_t v_isShared_1295_; uint8_t v_isSharedCheck_1323_; 
v_val_1292_ = lean_ctor_get(v_definition_x3f_1263_, 0);
v_isSharedCheck_1323_ = !lean_is_exclusive(v_definition_x3f_1263_);
if (v_isSharedCheck_1323_ == 0)
{
v___x_1294_ = v_definition_x3f_1263_;
v_isShared_1295_ = v_isSharedCheck_1323_;
goto v_resetjp_1293_;
}
else
{
lean_inc(v_val_1292_);
lean_dec(v_definition_x3f_1263_);
v___x_1294_ = lean_box(0);
v_isShared_1295_ = v_isSharedCheck_1323_;
goto v_resetjp_1293_;
}
v_resetjp_1293_:
{
lean_object* v_startPosLine_1296_; lean_object* v_startPosCharacter_1297_; lean_object* v_endPosLine_1298_; lean_object* v_endPosCharacter_1299_; lean_object* v___y_1301_; lean_object* v___x_1305_; lean_object* v___x_1306_; lean_object* v___x_1307_; lean_object* v___x_1308_; lean_object* v___x_1309_; lean_object* v_range_1310_; lean_object* v___x_1311_; 
v_startPosLine_1296_ = lean_ctor_get(v_val_1292_, 0);
v_startPosCharacter_1297_ = lean_ctor_get(v_val_1292_, 1);
v_endPosLine_1298_ = lean_ctor_get(v_val_1292_, 2);
v_endPosCharacter_1299_ = lean_ctor_get(v_val_1292_, 3);
v___x_1305_ = lean_box(0);
lean_inc(v_endPosCharacter_1299_);
v___x_1306_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1306_, 0, v_endPosCharacter_1299_);
lean_ctor_set(v___x_1306_, 1, v___x_1305_);
lean_inc(v_endPosLine_1298_);
v___x_1307_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1307_, 0, v_endPosLine_1298_);
lean_ctor_set(v___x_1307_, 1, v___x_1306_);
lean_inc(v_startPosCharacter_1297_);
v___x_1308_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1308_, 0, v_startPosCharacter_1297_);
lean_ctor_set(v___x_1308_, 1, v___x_1307_);
lean_inc(v_startPosLine_1296_);
v___x_1309_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1309_, 0, v_startPosLine_1296_);
lean_ctor_set(v___x_1309_, 1, v___x_1308_);
v_range_1310_ = l_List_mapTR_loop___redArg(v___f_1259_, v___x_1309_, v___x_1305_);
v___x_1311_ = l_Lean_Lsp_RefInfo_Location_parentDecl_x3f(v_val_1292_);
lean_dec(v_val_1292_);
if (lean_obj_tag(v___x_1311_) == 0)
{
lean_object* v___x_1312_; 
v___x_1312_ = l_List_appendTR___redArg(v_range_1310_, v___x_1305_);
v___y_1301_ = v___x_1312_;
goto v___jp_1300_;
}
else
{
lean_object* v_val_1313_; lean_object* v___x_1315_; uint8_t v_isShared_1316_; uint8_t v_isSharedCheck_1322_; 
v_val_1313_ = lean_ctor_get(v___x_1311_, 0);
v_isSharedCheck_1322_ = !lean_is_exclusive(v___x_1311_);
if (v_isSharedCheck_1322_ == 0)
{
v___x_1315_ = v___x_1311_;
v_isShared_1316_ = v_isSharedCheck_1322_;
goto v_resetjp_1314_;
}
else
{
lean_inc(v_val_1313_);
lean_dec(v___x_1311_);
v___x_1315_ = lean_box(0);
v_isShared_1316_ = v_isSharedCheck_1322_;
goto v_resetjp_1314_;
}
v_resetjp_1314_:
{
lean_object* v___x_1318_; 
if (v_isShared_1316_ == 0)
{
lean_ctor_set_tag(v___x_1315_, 3);
v___x_1318_ = v___x_1315_;
goto v_reusejp_1317_;
}
else
{
lean_object* v_reuseFailAlloc_1321_; 
v_reuseFailAlloc_1321_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1321_, 0, v_val_1313_);
v___x_1318_ = v_reuseFailAlloc_1321_;
goto v_reusejp_1317_;
}
v_reusejp_1317_:
{
lean_object* v___x_1319_; lean_object* v___x_1320_; 
v___x_1319_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1319_, 0, v___x_1318_);
lean_ctor_set(v___x_1319_, 1, v___x_1305_);
v___x_1320_ = l_List_appendTR___redArg(v_range_1310_, v___x_1319_);
v___y_1301_ = v___x_1320_;
goto v___jp_1300_;
}
}
}
v___jp_1300_:
{
lean_object* v___x_1303_; 
if (v_isShared_1295_ == 0)
{
lean_ctor_set(v___x_1294_, 0, v___y_1301_);
v___x_1303_ = v___x_1294_;
goto v_reusejp_1302_;
}
else
{
lean_object* v_reuseFailAlloc_1304_; 
v_reuseFailAlloc_1304_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1304_, 0, v___y_1301_);
v___x_1303_ = v_reuseFailAlloc_1304_;
goto v_reusejp_1302_;
}
v_reusejp_1302_:
{
v___y_1273_ = v___x_1303_;
goto v___jp_1272_;
}
}
}
}
v___jp_1272_:
{
lean_object* v___x_1274_; lean_object* v___x_1276_; 
v___x_1274_ = l_Lean_Option_toJson___redArg(v___x_1270_, v___y_1273_);
if (v_isShared_1267_ == 0)
{
lean_ctor_set(v___x_1266_, 1, v___x_1274_);
lean_ctor_set(v___x_1266_, 0, v___x_1271_);
v___x_1276_ = v___x_1266_;
goto v_reusejp_1275_;
}
else
{
lean_object* v_reuseFailAlloc_1290_; 
v_reuseFailAlloc_1290_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1290_, 0, v___x_1271_);
lean_ctor_set(v_reuseFailAlloc_1290_, 1, v___x_1274_);
v___x_1276_ = v_reuseFailAlloc_1290_;
goto v_reusejp_1275_;
}
v_reusejp_1275_:
{
lean_object* v___x_1277_; lean_object* v___x_1278_; size_t v_sz_1279_; size_t v___x_1280_; lean_object* v___x_1281_; lean_object* v___x_1282_; lean_object* v___x_1283_; lean_object* v___x_1284_; lean_object* v___x_1285_; lean_object* v___x_1286_; lean_object* v___x_1287_; lean_object* v___x_1288_; lean_object* v___x_1289_; 
v___x_1277_ = ((lean_object*)(l_Lean_Lsp_instToJsonRefInfo___lam__3___closed__1));
v___x_1278_ = ((lean_object*)(l_Lean_Lsp_instToJsonRefInfo___lam__3___closed__3));
v_sz_1279_ = lean_array_size(v_usages_1264_);
v___x_1280_ = ((size_t)0ULL);
v___x_1281_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_1278_, v___f_1258_, v_sz_1279_, v___x_1280_, v_usages_1264_);
v___x_1282_ = l_Lean_Array_toJson___redArg(v___x_1270_, v___x_1281_);
v___x_1283_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1283_, 0, v___x_1277_);
lean_ctor_set(v___x_1283_, 1, v___x_1282_);
v___x_1284_ = lean_box(0);
v___x_1285_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1285_, 0, v___x_1283_);
lean_ctor_set(v___x_1285_, 1, v___x_1284_);
v___x_1286_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1286_, 0, v___x_1276_);
lean_ctor_set(v___x_1286_, 1, v___x_1285_);
v___x_1287_ = l_Lean_Json_mkObj(v___x_1286_);
lean_dec_ref_known(v___x_1286_, 2);
v___x_1288_ = lean_array_push(v___x_1269_, v___x_1287_);
v___x_1289_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1289_, 0, v___x_1288_);
return v___x_1289_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_instToJsonModuleRefs___lam__0___boxed(lean_object* v___f_1325_, lean_object* v___f_1326_, lean_object* v_a_1327_, lean_object* v_b_1328_, lean_object* v_c_1329_){
_start:
{
lean_object* v_res_1330_; 
v_res_1330_ = l_Lean_Lsp_instToJsonModuleRefs___lam__0(v___f_1325_, v___f_1326_, v_a_1327_, v_b_1328_, v_c_1329_);
lean_dec_ref(v_a_1327_);
return v_res_1330_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_instToJsonModuleRefs___lam__2(lean_object* v___x_1333_, lean_object* v___f_1334_, lean_object* v___f_1335_, lean_object* v___f_1336_, lean_object* v___f_1337_, lean_object* v___f_1338_, lean_object* v___f_1339_, lean_object* v_m_1340_){
_start:
{
lean_object* v_a_1341_; lean_object* v___x_1342_; lean_object* v_a_1343_; lean_object* v___x_1345_; uint8_t v_isShared_1346_; uint8_t v_isSharedCheck_1350_; 
v_a_1341_ = ((lean_object*)(l_Lean_Lsp_instToJsonModuleRefs___lam__2___closed__0));
v___x_1342_ = l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg(v___x_1333_, v___f_1334_, v___f_1335_, v___f_1336_, v___f_1337_, v___f_1338_, v___f_1339_, v_a_1341_, v_m_1340_);
v_a_1343_ = lean_ctor_get(v___x_1342_, 0);
v_isSharedCheck_1350_ = !lean_is_exclusive(v___x_1342_);
if (v_isSharedCheck_1350_ == 0)
{
v___x_1345_ = v___x_1342_;
v_isShared_1346_ = v_isSharedCheck_1350_;
goto v_resetjp_1344_;
}
else
{
lean_inc(v_a_1343_);
lean_dec(v___x_1342_);
v___x_1345_ = lean_box(0);
v_isShared_1346_ = v_isSharedCheck_1350_;
goto v_resetjp_1344_;
}
v_resetjp_1344_:
{
lean_object* v___x_1348_; 
if (v_isShared_1346_ == 0)
{
lean_ctor_set_tag(v___x_1345_, 4);
v___x_1348_ = v___x_1345_;
goto v_reusejp_1347_;
}
else
{
lean_object* v_reuseFailAlloc_1349_; 
v_reuseFailAlloc_1349_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1349_, 0, v_a_1343_);
v___x_1348_ = v_reuseFailAlloc_1349_;
goto v_reusejp_1347_;
}
v_reusejp_1347_:
{
return v___x_1348_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_instFromJsonModuleRefs___lam__1(lean_object* v___x_1365_, lean_object* v___x_1366_, lean_object* v_a_1367_, lean_object* v___x_1368_, lean_object* v_toLocation_1369_, lean_object* v___x_1370_, lean_object* v___x_1371_, lean_object* v_next_1372_, lean_object* v_acc_1373_, lean_object* v_h_1374_, lean_object* v_G_1375_){
_start:
{
uint8_t v___x_1376_; 
v___x_1376_ = lean_nat_dec_lt(v_next_1372_, v___x_1365_);
if (v___x_1376_ == 0)
{
lean_object* v___x_1377_; 
lean_dec_ref(v_G_1375_);
lean_dec_ref(v___x_1370_);
lean_dec_ref(v_toLocation_1369_);
v___x_1377_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1377_, 0, v_acc_1373_);
return v___x_1377_;
}
else
{
size_t v___x_1378_; size_t v___x_1379_; size_t v___x_1380_; lean_object* v___x_1381_; lean_object* v___x_1382_; 
v___x_1378_ = lean_usize_of_nat(v___x_1366_);
v___x_1379_ = lean_usize_of_nat(v_next_1372_);
v___x_1380_ = lean_usize_mul(v___x_1378_, v___x_1379_);
v___x_1381_ = lean_array_uget_borrowed(v_a_1367_, v___x_1380_);
lean_inc(v___x_1381_);
v___x_1382_ = l_Lean_Lsp_RefIdent_fromJson_x3f(v___x_1381_);
if (lean_obj_tag(v___x_1382_) == 0)
{
lean_object* v_a_1383_; lean_object* v___x_1385_; uint8_t v_isShared_1386_; uint8_t v_isSharedCheck_1390_; 
lean_dec_ref(v_G_1375_);
lean_dec(v_acc_1373_);
lean_dec_ref(v___x_1370_);
lean_dec_ref(v_toLocation_1369_);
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
v_reuseFailAlloc_1389_ = lean_alloc_ctor(0, 1, 0);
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
lean_object* v_a_1391_; lean_object* v___x_1392_; lean_object* v___x_1393_; size_t v___x_1394_; size_t v___x_1395_; lean_object* v___x_1396_; lean_object* v___x_1397_; lean_object* v___x_1398_; 
v_a_1391_ = lean_ctor_get(v___x_1382_, 0);
lean_inc(v_a_1391_);
lean_dec_ref_known(v___x_1382_, 1);
v___x_1392_ = ((lean_object*)(l_Lean_Lsp_instFromJsonRefInfo___closed__2));
v___x_1393_ = ((lean_object*)(l_Lean_Lsp_instFromJsonRefInfo___closed__5));
v___x_1394_ = lean_usize_of_nat(v___x_1368_);
v___x_1395_ = lean_usize_add(v___x_1380_, v___x_1394_);
v___x_1396_ = lean_array_uget_borrowed(v_a_1367_, v___x_1395_);
v___x_1397_ = ((lean_object*)(l_Lean_Lsp_instToJsonRefInfo___lam__3___closed__0));
lean_inc(v___x_1396_);
v___x_1398_ = l_Lean_Json_getObjValAs_x3f___redArg(v___x_1396_, v___x_1393_, v___x_1397_);
if (lean_obj_tag(v___x_1398_) == 0)
{
lean_object* v_a_1399_; lean_object* v___x_1401_; uint8_t v_isShared_1402_; uint8_t v_isSharedCheck_1406_; 
lean_dec(v_a_1391_);
lean_dec_ref(v_G_1375_);
lean_dec(v_acc_1373_);
lean_dec_ref(v___x_1370_);
lean_dec_ref(v_toLocation_1369_);
v_a_1399_ = lean_ctor_get(v___x_1398_, 0);
v_isSharedCheck_1406_ = !lean_is_exclusive(v___x_1398_);
if (v_isSharedCheck_1406_ == 0)
{
v___x_1401_ = v___x_1398_;
v_isShared_1402_ = v_isSharedCheck_1406_;
goto v_resetjp_1400_;
}
else
{
lean_inc(v_a_1399_);
lean_dec(v___x_1398_);
v___x_1401_ = lean_box(0);
v_isShared_1402_ = v_isSharedCheck_1406_;
goto v_resetjp_1400_;
}
v_resetjp_1400_:
{
lean_object* v___x_1404_; 
if (v_isShared_1402_ == 0)
{
v___x_1404_ = v___x_1401_;
goto v_reusejp_1403_;
}
else
{
lean_object* v_reuseFailAlloc_1405_; 
v_reuseFailAlloc_1405_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1405_, 0, v_a_1399_);
v___x_1404_ = v_reuseFailAlloc_1405_;
goto v_reusejp_1403_;
}
v_reusejp_1403_:
{
return v___x_1404_;
}
}
}
else
{
lean_object* v_a_1407_; lean_object* v___x_1409_; uint8_t v_isShared_1410_; uint8_t v_isSharedCheck_1525_; 
v_a_1407_ = lean_ctor_get(v___x_1398_, 0);
v_isSharedCheck_1525_ = !lean_is_exclusive(v___x_1398_);
if (v_isSharedCheck_1525_ == 0)
{
v___x_1409_ = v___x_1398_;
v_isShared_1410_ = v_isSharedCheck_1525_;
goto v_resetjp_1408_;
}
else
{
lean_inc(v_a_1407_);
lean_dec(v___x_1398_);
v___x_1409_ = lean_box(0);
v_isShared_1410_ = v_isSharedCheck_1525_;
goto v_resetjp_1408_;
}
v_resetjp_1408_:
{
lean_object* v___x_1411_; lean_object* v_definition_x3f_1413_; 
v___x_1411_ = ((lean_object*)(l_Lean_Lsp_instFromJsonRefInfo___closed__6));
if (lean_obj_tag(v_a_1407_) == 0)
{
lean_object* v___x_1441_; 
lean_del_object(v___x_1409_);
v___x_1441_ = lean_box(0);
v_definition_x3f_1413_ = v___x_1441_;
goto v___jp_1412_;
}
else
{
lean_object* v_val_1442_; lean_object* v___x_1444_; uint8_t v_isShared_1445_; uint8_t v_isSharedCheck_1524_; 
v_val_1442_ = lean_ctor_get(v_a_1407_, 0);
v_isSharedCheck_1524_ = !lean_is_exclusive(v_a_1407_);
if (v_isSharedCheck_1524_ == 0)
{
v___x_1444_ = v_a_1407_;
v_isShared_1445_ = v_isSharedCheck_1524_;
goto v_resetjp_1443_;
}
else
{
lean_inc(v_val_1442_);
lean_dec(v_a_1407_);
v___x_1444_ = lean_box(0);
v_isShared_1445_ = v_isSharedCheck_1524_;
goto v_resetjp_1443_;
}
v_resetjp_1443_:
{
lean_object* v_a_1447_; lean_object* v___x_1451_; lean_object* v___x_1452_; uint8_t v___x_1515_; 
v___x_1451_ = lean_array_get_size(v_val_1442_);
v___x_1452_ = lean_unsigned_to_nat(4u);
v___x_1515_ = lean_nat_dec_eq(v___x_1451_, v___x_1452_);
if (v___x_1515_ == 0)
{
lean_object* v___x_1516_; uint8_t v___x_1517_; 
v___x_1516_ = lean_unsigned_to_nat(5u);
v___x_1517_ = lean_nat_dec_eq(v___x_1451_, v___x_1516_);
if (v___x_1517_ == 0)
{
lean_object* v___x_1518_; lean_object* v___x_1519_; lean_object* v___x_1520_; lean_object* v___x_1522_; 
lean_del_object(v___x_1444_);
lean_dec(v_val_1442_);
lean_dec(v_a_1391_);
lean_dec_ref(v_G_1375_);
lean_dec(v_acc_1373_);
lean_dec_ref(v___x_1370_);
lean_dec_ref(v_toLocation_1369_);
v___x_1518_ = ((lean_object*)(l_Lean_Lsp_instFromJsonRefInfo___lam__0___closed__0));
v___x_1519_ = l_Nat_reprFast(v___x_1451_);
v___x_1520_ = lean_string_append(v___x_1518_, v___x_1519_);
lean_dec_ref(v___x_1519_);
if (v_isShared_1410_ == 0)
{
lean_ctor_set_tag(v___x_1409_, 0);
lean_ctor_set(v___x_1409_, 0, v___x_1520_);
v___x_1522_ = v___x_1409_;
goto v_reusejp_1521_;
}
else
{
lean_object* v_reuseFailAlloc_1523_; 
v_reuseFailAlloc_1523_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1523_, 0, v___x_1520_);
v___x_1522_ = v_reuseFailAlloc_1523_;
goto v_reusejp_1521_;
}
v_reusejp_1521_:
{
return v___x_1522_;
}
}
else
{
lean_del_object(v___x_1409_);
goto v___jp_1453_;
}
}
else
{
lean_del_object(v___x_1409_);
goto v___jp_1453_;
}
v___jp_1446_:
{
lean_object* v___x_1449_; 
if (v_isShared_1445_ == 0)
{
lean_ctor_set(v___x_1444_, 0, v_a_1447_);
v___x_1449_ = v___x_1444_;
goto v_reusejp_1448_;
}
else
{
lean_object* v_reuseFailAlloc_1450_; 
v_reuseFailAlloc_1450_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1450_, 0, v_a_1447_);
v___x_1449_ = v_reuseFailAlloc_1450_;
goto v_reusejp_1448_;
}
v_reusejp_1448_:
{
v_definition_x3f_1413_ = v___x_1449_;
goto v___jp_1412_;
}
}
v___jp_1453_:
{
lean_object* v___x_1454_; lean_object* v___x_1455_; 
v___x_1454_ = lean_array_fget_borrowed(v_val_1442_, v___x_1371_);
lean_inc(v___x_1454_);
v___x_1455_ = l_Lean_Json_getNat_x3f(v___x_1454_);
if (lean_obj_tag(v___x_1455_) == 0)
{
lean_object* v_a_1456_; lean_object* v___x_1458_; uint8_t v_isShared_1459_; uint8_t v_isSharedCheck_1463_; 
lean_del_object(v___x_1444_);
lean_dec(v_val_1442_);
lean_dec(v_a_1391_);
lean_dec_ref(v_G_1375_);
lean_dec(v_acc_1373_);
lean_dec_ref(v___x_1370_);
lean_dec_ref(v_toLocation_1369_);
v_a_1456_ = lean_ctor_get(v___x_1455_, 0);
v_isSharedCheck_1463_ = !lean_is_exclusive(v___x_1455_);
if (v_isSharedCheck_1463_ == 0)
{
v___x_1458_ = v___x_1455_;
v_isShared_1459_ = v_isSharedCheck_1463_;
goto v_resetjp_1457_;
}
else
{
lean_inc(v_a_1456_);
lean_dec(v___x_1455_);
v___x_1458_ = lean_box(0);
v_isShared_1459_ = v_isSharedCheck_1463_;
goto v_resetjp_1457_;
}
v_resetjp_1457_:
{
lean_object* v___x_1461_; 
if (v_isShared_1459_ == 0)
{
v___x_1461_ = v___x_1458_;
goto v_reusejp_1460_;
}
else
{
lean_object* v_reuseFailAlloc_1462_; 
v_reuseFailAlloc_1462_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1462_, 0, v_a_1456_);
v___x_1461_ = v_reuseFailAlloc_1462_;
goto v_reusejp_1460_;
}
v_reusejp_1460_:
{
return v___x_1461_;
}
}
}
else
{
lean_object* v_a_1464_; lean_object* v___x_1465_; lean_object* v___x_1466_; 
v_a_1464_ = lean_ctor_get(v___x_1455_, 0);
lean_inc(v_a_1464_);
lean_dec_ref_known(v___x_1455_, 1);
v___x_1465_ = lean_array_fget_borrowed(v_val_1442_, v___x_1368_);
lean_inc(v___x_1465_);
v___x_1466_ = l_Lean_Json_getNat_x3f(v___x_1465_);
if (lean_obj_tag(v___x_1466_) == 0)
{
lean_object* v_a_1467_; lean_object* v___x_1469_; uint8_t v_isShared_1470_; uint8_t v_isSharedCheck_1474_; 
lean_dec(v_a_1464_);
lean_del_object(v___x_1444_);
lean_dec(v_val_1442_);
lean_dec(v_a_1391_);
lean_dec_ref(v_G_1375_);
lean_dec(v_acc_1373_);
lean_dec_ref(v___x_1370_);
lean_dec_ref(v_toLocation_1369_);
v_a_1467_ = lean_ctor_get(v___x_1466_, 0);
v_isSharedCheck_1474_ = !lean_is_exclusive(v___x_1466_);
if (v_isSharedCheck_1474_ == 0)
{
v___x_1469_ = v___x_1466_;
v_isShared_1470_ = v_isSharedCheck_1474_;
goto v_resetjp_1468_;
}
else
{
lean_inc(v_a_1467_);
lean_dec(v___x_1466_);
v___x_1469_ = lean_box(0);
v_isShared_1470_ = v_isSharedCheck_1474_;
goto v_resetjp_1468_;
}
v_resetjp_1468_:
{
lean_object* v___x_1472_; 
if (v_isShared_1470_ == 0)
{
v___x_1472_ = v___x_1469_;
goto v_reusejp_1471_;
}
else
{
lean_object* v_reuseFailAlloc_1473_; 
v_reuseFailAlloc_1473_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1473_, 0, v_a_1467_);
v___x_1472_ = v_reuseFailAlloc_1473_;
goto v_reusejp_1471_;
}
v_reusejp_1471_:
{
return v___x_1472_;
}
}
}
else
{
lean_object* v_a_1475_; lean_object* v___x_1476_; lean_object* v___x_1477_; 
v_a_1475_ = lean_ctor_get(v___x_1466_, 0);
lean_inc(v_a_1475_);
lean_dec_ref_known(v___x_1466_, 1);
v___x_1476_ = lean_array_fget_borrowed(v_val_1442_, v___x_1366_);
lean_inc(v___x_1476_);
v___x_1477_ = l_Lean_Json_getNat_x3f(v___x_1476_);
if (lean_obj_tag(v___x_1477_) == 0)
{
lean_object* v_a_1478_; lean_object* v___x_1480_; uint8_t v_isShared_1481_; uint8_t v_isSharedCheck_1485_; 
lean_dec(v_a_1475_);
lean_dec(v_a_1464_);
lean_del_object(v___x_1444_);
lean_dec(v_val_1442_);
lean_dec(v_a_1391_);
lean_dec_ref(v_G_1375_);
lean_dec(v_acc_1373_);
lean_dec_ref(v___x_1370_);
lean_dec_ref(v_toLocation_1369_);
v_a_1478_ = lean_ctor_get(v___x_1477_, 0);
v_isSharedCheck_1485_ = !lean_is_exclusive(v___x_1477_);
if (v_isSharedCheck_1485_ == 0)
{
v___x_1480_ = v___x_1477_;
v_isShared_1481_ = v_isSharedCheck_1485_;
goto v_resetjp_1479_;
}
else
{
lean_inc(v_a_1478_);
lean_dec(v___x_1477_);
v___x_1480_ = lean_box(0);
v_isShared_1481_ = v_isSharedCheck_1485_;
goto v_resetjp_1479_;
}
v_resetjp_1479_:
{
lean_object* v___x_1483_; 
if (v_isShared_1481_ == 0)
{
v___x_1483_ = v___x_1480_;
goto v_reusejp_1482_;
}
else
{
lean_object* v_reuseFailAlloc_1484_; 
v_reuseFailAlloc_1484_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1484_, 0, v_a_1478_);
v___x_1483_ = v_reuseFailAlloc_1484_;
goto v_reusejp_1482_;
}
v_reusejp_1482_:
{
return v___x_1483_;
}
}
}
else
{
lean_object* v_a_1486_; lean_object* v___x_1487_; lean_object* v___x_1488_; lean_object* v___x_1489_; 
v_a_1486_ = lean_ctor_get(v___x_1477_, 0);
lean_inc(v_a_1486_);
lean_dec_ref_known(v___x_1477_, 1);
v___x_1487_ = lean_unsigned_to_nat(3u);
v___x_1488_ = lean_array_fget_borrowed(v_val_1442_, v___x_1487_);
lean_inc(v___x_1488_);
v___x_1489_ = l_Lean_Json_getNat_x3f(v___x_1488_);
if (lean_obj_tag(v___x_1489_) == 0)
{
lean_object* v_a_1490_; lean_object* v___x_1492_; uint8_t v_isShared_1493_; uint8_t v_isSharedCheck_1497_; 
lean_dec(v_a_1486_);
lean_dec(v_a_1475_);
lean_dec(v_a_1464_);
lean_del_object(v___x_1444_);
lean_dec(v_val_1442_);
lean_dec(v_a_1391_);
lean_dec_ref(v_G_1375_);
lean_dec(v_acc_1373_);
lean_dec_ref(v___x_1370_);
lean_dec_ref(v_toLocation_1369_);
v_a_1490_ = lean_ctor_get(v___x_1489_, 0);
v_isSharedCheck_1497_ = !lean_is_exclusive(v___x_1489_);
if (v_isSharedCheck_1497_ == 0)
{
v___x_1492_ = v___x_1489_;
v_isShared_1493_ = v_isSharedCheck_1497_;
goto v_resetjp_1491_;
}
else
{
lean_inc(v_a_1490_);
lean_dec(v___x_1489_);
v___x_1492_ = lean_box(0);
v_isShared_1493_ = v_isSharedCheck_1497_;
goto v_resetjp_1491_;
}
v_resetjp_1491_:
{
lean_object* v___x_1495_; 
if (v_isShared_1493_ == 0)
{
v___x_1495_ = v___x_1492_;
goto v_reusejp_1494_;
}
else
{
lean_object* v_reuseFailAlloc_1496_; 
v_reuseFailAlloc_1496_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1496_, 0, v_a_1490_);
v___x_1495_ = v_reuseFailAlloc_1496_;
goto v_reusejp_1494_;
}
v_reusejp_1494_:
{
return v___x_1495_;
}
}
}
else
{
lean_object* v_a_1498_; lean_object* v___x_1499_; uint8_t v___x_1500_; 
v_a_1498_ = lean_ctor_get(v___x_1489_, 0);
lean_inc(v_a_1498_);
lean_dec_ref_known(v___x_1489_, 1);
v___x_1499_ = lean_unsigned_to_nat(5u);
v___x_1500_ = lean_nat_dec_eq(v___x_1451_, v___x_1499_);
if (v___x_1500_ == 0)
{
lean_object* v___x_1501_; lean_object* v___x_1502_; 
lean_dec(v_val_1442_);
v___x_1501_ = ((lean_object*)(l_Lean_Lsp_instInhabitedImportInfo_default___closed__0));
v___x_1502_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_1502_, 0, v_a_1464_);
lean_ctor_set(v___x_1502_, 1, v_a_1475_);
lean_ctor_set(v___x_1502_, 2, v_a_1486_);
lean_ctor_set(v___x_1502_, 3, v_a_1498_);
lean_ctor_set(v___x_1502_, 4, v___x_1501_);
v_a_1447_ = v___x_1502_;
goto v___jp_1446_;
}
else
{
lean_object* v___x_1503_; lean_object* v___x_1504_; 
v___x_1503_ = lean_array_fget(v_val_1442_, v___x_1452_);
lean_dec(v_val_1442_);
v___x_1504_ = l_Lean_Json_getStr_x3f(v___x_1503_);
if (lean_obj_tag(v___x_1504_) == 0)
{
lean_object* v_a_1505_; lean_object* v___x_1507_; uint8_t v_isShared_1508_; uint8_t v_isSharedCheck_1512_; 
lean_dec(v_a_1498_);
lean_dec(v_a_1486_);
lean_dec(v_a_1475_);
lean_dec(v_a_1464_);
lean_del_object(v___x_1444_);
lean_dec(v_a_1391_);
lean_dec_ref(v_G_1375_);
lean_dec(v_acc_1373_);
lean_dec_ref(v___x_1370_);
lean_dec_ref(v_toLocation_1369_);
v_a_1505_ = lean_ctor_get(v___x_1504_, 0);
v_isSharedCheck_1512_ = !lean_is_exclusive(v___x_1504_);
if (v_isSharedCheck_1512_ == 0)
{
v___x_1507_ = v___x_1504_;
v_isShared_1508_ = v_isSharedCheck_1512_;
goto v_resetjp_1506_;
}
else
{
lean_inc(v_a_1505_);
lean_dec(v___x_1504_);
v___x_1507_ = lean_box(0);
v_isShared_1508_ = v_isSharedCheck_1512_;
goto v_resetjp_1506_;
}
v_resetjp_1506_:
{
lean_object* v___x_1510_; 
if (v_isShared_1508_ == 0)
{
v___x_1510_ = v___x_1507_;
goto v_reusejp_1509_;
}
else
{
lean_object* v_reuseFailAlloc_1511_; 
v_reuseFailAlloc_1511_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1511_, 0, v_a_1505_);
v___x_1510_ = v_reuseFailAlloc_1511_;
goto v_reusejp_1509_;
}
v_reusejp_1509_:
{
return v___x_1510_;
}
}
}
else
{
lean_object* v_a_1513_; lean_object* v___x_1514_; 
v_a_1513_ = lean_ctor_get(v___x_1504_, 0);
lean_inc(v_a_1513_);
lean_dec_ref_known(v___x_1504_, 1);
v___x_1514_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_1514_, 0, v_a_1464_);
lean_ctor_set(v___x_1514_, 1, v_a_1475_);
lean_ctor_set(v___x_1514_, 2, v_a_1486_);
lean_ctor_set(v___x_1514_, 3, v_a_1498_);
lean_ctor_set(v___x_1514_, 4, v_a_1513_);
v_a_1447_ = v___x_1514_;
goto v___jp_1446_;
}
}
}
}
}
}
}
}
}
v___jp_1412_:
{
lean_object* v___x_1414_; lean_object* v___x_1415_; 
v___x_1414_ = ((lean_object*)(l_Lean_Lsp_instToJsonRefInfo___lam__3___closed__1));
lean_inc(v___x_1396_);
v___x_1415_ = l_Lean_Json_getObjValAs_x3f___redArg(v___x_1396_, v___x_1411_, v___x_1414_);
if (lean_obj_tag(v___x_1415_) == 0)
{
lean_object* v_a_1416_; lean_object* v___x_1418_; uint8_t v_isShared_1419_; uint8_t v_isSharedCheck_1423_; 
lean_dec(v_definition_x3f_1413_);
lean_dec(v_a_1391_);
lean_dec_ref(v_G_1375_);
lean_dec(v_acc_1373_);
lean_dec_ref(v___x_1370_);
lean_dec_ref(v_toLocation_1369_);
v_a_1416_ = lean_ctor_get(v___x_1415_, 0);
v_isSharedCheck_1423_ = !lean_is_exclusive(v___x_1415_);
if (v_isSharedCheck_1423_ == 0)
{
v___x_1418_ = v___x_1415_;
v_isShared_1419_ = v_isSharedCheck_1423_;
goto v_resetjp_1417_;
}
else
{
lean_inc(v_a_1416_);
lean_dec(v___x_1415_);
v___x_1418_ = lean_box(0);
v_isShared_1419_ = v_isSharedCheck_1423_;
goto v_resetjp_1417_;
}
v_resetjp_1417_:
{
lean_object* v___x_1421_; 
if (v_isShared_1419_ == 0)
{
v___x_1421_ = v___x_1418_;
goto v_reusejp_1420_;
}
else
{
lean_object* v_reuseFailAlloc_1422_; 
v_reuseFailAlloc_1422_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1422_, 0, v_a_1416_);
v___x_1421_ = v_reuseFailAlloc_1422_;
goto v_reusejp_1420_;
}
v_reusejp_1420_:
{
return v___x_1421_;
}
}
}
else
{
lean_object* v_a_1424_; size_t v_sz_1425_; size_t v___x_1426_; lean_object* v___x_1427_; 
v_a_1424_ = lean_ctor_get(v___x_1415_, 0);
lean_inc(v_a_1424_);
lean_dec_ref_known(v___x_1415_, 1);
v_sz_1425_ = lean_array_size(v_a_1424_);
v___x_1426_ = ((size_t)0ULL);
v___x_1427_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_1392_, v_toLocation_1369_, v_sz_1425_, v___x_1426_, v_a_1424_);
if (lean_obj_tag(v___x_1427_) == 0)
{
lean_object* v_a_1428_; lean_object* v___x_1430_; uint8_t v_isShared_1431_; uint8_t v_isSharedCheck_1435_; 
lean_dec(v_definition_x3f_1413_);
lean_dec(v_a_1391_);
lean_dec_ref(v_G_1375_);
lean_dec(v_acc_1373_);
lean_dec_ref(v___x_1370_);
v_a_1428_ = lean_ctor_get(v___x_1427_, 0);
v_isSharedCheck_1435_ = !lean_is_exclusive(v___x_1427_);
if (v_isSharedCheck_1435_ == 0)
{
v___x_1430_ = v___x_1427_;
v_isShared_1431_ = v_isSharedCheck_1435_;
goto v_resetjp_1429_;
}
else
{
lean_inc(v_a_1428_);
lean_dec(v___x_1427_);
v___x_1430_ = lean_box(0);
v_isShared_1431_ = v_isSharedCheck_1435_;
goto v_resetjp_1429_;
}
v_resetjp_1429_:
{
lean_object* v___x_1433_; 
if (v_isShared_1431_ == 0)
{
v___x_1433_ = v___x_1430_;
goto v_reusejp_1432_;
}
else
{
lean_object* v_reuseFailAlloc_1434_; 
v_reuseFailAlloc_1434_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1434_, 0, v_a_1428_);
v___x_1433_ = v_reuseFailAlloc_1434_;
goto v_reusejp_1432_;
}
v_reusejp_1432_:
{
return v___x_1433_;
}
}
}
else
{
lean_object* v_a_1436_; lean_object* v___x_1437_; lean_object* v___x_1438_; lean_object* v___x_1439_; lean_object* v___x_1440_; 
v_a_1436_ = lean_ctor_get(v___x_1427_, 0);
lean_inc(v_a_1436_);
lean_dec_ref_known(v___x_1427_, 1);
v___x_1437_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1437_, 0, v_definition_x3f_1413_);
lean_ctor_set(v___x_1437_, 1, v_a_1436_);
v___x_1438_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v___x_1370_, v_a_1391_, v___x_1437_, v_acc_1373_);
v___x_1439_ = lean_nat_add(v_next_1372_, v___x_1368_);
v___x_1440_ = lean_apply_4(v_G_1375_, v___x_1439_, v___x_1438_, lean_box(0), lean_box(0));
return v___x_1440_;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_instFromJsonModuleRefs___lam__1___boxed(lean_object* v___x_1526_, lean_object* v___x_1527_, lean_object* v_a_1528_, lean_object* v___x_1529_, lean_object* v_toLocation_1530_, lean_object* v___x_1531_, lean_object* v___x_1532_, lean_object* v_next_1533_, lean_object* v_acc_1534_, lean_object* v_h_1535_, lean_object* v_G_1536_){
_start:
{
lean_object* v_res_1537_; 
v_res_1537_ = l_Lean_Lsp_instFromJsonModuleRefs___lam__1(v___x_1526_, v___x_1527_, v_a_1528_, v___x_1529_, v_toLocation_1530_, v___x_1531_, v___x_1532_, v_next_1533_, v_acc_1534_, v_h_1535_, v_G_1536_);
lean_dec(v_next_1533_);
lean_dec(v___x_1532_);
lean_dec(v___x_1529_);
lean_dec_ref(v_a_1528_);
lean_dec(v___x_1527_);
lean_dec(v___x_1526_);
return v_res_1537_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_instFromJsonModuleRefs___lam__0(lean_object* v_toLocation_1541_, lean_object* v_j_1542_){
_start:
{
lean_object* v___x_1543_; 
v___x_1543_ = l_Lean_Json_getArr_x3f(v_j_1542_);
if (lean_obj_tag(v___x_1543_) == 0)
{
lean_object* v_a_1544_; lean_object* v___x_1546_; uint8_t v_isShared_1547_; uint8_t v_isSharedCheck_1551_; 
lean_dec_ref(v_toLocation_1541_);
v_a_1544_ = lean_ctor_get(v___x_1543_, 0);
v_isSharedCheck_1551_ = !lean_is_exclusive(v___x_1543_);
if (v_isSharedCheck_1551_ == 0)
{
v___x_1546_ = v___x_1543_;
v_isShared_1547_ = v_isSharedCheck_1551_;
goto v_resetjp_1545_;
}
else
{
lean_inc(v_a_1544_);
lean_dec(v___x_1543_);
v___x_1546_ = lean_box(0);
v_isShared_1547_ = v_isSharedCheck_1551_;
goto v_resetjp_1545_;
}
v_resetjp_1545_:
{
lean_object* v___x_1549_; 
if (v_isShared_1547_ == 0)
{
v___x_1549_ = v___x_1546_;
goto v_reusejp_1548_;
}
else
{
lean_object* v_reuseFailAlloc_1550_; 
v_reuseFailAlloc_1550_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1550_, 0, v_a_1544_);
v___x_1549_ = v_reuseFailAlloc_1550_;
goto v_reusejp_1548_;
}
v_reusejp_1548_:
{
return v___x_1549_;
}
}
}
else
{
lean_object* v_a_1552_; lean_object* v___x_1553_; lean_object* v___x_1554_; lean_object* v___x_1555_; lean_object* v___x_1556_; uint8_t v___x_1557_; 
v_a_1552_ = lean_ctor_get(v___x_1543_, 0);
lean_inc(v_a_1552_);
lean_dec_ref_known(v___x_1543_, 1);
v___x_1553_ = lean_array_get_size(v_a_1552_);
v___x_1554_ = lean_unsigned_to_nat(2u);
v___x_1555_ = lean_nat_mod(v___x_1553_, v___x_1554_);
v___x_1556_ = lean_unsigned_to_nat(0u);
v___x_1557_ = lean_nat_dec_eq(v___x_1555_, v___x_1556_);
lean_dec(v___x_1555_);
if (v___x_1557_ == 0)
{
lean_object* v___x_1558_; 
lean_dec(v_a_1552_);
lean_dec_ref(v_toLocation_1541_);
v___x_1558_ = ((lean_object*)(l_Lean_Lsp_instFromJsonModuleRefs___lam__0___closed__1));
return v___x_1558_;
}
else
{
lean_object* v___x_1559_; lean_object* v___x_1560_; lean_object* v___x_1561_; lean_object* v___x_1562_; lean_object* v___f_1563_; lean_object* v___x_1564_; 
v___x_1559_ = ((lean_object*)(l_Lean_Lsp_instOrdRefIdent___closed__0));
v___x_1560_ = lean_box(1);
v___x_1561_ = lean_unsigned_to_nat(1u);
v___x_1562_ = lean_nat_shiftr(v___x_1553_, v___x_1561_);
v___f_1563_ = lean_alloc_closure((void*)(l_Lean_Lsp_instFromJsonModuleRefs___lam__1___boxed), 11, 7);
lean_closure_set(v___f_1563_, 0, v___x_1562_);
lean_closure_set(v___f_1563_, 1, v___x_1554_);
lean_closure_set(v___f_1563_, 2, v_a_1552_);
lean_closure_set(v___f_1563_, 3, v___x_1561_);
lean_closure_set(v___f_1563_, 4, v_toLocation_1541_);
lean_closure_set(v___f_1563_, 5, v___x_1559_);
lean_closure_set(v___f_1563_, 6, v___x_1556_);
v___x_1564_ = l_WellFounded_opaqueFix_u2083___redArg(v___f_1563_, v___x_1556_, v___x_1560_, lean_box(0));
return v___x_1564_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson_spec__0(lean_object* v_j_1568_, lean_object* v_k_1569_){
_start:
{
lean_object* v___x_1570_; lean_object* v___x_1571_; 
v___x_1570_ = l_Lean_Json_getObjValD(v_j_1568_, v_k_1569_);
v___x_1571_ = l_Lean_Json_getNat_x3f(v___x_1570_);
return v___x_1571_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson_spec__0___boxed(lean_object* v_j_1572_, lean_object* v_k_1573_){
_start:
{
lean_object* v_res_1574_; 
v_res_1574_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson_spec__0(v_j_1572_, v_k_1573_);
lean_dec_ref(v_k_1573_);
return v_res_1574_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson_spec__1(lean_object* v_j_1575_, lean_object* v_k_1576_){
_start:
{
lean_object* v___x_1577_; lean_object* v___x_1578_; 
v___x_1577_ = l_Lean_Json_getObjValD(v_j_1575_, v_k_1576_);
v___x_1578_ = l_Lean_Json_getBool_x3f(v___x_1577_);
lean_dec(v___x_1577_);
return v___x_1578_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson_spec__1___boxed(lean_object* v_j_1579_, lean_object* v_k_1580_){
_start:
{
lean_object* v_res_1581_; 
v_res_1581_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson_spec__1(v_j_1579_, v_k_1580_);
lean_dec_ref(v_k_1580_);
return v_res_1581_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson_spec__2_spec__2_spec__3(size_t v_sz_1584_, size_t v_i_1585_, lean_object* v_bs_1586_){
_start:
{
uint8_t v___x_1587_; 
v___x_1587_ = lean_usize_dec_lt(v_i_1585_, v_sz_1584_);
if (v___x_1587_ == 0)
{
lean_object* v___x_1588_; 
v___x_1588_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1588_, 0, v_bs_1586_);
return v___x_1588_;
}
else
{
lean_object* v_v_1591_; 
v_v_1591_ = lean_array_uget_borrowed(v_bs_1586_, v_i_1585_);
if (lean_obj_tag(v_v_1591_) == 4)
{
lean_object* v_elems_1592_; lean_object* v___x_1593_; lean_object* v___x_1594_; uint8_t v___x_1595_; 
v_elems_1592_ = lean_ctor_get(v_v_1591_, 0);
v___x_1593_ = lean_array_get_size(v_elems_1592_);
v___x_1594_ = lean_unsigned_to_nat(4u);
v___x_1595_ = lean_nat_dec_eq(v___x_1593_, v___x_1594_);
if (v___x_1595_ == 0)
{
lean_dec_ref(v_bs_1586_);
goto v___jp_1589_;
}
else
{
lean_object* v___x_1596_; lean_object* v___x_1597_; lean_object* v___x_1598_; 
v___x_1596_ = lean_unsigned_to_nat(0u);
v___x_1597_ = lean_array_fget_borrowed(v_elems_1592_, v___x_1596_);
lean_inc(v___x_1597_);
v___x_1598_ = l_Lean_Json_getStr_x3f(v___x_1597_);
if (lean_obj_tag(v___x_1598_) == 0)
{
lean_object* v_a_1599_; lean_object* v___x_1601_; uint8_t v_isShared_1602_; uint8_t v_isSharedCheck_1606_; 
lean_dec_ref(v_bs_1586_);
v_a_1599_ = lean_ctor_get(v___x_1598_, 0);
v_isSharedCheck_1606_ = !lean_is_exclusive(v___x_1598_);
if (v_isSharedCheck_1606_ == 0)
{
v___x_1601_ = v___x_1598_;
v_isShared_1602_ = v_isSharedCheck_1606_;
goto v_resetjp_1600_;
}
else
{
lean_inc(v_a_1599_);
lean_dec(v___x_1598_);
v___x_1601_ = lean_box(0);
v_isShared_1602_ = v_isSharedCheck_1606_;
goto v_resetjp_1600_;
}
v_resetjp_1600_:
{
lean_object* v___x_1604_; 
if (v_isShared_1602_ == 0)
{
v___x_1604_ = v___x_1601_;
goto v_reusejp_1603_;
}
else
{
lean_object* v_reuseFailAlloc_1605_; 
v_reuseFailAlloc_1605_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1605_, 0, v_a_1599_);
v___x_1604_ = v_reuseFailAlloc_1605_;
goto v_reusejp_1603_;
}
v_reusejp_1603_:
{
return v___x_1604_;
}
}
}
else
{
lean_object* v_a_1607_; lean_object* v___x_1608_; lean_object* v___x_1609_; lean_object* v___x_1610_; 
v_a_1607_ = lean_ctor_get(v___x_1598_, 0);
lean_inc(v_a_1607_);
lean_dec_ref_known(v___x_1598_, 1);
v___x_1608_ = lean_unsigned_to_nat(1u);
v___x_1609_ = lean_array_fget_borrowed(v_elems_1592_, v___x_1608_);
v___x_1610_ = l_Lean_Json_getBool_x3f(v___x_1609_);
if (lean_obj_tag(v___x_1610_) == 0)
{
lean_object* v_a_1611_; lean_object* v___x_1613_; uint8_t v_isShared_1614_; uint8_t v_isSharedCheck_1618_; 
lean_dec(v_a_1607_);
lean_dec_ref(v_bs_1586_);
v_a_1611_ = lean_ctor_get(v___x_1610_, 0);
v_isSharedCheck_1618_ = !lean_is_exclusive(v___x_1610_);
if (v_isSharedCheck_1618_ == 0)
{
v___x_1613_ = v___x_1610_;
v_isShared_1614_ = v_isSharedCheck_1618_;
goto v_resetjp_1612_;
}
else
{
lean_inc(v_a_1611_);
lean_dec(v___x_1610_);
v___x_1613_ = lean_box(0);
v_isShared_1614_ = v_isSharedCheck_1618_;
goto v_resetjp_1612_;
}
v_resetjp_1612_:
{
lean_object* v___x_1616_; 
if (v_isShared_1614_ == 0)
{
v___x_1616_ = v___x_1613_;
goto v_reusejp_1615_;
}
else
{
lean_object* v_reuseFailAlloc_1617_; 
v_reuseFailAlloc_1617_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1617_, 0, v_a_1611_);
v___x_1616_ = v_reuseFailAlloc_1617_;
goto v_reusejp_1615_;
}
v_reusejp_1615_:
{
return v___x_1616_;
}
}
}
else
{
lean_object* v_a_1619_; lean_object* v___x_1620_; lean_object* v___x_1621_; lean_object* v___x_1622_; 
v_a_1619_ = lean_ctor_get(v___x_1610_, 0);
lean_inc(v_a_1619_);
lean_dec_ref_known(v___x_1610_, 1);
v___x_1620_ = lean_unsigned_to_nat(2u);
v___x_1621_ = lean_array_fget_borrowed(v_elems_1592_, v___x_1620_);
v___x_1622_ = l_Lean_Json_getBool_x3f(v___x_1621_);
if (lean_obj_tag(v___x_1622_) == 0)
{
lean_object* v_a_1623_; lean_object* v___x_1625_; uint8_t v_isShared_1626_; uint8_t v_isSharedCheck_1630_; 
lean_dec(v_a_1619_);
lean_dec(v_a_1607_);
lean_dec_ref(v_bs_1586_);
v_a_1623_ = lean_ctor_get(v___x_1622_, 0);
v_isSharedCheck_1630_ = !lean_is_exclusive(v___x_1622_);
if (v_isSharedCheck_1630_ == 0)
{
v___x_1625_ = v___x_1622_;
v_isShared_1626_ = v_isSharedCheck_1630_;
goto v_resetjp_1624_;
}
else
{
lean_inc(v_a_1623_);
lean_dec(v___x_1622_);
v___x_1625_ = lean_box(0);
v_isShared_1626_ = v_isSharedCheck_1630_;
goto v_resetjp_1624_;
}
v_resetjp_1624_:
{
lean_object* v___x_1628_; 
if (v_isShared_1626_ == 0)
{
v___x_1628_ = v___x_1625_;
goto v_reusejp_1627_;
}
else
{
lean_object* v_reuseFailAlloc_1629_; 
v_reuseFailAlloc_1629_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1629_, 0, v_a_1623_);
v___x_1628_ = v_reuseFailAlloc_1629_;
goto v_reusejp_1627_;
}
v_reusejp_1627_:
{
return v___x_1628_;
}
}
}
else
{
lean_object* v_a_1631_; lean_object* v___x_1632_; lean_object* v___x_1633_; lean_object* v___x_1634_; 
v_a_1631_ = lean_ctor_get(v___x_1622_, 0);
lean_inc(v_a_1631_);
lean_dec_ref_known(v___x_1622_, 1);
v___x_1632_ = lean_unsigned_to_nat(3u);
v___x_1633_ = lean_array_fget_borrowed(v_elems_1592_, v___x_1632_);
v___x_1634_ = l_Lean_Json_getBool_x3f(v___x_1633_);
if (lean_obj_tag(v___x_1634_) == 0)
{
lean_object* v_a_1635_; lean_object* v___x_1637_; uint8_t v_isShared_1638_; uint8_t v_isSharedCheck_1642_; 
lean_dec(v_a_1631_);
lean_dec(v_a_1619_);
lean_dec(v_a_1607_);
lean_dec_ref(v_bs_1586_);
v_a_1635_ = lean_ctor_get(v___x_1634_, 0);
v_isSharedCheck_1642_ = !lean_is_exclusive(v___x_1634_);
if (v_isSharedCheck_1642_ == 0)
{
v___x_1637_ = v___x_1634_;
v_isShared_1638_ = v_isSharedCheck_1642_;
goto v_resetjp_1636_;
}
else
{
lean_inc(v_a_1635_);
lean_dec(v___x_1634_);
v___x_1637_ = lean_box(0);
v_isShared_1638_ = v_isSharedCheck_1642_;
goto v_resetjp_1636_;
}
v_resetjp_1636_:
{
lean_object* v___x_1640_; 
if (v_isShared_1638_ == 0)
{
v___x_1640_ = v___x_1637_;
goto v_reusejp_1639_;
}
else
{
lean_object* v_reuseFailAlloc_1641_; 
v_reuseFailAlloc_1641_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1641_, 0, v_a_1635_);
v___x_1640_ = v_reuseFailAlloc_1641_;
goto v_reusejp_1639_;
}
v_reusejp_1639_:
{
return v___x_1640_;
}
}
}
else
{
lean_object* v_a_1643_; lean_object* v_bs_x27_1644_; lean_object* v___x_1645_; uint8_t v___x_1646_; uint8_t v___x_1647_; uint8_t v___x_1648_; size_t v___x_1649_; size_t v___x_1650_; lean_object* v___x_1651_; 
v_a_1643_ = lean_ctor_get(v___x_1634_, 0);
lean_inc(v_a_1643_);
lean_dec_ref_known(v___x_1634_, 1);
v_bs_x27_1644_ = lean_array_uset(v_bs_1586_, v_i_1585_, v___x_1596_);
v___x_1645_ = lean_alloc_ctor(0, 1, 3);
lean_ctor_set(v___x_1645_, 0, v_a_1607_);
v___x_1646_ = lean_unbox(v_a_1619_);
lean_dec(v_a_1619_);
lean_ctor_set_uint8(v___x_1645_, sizeof(void*)*1, v___x_1646_);
v___x_1647_ = lean_unbox(v_a_1631_);
lean_dec(v_a_1631_);
lean_ctor_set_uint8(v___x_1645_, sizeof(void*)*1 + 1, v___x_1647_);
v___x_1648_ = lean_unbox(v_a_1643_);
lean_dec(v_a_1643_);
lean_ctor_set_uint8(v___x_1645_, sizeof(void*)*1 + 2, v___x_1648_);
v___x_1649_ = ((size_t)1ULL);
v___x_1650_ = lean_usize_add(v_i_1585_, v___x_1649_);
v___x_1651_ = lean_array_uset(v_bs_x27_1644_, v_i_1585_, v___x_1645_);
v_i_1585_ = v___x_1650_;
v_bs_1586_ = v___x_1651_;
goto _start;
}
}
}
}
}
}
else
{
lean_dec_ref(v_bs_1586_);
goto v___jp_1589_;
}
v___jp_1589_:
{
lean_object* v___x_1590_; 
v___x_1590_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson_spec__2_spec__2_spec__3___closed__0));
return v___x_1590_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson_spec__2_spec__2_spec__3___boxed(lean_object* v_sz_1653_, lean_object* v_i_1654_, lean_object* v_bs_1655_){
_start:
{
size_t v_sz_boxed_1656_; size_t v_i_boxed_1657_; lean_object* v_res_1658_; 
v_sz_boxed_1656_ = lean_unbox_usize(v_sz_1653_);
lean_dec(v_sz_1653_);
v_i_boxed_1657_ = lean_unbox_usize(v_i_1654_);
lean_dec(v_i_1654_);
v_res_1658_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson_spec__2_spec__2_spec__3(v_sz_boxed_1656_, v_i_boxed_1657_, v_bs_1655_);
return v_res_1658_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson_spec__2_spec__2(lean_object* v_x_1660_){
_start:
{
if (lean_obj_tag(v_x_1660_) == 4)
{
lean_object* v_elems_1661_; size_t v_sz_1662_; size_t v___x_1663_; lean_object* v___x_1664_; 
v_elems_1661_ = lean_ctor_get(v_x_1660_, 0);
lean_inc_ref(v_elems_1661_);
lean_dec_ref_known(v_x_1660_, 1);
v_sz_1662_ = lean_array_size(v_elems_1661_);
v___x_1663_ = ((size_t)0ULL);
v___x_1664_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson_spec__2_spec__2_spec__3(v_sz_1662_, v___x_1663_, v_elems_1661_);
return v___x_1664_;
}
else
{
lean_object* v___x_1665_; lean_object* v___x_1666_; lean_object* v___x_1667_; lean_object* v___x_1668_; lean_object* v___x_1669_; lean_object* v___x_1670_; lean_object* v___x_1671_; 
v___x_1665_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson_spec__2_spec__2___closed__0));
v___x_1666_ = lean_unsigned_to_nat(80u);
v___x_1667_ = l_Lean_Json_pretty(v_x_1660_, v___x_1666_);
v___x_1668_ = lean_string_append(v___x_1665_, v___x_1667_);
lean_dec_ref(v___x_1667_);
v___x_1669_ = ((lean_object*)(l_Lean_Lsp_RefIdent_fromJson_x3f___closed__1));
v___x_1670_ = lean_string_append(v___x_1668_, v___x_1669_);
v___x_1671_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1671_, 0, v___x_1670_);
return v___x_1671_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson_spec__2(lean_object* v_j_1672_, lean_object* v_k_1673_){
_start:
{
lean_object* v___x_1674_; lean_object* v___x_1675_; 
v___x_1674_ = l_Lean_Json_getObjValD(v_j_1672_, v_k_1673_);
v___x_1675_ = l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson_spec__2_spec__2(v___x_1674_);
return v___x_1675_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson_spec__2___boxed(lean_object* v_j_1676_, lean_object* v_k_1677_){
_start:
{
lean_object* v_res_1678_; 
v_res_1678_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson_spec__2(v_j_1676_, v_k_1677_);
lean_dec_ref(v_k_1677_);
return v_res_1678_;
}
}
static lean_object* _init_l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__5(void){
_start:
{
uint8_t v___x_1687_; lean_object* v___x_1688_; lean_object* v___x_1689_; 
v___x_1687_ = 1;
v___x_1688_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__4));
v___x_1689_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_1688_, v___x_1687_);
return v___x_1689_;
}
}
static lean_object* _init_l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__7(void){
_start:
{
lean_object* v___x_1691_; lean_object* v___x_1692_; lean_object* v___x_1693_; 
v___x_1691_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__6));
v___x_1692_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__5, &l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__5_once, _init_l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__5);
v___x_1693_ = lean_string_append(v___x_1692_, v___x_1691_);
return v___x_1693_;
}
}
static lean_object* _init_l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__9(void){
_start:
{
uint8_t v___x_1696_; lean_object* v___x_1697_; lean_object* v___x_1698_; 
v___x_1696_ = 1;
v___x_1697_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__8));
v___x_1698_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_1697_, v___x_1696_);
return v___x_1698_;
}
}
static lean_object* _init_l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__10(void){
_start:
{
lean_object* v___x_1699_; lean_object* v___x_1700_; lean_object* v___x_1701_; 
v___x_1699_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__9, &l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__9_once, _init_l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__9);
v___x_1700_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__7, &l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__7_once, _init_l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__7);
v___x_1701_ = lean_string_append(v___x_1700_, v___x_1699_);
return v___x_1701_;
}
}
static lean_object* _init_l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__12(void){
_start:
{
lean_object* v___x_1703_; lean_object* v___x_1704_; lean_object* v___x_1705_; 
v___x_1703_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__11));
v___x_1704_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__10, &l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__10_once, _init_l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__10);
v___x_1705_ = lean_string_append(v___x_1704_, v___x_1703_);
return v___x_1705_;
}
}
static lean_object* _init_l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__15(void){
_start:
{
uint8_t v___x_1709_; lean_object* v___x_1710_; lean_object* v___x_1711_; 
v___x_1709_ = 1;
v___x_1710_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__14));
v___x_1711_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_1710_, v___x_1709_);
return v___x_1711_;
}
}
static lean_object* _init_l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__16(void){
_start:
{
lean_object* v___x_1712_; lean_object* v___x_1713_; lean_object* v___x_1714_; 
v___x_1712_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__15, &l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__15_once, _init_l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__15);
v___x_1713_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__7, &l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__7_once, _init_l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__7);
v___x_1714_ = lean_string_append(v___x_1713_, v___x_1712_);
return v___x_1714_;
}
}
static lean_object* _init_l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__17(void){
_start:
{
lean_object* v___x_1715_; lean_object* v___x_1716_; lean_object* v___x_1717_; 
v___x_1715_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__11));
v___x_1716_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__16, &l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__16_once, _init_l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__16);
v___x_1717_ = lean_string_append(v___x_1716_, v___x_1715_);
return v___x_1717_;
}
}
static lean_object* _init_l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__20(void){
_start:
{
uint8_t v___x_1721_; lean_object* v___x_1722_; lean_object* v___x_1723_; 
v___x_1721_ = 1;
v___x_1722_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__19));
v___x_1723_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_1722_, v___x_1721_);
return v___x_1723_;
}
}
static lean_object* _init_l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__21(void){
_start:
{
lean_object* v___x_1724_; lean_object* v___x_1725_; lean_object* v___x_1726_; 
v___x_1724_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__20, &l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__20_once, _init_l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__20);
v___x_1725_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__7, &l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__7_once, _init_l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__7);
v___x_1726_ = lean_string_append(v___x_1725_, v___x_1724_);
return v___x_1726_;
}
}
static lean_object* _init_l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__22(void){
_start:
{
lean_object* v___x_1727_; lean_object* v___x_1728_; lean_object* v___x_1729_; 
v___x_1727_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__11));
v___x_1728_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__21, &l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__21_once, _init_l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__21);
v___x_1729_ = lean_string_append(v___x_1728_, v___x_1727_);
return v___x_1729_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson(lean_object* v_json_1730_){
_start:
{
lean_object* v___x_1731_; lean_object* v___x_1732_; 
v___x_1731_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__0));
lean_inc(v_json_1730_);
v___x_1732_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson_spec__0(v_json_1730_, v___x_1731_);
if (lean_obj_tag(v___x_1732_) == 0)
{
lean_object* v_a_1733_; lean_object* v___x_1735_; uint8_t v_isShared_1736_; uint8_t v_isSharedCheck_1742_; 
lean_dec(v_json_1730_);
v_a_1733_ = lean_ctor_get(v___x_1732_, 0);
v_isSharedCheck_1742_ = !lean_is_exclusive(v___x_1732_);
if (v_isSharedCheck_1742_ == 0)
{
v___x_1735_ = v___x_1732_;
v_isShared_1736_ = v_isSharedCheck_1742_;
goto v_resetjp_1734_;
}
else
{
lean_inc(v_a_1733_);
lean_dec(v___x_1732_);
v___x_1735_ = lean_box(0);
v_isShared_1736_ = v_isSharedCheck_1742_;
goto v_resetjp_1734_;
}
v_resetjp_1734_:
{
lean_object* v___x_1737_; lean_object* v___x_1738_; lean_object* v___x_1740_; 
v___x_1737_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__12, &l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__12_once, _init_l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__12);
v___x_1738_ = lean_string_append(v___x_1737_, v_a_1733_);
lean_dec(v_a_1733_);
if (v_isShared_1736_ == 0)
{
lean_ctor_set(v___x_1735_, 0, v___x_1738_);
v___x_1740_ = v___x_1735_;
goto v_reusejp_1739_;
}
else
{
lean_object* v_reuseFailAlloc_1741_; 
v_reuseFailAlloc_1741_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1741_, 0, v___x_1738_);
v___x_1740_ = v_reuseFailAlloc_1741_;
goto v_reusejp_1739_;
}
v_reusejp_1739_:
{
return v___x_1740_;
}
}
}
else
{
lean_object* v_a_1743_; lean_object* v___x_1744_; lean_object* v___x_1745_; 
v_a_1743_ = lean_ctor_get(v___x_1732_, 0);
lean_inc(v_a_1743_);
lean_dec_ref_known(v___x_1732_, 1);
v___x_1744_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__13));
lean_inc(v_json_1730_);
v___x_1745_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson_spec__1(v_json_1730_, v___x_1744_);
if (lean_obj_tag(v___x_1745_) == 0)
{
lean_object* v_a_1746_; lean_object* v___x_1748_; uint8_t v_isShared_1749_; uint8_t v_isSharedCheck_1755_; 
lean_dec(v_a_1743_);
lean_dec(v_json_1730_);
v_a_1746_ = lean_ctor_get(v___x_1745_, 0);
v_isSharedCheck_1755_ = !lean_is_exclusive(v___x_1745_);
if (v_isSharedCheck_1755_ == 0)
{
v___x_1748_ = v___x_1745_;
v_isShared_1749_ = v_isSharedCheck_1755_;
goto v_resetjp_1747_;
}
else
{
lean_inc(v_a_1746_);
lean_dec(v___x_1745_);
v___x_1748_ = lean_box(0);
v_isShared_1749_ = v_isSharedCheck_1755_;
goto v_resetjp_1747_;
}
v_resetjp_1747_:
{
lean_object* v___x_1750_; lean_object* v___x_1751_; lean_object* v___x_1753_; 
v___x_1750_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__17, &l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__17_once, _init_l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__17);
v___x_1751_ = lean_string_append(v___x_1750_, v_a_1746_);
lean_dec(v_a_1746_);
if (v_isShared_1749_ == 0)
{
lean_ctor_set(v___x_1748_, 0, v___x_1751_);
v___x_1753_ = v___x_1748_;
goto v_reusejp_1752_;
}
else
{
lean_object* v_reuseFailAlloc_1754_; 
v_reuseFailAlloc_1754_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1754_, 0, v___x_1751_);
v___x_1753_ = v_reuseFailAlloc_1754_;
goto v_reusejp_1752_;
}
v_reusejp_1752_:
{
return v___x_1753_;
}
}
}
else
{
lean_object* v_a_1756_; lean_object* v___x_1757_; lean_object* v___x_1758_; 
v_a_1756_ = lean_ctor_get(v___x_1745_, 0);
lean_inc(v_a_1756_);
lean_dec_ref_known(v___x_1745_, 1);
v___x_1757_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__18));
v___x_1758_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson_spec__2(v_json_1730_, v___x_1757_);
if (lean_obj_tag(v___x_1758_) == 0)
{
lean_object* v_a_1759_; lean_object* v___x_1761_; uint8_t v_isShared_1762_; uint8_t v_isSharedCheck_1768_; 
lean_dec(v_a_1756_);
lean_dec(v_a_1743_);
v_a_1759_ = lean_ctor_get(v___x_1758_, 0);
v_isSharedCheck_1768_ = !lean_is_exclusive(v___x_1758_);
if (v_isSharedCheck_1768_ == 0)
{
v___x_1761_ = v___x_1758_;
v_isShared_1762_ = v_isSharedCheck_1768_;
goto v_resetjp_1760_;
}
else
{
lean_inc(v_a_1759_);
lean_dec(v___x_1758_);
v___x_1761_ = lean_box(0);
v_isShared_1762_ = v_isSharedCheck_1768_;
goto v_resetjp_1760_;
}
v_resetjp_1760_:
{
lean_object* v___x_1763_; lean_object* v___x_1764_; lean_object* v___x_1766_; 
v___x_1763_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__22, &l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__22_once, _init_l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__22);
v___x_1764_ = lean_string_append(v___x_1763_, v_a_1759_);
lean_dec(v_a_1759_);
if (v_isShared_1762_ == 0)
{
lean_ctor_set(v___x_1761_, 0, v___x_1764_);
v___x_1766_ = v___x_1761_;
goto v_reusejp_1765_;
}
else
{
lean_object* v_reuseFailAlloc_1767_; 
v_reuseFailAlloc_1767_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1767_, 0, v___x_1764_);
v___x_1766_ = v_reuseFailAlloc_1767_;
goto v_reusejp_1765_;
}
v_reusejp_1765_:
{
return v___x_1766_;
}
}
}
else
{
lean_object* v_a_1769_; lean_object* v___x_1771_; uint8_t v_isShared_1772_; uint8_t v_isSharedCheck_1778_; 
v_a_1769_ = lean_ctor_get(v___x_1758_, 0);
v_isSharedCheck_1778_ = !lean_is_exclusive(v___x_1758_);
if (v_isSharedCheck_1778_ == 0)
{
v___x_1771_ = v___x_1758_;
v_isShared_1772_ = v_isSharedCheck_1778_;
goto v_resetjp_1770_;
}
else
{
lean_inc(v_a_1769_);
lean_dec(v___x_1758_);
v___x_1771_ = lean_box(0);
v_isShared_1772_ = v_isSharedCheck_1778_;
goto v_resetjp_1770_;
}
v_resetjp_1770_:
{
lean_object* v___x_1773_; uint8_t v___x_1774_; lean_object* v___x_1776_; 
v___x_1773_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_1773_, 0, v_a_1743_);
lean_ctor_set(v___x_1773_, 1, v_a_1769_);
v___x_1774_ = lean_unbox(v_a_1756_);
lean_dec(v_a_1756_);
lean_ctor_set_uint8(v___x_1773_, sizeof(void*)*2, v___x_1774_);
if (v_isShared_1772_ == 0)
{
lean_ctor_set(v___x_1771_, 0, v___x_1773_);
v___x_1776_ = v___x_1771_;
goto v_reusejp_1775_;
}
else
{
lean_object* v_reuseFailAlloc_1777_; 
v_reuseFailAlloc_1777_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1777_, 0, v___x_1773_);
v___x_1776_ = v_reuseFailAlloc_1777_;
goto v_reusejp_1775_;
}
v_reusejp_1775_:
{
return v___x_1776_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Lsp_instToJsonLeanILeanHeaderSetupInfoParams_toJson_spec__0_spec__0(size_t v_sz_1781_, size_t v_i_1782_, lean_object* v_bs_1783_){
_start:
{
uint8_t v___x_1784_; 
v___x_1784_ = lean_usize_dec_lt(v_i_1782_, v_sz_1781_);
if (v___x_1784_ == 0)
{
return v_bs_1783_;
}
else
{
lean_object* v_v_1785_; lean_object* v_module_1786_; uint8_t v_isPrivate_1787_; uint8_t v_isAll_1788_; uint8_t v_isMeta_1789_; lean_object* v___x_1790_; lean_object* v_bs_x27_1791_; lean_object* v___x_1792_; lean_object* v___x_1793_; lean_object* v___x_1794_; lean_object* v___x_1795_; lean_object* v___x_1796_; lean_object* v___x_1797_; lean_object* v___x_1798_; lean_object* v___x_1799_; lean_object* v___x_1800_; lean_object* v___x_1801_; lean_object* v___x_1802_; size_t v___x_1803_; size_t v___x_1804_; lean_object* v___x_1805_; 
v_v_1785_ = lean_array_uget_borrowed(v_bs_1783_, v_i_1782_);
v_module_1786_ = lean_ctor_get(v_v_1785_, 0);
lean_inc_ref(v_module_1786_);
v_isPrivate_1787_ = lean_ctor_get_uint8(v_v_1785_, sizeof(void*)*1);
v_isAll_1788_ = lean_ctor_get_uint8(v_v_1785_, sizeof(void*)*1 + 1);
v_isMeta_1789_ = lean_ctor_get_uint8(v_v_1785_, sizeof(void*)*1 + 2);
v___x_1790_ = lean_unsigned_to_nat(0u);
v_bs_x27_1791_ = lean_array_uset(v_bs_1783_, v_i_1782_, v___x_1790_);
v___x_1792_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1792_, 0, v_module_1786_);
v___x_1793_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_1793_, 0, v_isPrivate_1787_);
v___x_1794_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_1794_, 0, v_isAll_1788_);
v___x_1795_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_1795_, 0, v_isMeta_1789_);
v___x_1796_ = lean_unsigned_to_nat(4u);
v___x_1797_ = lean_mk_empty_array_with_capacity(v___x_1796_);
v___x_1798_ = lean_array_push(v___x_1797_, v___x_1792_);
v___x_1799_ = lean_array_push(v___x_1798_, v___x_1793_);
v___x_1800_ = lean_array_push(v___x_1799_, v___x_1794_);
v___x_1801_ = lean_array_push(v___x_1800_, v___x_1795_);
v___x_1802_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_1802_, 0, v___x_1801_);
v___x_1803_ = ((size_t)1ULL);
v___x_1804_ = lean_usize_add(v_i_1782_, v___x_1803_);
v___x_1805_ = lean_array_uset(v_bs_x27_1791_, v_i_1782_, v___x_1802_);
v_i_1782_ = v___x_1804_;
v_bs_1783_ = v___x_1805_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Lsp_instToJsonLeanILeanHeaderSetupInfoParams_toJson_spec__0_spec__0___boxed(lean_object* v_sz_1807_, lean_object* v_i_1808_, lean_object* v_bs_1809_){
_start:
{
size_t v_sz_boxed_1810_; size_t v_i_boxed_1811_; lean_object* v_res_1812_; 
v_sz_boxed_1810_ = lean_unbox_usize(v_sz_1807_);
lean_dec(v_sz_1807_);
v_i_boxed_1811_ = lean_unbox_usize(v_i_1808_);
lean_dec(v_i_1808_);
v_res_1812_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Lsp_instToJsonLeanILeanHeaderSetupInfoParams_toJson_spec__0_spec__0(v_sz_boxed_1810_, v_i_boxed_1811_, v_bs_1809_);
return v_res_1812_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lean_Lsp_instToJsonLeanILeanHeaderSetupInfoParams_toJson_spec__0(lean_object* v_a_1813_){
_start:
{
size_t v_sz_1814_; size_t v___x_1815_; lean_object* v___x_1816_; lean_object* v___x_1817_; 
v_sz_1814_ = lean_array_size(v_a_1813_);
v___x_1815_ = ((size_t)0ULL);
v___x_1816_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Lsp_instToJsonLeanILeanHeaderSetupInfoParams_toJson_spec__0_spec__0(v_sz_1814_, v___x_1815_, v_a_1813_);
v___x_1817_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_1817_, 0, v___x_1816_);
return v___x_1817_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_Lsp_instToJsonLeanILeanHeaderSetupInfoParams_toJson_spec__1(lean_object* v_a_1818_, lean_object* v_a_1819_){
_start:
{
if (lean_obj_tag(v_a_1818_) == 0)
{
lean_object* v___x_1820_; 
v___x_1820_ = lean_array_to_list(v_a_1819_);
return v___x_1820_;
}
else
{
lean_object* v_head_1821_; lean_object* v_tail_1822_; lean_object* v___x_1823_; 
v_head_1821_ = lean_ctor_get(v_a_1818_, 0);
lean_inc(v_head_1821_);
v_tail_1822_ = lean_ctor_get(v_a_1818_, 1);
lean_inc(v_tail_1822_);
lean_dec_ref_known(v_a_1818_, 2);
v___x_1823_ = l_List_foldl___at___00Array_appendList_spec__0___redArg(v_a_1819_, v_head_1821_);
v_a_1818_ = v_tail_1822_;
v_a_1819_ = v___x_1823_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_instToJsonLeanILeanHeaderSetupInfoParams_toJson(lean_object* v_x_1827_){
_start:
{
lean_object* v_version_1828_; uint8_t v_isSetupFailure_1829_; lean_object* v_directImports_1830_; lean_object* v___x_1831_; lean_object* v___x_1832_; lean_object* v___x_1833_; lean_object* v___x_1834_; lean_object* v___x_1835_; lean_object* v___x_1836_; lean_object* v___x_1837_; lean_object* v___x_1838_; lean_object* v___x_1839_; lean_object* v___x_1840_; lean_object* v___x_1841_; lean_object* v___x_1842_; lean_object* v___x_1843_; lean_object* v___x_1844_; lean_object* v___x_1845_; lean_object* v___x_1846_; lean_object* v___x_1847_; lean_object* v___x_1848_; lean_object* v___x_1849_; lean_object* v___x_1850_; 
v_version_1828_ = lean_ctor_get(v_x_1827_, 0);
lean_inc(v_version_1828_);
v_isSetupFailure_1829_ = lean_ctor_get_uint8(v_x_1827_, sizeof(void*)*2);
v_directImports_1830_ = lean_ctor_get(v_x_1827_, 1);
lean_inc_ref(v_directImports_1830_);
lean_dec_ref(v_x_1827_);
v___x_1831_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__0));
v___x_1832_ = l_Lean_JsonNumber_fromNat(v_version_1828_);
v___x_1833_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_1833_, 0, v___x_1832_);
v___x_1834_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1834_, 0, v___x_1831_);
lean_ctor_set(v___x_1834_, 1, v___x_1833_);
v___x_1835_ = lean_box(0);
v___x_1836_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1836_, 0, v___x_1834_);
lean_ctor_set(v___x_1836_, 1, v___x_1835_);
v___x_1837_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__13));
v___x_1838_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_1838_, 0, v_isSetupFailure_1829_);
v___x_1839_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1839_, 0, v___x_1837_);
lean_ctor_set(v___x_1839_, 1, v___x_1838_);
v___x_1840_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1840_, 0, v___x_1839_);
lean_ctor_set(v___x_1840_, 1, v___x_1835_);
v___x_1841_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__18));
v___x_1842_ = l_Lean_Array_toJson___at___00Lean_Lsp_instToJsonLeanILeanHeaderSetupInfoParams_toJson_spec__0(v_directImports_1830_);
v___x_1843_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1843_, 0, v___x_1841_);
lean_ctor_set(v___x_1843_, 1, v___x_1842_);
v___x_1844_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1844_, 0, v___x_1843_);
lean_ctor_set(v___x_1844_, 1, v___x_1835_);
v___x_1845_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1845_, 0, v___x_1844_);
lean_ctor_set(v___x_1845_, 1, v___x_1835_);
v___x_1846_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1846_, 0, v___x_1840_);
lean_ctor_set(v___x_1846_, 1, v___x_1845_);
v___x_1847_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1847_, 0, v___x_1836_);
lean_ctor_set(v___x_1847_, 1, v___x_1846_);
v___x_1848_ = ((lean_object*)(l_Lean_Lsp_instToJsonLeanILeanHeaderSetupInfoParams_toJson___closed__0));
v___x_1849_ = l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_Lsp_instToJsonLeanILeanHeaderSetupInfoParams_toJson_spec__1(v___x_1847_, v___x_1848_);
v___x_1850_ = l_Lean_Json_mkObj(v___x_1849_);
lean_dec(v___x_1849_);
return v___x_1850_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson_spec__1_spec__6___redArg(lean_object* v_k_1853_, lean_object* v_v_1854_, lean_object* v_t_1855_){
_start:
{
if (lean_obj_tag(v_t_1855_) == 0)
{
lean_object* v_size_1856_; lean_object* v_k_1857_; lean_object* v_v_1858_; lean_object* v_l_1859_; lean_object* v_r_1860_; lean_object* v___x_1862_; uint8_t v_isShared_1863_; uint8_t v_isSharedCheck_2140_; 
v_size_1856_ = lean_ctor_get(v_t_1855_, 0);
v_k_1857_ = lean_ctor_get(v_t_1855_, 1);
v_v_1858_ = lean_ctor_get(v_t_1855_, 2);
v_l_1859_ = lean_ctor_get(v_t_1855_, 3);
v_r_1860_ = lean_ctor_get(v_t_1855_, 4);
v_isSharedCheck_2140_ = !lean_is_exclusive(v_t_1855_);
if (v_isSharedCheck_2140_ == 0)
{
v___x_1862_ = v_t_1855_;
v_isShared_1863_ = v_isSharedCheck_2140_;
goto v_resetjp_1861_;
}
else
{
lean_inc(v_r_1860_);
lean_inc(v_l_1859_);
lean_inc(v_v_1858_);
lean_inc(v_k_1857_);
lean_inc(v_size_1856_);
lean_dec(v_t_1855_);
v___x_1862_ = lean_box(0);
v_isShared_1863_ = v_isSharedCheck_2140_;
goto v_resetjp_1861_;
}
v_resetjp_1861_:
{
uint8_t v___x_1864_; 
v___x_1864_ = lean_string_compare(v_k_1853_, v_k_1857_);
switch(v___x_1864_)
{
case 0:
{
lean_object* v_impl_1865_; lean_object* v___x_1866_; 
lean_dec(v_size_1856_);
v_impl_1865_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson_spec__1_spec__6___redArg(v_k_1853_, v_v_1854_, v_l_1859_);
v___x_1866_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_r_1860_) == 0)
{
lean_object* v_size_1867_; lean_object* v_size_1868_; lean_object* v_k_1869_; lean_object* v_v_1870_; lean_object* v_l_1871_; lean_object* v_r_1872_; lean_object* v___x_1873_; lean_object* v___x_1874_; uint8_t v___x_1875_; 
v_size_1867_ = lean_ctor_get(v_r_1860_, 0);
v_size_1868_ = lean_ctor_get(v_impl_1865_, 0);
v_k_1869_ = lean_ctor_get(v_impl_1865_, 1);
v_v_1870_ = lean_ctor_get(v_impl_1865_, 2);
v_l_1871_ = lean_ctor_get(v_impl_1865_, 3);
v_r_1872_ = lean_ctor_get(v_impl_1865_, 4);
lean_inc(v_r_1872_);
v___x_1873_ = lean_unsigned_to_nat(3u);
v___x_1874_ = lean_nat_mul(v___x_1873_, v_size_1867_);
v___x_1875_ = lean_nat_dec_lt(v___x_1874_, v_size_1868_);
lean_dec(v___x_1874_);
if (v___x_1875_ == 0)
{
lean_object* v___x_1876_; lean_object* v___x_1877_; lean_object* v___x_1879_; 
lean_dec(v_r_1872_);
v___x_1876_ = lean_nat_add(v___x_1866_, v_size_1868_);
v___x_1877_ = lean_nat_add(v___x_1876_, v_size_1867_);
lean_dec(v___x_1876_);
if (v_isShared_1863_ == 0)
{
lean_ctor_set(v___x_1862_, 3, v_impl_1865_);
lean_ctor_set(v___x_1862_, 0, v___x_1877_);
v___x_1879_ = v___x_1862_;
goto v_reusejp_1878_;
}
else
{
lean_object* v_reuseFailAlloc_1880_; 
v_reuseFailAlloc_1880_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1880_, 0, v___x_1877_);
lean_ctor_set(v_reuseFailAlloc_1880_, 1, v_k_1857_);
lean_ctor_set(v_reuseFailAlloc_1880_, 2, v_v_1858_);
lean_ctor_set(v_reuseFailAlloc_1880_, 3, v_impl_1865_);
lean_ctor_set(v_reuseFailAlloc_1880_, 4, v_r_1860_);
v___x_1879_ = v_reuseFailAlloc_1880_;
goto v_reusejp_1878_;
}
v_reusejp_1878_:
{
return v___x_1879_;
}
}
else
{
lean_object* v___x_1882_; uint8_t v_isShared_1883_; uint8_t v_isSharedCheck_1946_; 
lean_inc(v_l_1871_);
lean_inc(v_v_1870_);
lean_inc(v_k_1869_);
lean_inc(v_size_1868_);
v_isSharedCheck_1946_ = !lean_is_exclusive(v_impl_1865_);
if (v_isSharedCheck_1946_ == 0)
{
lean_object* v_unused_1947_; lean_object* v_unused_1948_; lean_object* v_unused_1949_; lean_object* v_unused_1950_; lean_object* v_unused_1951_; 
v_unused_1947_ = lean_ctor_get(v_impl_1865_, 4);
lean_dec(v_unused_1947_);
v_unused_1948_ = lean_ctor_get(v_impl_1865_, 3);
lean_dec(v_unused_1948_);
v_unused_1949_ = lean_ctor_get(v_impl_1865_, 2);
lean_dec(v_unused_1949_);
v_unused_1950_ = lean_ctor_get(v_impl_1865_, 1);
lean_dec(v_unused_1950_);
v_unused_1951_ = lean_ctor_get(v_impl_1865_, 0);
lean_dec(v_unused_1951_);
v___x_1882_ = v_impl_1865_;
v_isShared_1883_ = v_isSharedCheck_1946_;
goto v_resetjp_1881_;
}
else
{
lean_dec(v_impl_1865_);
v___x_1882_ = lean_box(0);
v_isShared_1883_ = v_isSharedCheck_1946_;
goto v_resetjp_1881_;
}
v_resetjp_1881_:
{
lean_object* v_size_1884_; lean_object* v_size_1885_; lean_object* v_k_1886_; lean_object* v_v_1887_; lean_object* v_l_1888_; lean_object* v_r_1889_; lean_object* v___x_1890_; lean_object* v___x_1891_; uint8_t v___x_1892_; 
v_size_1884_ = lean_ctor_get(v_l_1871_, 0);
v_size_1885_ = lean_ctor_get(v_r_1872_, 0);
v_k_1886_ = lean_ctor_get(v_r_1872_, 1);
v_v_1887_ = lean_ctor_get(v_r_1872_, 2);
v_l_1888_ = lean_ctor_get(v_r_1872_, 3);
v_r_1889_ = lean_ctor_get(v_r_1872_, 4);
v___x_1890_ = lean_unsigned_to_nat(2u);
v___x_1891_ = lean_nat_mul(v___x_1890_, v_size_1884_);
v___x_1892_ = lean_nat_dec_lt(v_size_1885_, v___x_1891_);
lean_dec(v___x_1891_);
if (v___x_1892_ == 0)
{
lean_object* v___x_1894_; uint8_t v_isShared_1895_; uint8_t v_isSharedCheck_1921_; 
lean_inc(v_r_1889_);
lean_inc(v_l_1888_);
lean_inc(v_v_1887_);
lean_inc(v_k_1886_);
v_isSharedCheck_1921_ = !lean_is_exclusive(v_r_1872_);
if (v_isSharedCheck_1921_ == 0)
{
lean_object* v_unused_1922_; lean_object* v_unused_1923_; lean_object* v_unused_1924_; lean_object* v_unused_1925_; lean_object* v_unused_1926_; 
v_unused_1922_ = lean_ctor_get(v_r_1872_, 4);
lean_dec(v_unused_1922_);
v_unused_1923_ = lean_ctor_get(v_r_1872_, 3);
lean_dec(v_unused_1923_);
v_unused_1924_ = lean_ctor_get(v_r_1872_, 2);
lean_dec(v_unused_1924_);
v_unused_1925_ = lean_ctor_get(v_r_1872_, 1);
lean_dec(v_unused_1925_);
v_unused_1926_ = lean_ctor_get(v_r_1872_, 0);
lean_dec(v_unused_1926_);
v___x_1894_ = v_r_1872_;
v_isShared_1895_ = v_isSharedCheck_1921_;
goto v_resetjp_1893_;
}
else
{
lean_dec(v_r_1872_);
v___x_1894_ = lean_box(0);
v_isShared_1895_ = v_isSharedCheck_1921_;
goto v_resetjp_1893_;
}
v_resetjp_1893_:
{
lean_object* v___x_1896_; lean_object* v___x_1897_; lean_object* v___y_1899_; lean_object* v___y_1900_; lean_object* v___y_1901_; lean_object* v___x_1909_; lean_object* v___y_1911_; 
v___x_1896_ = lean_nat_add(v___x_1866_, v_size_1868_);
lean_dec(v_size_1868_);
v___x_1897_ = lean_nat_add(v___x_1896_, v_size_1867_);
lean_dec(v___x_1896_);
v___x_1909_ = lean_nat_add(v___x_1866_, v_size_1884_);
if (lean_obj_tag(v_l_1888_) == 0)
{
lean_object* v_size_1919_; 
v_size_1919_ = lean_ctor_get(v_l_1888_, 0);
lean_inc(v_size_1919_);
v___y_1911_ = v_size_1919_;
goto v___jp_1910_;
}
else
{
lean_object* v___x_1920_; 
v___x_1920_ = lean_unsigned_to_nat(0u);
v___y_1911_ = v___x_1920_;
goto v___jp_1910_;
}
v___jp_1898_:
{
lean_object* v___x_1902_; lean_object* v___x_1904_; 
v___x_1902_ = lean_nat_add(v___y_1899_, v___y_1901_);
lean_dec(v___y_1901_);
lean_dec(v___y_1899_);
if (v_isShared_1895_ == 0)
{
lean_ctor_set(v___x_1894_, 4, v_r_1860_);
lean_ctor_set(v___x_1894_, 3, v_r_1889_);
lean_ctor_set(v___x_1894_, 2, v_v_1858_);
lean_ctor_set(v___x_1894_, 1, v_k_1857_);
lean_ctor_set(v___x_1894_, 0, v___x_1902_);
v___x_1904_ = v___x_1894_;
goto v_reusejp_1903_;
}
else
{
lean_object* v_reuseFailAlloc_1908_; 
v_reuseFailAlloc_1908_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1908_, 0, v___x_1902_);
lean_ctor_set(v_reuseFailAlloc_1908_, 1, v_k_1857_);
lean_ctor_set(v_reuseFailAlloc_1908_, 2, v_v_1858_);
lean_ctor_set(v_reuseFailAlloc_1908_, 3, v_r_1889_);
lean_ctor_set(v_reuseFailAlloc_1908_, 4, v_r_1860_);
v___x_1904_ = v_reuseFailAlloc_1908_;
goto v_reusejp_1903_;
}
v_reusejp_1903_:
{
lean_object* v___x_1906_; 
if (v_isShared_1883_ == 0)
{
lean_ctor_set(v___x_1882_, 4, v___x_1904_);
lean_ctor_set(v___x_1882_, 3, v___y_1900_);
lean_ctor_set(v___x_1882_, 2, v_v_1887_);
lean_ctor_set(v___x_1882_, 1, v_k_1886_);
lean_ctor_set(v___x_1882_, 0, v___x_1897_);
v___x_1906_ = v___x_1882_;
goto v_reusejp_1905_;
}
else
{
lean_object* v_reuseFailAlloc_1907_; 
v_reuseFailAlloc_1907_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1907_, 0, v___x_1897_);
lean_ctor_set(v_reuseFailAlloc_1907_, 1, v_k_1886_);
lean_ctor_set(v_reuseFailAlloc_1907_, 2, v_v_1887_);
lean_ctor_set(v_reuseFailAlloc_1907_, 3, v___y_1900_);
lean_ctor_set(v_reuseFailAlloc_1907_, 4, v___x_1904_);
v___x_1906_ = v_reuseFailAlloc_1907_;
goto v_reusejp_1905_;
}
v_reusejp_1905_:
{
return v___x_1906_;
}
}
}
v___jp_1910_:
{
lean_object* v___x_1912_; lean_object* v___x_1914_; 
v___x_1912_ = lean_nat_add(v___x_1909_, v___y_1911_);
lean_dec(v___y_1911_);
lean_dec(v___x_1909_);
if (v_isShared_1863_ == 0)
{
lean_ctor_set(v___x_1862_, 4, v_l_1888_);
lean_ctor_set(v___x_1862_, 3, v_l_1871_);
lean_ctor_set(v___x_1862_, 2, v_v_1870_);
lean_ctor_set(v___x_1862_, 1, v_k_1869_);
lean_ctor_set(v___x_1862_, 0, v___x_1912_);
v___x_1914_ = v___x_1862_;
goto v_reusejp_1913_;
}
else
{
lean_object* v_reuseFailAlloc_1918_; 
v_reuseFailAlloc_1918_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1918_, 0, v___x_1912_);
lean_ctor_set(v_reuseFailAlloc_1918_, 1, v_k_1869_);
lean_ctor_set(v_reuseFailAlloc_1918_, 2, v_v_1870_);
lean_ctor_set(v_reuseFailAlloc_1918_, 3, v_l_1871_);
lean_ctor_set(v_reuseFailAlloc_1918_, 4, v_l_1888_);
v___x_1914_ = v_reuseFailAlloc_1918_;
goto v_reusejp_1913_;
}
v_reusejp_1913_:
{
lean_object* v___x_1915_; 
v___x_1915_ = lean_nat_add(v___x_1866_, v_size_1867_);
if (lean_obj_tag(v_r_1889_) == 0)
{
lean_object* v_size_1916_; 
v_size_1916_ = lean_ctor_get(v_r_1889_, 0);
lean_inc(v_size_1916_);
v___y_1899_ = v___x_1915_;
v___y_1900_ = v___x_1914_;
v___y_1901_ = v_size_1916_;
goto v___jp_1898_;
}
else
{
lean_object* v___x_1917_; 
v___x_1917_ = lean_unsigned_to_nat(0u);
v___y_1899_ = v___x_1915_;
v___y_1900_ = v___x_1914_;
v___y_1901_ = v___x_1917_;
goto v___jp_1898_;
}
}
}
}
}
else
{
lean_object* v___x_1927_; lean_object* v___x_1928_; lean_object* v___x_1929_; lean_object* v___x_1930_; lean_object* v___x_1932_; 
lean_del_object(v___x_1862_);
v___x_1927_ = lean_nat_add(v___x_1866_, v_size_1868_);
lean_dec(v_size_1868_);
v___x_1928_ = lean_nat_add(v___x_1927_, v_size_1867_);
lean_dec(v___x_1927_);
v___x_1929_ = lean_nat_add(v___x_1866_, v_size_1867_);
v___x_1930_ = lean_nat_add(v___x_1929_, v_size_1885_);
lean_dec(v___x_1929_);
lean_inc_ref(v_r_1860_);
if (v_isShared_1883_ == 0)
{
lean_ctor_set(v___x_1882_, 4, v_r_1860_);
lean_ctor_set(v___x_1882_, 3, v_r_1872_);
lean_ctor_set(v___x_1882_, 2, v_v_1858_);
lean_ctor_set(v___x_1882_, 1, v_k_1857_);
lean_ctor_set(v___x_1882_, 0, v___x_1930_);
v___x_1932_ = v___x_1882_;
goto v_reusejp_1931_;
}
else
{
lean_object* v_reuseFailAlloc_1945_; 
v_reuseFailAlloc_1945_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1945_, 0, v___x_1930_);
lean_ctor_set(v_reuseFailAlloc_1945_, 1, v_k_1857_);
lean_ctor_set(v_reuseFailAlloc_1945_, 2, v_v_1858_);
lean_ctor_set(v_reuseFailAlloc_1945_, 3, v_r_1872_);
lean_ctor_set(v_reuseFailAlloc_1945_, 4, v_r_1860_);
v___x_1932_ = v_reuseFailAlloc_1945_;
goto v_reusejp_1931_;
}
v_reusejp_1931_:
{
lean_object* v___x_1934_; uint8_t v_isShared_1935_; uint8_t v_isSharedCheck_1939_; 
v_isSharedCheck_1939_ = !lean_is_exclusive(v_r_1860_);
if (v_isSharedCheck_1939_ == 0)
{
lean_object* v_unused_1940_; lean_object* v_unused_1941_; lean_object* v_unused_1942_; lean_object* v_unused_1943_; lean_object* v_unused_1944_; 
v_unused_1940_ = lean_ctor_get(v_r_1860_, 4);
lean_dec(v_unused_1940_);
v_unused_1941_ = lean_ctor_get(v_r_1860_, 3);
lean_dec(v_unused_1941_);
v_unused_1942_ = lean_ctor_get(v_r_1860_, 2);
lean_dec(v_unused_1942_);
v_unused_1943_ = lean_ctor_get(v_r_1860_, 1);
lean_dec(v_unused_1943_);
v_unused_1944_ = lean_ctor_get(v_r_1860_, 0);
lean_dec(v_unused_1944_);
v___x_1934_ = v_r_1860_;
v_isShared_1935_ = v_isSharedCheck_1939_;
goto v_resetjp_1933_;
}
else
{
lean_dec(v_r_1860_);
v___x_1934_ = lean_box(0);
v_isShared_1935_ = v_isSharedCheck_1939_;
goto v_resetjp_1933_;
}
v_resetjp_1933_:
{
lean_object* v___x_1937_; 
if (v_isShared_1935_ == 0)
{
lean_ctor_set(v___x_1934_, 4, v___x_1932_);
lean_ctor_set(v___x_1934_, 3, v_l_1871_);
lean_ctor_set(v___x_1934_, 2, v_v_1870_);
lean_ctor_set(v___x_1934_, 1, v_k_1869_);
lean_ctor_set(v___x_1934_, 0, v___x_1928_);
v___x_1937_ = v___x_1934_;
goto v_reusejp_1936_;
}
else
{
lean_object* v_reuseFailAlloc_1938_; 
v_reuseFailAlloc_1938_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1938_, 0, v___x_1928_);
lean_ctor_set(v_reuseFailAlloc_1938_, 1, v_k_1869_);
lean_ctor_set(v_reuseFailAlloc_1938_, 2, v_v_1870_);
lean_ctor_set(v_reuseFailAlloc_1938_, 3, v_l_1871_);
lean_ctor_set(v_reuseFailAlloc_1938_, 4, v___x_1932_);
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
}
}
else
{
lean_object* v_l_1952_; 
v_l_1952_ = lean_ctor_get(v_impl_1865_, 3);
if (lean_obj_tag(v_l_1952_) == 0)
{
lean_object* v_r_1953_; lean_object* v_k_1954_; lean_object* v_v_1955_; lean_object* v___x_1957_; uint8_t v_isShared_1958_; uint8_t v_isSharedCheck_1966_; 
lean_inc_ref(v_l_1952_);
v_r_1953_ = lean_ctor_get(v_impl_1865_, 4);
v_k_1954_ = lean_ctor_get(v_impl_1865_, 1);
v_v_1955_ = lean_ctor_get(v_impl_1865_, 2);
v_isSharedCheck_1966_ = !lean_is_exclusive(v_impl_1865_);
if (v_isSharedCheck_1966_ == 0)
{
lean_object* v_unused_1967_; lean_object* v_unused_1968_; 
v_unused_1967_ = lean_ctor_get(v_impl_1865_, 3);
lean_dec(v_unused_1967_);
v_unused_1968_ = lean_ctor_get(v_impl_1865_, 0);
lean_dec(v_unused_1968_);
v___x_1957_ = v_impl_1865_;
v_isShared_1958_ = v_isSharedCheck_1966_;
goto v_resetjp_1956_;
}
else
{
lean_inc(v_r_1953_);
lean_inc(v_v_1955_);
lean_inc(v_k_1954_);
lean_dec(v_impl_1865_);
v___x_1957_ = lean_box(0);
v_isShared_1958_ = v_isSharedCheck_1966_;
goto v_resetjp_1956_;
}
v_resetjp_1956_:
{
lean_object* v___x_1959_; lean_object* v___x_1961_; 
v___x_1959_ = lean_unsigned_to_nat(3u);
lean_inc(v_r_1953_);
if (v_isShared_1958_ == 0)
{
lean_ctor_set(v___x_1957_, 3, v_r_1953_);
lean_ctor_set(v___x_1957_, 2, v_v_1858_);
lean_ctor_set(v___x_1957_, 1, v_k_1857_);
lean_ctor_set(v___x_1957_, 0, v___x_1866_);
v___x_1961_ = v___x_1957_;
goto v_reusejp_1960_;
}
else
{
lean_object* v_reuseFailAlloc_1965_; 
v_reuseFailAlloc_1965_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1965_, 0, v___x_1866_);
lean_ctor_set(v_reuseFailAlloc_1965_, 1, v_k_1857_);
lean_ctor_set(v_reuseFailAlloc_1965_, 2, v_v_1858_);
lean_ctor_set(v_reuseFailAlloc_1965_, 3, v_r_1953_);
lean_ctor_set(v_reuseFailAlloc_1965_, 4, v_r_1953_);
v___x_1961_ = v_reuseFailAlloc_1965_;
goto v_reusejp_1960_;
}
v_reusejp_1960_:
{
lean_object* v___x_1963_; 
if (v_isShared_1863_ == 0)
{
lean_ctor_set(v___x_1862_, 4, v___x_1961_);
lean_ctor_set(v___x_1862_, 3, v_l_1952_);
lean_ctor_set(v___x_1862_, 2, v_v_1955_);
lean_ctor_set(v___x_1862_, 1, v_k_1954_);
lean_ctor_set(v___x_1862_, 0, v___x_1959_);
v___x_1963_ = v___x_1862_;
goto v_reusejp_1962_;
}
else
{
lean_object* v_reuseFailAlloc_1964_; 
v_reuseFailAlloc_1964_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1964_, 0, v___x_1959_);
lean_ctor_set(v_reuseFailAlloc_1964_, 1, v_k_1954_);
lean_ctor_set(v_reuseFailAlloc_1964_, 2, v_v_1955_);
lean_ctor_set(v_reuseFailAlloc_1964_, 3, v_l_1952_);
lean_ctor_set(v_reuseFailAlloc_1964_, 4, v___x_1961_);
v___x_1963_ = v_reuseFailAlloc_1964_;
goto v_reusejp_1962_;
}
v_reusejp_1962_:
{
return v___x_1963_;
}
}
}
}
else
{
lean_object* v_r_1969_; 
v_r_1969_ = lean_ctor_get(v_impl_1865_, 4);
lean_inc(v_r_1969_);
if (lean_obj_tag(v_r_1969_) == 0)
{
lean_object* v_k_1970_; lean_object* v_v_1971_; lean_object* v___x_1973_; uint8_t v_isShared_1974_; uint8_t v_isSharedCheck_1994_; 
lean_inc(v_l_1952_);
v_k_1970_ = lean_ctor_get(v_impl_1865_, 1);
v_v_1971_ = lean_ctor_get(v_impl_1865_, 2);
v_isSharedCheck_1994_ = !lean_is_exclusive(v_impl_1865_);
if (v_isSharedCheck_1994_ == 0)
{
lean_object* v_unused_1995_; lean_object* v_unused_1996_; lean_object* v_unused_1997_; 
v_unused_1995_ = lean_ctor_get(v_impl_1865_, 4);
lean_dec(v_unused_1995_);
v_unused_1996_ = lean_ctor_get(v_impl_1865_, 3);
lean_dec(v_unused_1996_);
v_unused_1997_ = lean_ctor_get(v_impl_1865_, 0);
lean_dec(v_unused_1997_);
v___x_1973_ = v_impl_1865_;
v_isShared_1974_ = v_isSharedCheck_1994_;
goto v_resetjp_1972_;
}
else
{
lean_inc(v_v_1971_);
lean_inc(v_k_1970_);
lean_dec(v_impl_1865_);
v___x_1973_ = lean_box(0);
v_isShared_1974_ = v_isSharedCheck_1994_;
goto v_resetjp_1972_;
}
v_resetjp_1972_:
{
lean_object* v_k_1975_; lean_object* v_v_1976_; lean_object* v___x_1978_; uint8_t v_isShared_1979_; uint8_t v_isSharedCheck_1990_; 
v_k_1975_ = lean_ctor_get(v_r_1969_, 1);
v_v_1976_ = lean_ctor_get(v_r_1969_, 2);
v_isSharedCheck_1990_ = !lean_is_exclusive(v_r_1969_);
if (v_isSharedCheck_1990_ == 0)
{
lean_object* v_unused_1991_; lean_object* v_unused_1992_; lean_object* v_unused_1993_; 
v_unused_1991_ = lean_ctor_get(v_r_1969_, 4);
lean_dec(v_unused_1991_);
v_unused_1992_ = lean_ctor_get(v_r_1969_, 3);
lean_dec(v_unused_1992_);
v_unused_1993_ = lean_ctor_get(v_r_1969_, 0);
lean_dec(v_unused_1993_);
v___x_1978_ = v_r_1969_;
v_isShared_1979_ = v_isSharedCheck_1990_;
goto v_resetjp_1977_;
}
else
{
lean_inc(v_v_1976_);
lean_inc(v_k_1975_);
lean_dec(v_r_1969_);
v___x_1978_ = lean_box(0);
v_isShared_1979_ = v_isSharedCheck_1990_;
goto v_resetjp_1977_;
}
v_resetjp_1977_:
{
lean_object* v___x_1980_; lean_object* v___x_1982_; 
v___x_1980_ = lean_unsigned_to_nat(3u);
if (v_isShared_1979_ == 0)
{
lean_ctor_set(v___x_1978_, 4, v_l_1952_);
lean_ctor_set(v___x_1978_, 3, v_l_1952_);
lean_ctor_set(v___x_1978_, 2, v_v_1971_);
lean_ctor_set(v___x_1978_, 1, v_k_1970_);
lean_ctor_set(v___x_1978_, 0, v___x_1866_);
v___x_1982_ = v___x_1978_;
goto v_reusejp_1981_;
}
else
{
lean_object* v_reuseFailAlloc_1989_; 
v_reuseFailAlloc_1989_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1989_, 0, v___x_1866_);
lean_ctor_set(v_reuseFailAlloc_1989_, 1, v_k_1970_);
lean_ctor_set(v_reuseFailAlloc_1989_, 2, v_v_1971_);
lean_ctor_set(v_reuseFailAlloc_1989_, 3, v_l_1952_);
lean_ctor_set(v_reuseFailAlloc_1989_, 4, v_l_1952_);
v___x_1982_ = v_reuseFailAlloc_1989_;
goto v_reusejp_1981_;
}
v_reusejp_1981_:
{
lean_object* v___x_1984_; 
if (v_isShared_1974_ == 0)
{
lean_ctor_set(v___x_1973_, 4, v_l_1952_);
lean_ctor_set(v___x_1973_, 2, v_v_1858_);
lean_ctor_set(v___x_1973_, 1, v_k_1857_);
lean_ctor_set(v___x_1973_, 0, v___x_1866_);
v___x_1984_ = v___x_1973_;
goto v_reusejp_1983_;
}
else
{
lean_object* v_reuseFailAlloc_1988_; 
v_reuseFailAlloc_1988_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1988_, 0, v___x_1866_);
lean_ctor_set(v_reuseFailAlloc_1988_, 1, v_k_1857_);
lean_ctor_set(v_reuseFailAlloc_1988_, 2, v_v_1858_);
lean_ctor_set(v_reuseFailAlloc_1988_, 3, v_l_1952_);
lean_ctor_set(v_reuseFailAlloc_1988_, 4, v_l_1952_);
v___x_1984_ = v_reuseFailAlloc_1988_;
goto v_reusejp_1983_;
}
v_reusejp_1983_:
{
lean_object* v___x_1986_; 
if (v_isShared_1863_ == 0)
{
lean_ctor_set(v___x_1862_, 4, v___x_1984_);
lean_ctor_set(v___x_1862_, 3, v___x_1982_);
lean_ctor_set(v___x_1862_, 2, v_v_1976_);
lean_ctor_set(v___x_1862_, 1, v_k_1975_);
lean_ctor_set(v___x_1862_, 0, v___x_1980_);
v___x_1986_ = v___x_1862_;
goto v_reusejp_1985_;
}
else
{
lean_object* v_reuseFailAlloc_1987_; 
v_reuseFailAlloc_1987_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1987_, 0, v___x_1980_);
lean_ctor_set(v_reuseFailAlloc_1987_, 1, v_k_1975_);
lean_ctor_set(v_reuseFailAlloc_1987_, 2, v_v_1976_);
lean_ctor_set(v_reuseFailAlloc_1987_, 3, v___x_1982_);
lean_ctor_set(v_reuseFailAlloc_1987_, 4, v___x_1984_);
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
}
}
else
{
lean_object* v___x_1998_; lean_object* v___x_2000_; 
v___x_1998_ = lean_unsigned_to_nat(2u);
if (v_isShared_1863_ == 0)
{
lean_ctor_set(v___x_1862_, 4, v_r_1969_);
lean_ctor_set(v___x_1862_, 3, v_impl_1865_);
lean_ctor_set(v___x_1862_, 0, v___x_1998_);
v___x_2000_ = v___x_1862_;
goto v_reusejp_1999_;
}
else
{
lean_object* v_reuseFailAlloc_2001_; 
v_reuseFailAlloc_2001_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2001_, 0, v___x_1998_);
lean_ctor_set(v_reuseFailAlloc_2001_, 1, v_k_1857_);
lean_ctor_set(v_reuseFailAlloc_2001_, 2, v_v_1858_);
lean_ctor_set(v_reuseFailAlloc_2001_, 3, v_impl_1865_);
lean_ctor_set(v_reuseFailAlloc_2001_, 4, v_r_1969_);
v___x_2000_ = v_reuseFailAlloc_2001_;
goto v_reusejp_1999_;
}
v_reusejp_1999_:
{
return v___x_2000_;
}
}
}
}
}
case 1:
{
lean_object* v___x_2003_; 
lean_dec(v_v_1858_);
lean_dec(v_k_1857_);
if (v_isShared_1863_ == 0)
{
lean_ctor_set(v___x_1862_, 2, v_v_1854_);
lean_ctor_set(v___x_1862_, 1, v_k_1853_);
v___x_2003_ = v___x_1862_;
goto v_reusejp_2002_;
}
else
{
lean_object* v_reuseFailAlloc_2004_; 
v_reuseFailAlloc_2004_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2004_, 0, v_size_1856_);
lean_ctor_set(v_reuseFailAlloc_2004_, 1, v_k_1853_);
lean_ctor_set(v_reuseFailAlloc_2004_, 2, v_v_1854_);
lean_ctor_set(v_reuseFailAlloc_2004_, 3, v_l_1859_);
lean_ctor_set(v_reuseFailAlloc_2004_, 4, v_r_1860_);
v___x_2003_ = v_reuseFailAlloc_2004_;
goto v_reusejp_2002_;
}
v_reusejp_2002_:
{
return v___x_2003_;
}
}
default: 
{
lean_object* v_impl_2005_; lean_object* v___x_2006_; 
lean_dec(v_size_1856_);
v_impl_2005_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson_spec__1_spec__6___redArg(v_k_1853_, v_v_1854_, v_r_1860_);
v___x_2006_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_l_1859_) == 0)
{
lean_object* v_size_2007_; lean_object* v_size_2008_; lean_object* v_k_2009_; lean_object* v_v_2010_; lean_object* v_l_2011_; lean_object* v_r_2012_; lean_object* v___x_2013_; lean_object* v___x_2014_; uint8_t v___x_2015_; 
v_size_2007_ = lean_ctor_get(v_l_1859_, 0);
v_size_2008_ = lean_ctor_get(v_impl_2005_, 0);
v_k_2009_ = lean_ctor_get(v_impl_2005_, 1);
v_v_2010_ = lean_ctor_get(v_impl_2005_, 2);
v_l_2011_ = lean_ctor_get(v_impl_2005_, 3);
lean_inc(v_l_2011_);
v_r_2012_ = lean_ctor_get(v_impl_2005_, 4);
v___x_2013_ = lean_unsigned_to_nat(3u);
v___x_2014_ = lean_nat_mul(v___x_2013_, v_size_2007_);
v___x_2015_ = lean_nat_dec_lt(v___x_2014_, v_size_2008_);
lean_dec(v___x_2014_);
if (v___x_2015_ == 0)
{
lean_object* v___x_2016_; lean_object* v___x_2017_; lean_object* v___x_2019_; 
lean_dec(v_l_2011_);
v___x_2016_ = lean_nat_add(v___x_2006_, v_size_2007_);
v___x_2017_ = lean_nat_add(v___x_2016_, v_size_2008_);
lean_dec(v___x_2016_);
if (v_isShared_1863_ == 0)
{
lean_ctor_set(v___x_1862_, 4, v_impl_2005_);
lean_ctor_set(v___x_1862_, 0, v___x_2017_);
v___x_2019_ = v___x_1862_;
goto v_reusejp_2018_;
}
else
{
lean_object* v_reuseFailAlloc_2020_; 
v_reuseFailAlloc_2020_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2020_, 0, v___x_2017_);
lean_ctor_set(v_reuseFailAlloc_2020_, 1, v_k_1857_);
lean_ctor_set(v_reuseFailAlloc_2020_, 2, v_v_1858_);
lean_ctor_set(v_reuseFailAlloc_2020_, 3, v_l_1859_);
lean_ctor_set(v_reuseFailAlloc_2020_, 4, v_impl_2005_);
v___x_2019_ = v_reuseFailAlloc_2020_;
goto v_reusejp_2018_;
}
v_reusejp_2018_:
{
return v___x_2019_;
}
}
else
{
lean_object* v___x_2022_; uint8_t v_isShared_2023_; uint8_t v_isSharedCheck_2084_; 
lean_inc(v_r_2012_);
lean_inc(v_v_2010_);
lean_inc(v_k_2009_);
lean_inc(v_size_2008_);
v_isSharedCheck_2084_ = !lean_is_exclusive(v_impl_2005_);
if (v_isSharedCheck_2084_ == 0)
{
lean_object* v_unused_2085_; lean_object* v_unused_2086_; lean_object* v_unused_2087_; lean_object* v_unused_2088_; lean_object* v_unused_2089_; 
v_unused_2085_ = lean_ctor_get(v_impl_2005_, 4);
lean_dec(v_unused_2085_);
v_unused_2086_ = lean_ctor_get(v_impl_2005_, 3);
lean_dec(v_unused_2086_);
v_unused_2087_ = lean_ctor_get(v_impl_2005_, 2);
lean_dec(v_unused_2087_);
v_unused_2088_ = lean_ctor_get(v_impl_2005_, 1);
lean_dec(v_unused_2088_);
v_unused_2089_ = lean_ctor_get(v_impl_2005_, 0);
lean_dec(v_unused_2089_);
v___x_2022_ = v_impl_2005_;
v_isShared_2023_ = v_isSharedCheck_2084_;
goto v_resetjp_2021_;
}
else
{
lean_dec(v_impl_2005_);
v___x_2022_ = lean_box(0);
v_isShared_2023_ = v_isSharedCheck_2084_;
goto v_resetjp_2021_;
}
v_resetjp_2021_:
{
lean_object* v_size_2024_; lean_object* v_k_2025_; lean_object* v_v_2026_; lean_object* v_l_2027_; lean_object* v_r_2028_; lean_object* v_size_2029_; lean_object* v___x_2030_; lean_object* v___x_2031_; uint8_t v___x_2032_; 
v_size_2024_ = lean_ctor_get(v_l_2011_, 0);
v_k_2025_ = lean_ctor_get(v_l_2011_, 1);
v_v_2026_ = lean_ctor_get(v_l_2011_, 2);
v_l_2027_ = lean_ctor_get(v_l_2011_, 3);
v_r_2028_ = lean_ctor_get(v_l_2011_, 4);
v_size_2029_ = lean_ctor_get(v_r_2012_, 0);
v___x_2030_ = lean_unsigned_to_nat(2u);
v___x_2031_ = lean_nat_mul(v___x_2030_, v_size_2029_);
v___x_2032_ = lean_nat_dec_lt(v_size_2024_, v___x_2031_);
lean_dec(v___x_2031_);
if (v___x_2032_ == 0)
{
lean_object* v___x_2034_; uint8_t v_isShared_2035_; uint8_t v_isSharedCheck_2060_; 
lean_inc(v_r_2028_);
lean_inc(v_l_2027_);
lean_inc(v_v_2026_);
lean_inc(v_k_2025_);
v_isSharedCheck_2060_ = !lean_is_exclusive(v_l_2011_);
if (v_isSharedCheck_2060_ == 0)
{
lean_object* v_unused_2061_; lean_object* v_unused_2062_; lean_object* v_unused_2063_; lean_object* v_unused_2064_; lean_object* v_unused_2065_; 
v_unused_2061_ = lean_ctor_get(v_l_2011_, 4);
lean_dec(v_unused_2061_);
v_unused_2062_ = lean_ctor_get(v_l_2011_, 3);
lean_dec(v_unused_2062_);
v_unused_2063_ = lean_ctor_get(v_l_2011_, 2);
lean_dec(v_unused_2063_);
v_unused_2064_ = lean_ctor_get(v_l_2011_, 1);
lean_dec(v_unused_2064_);
v_unused_2065_ = lean_ctor_get(v_l_2011_, 0);
lean_dec(v_unused_2065_);
v___x_2034_ = v_l_2011_;
v_isShared_2035_ = v_isSharedCheck_2060_;
goto v_resetjp_2033_;
}
else
{
lean_dec(v_l_2011_);
v___x_2034_ = lean_box(0);
v_isShared_2035_ = v_isSharedCheck_2060_;
goto v_resetjp_2033_;
}
v_resetjp_2033_:
{
lean_object* v___x_2036_; lean_object* v___x_2037_; lean_object* v___y_2039_; lean_object* v___y_2040_; lean_object* v___y_2041_; lean_object* v___y_2050_; 
v___x_2036_ = lean_nat_add(v___x_2006_, v_size_2007_);
v___x_2037_ = lean_nat_add(v___x_2036_, v_size_2008_);
lean_dec(v_size_2008_);
if (lean_obj_tag(v_l_2027_) == 0)
{
lean_object* v_size_2058_; 
v_size_2058_ = lean_ctor_get(v_l_2027_, 0);
lean_inc(v_size_2058_);
v___y_2050_ = v_size_2058_;
goto v___jp_2049_;
}
else
{
lean_object* v___x_2059_; 
v___x_2059_ = lean_unsigned_to_nat(0u);
v___y_2050_ = v___x_2059_;
goto v___jp_2049_;
}
v___jp_2038_:
{
lean_object* v___x_2042_; lean_object* v___x_2044_; 
v___x_2042_ = lean_nat_add(v___y_2040_, v___y_2041_);
lean_dec(v___y_2041_);
lean_dec(v___y_2040_);
if (v_isShared_2035_ == 0)
{
lean_ctor_set(v___x_2034_, 4, v_r_2012_);
lean_ctor_set(v___x_2034_, 3, v_r_2028_);
lean_ctor_set(v___x_2034_, 2, v_v_2010_);
lean_ctor_set(v___x_2034_, 1, v_k_2009_);
lean_ctor_set(v___x_2034_, 0, v___x_2042_);
v___x_2044_ = v___x_2034_;
goto v_reusejp_2043_;
}
else
{
lean_object* v_reuseFailAlloc_2048_; 
v_reuseFailAlloc_2048_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2048_, 0, v___x_2042_);
lean_ctor_set(v_reuseFailAlloc_2048_, 1, v_k_2009_);
lean_ctor_set(v_reuseFailAlloc_2048_, 2, v_v_2010_);
lean_ctor_set(v_reuseFailAlloc_2048_, 3, v_r_2028_);
lean_ctor_set(v_reuseFailAlloc_2048_, 4, v_r_2012_);
v___x_2044_ = v_reuseFailAlloc_2048_;
goto v_reusejp_2043_;
}
v_reusejp_2043_:
{
lean_object* v___x_2046_; 
if (v_isShared_2023_ == 0)
{
lean_ctor_set(v___x_2022_, 4, v___x_2044_);
lean_ctor_set(v___x_2022_, 3, v___y_2039_);
lean_ctor_set(v___x_2022_, 2, v_v_2026_);
lean_ctor_set(v___x_2022_, 1, v_k_2025_);
lean_ctor_set(v___x_2022_, 0, v___x_2037_);
v___x_2046_ = v___x_2022_;
goto v_reusejp_2045_;
}
else
{
lean_object* v_reuseFailAlloc_2047_; 
v_reuseFailAlloc_2047_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2047_, 0, v___x_2037_);
lean_ctor_set(v_reuseFailAlloc_2047_, 1, v_k_2025_);
lean_ctor_set(v_reuseFailAlloc_2047_, 2, v_v_2026_);
lean_ctor_set(v_reuseFailAlloc_2047_, 3, v___y_2039_);
lean_ctor_set(v_reuseFailAlloc_2047_, 4, v___x_2044_);
v___x_2046_ = v_reuseFailAlloc_2047_;
goto v_reusejp_2045_;
}
v_reusejp_2045_:
{
return v___x_2046_;
}
}
}
v___jp_2049_:
{
lean_object* v___x_2051_; lean_object* v___x_2053_; 
v___x_2051_ = lean_nat_add(v___x_2036_, v___y_2050_);
lean_dec(v___y_2050_);
lean_dec(v___x_2036_);
if (v_isShared_1863_ == 0)
{
lean_ctor_set(v___x_1862_, 4, v_l_2027_);
lean_ctor_set(v___x_1862_, 0, v___x_2051_);
v___x_2053_ = v___x_1862_;
goto v_reusejp_2052_;
}
else
{
lean_object* v_reuseFailAlloc_2057_; 
v_reuseFailAlloc_2057_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2057_, 0, v___x_2051_);
lean_ctor_set(v_reuseFailAlloc_2057_, 1, v_k_1857_);
lean_ctor_set(v_reuseFailAlloc_2057_, 2, v_v_1858_);
lean_ctor_set(v_reuseFailAlloc_2057_, 3, v_l_1859_);
lean_ctor_set(v_reuseFailAlloc_2057_, 4, v_l_2027_);
v___x_2053_ = v_reuseFailAlloc_2057_;
goto v_reusejp_2052_;
}
v_reusejp_2052_:
{
lean_object* v___x_2054_; 
v___x_2054_ = lean_nat_add(v___x_2006_, v_size_2029_);
if (lean_obj_tag(v_r_2028_) == 0)
{
lean_object* v_size_2055_; 
v_size_2055_ = lean_ctor_get(v_r_2028_, 0);
lean_inc(v_size_2055_);
v___y_2039_ = v___x_2053_;
v___y_2040_ = v___x_2054_;
v___y_2041_ = v_size_2055_;
goto v___jp_2038_;
}
else
{
lean_object* v___x_2056_; 
v___x_2056_ = lean_unsigned_to_nat(0u);
v___y_2039_ = v___x_2053_;
v___y_2040_ = v___x_2054_;
v___y_2041_ = v___x_2056_;
goto v___jp_2038_;
}
}
}
}
}
else
{
lean_object* v___x_2066_; lean_object* v___x_2067_; lean_object* v___x_2068_; lean_object* v___x_2070_; 
lean_del_object(v___x_1862_);
v___x_2066_ = lean_nat_add(v___x_2006_, v_size_2007_);
v___x_2067_ = lean_nat_add(v___x_2066_, v_size_2008_);
lean_dec(v_size_2008_);
v___x_2068_ = lean_nat_add(v___x_2066_, v_size_2024_);
lean_dec(v___x_2066_);
lean_inc_ref(v_l_1859_);
if (v_isShared_2023_ == 0)
{
lean_ctor_set(v___x_2022_, 4, v_l_2011_);
lean_ctor_set(v___x_2022_, 3, v_l_1859_);
lean_ctor_set(v___x_2022_, 2, v_v_1858_);
lean_ctor_set(v___x_2022_, 1, v_k_1857_);
lean_ctor_set(v___x_2022_, 0, v___x_2068_);
v___x_2070_ = v___x_2022_;
goto v_reusejp_2069_;
}
else
{
lean_object* v_reuseFailAlloc_2083_; 
v_reuseFailAlloc_2083_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2083_, 0, v___x_2068_);
lean_ctor_set(v_reuseFailAlloc_2083_, 1, v_k_1857_);
lean_ctor_set(v_reuseFailAlloc_2083_, 2, v_v_1858_);
lean_ctor_set(v_reuseFailAlloc_2083_, 3, v_l_1859_);
lean_ctor_set(v_reuseFailAlloc_2083_, 4, v_l_2011_);
v___x_2070_ = v_reuseFailAlloc_2083_;
goto v_reusejp_2069_;
}
v_reusejp_2069_:
{
lean_object* v___x_2072_; uint8_t v_isShared_2073_; uint8_t v_isSharedCheck_2077_; 
v_isSharedCheck_2077_ = !lean_is_exclusive(v_l_1859_);
if (v_isSharedCheck_2077_ == 0)
{
lean_object* v_unused_2078_; lean_object* v_unused_2079_; lean_object* v_unused_2080_; lean_object* v_unused_2081_; lean_object* v_unused_2082_; 
v_unused_2078_ = lean_ctor_get(v_l_1859_, 4);
lean_dec(v_unused_2078_);
v_unused_2079_ = lean_ctor_get(v_l_1859_, 3);
lean_dec(v_unused_2079_);
v_unused_2080_ = lean_ctor_get(v_l_1859_, 2);
lean_dec(v_unused_2080_);
v_unused_2081_ = lean_ctor_get(v_l_1859_, 1);
lean_dec(v_unused_2081_);
v_unused_2082_ = lean_ctor_get(v_l_1859_, 0);
lean_dec(v_unused_2082_);
v___x_2072_ = v_l_1859_;
v_isShared_2073_ = v_isSharedCheck_2077_;
goto v_resetjp_2071_;
}
else
{
lean_dec(v_l_1859_);
v___x_2072_ = lean_box(0);
v_isShared_2073_ = v_isSharedCheck_2077_;
goto v_resetjp_2071_;
}
v_resetjp_2071_:
{
lean_object* v___x_2075_; 
if (v_isShared_2073_ == 0)
{
lean_ctor_set(v___x_2072_, 4, v_r_2012_);
lean_ctor_set(v___x_2072_, 3, v___x_2070_);
lean_ctor_set(v___x_2072_, 2, v_v_2010_);
lean_ctor_set(v___x_2072_, 1, v_k_2009_);
lean_ctor_set(v___x_2072_, 0, v___x_2067_);
v___x_2075_ = v___x_2072_;
goto v_reusejp_2074_;
}
else
{
lean_object* v_reuseFailAlloc_2076_; 
v_reuseFailAlloc_2076_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2076_, 0, v___x_2067_);
lean_ctor_set(v_reuseFailAlloc_2076_, 1, v_k_2009_);
lean_ctor_set(v_reuseFailAlloc_2076_, 2, v_v_2010_);
lean_ctor_set(v_reuseFailAlloc_2076_, 3, v___x_2070_);
lean_ctor_set(v_reuseFailAlloc_2076_, 4, v_r_2012_);
v___x_2075_ = v_reuseFailAlloc_2076_;
goto v_reusejp_2074_;
}
v_reusejp_2074_:
{
return v___x_2075_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_2090_; 
v_l_2090_ = lean_ctor_get(v_impl_2005_, 3);
lean_inc(v_l_2090_);
if (lean_obj_tag(v_l_2090_) == 0)
{
lean_object* v_r_2091_; lean_object* v_k_2092_; lean_object* v_v_2093_; lean_object* v___x_2095_; uint8_t v_isShared_2096_; uint8_t v_isSharedCheck_2116_; 
v_r_2091_ = lean_ctor_get(v_impl_2005_, 4);
v_k_2092_ = lean_ctor_get(v_impl_2005_, 1);
v_v_2093_ = lean_ctor_get(v_impl_2005_, 2);
v_isSharedCheck_2116_ = !lean_is_exclusive(v_impl_2005_);
if (v_isSharedCheck_2116_ == 0)
{
lean_object* v_unused_2117_; lean_object* v_unused_2118_; 
v_unused_2117_ = lean_ctor_get(v_impl_2005_, 3);
lean_dec(v_unused_2117_);
v_unused_2118_ = lean_ctor_get(v_impl_2005_, 0);
lean_dec(v_unused_2118_);
v___x_2095_ = v_impl_2005_;
v_isShared_2096_ = v_isSharedCheck_2116_;
goto v_resetjp_2094_;
}
else
{
lean_inc(v_r_2091_);
lean_inc(v_v_2093_);
lean_inc(v_k_2092_);
lean_dec(v_impl_2005_);
v___x_2095_ = lean_box(0);
v_isShared_2096_ = v_isSharedCheck_2116_;
goto v_resetjp_2094_;
}
v_resetjp_2094_:
{
lean_object* v_k_2097_; lean_object* v_v_2098_; lean_object* v___x_2100_; uint8_t v_isShared_2101_; uint8_t v_isSharedCheck_2112_; 
v_k_2097_ = lean_ctor_get(v_l_2090_, 1);
v_v_2098_ = lean_ctor_get(v_l_2090_, 2);
v_isSharedCheck_2112_ = !lean_is_exclusive(v_l_2090_);
if (v_isSharedCheck_2112_ == 0)
{
lean_object* v_unused_2113_; lean_object* v_unused_2114_; lean_object* v_unused_2115_; 
v_unused_2113_ = lean_ctor_get(v_l_2090_, 4);
lean_dec(v_unused_2113_);
v_unused_2114_ = lean_ctor_get(v_l_2090_, 3);
lean_dec(v_unused_2114_);
v_unused_2115_ = lean_ctor_get(v_l_2090_, 0);
lean_dec(v_unused_2115_);
v___x_2100_ = v_l_2090_;
v_isShared_2101_ = v_isSharedCheck_2112_;
goto v_resetjp_2099_;
}
else
{
lean_inc(v_v_2098_);
lean_inc(v_k_2097_);
lean_dec(v_l_2090_);
v___x_2100_ = lean_box(0);
v_isShared_2101_ = v_isSharedCheck_2112_;
goto v_resetjp_2099_;
}
v_resetjp_2099_:
{
lean_object* v___x_2102_; lean_object* v___x_2104_; 
v___x_2102_ = lean_unsigned_to_nat(3u);
lean_inc_n(v_r_2091_, 2);
if (v_isShared_2101_ == 0)
{
lean_ctor_set(v___x_2100_, 4, v_r_2091_);
lean_ctor_set(v___x_2100_, 3, v_r_2091_);
lean_ctor_set(v___x_2100_, 2, v_v_1858_);
lean_ctor_set(v___x_2100_, 1, v_k_1857_);
lean_ctor_set(v___x_2100_, 0, v___x_2006_);
v___x_2104_ = v___x_2100_;
goto v_reusejp_2103_;
}
else
{
lean_object* v_reuseFailAlloc_2111_; 
v_reuseFailAlloc_2111_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2111_, 0, v___x_2006_);
lean_ctor_set(v_reuseFailAlloc_2111_, 1, v_k_1857_);
lean_ctor_set(v_reuseFailAlloc_2111_, 2, v_v_1858_);
lean_ctor_set(v_reuseFailAlloc_2111_, 3, v_r_2091_);
lean_ctor_set(v_reuseFailAlloc_2111_, 4, v_r_2091_);
v___x_2104_ = v_reuseFailAlloc_2111_;
goto v_reusejp_2103_;
}
v_reusejp_2103_:
{
lean_object* v___x_2106_; 
lean_inc(v_r_2091_);
if (v_isShared_2096_ == 0)
{
lean_ctor_set(v___x_2095_, 3, v_r_2091_);
lean_ctor_set(v___x_2095_, 0, v___x_2006_);
v___x_2106_ = v___x_2095_;
goto v_reusejp_2105_;
}
else
{
lean_object* v_reuseFailAlloc_2110_; 
v_reuseFailAlloc_2110_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2110_, 0, v___x_2006_);
lean_ctor_set(v_reuseFailAlloc_2110_, 1, v_k_2092_);
lean_ctor_set(v_reuseFailAlloc_2110_, 2, v_v_2093_);
lean_ctor_set(v_reuseFailAlloc_2110_, 3, v_r_2091_);
lean_ctor_set(v_reuseFailAlloc_2110_, 4, v_r_2091_);
v___x_2106_ = v_reuseFailAlloc_2110_;
goto v_reusejp_2105_;
}
v_reusejp_2105_:
{
lean_object* v___x_2108_; 
if (v_isShared_1863_ == 0)
{
lean_ctor_set(v___x_1862_, 4, v___x_2106_);
lean_ctor_set(v___x_1862_, 3, v___x_2104_);
lean_ctor_set(v___x_1862_, 2, v_v_2098_);
lean_ctor_set(v___x_1862_, 1, v_k_2097_);
lean_ctor_set(v___x_1862_, 0, v___x_2102_);
v___x_2108_ = v___x_1862_;
goto v_reusejp_2107_;
}
else
{
lean_object* v_reuseFailAlloc_2109_; 
v_reuseFailAlloc_2109_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2109_, 0, v___x_2102_);
lean_ctor_set(v_reuseFailAlloc_2109_, 1, v_k_2097_);
lean_ctor_set(v_reuseFailAlloc_2109_, 2, v_v_2098_);
lean_ctor_set(v_reuseFailAlloc_2109_, 3, v___x_2104_);
lean_ctor_set(v_reuseFailAlloc_2109_, 4, v___x_2106_);
v___x_2108_ = v_reuseFailAlloc_2109_;
goto v_reusejp_2107_;
}
v_reusejp_2107_:
{
return v___x_2108_;
}
}
}
}
}
}
else
{
lean_object* v_r_2119_; 
v_r_2119_ = lean_ctor_get(v_impl_2005_, 4);
lean_inc(v_r_2119_);
if (lean_obj_tag(v_r_2119_) == 0)
{
lean_object* v_k_2120_; lean_object* v_v_2121_; lean_object* v___x_2123_; uint8_t v_isShared_2124_; uint8_t v_isSharedCheck_2132_; 
v_k_2120_ = lean_ctor_get(v_impl_2005_, 1);
v_v_2121_ = lean_ctor_get(v_impl_2005_, 2);
v_isSharedCheck_2132_ = !lean_is_exclusive(v_impl_2005_);
if (v_isSharedCheck_2132_ == 0)
{
lean_object* v_unused_2133_; lean_object* v_unused_2134_; lean_object* v_unused_2135_; 
v_unused_2133_ = lean_ctor_get(v_impl_2005_, 4);
lean_dec(v_unused_2133_);
v_unused_2134_ = lean_ctor_get(v_impl_2005_, 3);
lean_dec(v_unused_2134_);
v_unused_2135_ = lean_ctor_get(v_impl_2005_, 0);
lean_dec(v_unused_2135_);
v___x_2123_ = v_impl_2005_;
v_isShared_2124_ = v_isSharedCheck_2132_;
goto v_resetjp_2122_;
}
else
{
lean_inc(v_v_2121_);
lean_inc(v_k_2120_);
lean_dec(v_impl_2005_);
v___x_2123_ = lean_box(0);
v_isShared_2124_ = v_isSharedCheck_2132_;
goto v_resetjp_2122_;
}
v_resetjp_2122_:
{
lean_object* v___x_2125_; lean_object* v___x_2127_; 
v___x_2125_ = lean_unsigned_to_nat(3u);
if (v_isShared_2124_ == 0)
{
lean_ctor_set(v___x_2123_, 4, v_l_2090_);
lean_ctor_set(v___x_2123_, 2, v_v_1858_);
lean_ctor_set(v___x_2123_, 1, v_k_1857_);
lean_ctor_set(v___x_2123_, 0, v___x_2006_);
v___x_2127_ = v___x_2123_;
goto v_reusejp_2126_;
}
else
{
lean_object* v_reuseFailAlloc_2131_; 
v_reuseFailAlloc_2131_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2131_, 0, v___x_2006_);
lean_ctor_set(v_reuseFailAlloc_2131_, 1, v_k_1857_);
lean_ctor_set(v_reuseFailAlloc_2131_, 2, v_v_1858_);
lean_ctor_set(v_reuseFailAlloc_2131_, 3, v_l_2090_);
lean_ctor_set(v_reuseFailAlloc_2131_, 4, v_l_2090_);
v___x_2127_ = v_reuseFailAlloc_2131_;
goto v_reusejp_2126_;
}
v_reusejp_2126_:
{
lean_object* v___x_2129_; 
if (v_isShared_1863_ == 0)
{
lean_ctor_set(v___x_1862_, 4, v_r_2119_);
lean_ctor_set(v___x_1862_, 3, v___x_2127_);
lean_ctor_set(v___x_1862_, 2, v_v_2121_);
lean_ctor_set(v___x_1862_, 1, v_k_2120_);
lean_ctor_set(v___x_1862_, 0, v___x_2125_);
v___x_2129_ = v___x_1862_;
goto v_reusejp_2128_;
}
else
{
lean_object* v_reuseFailAlloc_2130_; 
v_reuseFailAlloc_2130_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2130_, 0, v___x_2125_);
lean_ctor_set(v_reuseFailAlloc_2130_, 1, v_k_2120_);
lean_ctor_set(v_reuseFailAlloc_2130_, 2, v_v_2121_);
lean_ctor_set(v_reuseFailAlloc_2130_, 3, v___x_2127_);
lean_ctor_set(v_reuseFailAlloc_2130_, 4, v_r_2119_);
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
lean_object* v___x_2136_; lean_object* v___x_2138_; 
v___x_2136_ = lean_unsigned_to_nat(2u);
if (v_isShared_1863_ == 0)
{
lean_ctor_set(v___x_1862_, 4, v_impl_2005_);
lean_ctor_set(v___x_1862_, 3, v_r_2119_);
lean_ctor_set(v___x_1862_, 0, v___x_2136_);
v___x_2138_ = v___x_1862_;
goto v_reusejp_2137_;
}
else
{
lean_object* v_reuseFailAlloc_2139_; 
v_reuseFailAlloc_2139_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2139_, 0, v___x_2136_);
lean_ctor_set(v_reuseFailAlloc_2139_, 1, v_k_1857_);
lean_ctor_set(v_reuseFailAlloc_2139_, 2, v_v_1858_);
lean_ctor_set(v_reuseFailAlloc_2139_, 3, v_r_2119_);
lean_ctor_set(v_reuseFailAlloc_2139_, 4, v_impl_2005_);
v___x_2138_ = v_reuseFailAlloc_2139_;
goto v_reusejp_2137_;
}
v_reusejp_2137_:
{
return v___x_2138_;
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
lean_object* v___x_2141_; lean_object* v___x_2142_; 
v___x_2141_ = lean_unsigned_to_nat(1u);
v___x_2142_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2142_, 0, v___x_2141_);
lean_ctor_set(v___x_2142_, 1, v_k_1853_);
lean_ctor_set(v___x_2142_, 2, v_v_1854_);
lean_ctor_set(v___x_2142_, 3, v_t_1855_);
lean_ctor_set(v___x_2142_, 4, v_t_1855_);
return v___x_2142_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson_spec__1_spec__7(lean_object* v_init_2143_, lean_object* v_x_2144_){
_start:
{
if (lean_obj_tag(v_x_2144_) == 0)
{
lean_object* v_k_2145_; lean_object* v_v_2146_; lean_object* v_l_2147_; lean_object* v_r_2148_; lean_object* v___x_2149_; 
v_k_2145_ = lean_ctor_get(v_x_2144_, 1);
lean_inc(v_k_2145_);
v_v_2146_ = lean_ctor_get(v_x_2144_, 2);
lean_inc(v_v_2146_);
v_l_2147_ = lean_ctor_get(v_x_2144_, 3);
lean_inc(v_l_2147_);
v_r_2148_ = lean_ctor_get(v_x_2144_, 4);
lean_inc(v_r_2148_);
lean_dec_ref_known(v_x_2144_, 5);
v___x_2149_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson_spec__1_spec__7(v_init_2143_, v_l_2147_);
if (lean_obj_tag(v___x_2149_) == 0)
{
lean_dec(v_r_2148_);
lean_dec(v_v_2146_);
lean_dec(v_k_2145_);
return v___x_2149_;
}
else
{
if (lean_obj_tag(v_v_2146_) == 4)
{
lean_object* v_a_2150_; lean_object* v___x_2152_; uint8_t v_isShared_2153_; uint8_t v_isSharedCheck_2264_; 
v_a_2150_ = lean_ctor_get(v___x_2149_, 0);
v_isSharedCheck_2264_ = !lean_is_exclusive(v___x_2149_);
if (v_isSharedCheck_2264_ == 0)
{
v___x_2152_ = v___x_2149_;
v_isShared_2153_ = v_isSharedCheck_2264_;
goto v_resetjp_2151_;
}
else
{
lean_inc(v_a_2150_);
lean_dec(v___x_2149_);
v___x_2152_ = lean_box(0);
v_isShared_2153_ = v_isSharedCheck_2264_;
goto v_resetjp_2151_;
}
v_resetjp_2151_:
{
lean_object* v_elems_2154_; lean_object* v___x_2155_; lean_object* v___x_2156_; uint8_t v___x_2157_; 
v_elems_2154_ = lean_ctor_get(v_v_2146_, 0);
lean_inc_ref(v_elems_2154_);
lean_dec_ref_known(v_v_2146_, 1);
v___x_2155_ = lean_array_get_size(v_elems_2154_);
v___x_2156_ = lean_unsigned_to_nat(8u);
v___x_2157_ = lean_nat_dec_eq(v___x_2155_, v___x_2156_);
if (v___x_2157_ == 0)
{
lean_object* v___x_2158_; lean_object* v___x_2159_; lean_object* v___x_2160_; lean_object* v___x_2162_; 
lean_dec_ref(v_elems_2154_);
lean_dec(v_a_2150_);
lean_dec(v_r_2148_);
lean_dec(v_k_2145_);
v___x_2158_ = ((lean_object*)(l_Lean_Lsp_instFromJsonDeclInfo___lam__0___closed__0));
v___x_2159_ = l_Nat_reprFast(v___x_2155_);
v___x_2160_ = lean_string_append(v___x_2158_, v___x_2159_);
lean_dec_ref(v___x_2159_);
if (v_isShared_2153_ == 0)
{
lean_ctor_set_tag(v___x_2152_, 0);
lean_ctor_set(v___x_2152_, 0, v___x_2160_);
v___x_2162_ = v___x_2152_;
goto v_reusejp_2161_;
}
else
{
lean_object* v_reuseFailAlloc_2163_; 
v_reuseFailAlloc_2163_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2163_, 0, v___x_2160_);
v___x_2162_ = v_reuseFailAlloc_2163_;
goto v_reusejp_2161_;
}
v_reusejp_2161_:
{
return v___x_2162_;
}
}
else
{
lean_object* v___x_2164_; lean_object* v___x_2165_; lean_object* v___x_2166_; lean_object* v___x_2167_; 
lean_del_object(v___x_2152_);
v___x_2164_ = lean_box(0);
v___x_2165_ = lean_unsigned_to_nat(0u);
v___x_2166_ = lean_array_get_borrowed(v___x_2164_, v_elems_2154_, v___x_2165_);
lean_inc(v___x_2166_);
v___x_2167_ = l_Lean_Json_getNat_x3f(v___x_2166_);
if (lean_obj_tag(v___x_2167_) == 0)
{
lean_object* v_a_2168_; lean_object* v___x_2170_; uint8_t v_isShared_2171_; uint8_t v_isSharedCheck_2175_; 
lean_dec_ref(v_elems_2154_);
lean_dec(v_a_2150_);
lean_dec(v_r_2148_);
lean_dec(v_k_2145_);
v_a_2168_ = lean_ctor_get(v___x_2167_, 0);
v_isSharedCheck_2175_ = !lean_is_exclusive(v___x_2167_);
if (v_isSharedCheck_2175_ == 0)
{
v___x_2170_ = v___x_2167_;
v_isShared_2171_ = v_isSharedCheck_2175_;
goto v_resetjp_2169_;
}
else
{
lean_inc(v_a_2168_);
lean_dec(v___x_2167_);
v___x_2170_ = lean_box(0);
v_isShared_2171_ = v_isSharedCheck_2175_;
goto v_resetjp_2169_;
}
v_resetjp_2169_:
{
lean_object* v___x_2173_; 
if (v_isShared_2171_ == 0)
{
v___x_2173_ = v___x_2170_;
goto v_reusejp_2172_;
}
else
{
lean_object* v_reuseFailAlloc_2174_; 
v_reuseFailAlloc_2174_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2174_, 0, v_a_2168_);
v___x_2173_ = v_reuseFailAlloc_2174_;
goto v_reusejp_2172_;
}
v_reusejp_2172_:
{
return v___x_2173_;
}
}
}
else
{
lean_object* v_a_2176_; lean_object* v___x_2177_; lean_object* v___x_2178_; lean_object* v___x_2179_; 
v_a_2176_ = lean_ctor_get(v___x_2167_, 0);
lean_inc(v_a_2176_);
lean_dec_ref_known(v___x_2167_, 1);
v___x_2177_ = lean_unsigned_to_nat(1u);
v___x_2178_ = lean_array_get_borrowed(v___x_2164_, v_elems_2154_, v___x_2177_);
lean_inc(v___x_2178_);
v___x_2179_ = l_Lean_Json_getNat_x3f(v___x_2178_);
if (lean_obj_tag(v___x_2179_) == 0)
{
lean_object* v_a_2180_; lean_object* v___x_2182_; uint8_t v_isShared_2183_; uint8_t v_isSharedCheck_2187_; 
lean_dec(v_a_2176_);
lean_dec_ref(v_elems_2154_);
lean_dec(v_a_2150_);
lean_dec(v_r_2148_);
lean_dec(v_k_2145_);
v_a_2180_ = lean_ctor_get(v___x_2179_, 0);
v_isSharedCheck_2187_ = !lean_is_exclusive(v___x_2179_);
if (v_isSharedCheck_2187_ == 0)
{
v___x_2182_ = v___x_2179_;
v_isShared_2183_ = v_isSharedCheck_2187_;
goto v_resetjp_2181_;
}
else
{
lean_inc(v_a_2180_);
lean_dec(v___x_2179_);
v___x_2182_ = lean_box(0);
v_isShared_2183_ = v_isSharedCheck_2187_;
goto v_resetjp_2181_;
}
v_resetjp_2181_:
{
lean_object* v___x_2185_; 
if (v_isShared_2183_ == 0)
{
v___x_2185_ = v___x_2182_;
goto v_reusejp_2184_;
}
else
{
lean_object* v_reuseFailAlloc_2186_; 
v_reuseFailAlloc_2186_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2186_, 0, v_a_2180_);
v___x_2185_ = v_reuseFailAlloc_2186_;
goto v_reusejp_2184_;
}
v_reusejp_2184_:
{
return v___x_2185_;
}
}
}
else
{
lean_object* v_a_2188_; lean_object* v___x_2189_; lean_object* v___x_2190_; lean_object* v___x_2191_; 
v_a_2188_ = lean_ctor_get(v___x_2179_, 0);
lean_inc(v_a_2188_);
lean_dec_ref_known(v___x_2179_, 1);
v___x_2189_ = lean_unsigned_to_nat(2u);
v___x_2190_ = lean_array_get_borrowed(v___x_2164_, v_elems_2154_, v___x_2189_);
lean_inc(v___x_2190_);
v___x_2191_ = l_Lean_Json_getNat_x3f(v___x_2190_);
if (lean_obj_tag(v___x_2191_) == 0)
{
lean_object* v_a_2192_; lean_object* v___x_2194_; uint8_t v_isShared_2195_; uint8_t v_isSharedCheck_2199_; 
lean_dec(v_a_2188_);
lean_dec(v_a_2176_);
lean_dec_ref(v_elems_2154_);
lean_dec(v_a_2150_);
lean_dec(v_r_2148_);
lean_dec(v_k_2145_);
v_a_2192_ = lean_ctor_get(v___x_2191_, 0);
v_isSharedCheck_2199_ = !lean_is_exclusive(v___x_2191_);
if (v_isSharedCheck_2199_ == 0)
{
v___x_2194_ = v___x_2191_;
v_isShared_2195_ = v_isSharedCheck_2199_;
goto v_resetjp_2193_;
}
else
{
lean_inc(v_a_2192_);
lean_dec(v___x_2191_);
v___x_2194_ = lean_box(0);
v_isShared_2195_ = v_isSharedCheck_2199_;
goto v_resetjp_2193_;
}
v_resetjp_2193_:
{
lean_object* v___x_2197_; 
if (v_isShared_2195_ == 0)
{
v___x_2197_ = v___x_2194_;
goto v_reusejp_2196_;
}
else
{
lean_object* v_reuseFailAlloc_2198_; 
v_reuseFailAlloc_2198_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2198_, 0, v_a_2192_);
v___x_2197_ = v_reuseFailAlloc_2198_;
goto v_reusejp_2196_;
}
v_reusejp_2196_:
{
return v___x_2197_;
}
}
}
else
{
lean_object* v_a_2200_; lean_object* v___x_2201_; lean_object* v___x_2202_; lean_object* v___x_2203_; 
v_a_2200_ = lean_ctor_get(v___x_2191_, 0);
lean_inc(v_a_2200_);
lean_dec_ref_known(v___x_2191_, 1);
v___x_2201_ = lean_unsigned_to_nat(3u);
v___x_2202_ = lean_array_get_borrowed(v___x_2164_, v_elems_2154_, v___x_2201_);
lean_inc(v___x_2202_);
v___x_2203_ = l_Lean_Json_getNat_x3f(v___x_2202_);
if (lean_obj_tag(v___x_2203_) == 0)
{
lean_object* v_a_2204_; lean_object* v___x_2206_; uint8_t v_isShared_2207_; uint8_t v_isSharedCheck_2211_; 
lean_dec(v_a_2200_);
lean_dec(v_a_2188_);
lean_dec(v_a_2176_);
lean_dec_ref(v_elems_2154_);
lean_dec(v_a_2150_);
lean_dec(v_r_2148_);
lean_dec(v_k_2145_);
v_a_2204_ = lean_ctor_get(v___x_2203_, 0);
v_isSharedCheck_2211_ = !lean_is_exclusive(v___x_2203_);
if (v_isSharedCheck_2211_ == 0)
{
v___x_2206_ = v___x_2203_;
v_isShared_2207_ = v_isSharedCheck_2211_;
goto v_resetjp_2205_;
}
else
{
lean_inc(v_a_2204_);
lean_dec(v___x_2203_);
v___x_2206_ = lean_box(0);
v_isShared_2207_ = v_isSharedCheck_2211_;
goto v_resetjp_2205_;
}
v_resetjp_2205_:
{
lean_object* v___x_2209_; 
if (v_isShared_2207_ == 0)
{
v___x_2209_ = v___x_2206_;
goto v_reusejp_2208_;
}
else
{
lean_object* v_reuseFailAlloc_2210_; 
v_reuseFailAlloc_2210_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2210_, 0, v_a_2204_);
v___x_2209_ = v_reuseFailAlloc_2210_;
goto v_reusejp_2208_;
}
v_reusejp_2208_:
{
return v___x_2209_;
}
}
}
else
{
lean_object* v_a_2212_; lean_object* v___x_2213_; lean_object* v___x_2214_; lean_object* v___x_2215_; 
v_a_2212_ = lean_ctor_get(v___x_2203_, 0);
lean_inc(v_a_2212_);
lean_dec_ref_known(v___x_2203_, 1);
v___x_2213_ = lean_unsigned_to_nat(4u);
v___x_2214_ = lean_array_get_borrowed(v___x_2164_, v_elems_2154_, v___x_2213_);
lean_inc(v___x_2214_);
v___x_2215_ = l_Lean_Json_getNat_x3f(v___x_2214_);
if (lean_obj_tag(v___x_2215_) == 0)
{
lean_object* v_a_2216_; lean_object* v___x_2218_; uint8_t v_isShared_2219_; uint8_t v_isSharedCheck_2223_; 
lean_dec(v_a_2212_);
lean_dec(v_a_2200_);
lean_dec(v_a_2188_);
lean_dec(v_a_2176_);
lean_dec_ref(v_elems_2154_);
lean_dec(v_a_2150_);
lean_dec(v_r_2148_);
lean_dec(v_k_2145_);
v_a_2216_ = lean_ctor_get(v___x_2215_, 0);
v_isSharedCheck_2223_ = !lean_is_exclusive(v___x_2215_);
if (v_isSharedCheck_2223_ == 0)
{
v___x_2218_ = v___x_2215_;
v_isShared_2219_ = v_isSharedCheck_2223_;
goto v_resetjp_2217_;
}
else
{
lean_inc(v_a_2216_);
lean_dec(v___x_2215_);
v___x_2218_ = lean_box(0);
v_isShared_2219_ = v_isSharedCheck_2223_;
goto v_resetjp_2217_;
}
v_resetjp_2217_:
{
lean_object* v___x_2221_; 
if (v_isShared_2219_ == 0)
{
v___x_2221_ = v___x_2218_;
goto v_reusejp_2220_;
}
else
{
lean_object* v_reuseFailAlloc_2222_; 
v_reuseFailAlloc_2222_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2222_, 0, v_a_2216_);
v___x_2221_ = v_reuseFailAlloc_2222_;
goto v_reusejp_2220_;
}
v_reusejp_2220_:
{
return v___x_2221_;
}
}
}
else
{
lean_object* v_a_2224_; lean_object* v___x_2225_; lean_object* v___x_2226_; lean_object* v___x_2227_; 
v_a_2224_ = lean_ctor_get(v___x_2215_, 0);
lean_inc(v_a_2224_);
lean_dec_ref_known(v___x_2215_, 1);
v___x_2225_ = lean_unsigned_to_nat(5u);
v___x_2226_ = lean_array_get_borrowed(v___x_2164_, v_elems_2154_, v___x_2225_);
lean_inc(v___x_2226_);
v___x_2227_ = l_Lean_Json_getNat_x3f(v___x_2226_);
if (lean_obj_tag(v___x_2227_) == 0)
{
lean_object* v_a_2228_; lean_object* v___x_2230_; uint8_t v_isShared_2231_; uint8_t v_isSharedCheck_2235_; 
lean_dec(v_a_2224_);
lean_dec(v_a_2212_);
lean_dec(v_a_2200_);
lean_dec(v_a_2188_);
lean_dec(v_a_2176_);
lean_dec_ref(v_elems_2154_);
lean_dec(v_a_2150_);
lean_dec(v_r_2148_);
lean_dec(v_k_2145_);
v_a_2228_ = lean_ctor_get(v___x_2227_, 0);
v_isSharedCheck_2235_ = !lean_is_exclusive(v___x_2227_);
if (v_isSharedCheck_2235_ == 0)
{
v___x_2230_ = v___x_2227_;
v_isShared_2231_ = v_isSharedCheck_2235_;
goto v_resetjp_2229_;
}
else
{
lean_inc(v_a_2228_);
lean_dec(v___x_2227_);
v___x_2230_ = lean_box(0);
v_isShared_2231_ = v_isSharedCheck_2235_;
goto v_resetjp_2229_;
}
v_resetjp_2229_:
{
lean_object* v___x_2233_; 
if (v_isShared_2231_ == 0)
{
v___x_2233_ = v___x_2230_;
goto v_reusejp_2232_;
}
else
{
lean_object* v_reuseFailAlloc_2234_; 
v_reuseFailAlloc_2234_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2234_, 0, v_a_2228_);
v___x_2233_ = v_reuseFailAlloc_2234_;
goto v_reusejp_2232_;
}
v_reusejp_2232_:
{
return v___x_2233_;
}
}
}
else
{
lean_object* v_a_2236_; lean_object* v___x_2237_; lean_object* v___x_2238_; lean_object* v___x_2239_; 
v_a_2236_ = lean_ctor_get(v___x_2227_, 0);
lean_inc(v_a_2236_);
lean_dec_ref_known(v___x_2227_, 1);
v___x_2237_ = lean_unsigned_to_nat(6u);
v___x_2238_ = lean_array_get_borrowed(v___x_2164_, v_elems_2154_, v___x_2237_);
lean_inc(v___x_2238_);
v___x_2239_ = l_Lean_Json_getNat_x3f(v___x_2238_);
if (lean_obj_tag(v___x_2239_) == 0)
{
lean_object* v_a_2240_; lean_object* v___x_2242_; uint8_t v_isShared_2243_; uint8_t v_isSharedCheck_2247_; 
lean_dec(v_a_2236_);
lean_dec(v_a_2224_);
lean_dec(v_a_2212_);
lean_dec(v_a_2200_);
lean_dec(v_a_2188_);
lean_dec(v_a_2176_);
lean_dec_ref(v_elems_2154_);
lean_dec(v_a_2150_);
lean_dec(v_r_2148_);
lean_dec(v_k_2145_);
v_a_2240_ = lean_ctor_get(v___x_2239_, 0);
v_isSharedCheck_2247_ = !lean_is_exclusive(v___x_2239_);
if (v_isSharedCheck_2247_ == 0)
{
v___x_2242_ = v___x_2239_;
v_isShared_2243_ = v_isSharedCheck_2247_;
goto v_resetjp_2241_;
}
else
{
lean_inc(v_a_2240_);
lean_dec(v___x_2239_);
v___x_2242_ = lean_box(0);
v_isShared_2243_ = v_isSharedCheck_2247_;
goto v_resetjp_2241_;
}
v_resetjp_2241_:
{
lean_object* v___x_2245_; 
if (v_isShared_2243_ == 0)
{
v___x_2245_ = v___x_2242_;
goto v_reusejp_2244_;
}
else
{
lean_object* v_reuseFailAlloc_2246_; 
v_reuseFailAlloc_2246_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2246_, 0, v_a_2240_);
v___x_2245_ = v_reuseFailAlloc_2246_;
goto v_reusejp_2244_;
}
v_reusejp_2244_:
{
return v___x_2245_;
}
}
}
else
{
lean_object* v_a_2248_; lean_object* v___x_2249_; lean_object* v___x_2250_; lean_object* v___x_2251_; 
v_a_2248_ = lean_ctor_get(v___x_2239_, 0);
lean_inc(v_a_2248_);
lean_dec_ref_known(v___x_2239_, 1);
v___x_2249_ = lean_unsigned_to_nat(7u);
v___x_2250_ = lean_array_get(v___x_2164_, v_elems_2154_, v___x_2249_);
lean_dec_ref(v_elems_2154_);
v___x_2251_ = l_Lean_Json_getNat_x3f(v___x_2250_);
if (lean_obj_tag(v___x_2251_) == 0)
{
lean_object* v_a_2252_; lean_object* v___x_2254_; uint8_t v_isShared_2255_; uint8_t v_isSharedCheck_2259_; 
lean_dec(v_a_2248_);
lean_dec(v_a_2236_);
lean_dec(v_a_2224_);
lean_dec(v_a_2212_);
lean_dec(v_a_2200_);
lean_dec(v_a_2188_);
lean_dec(v_a_2176_);
lean_dec(v_a_2150_);
lean_dec(v_r_2148_);
lean_dec(v_k_2145_);
v_a_2252_ = lean_ctor_get(v___x_2251_, 0);
v_isSharedCheck_2259_ = !lean_is_exclusive(v___x_2251_);
if (v_isSharedCheck_2259_ == 0)
{
v___x_2254_ = v___x_2251_;
v_isShared_2255_ = v_isSharedCheck_2259_;
goto v_resetjp_2253_;
}
else
{
lean_inc(v_a_2252_);
lean_dec(v___x_2251_);
v___x_2254_ = lean_box(0);
v_isShared_2255_ = v_isSharedCheck_2259_;
goto v_resetjp_2253_;
}
v_resetjp_2253_:
{
lean_object* v___x_2257_; 
if (v_isShared_2255_ == 0)
{
v___x_2257_ = v___x_2254_;
goto v_reusejp_2256_;
}
else
{
lean_object* v_reuseFailAlloc_2258_; 
v_reuseFailAlloc_2258_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2258_, 0, v_a_2252_);
v___x_2257_ = v_reuseFailAlloc_2258_;
goto v_reusejp_2256_;
}
v_reusejp_2256_:
{
return v___x_2257_;
}
}
}
else
{
lean_object* v_a_2260_; lean_object* v___x_2261_; lean_object* v___x_2262_; 
v_a_2260_ = lean_ctor_get(v___x_2251_, 0);
lean_inc(v_a_2260_);
lean_dec_ref_known(v___x_2251_, 1);
v___x_2261_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v___x_2261_, 0, v_a_2176_);
lean_ctor_set(v___x_2261_, 1, v_a_2188_);
lean_ctor_set(v___x_2261_, 2, v_a_2200_);
lean_ctor_set(v___x_2261_, 3, v_a_2212_);
lean_ctor_set(v___x_2261_, 4, v_a_2224_);
lean_ctor_set(v___x_2261_, 5, v_a_2236_);
lean_ctor_set(v___x_2261_, 6, v_a_2248_);
lean_ctor_set(v___x_2261_, 7, v_a_2260_);
v___x_2262_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson_spec__1_spec__6___redArg(v_k_2145_, v___x_2261_, v_a_2150_);
v_init_2143_ = v___x_2262_;
v_x_2144_ = v_r_2148_;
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
}
else
{
lean_object* v___x_2265_; 
lean_dec_ref_known(v___x_2149_, 1);
lean_dec(v_r_2148_);
lean_dec(v_v_2146_);
lean_dec(v_k_2145_);
v___x_2265_ = ((lean_object*)(l_Lean_Lsp_instFromJsonDecls___lam__0___closed__0));
return v___x_2265_;
}
}
}
else
{
lean_object* v___x_2266_; 
v___x_2266_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2266_, 0, v_init_2143_);
return v___x_2266_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson_spec__1(lean_object* v_j_2267_, lean_object* v_k_2268_){
_start:
{
lean_object* v___x_2269_; lean_object* v___x_2270_; 
v___x_2269_ = l_Lean_Json_getObjValD(v_j_2267_, v_k_2268_);
v___x_2270_ = l_Lean_Json_getObj_x3f(v___x_2269_);
if (lean_obj_tag(v___x_2270_) == 0)
{
lean_object* v_a_2271_; lean_object* v___x_2273_; uint8_t v_isShared_2274_; uint8_t v_isSharedCheck_2278_; 
v_a_2271_ = lean_ctor_get(v___x_2270_, 0);
v_isSharedCheck_2278_ = !lean_is_exclusive(v___x_2270_);
if (v_isSharedCheck_2278_ == 0)
{
v___x_2273_ = v___x_2270_;
v_isShared_2274_ = v_isSharedCheck_2278_;
goto v_resetjp_2272_;
}
else
{
lean_inc(v_a_2271_);
lean_dec(v___x_2270_);
v___x_2273_ = lean_box(0);
v_isShared_2274_ = v_isSharedCheck_2278_;
goto v_resetjp_2272_;
}
v_resetjp_2272_:
{
lean_object* v___x_2276_; 
if (v_isShared_2274_ == 0)
{
v___x_2276_ = v___x_2273_;
goto v_reusejp_2275_;
}
else
{
lean_object* v_reuseFailAlloc_2277_; 
v_reuseFailAlloc_2277_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2277_, 0, v_a_2271_);
v___x_2276_ = v_reuseFailAlloc_2277_;
goto v_reusejp_2275_;
}
v_reusejp_2275_:
{
return v___x_2276_;
}
}
}
else
{
lean_object* v_a_2279_; lean_object* v___x_2280_; lean_object* v___x_2281_; 
v_a_2279_ = lean_ctor_get(v___x_2270_, 0);
lean_inc(v_a_2279_);
lean_dec_ref_known(v___x_2270_, 1);
v___x_2280_ = lean_box(1);
v___x_2281_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson_spec__1_spec__7(v___x_2280_, v_a_2279_);
return v___x_2281_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson_spec__1___boxed(lean_object* v_j_2282_, lean_object* v_k_2283_){
_start:
{
lean_object* v_res_2284_; 
v_res_2284_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson_spec__1(v_j_2282_, v_k_2283_);
lean_dec_ref(v_k_2283_);
return v_res_2284_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson_spec__0_spec__0_spec__1_spec__3_spec__10(size_t v_sz_2285_, size_t v_i_2286_, lean_object* v_bs_2287_){
_start:
{
uint8_t v___x_2288_; 
v___x_2288_ = lean_usize_dec_lt(v_i_2286_, v_sz_2285_);
if (v___x_2288_ == 0)
{
lean_object* v___x_2289_; 
v___x_2289_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2289_, 0, v_bs_2287_);
return v___x_2289_;
}
else
{
lean_object* v_v_2290_; lean_object* v___x_2291_; lean_object* v_bs_x27_2292_; size_t v___x_2293_; size_t v___x_2294_; lean_object* v___x_2295_; 
v_v_2290_ = lean_array_uget(v_bs_2287_, v_i_2286_);
v___x_2291_ = lean_unsigned_to_nat(0u);
v_bs_x27_2292_ = lean_array_uset(v_bs_2287_, v_i_2286_, v___x_2291_);
v___x_2293_ = ((size_t)1ULL);
v___x_2294_ = lean_usize_add(v_i_2286_, v___x_2293_);
v___x_2295_ = lean_array_uset(v_bs_x27_2292_, v_i_2286_, v_v_2290_);
v_i_2286_ = v___x_2294_;
v_bs_2287_ = v___x_2295_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson_spec__0_spec__0_spec__1_spec__3_spec__10___boxed(lean_object* v_sz_2297_, lean_object* v_i_2298_, lean_object* v_bs_2299_){
_start:
{
size_t v_sz_boxed_2300_; size_t v_i_boxed_2301_; lean_object* v_res_2302_; 
v_sz_boxed_2300_ = lean_unbox_usize(v_sz_2297_);
lean_dec(v_sz_2297_);
v_i_boxed_2301_ = lean_unbox_usize(v_i_2298_);
lean_dec(v_i_2298_);
v_res_2302_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson_spec__0_spec__0_spec__1_spec__3_spec__10(v_sz_boxed_2300_, v_i_boxed_2301_, v_bs_2299_);
return v_res_2302_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson_spec__0_spec__0_spec__1_spec__3(lean_object* v_x_2303_){
_start:
{
if (lean_obj_tag(v_x_2303_) == 4)
{
lean_object* v_elems_2304_; size_t v_sz_2305_; size_t v___x_2306_; lean_object* v___x_2307_; 
v_elems_2304_ = lean_ctor_get(v_x_2303_, 0);
lean_inc_ref(v_elems_2304_);
lean_dec_ref_known(v_x_2303_, 1);
v_sz_2305_ = lean_array_size(v_elems_2304_);
v___x_2306_ = ((size_t)0ULL);
v___x_2307_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson_spec__0_spec__0_spec__1_spec__3_spec__10(v_sz_2305_, v___x_2306_, v_elems_2304_);
return v___x_2307_;
}
else
{
lean_object* v___x_2308_; lean_object* v___x_2309_; lean_object* v___x_2310_; lean_object* v___x_2311_; lean_object* v___x_2312_; lean_object* v___x_2313_; lean_object* v___x_2314_; 
v___x_2308_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson_spec__2_spec__2___closed__0));
v___x_2309_ = lean_unsigned_to_nat(80u);
v___x_2310_ = l_Lean_Json_pretty(v_x_2303_, v___x_2309_);
v___x_2311_ = lean_string_append(v___x_2308_, v___x_2310_);
lean_dec_ref(v___x_2310_);
v___x_2312_ = ((lean_object*)(l_Lean_Lsp_RefIdent_fromJson_x3f___closed__1));
v___x_2313_ = lean_string_append(v___x_2311_, v___x_2312_);
v___x_2314_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2314_, 0, v___x_2313_);
return v___x_2314_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson_spec__0_spec__3_spec__5(lean_object* v_x_2317_){
_start:
{
if (lean_obj_tag(v_x_2317_) == 0)
{
lean_object* v___x_2318_; 
v___x_2318_ = ((lean_object*)(l_Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson_spec__0_spec__3_spec__5___closed__0));
return v___x_2318_;
}
else
{
lean_object* v___x_2319_; 
v___x_2319_ = l_Lean_Array_fromJson_x3f___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson_spec__0_spec__0_spec__1_spec__3(v_x_2317_);
if (lean_obj_tag(v___x_2319_) == 0)
{
lean_object* v_a_2320_; lean_object* v___x_2322_; uint8_t v_isShared_2323_; uint8_t v_isSharedCheck_2327_; 
v_a_2320_ = lean_ctor_get(v___x_2319_, 0);
v_isSharedCheck_2327_ = !lean_is_exclusive(v___x_2319_);
if (v_isSharedCheck_2327_ == 0)
{
v___x_2322_ = v___x_2319_;
v_isShared_2323_ = v_isSharedCheck_2327_;
goto v_resetjp_2321_;
}
else
{
lean_inc(v_a_2320_);
lean_dec(v___x_2319_);
v___x_2322_ = lean_box(0);
v_isShared_2323_ = v_isSharedCheck_2327_;
goto v_resetjp_2321_;
}
v_resetjp_2321_:
{
lean_object* v___x_2325_; 
if (v_isShared_2323_ == 0)
{
v___x_2325_ = v___x_2322_;
goto v_reusejp_2324_;
}
else
{
lean_object* v_reuseFailAlloc_2326_; 
v_reuseFailAlloc_2326_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2326_, 0, v_a_2320_);
v___x_2325_ = v_reuseFailAlloc_2326_;
goto v_reusejp_2324_;
}
v_reusejp_2324_:
{
return v___x_2325_;
}
}
}
else
{
lean_object* v_a_2328_; lean_object* v___x_2330_; uint8_t v_isShared_2331_; uint8_t v_isSharedCheck_2336_; 
v_a_2328_ = lean_ctor_get(v___x_2319_, 0);
v_isSharedCheck_2336_ = !lean_is_exclusive(v___x_2319_);
if (v_isSharedCheck_2336_ == 0)
{
v___x_2330_ = v___x_2319_;
v_isShared_2331_ = v_isSharedCheck_2336_;
goto v_resetjp_2329_;
}
else
{
lean_inc(v_a_2328_);
lean_dec(v___x_2319_);
v___x_2330_ = lean_box(0);
v_isShared_2331_ = v_isSharedCheck_2336_;
goto v_resetjp_2329_;
}
v_resetjp_2329_:
{
lean_object* v___x_2332_; lean_object* v___x_2334_; 
v___x_2332_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2332_, 0, v_a_2328_);
if (v_isShared_2331_ == 0)
{
lean_ctor_set(v___x_2330_, 0, v___x_2332_);
v___x_2334_ = v___x_2330_;
goto v_reusejp_2333_;
}
else
{
lean_object* v_reuseFailAlloc_2335_; 
v_reuseFailAlloc_2335_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2335_, 0, v___x_2332_);
v___x_2334_ = v_reuseFailAlloc_2335_;
goto v_reusejp_2333_;
}
v_reusejp_2333_:
{
return v___x_2334_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson_spec__0_spec__3(lean_object* v_j_2337_, lean_object* v_k_2338_){
_start:
{
lean_object* v___x_2339_; lean_object* v___x_2340_; 
v___x_2339_ = l_Lean_Json_getObjValD(v_j_2337_, v_k_2338_);
v___x_2340_ = l_Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson_spec__0_spec__3_spec__5(v___x_2339_);
return v___x_2340_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson_spec__0_spec__3___boxed(lean_object* v_j_2341_, lean_object* v_k_2342_){
_start:
{
lean_object* v_res_2343_; 
v_res_2343_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson_spec__0_spec__3(v_j_2341_, v_k_2342_);
lean_dec_ref(v_k_2342_);
return v_res_2343_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson_spec__0_spec__2___redArg(lean_object* v_k_2344_, lean_object* v_v_2345_, lean_object* v_t_2346_){
_start:
{
if (lean_obj_tag(v_t_2346_) == 0)
{
lean_object* v_size_2347_; lean_object* v_k_2348_; lean_object* v_v_2349_; lean_object* v_l_2350_; lean_object* v_r_2351_; lean_object* v___x_2353_; uint8_t v_isShared_2354_; uint8_t v_isSharedCheck_2631_; 
v_size_2347_ = lean_ctor_get(v_t_2346_, 0);
v_k_2348_ = lean_ctor_get(v_t_2346_, 1);
v_v_2349_ = lean_ctor_get(v_t_2346_, 2);
v_l_2350_ = lean_ctor_get(v_t_2346_, 3);
v_r_2351_ = lean_ctor_get(v_t_2346_, 4);
v_isSharedCheck_2631_ = !lean_is_exclusive(v_t_2346_);
if (v_isSharedCheck_2631_ == 0)
{
v___x_2353_ = v_t_2346_;
v_isShared_2354_ = v_isSharedCheck_2631_;
goto v_resetjp_2352_;
}
else
{
lean_inc(v_r_2351_);
lean_inc(v_l_2350_);
lean_inc(v_v_2349_);
lean_inc(v_k_2348_);
lean_inc(v_size_2347_);
lean_dec(v_t_2346_);
v___x_2353_ = lean_box(0);
v_isShared_2354_ = v_isSharedCheck_2631_;
goto v_resetjp_2352_;
}
v_resetjp_2352_:
{
uint8_t v___x_2355_; 
v___x_2355_ = l_Lean_Lsp_instOrdRefIdent_ord(v_k_2344_, v_k_2348_);
switch(v___x_2355_)
{
case 0:
{
lean_object* v_impl_2356_; lean_object* v___x_2357_; 
lean_dec(v_size_2347_);
v_impl_2356_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson_spec__0_spec__2___redArg(v_k_2344_, v_v_2345_, v_l_2350_);
v___x_2357_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_r_2351_) == 0)
{
lean_object* v_size_2358_; lean_object* v_size_2359_; lean_object* v_k_2360_; lean_object* v_v_2361_; lean_object* v_l_2362_; lean_object* v_r_2363_; lean_object* v___x_2364_; lean_object* v___x_2365_; uint8_t v___x_2366_; 
v_size_2358_ = lean_ctor_get(v_r_2351_, 0);
v_size_2359_ = lean_ctor_get(v_impl_2356_, 0);
v_k_2360_ = lean_ctor_get(v_impl_2356_, 1);
v_v_2361_ = lean_ctor_get(v_impl_2356_, 2);
v_l_2362_ = lean_ctor_get(v_impl_2356_, 3);
v_r_2363_ = lean_ctor_get(v_impl_2356_, 4);
lean_inc(v_r_2363_);
v___x_2364_ = lean_unsigned_to_nat(3u);
v___x_2365_ = lean_nat_mul(v___x_2364_, v_size_2358_);
v___x_2366_ = lean_nat_dec_lt(v___x_2365_, v_size_2359_);
lean_dec(v___x_2365_);
if (v___x_2366_ == 0)
{
lean_object* v___x_2367_; lean_object* v___x_2368_; lean_object* v___x_2370_; 
lean_dec(v_r_2363_);
v___x_2367_ = lean_nat_add(v___x_2357_, v_size_2359_);
v___x_2368_ = lean_nat_add(v___x_2367_, v_size_2358_);
lean_dec(v___x_2367_);
if (v_isShared_2354_ == 0)
{
lean_ctor_set(v___x_2353_, 3, v_impl_2356_);
lean_ctor_set(v___x_2353_, 0, v___x_2368_);
v___x_2370_ = v___x_2353_;
goto v_reusejp_2369_;
}
else
{
lean_object* v_reuseFailAlloc_2371_; 
v_reuseFailAlloc_2371_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2371_, 0, v___x_2368_);
lean_ctor_set(v_reuseFailAlloc_2371_, 1, v_k_2348_);
lean_ctor_set(v_reuseFailAlloc_2371_, 2, v_v_2349_);
lean_ctor_set(v_reuseFailAlloc_2371_, 3, v_impl_2356_);
lean_ctor_set(v_reuseFailAlloc_2371_, 4, v_r_2351_);
v___x_2370_ = v_reuseFailAlloc_2371_;
goto v_reusejp_2369_;
}
v_reusejp_2369_:
{
return v___x_2370_;
}
}
else
{
lean_object* v___x_2373_; uint8_t v_isShared_2374_; uint8_t v_isSharedCheck_2437_; 
lean_inc(v_l_2362_);
lean_inc(v_v_2361_);
lean_inc(v_k_2360_);
lean_inc(v_size_2359_);
v_isSharedCheck_2437_ = !lean_is_exclusive(v_impl_2356_);
if (v_isSharedCheck_2437_ == 0)
{
lean_object* v_unused_2438_; lean_object* v_unused_2439_; lean_object* v_unused_2440_; lean_object* v_unused_2441_; lean_object* v_unused_2442_; 
v_unused_2438_ = lean_ctor_get(v_impl_2356_, 4);
lean_dec(v_unused_2438_);
v_unused_2439_ = lean_ctor_get(v_impl_2356_, 3);
lean_dec(v_unused_2439_);
v_unused_2440_ = lean_ctor_get(v_impl_2356_, 2);
lean_dec(v_unused_2440_);
v_unused_2441_ = lean_ctor_get(v_impl_2356_, 1);
lean_dec(v_unused_2441_);
v_unused_2442_ = lean_ctor_get(v_impl_2356_, 0);
lean_dec(v_unused_2442_);
v___x_2373_ = v_impl_2356_;
v_isShared_2374_ = v_isSharedCheck_2437_;
goto v_resetjp_2372_;
}
else
{
lean_dec(v_impl_2356_);
v___x_2373_ = lean_box(0);
v_isShared_2374_ = v_isSharedCheck_2437_;
goto v_resetjp_2372_;
}
v_resetjp_2372_:
{
lean_object* v_size_2375_; lean_object* v_size_2376_; lean_object* v_k_2377_; lean_object* v_v_2378_; lean_object* v_l_2379_; lean_object* v_r_2380_; lean_object* v___x_2381_; lean_object* v___x_2382_; uint8_t v___x_2383_; 
v_size_2375_ = lean_ctor_get(v_l_2362_, 0);
v_size_2376_ = lean_ctor_get(v_r_2363_, 0);
v_k_2377_ = lean_ctor_get(v_r_2363_, 1);
v_v_2378_ = lean_ctor_get(v_r_2363_, 2);
v_l_2379_ = lean_ctor_get(v_r_2363_, 3);
v_r_2380_ = lean_ctor_get(v_r_2363_, 4);
v___x_2381_ = lean_unsigned_to_nat(2u);
v___x_2382_ = lean_nat_mul(v___x_2381_, v_size_2375_);
v___x_2383_ = lean_nat_dec_lt(v_size_2376_, v___x_2382_);
lean_dec(v___x_2382_);
if (v___x_2383_ == 0)
{
lean_object* v___x_2385_; uint8_t v_isShared_2386_; uint8_t v_isSharedCheck_2412_; 
lean_inc(v_r_2380_);
lean_inc(v_l_2379_);
lean_inc(v_v_2378_);
lean_inc(v_k_2377_);
v_isSharedCheck_2412_ = !lean_is_exclusive(v_r_2363_);
if (v_isSharedCheck_2412_ == 0)
{
lean_object* v_unused_2413_; lean_object* v_unused_2414_; lean_object* v_unused_2415_; lean_object* v_unused_2416_; lean_object* v_unused_2417_; 
v_unused_2413_ = lean_ctor_get(v_r_2363_, 4);
lean_dec(v_unused_2413_);
v_unused_2414_ = lean_ctor_get(v_r_2363_, 3);
lean_dec(v_unused_2414_);
v_unused_2415_ = lean_ctor_get(v_r_2363_, 2);
lean_dec(v_unused_2415_);
v_unused_2416_ = lean_ctor_get(v_r_2363_, 1);
lean_dec(v_unused_2416_);
v_unused_2417_ = lean_ctor_get(v_r_2363_, 0);
lean_dec(v_unused_2417_);
v___x_2385_ = v_r_2363_;
v_isShared_2386_ = v_isSharedCheck_2412_;
goto v_resetjp_2384_;
}
else
{
lean_dec(v_r_2363_);
v___x_2385_ = lean_box(0);
v_isShared_2386_ = v_isSharedCheck_2412_;
goto v_resetjp_2384_;
}
v_resetjp_2384_:
{
lean_object* v___x_2387_; lean_object* v___x_2388_; lean_object* v___y_2390_; lean_object* v___y_2391_; lean_object* v___y_2392_; lean_object* v___x_2400_; lean_object* v___y_2402_; 
v___x_2387_ = lean_nat_add(v___x_2357_, v_size_2359_);
lean_dec(v_size_2359_);
v___x_2388_ = lean_nat_add(v___x_2387_, v_size_2358_);
lean_dec(v___x_2387_);
v___x_2400_ = lean_nat_add(v___x_2357_, v_size_2375_);
if (lean_obj_tag(v_l_2379_) == 0)
{
lean_object* v_size_2410_; 
v_size_2410_ = lean_ctor_get(v_l_2379_, 0);
lean_inc(v_size_2410_);
v___y_2402_ = v_size_2410_;
goto v___jp_2401_;
}
else
{
lean_object* v___x_2411_; 
v___x_2411_ = lean_unsigned_to_nat(0u);
v___y_2402_ = v___x_2411_;
goto v___jp_2401_;
}
v___jp_2389_:
{
lean_object* v___x_2393_; lean_object* v___x_2395_; 
v___x_2393_ = lean_nat_add(v___y_2391_, v___y_2392_);
lean_dec(v___y_2392_);
lean_dec(v___y_2391_);
if (v_isShared_2386_ == 0)
{
lean_ctor_set(v___x_2385_, 4, v_r_2351_);
lean_ctor_set(v___x_2385_, 3, v_r_2380_);
lean_ctor_set(v___x_2385_, 2, v_v_2349_);
lean_ctor_set(v___x_2385_, 1, v_k_2348_);
lean_ctor_set(v___x_2385_, 0, v___x_2393_);
v___x_2395_ = v___x_2385_;
goto v_reusejp_2394_;
}
else
{
lean_object* v_reuseFailAlloc_2399_; 
v_reuseFailAlloc_2399_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2399_, 0, v___x_2393_);
lean_ctor_set(v_reuseFailAlloc_2399_, 1, v_k_2348_);
lean_ctor_set(v_reuseFailAlloc_2399_, 2, v_v_2349_);
lean_ctor_set(v_reuseFailAlloc_2399_, 3, v_r_2380_);
lean_ctor_set(v_reuseFailAlloc_2399_, 4, v_r_2351_);
v___x_2395_ = v_reuseFailAlloc_2399_;
goto v_reusejp_2394_;
}
v_reusejp_2394_:
{
lean_object* v___x_2397_; 
if (v_isShared_2374_ == 0)
{
lean_ctor_set(v___x_2373_, 4, v___x_2395_);
lean_ctor_set(v___x_2373_, 3, v___y_2390_);
lean_ctor_set(v___x_2373_, 2, v_v_2378_);
lean_ctor_set(v___x_2373_, 1, v_k_2377_);
lean_ctor_set(v___x_2373_, 0, v___x_2388_);
v___x_2397_ = v___x_2373_;
goto v_reusejp_2396_;
}
else
{
lean_object* v_reuseFailAlloc_2398_; 
v_reuseFailAlloc_2398_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2398_, 0, v___x_2388_);
lean_ctor_set(v_reuseFailAlloc_2398_, 1, v_k_2377_);
lean_ctor_set(v_reuseFailAlloc_2398_, 2, v_v_2378_);
lean_ctor_set(v_reuseFailAlloc_2398_, 3, v___y_2390_);
lean_ctor_set(v_reuseFailAlloc_2398_, 4, v___x_2395_);
v___x_2397_ = v_reuseFailAlloc_2398_;
goto v_reusejp_2396_;
}
v_reusejp_2396_:
{
return v___x_2397_;
}
}
}
v___jp_2401_:
{
lean_object* v___x_2403_; lean_object* v___x_2405_; 
v___x_2403_ = lean_nat_add(v___x_2400_, v___y_2402_);
lean_dec(v___y_2402_);
lean_dec(v___x_2400_);
if (v_isShared_2354_ == 0)
{
lean_ctor_set(v___x_2353_, 4, v_l_2379_);
lean_ctor_set(v___x_2353_, 3, v_l_2362_);
lean_ctor_set(v___x_2353_, 2, v_v_2361_);
lean_ctor_set(v___x_2353_, 1, v_k_2360_);
lean_ctor_set(v___x_2353_, 0, v___x_2403_);
v___x_2405_ = v___x_2353_;
goto v_reusejp_2404_;
}
else
{
lean_object* v_reuseFailAlloc_2409_; 
v_reuseFailAlloc_2409_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2409_, 0, v___x_2403_);
lean_ctor_set(v_reuseFailAlloc_2409_, 1, v_k_2360_);
lean_ctor_set(v_reuseFailAlloc_2409_, 2, v_v_2361_);
lean_ctor_set(v_reuseFailAlloc_2409_, 3, v_l_2362_);
lean_ctor_set(v_reuseFailAlloc_2409_, 4, v_l_2379_);
v___x_2405_ = v_reuseFailAlloc_2409_;
goto v_reusejp_2404_;
}
v_reusejp_2404_:
{
lean_object* v___x_2406_; 
v___x_2406_ = lean_nat_add(v___x_2357_, v_size_2358_);
if (lean_obj_tag(v_r_2380_) == 0)
{
lean_object* v_size_2407_; 
v_size_2407_ = lean_ctor_get(v_r_2380_, 0);
lean_inc(v_size_2407_);
v___y_2390_ = v___x_2405_;
v___y_2391_ = v___x_2406_;
v___y_2392_ = v_size_2407_;
goto v___jp_2389_;
}
else
{
lean_object* v___x_2408_; 
v___x_2408_ = lean_unsigned_to_nat(0u);
v___y_2390_ = v___x_2405_;
v___y_2391_ = v___x_2406_;
v___y_2392_ = v___x_2408_;
goto v___jp_2389_;
}
}
}
}
}
else
{
lean_object* v___x_2418_; lean_object* v___x_2419_; lean_object* v___x_2420_; lean_object* v___x_2421_; lean_object* v___x_2423_; 
lean_del_object(v___x_2353_);
v___x_2418_ = lean_nat_add(v___x_2357_, v_size_2359_);
lean_dec(v_size_2359_);
v___x_2419_ = lean_nat_add(v___x_2418_, v_size_2358_);
lean_dec(v___x_2418_);
v___x_2420_ = lean_nat_add(v___x_2357_, v_size_2358_);
v___x_2421_ = lean_nat_add(v___x_2420_, v_size_2376_);
lean_dec(v___x_2420_);
lean_inc_ref(v_r_2351_);
if (v_isShared_2374_ == 0)
{
lean_ctor_set(v___x_2373_, 4, v_r_2351_);
lean_ctor_set(v___x_2373_, 3, v_r_2363_);
lean_ctor_set(v___x_2373_, 2, v_v_2349_);
lean_ctor_set(v___x_2373_, 1, v_k_2348_);
lean_ctor_set(v___x_2373_, 0, v___x_2421_);
v___x_2423_ = v___x_2373_;
goto v_reusejp_2422_;
}
else
{
lean_object* v_reuseFailAlloc_2436_; 
v_reuseFailAlloc_2436_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2436_, 0, v___x_2421_);
lean_ctor_set(v_reuseFailAlloc_2436_, 1, v_k_2348_);
lean_ctor_set(v_reuseFailAlloc_2436_, 2, v_v_2349_);
lean_ctor_set(v_reuseFailAlloc_2436_, 3, v_r_2363_);
lean_ctor_set(v_reuseFailAlloc_2436_, 4, v_r_2351_);
v___x_2423_ = v_reuseFailAlloc_2436_;
goto v_reusejp_2422_;
}
v_reusejp_2422_:
{
lean_object* v___x_2425_; uint8_t v_isShared_2426_; uint8_t v_isSharedCheck_2430_; 
v_isSharedCheck_2430_ = !lean_is_exclusive(v_r_2351_);
if (v_isSharedCheck_2430_ == 0)
{
lean_object* v_unused_2431_; lean_object* v_unused_2432_; lean_object* v_unused_2433_; lean_object* v_unused_2434_; lean_object* v_unused_2435_; 
v_unused_2431_ = lean_ctor_get(v_r_2351_, 4);
lean_dec(v_unused_2431_);
v_unused_2432_ = lean_ctor_get(v_r_2351_, 3);
lean_dec(v_unused_2432_);
v_unused_2433_ = lean_ctor_get(v_r_2351_, 2);
lean_dec(v_unused_2433_);
v_unused_2434_ = lean_ctor_get(v_r_2351_, 1);
lean_dec(v_unused_2434_);
v_unused_2435_ = lean_ctor_get(v_r_2351_, 0);
lean_dec(v_unused_2435_);
v___x_2425_ = v_r_2351_;
v_isShared_2426_ = v_isSharedCheck_2430_;
goto v_resetjp_2424_;
}
else
{
lean_dec(v_r_2351_);
v___x_2425_ = lean_box(0);
v_isShared_2426_ = v_isSharedCheck_2430_;
goto v_resetjp_2424_;
}
v_resetjp_2424_:
{
lean_object* v___x_2428_; 
if (v_isShared_2426_ == 0)
{
lean_ctor_set(v___x_2425_, 4, v___x_2423_);
lean_ctor_set(v___x_2425_, 3, v_l_2362_);
lean_ctor_set(v___x_2425_, 2, v_v_2361_);
lean_ctor_set(v___x_2425_, 1, v_k_2360_);
lean_ctor_set(v___x_2425_, 0, v___x_2419_);
v___x_2428_ = v___x_2425_;
goto v_reusejp_2427_;
}
else
{
lean_object* v_reuseFailAlloc_2429_; 
v_reuseFailAlloc_2429_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2429_, 0, v___x_2419_);
lean_ctor_set(v_reuseFailAlloc_2429_, 1, v_k_2360_);
lean_ctor_set(v_reuseFailAlloc_2429_, 2, v_v_2361_);
lean_ctor_set(v_reuseFailAlloc_2429_, 3, v_l_2362_);
lean_ctor_set(v_reuseFailAlloc_2429_, 4, v___x_2423_);
v___x_2428_ = v_reuseFailAlloc_2429_;
goto v_reusejp_2427_;
}
v_reusejp_2427_:
{
return v___x_2428_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_2443_; 
v_l_2443_ = lean_ctor_get(v_impl_2356_, 3);
if (lean_obj_tag(v_l_2443_) == 0)
{
lean_object* v_r_2444_; lean_object* v_k_2445_; lean_object* v_v_2446_; lean_object* v___x_2448_; uint8_t v_isShared_2449_; uint8_t v_isSharedCheck_2457_; 
lean_inc_ref(v_l_2443_);
v_r_2444_ = lean_ctor_get(v_impl_2356_, 4);
v_k_2445_ = lean_ctor_get(v_impl_2356_, 1);
v_v_2446_ = lean_ctor_get(v_impl_2356_, 2);
v_isSharedCheck_2457_ = !lean_is_exclusive(v_impl_2356_);
if (v_isSharedCheck_2457_ == 0)
{
lean_object* v_unused_2458_; lean_object* v_unused_2459_; 
v_unused_2458_ = lean_ctor_get(v_impl_2356_, 3);
lean_dec(v_unused_2458_);
v_unused_2459_ = lean_ctor_get(v_impl_2356_, 0);
lean_dec(v_unused_2459_);
v___x_2448_ = v_impl_2356_;
v_isShared_2449_ = v_isSharedCheck_2457_;
goto v_resetjp_2447_;
}
else
{
lean_inc(v_r_2444_);
lean_inc(v_v_2446_);
lean_inc(v_k_2445_);
lean_dec(v_impl_2356_);
v___x_2448_ = lean_box(0);
v_isShared_2449_ = v_isSharedCheck_2457_;
goto v_resetjp_2447_;
}
v_resetjp_2447_:
{
lean_object* v___x_2450_; lean_object* v___x_2452_; 
v___x_2450_ = lean_unsigned_to_nat(3u);
lean_inc(v_r_2444_);
if (v_isShared_2449_ == 0)
{
lean_ctor_set(v___x_2448_, 3, v_r_2444_);
lean_ctor_set(v___x_2448_, 2, v_v_2349_);
lean_ctor_set(v___x_2448_, 1, v_k_2348_);
lean_ctor_set(v___x_2448_, 0, v___x_2357_);
v___x_2452_ = v___x_2448_;
goto v_reusejp_2451_;
}
else
{
lean_object* v_reuseFailAlloc_2456_; 
v_reuseFailAlloc_2456_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2456_, 0, v___x_2357_);
lean_ctor_set(v_reuseFailAlloc_2456_, 1, v_k_2348_);
lean_ctor_set(v_reuseFailAlloc_2456_, 2, v_v_2349_);
lean_ctor_set(v_reuseFailAlloc_2456_, 3, v_r_2444_);
lean_ctor_set(v_reuseFailAlloc_2456_, 4, v_r_2444_);
v___x_2452_ = v_reuseFailAlloc_2456_;
goto v_reusejp_2451_;
}
v_reusejp_2451_:
{
lean_object* v___x_2454_; 
if (v_isShared_2354_ == 0)
{
lean_ctor_set(v___x_2353_, 4, v___x_2452_);
lean_ctor_set(v___x_2353_, 3, v_l_2443_);
lean_ctor_set(v___x_2353_, 2, v_v_2446_);
lean_ctor_set(v___x_2353_, 1, v_k_2445_);
lean_ctor_set(v___x_2353_, 0, v___x_2450_);
v___x_2454_ = v___x_2353_;
goto v_reusejp_2453_;
}
else
{
lean_object* v_reuseFailAlloc_2455_; 
v_reuseFailAlloc_2455_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2455_, 0, v___x_2450_);
lean_ctor_set(v_reuseFailAlloc_2455_, 1, v_k_2445_);
lean_ctor_set(v_reuseFailAlloc_2455_, 2, v_v_2446_);
lean_ctor_set(v_reuseFailAlloc_2455_, 3, v_l_2443_);
lean_ctor_set(v_reuseFailAlloc_2455_, 4, v___x_2452_);
v___x_2454_ = v_reuseFailAlloc_2455_;
goto v_reusejp_2453_;
}
v_reusejp_2453_:
{
return v___x_2454_;
}
}
}
}
else
{
lean_object* v_r_2460_; 
v_r_2460_ = lean_ctor_get(v_impl_2356_, 4);
lean_inc(v_r_2460_);
if (lean_obj_tag(v_r_2460_) == 0)
{
lean_object* v_k_2461_; lean_object* v_v_2462_; lean_object* v___x_2464_; uint8_t v_isShared_2465_; uint8_t v_isSharedCheck_2485_; 
lean_inc(v_l_2443_);
v_k_2461_ = lean_ctor_get(v_impl_2356_, 1);
v_v_2462_ = lean_ctor_get(v_impl_2356_, 2);
v_isSharedCheck_2485_ = !lean_is_exclusive(v_impl_2356_);
if (v_isSharedCheck_2485_ == 0)
{
lean_object* v_unused_2486_; lean_object* v_unused_2487_; lean_object* v_unused_2488_; 
v_unused_2486_ = lean_ctor_get(v_impl_2356_, 4);
lean_dec(v_unused_2486_);
v_unused_2487_ = lean_ctor_get(v_impl_2356_, 3);
lean_dec(v_unused_2487_);
v_unused_2488_ = lean_ctor_get(v_impl_2356_, 0);
lean_dec(v_unused_2488_);
v___x_2464_ = v_impl_2356_;
v_isShared_2465_ = v_isSharedCheck_2485_;
goto v_resetjp_2463_;
}
else
{
lean_inc(v_v_2462_);
lean_inc(v_k_2461_);
lean_dec(v_impl_2356_);
v___x_2464_ = lean_box(0);
v_isShared_2465_ = v_isSharedCheck_2485_;
goto v_resetjp_2463_;
}
v_resetjp_2463_:
{
lean_object* v_k_2466_; lean_object* v_v_2467_; lean_object* v___x_2469_; uint8_t v_isShared_2470_; uint8_t v_isSharedCheck_2481_; 
v_k_2466_ = lean_ctor_get(v_r_2460_, 1);
v_v_2467_ = lean_ctor_get(v_r_2460_, 2);
v_isSharedCheck_2481_ = !lean_is_exclusive(v_r_2460_);
if (v_isSharedCheck_2481_ == 0)
{
lean_object* v_unused_2482_; lean_object* v_unused_2483_; lean_object* v_unused_2484_; 
v_unused_2482_ = lean_ctor_get(v_r_2460_, 4);
lean_dec(v_unused_2482_);
v_unused_2483_ = lean_ctor_get(v_r_2460_, 3);
lean_dec(v_unused_2483_);
v_unused_2484_ = lean_ctor_get(v_r_2460_, 0);
lean_dec(v_unused_2484_);
v___x_2469_ = v_r_2460_;
v_isShared_2470_ = v_isSharedCheck_2481_;
goto v_resetjp_2468_;
}
else
{
lean_inc(v_v_2467_);
lean_inc(v_k_2466_);
lean_dec(v_r_2460_);
v___x_2469_ = lean_box(0);
v_isShared_2470_ = v_isSharedCheck_2481_;
goto v_resetjp_2468_;
}
v_resetjp_2468_:
{
lean_object* v___x_2471_; lean_object* v___x_2473_; 
v___x_2471_ = lean_unsigned_to_nat(3u);
if (v_isShared_2470_ == 0)
{
lean_ctor_set(v___x_2469_, 4, v_l_2443_);
lean_ctor_set(v___x_2469_, 3, v_l_2443_);
lean_ctor_set(v___x_2469_, 2, v_v_2462_);
lean_ctor_set(v___x_2469_, 1, v_k_2461_);
lean_ctor_set(v___x_2469_, 0, v___x_2357_);
v___x_2473_ = v___x_2469_;
goto v_reusejp_2472_;
}
else
{
lean_object* v_reuseFailAlloc_2480_; 
v_reuseFailAlloc_2480_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2480_, 0, v___x_2357_);
lean_ctor_set(v_reuseFailAlloc_2480_, 1, v_k_2461_);
lean_ctor_set(v_reuseFailAlloc_2480_, 2, v_v_2462_);
lean_ctor_set(v_reuseFailAlloc_2480_, 3, v_l_2443_);
lean_ctor_set(v_reuseFailAlloc_2480_, 4, v_l_2443_);
v___x_2473_ = v_reuseFailAlloc_2480_;
goto v_reusejp_2472_;
}
v_reusejp_2472_:
{
lean_object* v___x_2475_; 
if (v_isShared_2465_ == 0)
{
lean_ctor_set(v___x_2464_, 4, v_l_2443_);
lean_ctor_set(v___x_2464_, 2, v_v_2349_);
lean_ctor_set(v___x_2464_, 1, v_k_2348_);
lean_ctor_set(v___x_2464_, 0, v___x_2357_);
v___x_2475_ = v___x_2464_;
goto v_reusejp_2474_;
}
else
{
lean_object* v_reuseFailAlloc_2479_; 
v_reuseFailAlloc_2479_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2479_, 0, v___x_2357_);
lean_ctor_set(v_reuseFailAlloc_2479_, 1, v_k_2348_);
lean_ctor_set(v_reuseFailAlloc_2479_, 2, v_v_2349_);
lean_ctor_set(v_reuseFailAlloc_2479_, 3, v_l_2443_);
lean_ctor_set(v_reuseFailAlloc_2479_, 4, v_l_2443_);
v___x_2475_ = v_reuseFailAlloc_2479_;
goto v_reusejp_2474_;
}
v_reusejp_2474_:
{
lean_object* v___x_2477_; 
if (v_isShared_2354_ == 0)
{
lean_ctor_set(v___x_2353_, 4, v___x_2475_);
lean_ctor_set(v___x_2353_, 3, v___x_2473_);
lean_ctor_set(v___x_2353_, 2, v_v_2467_);
lean_ctor_set(v___x_2353_, 1, v_k_2466_);
lean_ctor_set(v___x_2353_, 0, v___x_2471_);
v___x_2477_ = v___x_2353_;
goto v_reusejp_2476_;
}
else
{
lean_object* v_reuseFailAlloc_2478_; 
v_reuseFailAlloc_2478_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2478_, 0, v___x_2471_);
lean_ctor_set(v_reuseFailAlloc_2478_, 1, v_k_2466_);
lean_ctor_set(v_reuseFailAlloc_2478_, 2, v_v_2467_);
lean_ctor_set(v_reuseFailAlloc_2478_, 3, v___x_2473_);
lean_ctor_set(v_reuseFailAlloc_2478_, 4, v___x_2475_);
v___x_2477_ = v_reuseFailAlloc_2478_;
goto v_reusejp_2476_;
}
v_reusejp_2476_:
{
return v___x_2477_;
}
}
}
}
}
}
else
{
lean_object* v___x_2489_; lean_object* v___x_2491_; 
v___x_2489_ = lean_unsigned_to_nat(2u);
if (v_isShared_2354_ == 0)
{
lean_ctor_set(v___x_2353_, 4, v_r_2460_);
lean_ctor_set(v___x_2353_, 3, v_impl_2356_);
lean_ctor_set(v___x_2353_, 0, v___x_2489_);
v___x_2491_ = v___x_2353_;
goto v_reusejp_2490_;
}
else
{
lean_object* v_reuseFailAlloc_2492_; 
v_reuseFailAlloc_2492_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2492_, 0, v___x_2489_);
lean_ctor_set(v_reuseFailAlloc_2492_, 1, v_k_2348_);
lean_ctor_set(v_reuseFailAlloc_2492_, 2, v_v_2349_);
lean_ctor_set(v_reuseFailAlloc_2492_, 3, v_impl_2356_);
lean_ctor_set(v_reuseFailAlloc_2492_, 4, v_r_2460_);
v___x_2491_ = v_reuseFailAlloc_2492_;
goto v_reusejp_2490_;
}
v_reusejp_2490_:
{
return v___x_2491_;
}
}
}
}
}
case 1:
{
lean_object* v___x_2494_; 
lean_dec(v_v_2349_);
lean_dec(v_k_2348_);
if (v_isShared_2354_ == 0)
{
lean_ctor_set(v___x_2353_, 2, v_v_2345_);
lean_ctor_set(v___x_2353_, 1, v_k_2344_);
v___x_2494_ = v___x_2353_;
goto v_reusejp_2493_;
}
else
{
lean_object* v_reuseFailAlloc_2495_; 
v_reuseFailAlloc_2495_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2495_, 0, v_size_2347_);
lean_ctor_set(v_reuseFailAlloc_2495_, 1, v_k_2344_);
lean_ctor_set(v_reuseFailAlloc_2495_, 2, v_v_2345_);
lean_ctor_set(v_reuseFailAlloc_2495_, 3, v_l_2350_);
lean_ctor_set(v_reuseFailAlloc_2495_, 4, v_r_2351_);
v___x_2494_ = v_reuseFailAlloc_2495_;
goto v_reusejp_2493_;
}
v_reusejp_2493_:
{
return v___x_2494_;
}
}
default: 
{
lean_object* v_impl_2496_; lean_object* v___x_2497_; 
lean_dec(v_size_2347_);
v_impl_2496_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson_spec__0_spec__2___redArg(v_k_2344_, v_v_2345_, v_r_2351_);
v___x_2497_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_l_2350_) == 0)
{
lean_object* v_size_2498_; lean_object* v_size_2499_; lean_object* v_k_2500_; lean_object* v_v_2501_; lean_object* v_l_2502_; lean_object* v_r_2503_; lean_object* v___x_2504_; lean_object* v___x_2505_; uint8_t v___x_2506_; 
v_size_2498_ = lean_ctor_get(v_l_2350_, 0);
v_size_2499_ = lean_ctor_get(v_impl_2496_, 0);
v_k_2500_ = lean_ctor_get(v_impl_2496_, 1);
v_v_2501_ = lean_ctor_get(v_impl_2496_, 2);
v_l_2502_ = lean_ctor_get(v_impl_2496_, 3);
lean_inc(v_l_2502_);
v_r_2503_ = lean_ctor_get(v_impl_2496_, 4);
v___x_2504_ = lean_unsigned_to_nat(3u);
v___x_2505_ = lean_nat_mul(v___x_2504_, v_size_2498_);
v___x_2506_ = lean_nat_dec_lt(v___x_2505_, v_size_2499_);
lean_dec(v___x_2505_);
if (v___x_2506_ == 0)
{
lean_object* v___x_2507_; lean_object* v___x_2508_; lean_object* v___x_2510_; 
lean_dec(v_l_2502_);
v___x_2507_ = lean_nat_add(v___x_2497_, v_size_2498_);
v___x_2508_ = lean_nat_add(v___x_2507_, v_size_2499_);
lean_dec(v___x_2507_);
if (v_isShared_2354_ == 0)
{
lean_ctor_set(v___x_2353_, 4, v_impl_2496_);
lean_ctor_set(v___x_2353_, 0, v___x_2508_);
v___x_2510_ = v___x_2353_;
goto v_reusejp_2509_;
}
else
{
lean_object* v_reuseFailAlloc_2511_; 
v_reuseFailAlloc_2511_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2511_, 0, v___x_2508_);
lean_ctor_set(v_reuseFailAlloc_2511_, 1, v_k_2348_);
lean_ctor_set(v_reuseFailAlloc_2511_, 2, v_v_2349_);
lean_ctor_set(v_reuseFailAlloc_2511_, 3, v_l_2350_);
lean_ctor_set(v_reuseFailAlloc_2511_, 4, v_impl_2496_);
v___x_2510_ = v_reuseFailAlloc_2511_;
goto v_reusejp_2509_;
}
v_reusejp_2509_:
{
return v___x_2510_;
}
}
else
{
lean_object* v___x_2513_; uint8_t v_isShared_2514_; uint8_t v_isSharedCheck_2575_; 
lean_inc(v_r_2503_);
lean_inc(v_v_2501_);
lean_inc(v_k_2500_);
lean_inc(v_size_2499_);
v_isSharedCheck_2575_ = !lean_is_exclusive(v_impl_2496_);
if (v_isSharedCheck_2575_ == 0)
{
lean_object* v_unused_2576_; lean_object* v_unused_2577_; lean_object* v_unused_2578_; lean_object* v_unused_2579_; lean_object* v_unused_2580_; 
v_unused_2576_ = lean_ctor_get(v_impl_2496_, 4);
lean_dec(v_unused_2576_);
v_unused_2577_ = lean_ctor_get(v_impl_2496_, 3);
lean_dec(v_unused_2577_);
v_unused_2578_ = lean_ctor_get(v_impl_2496_, 2);
lean_dec(v_unused_2578_);
v_unused_2579_ = lean_ctor_get(v_impl_2496_, 1);
lean_dec(v_unused_2579_);
v_unused_2580_ = lean_ctor_get(v_impl_2496_, 0);
lean_dec(v_unused_2580_);
v___x_2513_ = v_impl_2496_;
v_isShared_2514_ = v_isSharedCheck_2575_;
goto v_resetjp_2512_;
}
else
{
lean_dec(v_impl_2496_);
v___x_2513_ = lean_box(0);
v_isShared_2514_ = v_isSharedCheck_2575_;
goto v_resetjp_2512_;
}
v_resetjp_2512_:
{
lean_object* v_size_2515_; lean_object* v_k_2516_; lean_object* v_v_2517_; lean_object* v_l_2518_; lean_object* v_r_2519_; lean_object* v_size_2520_; lean_object* v___x_2521_; lean_object* v___x_2522_; uint8_t v___x_2523_; 
v_size_2515_ = lean_ctor_get(v_l_2502_, 0);
v_k_2516_ = lean_ctor_get(v_l_2502_, 1);
v_v_2517_ = lean_ctor_get(v_l_2502_, 2);
v_l_2518_ = lean_ctor_get(v_l_2502_, 3);
v_r_2519_ = lean_ctor_get(v_l_2502_, 4);
v_size_2520_ = lean_ctor_get(v_r_2503_, 0);
v___x_2521_ = lean_unsigned_to_nat(2u);
v___x_2522_ = lean_nat_mul(v___x_2521_, v_size_2520_);
v___x_2523_ = lean_nat_dec_lt(v_size_2515_, v___x_2522_);
lean_dec(v___x_2522_);
if (v___x_2523_ == 0)
{
lean_object* v___x_2525_; uint8_t v_isShared_2526_; uint8_t v_isSharedCheck_2551_; 
lean_inc(v_r_2519_);
lean_inc(v_l_2518_);
lean_inc(v_v_2517_);
lean_inc(v_k_2516_);
v_isSharedCheck_2551_ = !lean_is_exclusive(v_l_2502_);
if (v_isSharedCheck_2551_ == 0)
{
lean_object* v_unused_2552_; lean_object* v_unused_2553_; lean_object* v_unused_2554_; lean_object* v_unused_2555_; lean_object* v_unused_2556_; 
v_unused_2552_ = lean_ctor_get(v_l_2502_, 4);
lean_dec(v_unused_2552_);
v_unused_2553_ = lean_ctor_get(v_l_2502_, 3);
lean_dec(v_unused_2553_);
v_unused_2554_ = lean_ctor_get(v_l_2502_, 2);
lean_dec(v_unused_2554_);
v_unused_2555_ = lean_ctor_get(v_l_2502_, 1);
lean_dec(v_unused_2555_);
v_unused_2556_ = lean_ctor_get(v_l_2502_, 0);
lean_dec(v_unused_2556_);
v___x_2525_ = v_l_2502_;
v_isShared_2526_ = v_isSharedCheck_2551_;
goto v_resetjp_2524_;
}
else
{
lean_dec(v_l_2502_);
v___x_2525_ = lean_box(0);
v_isShared_2526_ = v_isSharedCheck_2551_;
goto v_resetjp_2524_;
}
v_resetjp_2524_:
{
lean_object* v___x_2527_; lean_object* v___x_2528_; lean_object* v___y_2530_; lean_object* v___y_2531_; lean_object* v___y_2532_; lean_object* v___y_2541_; 
v___x_2527_ = lean_nat_add(v___x_2497_, v_size_2498_);
v___x_2528_ = lean_nat_add(v___x_2527_, v_size_2499_);
lean_dec(v_size_2499_);
if (lean_obj_tag(v_l_2518_) == 0)
{
lean_object* v_size_2549_; 
v_size_2549_ = lean_ctor_get(v_l_2518_, 0);
lean_inc(v_size_2549_);
v___y_2541_ = v_size_2549_;
goto v___jp_2540_;
}
else
{
lean_object* v___x_2550_; 
v___x_2550_ = lean_unsigned_to_nat(0u);
v___y_2541_ = v___x_2550_;
goto v___jp_2540_;
}
v___jp_2529_:
{
lean_object* v___x_2533_; lean_object* v___x_2535_; 
v___x_2533_ = lean_nat_add(v___y_2530_, v___y_2532_);
lean_dec(v___y_2532_);
lean_dec(v___y_2530_);
if (v_isShared_2526_ == 0)
{
lean_ctor_set(v___x_2525_, 4, v_r_2503_);
lean_ctor_set(v___x_2525_, 3, v_r_2519_);
lean_ctor_set(v___x_2525_, 2, v_v_2501_);
lean_ctor_set(v___x_2525_, 1, v_k_2500_);
lean_ctor_set(v___x_2525_, 0, v___x_2533_);
v___x_2535_ = v___x_2525_;
goto v_reusejp_2534_;
}
else
{
lean_object* v_reuseFailAlloc_2539_; 
v_reuseFailAlloc_2539_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2539_, 0, v___x_2533_);
lean_ctor_set(v_reuseFailAlloc_2539_, 1, v_k_2500_);
lean_ctor_set(v_reuseFailAlloc_2539_, 2, v_v_2501_);
lean_ctor_set(v_reuseFailAlloc_2539_, 3, v_r_2519_);
lean_ctor_set(v_reuseFailAlloc_2539_, 4, v_r_2503_);
v___x_2535_ = v_reuseFailAlloc_2539_;
goto v_reusejp_2534_;
}
v_reusejp_2534_:
{
lean_object* v___x_2537_; 
if (v_isShared_2514_ == 0)
{
lean_ctor_set(v___x_2513_, 4, v___x_2535_);
lean_ctor_set(v___x_2513_, 3, v___y_2531_);
lean_ctor_set(v___x_2513_, 2, v_v_2517_);
lean_ctor_set(v___x_2513_, 1, v_k_2516_);
lean_ctor_set(v___x_2513_, 0, v___x_2528_);
v___x_2537_ = v___x_2513_;
goto v_reusejp_2536_;
}
else
{
lean_object* v_reuseFailAlloc_2538_; 
v_reuseFailAlloc_2538_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2538_, 0, v___x_2528_);
lean_ctor_set(v_reuseFailAlloc_2538_, 1, v_k_2516_);
lean_ctor_set(v_reuseFailAlloc_2538_, 2, v_v_2517_);
lean_ctor_set(v_reuseFailAlloc_2538_, 3, v___y_2531_);
lean_ctor_set(v_reuseFailAlloc_2538_, 4, v___x_2535_);
v___x_2537_ = v_reuseFailAlloc_2538_;
goto v_reusejp_2536_;
}
v_reusejp_2536_:
{
return v___x_2537_;
}
}
}
v___jp_2540_:
{
lean_object* v___x_2542_; lean_object* v___x_2544_; 
v___x_2542_ = lean_nat_add(v___x_2527_, v___y_2541_);
lean_dec(v___y_2541_);
lean_dec(v___x_2527_);
if (v_isShared_2354_ == 0)
{
lean_ctor_set(v___x_2353_, 4, v_l_2518_);
lean_ctor_set(v___x_2353_, 0, v___x_2542_);
v___x_2544_ = v___x_2353_;
goto v_reusejp_2543_;
}
else
{
lean_object* v_reuseFailAlloc_2548_; 
v_reuseFailAlloc_2548_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2548_, 0, v___x_2542_);
lean_ctor_set(v_reuseFailAlloc_2548_, 1, v_k_2348_);
lean_ctor_set(v_reuseFailAlloc_2548_, 2, v_v_2349_);
lean_ctor_set(v_reuseFailAlloc_2548_, 3, v_l_2350_);
lean_ctor_set(v_reuseFailAlloc_2548_, 4, v_l_2518_);
v___x_2544_ = v_reuseFailAlloc_2548_;
goto v_reusejp_2543_;
}
v_reusejp_2543_:
{
lean_object* v___x_2545_; 
v___x_2545_ = lean_nat_add(v___x_2497_, v_size_2520_);
if (lean_obj_tag(v_r_2519_) == 0)
{
lean_object* v_size_2546_; 
v_size_2546_ = lean_ctor_get(v_r_2519_, 0);
lean_inc(v_size_2546_);
v___y_2530_ = v___x_2545_;
v___y_2531_ = v___x_2544_;
v___y_2532_ = v_size_2546_;
goto v___jp_2529_;
}
else
{
lean_object* v___x_2547_; 
v___x_2547_ = lean_unsigned_to_nat(0u);
v___y_2530_ = v___x_2545_;
v___y_2531_ = v___x_2544_;
v___y_2532_ = v___x_2547_;
goto v___jp_2529_;
}
}
}
}
}
else
{
lean_object* v___x_2557_; lean_object* v___x_2558_; lean_object* v___x_2559_; lean_object* v___x_2561_; 
lean_del_object(v___x_2353_);
v___x_2557_ = lean_nat_add(v___x_2497_, v_size_2498_);
v___x_2558_ = lean_nat_add(v___x_2557_, v_size_2499_);
lean_dec(v_size_2499_);
v___x_2559_ = lean_nat_add(v___x_2557_, v_size_2515_);
lean_dec(v___x_2557_);
lean_inc_ref(v_l_2350_);
if (v_isShared_2514_ == 0)
{
lean_ctor_set(v___x_2513_, 4, v_l_2502_);
lean_ctor_set(v___x_2513_, 3, v_l_2350_);
lean_ctor_set(v___x_2513_, 2, v_v_2349_);
lean_ctor_set(v___x_2513_, 1, v_k_2348_);
lean_ctor_set(v___x_2513_, 0, v___x_2559_);
v___x_2561_ = v___x_2513_;
goto v_reusejp_2560_;
}
else
{
lean_object* v_reuseFailAlloc_2574_; 
v_reuseFailAlloc_2574_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2574_, 0, v___x_2559_);
lean_ctor_set(v_reuseFailAlloc_2574_, 1, v_k_2348_);
lean_ctor_set(v_reuseFailAlloc_2574_, 2, v_v_2349_);
lean_ctor_set(v_reuseFailAlloc_2574_, 3, v_l_2350_);
lean_ctor_set(v_reuseFailAlloc_2574_, 4, v_l_2502_);
v___x_2561_ = v_reuseFailAlloc_2574_;
goto v_reusejp_2560_;
}
v_reusejp_2560_:
{
lean_object* v___x_2563_; uint8_t v_isShared_2564_; uint8_t v_isSharedCheck_2568_; 
v_isSharedCheck_2568_ = !lean_is_exclusive(v_l_2350_);
if (v_isSharedCheck_2568_ == 0)
{
lean_object* v_unused_2569_; lean_object* v_unused_2570_; lean_object* v_unused_2571_; lean_object* v_unused_2572_; lean_object* v_unused_2573_; 
v_unused_2569_ = lean_ctor_get(v_l_2350_, 4);
lean_dec(v_unused_2569_);
v_unused_2570_ = lean_ctor_get(v_l_2350_, 3);
lean_dec(v_unused_2570_);
v_unused_2571_ = lean_ctor_get(v_l_2350_, 2);
lean_dec(v_unused_2571_);
v_unused_2572_ = lean_ctor_get(v_l_2350_, 1);
lean_dec(v_unused_2572_);
v_unused_2573_ = lean_ctor_get(v_l_2350_, 0);
lean_dec(v_unused_2573_);
v___x_2563_ = v_l_2350_;
v_isShared_2564_ = v_isSharedCheck_2568_;
goto v_resetjp_2562_;
}
else
{
lean_dec(v_l_2350_);
v___x_2563_ = lean_box(0);
v_isShared_2564_ = v_isSharedCheck_2568_;
goto v_resetjp_2562_;
}
v_resetjp_2562_:
{
lean_object* v___x_2566_; 
if (v_isShared_2564_ == 0)
{
lean_ctor_set(v___x_2563_, 4, v_r_2503_);
lean_ctor_set(v___x_2563_, 3, v___x_2561_);
lean_ctor_set(v___x_2563_, 2, v_v_2501_);
lean_ctor_set(v___x_2563_, 1, v_k_2500_);
lean_ctor_set(v___x_2563_, 0, v___x_2558_);
v___x_2566_ = v___x_2563_;
goto v_reusejp_2565_;
}
else
{
lean_object* v_reuseFailAlloc_2567_; 
v_reuseFailAlloc_2567_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2567_, 0, v___x_2558_);
lean_ctor_set(v_reuseFailAlloc_2567_, 1, v_k_2500_);
lean_ctor_set(v_reuseFailAlloc_2567_, 2, v_v_2501_);
lean_ctor_set(v_reuseFailAlloc_2567_, 3, v___x_2561_);
lean_ctor_set(v_reuseFailAlloc_2567_, 4, v_r_2503_);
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
}
}
}
else
{
lean_object* v_l_2581_; 
v_l_2581_ = lean_ctor_get(v_impl_2496_, 3);
lean_inc(v_l_2581_);
if (lean_obj_tag(v_l_2581_) == 0)
{
lean_object* v_r_2582_; lean_object* v_k_2583_; lean_object* v_v_2584_; lean_object* v___x_2586_; uint8_t v_isShared_2587_; uint8_t v_isSharedCheck_2607_; 
v_r_2582_ = lean_ctor_get(v_impl_2496_, 4);
v_k_2583_ = lean_ctor_get(v_impl_2496_, 1);
v_v_2584_ = lean_ctor_get(v_impl_2496_, 2);
v_isSharedCheck_2607_ = !lean_is_exclusive(v_impl_2496_);
if (v_isSharedCheck_2607_ == 0)
{
lean_object* v_unused_2608_; lean_object* v_unused_2609_; 
v_unused_2608_ = lean_ctor_get(v_impl_2496_, 3);
lean_dec(v_unused_2608_);
v_unused_2609_ = lean_ctor_get(v_impl_2496_, 0);
lean_dec(v_unused_2609_);
v___x_2586_ = v_impl_2496_;
v_isShared_2587_ = v_isSharedCheck_2607_;
goto v_resetjp_2585_;
}
else
{
lean_inc(v_r_2582_);
lean_inc(v_v_2584_);
lean_inc(v_k_2583_);
lean_dec(v_impl_2496_);
v___x_2586_ = lean_box(0);
v_isShared_2587_ = v_isSharedCheck_2607_;
goto v_resetjp_2585_;
}
v_resetjp_2585_:
{
lean_object* v_k_2588_; lean_object* v_v_2589_; lean_object* v___x_2591_; uint8_t v_isShared_2592_; uint8_t v_isSharedCheck_2603_; 
v_k_2588_ = lean_ctor_get(v_l_2581_, 1);
v_v_2589_ = lean_ctor_get(v_l_2581_, 2);
v_isSharedCheck_2603_ = !lean_is_exclusive(v_l_2581_);
if (v_isSharedCheck_2603_ == 0)
{
lean_object* v_unused_2604_; lean_object* v_unused_2605_; lean_object* v_unused_2606_; 
v_unused_2604_ = lean_ctor_get(v_l_2581_, 4);
lean_dec(v_unused_2604_);
v_unused_2605_ = lean_ctor_get(v_l_2581_, 3);
lean_dec(v_unused_2605_);
v_unused_2606_ = lean_ctor_get(v_l_2581_, 0);
lean_dec(v_unused_2606_);
v___x_2591_ = v_l_2581_;
v_isShared_2592_ = v_isSharedCheck_2603_;
goto v_resetjp_2590_;
}
else
{
lean_inc(v_v_2589_);
lean_inc(v_k_2588_);
lean_dec(v_l_2581_);
v___x_2591_ = lean_box(0);
v_isShared_2592_ = v_isSharedCheck_2603_;
goto v_resetjp_2590_;
}
v_resetjp_2590_:
{
lean_object* v___x_2593_; lean_object* v___x_2595_; 
v___x_2593_ = lean_unsigned_to_nat(3u);
lean_inc_n(v_r_2582_, 2);
if (v_isShared_2592_ == 0)
{
lean_ctor_set(v___x_2591_, 4, v_r_2582_);
lean_ctor_set(v___x_2591_, 3, v_r_2582_);
lean_ctor_set(v___x_2591_, 2, v_v_2349_);
lean_ctor_set(v___x_2591_, 1, v_k_2348_);
lean_ctor_set(v___x_2591_, 0, v___x_2497_);
v___x_2595_ = v___x_2591_;
goto v_reusejp_2594_;
}
else
{
lean_object* v_reuseFailAlloc_2602_; 
v_reuseFailAlloc_2602_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2602_, 0, v___x_2497_);
lean_ctor_set(v_reuseFailAlloc_2602_, 1, v_k_2348_);
lean_ctor_set(v_reuseFailAlloc_2602_, 2, v_v_2349_);
lean_ctor_set(v_reuseFailAlloc_2602_, 3, v_r_2582_);
lean_ctor_set(v_reuseFailAlloc_2602_, 4, v_r_2582_);
v___x_2595_ = v_reuseFailAlloc_2602_;
goto v_reusejp_2594_;
}
v_reusejp_2594_:
{
lean_object* v___x_2597_; 
lean_inc(v_r_2582_);
if (v_isShared_2587_ == 0)
{
lean_ctor_set(v___x_2586_, 3, v_r_2582_);
lean_ctor_set(v___x_2586_, 0, v___x_2497_);
v___x_2597_ = v___x_2586_;
goto v_reusejp_2596_;
}
else
{
lean_object* v_reuseFailAlloc_2601_; 
v_reuseFailAlloc_2601_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2601_, 0, v___x_2497_);
lean_ctor_set(v_reuseFailAlloc_2601_, 1, v_k_2583_);
lean_ctor_set(v_reuseFailAlloc_2601_, 2, v_v_2584_);
lean_ctor_set(v_reuseFailAlloc_2601_, 3, v_r_2582_);
lean_ctor_set(v_reuseFailAlloc_2601_, 4, v_r_2582_);
v___x_2597_ = v_reuseFailAlloc_2601_;
goto v_reusejp_2596_;
}
v_reusejp_2596_:
{
lean_object* v___x_2599_; 
if (v_isShared_2354_ == 0)
{
lean_ctor_set(v___x_2353_, 4, v___x_2597_);
lean_ctor_set(v___x_2353_, 3, v___x_2595_);
lean_ctor_set(v___x_2353_, 2, v_v_2589_);
lean_ctor_set(v___x_2353_, 1, v_k_2588_);
lean_ctor_set(v___x_2353_, 0, v___x_2593_);
v___x_2599_ = v___x_2353_;
goto v_reusejp_2598_;
}
else
{
lean_object* v_reuseFailAlloc_2600_; 
v_reuseFailAlloc_2600_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2600_, 0, v___x_2593_);
lean_ctor_set(v_reuseFailAlloc_2600_, 1, v_k_2588_);
lean_ctor_set(v_reuseFailAlloc_2600_, 2, v_v_2589_);
lean_ctor_set(v_reuseFailAlloc_2600_, 3, v___x_2595_);
lean_ctor_set(v_reuseFailAlloc_2600_, 4, v___x_2597_);
v___x_2599_ = v_reuseFailAlloc_2600_;
goto v_reusejp_2598_;
}
v_reusejp_2598_:
{
return v___x_2599_;
}
}
}
}
}
}
else
{
lean_object* v_r_2610_; 
v_r_2610_ = lean_ctor_get(v_impl_2496_, 4);
lean_inc(v_r_2610_);
if (lean_obj_tag(v_r_2610_) == 0)
{
lean_object* v_k_2611_; lean_object* v_v_2612_; lean_object* v___x_2614_; uint8_t v_isShared_2615_; uint8_t v_isSharedCheck_2623_; 
v_k_2611_ = lean_ctor_get(v_impl_2496_, 1);
v_v_2612_ = lean_ctor_get(v_impl_2496_, 2);
v_isSharedCheck_2623_ = !lean_is_exclusive(v_impl_2496_);
if (v_isSharedCheck_2623_ == 0)
{
lean_object* v_unused_2624_; lean_object* v_unused_2625_; lean_object* v_unused_2626_; 
v_unused_2624_ = lean_ctor_get(v_impl_2496_, 4);
lean_dec(v_unused_2624_);
v_unused_2625_ = lean_ctor_get(v_impl_2496_, 3);
lean_dec(v_unused_2625_);
v_unused_2626_ = lean_ctor_get(v_impl_2496_, 0);
lean_dec(v_unused_2626_);
v___x_2614_ = v_impl_2496_;
v_isShared_2615_ = v_isSharedCheck_2623_;
goto v_resetjp_2613_;
}
else
{
lean_inc(v_v_2612_);
lean_inc(v_k_2611_);
lean_dec(v_impl_2496_);
v___x_2614_ = lean_box(0);
v_isShared_2615_ = v_isSharedCheck_2623_;
goto v_resetjp_2613_;
}
v_resetjp_2613_:
{
lean_object* v___x_2616_; lean_object* v___x_2618_; 
v___x_2616_ = lean_unsigned_to_nat(3u);
if (v_isShared_2615_ == 0)
{
lean_ctor_set(v___x_2614_, 4, v_l_2581_);
lean_ctor_set(v___x_2614_, 2, v_v_2349_);
lean_ctor_set(v___x_2614_, 1, v_k_2348_);
lean_ctor_set(v___x_2614_, 0, v___x_2497_);
v___x_2618_ = v___x_2614_;
goto v_reusejp_2617_;
}
else
{
lean_object* v_reuseFailAlloc_2622_; 
v_reuseFailAlloc_2622_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2622_, 0, v___x_2497_);
lean_ctor_set(v_reuseFailAlloc_2622_, 1, v_k_2348_);
lean_ctor_set(v_reuseFailAlloc_2622_, 2, v_v_2349_);
lean_ctor_set(v_reuseFailAlloc_2622_, 3, v_l_2581_);
lean_ctor_set(v_reuseFailAlloc_2622_, 4, v_l_2581_);
v___x_2618_ = v_reuseFailAlloc_2622_;
goto v_reusejp_2617_;
}
v_reusejp_2617_:
{
lean_object* v___x_2620_; 
if (v_isShared_2354_ == 0)
{
lean_ctor_set(v___x_2353_, 4, v_r_2610_);
lean_ctor_set(v___x_2353_, 3, v___x_2618_);
lean_ctor_set(v___x_2353_, 2, v_v_2612_);
lean_ctor_set(v___x_2353_, 1, v_k_2611_);
lean_ctor_set(v___x_2353_, 0, v___x_2616_);
v___x_2620_ = v___x_2353_;
goto v_reusejp_2619_;
}
else
{
lean_object* v_reuseFailAlloc_2621_; 
v_reuseFailAlloc_2621_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2621_, 0, v___x_2616_);
lean_ctor_set(v_reuseFailAlloc_2621_, 1, v_k_2611_);
lean_ctor_set(v_reuseFailAlloc_2621_, 2, v_v_2612_);
lean_ctor_set(v_reuseFailAlloc_2621_, 3, v___x_2618_);
lean_ctor_set(v_reuseFailAlloc_2621_, 4, v_r_2610_);
v___x_2620_ = v_reuseFailAlloc_2621_;
goto v_reusejp_2619_;
}
v_reusejp_2619_:
{
return v___x_2620_;
}
}
}
}
else
{
lean_object* v___x_2627_; lean_object* v___x_2629_; 
v___x_2627_ = lean_unsigned_to_nat(2u);
if (v_isShared_2354_ == 0)
{
lean_ctor_set(v___x_2353_, 4, v_impl_2496_);
lean_ctor_set(v___x_2353_, 3, v_r_2610_);
lean_ctor_set(v___x_2353_, 0, v___x_2627_);
v___x_2629_ = v___x_2353_;
goto v_reusejp_2628_;
}
else
{
lean_object* v_reuseFailAlloc_2630_; 
v_reuseFailAlloc_2630_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2630_, 0, v___x_2627_);
lean_ctor_set(v_reuseFailAlloc_2630_, 1, v_k_2348_);
lean_ctor_set(v_reuseFailAlloc_2630_, 2, v_v_2349_);
lean_ctor_set(v_reuseFailAlloc_2630_, 3, v_r_2610_);
lean_ctor_set(v_reuseFailAlloc_2630_, 4, v_impl_2496_);
v___x_2629_ = v_reuseFailAlloc_2630_;
goto v_reusejp_2628_;
}
v_reusejp_2628_:
{
return v___x_2629_;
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
lean_object* v___x_2632_; lean_object* v___x_2633_; 
v___x_2632_ = lean_unsigned_to_nat(1u);
v___x_2633_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2633_, 0, v___x_2632_);
lean_ctor_set(v___x_2633_, 1, v_k_2344_);
lean_ctor_set(v___x_2633_, 2, v_v_2345_);
lean_ctor_set(v___x_2633_, 3, v_t_2346_);
lean_ctor_set(v___x_2633_, 4, v_t_2346_);
return v___x_2633_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson_spec__0_spec__1(size_t v_sz_2634_, size_t v_i_2635_, lean_object* v_bs_2636_){
_start:
{
uint8_t v___x_2637_; 
v___x_2637_ = lean_usize_dec_lt(v_i_2635_, v_sz_2634_);
if (v___x_2637_ == 0)
{
lean_object* v___x_2638_; 
v___x_2638_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2638_, 0, v_bs_2636_);
return v___x_2638_;
}
else
{
lean_object* v_v_2639_; lean_object* v___x_2640_; lean_object* v_bs_x27_2641_; lean_object* v_a_2643_; lean_object* v___x_2648_; lean_object* v___x_2649_; uint8_t v___x_2714_; 
v_v_2639_ = lean_array_uget(v_bs_2636_, v_i_2635_);
v___x_2640_ = lean_unsigned_to_nat(0u);
v_bs_x27_2641_ = lean_array_uset(v_bs_2636_, v_i_2635_, v___x_2640_);
v___x_2648_ = lean_array_get_size(v_v_2639_);
v___x_2649_ = lean_unsigned_to_nat(4u);
v___x_2714_ = lean_nat_dec_eq(v___x_2648_, v___x_2649_);
if (v___x_2714_ == 0)
{
lean_object* v___x_2715_; uint8_t v___x_2716_; 
v___x_2715_ = lean_unsigned_to_nat(5u);
v___x_2716_ = lean_nat_dec_eq(v___x_2648_, v___x_2715_);
if (v___x_2716_ == 0)
{
lean_object* v___x_2717_; lean_object* v___x_2718_; lean_object* v___x_2719_; lean_object* v___x_2720_; 
lean_dec_ref(v_bs_x27_2641_);
lean_dec(v_v_2639_);
v___x_2717_ = ((lean_object*)(l_Lean_Lsp_instFromJsonRefInfo___lam__0___closed__0));
v___x_2718_ = l_Nat_reprFast(v___x_2648_);
v___x_2719_ = lean_string_append(v___x_2717_, v___x_2718_);
lean_dec_ref(v___x_2718_);
v___x_2720_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2720_, 0, v___x_2719_);
return v___x_2720_;
}
else
{
goto v___jp_2650_;
}
}
else
{
goto v___jp_2650_;
}
v___jp_2642_:
{
size_t v___x_2644_; size_t v___x_2645_; lean_object* v___x_2646_; 
v___x_2644_ = ((size_t)1ULL);
v___x_2645_ = lean_usize_add(v_i_2635_, v___x_2644_);
v___x_2646_ = lean_array_uset(v_bs_x27_2641_, v_i_2635_, v_a_2643_);
v_i_2635_ = v___x_2645_;
v_bs_2636_ = v___x_2646_;
goto _start;
}
v___jp_2650_:
{
lean_object* v___x_2651_; lean_object* v___x_2652_; 
v___x_2651_ = lean_array_fget_borrowed(v_v_2639_, v___x_2640_);
lean_inc(v___x_2651_);
v___x_2652_ = l_Lean_Json_getNat_x3f(v___x_2651_);
if (lean_obj_tag(v___x_2652_) == 0)
{
lean_object* v_a_2653_; lean_object* v___x_2655_; uint8_t v_isShared_2656_; uint8_t v_isSharedCheck_2660_; 
lean_dec_ref(v_bs_x27_2641_);
lean_dec(v_v_2639_);
v_a_2653_ = lean_ctor_get(v___x_2652_, 0);
v_isSharedCheck_2660_ = !lean_is_exclusive(v___x_2652_);
if (v_isSharedCheck_2660_ == 0)
{
v___x_2655_ = v___x_2652_;
v_isShared_2656_ = v_isSharedCheck_2660_;
goto v_resetjp_2654_;
}
else
{
lean_inc(v_a_2653_);
lean_dec(v___x_2652_);
v___x_2655_ = lean_box(0);
v_isShared_2656_ = v_isSharedCheck_2660_;
goto v_resetjp_2654_;
}
v_resetjp_2654_:
{
lean_object* v___x_2658_; 
if (v_isShared_2656_ == 0)
{
v___x_2658_ = v___x_2655_;
goto v_reusejp_2657_;
}
else
{
lean_object* v_reuseFailAlloc_2659_; 
v_reuseFailAlloc_2659_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2659_, 0, v_a_2653_);
v___x_2658_ = v_reuseFailAlloc_2659_;
goto v_reusejp_2657_;
}
v_reusejp_2657_:
{
return v___x_2658_;
}
}
}
else
{
lean_object* v_a_2661_; lean_object* v___x_2662_; lean_object* v___x_2663_; lean_object* v___x_2664_; 
v_a_2661_ = lean_ctor_get(v___x_2652_, 0);
lean_inc(v_a_2661_);
lean_dec_ref_known(v___x_2652_, 1);
v___x_2662_ = lean_unsigned_to_nat(1u);
v___x_2663_ = lean_array_fget_borrowed(v_v_2639_, v___x_2662_);
lean_inc(v___x_2663_);
v___x_2664_ = l_Lean_Json_getNat_x3f(v___x_2663_);
if (lean_obj_tag(v___x_2664_) == 0)
{
lean_object* v_a_2665_; lean_object* v___x_2667_; uint8_t v_isShared_2668_; uint8_t v_isSharedCheck_2672_; 
lean_dec(v_a_2661_);
lean_dec_ref(v_bs_x27_2641_);
lean_dec(v_v_2639_);
v_a_2665_ = lean_ctor_get(v___x_2664_, 0);
v_isSharedCheck_2672_ = !lean_is_exclusive(v___x_2664_);
if (v_isSharedCheck_2672_ == 0)
{
v___x_2667_ = v___x_2664_;
v_isShared_2668_ = v_isSharedCheck_2672_;
goto v_resetjp_2666_;
}
else
{
lean_inc(v_a_2665_);
lean_dec(v___x_2664_);
v___x_2667_ = lean_box(0);
v_isShared_2668_ = v_isSharedCheck_2672_;
goto v_resetjp_2666_;
}
v_resetjp_2666_:
{
lean_object* v___x_2670_; 
if (v_isShared_2668_ == 0)
{
v___x_2670_ = v___x_2667_;
goto v_reusejp_2669_;
}
else
{
lean_object* v_reuseFailAlloc_2671_; 
v_reuseFailAlloc_2671_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2671_, 0, v_a_2665_);
v___x_2670_ = v_reuseFailAlloc_2671_;
goto v_reusejp_2669_;
}
v_reusejp_2669_:
{
return v___x_2670_;
}
}
}
else
{
lean_object* v_a_2673_; lean_object* v___x_2674_; lean_object* v___x_2675_; lean_object* v___x_2676_; 
v_a_2673_ = lean_ctor_get(v___x_2664_, 0);
lean_inc(v_a_2673_);
lean_dec_ref_known(v___x_2664_, 1);
v___x_2674_ = lean_unsigned_to_nat(2u);
v___x_2675_ = lean_array_fget_borrowed(v_v_2639_, v___x_2674_);
lean_inc(v___x_2675_);
v___x_2676_ = l_Lean_Json_getNat_x3f(v___x_2675_);
if (lean_obj_tag(v___x_2676_) == 0)
{
lean_object* v_a_2677_; lean_object* v___x_2679_; uint8_t v_isShared_2680_; uint8_t v_isSharedCheck_2684_; 
lean_dec(v_a_2673_);
lean_dec(v_a_2661_);
lean_dec_ref(v_bs_x27_2641_);
lean_dec(v_v_2639_);
v_a_2677_ = lean_ctor_get(v___x_2676_, 0);
v_isSharedCheck_2684_ = !lean_is_exclusive(v___x_2676_);
if (v_isSharedCheck_2684_ == 0)
{
v___x_2679_ = v___x_2676_;
v_isShared_2680_ = v_isSharedCheck_2684_;
goto v_resetjp_2678_;
}
else
{
lean_inc(v_a_2677_);
lean_dec(v___x_2676_);
v___x_2679_ = lean_box(0);
v_isShared_2680_ = v_isSharedCheck_2684_;
goto v_resetjp_2678_;
}
v_resetjp_2678_:
{
lean_object* v___x_2682_; 
if (v_isShared_2680_ == 0)
{
v___x_2682_ = v___x_2679_;
goto v_reusejp_2681_;
}
else
{
lean_object* v_reuseFailAlloc_2683_; 
v_reuseFailAlloc_2683_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2683_, 0, v_a_2677_);
v___x_2682_ = v_reuseFailAlloc_2683_;
goto v_reusejp_2681_;
}
v_reusejp_2681_:
{
return v___x_2682_;
}
}
}
else
{
lean_object* v_a_2685_; lean_object* v___x_2686_; lean_object* v___x_2687_; lean_object* v___x_2688_; 
v_a_2685_ = lean_ctor_get(v___x_2676_, 0);
lean_inc(v_a_2685_);
lean_dec_ref_known(v___x_2676_, 1);
v___x_2686_ = lean_unsigned_to_nat(3u);
v___x_2687_ = lean_array_fget_borrowed(v_v_2639_, v___x_2686_);
lean_inc(v___x_2687_);
v___x_2688_ = l_Lean_Json_getNat_x3f(v___x_2687_);
if (lean_obj_tag(v___x_2688_) == 0)
{
lean_object* v_a_2689_; lean_object* v___x_2691_; uint8_t v_isShared_2692_; uint8_t v_isSharedCheck_2696_; 
lean_dec(v_a_2685_);
lean_dec(v_a_2673_);
lean_dec(v_a_2661_);
lean_dec_ref(v_bs_x27_2641_);
lean_dec(v_v_2639_);
v_a_2689_ = lean_ctor_get(v___x_2688_, 0);
v_isSharedCheck_2696_ = !lean_is_exclusive(v___x_2688_);
if (v_isSharedCheck_2696_ == 0)
{
v___x_2691_ = v___x_2688_;
v_isShared_2692_ = v_isSharedCheck_2696_;
goto v_resetjp_2690_;
}
else
{
lean_inc(v_a_2689_);
lean_dec(v___x_2688_);
v___x_2691_ = lean_box(0);
v_isShared_2692_ = v_isSharedCheck_2696_;
goto v_resetjp_2690_;
}
v_resetjp_2690_:
{
lean_object* v___x_2694_; 
if (v_isShared_2692_ == 0)
{
v___x_2694_ = v___x_2691_;
goto v_reusejp_2693_;
}
else
{
lean_object* v_reuseFailAlloc_2695_; 
v_reuseFailAlloc_2695_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2695_, 0, v_a_2689_);
v___x_2694_ = v_reuseFailAlloc_2695_;
goto v_reusejp_2693_;
}
v_reusejp_2693_:
{
return v___x_2694_;
}
}
}
else
{
lean_object* v_a_2697_; lean_object* v___x_2698_; uint8_t v___x_2699_; 
v_a_2697_ = lean_ctor_get(v___x_2688_, 0);
lean_inc(v_a_2697_);
lean_dec_ref_known(v___x_2688_, 1);
v___x_2698_ = lean_unsigned_to_nat(5u);
v___x_2699_ = lean_nat_dec_eq(v___x_2648_, v___x_2698_);
if (v___x_2699_ == 0)
{
lean_object* v___x_2700_; lean_object* v___x_2701_; 
lean_dec(v_v_2639_);
v___x_2700_ = ((lean_object*)(l_Lean_Lsp_instInhabitedImportInfo_default___closed__0));
v___x_2701_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2701_, 0, v_a_2661_);
lean_ctor_set(v___x_2701_, 1, v_a_2673_);
lean_ctor_set(v___x_2701_, 2, v_a_2685_);
lean_ctor_set(v___x_2701_, 3, v_a_2697_);
lean_ctor_set(v___x_2701_, 4, v___x_2700_);
v_a_2643_ = v___x_2701_;
goto v___jp_2642_;
}
else
{
lean_object* v___x_2702_; lean_object* v___x_2703_; 
v___x_2702_ = lean_array_fget(v_v_2639_, v___x_2649_);
lean_dec(v_v_2639_);
v___x_2703_ = l_Lean_Json_getStr_x3f(v___x_2702_);
if (lean_obj_tag(v___x_2703_) == 0)
{
lean_object* v_a_2704_; lean_object* v___x_2706_; uint8_t v_isShared_2707_; uint8_t v_isSharedCheck_2711_; 
lean_dec(v_a_2697_);
lean_dec(v_a_2685_);
lean_dec(v_a_2673_);
lean_dec(v_a_2661_);
lean_dec_ref(v_bs_x27_2641_);
v_a_2704_ = lean_ctor_get(v___x_2703_, 0);
v_isSharedCheck_2711_ = !lean_is_exclusive(v___x_2703_);
if (v_isSharedCheck_2711_ == 0)
{
v___x_2706_ = v___x_2703_;
v_isShared_2707_ = v_isSharedCheck_2711_;
goto v_resetjp_2705_;
}
else
{
lean_inc(v_a_2704_);
lean_dec(v___x_2703_);
v___x_2706_ = lean_box(0);
v_isShared_2707_ = v_isSharedCheck_2711_;
goto v_resetjp_2705_;
}
v_resetjp_2705_:
{
lean_object* v___x_2709_; 
if (v_isShared_2707_ == 0)
{
v___x_2709_ = v___x_2706_;
goto v_reusejp_2708_;
}
else
{
lean_object* v_reuseFailAlloc_2710_; 
v_reuseFailAlloc_2710_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2710_, 0, v_a_2704_);
v___x_2709_ = v_reuseFailAlloc_2710_;
goto v_reusejp_2708_;
}
v_reusejp_2708_:
{
return v___x_2709_;
}
}
}
else
{
lean_object* v_a_2712_; lean_object* v___x_2713_; 
v_a_2712_ = lean_ctor_get(v___x_2703_, 0);
lean_inc(v_a_2712_);
lean_dec_ref_known(v___x_2703_, 1);
v___x_2713_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2713_, 0, v_a_2661_);
lean_ctor_set(v___x_2713_, 1, v_a_2673_);
lean_ctor_set(v___x_2713_, 2, v_a_2685_);
lean_ctor_set(v___x_2713_, 3, v_a_2697_);
lean_ctor_set(v___x_2713_, 4, v_a_2712_);
v_a_2643_ = v___x_2713_;
goto v___jp_2642_;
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
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson_spec__0_spec__1___boxed(lean_object* v_sz_2721_, lean_object* v_i_2722_, lean_object* v_bs_2723_){
_start:
{
size_t v_sz_boxed_2724_; size_t v_i_boxed_2725_; lean_object* v_res_2726_; 
v_sz_boxed_2724_ = lean_unbox_usize(v_sz_2721_);
lean_dec(v_sz_2721_);
v_i_boxed_2725_ = lean_unbox_usize(v_i_2722_);
lean_dec(v_i_2722_);
v_res_2726_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson_spec__0_spec__1(v_sz_boxed_2724_, v_i_boxed_2725_, v_bs_2723_);
return v_res_2726_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson_spec__0_spec__0_spec__1_spec__4(size_t v_sz_2727_, size_t v_i_2728_, lean_object* v_bs_2729_){
_start:
{
uint8_t v___x_2730_; 
v___x_2730_ = lean_usize_dec_lt(v_i_2728_, v_sz_2727_);
if (v___x_2730_ == 0)
{
lean_object* v___x_2731_; 
v___x_2731_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2731_, 0, v_bs_2729_);
return v___x_2731_;
}
else
{
lean_object* v_v_2732_; lean_object* v___x_2733_; 
v_v_2732_ = lean_array_uget_borrowed(v_bs_2729_, v_i_2728_);
lean_inc(v_v_2732_);
v___x_2733_ = l_Lean_Array_fromJson_x3f___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson_spec__0_spec__0_spec__1_spec__3(v_v_2732_);
if (lean_obj_tag(v___x_2733_) == 0)
{
lean_object* v_a_2734_; lean_object* v___x_2736_; uint8_t v_isShared_2737_; uint8_t v_isSharedCheck_2741_; 
lean_dec_ref(v_bs_2729_);
v_a_2734_ = lean_ctor_get(v___x_2733_, 0);
v_isSharedCheck_2741_ = !lean_is_exclusive(v___x_2733_);
if (v_isSharedCheck_2741_ == 0)
{
v___x_2736_ = v___x_2733_;
v_isShared_2737_ = v_isSharedCheck_2741_;
goto v_resetjp_2735_;
}
else
{
lean_inc(v_a_2734_);
lean_dec(v___x_2733_);
v___x_2736_ = lean_box(0);
v_isShared_2737_ = v_isSharedCheck_2741_;
goto v_resetjp_2735_;
}
v_resetjp_2735_:
{
lean_object* v___x_2739_; 
if (v_isShared_2737_ == 0)
{
v___x_2739_ = v___x_2736_;
goto v_reusejp_2738_;
}
else
{
lean_object* v_reuseFailAlloc_2740_; 
v_reuseFailAlloc_2740_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2740_, 0, v_a_2734_);
v___x_2739_ = v_reuseFailAlloc_2740_;
goto v_reusejp_2738_;
}
v_reusejp_2738_:
{
return v___x_2739_;
}
}
}
else
{
lean_object* v_a_2742_; lean_object* v___x_2743_; lean_object* v_bs_x27_2744_; size_t v___x_2745_; size_t v___x_2746_; lean_object* v___x_2747_; 
v_a_2742_ = lean_ctor_get(v___x_2733_, 0);
lean_inc(v_a_2742_);
lean_dec_ref_known(v___x_2733_, 1);
v___x_2743_ = lean_unsigned_to_nat(0u);
v_bs_x27_2744_ = lean_array_uset(v_bs_2729_, v_i_2728_, v___x_2743_);
v___x_2745_ = ((size_t)1ULL);
v___x_2746_ = lean_usize_add(v_i_2728_, v___x_2745_);
v___x_2747_ = lean_array_uset(v_bs_x27_2744_, v_i_2728_, v_a_2742_);
v_i_2728_ = v___x_2746_;
v_bs_2729_ = v___x_2747_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson_spec__0_spec__0_spec__1_spec__4___boxed(lean_object* v_sz_2749_, lean_object* v_i_2750_, lean_object* v_bs_2751_){
_start:
{
size_t v_sz_boxed_2752_; size_t v_i_boxed_2753_; lean_object* v_res_2754_; 
v_sz_boxed_2752_ = lean_unbox_usize(v_sz_2749_);
lean_dec(v_sz_2749_);
v_i_boxed_2753_ = lean_unbox_usize(v_i_2750_);
lean_dec(v_i_2750_);
v_res_2754_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson_spec__0_spec__0_spec__1_spec__4(v_sz_boxed_2752_, v_i_boxed_2753_, v_bs_2751_);
return v_res_2754_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson_spec__0_spec__0_spec__1(lean_object* v_x_2755_){
_start:
{
if (lean_obj_tag(v_x_2755_) == 4)
{
lean_object* v_elems_2756_; size_t v_sz_2757_; size_t v___x_2758_; lean_object* v___x_2759_; 
v_elems_2756_ = lean_ctor_get(v_x_2755_, 0);
lean_inc_ref(v_elems_2756_);
lean_dec_ref_known(v_x_2755_, 1);
v_sz_2757_ = lean_array_size(v_elems_2756_);
v___x_2758_ = ((size_t)0ULL);
v___x_2759_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson_spec__0_spec__0_spec__1_spec__4(v_sz_2757_, v___x_2758_, v_elems_2756_);
return v___x_2759_;
}
else
{
lean_object* v___x_2760_; lean_object* v___x_2761_; lean_object* v___x_2762_; lean_object* v___x_2763_; lean_object* v___x_2764_; lean_object* v___x_2765_; lean_object* v___x_2766_; 
v___x_2760_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson_spec__2_spec__2___closed__0));
v___x_2761_ = lean_unsigned_to_nat(80u);
v___x_2762_ = l_Lean_Json_pretty(v_x_2755_, v___x_2761_);
v___x_2763_ = lean_string_append(v___x_2760_, v___x_2762_);
lean_dec_ref(v___x_2762_);
v___x_2764_ = ((lean_object*)(l_Lean_Lsp_RefIdent_fromJson_x3f___closed__1));
v___x_2765_ = lean_string_append(v___x_2763_, v___x_2764_);
v___x_2766_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2766_, 0, v___x_2765_);
return v___x_2766_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson_spec__0_spec__0(lean_object* v_j_2767_, lean_object* v_k_2768_){
_start:
{
lean_object* v___x_2769_; lean_object* v___x_2770_; 
v___x_2769_ = l_Lean_Json_getObjValD(v_j_2767_, v_k_2768_);
v___x_2770_ = l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson_spec__0_spec__0_spec__1(v___x_2769_);
return v___x_2770_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson_spec__0_spec__0___boxed(lean_object* v_j_2771_, lean_object* v_k_2772_){
_start:
{
lean_object* v_res_2773_; 
v_res_2773_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson_spec__0_spec__0(v_j_2771_, v_k_2772_);
lean_dec_ref(v_k_2772_);
return v_res_2773_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson_spec__0_spec__4___redArg___usize(size_t v_upperBound_2774_, lean_object* v_a_2775_, size_t v_a_2776_, lean_object* v_b_2777_){
_start:
{
uint8_t v___x_2778_; 
v___x_2778_ = lean_usize_dec_lt(v_a_2776_, v_upperBound_2774_);
if (v___x_2778_ == 0)
{
lean_object* v___x_2779_; 
v___x_2779_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2779_, 0, v_b_2777_);
return v___x_2779_;
}
else
{
size_t v___x_2780_; size_t v___x_2781_; lean_object* v___x_2782_; lean_object* v___x_2783_; 
v___x_2780_ = ((size_t)1ULL);
v___x_2781_ = lean_usize_shift_left(v_a_2776_, v___x_2780_);
v___x_2782_ = lean_array_uget_borrowed(v_a_2775_, v___x_2781_);
lean_inc(v___x_2782_);
v___x_2783_ = l_Lean_Lsp_RefIdent_fromJson_x3f(v___x_2782_);
if (lean_obj_tag(v___x_2783_) == 0)
{
lean_object* v_a_2784_; lean_object* v___x_2786_; uint8_t v_isShared_2787_; uint8_t v_isSharedCheck_2791_; 
lean_dec(v_b_2777_);
v_a_2784_ = lean_ctor_get(v___x_2783_, 0);
v_isSharedCheck_2791_ = !lean_is_exclusive(v___x_2783_);
if (v_isSharedCheck_2791_ == 0)
{
v___x_2786_ = v___x_2783_;
v_isShared_2787_ = v_isSharedCheck_2791_;
goto v_resetjp_2785_;
}
else
{
lean_inc(v_a_2784_);
lean_dec(v___x_2783_);
v___x_2786_ = lean_box(0);
v_isShared_2787_ = v_isSharedCheck_2791_;
goto v_resetjp_2785_;
}
v_resetjp_2785_:
{
lean_object* v___x_2789_; 
if (v_isShared_2787_ == 0)
{
v___x_2789_ = v___x_2786_;
goto v_reusejp_2788_;
}
else
{
lean_object* v_reuseFailAlloc_2790_; 
v_reuseFailAlloc_2790_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2790_, 0, v_a_2784_);
v___x_2789_ = v_reuseFailAlloc_2790_;
goto v_reusejp_2788_;
}
v_reusejp_2788_:
{
return v___x_2789_;
}
}
}
else
{
lean_object* v_a_2792_; size_t v___x_2793_; lean_object* v___x_2794_; lean_object* v___x_2795_; lean_object* v___x_2796_; 
v_a_2792_ = lean_ctor_get(v___x_2783_, 0);
lean_inc(v_a_2792_);
lean_dec_ref_known(v___x_2783_, 1);
v___x_2793_ = lean_usize_add(v___x_2781_, v___x_2780_);
v___x_2794_ = lean_array_uget_borrowed(v_a_2775_, v___x_2793_);
v___x_2795_ = ((lean_object*)(l_Lean_Lsp_instToJsonRefInfo___lam__3___closed__0));
lean_inc(v___x_2794_);
v___x_2796_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson_spec__0_spec__3(v___x_2794_, v___x_2795_);
if (lean_obj_tag(v___x_2796_) == 0)
{
lean_object* v_a_2797_; lean_object* v___x_2799_; uint8_t v_isShared_2800_; uint8_t v_isSharedCheck_2804_; 
lean_dec(v_a_2792_);
lean_dec(v_b_2777_);
v_a_2797_ = lean_ctor_get(v___x_2796_, 0);
v_isSharedCheck_2804_ = !lean_is_exclusive(v___x_2796_);
if (v_isSharedCheck_2804_ == 0)
{
v___x_2799_ = v___x_2796_;
v_isShared_2800_ = v_isSharedCheck_2804_;
goto v_resetjp_2798_;
}
else
{
lean_inc(v_a_2797_);
lean_dec(v___x_2796_);
v___x_2799_ = lean_box(0);
v_isShared_2800_ = v_isSharedCheck_2804_;
goto v_resetjp_2798_;
}
v_resetjp_2798_:
{
lean_object* v___x_2802_; 
if (v_isShared_2800_ == 0)
{
v___x_2802_ = v___x_2799_;
goto v_reusejp_2801_;
}
else
{
lean_object* v_reuseFailAlloc_2803_; 
v_reuseFailAlloc_2803_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2803_, 0, v_a_2797_);
v___x_2802_ = v_reuseFailAlloc_2803_;
goto v_reusejp_2801_;
}
v_reusejp_2801_:
{
return v___x_2802_;
}
}
}
else
{
lean_object* v_a_2805_; lean_object* v___x_2807_; uint8_t v_isShared_2808_; uint8_t v_isSharedCheck_2925_; 
v_a_2805_ = lean_ctor_get(v___x_2796_, 0);
v_isSharedCheck_2925_ = !lean_is_exclusive(v___x_2796_);
if (v_isSharedCheck_2925_ == 0)
{
v___x_2807_ = v___x_2796_;
v_isShared_2808_ = v_isSharedCheck_2925_;
goto v_resetjp_2806_;
}
else
{
lean_inc(v_a_2805_);
lean_dec(v___x_2796_);
v___x_2807_ = lean_box(0);
v_isShared_2808_ = v_isSharedCheck_2925_;
goto v_resetjp_2806_;
}
v_resetjp_2806_:
{
lean_object* v_definition_x3f_2810_; 
if (lean_obj_tag(v_a_2805_) == 0)
{
lean_object* v___x_2838_; 
lean_del_object(v___x_2807_);
v___x_2838_ = lean_box(0);
v_definition_x3f_2810_ = v___x_2838_;
goto v___jp_2809_;
}
else
{
lean_object* v_val_2839_; lean_object* v___x_2841_; uint8_t v_isShared_2842_; uint8_t v_isSharedCheck_2924_; 
v_val_2839_ = lean_ctor_get(v_a_2805_, 0);
v_isSharedCheck_2924_ = !lean_is_exclusive(v_a_2805_);
if (v_isSharedCheck_2924_ == 0)
{
v___x_2841_ = v_a_2805_;
v_isShared_2842_ = v_isSharedCheck_2924_;
goto v_resetjp_2840_;
}
else
{
lean_inc(v_val_2839_);
lean_dec(v_a_2805_);
v___x_2841_ = lean_box(0);
v_isShared_2842_ = v_isSharedCheck_2924_;
goto v_resetjp_2840_;
}
v_resetjp_2840_:
{
lean_object* v___x_2843_; lean_object* v___x_2844_; lean_object* v_a_2846_; lean_object* v___x_2850_; lean_object* v___x_2851_; lean_object* v___x_2852_; uint8_t v___x_2915_; 
v___x_2843_ = lean_unsigned_to_nat(2u);
v___x_2844_ = lean_unsigned_to_nat(1u);
v___x_2850_ = lean_unsigned_to_nat(0u);
v___x_2851_ = lean_array_get_size(v_val_2839_);
v___x_2852_ = lean_unsigned_to_nat(4u);
v___x_2915_ = lean_nat_dec_eq(v___x_2851_, v___x_2852_);
if (v___x_2915_ == 0)
{
lean_object* v___x_2916_; uint8_t v___x_2917_; 
v___x_2916_ = lean_unsigned_to_nat(5u);
v___x_2917_ = lean_nat_dec_eq(v___x_2851_, v___x_2916_);
if (v___x_2917_ == 0)
{
lean_object* v___x_2918_; lean_object* v___x_2919_; lean_object* v___x_2920_; lean_object* v___x_2922_; 
lean_del_object(v___x_2841_);
lean_dec(v_val_2839_);
lean_dec(v_a_2792_);
lean_dec(v_b_2777_);
v___x_2918_ = ((lean_object*)(l_Lean_Lsp_instFromJsonRefInfo___lam__0___closed__0));
v___x_2919_ = l_Nat_reprFast(v___x_2851_);
v___x_2920_ = lean_string_append(v___x_2918_, v___x_2919_);
lean_dec_ref(v___x_2919_);
if (v_isShared_2808_ == 0)
{
lean_ctor_set_tag(v___x_2807_, 0);
lean_ctor_set(v___x_2807_, 0, v___x_2920_);
v___x_2922_ = v___x_2807_;
goto v_reusejp_2921_;
}
else
{
lean_object* v_reuseFailAlloc_2923_; 
v_reuseFailAlloc_2923_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2923_, 0, v___x_2920_);
v___x_2922_ = v_reuseFailAlloc_2923_;
goto v_reusejp_2921_;
}
v_reusejp_2921_:
{
return v___x_2922_;
}
}
else
{
lean_del_object(v___x_2807_);
goto v___jp_2853_;
}
}
else
{
lean_del_object(v___x_2807_);
goto v___jp_2853_;
}
v___jp_2845_:
{
lean_object* v___x_2848_; 
if (v_isShared_2842_ == 0)
{
lean_ctor_set(v___x_2841_, 0, v_a_2846_);
v___x_2848_ = v___x_2841_;
goto v_reusejp_2847_;
}
else
{
lean_object* v_reuseFailAlloc_2849_; 
v_reuseFailAlloc_2849_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2849_, 0, v_a_2846_);
v___x_2848_ = v_reuseFailAlloc_2849_;
goto v_reusejp_2847_;
}
v_reusejp_2847_:
{
v_definition_x3f_2810_ = v___x_2848_;
goto v___jp_2809_;
}
}
v___jp_2853_:
{
lean_object* v___x_2854_; lean_object* v___x_2855_; 
v___x_2854_ = lean_array_fget_borrowed(v_val_2839_, v___x_2850_);
lean_inc(v___x_2854_);
v___x_2855_ = l_Lean_Json_getNat_x3f(v___x_2854_);
if (lean_obj_tag(v___x_2855_) == 0)
{
lean_object* v_a_2856_; lean_object* v___x_2858_; uint8_t v_isShared_2859_; uint8_t v_isSharedCheck_2863_; 
lean_del_object(v___x_2841_);
lean_dec(v_val_2839_);
lean_dec(v_a_2792_);
lean_dec(v_b_2777_);
v_a_2856_ = lean_ctor_get(v___x_2855_, 0);
v_isSharedCheck_2863_ = !lean_is_exclusive(v___x_2855_);
if (v_isSharedCheck_2863_ == 0)
{
v___x_2858_ = v___x_2855_;
v_isShared_2859_ = v_isSharedCheck_2863_;
goto v_resetjp_2857_;
}
else
{
lean_inc(v_a_2856_);
lean_dec(v___x_2855_);
v___x_2858_ = lean_box(0);
v_isShared_2859_ = v_isSharedCheck_2863_;
goto v_resetjp_2857_;
}
v_resetjp_2857_:
{
lean_object* v___x_2861_; 
if (v_isShared_2859_ == 0)
{
v___x_2861_ = v___x_2858_;
goto v_reusejp_2860_;
}
else
{
lean_object* v_reuseFailAlloc_2862_; 
v_reuseFailAlloc_2862_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2862_, 0, v_a_2856_);
v___x_2861_ = v_reuseFailAlloc_2862_;
goto v_reusejp_2860_;
}
v_reusejp_2860_:
{
return v___x_2861_;
}
}
}
else
{
lean_object* v_a_2864_; lean_object* v___x_2865_; lean_object* v___x_2866_; 
v_a_2864_ = lean_ctor_get(v___x_2855_, 0);
lean_inc(v_a_2864_);
lean_dec_ref_known(v___x_2855_, 1);
v___x_2865_ = lean_array_fget_borrowed(v_val_2839_, v___x_2844_);
lean_inc(v___x_2865_);
v___x_2866_ = l_Lean_Json_getNat_x3f(v___x_2865_);
if (lean_obj_tag(v___x_2866_) == 0)
{
lean_object* v_a_2867_; lean_object* v___x_2869_; uint8_t v_isShared_2870_; uint8_t v_isSharedCheck_2874_; 
lean_dec(v_a_2864_);
lean_del_object(v___x_2841_);
lean_dec(v_val_2839_);
lean_dec(v_a_2792_);
lean_dec(v_b_2777_);
v_a_2867_ = lean_ctor_get(v___x_2866_, 0);
v_isSharedCheck_2874_ = !lean_is_exclusive(v___x_2866_);
if (v_isSharedCheck_2874_ == 0)
{
v___x_2869_ = v___x_2866_;
v_isShared_2870_ = v_isSharedCheck_2874_;
goto v_resetjp_2868_;
}
else
{
lean_inc(v_a_2867_);
lean_dec(v___x_2866_);
v___x_2869_ = lean_box(0);
v_isShared_2870_ = v_isSharedCheck_2874_;
goto v_resetjp_2868_;
}
v_resetjp_2868_:
{
lean_object* v___x_2872_; 
if (v_isShared_2870_ == 0)
{
v___x_2872_ = v___x_2869_;
goto v_reusejp_2871_;
}
else
{
lean_object* v_reuseFailAlloc_2873_; 
v_reuseFailAlloc_2873_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2873_, 0, v_a_2867_);
v___x_2872_ = v_reuseFailAlloc_2873_;
goto v_reusejp_2871_;
}
v_reusejp_2871_:
{
return v___x_2872_;
}
}
}
else
{
lean_object* v_a_2875_; lean_object* v___x_2876_; lean_object* v___x_2877_; 
v_a_2875_ = lean_ctor_get(v___x_2866_, 0);
lean_inc(v_a_2875_);
lean_dec_ref_known(v___x_2866_, 1);
v___x_2876_ = lean_array_fget_borrowed(v_val_2839_, v___x_2843_);
lean_inc(v___x_2876_);
v___x_2877_ = l_Lean_Json_getNat_x3f(v___x_2876_);
if (lean_obj_tag(v___x_2877_) == 0)
{
lean_object* v_a_2878_; lean_object* v___x_2880_; uint8_t v_isShared_2881_; uint8_t v_isSharedCheck_2885_; 
lean_dec(v_a_2875_);
lean_dec(v_a_2864_);
lean_del_object(v___x_2841_);
lean_dec(v_val_2839_);
lean_dec(v_a_2792_);
lean_dec(v_b_2777_);
v_a_2878_ = lean_ctor_get(v___x_2877_, 0);
v_isSharedCheck_2885_ = !lean_is_exclusive(v___x_2877_);
if (v_isSharedCheck_2885_ == 0)
{
v___x_2880_ = v___x_2877_;
v_isShared_2881_ = v_isSharedCheck_2885_;
goto v_resetjp_2879_;
}
else
{
lean_inc(v_a_2878_);
lean_dec(v___x_2877_);
v___x_2880_ = lean_box(0);
v_isShared_2881_ = v_isSharedCheck_2885_;
goto v_resetjp_2879_;
}
v_resetjp_2879_:
{
lean_object* v___x_2883_; 
if (v_isShared_2881_ == 0)
{
v___x_2883_ = v___x_2880_;
goto v_reusejp_2882_;
}
else
{
lean_object* v_reuseFailAlloc_2884_; 
v_reuseFailAlloc_2884_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2884_, 0, v_a_2878_);
v___x_2883_ = v_reuseFailAlloc_2884_;
goto v_reusejp_2882_;
}
v_reusejp_2882_:
{
return v___x_2883_;
}
}
}
else
{
lean_object* v_a_2886_; lean_object* v___x_2887_; lean_object* v___x_2888_; lean_object* v___x_2889_; 
v_a_2886_ = lean_ctor_get(v___x_2877_, 0);
lean_inc(v_a_2886_);
lean_dec_ref_known(v___x_2877_, 1);
v___x_2887_ = lean_unsigned_to_nat(3u);
v___x_2888_ = lean_array_fget_borrowed(v_val_2839_, v___x_2887_);
lean_inc(v___x_2888_);
v___x_2889_ = l_Lean_Json_getNat_x3f(v___x_2888_);
if (lean_obj_tag(v___x_2889_) == 0)
{
lean_object* v_a_2890_; lean_object* v___x_2892_; uint8_t v_isShared_2893_; uint8_t v_isSharedCheck_2897_; 
lean_dec(v_a_2886_);
lean_dec(v_a_2875_);
lean_dec(v_a_2864_);
lean_del_object(v___x_2841_);
lean_dec(v_val_2839_);
lean_dec(v_a_2792_);
lean_dec(v_b_2777_);
v_a_2890_ = lean_ctor_get(v___x_2889_, 0);
v_isSharedCheck_2897_ = !lean_is_exclusive(v___x_2889_);
if (v_isSharedCheck_2897_ == 0)
{
v___x_2892_ = v___x_2889_;
v_isShared_2893_ = v_isSharedCheck_2897_;
goto v_resetjp_2891_;
}
else
{
lean_inc(v_a_2890_);
lean_dec(v___x_2889_);
v___x_2892_ = lean_box(0);
v_isShared_2893_ = v_isSharedCheck_2897_;
goto v_resetjp_2891_;
}
v_resetjp_2891_:
{
lean_object* v___x_2895_; 
if (v_isShared_2893_ == 0)
{
v___x_2895_ = v___x_2892_;
goto v_reusejp_2894_;
}
else
{
lean_object* v_reuseFailAlloc_2896_; 
v_reuseFailAlloc_2896_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2896_, 0, v_a_2890_);
v___x_2895_ = v_reuseFailAlloc_2896_;
goto v_reusejp_2894_;
}
v_reusejp_2894_:
{
return v___x_2895_;
}
}
}
else
{
lean_object* v_a_2898_; lean_object* v___x_2899_; uint8_t v___x_2900_; 
v_a_2898_ = lean_ctor_get(v___x_2889_, 0);
lean_inc(v_a_2898_);
lean_dec_ref_known(v___x_2889_, 1);
v___x_2899_ = lean_unsigned_to_nat(5u);
v___x_2900_ = lean_nat_dec_eq(v___x_2851_, v___x_2899_);
if (v___x_2900_ == 0)
{
lean_object* v___x_2901_; lean_object* v___x_2902_; 
lean_dec(v_val_2839_);
v___x_2901_ = ((lean_object*)(l_Lean_Lsp_instInhabitedImportInfo_default___closed__0));
v___x_2902_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2902_, 0, v_a_2864_);
lean_ctor_set(v___x_2902_, 1, v_a_2875_);
lean_ctor_set(v___x_2902_, 2, v_a_2886_);
lean_ctor_set(v___x_2902_, 3, v_a_2898_);
lean_ctor_set(v___x_2902_, 4, v___x_2901_);
v_a_2846_ = v___x_2902_;
goto v___jp_2845_;
}
else
{
lean_object* v___x_2903_; lean_object* v___x_2904_; 
v___x_2903_ = lean_array_fget(v_val_2839_, v___x_2852_);
lean_dec(v_val_2839_);
v___x_2904_ = l_Lean_Json_getStr_x3f(v___x_2903_);
if (lean_obj_tag(v___x_2904_) == 0)
{
lean_object* v_a_2905_; lean_object* v___x_2907_; uint8_t v_isShared_2908_; uint8_t v_isSharedCheck_2912_; 
lean_dec(v_a_2898_);
lean_dec(v_a_2886_);
lean_dec(v_a_2875_);
lean_dec(v_a_2864_);
lean_del_object(v___x_2841_);
lean_dec(v_a_2792_);
lean_dec(v_b_2777_);
v_a_2905_ = lean_ctor_get(v___x_2904_, 0);
v_isSharedCheck_2912_ = !lean_is_exclusive(v___x_2904_);
if (v_isSharedCheck_2912_ == 0)
{
v___x_2907_ = v___x_2904_;
v_isShared_2908_ = v_isSharedCheck_2912_;
goto v_resetjp_2906_;
}
else
{
lean_inc(v_a_2905_);
lean_dec(v___x_2904_);
v___x_2907_ = lean_box(0);
v_isShared_2908_ = v_isSharedCheck_2912_;
goto v_resetjp_2906_;
}
v_resetjp_2906_:
{
lean_object* v___x_2910_; 
if (v_isShared_2908_ == 0)
{
v___x_2910_ = v___x_2907_;
goto v_reusejp_2909_;
}
else
{
lean_object* v_reuseFailAlloc_2911_; 
v_reuseFailAlloc_2911_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2911_, 0, v_a_2905_);
v___x_2910_ = v_reuseFailAlloc_2911_;
goto v_reusejp_2909_;
}
v_reusejp_2909_:
{
return v___x_2910_;
}
}
}
else
{
lean_object* v_a_2913_; lean_object* v___x_2914_; 
v_a_2913_ = lean_ctor_get(v___x_2904_, 0);
lean_inc(v_a_2913_);
lean_dec_ref_known(v___x_2904_, 1);
v___x_2914_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2914_, 0, v_a_2864_);
lean_ctor_set(v___x_2914_, 1, v_a_2875_);
lean_ctor_set(v___x_2914_, 2, v_a_2886_);
lean_ctor_set(v___x_2914_, 3, v_a_2898_);
lean_ctor_set(v___x_2914_, 4, v_a_2913_);
v_a_2846_ = v___x_2914_;
goto v___jp_2845_;
}
}
}
}
}
}
}
}
}
v___jp_2809_:
{
lean_object* v___x_2811_; lean_object* v___x_2812_; 
v___x_2811_ = ((lean_object*)(l_Lean_Lsp_instToJsonRefInfo___lam__3___closed__1));
lean_inc(v___x_2794_);
v___x_2812_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson_spec__0_spec__0(v___x_2794_, v___x_2811_);
if (lean_obj_tag(v___x_2812_) == 0)
{
lean_object* v_a_2813_; lean_object* v___x_2815_; uint8_t v_isShared_2816_; uint8_t v_isSharedCheck_2820_; 
lean_dec(v_definition_x3f_2810_);
lean_dec(v_a_2792_);
lean_dec(v_b_2777_);
v_a_2813_ = lean_ctor_get(v___x_2812_, 0);
v_isSharedCheck_2820_ = !lean_is_exclusive(v___x_2812_);
if (v_isSharedCheck_2820_ == 0)
{
v___x_2815_ = v___x_2812_;
v_isShared_2816_ = v_isSharedCheck_2820_;
goto v_resetjp_2814_;
}
else
{
lean_inc(v_a_2813_);
lean_dec(v___x_2812_);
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
v_reuseFailAlloc_2819_ = lean_alloc_ctor(0, 1, 0);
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
else
{
lean_object* v_a_2821_; size_t v_sz_2822_; size_t v___x_2823_; lean_object* v___x_2824_; 
v_a_2821_ = lean_ctor_get(v___x_2812_, 0);
lean_inc(v_a_2821_);
lean_dec_ref_known(v___x_2812_, 1);
v_sz_2822_ = lean_array_size(v_a_2821_);
v___x_2823_ = ((size_t)0ULL);
v___x_2824_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson_spec__0_spec__1(v_sz_2822_, v___x_2823_, v_a_2821_);
if (lean_obj_tag(v___x_2824_) == 0)
{
lean_object* v_a_2825_; lean_object* v___x_2827_; uint8_t v_isShared_2828_; uint8_t v_isSharedCheck_2832_; 
lean_dec(v_definition_x3f_2810_);
lean_dec(v_a_2792_);
lean_dec(v_b_2777_);
v_a_2825_ = lean_ctor_get(v___x_2824_, 0);
v_isSharedCheck_2832_ = !lean_is_exclusive(v___x_2824_);
if (v_isSharedCheck_2832_ == 0)
{
v___x_2827_ = v___x_2824_;
v_isShared_2828_ = v_isSharedCheck_2832_;
goto v_resetjp_2826_;
}
else
{
lean_inc(v_a_2825_);
lean_dec(v___x_2824_);
v___x_2827_ = lean_box(0);
v_isShared_2828_ = v_isSharedCheck_2832_;
goto v_resetjp_2826_;
}
v_resetjp_2826_:
{
lean_object* v___x_2830_; 
if (v_isShared_2828_ == 0)
{
v___x_2830_ = v___x_2827_;
goto v_reusejp_2829_;
}
else
{
lean_object* v_reuseFailAlloc_2831_; 
v_reuseFailAlloc_2831_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2831_, 0, v_a_2825_);
v___x_2830_ = v_reuseFailAlloc_2831_;
goto v_reusejp_2829_;
}
v_reusejp_2829_:
{
return v___x_2830_;
}
}
}
else
{
lean_object* v_a_2833_; lean_object* v___x_2834_; lean_object* v___x_2835_; size_t v___x_2836_; 
v_a_2833_ = lean_ctor_get(v___x_2824_, 0);
lean_inc(v_a_2833_);
lean_dec_ref_known(v___x_2824_, 1);
v___x_2834_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2834_, 0, v_definition_x3f_2810_);
lean_ctor_set(v___x_2834_, 1, v_a_2833_);
v___x_2835_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson_spec__0_spec__2___redArg(v_a_2792_, v___x_2834_, v_b_2777_);
v___x_2836_ = lean_usize_add(v_a_2776_, v___x_2780_);
v_a_2776_ = v___x_2836_;
v_b_2777_ = v___x_2835_;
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
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson_spec__0_spec__4___redArg(lean_object* v_upperBound_2926_, lean_object* v_a_2927_, lean_object* v_a_2928_, lean_object* v_b_2929_){
_start:
{
uint8_t v___x_3080_; 
v___x_3080_ = lean_is_scalar(v_upperBound_2926_);
if (v___x_3080_ == 0)
{
goto v___jp_2930_;
}
else
{
uint8_t v___x_3081_; 
v___x_3081_ = lean_is_scalar(v_a_2928_);
if (v___x_3081_ == 0)
{
goto v___jp_2930_;
}
else
{
size_t v___x_3082_; size_t v___x_3083_; lean_object* v___x_3084_; 
v___x_3082_ = lean_usize_of_nat(v_upperBound_2926_);
v___x_3083_ = lean_usize_of_nat(v_a_2928_);
lean_dec(v_a_2928_);
v___x_3084_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson_spec__0_spec__4___redArg___usize(v___x_3082_, v_a_2927_, v___x_3083_, v_b_2929_);
return v___x_3084_;
}
}
v___jp_2930_:
{
uint8_t v___x_2931_; 
v___x_2931_ = lean_nat_dec_lt(v_a_2928_, v_upperBound_2926_);
if (v___x_2931_ == 0)
{
lean_object* v___x_2932_; 
lean_dec(v_a_2928_);
v___x_2932_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2932_, 0, v_b_2929_);
return v___x_2932_;
}
else
{
size_t v___x_2933_; size_t v___x_2934_; size_t v___x_2935_; lean_object* v___x_2936_; lean_object* v___x_2937_; 
v___x_2933_ = lean_usize_of_nat(v_a_2928_);
v___x_2934_ = ((size_t)1ULL);
v___x_2935_ = lean_usize_shift_left(v___x_2933_, v___x_2934_);
v___x_2936_ = lean_array_uget_borrowed(v_a_2927_, v___x_2935_);
lean_inc(v___x_2936_);
v___x_2937_ = l_Lean_Lsp_RefIdent_fromJson_x3f(v___x_2936_);
if (lean_obj_tag(v___x_2937_) == 0)
{
lean_object* v_a_2938_; lean_object* v___x_2940_; uint8_t v_isShared_2941_; uint8_t v_isSharedCheck_2945_; 
lean_dec(v_b_2929_);
lean_dec(v_a_2928_);
v_a_2938_ = lean_ctor_get(v___x_2937_, 0);
v_isSharedCheck_2945_ = !lean_is_exclusive(v___x_2937_);
if (v_isSharedCheck_2945_ == 0)
{
v___x_2940_ = v___x_2937_;
v_isShared_2941_ = v_isSharedCheck_2945_;
goto v_resetjp_2939_;
}
else
{
lean_inc(v_a_2938_);
lean_dec(v___x_2937_);
v___x_2940_ = lean_box(0);
v_isShared_2941_ = v_isSharedCheck_2945_;
goto v_resetjp_2939_;
}
v_resetjp_2939_:
{
lean_object* v___x_2943_; 
if (v_isShared_2941_ == 0)
{
v___x_2943_ = v___x_2940_;
goto v_reusejp_2942_;
}
else
{
lean_object* v_reuseFailAlloc_2944_; 
v_reuseFailAlloc_2944_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2944_, 0, v_a_2938_);
v___x_2943_ = v_reuseFailAlloc_2944_;
goto v_reusejp_2942_;
}
v_reusejp_2942_:
{
return v___x_2943_;
}
}
}
else
{
lean_object* v_a_2946_; size_t v___x_2947_; lean_object* v___x_2948_; lean_object* v___x_2949_; lean_object* v___x_2950_; 
v_a_2946_ = lean_ctor_get(v___x_2937_, 0);
lean_inc(v_a_2946_);
lean_dec_ref_known(v___x_2937_, 1);
v___x_2947_ = lean_usize_add(v___x_2935_, v___x_2934_);
v___x_2948_ = lean_array_uget_borrowed(v_a_2927_, v___x_2947_);
v___x_2949_ = ((lean_object*)(l_Lean_Lsp_instToJsonRefInfo___lam__3___closed__0));
lean_inc(v___x_2948_);
v___x_2950_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson_spec__0_spec__3(v___x_2948_, v___x_2949_);
if (lean_obj_tag(v___x_2950_) == 0)
{
lean_object* v_a_2951_; lean_object* v___x_2953_; uint8_t v_isShared_2954_; uint8_t v_isSharedCheck_2958_; 
lean_dec(v_a_2946_);
lean_dec(v_b_2929_);
lean_dec(v_a_2928_);
v_a_2951_ = lean_ctor_get(v___x_2950_, 0);
v_isSharedCheck_2958_ = !lean_is_exclusive(v___x_2950_);
if (v_isSharedCheck_2958_ == 0)
{
v___x_2953_ = v___x_2950_;
v_isShared_2954_ = v_isSharedCheck_2958_;
goto v_resetjp_2952_;
}
else
{
lean_inc(v_a_2951_);
lean_dec(v___x_2950_);
v___x_2953_ = lean_box(0);
v_isShared_2954_ = v_isSharedCheck_2958_;
goto v_resetjp_2952_;
}
v_resetjp_2952_:
{
lean_object* v___x_2956_; 
if (v_isShared_2954_ == 0)
{
v___x_2956_ = v___x_2953_;
goto v_reusejp_2955_;
}
else
{
lean_object* v_reuseFailAlloc_2957_; 
v_reuseFailAlloc_2957_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2957_, 0, v_a_2951_);
v___x_2956_ = v_reuseFailAlloc_2957_;
goto v_reusejp_2955_;
}
v_reusejp_2955_:
{
return v___x_2956_;
}
}
}
else
{
lean_object* v_a_2959_; lean_object* v___x_2961_; uint8_t v_isShared_2962_; uint8_t v_isSharedCheck_3079_; 
v_a_2959_ = lean_ctor_get(v___x_2950_, 0);
v_isSharedCheck_3079_ = !lean_is_exclusive(v___x_2950_);
if (v_isSharedCheck_3079_ == 0)
{
v___x_2961_ = v___x_2950_;
v_isShared_2962_ = v_isSharedCheck_3079_;
goto v_resetjp_2960_;
}
else
{
lean_inc(v_a_2959_);
lean_dec(v___x_2950_);
v___x_2961_ = lean_box(0);
v_isShared_2962_ = v_isSharedCheck_3079_;
goto v_resetjp_2960_;
}
v_resetjp_2960_:
{
lean_object* v___x_2963_; lean_object* v_definition_x3f_2965_; 
v___x_2963_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_a_2959_) == 0)
{
lean_object* v___x_2993_; 
lean_del_object(v___x_2961_);
v___x_2993_ = lean_box(0);
v_definition_x3f_2965_ = v___x_2993_;
goto v___jp_2964_;
}
else
{
lean_object* v_val_2994_; lean_object* v___x_2996_; uint8_t v_isShared_2997_; uint8_t v_isSharedCheck_3078_; 
v_val_2994_ = lean_ctor_get(v_a_2959_, 0);
v_isSharedCheck_3078_ = !lean_is_exclusive(v_a_2959_);
if (v_isSharedCheck_3078_ == 0)
{
v___x_2996_ = v_a_2959_;
v_isShared_2997_ = v_isSharedCheck_3078_;
goto v_resetjp_2995_;
}
else
{
lean_inc(v_val_2994_);
lean_dec(v_a_2959_);
v___x_2996_ = lean_box(0);
v_isShared_2997_ = v_isSharedCheck_3078_;
goto v_resetjp_2995_;
}
v_resetjp_2995_:
{
lean_object* v___x_2998_; lean_object* v_a_3000_; lean_object* v___x_3004_; lean_object* v___x_3005_; lean_object* v___x_3006_; uint8_t v___x_3069_; 
v___x_2998_ = lean_unsigned_to_nat(2u);
v___x_3004_ = lean_unsigned_to_nat(0u);
v___x_3005_ = lean_array_get_size(v_val_2994_);
v___x_3006_ = lean_unsigned_to_nat(4u);
v___x_3069_ = lean_nat_dec_eq(v___x_3005_, v___x_3006_);
if (v___x_3069_ == 0)
{
lean_object* v___x_3070_; uint8_t v___x_3071_; 
v___x_3070_ = lean_unsigned_to_nat(5u);
v___x_3071_ = lean_nat_dec_eq(v___x_3005_, v___x_3070_);
if (v___x_3071_ == 0)
{
lean_object* v___x_3072_; lean_object* v___x_3073_; lean_object* v___x_3074_; lean_object* v___x_3076_; 
lean_del_object(v___x_2996_);
lean_dec(v_val_2994_);
lean_dec(v_a_2946_);
lean_dec(v_b_2929_);
lean_dec(v_a_2928_);
v___x_3072_ = ((lean_object*)(l_Lean_Lsp_instFromJsonRefInfo___lam__0___closed__0));
v___x_3073_ = l_Nat_reprFast(v___x_3005_);
v___x_3074_ = lean_string_append(v___x_3072_, v___x_3073_);
lean_dec_ref(v___x_3073_);
if (v_isShared_2962_ == 0)
{
lean_ctor_set_tag(v___x_2961_, 0);
lean_ctor_set(v___x_2961_, 0, v___x_3074_);
v___x_3076_ = v___x_2961_;
goto v_reusejp_3075_;
}
else
{
lean_object* v_reuseFailAlloc_3077_; 
v_reuseFailAlloc_3077_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3077_, 0, v___x_3074_);
v___x_3076_ = v_reuseFailAlloc_3077_;
goto v_reusejp_3075_;
}
v_reusejp_3075_:
{
return v___x_3076_;
}
}
else
{
lean_del_object(v___x_2961_);
goto v___jp_3007_;
}
}
else
{
lean_del_object(v___x_2961_);
goto v___jp_3007_;
}
v___jp_2999_:
{
lean_object* v___x_3002_; 
if (v_isShared_2997_ == 0)
{
lean_ctor_set(v___x_2996_, 0, v_a_3000_);
v___x_3002_ = v___x_2996_;
goto v_reusejp_3001_;
}
else
{
lean_object* v_reuseFailAlloc_3003_; 
v_reuseFailAlloc_3003_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3003_, 0, v_a_3000_);
v___x_3002_ = v_reuseFailAlloc_3003_;
goto v_reusejp_3001_;
}
v_reusejp_3001_:
{
v_definition_x3f_2965_ = v___x_3002_;
goto v___jp_2964_;
}
}
v___jp_3007_:
{
lean_object* v___x_3008_; lean_object* v___x_3009_; 
v___x_3008_ = lean_array_fget_borrowed(v_val_2994_, v___x_3004_);
lean_inc(v___x_3008_);
v___x_3009_ = l_Lean_Json_getNat_x3f(v___x_3008_);
if (lean_obj_tag(v___x_3009_) == 0)
{
lean_object* v_a_3010_; lean_object* v___x_3012_; uint8_t v_isShared_3013_; uint8_t v_isSharedCheck_3017_; 
lean_del_object(v___x_2996_);
lean_dec(v_val_2994_);
lean_dec(v_a_2946_);
lean_dec(v_b_2929_);
lean_dec(v_a_2928_);
v_a_3010_ = lean_ctor_get(v___x_3009_, 0);
v_isSharedCheck_3017_ = !lean_is_exclusive(v___x_3009_);
if (v_isSharedCheck_3017_ == 0)
{
v___x_3012_ = v___x_3009_;
v_isShared_3013_ = v_isSharedCheck_3017_;
goto v_resetjp_3011_;
}
else
{
lean_inc(v_a_3010_);
lean_dec(v___x_3009_);
v___x_3012_ = lean_box(0);
v_isShared_3013_ = v_isSharedCheck_3017_;
goto v_resetjp_3011_;
}
v_resetjp_3011_:
{
lean_object* v___x_3015_; 
if (v_isShared_3013_ == 0)
{
v___x_3015_ = v___x_3012_;
goto v_reusejp_3014_;
}
else
{
lean_object* v_reuseFailAlloc_3016_; 
v_reuseFailAlloc_3016_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3016_, 0, v_a_3010_);
v___x_3015_ = v_reuseFailAlloc_3016_;
goto v_reusejp_3014_;
}
v_reusejp_3014_:
{
return v___x_3015_;
}
}
}
else
{
lean_object* v_a_3018_; lean_object* v___x_3019_; lean_object* v___x_3020_; 
v_a_3018_ = lean_ctor_get(v___x_3009_, 0);
lean_inc(v_a_3018_);
lean_dec_ref_known(v___x_3009_, 1);
v___x_3019_ = lean_array_fget_borrowed(v_val_2994_, v___x_2963_);
lean_inc(v___x_3019_);
v___x_3020_ = l_Lean_Json_getNat_x3f(v___x_3019_);
if (lean_obj_tag(v___x_3020_) == 0)
{
lean_object* v_a_3021_; lean_object* v___x_3023_; uint8_t v_isShared_3024_; uint8_t v_isSharedCheck_3028_; 
lean_dec(v_a_3018_);
lean_del_object(v___x_2996_);
lean_dec(v_val_2994_);
lean_dec(v_a_2946_);
lean_dec(v_b_2929_);
lean_dec(v_a_2928_);
v_a_3021_ = lean_ctor_get(v___x_3020_, 0);
v_isSharedCheck_3028_ = !lean_is_exclusive(v___x_3020_);
if (v_isSharedCheck_3028_ == 0)
{
v___x_3023_ = v___x_3020_;
v_isShared_3024_ = v_isSharedCheck_3028_;
goto v_resetjp_3022_;
}
else
{
lean_inc(v_a_3021_);
lean_dec(v___x_3020_);
v___x_3023_ = lean_box(0);
v_isShared_3024_ = v_isSharedCheck_3028_;
goto v_resetjp_3022_;
}
v_resetjp_3022_:
{
lean_object* v___x_3026_; 
if (v_isShared_3024_ == 0)
{
v___x_3026_ = v___x_3023_;
goto v_reusejp_3025_;
}
else
{
lean_object* v_reuseFailAlloc_3027_; 
v_reuseFailAlloc_3027_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3027_, 0, v_a_3021_);
v___x_3026_ = v_reuseFailAlloc_3027_;
goto v_reusejp_3025_;
}
v_reusejp_3025_:
{
return v___x_3026_;
}
}
}
else
{
lean_object* v_a_3029_; lean_object* v___x_3030_; lean_object* v___x_3031_; 
v_a_3029_ = lean_ctor_get(v___x_3020_, 0);
lean_inc(v_a_3029_);
lean_dec_ref_known(v___x_3020_, 1);
v___x_3030_ = lean_array_fget_borrowed(v_val_2994_, v___x_2998_);
lean_inc(v___x_3030_);
v___x_3031_ = l_Lean_Json_getNat_x3f(v___x_3030_);
if (lean_obj_tag(v___x_3031_) == 0)
{
lean_object* v_a_3032_; lean_object* v___x_3034_; uint8_t v_isShared_3035_; uint8_t v_isSharedCheck_3039_; 
lean_dec(v_a_3029_);
lean_dec(v_a_3018_);
lean_del_object(v___x_2996_);
lean_dec(v_val_2994_);
lean_dec(v_a_2946_);
lean_dec(v_b_2929_);
lean_dec(v_a_2928_);
v_a_3032_ = lean_ctor_get(v___x_3031_, 0);
v_isSharedCheck_3039_ = !lean_is_exclusive(v___x_3031_);
if (v_isSharedCheck_3039_ == 0)
{
v___x_3034_ = v___x_3031_;
v_isShared_3035_ = v_isSharedCheck_3039_;
goto v_resetjp_3033_;
}
else
{
lean_inc(v_a_3032_);
lean_dec(v___x_3031_);
v___x_3034_ = lean_box(0);
v_isShared_3035_ = v_isSharedCheck_3039_;
goto v_resetjp_3033_;
}
v_resetjp_3033_:
{
lean_object* v___x_3037_; 
if (v_isShared_3035_ == 0)
{
v___x_3037_ = v___x_3034_;
goto v_reusejp_3036_;
}
else
{
lean_object* v_reuseFailAlloc_3038_; 
v_reuseFailAlloc_3038_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3038_, 0, v_a_3032_);
v___x_3037_ = v_reuseFailAlloc_3038_;
goto v_reusejp_3036_;
}
v_reusejp_3036_:
{
return v___x_3037_;
}
}
}
else
{
lean_object* v_a_3040_; lean_object* v___x_3041_; lean_object* v___x_3042_; lean_object* v___x_3043_; 
v_a_3040_ = lean_ctor_get(v___x_3031_, 0);
lean_inc(v_a_3040_);
lean_dec_ref_known(v___x_3031_, 1);
v___x_3041_ = lean_unsigned_to_nat(3u);
v___x_3042_ = lean_array_fget_borrowed(v_val_2994_, v___x_3041_);
lean_inc(v___x_3042_);
v___x_3043_ = l_Lean_Json_getNat_x3f(v___x_3042_);
if (lean_obj_tag(v___x_3043_) == 0)
{
lean_object* v_a_3044_; lean_object* v___x_3046_; uint8_t v_isShared_3047_; uint8_t v_isSharedCheck_3051_; 
lean_dec(v_a_3040_);
lean_dec(v_a_3029_);
lean_dec(v_a_3018_);
lean_del_object(v___x_2996_);
lean_dec(v_val_2994_);
lean_dec(v_a_2946_);
lean_dec(v_b_2929_);
lean_dec(v_a_2928_);
v_a_3044_ = lean_ctor_get(v___x_3043_, 0);
v_isSharedCheck_3051_ = !lean_is_exclusive(v___x_3043_);
if (v_isSharedCheck_3051_ == 0)
{
v___x_3046_ = v___x_3043_;
v_isShared_3047_ = v_isSharedCheck_3051_;
goto v_resetjp_3045_;
}
else
{
lean_inc(v_a_3044_);
lean_dec(v___x_3043_);
v___x_3046_ = lean_box(0);
v_isShared_3047_ = v_isSharedCheck_3051_;
goto v_resetjp_3045_;
}
v_resetjp_3045_:
{
lean_object* v___x_3049_; 
if (v_isShared_3047_ == 0)
{
v___x_3049_ = v___x_3046_;
goto v_reusejp_3048_;
}
else
{
lean_object* v_reuseFailAlloc_3050_; 
v_reuseFailAlloc_3050_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3050_, 0, v_a_3044_);
v___x_3049_ = v_reuseFailAlloc_3050_;
goto v_reusejp_3048_;
}
v_reusejp_3048_:
{
return v___x_3049_;
}
}
}
else
{
lean_object* v_a_3052_; lean_object* v___x_3053_; uint8_t v___x_3054_; 
v_a_3052_ = lean_ctor_get(v___x_3043_, 0);
lean_inc(v_a_3052_);
lean_dec_ref_known(v___x_3043_, 1);
v___x_3053_ = lean_unsigned_to_nat(5u);
v___x_3054_ = lean_nat_dec_eq(v___x_3005_, v___x_3053_);
if (v___x_3054_ == 0)
{
lean_object* v___x_3055_; lean_object* v___x_3056_; 
lean_dec(v_val_2994_);
v___x_3055_ = ((lean_object*)(l_Lean_Lsp_instInhabitedImportInfo_default___closed__0));
v___x_3056_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_3056_, 0, v_a_3018_);
lean_ctor_set(v___x_3056_, 1, v_a_3029_);
lean_ctor_set(v___x_3056_, 2, v_a_3040_);
lean_ctor_set(v___x_3056_, 3, v_a_3052_);
lean_ctor_set(v___x_3056_, 4, v___x_3055_);
v_a_3000_ = v___x_3056_;
goto v___jp_2999_;
}
else
{
lean_object* v___x_3057_; lean_object* v___x_3058_; 
v___x_3057_ = lean_array_fget(v_val_2994_, v___x_3006_);
lean_dec(v_val_2994_);
v___x_3058_ = l_Lean_Json_getStr_x3f(v___x_3057_);
if (lean_obj_tag(v___x_3058_) == 0)
{
lean_object* v_a_3059_; lean_object* v___x_3061_; uint8_t v_isShared_3062_; uint8_t v_isSharedCheck_3066_; 
lean_dec(v_a_3052_);
lean_dec(v_a_3040_);
lean_dec(v_a_3029_);
lean_dec(v_a_3018_);
lean_del_object(v___x_2996_);
lean_dec(v_a_2946_);
lean_dec(v_b_2929_);
lean_dec(v_a_2928_);
v_a_3059_ = lean_ctor_get(v___x_3058_, 0);
v_isSharedCheck_3066_ = !lean_is_exclusive(v___x_3058_);
if (v_isSharedCheck_3066_ == 0)
{
v___x_3061_ = v___x_3058_;
v_isShared_3062_ = v_isSharedCheck_3066_;
goto v_resetjp_3060_;
}
else
{
lean_inc(v_a_3059_);
lean_dec(v___x_3058_);
v___x_3061_ = lean_box(0);
v_isShared_3062_ = v_isSharedCheck_3066_;
goto v_resetjp_3060_;
}
v_resetjp_3060_:
{
lean_object* v___x_3064_; 
if (v_isShared_3062_ == 0)
{
v___x_3064_ = v___x_3061_;
goto v_reusejp_3063_;
}
else
{
lean_object* v_reuseFailAlloc_3065_; 
v_reuseFailAlloc_3065_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3065_, 0, v_a_3059_);
v___x_3064_ = v_reuseFailAlloc_3065_;
goto v_reusejp_3063_;
}
v_reusejp_3063_:
{
return v___x_3064_;
}
}
}
else
{
lean_object* v_a_3067_; lean_object* v___x_3068_; 
v_a_3067_ = lean_ctor_get(v___x_3058_, 0);
lean_inc(v_a_3067_);
lean_dec_ref_known(v___x_3058_, 1);
v___x_3068_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_3068_, 0, v_a_3018_);
lean_ctor_set(v___x_3068_, 1, v_a_3029_);
lean_ctor_set(v___x_3068_, 2, v_a_3040_);
lean_ctor_set(v___x_3068_, 3, v_a_3052_);
lean_ctor_set(v___x_3068_, 4, v_a_3067_);
v_a_3000_ = v___x_3068_;
goto v___jp_2999_;
}
}
}
}
}
}
}
}
}
v___jp_2964_:
{
lean_object* v___x_2966_; lean_object* v___x_2967_; 
v___x_2966_ = ((lean_object*)(l_Lean_Lsp_instToJsonRefInfo___lam__3___closed__1));
lean_inc(v___x_2948_);
v___x_2967_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson_spec__0_spec__0(v___x_2948_, v___x_2966_);
if (lean_obj_tag(v___x_2967_) == 0)
{
lean_object* v_a_2968_; lean_object* v___x_2970_; uint8_t v_isShared_2971_; uint8_t v_isSharedCheck_2975_; 
lean_dec(v_definition_x3f_2965_);
lean_dec(v_a_2946_);
lean_dec(v_b_2929_);
lean_dec(v_a_2928_);
v_a_2968_ = lean_ctor_get(v___x_2967_, 0);
v_isSharedCheck_2975_ = !lean_is_exclusive(v___x_2967_);
if (v_isSharedCheck_2975_ == 0)
{
v___x_2970_ = v___x_2967_;
v_isShared_2971_ = v_isSharedCheck_2975_;
goto v_resetjp_2969_;
}
else
{
lean_inc(v_a_2968_);
lean_dec(v___x_2967_);
v___x_2970_ = lean_box(0);
v_isShared_2971_ = v_isSharedCheck_2975_;
goto v_resetjp_2969_;
}
v_resetjp_2969_:
{
lean_object* v___x_2973_; 
if (v_isShared_2971_ == 0)
{
v___x_2973_ = v___x_2970_;
goto v_reusejp_2972_;
}
else
{
lean_object* v_reuseFailAlloc_2974_; 
v_reuseFailAlloc_2974_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2974_, 0, v_a_2968_);
v___x_2973_ = v_reuseFailAlloc_2974_;
goto v_reusejp_2972_;
}
v_reusejp_2972_:
{
return v___x_2973_;
}
}
}
else
{
lean_object* v_a_2976_; size_t v_sz_2977_; size_t v___x_2978_; lean_object* v___x_2979_; 
v_a_2976_ = lean_ctor_get(v___x_2967_, 0);
lean_inc(v_a_2976_);
lean_dec_ref_known(v___x_2967_, 1);
v_sz_2977_ = lean_array_size(v_a_2976_);
v___x_2978_ = ((size_t)0ULL);
v___x_2979_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson_spec__0_spec__1(v_sz_2977_, v___x_2978_, v_a_2976_);
if (lean_obj_tag(v___x_2979_) == 0)
{
lean_object* v_a_2980_; lean_object* v___x_2982_; uint8_t v_isShared_2983_; uint8_t v_isSharedCheck_2987_; 
lean_dec(v_definition_x3f_2965_);
lean_dec(v_a_2946_);
lean_dec(v_b_2929_);
lean_dec(v_a_2928_);
v_a_2980_ = lean_ctor_get(v___x_2979_, 0);
v_isSharedCheck_2987_ = !lean_is_exclusive(v___x_2979_);
if (v_isSharedCheck_2987_ == 0)
{
v___x_2982_ = v___x_2979_;
v_isShared_2983_ = v_isSharedCheck_2987_;
goto v_resetjp_2981_;
}
else
{
lean_inc(v_a_2980_);
lean_dec(v___x_2979_);
v___x_2982_ = lean_box(0);
v_isShared_2983_ = v_isSharedCheck_2987_;
goto v_resetjp_2981_;
}
v_resetjp_2981_:
{
lean_object* v___x_2985_; 
if (v_isShared_2983_ == 0)
{
v___x_2985_ = v___x_2982_;
goto v_reusejp_2984_;
}
else
{
lean_object* v_reuseFailAlloc_2986_; 
v_reuseFailAlloc_2986_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2986_, 0, v_a_2980_);
v___x_2985_ = v_reuseFailAlloc_2986_;
goto v_reusejp_2984_;
}
v_reusejp_2984_:
{
return v___x_2985_;
}
}
}
else
{
lean_object* v_a_2988_; lean_object* v___x_2989_; lean_object* v___x_2990_; lean_object* v___x_2991_; 
v_a_2988_ = lean_ctor_get(v___x_2979_, 0);
lean_inc(v_a_2988_);
lean_dec_ref_known(v___x_2979_, 1);
v___x_2989_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2989_, 0, v_definition_x3f_2965_);
lean_ctor_set(v___x_2989_, 1, v_a_2988_);
v___x_2990_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson_spec__0_spec__2___redArg(v_a_2946_, v___x_2989_, v_b_2929_);
v___x_2991_ = lean_nat_add(v_a_2928_, v___x_2963_);
lean_dec(v_a_2928_);
v_a_2928_ = v___x_2991_;
v_b_2929_ = v___x_2990_;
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
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson_spec__0_spec__4___redArg___usize___boxed(lean_object* v_upperBound_3085_, lean_object* v_a_3086_, lean_object* v_a_3087_, lean_object* v_b_3088_){
_start:
{
size_t v_upperBound_5531__boxed_3089_; size_t v_a_boxed_3090_; lean_object* v_res_3091_; 
v_upperBound_5531__boxed_3089_ = lean_unbox_usize(v_upperBound_3085_);
lean_dec(v_upperBound_3085_);
v_a_boxed_3090_ = lean_unbox_usize(v_a_3087_);
lean_dec(v_a_3087_);
v_res_3091_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson_spec__0_spec__4___redArg___usize(v_upperBound_5531__boxed_3089_, v_a_3086_, v_a_boxed_3090_, v_b_3088_);
lean_dec_ref(v_a_3086_);
return v_res_3091_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson_spec__0_spec__4___redArg___boxed(lean_object* v_upperBound_3092_, lean_object* v_a_3093_, lean_object* v_a_3094_, lean_object* v_b_3095_){
_start:
{
lean_object* v_res_3096_; 
v_res_3096_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson_spec__0_spec__4___redArg(v_upperBound_3092_, v_a_3093_, v_a_3094_, v_b_3095_);
lean_dec_ref(v_a_3093_);
lean_dec(v_upperBound_3092_);
return v_res_3096_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson_spec__0(lean_object* v_j_3097_, lean_object* v_k_3098_){
_start:
{
lean_object* v___x_3099_; lean_object* v___x_3100_; 
v___x_3099_ = l_Lean_Json_getObjValD(v_j_3097_, v_k_3098_);
v___x_3100_ = l_Lean_Json_getArr_x3f(v___x_3099_);
if (lean_obj_tag(v___x_3100_) == 0)
{
lean_object* v_a_3101_; lean_object* v___x_3103_; uint8_t v_isShared_3104_; uint8_t v_isSharedCheck_3108_; 
v_a_3101_ = lean_ctor_get(v___x_3100_, 0);
v_isSharedCheck_3108_ = !lean_is_exclusive(v___x_3100_);
if (v_isSharedCheck_3108_ == 0)
{
v___x_3103_ = v___x_3100_;
v_isShared_3104_ = v_isSharedCheck_3108_;
goto v_resetjp_3102_;
}
else
{
lean_inc(v_a_3101_);
lean_dec(v___x_3100_);
v___x_3103_ = lean_box(0);
v_isShared_3104_ = v_isSharedCheck_3108_;
goto v_resetjp_3102_;
}
v_resetjp_3102_:
{
lean_object* v___x_3106_; 
if (v_isShared_3104_ == 0)
{
v___x_3106_ = v___x_3103_;
goto v_reusejp_3105_;
}
else
{
lean_object* v_reuseFailAlloc_3107_; 
v_reuseFailAlloc_3107_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3107_, 0, v_a_3101_);
v___x_3106_ = v_reuseFailAlloc_3107_;
goto v_reusejp_3105_;
}
v_reusejp_3105_:
{
return v___x_3106_;
}
}
}
else
{
lean_object* v_a_3109_; lean_object* v___x_3110_; lean_object* v___x_3111_; lean_object* v___x_3112_; lean_object* v___x_3113_; uint8_t v___x_3114_; 
v_a_3109_ = lean_ctor_get(v___x_3100_, 0);
lean_inc(v_a_3109_);
lean_dec_ref_known(v___x_3100_, 1);
v___x_3110_ = lean_array_get_size(v_a_3109_);
v___x_3111_ = lean_unsigned_to_nat(2u);
v___x_3112_ = lean_nat_mod(v___x_3110_, v___x_3111_);
v___x_3113_ = lean_unsigned_to_nat(0u);
v___x_3114_ = lean_nat_dec_eq(v___x_3112_, v___x_3113_);
lean_dec(v___x_3112_);
if (v___x_3114_ == 0)
{
lean_object* v___x_3115_; 
lean_dec(v_a_3109_);
v___x_3115_ = ((lean_object*)(l_Lean_Lsp_instFromJsonModuleRefs___lam__0___closed__1));
return v___x_3115_;
}
else
{
lean_object* v___x_3116_; lean_object* v___x_3117_; lean_object* v___x_3118_; lean_object* v___x_3119_; 
v___x_3116_ = lean_box(1);
v___x_3117_ = lean_unsigned_to_nat(1u);
v___x_3118_ = lean_nat_shiftr(v___x_3110_, v___x_3117_);
v___x_3119_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson_spec__0_spec__4___redArg(v___x_3118_, v_a_3109_, v___x_3113_, v___x_3116_);
lean_dec(v_a_3109_);
lean_dec(v___x_3118_);
return v___x_3119_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson_spec__0___boxed(lean_object* v_j_3120_, lean_object* v_k_3121_){
_start:
{
lean_object* v_res_3122_; 
v_res_3122_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson_spec__0(v_j_3120_, v_k_3121_);
lean_dec_ref(v_k_3121_);
return v_res_3122_;
}
}
static lean_object* _init_l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson___closed__2(void){
_start:
{
uint8_t v___x_3128_; lean_object* v___x_3129_; lean_object* v___x_3130_; 
v___x_3128_ = 1;
v___x_3129_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson___closed__1));
v___x_3130_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_3129_, v___x_3128_);
return v___x_3130_;
}
}
static lean_object* _init_l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson___closed__3(void){
_start:
{
lean_object* v___x_3131_; lean_object* v___x_3132_; lean_object* v___x_3133_; 
v___x_3131_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__6));
v___x_3132_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson___closed__2, &l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson___closed__2_once, _init_l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson___closed__2);
v___x_3133_ = lean_string_append(v___x_3132_, v___x_3131_);
return v___x_3133_;
}
}
static lean_object* _init_l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson___closed__4(void){
_start:
{
lean_object* v___x_3134_; lean_object* v___x_3135_; lean_object* v___x_3136_; 
v___x_3134_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__9, &l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__9_once, _init_l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__9);
v___x_3135_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson___closed__3, &l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson___closed__3_once, _init_l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson___closed__3);
v___x_3136_ = lean_string_append(v___x_3135_, v___x_3134_);
return v___x_3136_;
}
}
static lean_object* _init_l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson___closed__5(void){
_start:
{
lean_object* v___x_3137_; lean_object* v___x_3138_; lean_object* v___x_3139_; 
v___x_3137_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__11));
v___x_3138_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson___closed__4, &l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson___closed__4_once, _init_l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson___closed__4);
v___x_3139_ = lean_string_append(v___x_3138_, v___x_3137_);
return v___x_3139_;
}
}
static lean_object* _init_l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson___closed__8(void){
_start:
{
uint8_t v___x_3143_; lean_object* v___x_3144_; lean_object* v___x_3145_; 
v___x_3143_ = 1;
v___x_3144_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson___closed__7));
v___x_3145_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_3144_, v___x_3143_);
return v___x_3145_;
}
}
static lean_object* _init_l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson___closed__9(void){
_start:
{
lean_object* v___x_3146_; lean_object* v___x_3147_; lean_object* v___x_3148_; 
v___x_3146_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson___closed__8, &l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson___closed__8_once, _init_l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson___closed__8);
v___x_3147_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson___closed__3, &l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson___closed__3_once, _init_l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson___closed__3);
v___x_3148_ = lean_string_append(v___x_3147_, v___x_3146_);
return v___x_3148_;
}
}
static lean_object* _init_l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson___closed__10(void){
_start:
{
lean_object* v___x_3149_; lean_object* v___x_3150_; lean_object* v___x_3151_; 
v___x_3149_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__11));
v___x_3150_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson___closed__9, &l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson___closed__9_once, _init_l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson___closed__9);
v___x_3151_ = lean_string_append(v___x_3150_, v___x_3149_);
return v___x_3151_;
}
}
static lean_object* _init_l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson___closed__13(void){
_start:
{
uint8_t v___x_3155_; lean_object* v___x_3156_; lean_object* v___x_3157_; 
v___x_3155_ = 1;
v___x_3156_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson___closed__12));
v___x_3157_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_3156_, v___x_3155_);
return v___x_3157_;
}
}
static lean_object* _init_l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson___closed__14(void){
_start:
{
lean_object* v___x_3158_; lean_object* v___x_3159_; lean_object* v___x_3160_; 
v___x_3158_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson___closed__13, &l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson___closed__13_once, _init_l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson___closed__13);
v___x_3159_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson___closed__3, &l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson___closed__3_once, _init_l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson___closed__3);
v___x_3160_ = lean_string_append(v___x_3159_, v___x_3158_);
return v___x_3160_;
}
}
static lean_object* _init_l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson___closed__15(void){
_start:
{
lean_object* v___x_3161_; lean_object* v___x_3162_; lean_object* v___x_3163_; 
v___x_3161_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__11));
v___x_3162_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson___closed__14, &l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson___closed__14_once, _init_l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson___closed__14);
v___x_3163_ = lean_string_append(v___x_3162_, v___x_3161_);
return v___x_3163_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson(lean_object* v_json_3164_){
_start:
{
lean_object* v___x_3165_; lean_object* v___x_3166_; 
v___x_3165_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__0));
lean_inc(v_json_3164_);
v___x_3166_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson_spec__0(v_json_3164_, v___x_3165_);
if (lean_obj_tag(v___x_3166_) == 0)
{
lean_object* v_a_3167_; lean_object* v___x_3169_; uint8_t v_isShared_3170_; uint8_t v_isSharedCheck_3176_; 
lean_dec(v_json_3164_);
v_a_3167_ = lean_ctor_get(v___x_3166_, 0);
v_isSharedCheck_3176_ = !lean_is_exclusive(v___x_3166_);
if (v_isSharedCheck_3176_ == 0)
{
v___x_3169_ = v___x_3166_;
v_isShared_3170_ = v_isSharedCheck_3176_;
goto v_resetjp_3168_;
}
else
{
lean_inc(v_a_3167_);
lean_dec(v___x_3166_);
v___x_3169_ = lean_box(0);
v_isShared_3170_ = v_isSharedCheck_3176_;
goto v_resetjp_3168_;
}
v_resetjp_3168_:
{
lean_object* v___x_3171_; lean_object* v___x_3172_; lean_object* v___x_3174_; 
v___x_3171_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson___closed__5, &l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson___closed__5_once, _init_l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson___closed__5);
v___x_3172_ = lean_string_append(v___x_3171_, v_a_3167_);
lean_dec(v_a_3167_);
if (v_isShared_3170_ == 0)
{
lean_ctor_set(v___x_3169_, 0, v___x_3172_);
v___x_3174_ = v___x_3169_;
goto v_reusejp_3173_;
}
else
{
lean_object* v_reuseFailAlloc_3175_; 
v_reuseFailAlloc_3175_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3175_, 0, v___x_3172_);
v___x_3174_ = v_reuseFailAlloc_3175_;
goto v_reusejp_3173_;
}
v_reusejp_3173_:
{
return v___x_3174_;
}
}
}
else
{
lean_object* v_a_3177_; lean_object* v___x_3178_; lean_object* v___x_3179_; 
v_a_3177_ = lean_ctor_get(v___x_3166_, 0);
lean_inc(v_a_3177_);
lean_dec_ref_known(v___x_3166_, 1);
v___x_3178_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson___closed__6));
lean_inc(v_json_3164_);
v___x_3179_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson_spec__0(v_json_3164_, v___x_3178_);
if (lean_obj_tag(v___x_3179_) == 0)
{
lean_object* v_a_3180_; lean_object* v___x_3182_; uint8_t v_isShared_3183_; uint8_t v_isSharedCheck_3189_; 
lean_dec(v_a_3177_);
lean_dec(v_json_3164_);
v_a_3180_ = lean_ctor_get(v___x_3179_, 0);
v_isSharedCheck_3189_ = !lean_is_exclusive(v___x_3179_);
if (v_isSharedCheck_3189_ == 0)
{
v___x_3182_ = v___x_3179_;
v_isShared_3183_ = v_isSharedCheck_3189_;
goto v_resetjp_3181_;
}
else
{
lean_inc(v_a_3180_);
lean_dec(v___x_3179_);
v___x_3182_ = lean_box(0);
v_isShared_3183_ = v_isSharedCheck_3189_;
goto v_resetjp_3181_;
}
v_resetjp_3181_:
{
lean_object* v___x_3184_; lean_object* v___x_3185_; lean_object* v___x_3187_; 
v___x_3184_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson___closed__10, &l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson___closed__10_once, _init_l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson___closed__10);
v___x_3185_ = lean_string_append(v___x_3184_, v_a_3180_);
lean_dec(v_a_3180_);
if (v_isShared_3183_ == 0)
{
lean_ctor_set(v___x_3182_, 0, v___x_3185_);
v___x_3187_ = v___x_3182_;
goto v_reusejp_3186_;
}
else
{
lean_object* v_reuseFailAlloc_3188_; 
v_reuseFailAlloc_3188_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3188_, 0, v___x_3185_);
v___x_3187_ = v_reuseFailAlloc_3188_;
goto v_reusejp_3186_;
}
v_reusejp_3186_:
{
return v___x_3187_;
}
}
}
else
{
lean_object* v_a_3190_; lean_object* v___x_3191_; lean_object* v___x_3192_; 
v_a_3190_ = lean_ctor_get(v___x_3179_, 0);
lean_inc(v_a_3190_);
lean_dec_ref_known(v___x_3179_, 1);
v___x_3191_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson___closed__11));
v___x_3192_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson_spec__1(v_json_3164_, v___x_3191_);
if (lean_obj_tag(v___x_3192_) == 0)
{
lean_object* v_a_3193_; lean_object* v___x_3195_; uint8_t v_isShared_3196_; uint8_t v_isSharedCheck_3202_; 
lean_dec(v_a_3190_);
lean_dec(v_a_3177_);
v_a_3193_ = lean_ctor_get(v___x_3192_, 0);
v_isSharedCheck_3202_ = !lean_is_exclusive(v___x_3192_);
if (v_isSharedCheck_3202_ == 0)
{
v___x_3195_ = v___x_3192_;
v_isShared_3196_ = v_isSharedCheck_3202_;
goto v_resetjp_3194_;
}
else
{
lean_inc(v_a_3193_);
lean_dec(v___x_3192_);
v___x_3195_ = lean_box(0);
v_isShared_3196_ = v_isSharedCheck_3202_;
goto v_resetjp_3194_;
}
v_resetjp_3194_:
{
lean_object* v___x_3197_; lean_object* v___x_3198_; lean_object* v___x_3200_; 
v___x_3197_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson___closed__15, &l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson___closed__15_once, _init_l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson___closed__15);
v___x_3198_ = lean_string_append(v___x_3197_, v_a_3193_);
lean_dec(v_a_3193_);
if (v_isShared_3196_ == 0)
{
lean_ctor_set(v___x_3195_, 0, v___x_3198_);
v___x_3200_ = v___x_3195_;
goto v_reusejp_3199_;
}
else
{
lean_object* v_reuseFailAlloc_3201_; 
v_reuseFailAlloc_3201_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3201_, 0, v___x_3198_);
v___x_3200_ = v_reuseFailAlloc_3201_;
goto v_reusejp_3199_;
}
v_reusejp_3199_:
{
return v___x_3200_;
}
}
}
else
{
lean_object* v_a_3203_; lean_object* v___x_3205_; uint8_t v_isShared_3206_; uint8_t v_isSharedCheck_3211_; 
v_a_3203_ = lean_ctor_get(v___x_3192_, 0);
v_isSharedCheck_3211_ = !lean_is_exclusive(v___x_3192_);
if (v_isSharedCheck_3211_ == 0)
{
v___x_3205_ = v___x_3192_;
v_isShared_3206_ = v_isSharedCheck_3211_;
goto v_resetjp_3204_;
}
else
{
lean_inc(v_a_3203_);
lean_dec(v___x_3192_);
v___x_3205_ = lean_box(0);
v_isShared_3206_ = v_isSharedCheck_3211_;
goto v_resetjp_3204_;
}
v_resetjp_3204_:
{
lean_object* v___x_3207_; lean_object* v___x_3209_; 
v___x_3207_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3207_, 0, v_a_3177_);
lean_ctor_set(v___x_3207_, 1, v_a_3190_);
lean_ctor_set(v___x_3207_, 2, v_a_3203_);
if (v_isShared_3206_ == 0)
{
lean_ctor_set(v___x_3205_, 0, v___x_3207_);
v___x_3209_ = v___x_3205_;
goto v_reusejp_3208_;
}
else
{
lean_object* v_reuseFailAlloc_3210_; 
v_reuseFailAlloc_3210_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3210_, 0, v___x_3207_);
v___x_3209_ = v_reuseFailAlloc_3210_;
goto v_reusejp_3208_;
}
v_reusejp_3208_:
{
return v___x_3209_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson_spec__0_spec__2(lean_object* v_00_u03b2_3212_, lean_object* v_k_3213_, lean_object* v_v_3214_, lean_object* v_t_3215_, lean_object* v_hl_3216_){
_start:
{
lean_object* v___x_3217_; 
v___x_3217_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson_spec__0_spec__2___redArg(v_k_3213_, v_v_3214_, v_t_3215_);
return v___x_3217_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson_spec__0_spec__4(lean_object* v_upperBound_3218_, lean_object* v_a_3219_, lean_object* v_inst_3220_, lean_object* v_R_3221_, lean_object* v_a_3222_, lean_object* v_b_3223_, lean_object* v_c_3224_){
_start:
{
lean_object* v___x_3225_; 
v___x_3225_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson_spec__0_spec__4___redArg(v_upperBound_3218_, v_a_3219_, v_a_3222_, v_b_3223_);
return v___x_3225_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson_spec__0_spec__4___boxed(lean_object* v_upperBound_3226_, lean_object* v_a_3227_, lean_object* v_inst_3228_, lean_object* v_R_3229_, lean_object* v_a_3230_, lean_object* v_b_3231_, lean_object* v_c_3232_){
_start:
{
lean_object* v_res_3233_; 
v_res_3233_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson_spec__0_spec__4(v_upperBound_3226_, v_a_3227_, v_inst_3228_, v_R_3229_, v_a_3230_, v_b_3231_, v_c_3232_);
lean_dec_ref(v_a_3227_);
lean_dec(v_upperBound_3226_);
return v_res_3233_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson_spec__1_spec__6(lean_object* v_00_u03b2_3234_, lean_object* v_k_3235_, lean_object* v_v_3236_, lean_object* v_t_3237_, lean_object* v_hl_3238_){
_start:
{
lean_object* v___x_3239_; 
v___x_3239_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson_spec__1_spec__6___redArg(v_k_3235_, v_v_3236_, v_t_3237_);
return v___x_3239_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_List_toJson___at___00Lean_Option_toJson___at___00Lean_Lsp_instToJsonLeanIleanInfoParams_toJson_spec__1_spec__1_spec__2_spec__8(size_t v_sz_3242_, size_t v_i_3243_, lean_object* v_bs_3244_){
_start:
{
uint8_t v___x_3245_; 
v___x_3245_ = lean_usize_dec_lt(v_i_3243_, v_sz_3242_);
if (v___x_3245_ == 0)
{
return v_bs_3244_;
}
else
{
lean_object* v_v_3246_; lean_object* v___x_3247_; lean_object* v_bs_x27_3248_; size_t v___x_3249_; size_t v___x_3250_; lean_object* v___x_3251_; 
v_v_3246_ = lean_array_uget(v_bs_3244_, v_i_3243_);
v___x_3247_ = lean_unsigned_to_nat(0u);
v_bs_x27_3248_ = lean_array_uset(v_bs_3244_, v_i_3243_, v___x_3247_);
v___x_3249_ = ((size_t)1ULL);
v___x_3250_ = lean_usize_add(v_i_3243_, v___x_3249_);
v___x_3251_ = lean_array_uset(v_bs_x27_3248_, v_i_3243_, v_v_3246_);
v_i_3243_ = v___x_3250_;
v_bs_3244_ = v___x_3251_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_List_toJson___at___00Lean_Option_toJson___at___00Lean_Lsp_instToJsonLeanIleanInfoParams_toJson_spec__1_spec__1_spec__2_spec__8___boxed(lean_object* v_sz_3253_, lean_object* v_i_3254_, lean_object* v_bs_3255_){
_start:
{
size_t v_sz_boxed_3256_; size_t v_i_boxed_3257_; lean_object* v_res_3258_; 
v_sz_boxed_3256_ = lean_unbox_usize(v_sz_3253_);
lean_dec(v_sz_3253_);
v_i_boxed_3257_ = lean_unbox_usize(v_i_3254_);
lean_dec(v_i_3254_);
v_res_3258_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_List_toJson___at___00Lean_Option_toJson___at___00Lean_Lsp_instToJsonLeanIleanInfoParams_toJson_spec__1_spec__1_spec__2_spec__8(v_sz_boxed_3256_, v_i_boxed_3257_, v_bs_3255_);
return v_res_3258_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lean_List_toJson___at___00Lean_Option_toJson___at___00Lean_Lsp_instToJsonLeanIleanInfoParams_toJson_spec__1_spec__1_spec__2(lean_object* v_a_3259_){
_start:
{
size_t v_sz_3260_; size_t v___x_3261_; lean_object* v___x_3262_; lean_object* v___x_3263_; 
v_sz_3260_ = lean_array_size(v_a_3259_);
v___x_3261_ = ((size_t)0ULL);
v___x_3262_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_List_toJson___at___00Lean_Option_toJson___at___00Lean_Lsp_instToJsonLeanIleanInfoParams_toJson_spec__1_spec__1_spec__2_spec__8(v_sz_3260_, v___x_3261_, v_a_3259_);
v___x_3263_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_3263_, 0, v___x_3262_);
return v___x_3263_;
}
}
LEAN_EXPORT lean_object* l_Lean_List_toJson___at___00Lean_Option_toJson___at___00Lean_Lsp_instToJsonLeanIleanInfoParams_toJson_spec__1_spec__1(lean_object* v_a_3264_){
_start:
{
lean_object* v___x_3265_; lean_object* v___x_3266_; 
v___x_3265_ = lean_array_mk(v_a_3264_);
v___x_3266_ = l_Lean_Array_toJson___at___00Lean_List_toJson___at___00Lean_Option_toJson___at___00Lean_Lsp_instToJsonLeanIleanInfoParams_toJson_spec__1_spec__1_spec__2(v___x_3265_);
return v___x_3266_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_toJson___at___00Lean_Lsp_instToJsonLeanIleanInfoParams_toJson_spec__1(lean_object* v_x_3267_){
_start:
{
if (lean_obj_tag(v_x_3267_) == 0)
{
lean_object* v___x_3268_; 
v___x_3268_ = lean_box(0);
return v___x_3268_;
}
else
{
lean_object* v_val_3269_; lean_object* v___x_3270_; 
v_val_3269_ = lean_ctor_get(v_x_3267_, 0);
lean_inc(v_val_3269_);
lean_dec_ref_known(v_x_3267_, 1);
v___x_3270_ = l_Lean_List_toJson___at___00Lean_Option_toJson___at___00Lean_Lsp_instToJsonLeanIleanInfoParams_toJson_spec__1_spec__1(v_val_3269_);
return v___x_3270_;
}
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Lsp_instToJsonLeanIleanInfoParams_toJson_spec__0(lean_object* v_a_3271_, lean_object* v_a_3272_){
_start:
{
if (lean_obj_tag(v_a_3271_) == 0)
{
lean_object* v___x_3273_; 
v___x_3273_ = l_List_reverse___redArg(v_a_3272_);
return v___x_3273_;
}
else
{
lean_object* v_head_3274_; lean_object* v_tail_3275_; lean_object* v___x_3277_; uint8_t v_isShared_3278_; uint8_t v_isSharedCheck_3285_; 
v_head_3274_ = lean_ctor_get(v_a_3271_, 0);
v_tail_3275_ = lean_ctor_get(v_a_3271_, 1);
v_isSharedCheck_3285_ = !lean_is_exclusive(v_a_3271_);
if (v_isSharedCheck_3285_ == 0)
{
v___x_3277_ = v_a_3271_;
v_isShared_3278_ = v_isSharedCheck_3285_;
goto v_resetjp_3276_;
}
else
{
lean_inc(v_tail_3275_);
lean_inc(v_head_3274_);
lean_dec(v_a_3271_);
v___x_3277_ = lean_box(0);
v_isShared_3278_ = v_isSharedCheck_3285_;
goto v_resetjp_3276_;
}
v_resetjp_3276_:
{
lean_object* v___x_3279_; lean_object* v___x_3280_; lean_object* v___x_3282_; 
v___x_3279_ = l_Lean_JsonNumber_fromNat(v_head_3274_);
v___x_3280_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_3280_, 0, v___x_3279_);
if (v_isShared_3278_ == 0)
{
lean_ctor_set(v___x_3277_, 1, v_a_3272_);
lean_ctor_set(v___x_3277_, 0, v___x_3280_);
v___x_3282_ = v___x_3277_;
goto v_reusejp_3281_;
}
else
{
lean_object* v_reuseFailAlloc_3284_; 
v_reuseFailAlloc_3284_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3284_, 0, v___x_3280_);
lean_ctor_set(v_reuseFailAlloc_3284_, 1, v_a_3272_);
v___x_3282_ = v_reuseFailAlloc_3284_;
goto v_reusejp_3281_;
}
v_reusejp_3281_:
{
v_a_3271_ = v_tail_3275_;
v_a_3272_ = v___x_3282_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Lsp_instToJsonLeanIleanInfoParams_toJson_spec__2(size_t v_sz_3286_, size_t v_i_3287_, lean_object* v_bs_3288_){
_start:
{
uint8_t v___x_3289_; 
v___x_3289_ = lean_usize_dec_lt(v_i_3287_, v_sz_3286_);
if (v___x_3289_ == 0)
{
return v_bs_3288_;
}
else
{
lean_object* v_v_3290_; lean_object* v_startPosLine_3291_; lean_object* v_startPosCharacter_3292_; lean_object* v_endPosLine_3293_; lean_object* v_endPosCharacter_3294_; lean_object* v___x_3295_; lean_object* v_bs_x27_3296_; lean_object* v___y_3298_; lean_object* v___x_3303_; lean_object* v___x_3304_; lean_object* v___x_3305_; lean_object* v___x_3306_; lean_object* v___x_3307_; lean_object* v_range_3308_; lean_object* v___x_3309_; 
v_v_3290_ = lean_array_uget(v_bs_3288_, v_i_3287_);
v_startPosLine_3291_ = lean_ctor_get(v_v_3290_, 0);
v_startPosCharacter_3292_ = lean_ctor_get(v_v_3290_, 1);
v_endPosLine_3293_ = lean_ctor_get(v_v_3290_, 2);
v_endPosCharacter_3294_ = lean_ctor_get(v_v_3290_, 3);
v___x_3295_ = lean_unsigned_to_nat(0u);
v_bs_x27_3296_ = lean_array_uset(v_bs_3288_, v_i_3287_, v___x_3295_);
v___x_3303_ = lean_box(0);
lean_inc(v_endPosCharacter_3294_);
v___x_3304_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3304_, 0, v_endPosCharacter_3294_);
lean_ctor_set(v___x_3304_, 1, v___x_3303_);
lean_inc(v_endPosLine_3293_);
v___x_3305_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3305_, 0, v_endPosLine_3293_);
lean_ctor_set(v___x_3305_, 1, v___x_3304_);
lean_inc(v_startPosCharacter_3292_);
v___x_3306_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3306_, 0, v_startPosCharacter_3292_);
lean_ctor_set(v___x_3306_, 1, v___x_3305_);
lean_inc(v_startPosLine_3291_);
v___x_3307_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3307_, 0, v_startPosLine_3291_);
lean_ctor_set(v___x_3307_, 1, v___x_3306_);
v_range_3308_ = l_List_mapTR_loop___at___00Lean_Lsp_instToJsonLeanIleanInfoParams_toJson_spec__0(v___x_3307_, v___x_3303_);
v___x_3309_ = l_Lean_Lsp_RefInfo_Location_parentDecl_x3f(v_v_3290_);
lean_dec(v_v_3290_);
if (lean_obj_tag(v___x_3309_) == 0)
{
lean_object* v___x_3310_; 
v___x_3310_ = l_List_appendTR___redArg(v_range_3308_, v___x_3303_);
v___y_3298_ = v___x_3310_;
goto v___jp_3297_;
}
else
{
lean_object* v_val_3311_; lean_object* v___x_3313_; uint8_t v_isShared_3314_; uint8_t v_isSharedCheck_3320_; 
v_val_3311_ = lean_ctor_get(v___x_3309_, 0);
v_isSharedCheck_3320_ = !lean_is_exclusive(v___x_3309_);
if (v_isSharedCheck_3320_ == 0)
{
v___x_3313_ = v___x_3309_;
v_isShared_3314_ = v_isSharedCheck_3320_;
goto v_resetjp_3312_;
}
else
{
lean_inc(v_val_3311_);
lean_dec(v___x_3309_);
v___x_3313_ = lean_box(0);
v_isShared_3314_ = v_isSharedCheck_3320_;
goto v_resetjp_3312_;
}
v_resetjp_3312_:
{
lean_object* v___x_3316_; 
if (v_isShared_3314_ == 0)
{
lean_ctor_set_tag(v___x_3313_, 3);
v___x_3316_ = v___x_3313_;
goto v_reusejp_3315_;
}
else
{
lean_object* v_reuseFailAlloc_3319_; 
v_reuseFailAlloc_3319_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3319_, 0, v_val_3311_);
v___x_3316_ = v_reuseFailAlloc_3319_;
goto v_reusejp_3315_;
}
v_reusejp_3315_:
{
lean_object* v___x_3317_; lean_object* v___x_3318_; 
v___x_3317_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3317_, 0, v___x_3316_);
lean_ctor_set(v___x_3317_, 1, v___x_3303_);
v___x_3318_ = l_List_appendTR___redArg(v_range_3308_, v___x_3317_);
v___y_3298_ = v___x_3318_;
goto v___jp_3297_;
}
}
}
v___jp_3297_:
{
size_t v___x_3299_; size_t v___x_3300_; lean_object* v___x_3301_; 
v___x_3299_ = ((size_t)1ULL);
v___x_3300_ = lean_usize_add(v_i_3287_, v___x_3299_);
v___x_3301_ = lean_array_uset(v_bs_x27_3296_, v_i_3287_, v___y_3298_);
v_i_3287_ = v___x_3300_;
v_bs_3288_ = v___x_3301_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Lsp_instToJsonLeanIleanInfoParams_toJson_spec__2___boxed(lean_object* v_sz_3321_, lean_object* v_i_3322_, lean_object* v_bs_3323_){
_start:
{
size_t v_sz_boxed_3324_; size_t v_i_boxed_3325_; lean_object* v_res_3326_; 
v_sz_boxed_3324_ = lean_unbox_usize(v_sz_3321_);
lean_dec(v_sz_3321_);
v_i_boxed_3325_ = lean_unbox_usize(v_i_3322_);
lean_dec(v_i_3322_);
v_res_3326_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Lsp_instToJsonLeanIleanInfoParams_toJson_spec__2(v_sz_boxed_3324_, v_i_boxed_3325_, v_bs_3323_);
return v_res_3326_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Lsp_instToJsonLeanIleanInfoParams_toJson_spec__3_spec__4(size_t v_sz_3327_, size_t v_i_3328_, lean_object* v_bs_3329_){
_start:
{
uint8_t v___x_3330_; 
v___x_3330_ = lean_usize_dec_lt(v_i_3328_, v_sz_3327_);
if (v___x_3330_ == 0)
{
return v_bs_3329_;
}
else
{
lean_object* v_v_3331_; lean_object* v___x_3332_; lean_object* v_bs_x27_3333_; lean_object* v___x_3334_; size_t v___x_3335_; size_t v___x_3336_; lean_object* v___x_3337_; 
v_v_3331_ = lean_array_uget(v_bs_3329_, v_i_3328_);
v___x_3332_ = lean_unsigned_to_nat(0u);
v_bs_x27_3333_ = lean_array_uset(v_bs_3329_, v_i_3328_, v___x_3332_);
v___x_3334_ = l_Lean_List_toJson___at___00Lean_Option_toJson___at___00Lean_Lsp_instToJsonLeanIleanInfoParams_toJson_spec__1_spec__1(v_v_3331_);
v___x_3335_ = ((size_t)1ULL);
v___x_3336_ = lean_usize_add(v_i_3328_, v___x_3335_);
v___x_3337_ = lean_array_uset(v_bs_x27_3333_, v_i_3328_, v___x_3334_);
v_i_3328_ = v___x_3336_;
v_bs_3329_ = v___x_3337_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Lsp_instToJsonLeanIleanInfoParams_toJson_spec__3_spec__4___boxed(lean_object* v_sz_3339_, lean_object* v_i_3340_, lean_object* v_bs_3341_){
_start:
{
size_t v_sz_boxed_3342_; size_t v_i_boxed_3343_; lean_object* v_res_3344_; 
v_sz_boxed_3342_ = lean_unbox_usize(v_sz_3339_);
lean_dec(v_sz_3339_);
v_i_boxed_3343_ = lean_unbox_usize(v_i_3340_);
lean_dec(v_i_3340_);
v_res_3344_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Lsp_instToJsonLeanIleanInfoParams_toJson_spec__3_spec__4(v_sz_boxed_3342_, v_i_boxed_3343_, v_bs_3341_);
return v_res_3344_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lean_Lsp_instToJsonLeanIleanInfoParams_toJson_spec__3(lean_object* v_a_3345_){
_start:
{
size_t v_sz_3346_; size_t v___x_3347_; lean_object* v___x_3348_; lean_object* v___x_3349_; 
v_sz_3346_ = lean_array_size(v_a_3345_);
v___x_3347_ = ((size_t)0ULL);
v___x_3348_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Lsp_instToJsonLeanIleanInfoParams_toJson_spec__3_spec__4(v_sz_3346_, v___x_3347_, v_a_3345_);
v___x_3349_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_3349_, 0, v___x_3348_);
return v___x_3349_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Lsp_instToJsonLeanIleanInfoParams_toJson_spec__6(lean_object* v_init_3350_, lean_object* v_x_3351_){
_start:
{
if (lean_obj_tag(v_x_3351_) == 0)
{
lean_object* v_k_3352_; lean_object* v_v_3353_; lean_object* v_l_3354_; lean_object* v_r_3355_; lean_object* v___x_3356_; lean_object* v_a_3357_; lean_object* v_definition_x3f_3358_; lean_object* v_usages_3359_; lean_object* v___x_3361_; uint8_t v_isShared_3362_; uint8_t v_isSharedCheck_3417_; 
v_k_3352_ = lean_ctor_get(v_x_3351_, 1);
lean_inc(v_k_3352_);
v_v_3353_ = lean_ctor_get(v_x_3351_, 2);
lean_inc(v_v_3353_);
v_l_3354_ = lean_ctor_get(v_x_3351_, 3);
lean_inc(v_l_3354_);
v_r_3355_ = lean_ctor_get(v_x_3351_, 4);
lean_inc(v_r_3355_);
lean_dec_ref_known(v_x_3351_, 5);
v___x_3356_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Lsp_instToJsonLeanIleanInfoParams_toJson_spec__6(v_init_3350_, v_l_3354_);
v_a_3357_ = lean_ctor_get(v___x_3356_, 0);
lean_inc(v_a_3357_);
lean_dec_ref(v___x_3356_);
v_definition_x3f_3358_ = lean_ctor_get(v_v_3353_, 0);
v_usages_3359_ = lean_ctor_get(v_v_3353_, 1);
v_isSharedCheck_3417_ = !lean_is_exclusive(v_v_3353_);
if (v_isSharedCheck_3417_ == 0)
{
v___x_3361_ = v_v_3353_;
v_isShared_3362_ = v_isSharedCheck_3417_;
goto v_resetjp_3360_;
}
else
{
lean_inc(v_usages_3359_);
lean_inc(v_definition_x3f_3358_);
lean_dec(v_v_3353_);
v___x_3361_ = lean_box(0);
v_isShared_3362_ = v_isSharedCheck_3417_;
goto v_resetjp_3360_;
}
v_resetjp_3360_:
{
lean_object* v___x_3363_; lean_object* v___x_3364_; lean_object* v___x_3365_; lean_object* v___y_3367_; 
v___x_3363_ = l_Lean_Lsp_RefIdent_toJson(v_k_3352_);
lean_dec(v_k_3352_);
v___x_3364_ = lean_array_push(v_a_3357_, v___x_3363_);
v___x_3365_ = ((lean_object*)(l_Lean_Lsp_instToJsonRefInfo___lam__3___closed__0));
if (lean_obj_tag(v_definition_x3f_3358_) == 0)
{
lean_object* v___x_3384_; 
v___x_3384_ = lean_box(0);
v___y_3367_ = v___x_3384_;
goto v___jp_3366_;
}
else
{
lean_object* v_val_3385_; lean_object* v___x_3387_; uint8_t v_isShared_3388_; uint8_t v_isSharedCheck_3416_; 
v_val_3385_ = lean_ctor_get(v_definition_x3f_3358_, 0);
v_isSharedCheck_3416_ = !lean_is_exclusive(v_definition_x3f_3358_);
if (v_isSharedCheck_3416_ == 0)
{
v___x_3387_ = v_definition_x3f_3358_;
v_isShared_3388_ = v_isSharedCheck_3416_;
goto v_resetjp_3386_;
}
else
{
lean_inc(v_val_3385_);
lean_dec(v_definition_x3f_3358_);
v___x_3387_ = lean_box(0);
v_isShared_3388_ = v_isSharedCheck_3416_;
goto v_resetjp_3386_;
}
v_resetjp_3386_:
{
lean_object* v_startPosLine_3389_; lean_object* v_startPosCharacter_3390_; lean_object* v_endPosLine_3391_; lean_object* v_endPosCharacter_3392_; lean_object* v___y_3394_; lean_object* v___x_3398_; lean_object* v___x_3399_; lean_object* v___x_3400_; lean_object* v___x_3401_; lean_object* v___x_3402_; lean_object* v_range_3403_; lean_object* v___x_3404_; 
v_startPosLine_3389_ = lean_ctor_get(v_val_3385_, 0);
v_startPosCharacter_3390_ = lean_ctor_get(v_val_3385_, 1);
v_endPosLine_3391_ = lean_ctor_get(v_val_3385_, 2);
v_endPosCharacter_3392_ = lean_ctor_get(v_val_3385_, 3);
v___x_3398_ = lean_box(0);
lean_inc(v_endPosCharacter_3392_);
v___x_3399_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3399_, 0, v_endPosCharacter_3392_);
lean_ctor_set(v___x_3399_, 1, v___x_3398_);
lean_inc(v_endPosLine_3391_);
v___x_3400_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3400_, 0, v_endPosLine_3391_);
lean_ctor_set(v___x_3400_, 1, v___x_3399_);
lean_inc(v_startPosCharacter_3390_);
v___x_3401_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3401_, 0, v_startPosCharacter_3390_);
lean_ctor_set(v___x_3401_, 1, v___x_3400_);
lean_inc(v_startPosLine_3389_);
v___x_3402_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3402_, 0, v_startPosLine_3389_);
lean_ctor_set(v___x_3402_, 1, v___x_3401_);
v_range_3403_ = l_List_mapTR_loop___at___00Lean_Lsp_instToJsonLeanIleanInfoParams_toJson_spec__0(v___x_3402_, v___x_3398_);
v___x_3404_ = l_Lean_Lsp_RefInfo_Location_parentDecl_x3f(v_val_3385_);
lean_dec(v_val_3385_);
if (lean_obj_tag(v___x_3404_) == 0)
{
lean_object* v___x_3405_; 
v___x_3405_ = l_List_appendTR___redArg(v_range_3403_, v___x_3398_);
v___y_3394_ = v___x_3405_;
goto v___jp_3393_;
}
else
{
lean_object* v_val_3406_; lean_object* v___x_3408_; uint8_t v_isShared_3409_; uint8_t v_isSharedCheck_3415_; 
v_val_3406_ = lean_ctor_get(v___x_3404_, 0);
v_isSharedCheck_3415_ = !lean_is_exclusive(v___x_3404_);
if (v_isSharedCheck_3415_ == 0)
{
v___x_3408_ = v___x_3404_;
v_isShared_3409_ = v_isSharedCheck_3415_;
goto v_resetjp_3407_;
}
else
{
lean_inc(v_val_3406_);
lean_dec(v___x_3404_);
v___x_3408_ = lean_box(0);
v_isShared_3409_ = v_isSharedCheck_3415_;
goto v_resetjp_3407_;
}
v_resetjp_3407_:
{
lean_object* v___x_3411_; 
if (v_isShared_3409_ == 0)
{
lean_ctor_set_tag(v___x_3408_, 3);
v___x_3411_ = v___x_3408_;
goto v_reusejp_3410_;
}
else
{
lean_object* v_reuseFailAlloc_3414_; 
v_reuseFailAlloc_3414_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3414_, 0, v_val_3406_);
v___x_3411_ = v_reuseFailAlloc_3414_;
goto v_reusejp_3410_;
}
v_reusejp_3410_:
{
lean_object* v___x_3412_; lean_object* v___x_3413_; 
v___x_3412_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3412_, 0, v___x_3411_);
lean_ctor_set(v___x_3412_, 1, v___x_3398_);
v___x_3413_ = l_List_appendTR___redArg(v_range_3403_, v___x_3412_);
v___y_3394_ = v___x_3413_;
goto v___jp_3393_;
}
}
}
v___jp_3393_:
{
lean_object* v___x_3396_; 
if (v_isShared_3388_ == 0)
{
lean_ctor_set(v___x_3387_, 0, v___y_3394_);
v___x_3396_ = v___x_3387_;
goto v_reusejp_3395_;
}
else
{
lean_object* v_reuseFailAlloc_3397_; 
v_reuseFailAlloc_3397_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3397_, 0, v___y_3394_);
v___x_3396_ = v_reuseFailAlloc_3397_;
goto v_reusejp_3395_;
}
v_reusejp_3395_:
{
v___y_3367_ = v___x_3396_;
goto v___jp_3366_;
}
}
}
}
v___jp_3366_:
{
lean_object* v___x_3368_; lean_object* v___x_3370_; 
v___x_3368_ = l_Lean_Option_toJson___at___00Lean_Lsp_instToJsonLeanIleanInfoParams_toJson_spec__1(v___y_3367_);
if (v_isShared_3362_ == 0)
{
lean_ctor_set(v___x_3361_, 1, v___x_3368_);
lean_ctor_set(v___x_3361_, 0, v___x_3365_);
v___x_3370_ = v___x_3361_;
goto v_reusejp_3369_;
}
else
{
lean_object* v_reuseFailAlloc_3383_; 
v_reuseFailAlloc_3383_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3383_, 0, v___x_3365_);
lean_ctor_set(v_reuseFailAlloc_3383_, 1, v___x_3368_);
v___x_3370_ = v_reuseFailAlloc_3383_;
goto v_reusejp_3369_;
}
v_reusejp_3369_:
{
lean_object* v___x_3371_; size_t v_sz_3372_; size_t v___x_3373_; lean_object* v___x_3374_; lean_object* v___x_3375_; lean_object* v___x_3376_; lean_object* v___x_3377_; lean_object* v___x_3378_; lean_object* v___x_3379_; lean_object* v___x_3380_; lean_object* v___x_3381_; 
v___x_3371_ = ((lean_object*)(l_Lean_Lsp_instToJsonRefInfo___lam__3___closed__1));
v_sz_3372_ = lean_array_size(v_usages_3359_);
v___x_3373_ = ((size_t)0ULL);
v___x_3374_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Lsp_instToJsonLeanIleanInfoParams_toJson_spec__2(v_sz_3372_, v___x_3373_, v_usages_3359_);
v___x_3375_ = l_Lean_Array_toJson___at___00Lean_Lsp_instToJsonLeanIleanInfoParams_toJson_spec__3(v___x_3374_);
v___x_3376_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3376_, 0, v___x_3371_);
lean_ctor_set(v___x_3376_, 1, v___x_3375_);
v___x_3377_ = lean_box(0);
v___x_3378_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3378_, 0, v___x_3376_);
lean_ctor_set(v___x_3378_, 1, v___x_3377_);
v___x_3379_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3379_, 0, v___x_3370_);
lean_ctor_set(v___x_3379_, 1, v___x_3378_);
v___x_3380_ = l_Lean_Json_mkObj(v___x_3379_);
lean_dec_ref_known(v___x_3379_, 2);
v___x_3381_ = lean_array_push(v___x_3364_, v___x_3380_);
v_init_3350_ = v___x_3381_;
v_x_3351_ = v_r_3355_;
goto _start;
}
}
}
}
else
{
lean_object* v___x_3418_; 
v___x_3418_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3418_, 0, v_init_3350_);
return v___x_3418_;
}
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Lsp_instToJsonLeanIleanInfoParams_toJson_spec__5(lean_object* v_a_3419_, lean_object* v_a_3420_){
_start:
{
if (lean_obj_tag(v_a_3419_) == 0)
{
lean_object* v___x_3421_; 
v___x_3421_ = l_List_reverse___redArg(v_a_3420_);
return v___x_3421_;
}
else
{
lean_object* v_head_3422_; lean_object* v_snd_3423_; lean_object* v_tail_3424_; lean_object* v___x_3426_; uint8_t v_isShared_3427_; uint8_t v_isSharedCheck_3476_; 
v_head_3422_ = lean_ctor_get(v_a_3419_, 0);
lean_inc(v_head_3422_);
v_snd_3423_ = lean_ctor_get(v_head_3422_, 1);
lean_inc(v_snd_3423_);
v_tail_3424_ = lean_ctor_get(v_a_3419_, 1);
v_isSharedCheck_3476_ = !lean_is_exclusive(v_a_3419_);
if (v_isSharedCheck_3476_ == 0)
{
lean_object* v_unused_3477_; 
v_unused_3477_ = lean_ctor_get(v_a_3419_, 0);
lean_dec(v_unused_3477_);
v___x_3426_ = v_a_3419_;
v_isShared_3427_ = v_isSharedCheck_3476_;
goto v_resetjp_3425_;
}
else
{
lean_inc(v_tail_3424_);
lean_dec(v_a_3419_);
v___x_3426_ = lean_box(0);
v_isShared_3427_ = v_isSharedCheck_3476_;
goto v_resetjp_3425_;
}
v_resetjp_3425_:
{
lean_object* v_fst_3428_; lean_object* v___x_3430_; uint8_t v_isShared_3431_; uint8_t v_isSharedCheck_3474_; 
v_fst_3428_ = lean_ctor_get(v_head_3422_, 0);
v_isSharedCheck_3474_ = !lean_is_exclusive(v_head_3422_);
if (v_isSharedCheck_3474_ == 0)
{
lean_object* v_unused_3475_; 
v_unused_3475_ = lean_ctor_get(v_head_3422_, 1);
lean_dec(v_unused_3475_);
v___x_3430_ = v_head_3422_;
v_isShared_3431_ = v_isSharedCheck_3474_;
goto v_resetjp_3429_;
}
else
{
lean_inc(v_fst_3428_);
lean_dec(v_head_3422_);
v___x_3430_ = lean_box(0);
v_isShared_3431_ = v_isSharedCheck_3474_;
goto v_resetjp_3429_;
}
v_resetjp_3429_:
{
lean_object* v_rangeStartPosLine_3432_; lean_object* v_rangeStartPosCharacter_3433_; lean_object* v_rangeEndPosLine_3434_; lean_object* v_rangeEndPosCharacter_3435_; lean_object* v_selectionRangeStartPosLine_3436_; lean_object* v_selectionRangeStartPosCharacter_3437_; lean_object* v_selectionRangeEndPosLine_3438_; lean_object* v_selectionRangeEndPosCharacter_3439_; lean_object* v___x_3440_; lean_object* v___x_3441_; lean_object* v___x_3442_; lean_object* v___x_3443_; lean_object* v___x_3444_; lean_object* v___x_3445_; lean_object* v___x_3446_; lean_object* v___x_3447_; lean_object* v___x_3448_; lean_object* v___x_3449_; lean_object* v___x_3450_; lean_object* v___x_3451_; lean_object* v___x_3452_; lean_object* v___x_3453_; lean_object* v___x_3454_; lean_object* v___x_3455_; lean_object* v___x_3456_; lean_object* v___x_3457_; lean_object* v___x_3458_; lean_object* v___x_3459_; lean_object* v___x_3460_; lean_object* v___x_3461_; lean_object* v___x_3462_; lean_object* v___x_3463_; lean_object* v___x_3464_; lean_object* v___x_3465_; lean_object* v___x_3466_; lean_object* v___x_3468_; 
v_rangeStartPosLine_3432_ = lean_ctor_get(v_snd_3423_, 0);
lean_inc(v_rangeStartPosLine_3432_);
v_rangeStartPosCharacter_3433_ = lean_ctor_get(v_snd_3423_, 1);
lean_inc(v_rangeStartPosCharacter_3433_);
v_rangeEndPosLine_3434_ = lean_ctor_get(v_snd_3423_, 2);
lean_inc(v_rangeEndPosLine_3434_);
v_rangeEndPosCharacter_3435_ = lean_ctor_get(v_snd_3423_, 3);
lean_inc(v_rangeEndPosCharacter_3435_);
v_selectionRangeStartPosLine_3436_ = lean_ctor_get(v_snd_3423_, 4);
lean_inc(v_selectionRangeStartPosLine_3436_);
v_selectionRangeStartPosCharacter_3437_ = lean_ctor_get(v_snd_3423_, 5);
lean_inc(v_selectionRangeStartPosCharacter_3437_);
v_selectionRangeEndPosLine_3438_ = lean_ctor_get(v_snd_3423_, 6);
lean_inc(v_selectionRangeEndPosLine_3438_);
v_selectionRangeEndPosCharacter_3439_ = lean_ctor_get(v_snd_3423_, 7);
lean_inc(v_selectionRangeEndPosCharacter_3439_);
lean_dec(v_snd_3423_);
v___x_3440_ = l_Lean_JsonNumber_fromNat(v_rangeStartPosLine_3432_);
v___x_3441_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_3441_, 0, v___x_3440_);
v___x_3442_ = l_Lean_JsonNumber_fromNat(v_rangeStartPosCharacter_3433_);
v___x_3443_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_3443_, 0, v___x_3442_);
v___x_3444_ = l_Lean_JsonNumber_fromNat(v_rangeEndPosLine_3434_);
v___x_3445_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_3445_, 0, v___x_3444_);
v___x_3446_ = l_Lean_JsonNumber_fromNat(v_rangeEndPosCharacter_3435_);
v___x_3447_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_3447_, 0, v___x_3446_);
v___x_3448_ = l_Lean_JsonNumber_fromNat(v_selectionRangeStartPosLine_3436_);
v___x_3449_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_3449_, 0, v___x_3448_);
v___x_3450_ = l_Lean_JsonNumber_fromNat(v_selectionRangeStartPosCharacter_3437_);
v___x_3451_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_3451_, 0, v___x_3450_);
v___x_3452_ = l_Lean_JsonNumber_fromNat(v_selectionRangeEndPosLine_3438_);
v___x_3453_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_3453_, 0, v___x_3452_);
v___x_3454_ = l_Lean_JsonNumber_fromNat(v_selectionRangeEndPosCharacter_3439_);
v___x_3455_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_3455_, 0, v___x_3454_);
v___x_3456_ = lean_unsigned_to_nat(8u);
v___x_3457_ = lean_mk_empty_array_with_capacity(v___x_3456_);
v___x_3458_ = lean_array_push(v___x_3457_, v___x_3441_);
v___x_3459_ = lean_array_push(v___x_3458_, v___x_3443_);
v___x_3460_ = lean_array_push(v___x_3459_, v___x_3445_);
v___x_3461_ = lean_array_push(v___x_3460_, v___x_3447_);
v___x_3462_ = lean_array_push(v___x_3461_, v___x_3449_);
v___x_3463_ = lean_array_push(v___x_3462_, v___x_3451_);
v___x_3464_ = lean_array_push(v___x_3463_, v___x_3453_);
v___x_3465_ = lean_array_push(v___x_3464_, v___x_3455_);
v___x_3466_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_3466_, 0, v___x_3465_);
if (v_isShared_3431_ == 0)
{
lean_ctor_set(v___x_3430_, 1, v___x_3466_);
v___x_3468_ = v___x_3430_;
goto v_reusejp_3467_;
}
else
{
lean_object* v_reuseFailAlloc_3473_; 
v_reuseFailAlloc_3473_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3473_, 0, v_fst_3428_);
lean_ctor_set(v_reuseFailAlloc_3473_, 1, v___x_3466_);
v___x_3468_ = v_reuseFailAlloc_3473_;
goto v_reusejp_3467_;
}
v_reusejp_3467_:
{
lean_object* v___x_3470_; 
if (v_isShared_3427_ == 0)
{
lean_ctor_set(v___x_3426_, 1, v_a_3420_);
lean_ctor_set(v___x_3426_, 0, v___x_3468_);
v___x_3470_ = v___x_3426_;
goto v_reusejp_3469_;
}
else
{
lean_object* v_reuseFailAlloc_3472_; 
v_reuseFailAlloc_3472_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3472_, 0, v___x_3468_);
lean_ctor_set(v_reuseFailAlloc_3472_, 1, v_a_3420_);
v___x_3470_ = v_reuseFailAlloc_3472_;
goto v_reusejp_3469_;
}
v_reusejp_3469_:
{
v_a_3419_ = v_tail_3424_;
v_a_3420_ = v___x_3470_;
goto _start;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldrM___at___00Lean_Lsp_instToJsonLeanIleanInfoParams_toJson_spec__4(lean_object* v_init_3478_, lean_object* v_x_3479_){
_start:
{
if (lean_obj_tag(v_x_3479_) == 0)
{
lean_object* v_k_3480_; lean_object* v_v_3481_; lean_object* v_l_3482_; lean_object* v_r_3483_; lean_object* v___x_3484_; lean_object* v___x_3485_; lean_object* v___x_3486_; 
v_k_3480_ = lean_ctor_get(v_x_3479_, 1);
v_v_3481_ = lean_ctor_get(v_x_3479_, 2);
v_l_3482_ = lean_ctor_get(v_x_3479_, 3);
v_r_3483_ = lean_ctor_get(v_x_3479_, 4);
v___x_3484_ = l_Std_DTreeMap_Internal_Impl_foldrM___at___00Lean_Lsp_instToJsonLeanIleanInfoParams_toJson_spec__4(v_init_3478_, v_r_3483_);
lean_inc(v_v_3481_);
lean_inc(v_k_3480_);
v___x_3485_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3485_, 0, v_k_3480_);
lean_ctor_set(v___x_3485_, 1, v_v_3481_);
v___x_3486_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3486_, 0, v___x_3485_);
lean_ctor_set(v___x_3486_, 1, v___x_3484_);
v_init_3478_ = v___x_3486_;
v_x_3479_ = v_l_3482_;
goto _start;
}
else
{
return v_init_3478_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldrM___at___00Lean_Lsp_instToJsonLeanIleanInfoParams_toJson_spec__4___boxed(lean_object* v_init_3488_, lean_object* v_x_3489_){
_start:
{
lean_object* v_res_3490_; 
v_res_3490_ = l_Std_DTreeMap_Internal_Impl_foldrM___at___00Lean_Lsp_instToJsonLeanIleanInfoParams_toJson_spec__4(v_init_3488_, v_x_3489_);
lean_dec(v_x_3489_);
return v_res_3490_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_instToJsonLeanIleanInfoParams_toJson(lean_object* v_x_3491_){
_start:
{
lean_object* v_version_3492_; lean_object* v_references_3493_; lean_object* v_decls_3494_; lean_object* v___x_3495_; lean_object* v___x_3496_; lean_object* v___x_3497_; lean_object* v___x_3498_; lean_object* v___x_3499_; lean_object* v___x_3500_; lean_object* v___x_3501_; lean_object* v___y_3503_; lean_object* v_a_3518_; lean_object* v___x_3519_; lean_object* v_a_3520_; lean_object* v___x_3522_; uint8_t v_isShared_3523_; uint8_t v_isSharedCheck_3527_; 
v_version_3492_ = lean_ctor_get(v_x_3491_, 0);
lean_inc(v_version_3492_);
v_references_3493_ = lean_ctor_get(v_x_3491_, 1);
lean_inc(v_references_3493_);
v_decls_3494_ = lean_ctor_get(v_x_3491_, 2);
lean_inc(v_decls_3494_);
lean_dec_ref(v_x_3491_);
v___x_3495_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__0));
v___x_3496_ = l_Lean_JsonNumber_fromNat(v_version_3492_);
v___x_3497_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_3497_, 0, v___x_3496_);
v___x_3498_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3498_, 0, v___x_3495_);
lean_ctor_set(v___x_3498_, 1, v___x_3497_);
v___x_3499_ = lean_box(0);
v___x_3500_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3500_, 0, v___x_3498_);
lean_ctor_set(v___x_3500_, 1, v___x_3499_);
v___x_3501_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson___closed__6));
v_a_3518_ = ((lean_object*)(l_Lean_Lsp_instToJsonModuleRefs___lam__2___closed__0));
v___x_3519_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Lsp_instToJsonLeanIleanInfoParams_toJson_spec__6(v_a_3518_, v_references_3493_);
v_a_3520_ = lean_ctor_get(v___x_3519_, 0);
v_isSharedCheck_3527_ = !lean_is_exclusive(v___x_3519_);
if (v_isSharedCheck_3527_ == 0)
{
v___x_3522_ = v___x_3519_;
v_isShared_3523_ = v_isSharedCheck_3527_;
goto v_resetjp_3521_;
}
else
{
lean_inc(v_a_3520_);
lean_dec(v___x_3519_);
v___x_3522_ = lean_box(0);
v_isShared_3523_ = v_isSharedCheck_3527_;
goto v_resetjp_3521_;
}
v___jp_3502_:
{
lean_object* v___x_3504_; lean_object* v___x_3505_; lean_object* v___x_3506_; lean_object* v___x_3507_; lean_object* v___x_3508_; lean_object* v___x_3509_; lean_object* v___x_3510_; lean_object* v___x_3511_; lean_object* v___x_3512_; lean_object* v___x_3513_; lean_object* v___x_3514_; lean_object* v___x_3515_; lean_object* v___x_3516_; lean_object* v___x_3517_; 
v___x_3504_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3504_, 0, v___x_3501_);
lean_ctor_set(v___x_3504_, 1, v___y_3503_);
v___x_3505_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3505_, 0, v___x_3504_);
lean_ctor_set(v___x_3505_, 1, v___x_3499_);
v___x_3506_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanIleanInfoParams_fromJson___closed__11));
v___x_3507_ = l_Std_DTreeMap_Internal_Impl_foldrM___at___00Lean_Lsp_instToJsonLeanIleanInfoParams_toJson_spec__4(v___x_3499_, v_decls_3494_);
lean_dec(v_decls_3494_);
v___x_3508_ = l_List_mapTR_loop___at___00Lean_Lsp_instToJsonLeanIleanInfoParams_toJson_spec__5(v___x_3507_, v___x_3499_);
v___x_3509_ = l_Lean_Json_mkObj(v___x_3508_);
lean_dec(v___x_3508_);
v___x_3510_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3510_, 0, v___x_3506_);
lean_ctor_set(v___x_3510_, 1, v___x_3509_);
v___x_3511_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3511_, 0, v___x_3510_);
lean_ctor_set(v___x_3511_, 1, v___x_3499_);
v___x_3512_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3512_, 0, v___x_3511_);
lean_ctor_set(v___x_3512_, 1, v___x_3499_);
v___x_3513_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3513_, 0, v___x_3505_);
lean_ctor_set(v___x_3513_, 1, v___x_3512_);
v___x_3514_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3514_, 0, v___x_3500_);
lean_ctor_set(v___x_3514_, 1, v___x_3513_);
v___x_3515_ = ((lean_object*)(l_Lean_Lsp_instToJsonLeanILeanHeaderSetupInfoParams_toJson___closed__0));
v___x_3516_ = l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_Lsp_instToJsonLeanILeanHeaderSetupInfoParams_toJson_spec__1(v___x_3514_, v___x_3515_);
v___x_3517_ = l_Lean_Json_mkObj(v___x_3516_);
lean_dec(v___x_3516_);
return v___x_3517_;
}
v_resetjp_3521_:
{
lean_object* v___x_3525_; 
if (v_isShared_3523_ == 0)
{
lean_ctor_set_tag(v___x_3522_, 4);
v___x_3525_ = v___x_3522_;
goto v_reusejp_3524_;
}
else
{
lean_object* v_reuseFailAlloc_3526_; 
v_reuseFailAlloc_3526_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3526_, 0, v_a_3520_);
v___x_3525_ = v_reuseFailAlloc_3526_;
goto v_reusejp_3524_;
}
v_reusejp_3524_:
{
v___y_3503_ = v___x_3525_;
goto v___jp_3502_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanImportClosureParams_fromJson_spec__0_spec__0_spec__1(size_t v_sz_3530_, size_t v_i_3531_, lean_object* v_bs_3532_){
_start:
{
uint8_t v___x_3533_; 
v___x_3533_ = lean_usize_dec_lt(v_i_3531_, v_sz_3530_);
if (v___x_3533_ == 0)
{
lean_object* v___x_3534_; 
v___x_3534_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3534_, 0, v_bs_3532_);
return v___x_3534_;
}
else
{
lean_object* v_v_3535_; lean_object* v___x_3536_; 
v_v_3535_ = lean_array_uget_borrowed(v_bs_3532_, v_i_3531_);
lean_inc(v_v_3535_);
v___x_3536_ = l_Lean_Json_getStr_x3f(v_v_3535_);
if (lean_obj_tag(v___x_3536_) == 0)
{
lean_object* v_a_3537_; lean_object* v___x_3539_; uint8_t v_isShared_3540_; uint8_t v_isSharedCheck_3544_; 
lean_dec_ref(v_bs_3532_);
v_a_3537_ = lean_ctor_get(v___x_3536_, 0);
v_isSharedCheck_3544_ = !lean_is_exclusive(v___x_3536_);
if (v_isSharedCheck_3544_ == 0)
{
v___x_3539_ = v___x_3536_;
v_isShared_3540_ = v_isSharedCheck_3544_;
goto v_resetjp_3538_;
}
else
{
lean_inc(v_a_3537_);
lean_dec(v___x_3536_);
v___x_3539_ = lean_box(0);
v_isShared_3540_ = v_isSharedCheck_3544_;
goto v_resetjp_3538_;
}
v_resetjp_3538_:
{
lean_object* v___x_3542_; 
if (v_isShared_3540_ == 0)
{
v___x_3542_ = v___x_3539_;
goto v_reusejp_3541_;
}
else
{
lean_object* v_reuseFailAlloc_3543_; 
v_reuseFailAlloc_3543_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3543_, 0, v_a_3537_);
v___x_3542_ = v_reuseFailAlloc_3543_;
goto v_reusejp_3541_;
}
v_reusejp_3541_:
{
return v___x_3542_;
}
}
}
else
{
lean_object* v_a_3545_; lean_object* v___x_3546_; lean_object* v_bs_x27_3547_; size_t v___x_3548_; size_t v___x_3549_; lean_object* v___x_3550_; 
v_a_3545_ = lean_ctor_get(v___x_3536_, 0);
lean_inc(v_a_3545_);
lean_dec_ref_known(v___x_3536_, 1);
v___x_3546_ = lean_unsigned_to_nat(0u);
v_bs_x27_3547_ = lean_array_uset(v_bs_3532_, v_i_3531_, v___x_3546_);
v___x_3548_ = ((size_t)1ULL);
v___x_3549_ = lean_usize_add(v_i_3531_, v___x_3548_);
v___x_3550_ = lean_array_uset(v_bs_x27_3547_, v_i_3531_, v_a_3545_);
v_i_3531_ = v___x_3549_;
v_bs_3532_ = v___x_3550_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanImportClosureParams_fromJson_spec__0_spec__0_spec__1___boxed(lean_object* v_sz_3552_, lean_object* v_i_3553_, lean_object* v_bs_3554_){
_start:
{
size_t v_sz_boxed_3555_; size_t v_i_boxed_3556_; lean_object* v_res_3557_; 
v_sz_boxed_3555_ = lean_unbox_usize(v_sz_3552_);
lean_dec(v_sz_3552_);
v_i_boxed_3556_ = lean_unbox_usize(v_i_3553_);
lean_dec(v_i_3553_);
v_res_3557_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanImportClosureParams_fromJson_spec__0_spec__0_spec__1(v_sz_boxed_3555_, v_i_boxed_3556_, v_bs_3554_);
return v_res_3557_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanImportClosureParams_fromJson_spec__0_spec__0(lean_object* v_x_3558_){
_start:
{
if (lean_obj_tag(v_x_3558_) == 4)
{
lean_object* v_elems_3559_; size_t v_sz_3560_; size_t v___x_3561_; lean_object* v___x_3562_; 
v_elems_3559_ = lean_ctor_get(v_x_3558_, 0);
lean_inc_ref(v_elems_3559_);
lean_dec_ref_known(v_x_3558_, 1);
v_sz_3560_ = lean_array_size(v_elems_3559_);
v___x_3561_ = ((size_t)0ULL);
v___x_3562_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanImportClosureParams_fromJson_spec__0_spec__0_spec__1(v_sz_3560_, v___x_3561_, v_elems_3559_);
return v___x_3562_;
}
else
{
lean_object* v___x_3563_; lean_object* v___x_3564_; lean_object* v___x_3565_; lean_object* v___x_3566_; lean_object* v___x_3567_; lean_object* v___x_3568_; lean_object* v___x_3569_; 
v___x_3563_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson_spec__2_spec__2___closed__0));
v___x_3564_ = lean_unsigned_to_nat(80u);
v___x_3565_ = l_Lean_Json_pretty(v_x_3558_, v___x_3564_);
v___x_3566_ = lean_string_append(v___x_3563_, v___x_3565_);
lean_dec_ref(v___x_3565_);
v___x_3567_ = ((lean_object*)(l_Lean_Lsp_RefIdent_fromJson_x3f___closed__1));
v___x_3568_ = lean_string_append(v___x_3566_, v___x_3567_);
v___x_3569_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3569_, 0, v___x_3568_);
return v___x_3569_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanImportClosureParams_fromJson_spec__0(lean_object* v_j_3570_, lean_object* v_k_3571_){
_start:
{
lean_object* v___x_3572_; lean_object* v___x_3573_; 
v___x_3572_ = l_Lean_Json_getObjValD(v_j_3570_, v_k_3571_);
v___x_3573_ = l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanImportClosureParams_fromJson_spec__0_spec__0(v___x_3572_);
return v___x_3573_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanImportClosureParams_fromJson_spec__0___boxed(lean_object* v_j_3574_, lean_object* v_k_3575_){
_start:
{
lean_object* v_res_3576_; 
v_res_3576_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanImportClosureParams_fromJson_spec__0(v_j_3574_, v_k_3575_);
lean_dec_ref(v_k_3575_);
return v_res_3576_;
}
}
static lean_object* _init_l_Lean_Lsp_instFromJsonLeanImportClosureParams_fromJson___closed__3(void){
_start:
{
uint8_t v___x_3583_; lean_object* v___x_3584_; lean_object* v___x_3585_; 
v___x_3583_ = 1;
v___x_3584_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanImportClosureParams_fromJson___closed__2));
v___x_3585_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_3584_, v___x_3583_);
return v___x_3585_;
}
}
static lean_object* _init_l_Lean_Lsp_instFromJsonLeanImportClosureParams_fromJson___closed__4(void){
_start:
{
lean_object* v___x_3586_; lean_object* v___x_3587_; lean_object* v___x_3588_; 
v___x_3586_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__6));
v___x_3587_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanImportClosureParams_fromJson___closed__3, &l_Lean_Lsp_instFromJsonLeanImportClosureParams_fromJson___closed__3_once, _init_l_Lean_Lsp_instFromJsonLeanImportClosureParams_fromJson___closed__3);
v___x_3588_ = lean_string_append(v___x_3587_, v___x_3586_);
return v___x_3588_;
}
}
static lean_object* _init_l_Lean_Lsp_instFromJsonLeanImportClosureParams_fromJson___closed__6(void){
_start:
{
uint8_t v___x_3591_; lean_object* v___x_3592_; lean_object* v___x_3593_; 
v___x_3591_ = 1;
v___x_3592_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanImportClosureParams_fromJson___closed__5));
v___x_3593_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_3592_, v___x_3591_);
return v___x_3593_;
}
}
static lean_object* _init_l_Lean_Lsp_instFromJsonLeanImportClosureParams_fromJson___closed__7(void){
_start:
{
lean_object* v___x_3594_; lean_object* v___x_3595_; lean_object* v___x_3596_; 
v___x_3594_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanImportClosureParams_fromJson___closed__6, &l_Lean_Lsp_instFromJsonLeanImportClosureParams_fromJson___closed__6_once, _init_l_Lean_Lsp_instFromJsonLeanImportClosureParams_fromJson___closed__6);
v___x_3595_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanImportClosureParams_fromJson___closed__4, &l_Lean_Lsp_instFromJsonLeanImportClosureParams_fromJson___closed__4_once, _init_l_Lean_Lsp_instFromJsonLeanImportClosureParams_fromJson___closed__4);
v___x_3596_ = lean_string_append(v___x_3595_, v___x_3594_);
return v___x_3596_;
}
}
static lean_object* _init_l_Lean_Lsp_instFromJsonLeanImportClosureParams_fromJson___closed__8(void){
_start:
{
lean_object* v___x_3597_; lean_object* v___x_3598_; lean_object* v___x_3599_; 
v___x_3597_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__11));
v___x_3598_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanImportClosureParams_fromJson___closed__7, &l_Lean_Lsp_instFromJsonLeanImportClosureParams_fromJson___closed__7_once, _init_l_Lean_Lsp_instFromJsonLeanImportClosureParams_fromJson___closed__7);
v___x_3599_ = lean_string_append(v___x_3598_, v___x_3597_);
return v___x_3599_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_instFromJsonLeanImportClosureParams_fromJson(lean_object* v_json_3600_){
_start:
{
lean_object* v___x_3601_; lean_object* v___x_3602_; 
v___x_3601_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanImportClosureParams_fromJson___closed__0));
v___x_3602_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanImportClosureParams_fromJson_spec__0(v_json_3600_, v___x_3601_);
if (lean_obj_tag(v___x_3602_) == 0)
{
lean_object* v_a_3603_; lean_object* v___x_3605_; uint8_t v_isShared_3606_; uint8_t v_isSharedCheck_3612_; 
v_a_3603_ = lean_ctor_get(v___x_3602_, 0);
v_isSharedCheck_3612_ = !lean_is_exclusive(v___x_3602_);
if (v_isSharedCheck_3612_ == 0)
{
v___x_3605_ = v___x_3602_;
v_isShared_3606_ = v_isSharedCheck_3612_;
goto v_resetjp_3604_;
}
else
{
lean_inc(v_a_3603_);
lean_dec(v___x_3602_);
v___x_3605_ = lean_box(0);
v_isShared_3606_ = v_isSharedCheck_3612_;
goto v_resetjp_3604_;
}
v_resetjp_3604_:
{
lean_object* v___x_3607_; lean_object* v___x_3608_; lean_object* v___x_3610_; 
v___x_3607_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanImportClosureParams_fromJson___closed__8, &l_Lean_Lsp_instFromJsonLeanImportClosureParams_fromJson___closed__8_once, _init_l_Lean_Lsp_instFromJsonLeanImportClosureParams_fromJson___closed__8);
v___x_3608_ = lean_string_append(v___x_3607_, v_a_3603_);
lean_dec(v_a_3603_);
if (v_isShared_3606_ == 0)
{
lean_ctor_set(v___x_3605_, 0, v___x_3608_);
v___x_3610_ = v___x_3605_;
goto v_reusejp_3609_;
}
else
{
lean_object* v_reuseFailAlloc_3611_; 
v_reuseFailAlloc_3611_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3611_, 0, v___x_3608_);
v___x_3610_ = v_reuseFailAlloc_3611_;
goto v_reusejp_3609_;
}
v_reusejp_3609_:
{
return v___x_3610_;
}
}
}
else
{
lean_object* v_a_3613_; lean_object* v___x_3615_; uint8_t v_isShared_3616_; uint8_t v_isSharedCheck_3620_; 
v_a_3613_ = lean_ctor_get(v___x_3602_, 0);
v_isSharedCheck_3620_ = !lean_is_exclusive(v___x_3602_);
if (v_isSharedCheck_3620_ == 0)
{
v___x_3615_ = v___x_3602_;
v_isShared_3616_ = v_isSharedCheck_3620_;
goto v_resetjp_3614_;
}
else
{
lean_inc(v_a_3613_);
lean_dec(v___x_3602_);
v___x_3615_ = lean_box(0);
v_isShared_3616_ = v_isSharedCheck_3620_;
goto v_resetjp_3614_;
}
v_resetjp_3614_:
{
lean_object* v___x_3618_; 
if (v_isShared_3616_ == 0)
{
v___x_3618_ = v___x_3615_;
goto v_reusejp_3617_;
}
else
{
lean_object* v_reuseFailAlloc_3619_; 
v_reuseFailAlloc_3619_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3619_, 0, v_a_3613_);
v___x_3618_ = v_reuseFailAlloc_3619_;
goto v_reusejp_3617_;
}
v_reusejp_3617_:
{
return v___x_3618_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Lsp_instToJsonLeanImportClosureParams_toJson_spec__0_spec__0(size_t v_sz_3623_, size_t v_i_3624_, lean_object* v_bs_3625_){
_start:
{
uint8_t v___x_3626_; 
v___x_3626_ = lean_usize_dec_lt(v_i_3624_, v_sz_3623_);
if (v___x_3626_ == 0)
{
return v_bs_3625_;
}
else
{
lean_object* v_v_3627_; lean_object* v___x_3628_; lean_object* v_bs_x27_3629_; lean_object* v___x_3630_; size_t v___x_3631_; size_t v___x_3632_; lean_object* v___x_3633_; 
v_v_3627_ = lean_array_uget(v_bs_3625_, v_i_3624_);
v___x_3628_ = lean_unsigned_to_nat(0u);
v_bs_x27_3629_ = lean_array_uset(v_bs_3625_, v_i_3624_, v___x_3628_);
v___x_3630_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_3630_, 0, v_v_3627_);
v___x_3631_ = ((size_t)1ULL);
v___x_3632_ = lean_usize_add(v_i_3624_, v___x_3631_);
v___x_3633_ = lean_array_uset(v_bs_x27_3629_, v_i_3624_, v___x_3630_);
v_i_3624_ = v___x_3632_;
v_bs_3625_ = v___x_3633_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Lsp_instToJsonLeanImportClosureParams_toJson_spec__0_spec__0___boxed(lean_object* v_sz_3635_, lean_object* v_i_3636_, lean_object* v_bs_3637_){
_start:
{
size_t v_sz_boxed_3638_; size_t v_i_boxed_3639_; lean_object* v_res_3640_; 
v_sz_boxed_3638_ = lean_unbox_usize(v_sz_3635_);
lean_dec(v_sz_3635_);
v_i_boxed_3639_ = lean_unbox_usize(v_i_3636_);
lean_dec(v_i_3636_);
v_res_3640_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Lsp_instToJsonLeanImportClosureParams_toJson_spec__0_spec__0(v_sz_boxed_3638_, v_i_boxed_3639_, v_bs_3637_);
return v_res_3640_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lean_Lsp_instToJsonLeanImportClosureParams_toJson_spec__0(lean_object* v_a_3641_){
_start:
{
size_t v_sz_3642_; size_t v___x_3643_; lean_object* v___x_3644_; lean_object* v___x_3645_; 
v_sz_3642_ = lean_array_size(v_a_3641_);
v___x_3643_ = ((size_t)0ULL);
v___x_3644_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Lsp_instToJsonLeanImportClosureParams_toJson_spec__0_spec__0(v_sz_3642_, v___x_3643_, v_a_3641_);
v___x_3645_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_3645_, 0, v___x_3644_);
return v___x_3645_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_instToJsonLeanImportClosureParams_toJson(lean_object* v_x_3646_){
_start:
{
lean_object* v___x_3647_; lean_object* v___x_3648_; lean_object* v___x_3649_; lean_object* v___x_3650_; lean_object* v___x_3651_; lean_object* v___x_3652_; lean_object* v___x_3653_; lean_object* v___x_3654_; lean_object* v___x_3655_; 
v___x_3647_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanImportClosureParams_fromJson___closed__0));
v___x_3648_ = l_Lean_Array_toJson___at___00Lean_Lsp_instToJsonLeanImportClosureParams_toJson_spec__0(v_x_3646_);
v___x_3649_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3649_, 0, v___x_3647_);
lean_ctor_set(v___x_3649_, 1, v___x_3648_);
v___x_3650_ = lean_box(0);
v___x_3651_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3651_, 0, v___x_3649_);
lean_ctor_set(v___x_3651_, 1, v___x_3650_);
v___x_3652_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3652_, 0, v___x_3651_);
lean_ctor_set(v___x_3652_, 1, v___x_3650_);
v___x_3653_ = ((lean_object*)(l_Lean_Lsp_instToJsonLeanILeanHeaderSetupInfoParams_toJson___closed__0));
v___x_3654_ = l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_Lsp_instToJsonLeanILeanHeaderSetupInfoParams_toJson_spec__1(v___x_3652_, v___x_3653_);
v___x_3655_ = l_Lean_Json_mkObj(v___x_3654_);
lean_dec(v___x_3654_);
return v___x_3655_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanStaleDependencyParams_fromJson_spec__0(lean_object* v_j_3658_, lean_object* v_k_3659_){
_start:
{
lean_object* v___x_3660_; lean_object* v___x_3661_; 
v___x_3660_ = l_Lean_Json_getObjValD(v_j_3658_, v_k_3659_);
v___x_3661_ = l_Lean_Json_getStr_x3f(v___x_3660_);
return v___x_3661_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanStaleDependencyParams_fromJson_spec__0___boxed(lean_object* v_j_3662_, lean_object* v_k_3663_){
_start:
{
lean_object* v_res_3664_; 
v_res_3664_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanStaleDependencyParams_fromJson_spec__0(v_j_3662_, v_k_3663_);
lean_dec_ref(v_k_3663_);
return v_res_3664_;
}
}
static lean_object* _init_l_Lean_Lsp_instFromJsonLeanStaleDependencyParams_fromJson___closed__3(void){
_start:
{
uint8_t v___x_3671_; lean_object* v___x_3672_; lean_object* v___x_3673_; 
v___x_3671_ = 1;
v___x_3672_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanStaleDependencyParams_fromJson___closed__2));
v___x_3673_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_3672_, v___x_3671_);
return v___x_3673_;
}
}
static lean_object* _init_l_Lean_Lsp_instFromJsonLeanStaleDependencyParams_fromJson___closed__4(void){
_start:
{
lean_object* v___x_3674_; lean_object* v___x_3675_; lean_object* v___x_3676_; 
v___x_3674_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__6));
v___x_3675_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanStaleDependencyParams_fromJson___closed__3, &l_Lean_Lsp_instFromJsonLeanStaleDependencyParams_fromJson___closed__3_once, _init_l_Lean_Lsp_instFromJsonLeanStaleDependencyParams_fromJson___closed__3);
v___x_3676_ = lean_string_append(v___x_3675_, v___x_3674_);
return v___x_3676_;
}
}
static lean_object* _init_l_Lean_Lsp_instFromJsonLeanStaleDependencyParams_fromJson___closed__6(void){
_start:
{
uint8_t v___x_3679_; lean_object* v___x_3680_; lean_object* v___x_3681_; 
v___x_3679_ = 1;
v___x_3680_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanStaleDependencyParams_fromJson___closed__5));
v___x_3681_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_3680_, v___x_3679_);
return v___x_3681_;
}
}
static lean_object* _init_l_Lean_Lsp_instFromJsonLeanStaleDependencyParams_fromJson___closed__7(void){
_start:
{
lean_object* v___x_3682_; lean_object* v___x_3683_; lean_object* v___x_3684_; 
v___x_3682_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanStaleDependencyParams_fromJson___closed__6, &l_Lean_Lsp_instFromJsonLeanStaleDependencyParams_fromJson___closed__6_once, _init_l_Lean_Lsp_instFromJsonLeanStaleDependencyParams_fromJson___closed__6);
v___x_3683_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanStaleDependencyParams_fromJson___closed__4, &l_Lean_Lsp_instFromJsonLeanStaleDependencyParams_fromJson___closed__4_once, _init_l_Lean_Lsp_instFromJsonLeanStaleDependencyParams_fromJson___closed__4);
v___x_3684_ = lean_string_append(v___x_3683_, v___x_3682_);
return v___x_3684_;
}
}
static lean_object* _init_l_Lean_Lsp_instFromJsonLeanStaleDependencyParams_fromJson___closed__8(void){
_start:
{
lean_object* v___x_3685_; lean_object* v___x_3686_; lean_object* v___x_3687_; 
v___x_3685_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__11));
v___x_3686_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanStaleDependencyParams_fromJson___closed__7, &l_Lean_Lsp_instFromJsonLeanStaleDependencyParams_fromJson___closed__7_once, _init_l_Lean_Lsp_instFromJsonLeanStaleDependencyParams_fromJson___closed__7);
v___x_3687_ = lean_string_append(v___x_3686_, v___x_3685_);
return v___x_3687_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_instFromJsonLeanStaleDependencyParams_fromJson(lean_object* v_json_3688_){
_start:
{
lean_object* v___x_3689_; lean_object* v___x_3690_; 
v___x_3689_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanStaleDependencyParams_fromJson___closed__0));
v___x_3690_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanStaleDependencyParams_fromJson_spec__0(v_json_3688_, v___x_3689_);
if (lean_obj_tag(v___x_3690_) == 0)
{
lean_object* v_a_3691_; lean_object* v___x_3693_; uint8_t v_isShared_3694_; uint8_t v_isSharedCheck_3700_; 
v_a_3691_ = lean_ctor_get(v___x_3690_, 0);
v_isSharedCheck_3700_ = !lean_is_exclusive(v___x_3690_);
if (v_isSharedCheck_3700_ == 0)
{
v___x_3693_ = v___x_3690_;
v_isShared_3694_ = v_isSharedCheck_3700_;
goto v_resetjp_3692_;
}
else
{
lean_inc(v_a_3691_);
lean_dec(v___x_3690_);
v___x_3693_ = lean_box(0);
v_isShared_3694_ = v_isSharedCheck_3700_;
goto v_resetjp_3692_;
}
v_resetjp_3692_:
{
lean_object* v___x_3695_; lean_object* v___x_3696_; lean_object* v___x_3698_; 
v___x_3695_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanStaleDependencyParams_fromJson___closed__8, &l_Lean_Lsp_instFromJsonLeanStaleDependencyParams_fromJson___closed__8_once, _init_l_Lean_Lsp_instFromJsonLeanStaleDependencyParams_fromJson___closed__8);
v___x_3696_ = lean_string_append(v___x_3695_, v_a_3691_);
lean_dec(v_a_3691_);
if (v_isShared_3694_ == 0)
{
lean_ctor_set(v___x_3693_, 0, v___x_3696_);
v___x_3698_ = v___x_3693_;
goto v_reusejp_3697_;
}
else
{
lean_object* v_reuseFailAlloc_3699_; 
v_reuseFailAlloc_3699_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3699_, 0, v___x_3696_);
v___x_3698_ = v_reuseFailAlloc_3699_;
goto v_reusejp_3697_;
}
v_reusejp_3697_:
{
return v___x_3698_;
}
}
}
else
{
lean_object* v_a_3701_; lean_object* v___x_3703_; uint8_t v_isShared_3704_; uint8_t v_isSharedCheck_3708_; 
v_a_3701_ = lean_ctor_get(v___x_3690_, 0);
v_isSharedCheck_3708_ = !lean_is_exclusive(v___x_3690_);
if (v_isSharedCheck_3708_ == 0)
{
v___x_3703_ = v___x_3690_;
v_isShared_3704_ = v_isSharedCheck_3708_;
goto v_resetjp_3702_;
}
else
{
lean_inc(v_a_3701_);
lean_dec(v___x_3690_);
v___x_3703_ = lean_box(0);
v_isShared_3704_ = v_isSharedCheck_3708_;
goto v_resetjp_3702_;
}
v_resetjp_3702_:
{
lean_object* v___x_3706_; 
if (v_isShared_3704_ == 0)
{
v___x_3706_ = v___x_3703_;
goto v_reusejp_3705_;
}
else
{
lean_object* v_reuseFailAlloc_3707_; 
v_reuseFailAlloc_3707_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3707_, 0, v_a_3701_);
v___x_3706_ = v_reuseFailAlloc_3707_;
goto v_reusejp_3705_;
}
v_reusejp_3705_:
{
return v___x_3706_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_instToJsonLeanStaleDependencyParams_toJson(lean_object* v_x_3711_){
_start:
{
lean_object* v___x_3712_; lean_object* v___x_3713_; lean_object* v___x_3714_; lean_object* v___x_3715_; lean_object* v___x_3716_; lean_object* v___x_3717_; lean_object* v___x_3718_; lean_object* v___x_3719_; lean_object* v___x_3720_; 
v___x_3712_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanStaleDependencyParams_fromJson___closed__0));
v___x_3713_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_3713_, 0, v_x_3711_);
v___x_3714_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3714_, 0, v___x_3712_);
lean_ctor_set(v___x_3714_, 1, v___x_3713_);
v___x_3715_ = lean_box(0);
v___x_3716_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3716_, 0, v___x_3714_);
lean_ctor_set(v___x_3716_, 1, v___x_3715_);
v___x_3717_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3717_, 0, v___x_3716_);
lean_ctor_set(v___x_3717_, 1, v___x_3715_);
v___x_3718_ = ((lean_object*)(l_Lean_Lsp_instToJsonLeanILeanHeaderSetupInfoParams_toJson___closed__0));
v___x_3719_ = l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_Lsp_instToJsonLeanILeanHeaderSetupInfoParams_toJson_spec__1(v___x_3717_, v___x_3718_);
v___x_3720_ = l_Lean_Json_mkObj(v___x_3719_);
lean_dec(v___x_3719_);
return v___x_3720_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_OpenNamespace_ctorIdx___impl(lean_object* v_x_3723_){
_start:
{
lean_object* v___x_3724_; 
v___x_3724_ = lean_obj_tag_nat(v_x_3723_);
return v___x_3724_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_OpenNamespace_ctorIdx___impl___boxed(lean_object* v_x_3725_){
_start:
{
lean_object* v_res_3726_; 
v_res_3726_ = l_Lean_Lsp_OpenNamespace_ctorIdx___impl(v_x_3725_);
lean_dec_ref(v_x_3725_);
return v_res_3726_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_OpenNamespace_ctorElim___redArg(lean_object* v_t_3727_, lean_object* v_k_3728_){
_start:
{
if (lean_obj_tag(v_t_3727_) == 0)
{
lean_object* v_namespace_3729_; lean_object* v_exceptions_3730_; lean_object* v___x_3731_; 
v_namespace_3729_ = lean_ctor_get(v_t_3727_, 0);
lean_inc(v_namespace_3729_);
v_exceptions_3730_ = lean_ctor_get(v_t_3727_, 1);
lean_inc_ref(v_exceptions_3730_);
lean_dec_ref_known(v_t_3727_, 2);
v___x_3731_ = lean_apply_2(v_k_3728_, v_namespace_3729_, v_exceptions_3730_);
return v___x_3731_;
}
else
{
lean_object* v_from_3732_; lean_object* v_to_3733_; lean_object* v___x_3734_; 
v_from_3732_ = lean_ctor_get(v_t_3727_, 0);
lean_inc(v_from_3732_);
v_to_3733_ = lean_ctor_get(v_t_3727_, 1);
lean_inc(v_to_3733_);
lean_dec_ref_known(v_t_3727_, 2);
v___x_3734_ = lean_apply_2(v_k_3728_, v_from_3732_, v_to_3733_);
return v___x_3734_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_OpenNamespace_ctorElim(lean_object* v_motive_3735_, lean_object* v_ctorIdx_3736_, lean_object* v_t_3737_, lean_object* v_h_3738_, lean_object* v_k_3739_){
_start:
{
lean_object* v___x_3740_; 
v___x_3740_ = l_Lean_Lsp_OpenNamespace_ctorElim___redArg(v_t_3737_, v_k_3739_);
return v___x_3740_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_OpenNamespace_ctorElim___boxed(lean_object* v_motive_3741_, lean_object* v_ctorIdx_3742_, lean_object* v_t_3743_, lean_object* v_h_3744_, lean_object* v_k_3745_){
_start:
{
lean_object* v_res_3746_; 
v_res_3746_ = l_Lean_Lsp_OpenNamespace_ctorElim(v_motive_3741_, v_ctorIdx_3742_, v_t_3743_, v_h_3744_, v_k_3745_);
lean_dec(v_ctorIdx_3742_);
return v_res_3746_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_OpenNamespace_allExcept_elim___redArg(lean_object* v_t_3747_, lean_object* v_allExcept_3748_){
_start:
{
lean_object* v___x_3749_; 
v___x_3749_ = l_Lean_Lsp_OpenNamespace_ctorElim___redArg(v_t_3747_, v_allExcept_3748_);
return v___x_3749_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_OpenNamespace_allExcept_elim(lean_object* v_motive_3750_, lean_object* v_t_3751_, lean_object* v_h_3752_, lean_object* v_allExcept_3753_){
_start:
{
lean_object* v___x_3754_; 
v___x_3754_ = l_Lean_Lsp_OpenNamespace_ctorElim___redArg(v_t_3751_, v_allExcept_3753_);
return v___x_3754_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_OpenNamespace_renamed_elim___redArg(lean_object* v_t_3755_, lean_object* v_renamed_3756_){
_start:
{
lean_object* v___x_3757_; 
v___x_3757_ = l_Lean_Lsp_OpenNamespace_ctorElim___redArg(v_t_3755_, v_renamed_3756_);
return v___x_3757_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_OpenNamespace_renamed_elim(lean_object* v_motive_3758_, lean_object* v_t_3759_, lean_object* v_h_3760_, lean_object* v_renamed_3761_){
_start:
{
lean_object* v___x_3762_; 
v___x_3762_ = l_Lean_Lsp_OpenNamespace_ctorElim___redArg(v_t_3759_, v_renamed_3761_);
return v___x_3762_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Lsp_instFromJsonOpenNamespace_fromJson_spec__0_spec__0(size_t v_sz_3763_, size_t v_i_3764_, lean_object* v_bs_3765_){
_start:
{
uint8_t v___x_3766_; 
v___x_3766_ = lean_usize_dec_lt(v_i_3764_, v_sz_3763_);
if (v___x_3766_ == 0)
{
lean_object* v___x_3767_; 
v___x_3767_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3767_, 0, v_bs_3765_);
return v___x_3767_;
}
else
{
lean_object* v_v_3768_; lean_object* v___x_3769_; 
v_v_3768_ = lean_array_uget_borrowed(v_bs_3765_, v_i_3764_);
lean_inc(v_v_3768_);
v___x_3769_ = l_Lean_Name_fromJson_x3f(v_v_3768_);
if (lean_obj_tag(v___x_3769_) == 0)
{
lean_object* v_a_3770_; lean_object* v___x_3772_; uint8_t v_isShared_3773_; uint8_t v_isSharedCheck_3777_; 
lean_dec_ref(v_bs_3765_);
v_a_3770_ = lean_ctor_get(v___x_3769_, 0);
v_isSharedCheck_3777_ = !lean_is_exclusive(v___x_3769_);
if (v_isSharedCheck_3777_ == 0)
{
v___x_3772_ = v___x_3769_;
v_isShared_3773_ = v_isSharedCheck_3777_;
goto v_resetjp_3771_;
}
else
{
lean_inc(v_a_3770_);
lean_dec(v___x_3769_);
v___x_3772_ = lean_box(0);
v_isShared_3773_ = v_isSharedCheck_3777_;
goto v_resetjp_3771_;
}
v_resetjp_3771_:
{
lean_object* v___x_3775_; 
if (v_isShared_3773_ == 0)
{
v___x_3775_ = v___x_3772_;
goto v_reusejp_3774_;
}
else
{
lean_object* v_reuseFailAlloc_3776_; 
v_reuseFailAlloc_3776_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3776_, 0, v_a_3770_);
v___x_3775_ = v_reuseFailAlloc_3776_;
goto v_reusejp_3774_;
}
v_reusejp_3774_:
{
return v___x_3775_;
}
}
}
else
{
lean_object* v_a_3778_; lean_object* v___x_3779_; lean_object* v_bs_x27_3780_; size_t v___x_3781_; size_t v___x_3782_; lean_object* v___x_3783_; 
v_a_3778_ = lean_ctor_get(v___x_3769_, 0);
lean_inc(v_a_3778_);
lean_dec_ref_known(v___x_3769_, 1);
v___x_3779_ = lean_unsigned_to_nat(0u);
v_bs_x27_3780_ = lean_array_uset(v_bs_3765_, v_i_3764_, v___x_3779_);
v___x_3781_ = ((size_t)1ULL);
v___x_3782_ = lean_usize_add(v_i_3764_, v___x_3781_);
v___x_3783_ = lean_array_uset(v_bs_x27_3780_, v_i_3764_, v_a_3778_);
v_i_3764_ = v___x_3782_;
v_bs_3765_ = v___x_3783_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Lsp_instFromJsonOpenNamespace_fromJson_spec__0_spec__0___boxed(lean_object* v_sz_3785_, lean_object* v_i_3786_, lean_object* v_bs_3787_){
_start:
{
size_t v_sz_boxed_3788_; size_t v_i_boxed_3789_; lean_object* v_res_3790_; 
v_sz_boxed_3788_ = lean_unbox_usize(v_sz_3785_);
lean_dec(v_sz_3785_);
v_i_boxed_3789_ = lean_unbox_usize(v_i_3786_);
lean_dec(v_i_3786_);
v_res_3790_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Lsp_instFromJsonOpenNamespace_fromJson_spec__0_spec__0(v_sz_boxed_3788_, v_i_boxed_3789_, v_bs_3787_);
return v_res_3790_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Lsp_instFromJsonOpenNamespace_fromJson_spec__0(lean_object* v_x_3791_){
_start:
{
if (lean_obj_tag(v_x_3791_) == 4)
{
lean_object* v_elems_3792_; size_t v_sz_3793_; size_t v___x_3794_; lean_object* v___x_3795_; 
v_elems_3792_ = lean_ctor_get(v_x_3791_, 0);
lean_inc_ref(v_elems_3792_);
lean_dec_ref_known(v_x_3791_, 1);
v_sz_3793_ = lean_array_size(v_elems_3792_);
v___x_3794_ = ((size_t)0ULL);
v___x_3795_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Lsp_instFromJsonOpenNamespace_fromJson_spec__0_spec__0(v_sz_3793_, v___x_3794_, v_elems_3792_);
return v___x_3795_;
}
else
{
lean_object* v___x_3796_; lean_object* v___x_3797_; lean_object* v___x_3798_; lean_object* v___x_3799_; lean_object* v___x_3800_; lean_object* v___x_3801_; lean_object* v___x_3802_; 
v___x_3796_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson_spec__2_spec__2___closed__0));
v___x_3797_ = lean_unsigned_to_nat(80u);
v___x_3798_ = l_Lean_Json_pretty(v_x_3791_, v___x_3797_);
v___x_3799_ = lean_string_append(v___x_3796_, v___x_3798_);
lean_dec_ref(v___x_3798_);
v___x_3800_ = ((lean_object*)(l_Lean_Lsp_RefIdent_fromJson_x3f___closed__1));
v___x_3801_ = lean_string_append(v___x_3799_, v___x_3800_);
v___x_3802_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3802_, 0, v___x_3801_);
return v___x_3802_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_instFromJsonOpenNamespace_fromJson(lean_object* v_json_3839_){
_start:
{
lean_object* v___x_3840_; 
lean_inc(v_json_3839_);
v___x_3840_ = l_Lean_Json_getTag_x3f(v_json_3839_);
if (lean_obj_tag(v___x_3840_) == 0)
{
lean_object* v___x_3841_; 
lean_dec(v_json_3839_);
v___x_3841_ = ((lean_object*)(l_Lean_Lsp_instFromJsonOpenNamespace_fromJson___closed__1));
return v___x_3841_;
}
else
{
lean_object* v_val_3842_; lean_object* v___x_3843_; lean_object* v___x_3844_; uint8_t v___x_3845_; 
v_val_3842_ = lean_ctor_get(v___x_3840_, 0);
lean_inc(v_val_3842_);
lean_dec_ref_known(v___x_3840_, 1);
v___x_3843_ = lean_box(0);
v___x_3844_ = ((lean_object*)(l_Lean_Lsp_instFromJsonOpenNamespace_fromJson___closed__2));
v___x_3845_ = lean_string_dec_eq(v_val_3842_, v___x_3844_);
if (v___x_3845_ == 0)
{
lean_object* v___x_3846_; uint8_t v___x_3847_; 
v___x_3846_ = ((lean_object*)(l_Lean_Lsp_instFromJsonOpenNamespace_fromJson___closed__3));
v___x_3847_ = lean_string_dec_eq(v_val_3842_, v___x_3846_);
lean_dec(v_val_3842_);
if (v___x_3847_ == 0)
{
lean_object* v___x_3848_; 
lean_dec(v_json_3839_);
v___x_3848_ = ((lean_object*)(l_Lean_Lsp_instFromJsonOpenNamespace_fromJson___closed__5));
return v___x_3848_;
}
else
{
lean_object* v___x_3849_; lean_object* v___x_3850_; lean_object* v___x_3851_; 
v___x_3849_ = lean_unsigned_to_nat(2u);
v___x_3850_ = ((lean_object*)(l_Lean_Lsp_instFromJsonOpenNamespace_fromJson___closed__11));
v___x_3851_ = l_Lean_Json_parseCtorFields(v_json_3839_, v___x_3846_, v___x_3849_, v___x_3850_);
if (lean_obj_tag(v___x_3851_) == 0)
{
lean_object* v_a_3852_; lean_object* v___x_3854_; uint8_t v_isShared_3855_; uint8_t v_isSharedCheck_3859_; 
v_a_3852_ = lean_ctor_get(v___x_3851_, 0);
v_isSharedCheck_3859_ = !lean_is_exclusive(v___x_3851_);
if (v_isSharedCheck_3859_ == 0)
{
v___x_3854_ = v___x_3851_;
v_isShared_3855_ = v_isSharedCheck_3859_;
goto v_resetjp_3853_;
}
else
{
lean_inc(v_a_3852_);
lean_dec(v___x_3851_);
v___x_3854_ = lean_box(0);
v_isShared_3855_ = v_isSharedCheck_3859_;
goto v_resetjp_3853_;
}
v_resetjp_3853_:
{
lean_object* v___x_3857_; 
if (v_isShared_3855_ == 0)
{
v___x_3857_ = v___x_3854_;
goto v_reusejp_3856_;
}
else
{
lean_object* v_reuseFailAlloc_3858_; 
v_reuseFailAlloc_3858_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3858_, 0, v_a_3852_);
v___x_3857_ = v_reuseFailAlloc_3858_;
goto v_reusejp_3856_;
}
v_reusejp_3856_:
{
return v___x_3857_;
}
}
}
else
{
lean_object* v_a_3860_; lean_object* v___x_3861_; lean_object* v___x_3862_; lean_object* v___x_3863_; 
v_a_3860_ = lean_ctor_get(v___x_3851_, 0);
lean_inc(v_a_3860_);
lean_dec_ref_known(v___x_3851_, 1);
v___x_3861_ = lean_unsigned_to_nat(0u);
v___x_3862_ = lean_array_get_borrowed(v___x_3843_, v_a_3860_, v___x_3861_);
lean_inc(v___x_3862_);
v___x_3863_ = l_Lean_Name_fromJson_x3f(v___x_3862_);
if (lean_obj_tag(v___x_3863_) == 0)
{
lean_object* v_a_3864_; lean_object* v___x_3866_; uint8_t v_isShared_3867_; uint8_t v_isSharedCheck_3871_; 
lean_dec(v_a_3860_);
v_a_3864_ = lean_ctor_get(v___x_3863_, 0);
v_isSharedCheck_3871_ = !lean_is_exclusive(v___x_3863_);
if (v_isSharedCheck_3871_ == 0)
{
v___x_3866_ = v___x_3863_;
v_isShared_3867_ = v_isSharedCheck_3871_;
goto v_resetjp_3865_;
}
else
{
lean_inc(v_a_3864_);
lean_dec(v___x_3863_);
v___x_3866_ = lean_box(0);
v_isShared_3867_ = v_isSharedCheck_3871_;
goto v_resetjp_3865_;
}
v_resetjp_3865_:
{
lean_object* v___x_3869_; 
if (v_isShared_3867_ == 0)
{
v___x_3869_ = v___x_3866_;
goto v_reusejp_3868_;
}
else
{
lean_object* v_reuseFailAlloc_3870_; 
v_reuseFailAlloc_3870_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3870_, 0, v_a_3864_);
v___x_3869_ = v_reuseFailAlloc_3870_;
goto v_reusejp_3868_;
}
v_reusejp_3868_:
{
return v___x_3869_;
}
}
}
else
{
lean_object* v_a_3872_; lean_object* v___x_3873_; lean_object* v___x_3874_; lean_object* v___x_3875_; 
v_a_3872_ = lean_ctor_get(v___x_3863_, 0);
lean_inc(v_a_3872_);
lean_dec_ref_known(v___x_3863_, 1);
v___x_3873_ = lean_unsigned_to_nat(1u);
v___x_3874_ = lean_array_get(v___x_3843_, v_a_3860_, v___x_3873_);
lean_dec(v_a_3860_);
v___x_3875_ = l_Lean_Array_fromJson_x3f___at___00Lean_Lsp_instFromJsonOpenNamespace_fromJson_spec__0(v___x_3874_);
if (lean_obj_tag(v___x_3875_) == 0)
{
lean_object* v_a_3876_; lean_object* v___x_3878_; uint8_t v_isShared_3879_; uint8_t v_isSharedCheck_3883_; 
lean_dec(v_a_3872_);
v_a_3876_ = lean_ctor_get(v___x_3875_, 0);
v_isSharedCheck_3883_ = !lean_is_exclusive(v___x_3875_);
if (v_isSharedCheck_3883_ == 0)
{
v___x_3878_ = v___x_3875_;
v_isShared_3879_ = v_isSharedCheck_3883_;
goto v_resetjp_3877_;
}
else
{
lean_inc(v_a_3876_);
lean_dec(v___x_3875_);
v___x_3878_ = lean_box(0);
v_isShared_3879_ = v_isSharedCheck_3883_;
goto v_resetjp_3877_;
}
v_resetjp_3877_:
{
lean_object* v___x_3881_; 
if (v_isShared_3879_ == 0)
{
v___x_3881_ = v___x_3878_;
goto v_reusejp_3880_;
}
else
{
lean_object* v_reuseFailAlloc_3882_; 
v_reuseFailAlloc_3882_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3882_, 0, v_a_3876_);
v___x_3881_ = v_reuseFailAlloc_3882_;
goto v_reusejp_3880_;
}
v_reusejp_3880_:
{
return v___x_3881_;
}
}
}
else
{
lean_object* v_a_3884_; lean_object* v___x_3886_; uint8_t v_isShared_3887_; uint8_t v_isSharedCheck_3892_; 
v_a_3884_ = lean_ctor_get(v___x_3875_, 0);
v_isSharedCheck_3892_ = !lean_is_exclusive(v___x_3875_);
if (v_isSharedCheck_3892_ == 0)
{
v___x_3886_ = v___x_3875_;
v_isShared_3887_ = v_isSharedCheck_3892_;
goto v_resetjp_3885_;
}
else
{
lean_inc(v_a_3884_);
lean_dec(v___x_3875_);
v___x_3886_ = lean_box(0);
v_isShared_3887_ = v_isSharedCheck_3892_;
goto v_resetjp_3885_;
}
v_resetjp_3885_:
{
lean_object* v___x_3888_; lean_object* v___x_3890_; 
v___x_3888_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3888_, 0, v_a_3872_);
lean_ctor_set(v___x_3888_, 1, v_a_3884_);
if (v_isShared_3887_ == 0)
{
lean_ctor_set(v___x_3886_, 0, v___x_3888_);
v___x_3890_ = v___x_3886_;
goto v_reusejp_3889_;
}
else
{
lean_object* v_reuseFailAlloc_3891_; 
v_reuseFailAlloc_3891_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3891_, 0, v___x_3888_);
v___x_3890_ = v_reuseFailAlloc_3891_;
goto v_reusejp_3889_;
}
v_reusejp_3889_:
{
return v___x_3890_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_3893_; lean_object* v___x_3894_; lean_object* v___x_3895_; 
lean_dec(v_val_3842_);
v___x_3893_ = lean_unsigned_to_nat(2u);
v___x_3894_ = ((lean_object*)(l_Lean_Lsp_instFromJsonOpenNamespace_fromJson___closed__17));
v___x_3895_ = l_Lean_Json_parseCtorFields(v_json_3839_, v___x_3844_, v___x_3893_, v___x_3894_);
if (lean_obj_tag(v___x_3895_) == 0)
{
lean_object* v_a_3896_; lean_object* v___x_3898_; uint8_t v_isShared_3899_; uint8_t v_isSharedCheck_3903_; 
v_a_3896_ = lean_ctor_get(v___x_3895_, 0);
v_isSharedCheck_3903_ = !lean_is_exclusive(v___x_3895_);
if (v_isSharedCheck_3903_ == 0)
{
v___x_3898_ = v___x_3895_;
v_isShared_3899_ = v_isSharedCheck_3903_;
goto v_resetjp_3897_;
}
else
{
lean_inc(v_a_3896_);
lean_dec(v___x_3895_);
v___x_3898_ = lean_box(0);
v_isShared_3899_ = v_isSharedCheck_3903_;
goto v_resetjp_3897_;
}
v_resetjp_3897_:
{
lean_object* v___x_3901_; 
if (v_isShared_3899_ == 0)
{
v___x_3901_ = v___x_3898_;
goto v_reusejp_3900_;
}
else
{
lean_object* v_reuseFailAlloc_3902_; 
v_reuseFailAlloc_3902_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3902_, 0, v_a_3896_);
v___x_3901_ = v_reuseFailAlloc_3902_;
goto v_reusejp_3900_;
}
v_reusejp_3900_:
{
return v___x_3901_;
}
}
}
else
{
lean_object* v_a_3904_; lean_object* v___x_3905_; lean_object* v___x_3906_; lean_object* v___x_3907_; 
v_a_3904_ = lean_ctor_get(v___x_3895_, 0);
lean_inc(v_a_3904_);
lean_dec_ref_known(v___x_3895_, 1);
v___x_3905_ = lean_unsigned_to_nat(0u);
v___x_3906_ = lean_array_get_borrowed(v___x_3843_, v_a_3904_, v___x_3905_);
lean_inc(v___x_3906_);
v___x_3907_ = l_Lean_Name_fromJson_x3f(v___x_3906_);
if (lean_obj_tag(v___x_3907_) == 0)
{
lean_object* v_a_3908_; lean_object* v___x_3910_; uint8_t v_isShared_3911_; uint8_t v_isSharedCheck_3915_; 
lean_dec(v_a_3904_);
v_a_3908_ = lean_ctor_get(v___x_3907_, 0);
v_isSharedCheck_3915_ = !lean_is_exclusive(v___x_3907_);
if (v_isSharedCheck_3915_ == 0)
{
v___x_3910_ = v___x_3907_;
v_isShared_3911_ = v_isSharedCheck_3915_;
goto v_resetjp_3909_;
}
else
{
lean_inc(v_a_3908_);
lean_dec(v___x_3907_);
v___x_3910_ = lean_box(0);
v_isShared_3911_ = v_isSharedCheck_3915_;
goto v_resetjp_3909_;
}
v_resetjp_3909_:
{
lean_object* v___x_3913_; 
if (v_isShared_3911_ == 0)
{
v___x_3913_ = v___x_3910_;
goto v_reusejp_3912_;
}
else
{
lean_object* v_reuseFailAlloc_3914_; 
v_reuseFailAlloc_3914_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3914_, 0, v_a_3908_);
v___x_3913_ = v_reuseFailAlloc_3914_;
goto v_reusejp_3912_;
}
v_reusejp_3912_:
{
return v___x_3913_;
}
}
}
else
{
lean_object* v_a_3916_; lean_object* v___x_3917_; lean_object* v___x_3918_; lean_object* v___x_3919_; 
v_a_3916_ = lean_ctor_get(v___x_3907_, 0);
lean_inc(v_a_3916_);
lean_dec_ref_known(v___x_3907_, 1);
v___x_3917_ = lean_unsigned_to_nat(1u);
v___x_3918_ = lean_array_get(v___x_3843_, v_a_3904_, v___x_3917_);
lean_dec(v_a_3904_);
v___x_3919_ = l_Lean_Name_fromJson_x3f(v___x_3918_);
if (lean_obj_tag(v___x_3919_) == 0)
{
lean_object* v_a_3920_; lean_object* v___x_3922_; uint8_t v_isShared_3923_; uint8_t v_isSharedCheck_3927_; 
lean_dec(v_a_3916_);
v_a_3920_ = lean_ctor_get(v___x_3919_, 0);
v_isSharedCheck_3927_ = !lean_is_exclusive(v___x_3919_);
if (v_isSharedCheck_3927_ == 0)
{
v___x_3922_ = v___x_3919_;
v_isShared_3923_ = v_isSharedCheck_3927_;
goto v_resetjp_3921_;
}
else
{
lean_inc(v_a_3920_);
lean_dec(v___x_3919_);
v___x_3922_ = lean_box(0);
v_isShared_3923_ = v_isSharedCheck_3927_;
goto v_resetjp_3921_;
}
v_resetjp_3921_:
{
lean_object* v___x_3925_; 
if (v_isShared_3923_ == 0)
{
v___x_3925_ = v___x_3922_;
goto v_reusejp_3924_;
}
else
{
lean_object* v_reuseFailAlloc_3926_; 
v_reuseFailAlloc_3926_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3926_, 0, v_a_3920_);
v___x_3925_ = v_reuseFailAlloc_3926_;
goto v_reusejp_3924_;
}
v_reusejp_3924_:
{
return v___x_3925_;
}
}
}
else
{
lean_object* v_a_3928_; lean_object* v___x_3930_; uint8_t v_isShared_3931_; uint8_t v_isSharedCheck_3936_; 
v_a_3928_ = lean_ctor_get(v___x_3919_, 0);
v_isSharedCheck_3936_ = !lean_is_exclusive(v___x_3919_);
if (v_isSharedCheck_3936_ == 0)
{
v___x_3930_ = v___x_3919_;
v_isShared_3931_ = v_isSharedCheck_3936_;
goto v_resetjp_3929_;
}
else
{
lean_inc(v_a_3928_);
lean_dec(v___x_3919_);
v___x_3930_ = lean_box(0);
v_isShared_3931_ = v_isSharedCheck_3936_;
goto v_resetjp_3929_;
}
v_resetjp_3929_:
{
lean_object* v___x_3932_; lean_object* v___x_3934_; 
v___x_3932_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3932_, 0, v_a_3916_);
lean_ctor_set(v___x_3932_, 1, v_a_3928_);
if (v_isShared_3931_ == 0)
{
lean_ctor_set(v___x_3930_, 0, v___x_3932_);
v___x_3934_ = v___x_3930_;
goto v_reusejp_3933_;
}
else
{
lean_object* v_reuseFailAlloc_3935_; 
v_reuseFailAlloc_3935_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3935_, 0, v___x_3932_);
v___x_3934_ = v_reuseFailAlloc_3935_;
goto v_reusejp_3933_;
}
v_reusejp_3933_:
{
return v___x_3934_;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Lsp_instToJsonOpenNamespace_toJson_spec__0_spec__0(size_t v_sz_3939_, size_t v_i_3940_, lean_object* v_bs_3941_){
_start:
{
uint8_t v___x_3942_; 
v___x_3942_ = lean_usize_dec_lt(v_i_3940_, v_sz_3939_);
if (v___x_3942_ == 0)
{
return v_bs_3941_;
}
else
{
lean_object* v_v_3943_; lean_object* v___x_3944_; lean_object* v_bs_x27_3945_; lean_object* v___x_3946_; lean_object* v___x_3947_; size_t v___x_3948_; size_t v___x_3949_; lean_object* v___x_3950_; 
v_v_3943_ = lean_array_uget(v_bs_3941_, v_i_3940_);
v___x_3944_ = lean_unsigned_to_nat(0u);
v_bs_x27_3945_ = lean_array_uset(v_bs_3941_, v_i_3940_, v___x_3944_);
v___x_3946_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_v_3943_, v___x_3942_);
v___x_3947_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_3947_, 0, v___x_3946_);
v___x_3948_ = ((size_t)1ULL);
v___x_3949_ = lean_usize_add(v_i_3940_, v___x_3948_);
v___x_3950_ = lean_array_uset(v_bs_x27_3945_, v_i_3940_, v___x_3947_);
v_i_3940_ = v___x_3949_;
v_bs_3941_ = v___x_3950_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Lsp_instToJsonOpenNamespace_toJson_spec__0_spec__0___boxed(lean_object* v_sz_3952_, lean_object* v_i_3953_, lean_object* v_bs_3954_){
_start:
{
size_t v_sz_boxed_3955_; size_t v_i_boxed_3956_; lean_object* v_res_3957_; 
v_sz_boxed_3955_ = lean_unbox_usize(v_sz_3952_);
lean_dec(v_sz_3952_);
v_i_boxed_3956_ = lean_unbox_usize(v_i_3953_);
lean_dec(v_i_3953_);
v_res_3957_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Lsp_instToJsonOpenNamespace_toJson_spec__0_spec__0(v_sz_boxed_3955_, v_i_boxed_3956_, v_bs_3954_);
return v_res_3957_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lean_Lsp_instToJsonOpenNamespace_toJson_spec__0(lean_object* v_a_3958_){
_start:
{
size_t v_sz_3959_; size_t v___x_3960_; lean_object* v___x_3961_; lean_object* v___x_3962_; 
v_sz_3959_ = lean_array_size(v_a_3958_);
v___x_3960_ = ((size_t)0ULL);
v___x_3961_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Lsp_instToJsonOpenNamespace_toJson_spec__0_spec__0(v_sz_3959_, v___x_3960_, v_a_3958_);
v___x_3962_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_3962_, 0, v___x_3961_);
return v___x_3962_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_instToJsonOpenNamespace_toJson(lean_object* v_x_3963_){
_start:
{
if (lean_obj_tag(v_x_3963_) == 0)
{
lean_object* v_namespace_3964_; lean_object* v_exceptions_3965_; lean_object* v___x_3967_; uint8_t v_isShared_3968_; uint8_t v_isSharedCheck_3987_; 
v_namespace_3964_ = lean_ctor_get(v_x_3963_, 0);
v_exceptions_3965_ = lean_ctor_get(v_x_3963_, 1);
v_isSharedCheck_3987_ = !lean_is_exclusive(v_x_3963_);
if (v_isSharedCheck_3987_ == 0)
{
v___x_3967_ = v_x_3963_;
v_isShared_3968_ = v_isSharedCheck_3987_;
goto v_resetjp_3966_;
}
else
{
lean_inc(v_exceptions_3965_);
lean_inc(v_namespace_3964_);
lean_dec(v_x_3963_);
v___x_3967_ = lean_box(0);
v_isShared_3968_ = v_isSharedCheck_3987_;
goto v_resetjp_3966_;
}
v_resetjp_3966_:
{
lean_object* v___x_3969_; lean_object* v___x_3970_; uint8_t v___x_3971_; lean_object* v___x_3972_; lean_object* v___x_3973_; lean_object* v___x_3975_; 
v___x_3969_ = ((lean_object*)(l_Lean_Lsp_instFromJsonOpenNamespace_fromJson___closed__3));
v___x_3970_ = ((lean_object*)(l_Lean_Lsp_instFromJsonOpenNamespace_fromJson___closed__6));
v___x_3971_ = 1;
v___x_3972_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_namespace_3964_, v___x_3971_);
v___x_3973_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_3973_, 0, v___x_3972_);
if (v_isShared_3968_ == 0)
{
lean_ctor_set(v___x_3967_, 1, v___x_3973_);
lean_ctor_set(v___x_3967_, 0, v___x_3970_);
v___x_3975_ = v___x_3967_;
goto v_reusejp_3974_;
}
else
{
lean_object* v_reuseFailAlloc_3986_; 
v_reuseFailAlloc_3986_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3986_, 0, v___x_3970_);
lean_ctor_set(v_reuseFailAlloc_3986_, 1, v___x_3973_);
v___x_3975_ = v_reuseFailAlloc_3986_;
goto v_reusejp_3974_;
}
v_reusejp_3974_:
{
lean_object* v___x_3976_; lean_object* v___x_3977_; lean_object* v___x_3978_; lean_object* v___x_3979_; lean_object* v___x_3980_; lean_object* v___x_3981_; lean_object* v___x_3982_; lean_object* v___x_3983_; lean_object* v___x_3984_; lean_object* v___x_3985_; 
v___x_3976_ = ((lean_object*)(l_Lean_Lsp_instFromJsonOpenNamespace_fromJson___closed__8));
v___x_3977_ = l_Lean_Array_toJson___at___00Lean_Lsp_instToJsonOpenNamespace_toJson_spec__0(v_exceptions_3965_);
v___x_3978_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3978_, 0, v___x_3976_);
lean_ctor_set(v___x_3978_, 1, v___x_3977_);
v___x_3979_ = lean_box(0);
v___x_3980_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3980_, 0, v___x_3978_);
lean_ctor_set(v___x_3980_, 1, v___x_3979_);
v___x_3981_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3981_, 0, v___x_3975_);
lean_ctor_set(v___x_3981_, 1, v___x_3980_);
v___x_3982_ = l_Lean_Json_mkObj(v___x_3981_);
lean_dec_ref_known(v___x_3981_, 2);
v___x_3983_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3983_, 0, v___x_3969_);
lean_ctor_set(v___x_3983_, 1, v___x_3982_);
v___x_3984_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3984_, 0, v___x_3983_);
lean_ctor_set(v___x_3984_, 1, v___x_3979_);
v___x_3985_ = l_Lean_Json_mkObj(v___x_3984_);
lean_dec_ref_known(v___x_3984_, 2);
return v___x_3985_;
}
}
}
else
{
lean_object* v_from_3988_; lean_object* v_to_3989_; lean_object* v___x_3991_; uint8_t v_isShared_3992_; uint8_t v_isSharedCheck_4012_; 
v_from_3988_ = lean_ctor_get(v_x_3963_, 0);
v_to_3989_ = lean_ctor_get(v_x_3963_, 1);
v_isSharedCheck_4012_ = !lean_is_exclusive(v_x_3963_);
if (v_isSharedCheck_4012_ == 0)
{
v___x_3991_ = v_x_3963_;
v_isShared_3992_ = v_isSharedCheck_4012_;
goto v_resetjp_3990_;
}
else
{
lean_inc(v_to_3989_);
lean_inc(v_from_3988_);
lean_dec(v_x_3963_);
v___x_3991_ = lean_box(0);
v_isShared_3992_ = v_isSharedCheck_4012_;
goto v_resetjp_3990_;
}
v_resetjp_3990_:
{
lean_object* v___x_3993_; lean_object* v___x_3994_; uint8_t v___x_3995_; lean_object* v___x_3996_; lean_object* v___x_3997_; lean_object* v___x_3999_; 
v___x_3993_ = ((lean_object*)(l_Lean_Lsp_instFromJsonOpenNamespace_fromJson___closed__2));
v___x_3994_ = ((lean_object*)(l_Lean_Lsp_instFromJsonOpenNamespace_fromJson___closed__12));
v___x_3995_ = 1;
v___x_3996_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_from_3988_, v___x_3995_);
v___x_3997_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_3997_, 0, v___x_3996_);
if (v_isShared_3992_ == 0)
{
lean_ctor_set_tag(v___x_3991_, 0);
lean_ctor_set(v___x_3991_, 1, v___x_3997_);
lean_ctor_set(v___x_3991_, 0, v___x_3994_);
v___x_3999_ = v___x_3991_;
goto v_reusejp_3998_;
}
else
{
lean_object* v_reuseFailAlloc_4011_; 
v_reuseFailAlloc_4011_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4011_, 0, v___x_3994_);
lean_ctor_set(v_reuseFailAlloc_4011_, 1, v___x_3997_);
v___x_3999_ = v_reuseFailAlloc_4011_;
goto v_reusejp_3998_;
}
v_reusejp_3998_:
{
lean_object* v___x_4000_; lean_object* v___x_4001_; lean_object* v___x_4002_; lean_object* v___x_4003_; lean_object* v___x_4004_; lean_object* v___x_4005_; lean_object* v___x_4006_; lean_object* v___x_4007_; lean_object* v___x_4008_; lean_object* v___x_4009_; lean_object* v___x_4010_; 
v___x_4000_ = ((lean_object*)(l_Lean_Lsp_instFromJsonOpenNamespace_fromJson___closed__14));
v___x_4001_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_to_3989_, v___x_3995_);
v___x_4002_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_4002_, 0, v___x_4001_);
v___x_4003_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4003_, 0, v___x_4000_);
lean_ctor_set(v___x_4003_, 1, v___x_4002_);
v___x_4004_ = lean_box(0);
v___x_4005_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4005_, 0, v___x_4003_);
lean_ctor_set(v___x_4005_, 1, v___x_4004_);
v___x_4006_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4006_, 0, v___x_3999_);
lean_ctor_set(v___x_4006_, 1, v___x_4005_);
v___x_4007_ = l_Lean_Json_mkObj(v___x_4006_);
lean_dec_ref_known(v___x_4006_, 2);
v___x_4008_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4008_, 0, v___x_3993_);
lean_ctor_set(v___x_4008_, 1, v___x_4007_);
v___x_4009_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4009_, 0, v___x_4008_);
lean_ctor_set(v___x_4009_, 1, v___x_4004_);
v___x_4010_ = l_Lean_Json_mkObj(v___x_4009_);
lean_dec_ref_known(v___x_4009_, 2);
return v___x_4010_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanModuleQuery_fromJson_spec__0_spec__0_spec__1(size_t v_sz_4015_, size_t v_i_4016_, lean_object* v_bs_4017_){
_start:
{
uint8_t v___x_4018_; 
v___x_4018_ = lean_usize_dec_lt(v_i_4016_, v_sz_4015_);
if (v___x_4018_ == 0)
{
lean_object* v___x_4019_; 
v___x_4019_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4019_, 0, v_bs_4017_);
return v___x_4019_;
}
else
{
lean_object* v_v_4020_; lean_object* v___x_4021_; 
v_v_4020_ = lean_array_uget_borrowed(v_bs_4017_, v_i_4016_);
lean_inc(v_v_4020_);
v___x_4021_ = l_Lean_Lsp_instFromJsonOpenNamespace_fromJson(v_v_4020_);
if (lean_obj_tag(v___x_4021_) == 0)
{
lean_object* v_a_4022_; lean_object* v___x_4024_; uint8_t v_isShared_4025_; uint8_t v_isSharedCheck_4029_; 
lean_dec_ref(v_bs_4017_);
v_a_4022_ = lean_ctor_get(v___x_4021_, 0);
v_isSharedCheck_4029_ = !lean_is_exclusive(v___x_4021_);
if (v_isSharedCheck_4029_ == 0)
{
v___x_4024_ = v___x_4021_;
v_isShared_4025_ = v_isSharedCheck_4029_;
goto v_resetjp_4023_;
}
else
{
lean_inc(v_a_4022_);
lean_dec(v___x_4021_);
v___x_4024_ = lean_box(0);
v_isShared_4025_ = v_isSharedCheck_4029_;
goto v_resetjp_4023_;
}
v_resetjp_4023_:
{
lean_object* v___x_4027_; 
if (v_isShared_4025_ == 0)
{
v___x_4027_ = v___x_4024_;
goto v_reusejp_4026_;
}
else
{
lean_object* v_reuseFailAlloc_4028_; 
v_reuseFailAlloc_4028_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4028_, 0, v_a_4022_);
v___x_4027_ = v_reuseFailAlloc_4028_;
goto v_reusejp_4026_;
}
v_reusejp_4026_:
{
return v___x_4027_;
}
}
}
else
{
lean_object* v_a_4030_; lean_object* v___x_4031_; lean_object* v_bs_x27_4032_; size_t v___x_4033_; size_t v___x_4034_; lean_object* v___x_4035_; 
v_a_4030_ = lean_ctor_get(v___x_4021_, 0);
lean_inc(v_a_4030_);
lean_dec_ref_known(v___x_4021_, 1);
v___x_4031_ = lean_unsigned_to_nat(0u);
v_bs_x27_4032_ = lean_array_uset(v_bs_4017_, v_i_4016_, v___x_4031_);
v___x_4033_ = ((size_t)1ULL);
v___x_4034_ = lean_usize_add(v_i_4016_, v___x_4033_);
v___x_4035_ = lean_array_uset(v_bs_x27_4032_, v_i_4016_, v_a_4030_);
v_i_4016_ = v___x_4034_;
v_bs_4017_ = v___x_4035_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanModuleQuery_fromJson_spec__0_spec__0_spec__1___boxed(lean_object* v_sz_4037_, lean_object* v_i_4038_, lean_object* v_bs_4039_){
_start:
{
size_t v_sz_boxed_4040_; size_t v_i_boxed_4041_; lean_object* v_res_4042_; 
v_sz_boxed_4040_ = lean_unbox_usize(v_sz_4037_);
lean_dec(v_sz_4037_);
v_i_boxed_4041_ = lean_unbox_usize(v_i_4038_);
lean_dec(v_i_4038_);
v_res_4042_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanModuleQuery_fromJson_spec__0_spec__0_spec__1(v_sz_boxed_4040_, v_i_boxed_4041_, v_bs_4039_);
return v_res_4042_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanModuleQuery_fromJson_spec__0_spec__0(lean_object* v_x_4043_){
_start:
{
if (lean_obj_tag(v_x_4043_) == 4)
{
lean_object* v_elems_4044_; size_t v_sz_4045_; size_t v___x_4046_; lean_object* v___x_4047_; 
v_elems_4044_ = lean_ctor_get(v_x_4043_, 0);
lean_inc_ref(v_elems_4044_);
lean_dec_ref_known(v_x_4043_, 1);
v_sz_4045_ = lean_array_size(v_elems_4044_);
v___x_4046_ = ((size_t)0ULL);
v___x_4047_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanModuleQuery_fromJson_spec__0_spec__0_spec__1(v_sz_4045_, v___x_4046_, v_elems_4044_);
return v___x_4047_;
}
else
{
lean_object* v___x_4048_; lean_object* v___x_4049_; lean_object* v___x_4050_; lean_object* v___x_4051_; lean_object* v___x_4052_; lean_object* v___x_4053_; lean_object* v___x_4054_; 
v___x_4048_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson_spec__2_spec__2___closed__0));
v___x_4049_ = lean_unsigned_to_nat(80u);
v___x_4050_ = l_Lean_Json_pretty(v_x_4043_, v___x_4049_);
v___x_4051_ = lean_string_append(v___x_4048_, v___x_4050_);
lean_dec_ref(v___x_4050_);
v___x_4052_ = ((lean_object*)(l_Lean_Lsp_RefIdent_fromJson_x3f___closed__1));
v___x_4053_ = lean_string_append(v___x_4051_, v___x_4052_);
v___x_4054_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4054_, 0, v___x_4053_);
return v___x_4054_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanModuleQuery_fromJson_spec__0(lean_object* v_j_4055_, lean_object* v_k_4056_){
_start:
{
lean_object* v___x_4057_; lean_object* v___x_4058_; 
v___x_4057_ = l_Lean_Json_getObjValD(v_j_4055_, v_k_4056_);
v___x_4058_ = l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanModuleQuery_fromJson_spec__0_spec__0(v___x_4057_);
return v___x_4058_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanModuleQuery_fromJson_spec__0___boxed(lean_object* v_j_4059_, lean_object* v_k_4060_){
_start:
{
lean_object* v_res_4061_; 
v_res_4061_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanModuleQuery_fromJson_spec__0(v_j_4059_, v_k_4060_);
lean_dec_ref(v_k_4060_);
return v_res_4061_;
}
}
static lean_object* _init_l_Lean_Lsp_instFromJsonLeanModuleQuery_fromJson___closed__3(void){
_start:
{
uint8_t v___x_4068_; lean_object* v___x_4069_; lean_object* v___x_4070_; 
v___x_4068_ = 1;
v___x_4069_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanModuleQuery_fromJson___closed__2));
v___x_4070_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_4069_, v___x_4068_);
return v___x_4070_;
}
}
static lean_object* _init_l_Lean_Lsp_instFromJsonLeanModuleQuery_fromJson___closed__4(void){
_start:
{
lean_object* v___x_4071_; lean_object* v___x_4072_; lean_object* v___x_4073_; 
v___x_4071_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__6));
v___x_4072_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanModuleQuery_fromJson___closed__3, &l_Lean_Lsp_instFromJsonLeanModuleQuery_fromJson___closed__3_once, _init_l_Lean_Lsp_instFromJsonLeanModuleQuery_fromJson___closed__3);
v___x_4073_ = lean_string_append(v___x_4072_, v___x_4071_);
return v___x_4073_;
}
}
static lean_object* _init_l_Lean_Lsp_instFromJsonLeanModuleQuery_fromJson___closed__6(void){
_start:
{
uint8_t v___x_4076_; lean_object* v___x_4077_; lean_object* v___x_4078_; 
v___x_4076_ = 1;
v___x_4077_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanModuleQuery_fromJson___closed__5));
v___x_4078_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_4077_, v___x_4076_);
return v___x_4078_;
}
}
static lean_object* _init_l_Lean_Lsp_instFromJsonLeanModuleQuery_fromJson___closed__7(void){
_start:
{
lean_object* v___x_4079_; lean_object* v___x_4080_; lean_object* v___x_4081_; 
v___x_4079_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanModuleQuery_fromJson___closed__6, &l_Lean_Lsp_instFromJsonLeanModuleQuery_fromJson___closed__6_once, _init_l_Lean_Lsp_instFromJsonLeanModuleQuery_fromJson___closed__6);
v___x_4080_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanModuleQuery_fromJson___closed__4, &l_Lean_Lsp_instFromJsonLeanModuleQuery_fromJson___closed__4_once, _init_l_Lean_Lsp_instFromJsonLeanModuleQuery_fromJson___closed__4);
v___x_4081_ = lean_string_append(v___x_4080_, v___x_4079_);
return v___x_4081_;
}
}
static lean_object* _init_l_Lean_Lsp_instFromJsonLeanModuleQuery_fromJson___closed__8(void){
_start:
{
lean_object* v___x_4082_; lean_object* v___x_4083_; lean_object* v___x_4084_; 
v___x_4082_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__11));
v___x_4083_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanModuleQuery_fromJson___closed__7, &l_Lean_Lsp_instFromJsonLeanModuleQuery_fromJson___closed__7_once, _init_l_Lean_Lsp_instFromJsonLeanModuleQuery_fromJson___closed__7);
v___x_4084_ = lean_string_append(v___x_4083_, v___x_4082_);
return v___x_4084_;
}
}
static lean_object* _init_l_Lean_Lsp_instFromJsonLeanModuleQuery_fromJson___closed__11(void){
_start:
{
uint8_t v___x_4088_; lean_object* v___x_4089_; lean_object* v___x_4090_; 
v___x_4088_ = 1;
v___x_4089_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanModuleQuery_fromJson___closed__10));
v___x_4090_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_4089_, v___x_4088_);
return v___x_4090_;
}
}
static lean_object* _init_l_Lean_Lsp_instFromJsonLeanModuleQuery_fromJson___closed__12(void){
_start:
{
lean_object* v___x_4091_; lean_object* v___x_4092_; lean_object* v___x_4093_; 
v___x_4091_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanModuleQuery_fromJson___closed__11, &l_Lean_Lsp_instFromJsonLeanModuleQuery_fromJson___closed__11_once, _init_l_Lean_Lsp_instFromJsonLeanModuleQuery_fromJson___closed__11);
v___x_4092_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanModuleQuery_fromJson___closed__4, &l_Lean_Lsp_instFromJsonLeanModuleQuery_fromJson___closed__4_once, _init_l_Lean_Lsp_instFromJsonLeanModuleQuery_fromJson___closed__4);
v___x_4093_ = lean_string_append(v___x_4092_, v___x_4091_);
return v___x_4093_;
}
}
static lean_object* _init_l_Lean_Lsp_instFromJsonLeanModuleQuery_fromJson___closed__13(void){
_start:
{
lean_object* v___x_4094_; lean_object* v___x_4095_; lean_object* v___x_4096_; 
v___x_4094_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__11));
v___x_4095_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanModuleQuery_fromJson___closed__12, &l_Lean_Lsp_instFromJsonLeanModuleQuery_fromJson___closed__12_once, _init_l_Lean_Lsp_instFromJsonLeanModuleQuery_fromJson___closed__12);
v___x_4096_ = lean_string_append(v___x_4095_, v___x_4094_);
return v___x_4096_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_instFromJsonLeanModuleQuery_fromJson(lean_object* v_json_4097_){
_start:
{
lean_object* v___x_4098_; lean_object* v___x_4099_; 
v___x_4098_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanModuleQuery_fromJson___closed__0));
lean_inc(v_json_4097_);
v___x_4099_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanStaleDependencyParams_fromJson_spec__0(v_json_4097_, v___x_4098_);
if (lean_obj_tag(v___x_4099_) == 0)
{
lean_object* v_a_4100_; lean_object* v___x_4102_; uint8_t v_isShared_4103_; uint8_t v_isSharedCheck_4109_; 
lean_dec(v_json_4097_);
v_a_4100_ = lean_ctor_get(v___x_4099_, 0);
v_isSharedCheck_4109_ = !lean_is_exclusive(v___x_4099_);
if (v_isSharedCheck_4109_ == 0)
{
v___x_4102_ = v___x_4099_;
v_isShared_4103_ = v_isSharedCheck_4109_;
goto v_resetjp_4101_;
}
else
{
lean_inc(v_a_4100_);
lean_dec(v___x_4099_);
v___x_4102_ = lean_box(0);
v_isShared_4103_ = v_isSharedCheck_4109_;
goto v_resetjp_4101_;
}
v_resetjp_4101_:
{
lean_object* v___x_4104_; lean_object* v___x_4105_; lean_object* v___x_4107_; 
v___x_4104_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanModuleQuery_fromJson___closed__8, &l_Lean_Lsp_instFromJsonLeanModuleQuery_fromJson___closed__8_once, _init_l_Lean_Lsp_instFromJsonLeanModuleQuery_fromJson___closed__8);
v___x_4105_ = lean_string_append(v___x_4104_, v_a_4100_);
lean_dec(v_a_4100_);
if (v_isShared_4103_ == 0)
{
lean_ctor_set(v___x_4102_, 0, v___x_4105_);
v___x_4107_ = v___x_4102_;
goto v_reusejp_4106_;
}
else
{
lean_object* v_reuseFailAlloc_4108_; 
v_reuseFailAlloc_4108_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4108_, 0, v___x_4105_);
v___x_4107_ = v_reuseFailAlloc_4108_;
goto v_reusejp_4106_;
}
v_reusejp_4106_:
{
return v___x_4107_;
}
}
}
else
{
lean_object* v_a_4110_; lean_object* v___x_4111_; lean_object* v___x_4112_; 
v_a_4110_ = lean_ctor_get(v___x_4099_, 0);
lean_inc(v_a_4110_);
lean_dec_ref_known(v___x_4099_, 1);
v___x_4111_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanModuleQuery_fromJson___closed__9));
v___x_4112_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanModuleQuery_fromJson_spec__0(v_json_4097_, v___x_4111_);
if (lean_obj_tag(v___x_4112_) == 0)
{
lean_object* v_a_4113_; lean_object* v___x_4115_; uint8_t v_isShared_4116_; uint8_t v_isSharedCheck_4122_; 
lean_dec(v_a_4110_);
v_a_4113_ = lean_ctor_get(v___x_4112_, 0);
v_isSharedCheck_4122_ = !lean_is_exclusive(v___x_4112_);
if (v_isSharedCheck_4122_ == 0)
{
v___x_4115_ = v___x_4112_;
v_isShared_4116_ = v_isSharedCheck_4122_;
goto v_resetjp_4114_;
}
else
{
lean_inc(v_a_4113_);
lean_dec(v___x_4112_);
v___x_4115_ = lean_box(0);
v_isShared_4116_ = v_isSharedCheck_4122_;
goto v_resetjp_4114_;
}
v_resetjp_4114_:
{
lean_object* v___x_4117_; lean_object* v___x_4118_; lean_object* v___x_4120_; 
v___x_4117_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanModuleQuery_fromJson___closed__13, &l_Lean_Lsp_instFromJsonLeanModuleQuery_fromJson___closed__13_once, _init_l_Lean_Lsp_instFromJsonLeanModuleQuery_fromJson___closed__13);
v___x_4118_ = lean_string_append(v___x_4117_, v_a_4113_);
lean_dec(v_a_4113_);
if (v_isShared_4116_ == 0)
{
lean_ctor_set(v___x_4115_, 0, v___x_4118_);
v___x_4120_ = v___x_4115_;
goto v_reusejp_4119_;
}
else
{
lean_object* v_reuseFailAlloc_4121_; 
v_reuseFailAlloc_4121_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4121_, 0, v___x_4118_);
v___x_4120_ = v_reuseFailAlloc_4121_;
goto v_reusejp_4119_;
}
v_reusejp_4119_:
{
return v___x_4120_;
}
}
}
else
{
lean_object* v_a_4123_; lean_object* v___x_4125_; uint8_t v_isShared_4126_; uint8_t v_isSharedCheck_4131_; 
v_a_4123_ = lean_ctor_get(v___x_4112_, 0);
v_isSharedCheck_4131_ = !lean_is_exclusive(v___x_4112_);
if (v_isSharedCheck_4131_ == 0)
{
v___x_4125_ = v___x_4112_;
v_isShared_4126_ = v_isSharedCheck_4131_;
goto v_resetjp_4124_;
}
else
{
lean_inc(v_a_4123_);
lean_dec(v___x_4112_);
v___x_4125_ = lean_box(0);
v_isShared_4126_ = v_isSharedCheck_4131_;
goto v_resetjp_4124_;
}
v_resetjp_4124_:
{
lean_object* v___x_4127_; lean_object* v___x_4129_; 
v___x_4127_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4127_, 0, v_a_4110_);
lean_ctor_set(v___x_4127_, 1, v_a_4123_);
if (v_isShared_4126_ == 0)
{
lean_ctor_set(v___x_4125_, 0, v___x_4127_);
v___x_4129_ = v___x_4125_;
goto v_reusejp_4128_;
}
else
{
lean_object* v_reuseFailAlloc_4130_; 
v_reuseFailAlloc_4130_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4130_, 0, v___x_4127_);
v___x_4129_ = v_reuseFailAlloc_4130_;
goto v_reusejp_4128_;
}
v_reusejp_4128_:
{
return v___x_4129_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Lsp_instToJsonLeanModuleQuery_toJson_spec__0_spec__0(size_t v_sz_4134_, size_t v_i_4135_, lean_object* v_bs_4136_){
_start:
{
uint8_t v___x_4137_; 
v___x_4137_ = lean_usize_dec_lt(v_i_4135_, v_sz_4134_);
if (v___x_4137_ == 0)
{
return v_bs_4136_;
}
else
{
lean_object* v_v_4138_; lean_object* v___x_4139_; lean_object* v_bs_x27_4140_; lean_object* v___x_4141_; size_t v___x_4142_; size_t v___x_4143_; lean_object* v___x_4144_; 
v_v_4138_ = lean_array_uget(v_bs_4136_, v_i_4135_);
v___x_4139_ = lean_unsigned_to_nat(0u);
v_bs_x27_4140_ = lean_array_uset(v_bs_4136_, v_i_4135_, v___x_4139_);
v___x_4141_ = l_Lean_Lsp_instToJsonOpenNamespace_toJson(v_v_4138_);
v___x_4142_ = ((size_t)1ULL);
v___x_4143_ = lean_usize_add(v_i_4135_, v___x_4142_);
v___x_4144_ = lean_array_uset(v_bs_x27_4140_, v_i_4135_, v___x_4141_);
v_i_4135_ = v___x_4143_;
v_bs_4136_ = v___x_4144_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Lsp_instToJsonLeanModuleQuery_toJson_spec__0_spec__0___boxed(lean_object* v_sz_4146_, lean_object* v_i_4147_, lean_object* v_bs_4148_){
_start:
{
size_t v_sz_boxed_4149_; size_t v_i_boxed_4150_; lean_object* v_res_4151_; 
v_sz_boxed_4149_ = lean_unbox_usize(v_sz_4146_);
lean_dec(v_sz_4146_);
v_i_boxed_4150_ = lean_unbox_usize(v_i_4147_);
lean_dec(v_i_4147_);
v_res_4151_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Lsp_instToJsonLeanModuleQuery_toJson_spec__0_spec__0(v_sz_boxed_4149_, v_i_boxed_4150_, v_bs_4148_);
return v_res_4151_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lean_Lsp_instToJsonLeanModuleQuery_toJson_spec__0(lean_object* v_a_4152_){
_start:
{
size_t v_sz_4153_; size_t v___x_4154_; lean_object* v___x_4155_; lean_object* v___x_4156_; 
v_sz_4153_ = lean_array_size(v_a_4152_);
v___x_4154_ = ((size_t)0ULL);
v___x_4155_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Lsp_instToJsonLeanModuleQuery_toJson_spec__0_spec__0(v_sz_4153_, v___x_4154_, v_a_4152_);
v___x_4156_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_4156_, 0, v___x_4155_);
return v___x_4156_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_instToJsonLeanModuleQuery_toJson(lean_object* v_x_4157_){
_start:
{
lean_object* v_identifier_4158_; lean_object* v_openNamespaces_4159_; lean_object* v___x_4161_; uint8_t v_isShared_4162_; uint8_t v_isSharedCheck_4179_; 
v_identifier_4158_ = lean_ctor_get(v_x_4157_, 0);
v_openNamespaces_4159_ = lean_ctor_get(v_x_4157_, 1);
v_isSharedCheck_4179_ = !lean_is_exclusive(v_x_4157_);
if (v_isSharedCheck_4179_ == 0)
{
v___x_4161_ = v_x_4157_;
v_isShared_4162_ = v_isSharedCheck_4179_;
goto v_resetjp_4160_;
}
else
{
lean_inc(v_openNamespaces_4159_);
lean_inc(v_identifier_4158_);
lean_dec(v_x_4157_);
v___x_4161_ = lean_box(0);
v_isShared_4162_ = v_isSharedCheck_4179_;
goto v_resetjp_4160_;
}
v_resetjp_4160_:
{
lean_object* v___x_4163_; lean_object* v___x_4164_; lean_object* v___x_4166_; 
v___x_4163_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanModuleQuery_fromJson___closed__0));
v___x_4164_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_4164_, 0, v_identifier_4158_);
if (v_isShared_4162_ == 0)
{
lean_ctor_set(v___x_4161_, 1, v___x_4164_);
lean_ctor_set(v___x_4161_, 0, v___x_4163_);
v___x_4166_ = v___x_4161_;
goto v_reusejp_4165_;
}
else
{
lean_object* v_reuseFailAlloc_4178_; 
v_reuseFailAlloc_4178_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4178_, 0, v___x_4163_);
lean_ctor_set(v_reuseFailAlloc_4178_, 1, v___x_4164_);
v___x_4166_ = v_reuseFailAlloc_4178_;
goto v_reusejp_4165_;
}
v_reusejp_4165_:
{
lean_object* v___x_4167_; lean_object* v___x_4168_; lean_object* v___x_4169_; lean_object* v___x_4170_; lean_object* v___x_4171_; lean_object* v___x_4172_; lean_object* v___x_4173_; lean_object* v___x_4174_; lean_object* v___x_4175_; lean_object* v___x_4176_; lean_object* v___x_4177_; 
v___x_4167_ = lean_box(0);
v___x_4168_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4168_, 0, v___x_4166_);
lean_ctor_set(v___x_4168_, 1, v___x_4167_);
v___x_4169_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanModuleQuery_fromJson___closed__9));
v___x_4170_ = l_Lean_Array_toJson___at___00Lean_Lsp_instToJsonLeanModuleQuery_toJson_spec__0(v_openNamespaces_4159_);
v___x_4171_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4171_, 0, v___x_4169_);
lean_ctor_set(v___x_4171_, 1, v___x_4170_);
v___x_4172_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4172_, 0, v___x_4171_);
lean_ctor_set(v___x_4172_, 1, v___x_4167_);
v___x_4173_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4173_, 0, v___x_4172_);
lean_ctor_set(v___x_4173_, 1, v___x_4167_);
v___x_4174_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4174_, 0, v___x_4168_);
lean_ctor_set(v___x_4174_, 1, v___x_4173_);
v___x_4175_ = ((lean_object*)(l_Lean_Lsp_instToJsonLeanILeanHeaderSetupInfoParams_toJson___closed__0));
v___x_4176_ = l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_Lsp_instToJsonLeanILeanHeaderSetupInfoParams_toJson_spec__1(v___x_4174_, v___x_4175_);
v___x_4177_ = l_Lean_Json_mkObj(v___x_4176_);
lean_dec(v___x_4176_);
return v___x_4177_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson_spec__0(lean_object* v_j_4185_, lean_object* v_k_4186_){
_start:
{
lean_object* v___x_4187_; 
v___x_4187_ = l_Lean_Json_getObjValD(v_j_4185_, v_k_4186_);
switch(lean_obj_tag(v___x_4187_))
{
case 3:
{
lean_object* v_s_4188_; lean_object* v___x_4190_; uint8_t v_isShared_4191_; uint8_t v_isSharedCheck_4196_; 
v_s_4188_ = lean_ctor_get(v___x_4187_, 0);
v_isSharedCheck_4196_ = !lean_is_exclusive(v___x_4187_);
if (v_isSharedCheck_4196_ == 0)
{
v___x_4190_ = v___x_4187_;
v_isShared_4191_ = v_isSharedCheck_4196_;
goto v_resetjp_4189_;
}
else
{
lean_inc(v_s_4188_);
lean_dec(v___x_4187_);
v___x_4190_ = lean_box(0);
v_isShared_4191_ = v_isSharedCheck_4196_;
goto v_resetjp_4189_;
}
v_resetjp_4189_:
{
lean_object* v___x_4193_; 
if (v_isShared_4191_ == 0)
{
lean_ctor_set_tag(v___x_4190_, 0);
v___x_4193_ = v___x_4190_;
goto v_reusejp_4192_;
}
else
{
lean_object* v_reuseFailAlloc_4195_; 
v_reuseFailAlloc_4195_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4195_, 0, v_s_4188_);
v___x_4193_ = v_reuseFailAlloc_4195_;
goto v_reusejp_4192_;
}
v_reusejp_4192_:
{
lean_object* v___x_4194_; 
v___x_4194_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4194_, 0, v___x_4193_);
return v___x_4194_;
}
}
}
case 2:
{
lean_object* v_n_4197_; lean_object* v___x_4199_; uint8_t v_isShared_4200_; uint8_t v_isSharedCheck_4205_; 
v_n_4197_ = lean_ctor_get(v___x_4187_, 0);
v_isSharedCheck_4205_ = !lean_is_exclusive(v___x_4187_);
if (v_isSharedCheck_4205_ == 0)
{
v___x_4199_ = v___x_4187_;
v_isShared_4200_ = v_isSharedCheck_4205_;
goto v_resetjp_4198_;
}
else
{
lean_inc(v_n_4197_);
lean_dec(v___x_4187_);
v___x_4199_ = lean_box(0);
v_isShared_4200_ = v_isSharedCheck_4205_;
goto v_resetjp_4198_;
}
v_resetjp_4198_:
{
lean_object* v___x_4202_; 
if (v_isShared_4200_ == 0)
{
lean_ctor_set_tag(v___x_4199_, 1);
v___x_4202_ = v___x_4199_;
goto v_reusejp_4201_;
}
else
{
lean_object* v_reuseFailAlloc_4204_; 
v_reuseFailAlloc_4204_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4204_, 0, v_n_4197_);
v___x_4202_ = v_reuseFailAlloc_4204_;
goto v_reusejp_4201_;
}
v_reusejp_4201_:
{
lean_object* v___x_4203_; 
v___x_4203_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4203_, 0, v___x_4202_);
return v___x_4203_;
}
}
}
default: 
{
lean_object* v___x_4206_; 
lean_dec(v___x_4187_);
v___x_4206_ = ((lean_object*)(l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson_spec__0___closed__1));
return v___x_4206_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson_spec__0___boxed(lean_object* v_j_4207_, lean_object* v_k_4208_){
_start:
{
lean_object* v_res_4209_; 
v_res_4209_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson_spec__0(v_j_4207_, v_k_4208_);
lean_dec_ref(v_k_4208_);
return v_res_4209_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson_spec__1_spec__1_spec__2(size_t v_sz_4210_, size_t v_i_4211_, lean_object* v_bs_4212_){
_start:
{
uint8_t v___x_4213_; 
v___x_4213_ = lean_usize_dec_lt(v_i_4211_, v_sz_4210_);
if (v___x_4213_ == 0)
{
lean_object* v___x_4214_; 
v___x_4214_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4214_, 0, v_bs_4212_);
return v___x_4214_;
}
else
{
lean_object* v_v_4215_; lean_object* v___x_4216_; 
v_v_4215_ = lean_array_uget_borrowed(v_bs_4212_, v_i_4211_);
lean_inc(v_v_4215_);
v___x_4216_ = l_Lean_Lsp_instFromJsonLeanModuleQuery_fromJson(v_v_4215_);
if (lean_obj_tag(v___x_4216_) == 0)
{
lean_object* v_a_4217_; lean_object* v___x_4219_; uint8_t v_isShared_4220_; uint8_t v_isSharedCheck_4224_; 
lean_dec_ref(v_bs_4212_);
v_a_4217_ = lean_ctor_get(v___x_4216_, 0);
v_isSharedCheck_4224_ = !lean_is_exclusive(v___x_4216_);
if (v_isSharedCheck_4224_ == 0)
{
v___x_4219_ = v___x_4216_;
v_isShared_4220_ = v_isSharedCheck_4224_;
goto v_resetjp_4218_;
}
else
{
lean_inc(v_a_4217_);
lean_dec(v___x_4216_);
v___x_4219_ = lean_box(0);
v_isShared_4220_ = v_isSharedCheck_4224_;
goto v_resetjp_4218_;
}
v_resetjp_4218_:
{
lean_object* v___x_4222_; 
if (v_isShared_4220_ == 0)
{
v___x_4222_ = v___x_4219_;
goto v_reusejp_4221_;
}
else
{
lean_object* v_reuseFailAlloc_4223_; 
v_reuseFailAlloc_4223_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4223_, 0, v_a_4217_);
v___x_4222_ = v_reuseFailAlloc_4223_;
goto v_reusejp_4221_;
}
v_reusejp_4221_:
{
return v___x_4222_;
}
}
}
else
{
lean_object* v_a_4225_; lean_object* v___x_4226_; lean_object* v_bs_x27_4227_; size_t v___x_4228_; size_t v___x_4229_; lean_object* v___x_4230_; 
v_a_4225_ = lean_ctor_get(v___x_4216_, 0);
lean_inc(v_a_4225_);
lean_dec_ref_known(v___x_4216_, 1);
v___x_4226_ = lean_unsigned_to_nat(0u);
v_bs_x27_4227_ = lean_array_uset(v_bs_4212_, v_i_4211_, v___x_4226_);
v___x_4228_ = ((size_t)1ULL);
v___x_4229_ = lean_usize_add(v_i_4211_, v___x_4228_);
v___x_4230_ = lean_array_uset(v_bs_x27_4227_, v_i_4211_, v_a_4225_);
v_i_4211_ = v___x_4229_;
v_bs_4212_ = v___x_4230_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson_spec__1_spec__1_spec__2___boxed(lean_object* v_sz_4232_, lean_object* v_i_4233_, lean_object* v_bs_4234_){
_start:
{
size_t v_sz_boxed_4235_; size_t v_i_boxed_4236_; lean_object* v_res_4237_; 
v_sz_boxed_4235_ = lean_unbox_usize(v_sz_4232_);
lean_dec(v_sz_4232_);
v_i_boxed_4236_ = lean_unbox_usize(v_i_4233_);
lean_dec(v_i_4233_);
v_res_4237_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson_spec__1_spec__1_spec__2(v_sz_boxed_4235_, v_i_boxed_4236_, v_bs_4234_);
return v_res_4237_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson_spec__1_spec__1(lean_object* v_x_4238_){
_start:
{
if (lean_obj_tag(v_x_4238_) == 4)
{
lean_object* v_elems_4239_; size_t v_sz_4240_; size_t v___x_4241_; lean_object* v___x_4242_; 
v_elems_4239_ = lean_ctor_get(v_x_4238_, 0);
lean_inc_ref(v_elems_4239_);
lean_dec_ref_known(v_x_4238_, 1);
v_sz_4240_ = lean_array_size(v_elems_4239_);
v___x_4241_ = ((size_t)0ULL);
v___x_4242_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson_spec__1_spec__1_spec__2(v_sz_4240_, v___x_4241_, v_elems_4239_);
return v___x_4242_;
}
else
{
lean_object* v___x_4243_; lean_object* v___x_4244_; lean_object* v___x_4245_; lean_object* v___x_4246_; lean_object* v___x_4247_; lean_object* v___x_4248_; lean_object* v___x_4249_; 
v___x_4243_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson_spec__2_spec__2___closed__0));
v___x_4244_ = lean_unsigned_to_nat(80u);
v___x_4245_ = l_Lean_Json_pretty(v_x_4238_, v___x_4244_);
v___x_4246_ = lean_string_append(v___x_4243_, v___x_4245_);
lean_dec_ref(v___x_4245_);
v___x_4247_ = ((lean_object*)(l_Lean_Lsp_RefIdent_fromJson_x3f___closed__1));
v___x_4248_ = lean_string_append(v___x_4246_, v___x_4247_);
v___x_4249_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4249_, 0, v___x_4248_);
return v___x_4249_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson_spec__1(lean_object* v_j_4250_, lean_object* v_k_4251_){
_start:
{
lean_object* v___x_4252_; lean_object* v___x_4253_; 
v___x_4252_ = l_Lean_Json_getObjValD(v_j_4250_, v_k_4251_);
v___x_4253_ = l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson_spec__1_spec__1(v___x_4252_);
return v___x_4253_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson_spec__1___boxed(lean_object* v_j_4254_, lean_object* v_k_4255_){
_start:
{
lean_object* v_res_4256_; 
v_res_4256_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson_spec__1(v_j_4254_, v_k_4255_);
lean_dec_ref(v_k_4255_);
return v_res_4256_;
}
}
static lean_object* _init_l_Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson___closed__3(void){
_start:
{
uint8_t v___x_4263_; lean_object* v___x_4264_; lean_object* v___x_4265_; 
v___x_4263_ = 1;
v___x_4264_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson___closed__2));
v___x_4265_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_4264_, v___x_4263_);
return v___x_4265_;
}
}
static lean_object* _init_l_Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson___closed__4(void){
_start:
{
lean_object* v___x_4266_; lean_object* v___x_4267_; lean_object* v___x_4268_; 
v___x_4266_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__6));
v___x_4267_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson___closed__3, &l_Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson___closed__3_once, _init_l_Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson___closed__3);
v___x_4268_ = lean_string_append(v___x_4267_, v___x_4266_);
return v___x_4268_;
}
}
static lean_object* _init_l_Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson___closed__6(void){
_start:
{
uint8_t v___x_4271_; lean_object* v___x_4272_; lean_object* v___x_4273_; 
v___x_4271_ = 1;
v___x_4272_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson___closed__5));
v___x_4273_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_4272_, v___x_4271_);
return v___x_4273_;
}
}
static lean_object* _init_l_Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson___closed__7(void){
_start:
{
lean_object* v___x_4274_; lean_object* v___x_4275_; lean_object* v___x_4276_; 
v___x_4274_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson___closed__6, &l_Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson___closed__6_once, _init_l_Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson___closed__6);
v___x_4275_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson___closed__4, &l_Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson___closed__4_once, _init_l_Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson___closed__4);
v___x_4276_ = lean_string_append(v___x_4275_, v___x_4274_);
return v___x_4276_;
}
}
static lean_object* _init_l_Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson___closed__8(void){
_start:
{
lean_object* v___x_4277_; lean_object* v___x_4278_; lean_object* v___x_4279_; 
v___x_4277_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__11));
v___x_4278_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson___closed__7, &l_Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson___closed__7_once, _init_l_Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson___closed__7);
v___x_4279_ = lean_string_append(v___x_4278_, v___x_4277_);
return v___x_4279_;
}
}
static lean_object* _init_l_Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson___closed__11(void){
_start:
{
uint8_t v___x_4283_; lean_object* v___x_4284_; lean_object* v___x_4285_; 
v___x_4283_ = 1;
v___x_4284_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson___closed__10));
v___x_4285_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_4284_, v___x_4283_);
return v___x_4285_;
}
}
static lean_object* _init_l_Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson___closed__12(void){
_start:
{
lean_object* v___x_4286_; lean_object* v___x_4287_; lean_object* v___x_4288_; 
v___x_4286_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson___closed__11, &l_Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson___closed__11_once, _init_l_Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson___closed__11);
v___x_4287_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson___closed__4, &l_Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson___closed__4_once, _init_l_Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson___closed__4);
v___x_4288_ = lean_string_append(v___x_4287_, v___x_4286_);
return v___x_4288_;
}
}
static lean_object* _init_l_Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson___closed__13(void){
_start:
{
lean_object* v___x_4289_; lean_object* v___x_4290_; lean_object* v___x_4291_; 
v___x_4289_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__11));
v___x_4290_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson___closed__12, &l_Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson___closed__12_once, _init_l_Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson___closed__12);
v___x_4291_ = lean_string_append(v___x_4290_, v___x_4289_);
return v___x_4291_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson(lean_object* v_json_4292_){
_start:
{
lean_object* v___x_4293_; lean_object* v___x_4294_; 
v___x_4293_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson___closed__0));
lean_inc(v_json_4292_);
v___x_4294_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson_spec__0(v_json_4292_, v___x_4293_);
if (lean_obj_tag(v___x_4294_) == 0)
{
lean_object* v_a_4295_; lean_object* v___x_4297_; uint8_t v_isShared_4298_; uint8_t v_isSharedCheck_4304_; 
lean_dec(v_json_4292_);
v_a_4295_ = lean_ctor_get(v___x_4294_, 0);
v_isSharedCheck_4304_ = !lean_is_exclusive(v___x_4294_);
if (v_isSharedCheck_4304_ == 0)
{
v___x_4297_ = v___x_4294_;
v_isShared_4298_ = v_isSharedCheck_4304_;
goto v_resetjp_4296_;
}
else
{
lean_inc(v_a_4295_);
lean_dec(v___x_4294_);
v___x_4297_ = lean_box(0);
v_isShared_4298_ = v_isSharedCheck_4304_;
goto v_resetjp_4296_;
}
v_resetjp_4296_:
{
lean_object* v___x_4299_; lean_object* v___x_4300_; lean_object* v___x_4302_; 
v___x_4299_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson___closed__8, &l_Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson___closed__8_once, _init_l_Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson___closed__8);
v___x_4300_ = lean_string_append(v___x_4299_, v_a_4295_);
lean_dec(v_a_4295_);
if (v_isShared_4298_ == 0)
{
lean_ctor_set(v___x_4297_, 0, v___x_4300_);
v___x_4302_ = v___x_4297_;
goto v_reusejp_4301_;
}
else
{
lean_object* v_reuseFailAlloc_4303_; 
v_reuseFailAlloc_4303_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4303_, 0, v___x_4300_);
v___x_4302_ = v_reuseFailAlloc_4303_;
goto v_reusejp_4301_;
}
v_reusejp_4301_:
{
return v___x_4302_;
}
}
}
else
{
lean_object* v_a_4305_; lean_object* v___x_4306_; lean_object* v___x_4307_; 
v_a_4305_ = lean_ctor_get(v___x_4294_, 0);
lean_inc(v_a_4305_);
lean_dec_ref_known(v___x_4294_, 1);
v___x_4306_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson___closed__9));
v___x_4307_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson_spec__1(v_json_4292_, v___x_4306_);
if (lean_obj_tag(v___x_4307_) == 0)
{
lean_object* v_a_4308_; lean_object* v___x_4310_; uint8_t v_isShared_4311_; uint8_t v_isSharedCheck_4317_; 
lean_dec(v_a_4305_);
v_a_4308_ = lean_ctor_get(v___x_4307_, 0);
v_isSharedCheck_4317_ = !lean_is_exclusive(v___x_4307_);
if (v_isSharedCheck_4317_ == 0)
{
v___x_4310_ = v___x_4307_;
v_isShared_4311_ = v_isSharedCheck_4317_;
goto v_resetjp_4309_;
}
else
{
lean_inc(v_a_4308_);
lean_dec(v___x_4307_);
v___x_4310_ = lean_box(0);
v_isShared_4311_ = v_isSharedCheck_4317_;
goto v_resetjp_4309_;
}
v_resetjp_4309_:
{
lean_object* v___x_4312_; lean_object* v___x_4313_; lean_object* v___x_4315_; 
v___x_4312_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson___closed__13, &l_Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson___closed__13_once, _init_l_Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson___closed__13);
v___x_4313_ = lean_string_append(v___x_4312_, v_a_4308_);
lean_dec(v_a_4308_);
if (v_isShared_4311_ == 0)
{
lean_ctor_set(v___x_4310_, 0, v___x_4313_);
v___x_4315_ = v___x_4310_;
goto v_reusejp_4314_;
}
else
{
lean_object* v_reuseFailAlloc_4316_; 
v_reuseFailAlloc_4316_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4316_, 0, v___x_4313_);
v___x_4315_ = v_reuseFailAlloc_4316_;
goto v_reusejp_4314_;
}
v_reusejp_4314_:
{
return v___x_4315_;
}
}
}
else
{
lean_object* v_a_4318_; lean_object* v___x_4320_; uint8_t v_isShared_4321_; uint8_t v_isSharedCheck_4326_; 
v_a_4318_ = lean_ctor_get(v___x_4307_, 0);
v_isSharedCheck_4326_ = !lean_is_exclusive(v___x_4307_);
if (v_isSharedCheck_4326_ == 0)
{
v___x_4320_ = v___x_4307_;
v_isShared_4321_ = v_isSharedCheck_4326_;
goto v_resetjp_4319_;
}
else
{
lean_inc(v_a_4318_);
lean_dec(v___x_4307_);
v___x_4320_ = lean_box(0);
v_isShared_4321_ = v_isSharedCheck_4326_;
goto v_resetjp_4319_;
}
v_resetjp_4319_:
{
lean_object* v___x_4322_; lean_object* v___x_4324_; 
v___x_4322_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4322_, 0, v_a_4305_);
lean_ctor_set(v___x_4322_, 1, v_a_4318_);
if (v_isShared_4321_ == 0)
{
lean_ctor_set(v___x_4320_, 0, v___x_4322_);
v___x_4324_ = v___x_4320_;
goto v_reusejp_4323_;
}
else
{
lean_object* v_reuseFailAlloc_4325_; 
v_reuseFailAlloc_4325_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4325_, 0, v___x_4322_);
v___x_4324_ = v_reuseFailAlloc_4325_;
goto v_reusejp_4323_;
}
v_reusejp_4323_:
{
return v___x_4324_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Lsp_instToJsonLeanQueryModuleParams_toJson_spec__0_spec__0(size_t v_sz_4329_, size_t v_i_4330_, lean_object* v_bs_4331_){
_start:
{
uint8_t v___x_4332_; 
v___x_4332_ = lean_usize_dec_lt(v_i_4330_, v_sz_4329_);
if (v___x_4332_ == 0)
{
return v_bs_4331_;
}
else
{
lean_object* v_v_4333_; lean_object* v___x_4334_; lean_object* v_bs_x27_4335_; lean_object* v___x_4336_; size_t v___x_4337_; size_t v___x_4338_; lean_object* v___x_4339_; 
v_v_4333_ = lean_array_uget(v_bs_4331_, v_i_4330_);
v___x_4334_ = lean_unsigned_to_nat(0u);
v_bs_x27_4335_ = lean_array_uset(v_bs_4331_, v_i_4330_, v___x_4334_);
v___x_4336_ = l_Lean_Lsp_instToJsonLeanModuleQuery_toJson(v_v_4333_);
v___x_4337_ = ((size_t)1ULL);
v___x_4338_ = lean_usize_add(v_i_4330_, v___x_4337_);
v___x_4339_ = lean_array_uset(v_bs_x27_4335_, v_i_4330_, v___x_4336_);
v_i_4330_ = v___x_4338_;
v_bs_4331_ = v___x_4339_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Lsp_instToJsonLeanQueryModuleParams_toJson_spec__0_spec__0___boxed(lean_object* v_sz_4341_, lean_object* v_i_4342_, lean_object* v_bs_4343_){
_start:
{
size_t v_sz_boxed_4344_; size_t v_i_boxed_4345_; lean_object* v_res_4346_; 
v_sz_boxed_4344_ = lean_unbox_usize(v_sz_4341_);
lean_dec(v_sz_4341_);
v_i_boxed_4345_ = lean_unbox_usize(v_i_4342_);
lean_dec(v_i_4342_);
v_res_4346_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Lsp_instToJsonLeanQueryModuleParams_toJson_spec__0_spec__0(v_sz_boxed_4344_, v_i_boxed_4345_, v_bs_4343_);
return v_res_4346_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lean_Lsp_instToJsonLeanQueryModuleParams_toJson_spec__0(lean_object* v_a_4347_){
_start:
{
size_t v_sz_4348_; size_t v___x_4349_; lean_object* v___x_4350_; lean_object* v___x_4351_; 
v_sz_4348_ = lean_array_size(v_a_4347_);
v___x_4349_ = ((size_t)0ULL);
v___x_4350_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Lsp_instToJsonLeanQueryModuleParams_toJson_spec__0_spec__0(v_sz_4348_, v___x_4349_, v_a_4347_);
v___x_4351_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_4351_, 0, v___x_4350_);
return v___x_4351_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_instToJsonLeanQueryModuleParams_toJson(lean_object* v_x_4352_){
_start:
{
lean_object* v_sourceRequestID_4353_; lean_object* v_queries_4354_; lean_object* v___x_4356_; uint8_t v_isShared_4357_; uint8_t v_isSharedCheck_4392_; 
v_sourceRequestID_4353_ = lean_ctor_get(v_x_4352_, 0);
v_queries_4354_ = lean_ctor_get(v_x_4352_, 1);
v_isSharedCheck_4392_ = !lean_is_exclusive(v_x_4352_);
if (v_isSharedCheck_4392_ == 0)
{
v___x_4356_ = v_x_4352_;
v_isShared_4357_ = v_isSharedCheck_4392_;
goto v_resetjp_4355_;
}
else
{
lean_inc(v_queries_4354_);
lean_inc(v_sourceRequestID_4353_);
lean_dec(v_x_4352_);
v___x_4356_ = lean_box(0);
v_isShared_4357_ = v_isSharedCheck_4392_;
goto v_resetjp_4355_;
}
v_resetjp_4355_:
{
lean_object* v___x_4358_; lean_object* v___y_4360_; 
v___x_4358_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson___closed__0));
switch(lean_obj_tag(v_sourceRequestID_4353_))
{
case 0:
{
lean_object* v_s_4375_; lean_object* v___x_4377_; uint8_t v_isShared_4378_; uint8_t v_isSharedCheck_4382_; 
v_s_4375_ = lean_ctor_get(v_sourceRequestID_4353_, 0);
v_isSharedCheck_4382_ = !lean_is_exclusive(v_sourceRequestID_4353_);
if (v_isSharedCheck_4382_ == 0)
{
v___x_4377_ = v_sourceRequestID_4353_;
v_isShared_4378_ = v_isSharedCheck_4382_;
goto v_resetjp_4376_;
}
else
{
lean_inc(v_s_4375_);
lean_dec(v_sourceRequestID_4353_);
v___x_4377_ = lean_box(0);
v_isShared_4378_ = v_isSharedCheck_4382_;
goto v_resetjp_4376_;
}
v_resetjp_4376_:
{
lean_object* v___x_4380_; 
if (v_isShared_4378_ == 0)
{
lean_ctor_set_tag(v___x_4377_, 3);
v___x_4380_ = v___x_4377_;
goto v_reusejp_4379_;
}
else
{
lean_object* v_reuseFailAlloc_4381_; 
v_reuseFailAlloc_4381_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4381_, 0, v_s_4375_);
v___x_4380_ = v_reuseFailAlloc_4381_;
goto v_reusejp_4379_;
}
v_reusejp_4379_:
{
v___y_4360_ = v___x_4380_;
goto v___jp_4359_;
}
}
}
case 1:
{
lean_object* v_n_4383_; lean_object* v___x_4385_; uint8_t v_isShared_4386_; uint8_t v_isSharedCheck_4390_; 
v_n_4383_ = lean_ctor_get(v_sourceRequestID_4353_, 0);
v_isSharedCheck_4390_ = !lean_is_exclusive(v_sourceRequestID_4353_);
if (v_isSharedCheck_4390_ == 0)
{
v___x_4385_ = v_sourceRequestID_4353_;
v_isShared_4386_ = v_isSharedCheck_4390_;
goto v_resetjp_4384_;
}
else
{
lean_inc(v_n_4383_);
lean_dec(v_sourceRequestID_4353_);
v___x_4385_ = lean_box(0);
v_isShared_4386_ = v_isSharedCheck_4390_;
goto v_resetjp_4384_;
}
v_resetjp_4384_:
{
lean_object* v___x_4388_; 
if (v_isShared_4386_ == 0)
{
lean_ctor_set_tag(v___x_4385_, 2);
v___x_4388_ = v___x_4385_;
goto v_reusejp_4387_;
}
else
{
lean_object* v_reuseFailAlloc_4389_; 
v_reuseFailAlloc_4389_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4389_, 0, v_n_4383_);
v___x_4388_ = v_reuseFailAlloc_4389_;
goto v_reusejp_4387_;
}
v_reusejp_4387_:
{
v___y_4360_ = v___x_4388_;
goto v___jp_4359_;
}
}
}
default: 
{
lean_object* v___x_4391_; 
v___x_4391_ = lean_box(0);
v___y_4360_ = v___x_4391_;
goto v___jp_4359_;
}
}
v___jp_4359_:
{
lean_object* v___x_4362_; 
if (v_isShared_4357_ == 0)
{
lean_ctor_set(v___x_4356_, 1, v___y_4360_);
lean_ctor_set(v___x_4356_, 0, v___x_4358_);
v___x_4362_ = v___x_4356_;
goto v_reusejp_4361_;
}
else
{
lean_object* v_reuseFailAlloc_4374_; 
v_reuseFailAlloc_4374_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4374_, 0, v___x_4358_);
lean_ctor_set(v_reuseFailAlloc_4374_, 1, v___y_4360_);
v___x_4362_ = v_reuseFailAlloc_4374_;
goto v_reusejp_4361_;
}
v_reusejp_4361_:
{
lean_object* v___x_4363_; lean_object* v___x_4364_; lean_object* v___x_4365_; lean_object* v___x_4366_; lean_object* v___x_4367_; lean_object* v___x_4368_; lean_object* v___x_4369_; lean_object* v___x_4370_; lean_object* v___x_4371_; lean_object* v___x_4372_; lean_object* v___x_4373_; 
v___x_4363_ = lean_box(0);
v___x_4364_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4364_, 0, v___x_4362_);
lean_ctor_set(v___x_4364_, 1, v___x_4363_);
v___x_4365_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanQueryModuleParams_fromJson___closed__9));
v___x_4366_ = l_Lean_Array_toJson___at___00Lean_Lsp_instToJsonLeanQueryModuleParams_toJson_spec__0(v_queries_4354_);
v___x_4367_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4367_, 0, v___x_4365_);
lean_ctor_set(v___x_4367_, 1, v___x_4366_);
v___x_4368_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4368_, 0, v___x_4367_);
lean_ctor_set(v___x_4368_, 1, v___x_4363_);
v___x_4369_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4369_, 0, v___x_4368_);
lean_ctor_set(v___x_4369_, 1, v___x_4363_);
v___x_4370_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4370_, 0, v___x_4364_);
lean_ctor_set(v___x_4370_, 1, v___x_4369_);
v___x_4371_ = ((lean_object*)(l_Lean_Lsp_instToJsonLeanILeanHeaderSetupInfoParams_toJson___closed__0));
v___x_4372_ = l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_Lsp_instToJsonLeanILeanHeaderSetupInfoParams_toJson_spec__1(v___x_4370_, v___x_4371_);
v___x_4373_ = l_Lean_Json_mkObj(v___x_4372_);
lean_dec(v___x_4372_);
return v___x_4373_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIdentifier_fromJson_spec__0(lean_object* v_j_4395_, lean_object* v_k_4396_){
_start:
{
lean_object* v___x_4397_; lean_object* v___x_4398_; 
v___x_4397_ = l_Lean_Json_getObjValD(v_j_4395_, v_k_4396_);
v___x_4398_ = l_Lean_Name_fromJson_x3f(v___x_4397_);
return v___x_4398_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIdentifier_fromJson_spec__0___boxed(lean_object* v_j_4399_, lean_object* v_k_4400_){
_start:
{
lean_object* v_res_4401_; 
v_res_4401_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIdentifier_fromJson_spec__0(v_j_4399_, v_k_4400_);
lean_dec_ref(v_k_4400_);
return v_res_4401_;
}
}
static lean_object* _init_l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__3(void){
_start:
{
uint8_t v___x_4408_; lean_object* v___x_4409_; lean_object* v___x_4410_; 
v___x_4408_ = 1;
v___x_4409_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__2));
v___x_4410_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_4409_, v___x_4408_);
return v___x_4410_;
}
}
static lean_object* _init_l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__4(void){
_start:
{
lean_object* v___x_4411_; lean_object* v___x_4412_; lean_object* v___x_4413_; 
v___x_4411_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__6));
v___x_4412_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__3, &l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__3_once, _init_l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__3);
v___x_4413_ = lean_string_append(v___x_4412_, v___x_4411_);
return v___x_4413_;
}
}
static lean_object* _init_l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__6(void){
_start:
{
uint8_t v___x_4416_; lean_object* v___x_4417_; lean_object* v___x_4418_; 
v___x_4416_ = 1;
v___x_4417_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__5));
v___x_4418_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_4417_, v___x_4416_);
return v___x_4418_;
}
}
static lean_object* _init_l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__7(void){
_start:
{
lean_object* v___x_4419_; lean_object* v___x_4420_; lean_object* v___x_4421_; 
v___x_4419_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__6, &l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__6_once, _init_l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__6);
v___x_4420_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__4, &l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__4_once, _init_l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__4);
v___x_4421_ = lean_string_append(v___x_4420_, v___x_4419_);
return v___x_4421_;
}
}
static lean_object* _init_l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__8(void){
_start:
{
lean_object* v___x_4422_; lean_object* v___x_4423_; lean_object* v___x_4424_; 
v___x_4422_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__11));
v___x_4423_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__7, &l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__7_once, _init_l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__7);
v___x_4424_ = lean_string_append(v___x_4423_, v___x_4422_);
return v___x_4424_;
}
}
static lean_object* _init_l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__11(void){
_start:
{
uint8_t v___x_4428_; lean_object* v___x_4429_; lean_object* v___x_4430_; 
v___x_4428_ = 1;
v___x_4429_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__10));
v___x_4430_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_4429_, v___x_4428_);
return v___x_4430_;
}
}
static lean_object* _init_l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__12(void){
_start:
{
lean_object* v___x_4431_; lean_object* v___x_4432_; lean_object* v___x_4433_; 
v___x_4431_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__11, &l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__11_once, _init_l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__11);
v___x_4432_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__4, &l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__4_once, _init_l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__4);
v___x_4433_ = lean_string_append(v___x_4432_, v___x_4431_);
return v___x_4433_;
}
}
static lean_object* _init_l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__13(void){
_start:
{
lean_object* v___x_4434_; lean_object* v___x_4435_; lean_object* v___x_4436_; 
v___x_4434_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__11));
v___x_4435_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__12, &l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__12_once, _init_l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__12);
v___x_4436_ = lean_string_append(v___x_4435_, v___x_4434_);
return v___x_4436_;
}
}
static lean_object* _init_l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__16(void){
_start:
{
uint8_t v___x_4440_; lean_object* v___x_4441_; lean_object* v___x_4442_; 
v___x_4440_ = 1;
v___x_4441_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__15));
v___x_4442_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_4441_, v___x_4440_);
return v___x_4442_;
}
}
static lean_object* _init_l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__17(void){
_start:
{
lean_object* v___x_4443_; lean_object* v___x_4444_; lean_object* v___x_4445_; 
v___x_4443_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__16, &l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__16_once, _init_l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__16);
v___x_4444_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__4, &l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__4_once, _init_l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__4);
v___x_4445_ = lean_string_append(v___x_4444_, v___x_4443_);
return v___x_4445_;
}
}
static lean_object* _init_l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__18(void){
_start:
{
lean_object* v___x_4446_; lean_object* v___x_4447_; lean_object* v___x_4448_; 
v___x_4446_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__11));
v___x_4447_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__17, &l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__17_once, _init_l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__17);
v___x_4448_ = lean_string_append(v___x_4447_, v___x_4446_);
return v___x_4448_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson(lean_object* v_json_4449_){
_start:
{
lean_object* v___x_4450_; lean_object* v___x_4451_; 
v___x_4450_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__0));
lean_inc(v_json_4449_);
v___x_4451_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIdentifier_fromJson_spec__0(v_json_4449_, v___x_4450_);
if (lean_obj_tag(v___x_4451_) == 0)
{
lean_object* v_a_4452_; lean_object* v___x_4454_; uint8_t v_isShared_4455_; uint8_t v_isSharedCheck_4461_; 
lean_dec(v_json_4449_);
v_a_4452_ = lean_ctor_get(v___x_4451_, 0);
v_isSharedCheck_4461_ = !lean_is_exclusive(v___x_4451_);
if (v_isSharedCheck_4461_ == 0)
{
v___x_4454_ = v___x_4451_;
v_isShared_4455_ = v_isSharedCheck_4461_;
goto v_resetjp_4453_;
}
else
{
lean_inc(v_a_4452_);
lean_dec(v___x_4451_);
v___x_4454_ = lean_box(0);
v_isShared_4455_ = v_isSharedCheck_4461_;
goto v_resetjp_4453_;
}
v_resetjp_4453_:
{
lean_object* v___x_4456_; lean_object* v___x_4457_; lean_object* v___x_4459_; 
v___x_4456_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__8, &l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__8_once, _init_l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__8);
v___x_4457_ = lean_string_append(v___x_4456_, v_a_4452_);
lean_dec(v_a_4452_);
if (v_isShared_4455_ == 0)
{
lean_ctor_set(v___x_4454_, 0, v___x_4457_);
v___x_4459_ = v___x_4454_;
goto v_reusejp_4458_;
}
else
{
lean_object* v_reuseFailAlloc_4460_; 
v_reuseFailAlloc_4460_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4460_, 0, v___x_4457_);
v___x_4459_ = v_reuseFailAlloc_4460_;
goto v_reusejp_4458_;
}
v_reusejp_4458_:
{
return v___x_4459_;
}
}
}
else
{
lean_object* v_a_4462_; lean_object* v___x_4463_; lean_object* v___x_4464_; 
v_a_4462_ = lean_ctor_get(v___x_4451_, 0);
lean_inc(v_a_4462_);
lean_dec_ref_known(v___x_4451_, 1);
v___x_4463_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__9));
lean_inc(v_json_4449_);
v___x_4464_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIdentifier_fromJson_spec__0(v_json_4449_, v___x_4463_);
if (lean_obj_tag(v___x_4464_) == 0)
{
lean_object* v_a_4465_; lean_object* v___x_4467_; uint8_t v_isShared_4468_; uint8_t v_isSharedCheck_4474_; 
lean_dec(v_a_4462_);
lean_dec(v_json_4449_);
v_a_4465_ = lean_ctor_get(v___x_4464_, 0);
v_isSharedCheck_4474_ = !lean_is_exclusive(v___x_4464_);
if (v_isSharedCheck_4474_ == 0)
{
v___x_4467_ = v___x_4464_;
v_isShared_4468_ = v_isSharedCheck_4474_;
goto v_resetjp_4466_;
}
else
{
lean_inc(v_a_4465_);
lean_dec(v___x_4464_);
v___x_4467_ = lean_box(0);
v_isShared_4468_ = v_isSharedCheck_4474_;
goto v_resetjp_4466_;
}
v_resetjp_4466_:
{
lean_object* v___x_4469_; lean_object* v___x_4470_; lean_object* v___x_4472_; 
v___x_4469_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__13, &l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__13_once, _init_l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__13);
v___x_4470_ = lean_string_append(v___x_4469_, v_a_4465_);
lean_dec(v_a_4465_);
if (v_isShared_4468_ == 0)
{
lean_ctor_set(v___x_4467_, 0, v___x_4470_);
v___x_4472_ = v___x_4467_;
goto v_reusejp_4471_;
}
else
{
lean_object* v_reuseFailAlloc_4473_; 
v_reuseFailAlloc_4473_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4473_, 0, v___x_4470_);
v___x_4472_ = v_reuseFailAlloc_4473_;
goto v_reusejp_4471_;
}
v_reusejp_4471_:
{
return v___x_4472_;
}
}
}
else
{
lean_object* v_a_4475_; lean_object* v___x_4476_; lean_object* v___x_4477_; 
v_a_4475_ = lean_ctor_get(v___x_4464_, 0);
lean_inc(v_a_4475_);
lean_dec_ref_known(v___x_4464_, 1);
v___x_4476_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__14));
v___x_4477_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson_spec__1(v_json_4449_, v___x_4476_);
if (lean_obj_tag(v___x_4477_) == 0)
{
lean_object* v_a_4478_; lean_object* v___x_4480_; uint8_t v_isShared_4481_; uint8_t v_isSharedCheck_4487_; 
lean_dec(v_a_4475_);
lean_dec(v_a_4462_);
v_a_4478_ = lean_ctor_get(v___x_4477_, 0);
v_isSharedCheck_4487_ = !lean_is_exclusive(v___x_4477_);
if (v_isSharedCheck_4487_ == 0)
{
v___x_4480_ = v___x_4477_;
v_isShared_4481_ = v_isSharedCheck_4487_;
goto v_resetjp_4479_;
}
else
{
lean_inc(v_a_4478_);
lean_dec(v___x_4477_);
v___x_4480_ = lean_box(0);
v_isShared_4481_ = v_isSharedCheck_4487_;
goto v_resetjp_4479_;
}
v_resetjp_4479_:
{
lean_object* v___x_4482_; lean_object* v___x_4483_; lean_object* v___x_4485_; 
v___x_4482_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__18, &l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__18_once, _init_l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__18);
v___x_4483_ = lean_string_append(v___x_4482_, v_a_4478_);
lean_dec(v_a_4478_);
if (v_isShared_4481_ == 0)
{
lean_ctor_set(v___x_4480_, 0, v___x_4483_);
v___x_4485_ = v___x_4480_;
goto v_reusejp_4484_;
}
else
{
lean_object* v_reuseFailAlloc_4486_; 
v_reuseFailAlloc_4486_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4486_, 0, v___x_4483_);
v___x_4485_ = v_reuseFailAlloc_4486_;
goto v_reusejp_4484_;
}
v_reusejp_4484_:
{
return v___x_4485_;
}
}
}
else
{
lean_object* v_a_4488_; lean_object* v___x_4490_; uint8_t v_isShared_4491_; uint8_t v_isSharedCheck_4497_; 
v_a_4488_ = lean_ctor_get(v___x_4477_, 0);
v_isSharedCheck_4497_ = !lean_is_exclusive(v___x_4477_);
if (v_isSharedCheck_4497_ == 0)
{
v___x_4490_ = v___x_4477_;
v_isShared_4491_ = v_isSharedCheck_4497_;
goto v_resetjp_4489_;
}
else
{
lean_inc(v_a_4488_);
lean_dec(v___x_4477_);
v___x_4490_ = lean_box(0);
v_isShared_4491_ = v_isSharedCheck_4497_;
goto v_resetjp_4489_;
}
v_resetjp_4489_:
{
lean_object* v___x_4492_; uint8_t v___x_4493_; lean_object* v___x_4495_; 
v___x_4492_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_4492_, 0, v_a_4462_);
lean_ctor_set(v___x_4492_, 1, v_a_4475_);
v___x_4493_ = lean_unbox(v_a_4488_);
lean_dec(v_a_4488_);
lean_ctor_set_uint8(v___x_4492_, sizeof(void*)*2, v___x_4493_);
if (v_isShared_4491_ == 0)
{
lean_ctor_set(v___x_4490_, 0, v___x_4492_);
v___x_4495_ = v___x_4490_;
goto v_reusejp_4494_;
}
else
{
lean_object* v_reuseFailAlloc_4496_; 
v_reuseFailAlloc_4496_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4496_, 0, v___x_4492_);
v___x_4495_ = v_reuseFailAlloc_4496_;
goto v_reusejp_4494_;
}
v_reusejp_4494_:
{
return v___x_4495_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_instToJsonLeanIdentifier_toJson(lean_object* v_x_4500_){
_start:
{
lean_object* v_module_4501_; lean_object* v_decl_4502_; uint8_t v_isExactMatch_4503_; lean_object* v___x_4504_; uint8_t v___x_4505_; lean_object* v___x_4506_; lean_object* v___x_4507_; lean_object* v___x_4508_; lean_object* v___x_4509_; lean_object* v___x_4510_; lean_object* v___x_4511_; lean_object* v___x_4512_; lean_object* v___x_4513_; lean_object* v___x_4514_; lean_object* v___x_4515_; lean_object* v___x_4516_; lean_object* v___x_4517_; lean_object* v___x_4518_; lean_object* v___x_4519_; lean_object* v___x_4520_; lean_object* v___x_4521_; lean_object* v___x_4522_; lean_object* v___x_4523_; lean_object* v___x_4524_; lean_object* v___x_4525_; 
v_module_4501_ = lean_ctor_get(v_x_4500_, 0);
lean_inc(v_module_4501_);
v_decl_4502_ = lean_ctor_get(v_x_4500_, 1);
lean_inc(v_decl_4502_);
v_isExactMatch_4503_ = lean_ctor_get_uint8(v_x_4500_, sizeof(void*)*2);
lean_dec_ref(v_x_4500_);
v___x_4504_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__0));
v___x_4505_ = 1;
v___x_4506_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_module_4501_, v___x_4505_);
v___x_4507_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_4507_, 0, v___x_4506_);
v___x_4508_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4508_, 0, v___x_4504_);
lean_ctor_set(v___x_4508_, 1, v___x_4507_);
v___x_4509_ = lean_box(0);
v___x_4510_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4510_, 0, v___x_4508_);
lean_ctor_set(v___x_4510_, 1, v___x_4509_);
v___x_4511_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__9));
v___x_4512_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_decl_4502_, v___x_4505_);
v___x_4513_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_4513_, 0, v___x_4512_);
v___x_4514_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4514_, 0, v___x_4511_);
lean_ctor_set(v___x_4514_, 1, v___x_4513_);
v___x_4515_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4515_, 0, v___x_4514_);
lean_ctor_set(v___x_4515_, 1, v___x_4509_);
v___x_4516_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__14));
v___x_4517_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_4517_, 0, v_isExactMatch_4503_);
v___x_4518_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4518_, 0, v___x_4516_);
lean_ctor_set(v___x_4518_, 1, v___x_4517_);
v___x_4519_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4519_, 0, v___x_4518_);
lean_ctor_set(v___x_4519_, 1, v___x_4509_);
v___x_4520_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4520_, 0, v___x_4519_);
lean_ctor_set(v___x_4520_, 1, v___x_4509_);
v___x_4521_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4521_, 0, v___x_4515_);
lean_ctor_set(v___x_4521_, 1, v___x_4520_);
v___x_4522_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4522_, 0, v___x_4510_);
lean_ctor_set(v___x_4522_, 1, v___x_4521_);
v___x_4523_ = ((lean_object*)(l_Lean_Lsp_instToJsonLeanILeanHeaderSetupInfoParams_toJson___closed__0));
v___x_4524_ = l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_Lsp_instToJsonLeanILeanHeaderSetupInfoParams_toJson_spec__1(v___x_4522_, v___x_4523_);
v___x_4525_ = l_Lean_Json_mkObj(v___x_4524_);
lean_dec(v___x_4524_);
return v___x_4525_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanQueryModuleResponse_fromJson_spec__0_spec__0_spec__1_spec__2(size_t v_sz_4528_, size_t v_i_4529_, lean_object* v_bs_4530_){
_start:
{
uint8_t v___x_4531_; 
v___x_4531_ = lean_usize_dec_lt(v_i_4529_, v_sz_4528_);
if (v___x_4531_ == 0)
{
lean_object* v___x_4532_; 
v___x_4532_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4532_, 0, v_bs_4530_);
return v___x_4532_;
}
else
{
lean_object* v_v_4533_; lean_object* v___x_4534_; 
v_v_4533_ = lean_array_uget_borrowed(v_bs_4530_, v_i_4529_);
lean_inc(v_v_4533_);
v___x_4534_ = l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson(v_v_4533_);
if (lean_obj_tag(v___x_4534_) == 0)
{
lean_object* v_a_4535_; lean_object* v___x_4537_; uint8_t v_isShared_4538_; uint8_t v_isSharedCheck_4542_; 
lean_dec_ref(v_bs_4530_);
v_a_4535_ = lean_ctor_get(v___x_4534_, 0);
v_isSharedCheck_4542_ = !lean_is_exclusive(v___x_4534_);
if (v_isSharedCheck_4542_ == 0)
{
v___x_4537_ = v___x_4534_;
v_isShared_4538_ = v_isSharedCheck_4542_;
goto v_resetjp_4536_;
}
else
{
lean_inc(v_a_4535_);
lean_dec(v___x_4534_);
v___x_4537_ = lean_box(0);
v_isShared_4538_ = v_isSharedCheck_4542_;
goto v_resetjp_4536_;
}
v_resetjp_4536_:
{
lean_object* v___x_4540_; 
if (v_isShared_4538_ == 0)
{
v___x_4540_ = v___x_4537_;
goto v_reusejp_4539_;
}
else
{
lean_object* v_reuseFailAlloc_4541_; 
v_reuseFailAlloc_4541_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4541_, 0, v_a_4535_);
v___x_4540_ = v_reuseFailAlloc_4541_;
goto v_reusejp_4539_;
}
v_reusejp_4539_:
{
return v___x_4540_;
}
}
}
else
{
lean_object* v_a_4543_; lean_object* v___x_4544_; lean_object* v_bs_x27_4545_; size_t v___x_4546_; size_t v___x_4547_; lean_object* v___x_4548_; 
v_a_4543_ = lean_ctor_get(v___x_4534_, 0);
lean_inc(v_a_4543_);
lean_dec_ref_known(v___x_4534_, 1);
v___x_4544_ = lean_unsigned_to_nat(0u);
v_bs_x27_4545_ = lean_array_uset(v_bs_4530_, v_i_4529_, v___x_4544_);
v___x_4546_ = ((size_t)1ULL);
v___x_4547_ = lean_usize_add(v_i_4529_, v___x_4546_);
v___x_4548_ = lean_array_uset(v_bs_x27_4545_, v_i_4529_, v_a_4543_);
v_i_4529_ = v___x_4547_;
v_bs_4530_ = v___x_4548_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanQueryModuleResponse_fromJson_spec__0_spec__0_spec__1_spec__2___boxed(lean_object* v_sz_4550_, lean_object* v_i_4551_, lean_object* v_bs_4552_){
_start:
{
size_t v_sz_boxed_4553_; size_t v_i_boxed_4554_; lean_object* v_res_4555_; 
v_sz_boxed_4553_ = lean_unbox_usize(v_sz_4550_);
lean_dec(v_sz_4550_);
v_i_boxed_4554_ = lean_unbox_usize(v_i_4551_);
lean_dec(v_i_4551_);
v_res_4555_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanQueryModuleResponse_fromJson_spec__0_spec__0_spec__1_spec__2(v_sz_boxed_4553_, v_i_boxed_4554_, v_bs_4552_);
return v_res_4555_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanQueryModuleResponse_fromJson_spec__0_spec__0_spec__1(lean_object* v_x_4556_){
_start:
{
if (lean_obj_tag(v_x_4556_) == 4)
{
lean_object* v_elems_4557_; size_t v_sz_4558_; size_t v___x_4559_; lean_object* v___x_4560_; 
v_elems_4557_ = lean_ctor_get(v_x_4556_, 0);
lean_inc_ref(v_elems_4557_);
lean_dec_ref_known(v_x_4556_, 1);
v_sz_4558_ = lean_array_size(v_elems_4557_);
v___x_4559_ = ((size_t)0ULL);
v___x_4560_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanQueryModuleResponse_fromJson_spec__0_spec__0_spec__1_spec__2(v_sz_4558_, v___x_4559_, v_elems_4557_);
return v___x_4560_;
}
else
{
lean_object* v___x_4561_; lean_object* v___x_4562_; lean_object* v___x_4563_; lean_object* v___x_4564_; lean_object* v___x_4565_; lean_object* v___x_4566_; lean_object* v___x_4567_; 
v___x_4561_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson_spec__2_spec__2___closed__0));
v___x_4562_ = lean_unsigned_to_nat(80u);
v___x_4563_ = l_Lean_Json_pretty(v_x_4556_, v___x_4562_);
v___x_4564_ = lean_string_append(v___x_4561_, v___x_4563_);
lean_dec_ref(v___x_4563_);
v___x_4565_ = ((lean_object*)(l_Lean_Lsp_RefIdent_fromJson_x3f___closed__1));
v___x_4566_ = lean_string_append(v___x_4564_, v___x_4565_);
v___x_4567_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4567_, 0, v___x_4566_);
return v___x_4567_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanQueryModuleResponse_fromJson_spec__0_spec__0_spec__2(size_t v_sz_4568_, size_t v_i_4569_, lean_object* v_bs_4570_){
_start:
{
uint8_t v___x_4571_; 
v___x_4571_ = lean_usize_dec_lt(v_i_4569_, v_sz_4568_);
if (v___x_4571_ == 0)
{
lean_object* v___x_4572_; 
v___x_4572_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4572_, 0, v_bs_4570_);
return v___x_4572_;
}
else
{
lean_object* v_v_4573_; lean_object* v___x_4574_; 
v_v_4573_ = lean_array_uget_borrowed(v_bs_4570_, v_i_4569_);
lean_inc(v_v_4573_);
v___x_4574_ = l_Lean_Array_fromJson_x3f___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanQueryModuleResponse_fromJson_spec__0_spec__0_spec__1(v_v_4573_);
if (lean_obj_tag(v___x_4574_) == 0)
{
lean_object* v_a_4575_; lean_object* v___x_4577_; uint8_t v_isShared_4578_; uint8_t v_isSharedCheck_4582_; 
lean_dec_ref(v_bs_4570_);
v_a_4575_ = lean_ctor_get(v___x_4574_, 0);
v_isSharedCheck_4582_ = !lean_is_exclusive(v___x_4574_);
if (v_isSharedCheck_4582_ == 0)
{
v___x_4577_ = v___x_4574_;
v_isShared_4578_ = v_isSharedCheck_4582_;
goto v_resetjp_4576_;
}
else
{
lean_inc(v_a_4575_);
lean_dec(v___x_4574_);
v___x_4577_ = lean_box(0);
v_isShared_4578_ = v_isSharedCheck_4582_;
goto v_resetjp_4576_;
}
v_resetjp_4576_:
{
lean_object* v___x_4580_; 
if (v_isShared_4578_ == 0)
{
v___x_4580_ = v___x_4577_;
goto v_reusejp_4579_;
}
else
{
lean_object* v_reuseFailAlloc_4581_; 
v_reuseFailAlloc_4581_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4581_, 0, v_a_4575_);
v___x_4580_ = v_reuseFailAlloc_4581_;
goto v_reusejp_4579_;
}
v_reusejp_4579_:
{
return v___x_4580_;
}
}
}
else
{
lean_object* v_a_4583_; lean_object* v___x_4584_; lean_object* v_bs_x27_4585_; size_t v___x_4586_; size_t v___x_4587_; lean_object* v___x_4588_; 
v_a_4583_ = lean_ctor_get(v___x_4574_, 0);
lean_inc(v_a_4583_);
lean_dec_ref_known(v___x_4574_, 1);
v___x_4584_ = lean_unsigned_to_nat(0u);
v_bs_x27_4585_ = lean_array_uset(v_bs_4570_, v_i_4569_, v___x_4584_);
v___x_4586_ = ((size_t)1ULL);
v___x_4587_ = lean_usize_add(v_i_4569_, v___x_4586_);
v___x_4588_ = lean_array_uset(v_bs_x27_4585_, v_i_4569_, v_a_4583_);
v_i_4569_ = v___x_4587_;
v_bs_4570_ = v___x_4588_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanQueryModuleResponse_fromJson_spec__0_spec__0_spec__2___boxed(lean_object* v_sz_4590_, lean_object* v_i_4591_, lean_object* v_bs_4592_){
_start:
{
size_t v_sz_boxed_4593_; size_t v_i_boxed_4594_; lean_object* v_res_4595_; 
v_sz_boxed_4593_ = lean_unbox_usize(v_sz_4590_);
lean_dec(v_sz_4590_);
v_i_boxed_4594_ = lean_unbox_usize(v_i_4591_);
lean_dec(v_i_4591_);
v_res_4595_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanQueryModuleResponse_fromJson_spec__0_spec__0_spec__2(v_sz_boxed_4593_, v_i_boxed_4594_, v_bs_4592_);
return v_res_4595_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanQueryModuleResponse_fromJson_spec__0_spec__0(lean_object* v_x_4596_){
_start:
{
if (lean_obj_tag(v_x_4596_) == 4)
{
lean_object* v_elems_4597_; size_t v_sz_4598_; size_t v___x_4599_; lean_object* v___x_4600_; 
v_elems_4597_ = lean_ctor_get(v_x_4596_, 0);
lean_inc_ref(v_elems_4597_);
lean_dec_ref_known(v_x_4596_, 1);
v_sz_4598_ = lean_array_size(v_elems_4597_);
v___x_4599_ = ((size_t)0ULL);
v___x_4600_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanQueryModuleResponse_fromJson_spec__0_spec__0_spec__2(v_sz_4598_, v___x_4599_, v_elems_4597_);
return v___x_4600_;
}
else
{
lean_object* v___x_4601_; lean_object* v___x_4602_; lean_object* v___x_4603_; lean_object* v___x_4604_; lean_object* v___x_4605_; lean_object* v___x_4606_; lean_object* v___x_4607_; 
v___x_4601_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson_spec__2_spec__2___closed__0));
v___x_4602_ = lean_unsigned_to_nat(80u);
v___x_4603_ = l_Lean_Json_pretty(v_x_4596_, v___x_4602_);
v___x_4604_ = lean_string_append(v___x_4601_, v___x_4603_);
lean_dec_ref(v___x_4603_);
v___x_4605_ = ((lean_object*)(l_Lean_Lsp_RefIdent_fromJson_x3f___closed__1));
v___x_4606_ = lean_string_append(v___x_4604_, v___x_4605_);
v___x_4607_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4607_, 0, v___x_4606_);
return v___x_4607_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanQueryModuleResponse_fromJson_spec__0(lean_object* v_j_4608_, lean_object* v_k_4609_){
_start:
{
lean_object* v___x_4610_; lean_object* v___x_4611_; 
v___x_4610_ = l_Lean_Json_getObjValD(v_j_4608_, v_k_4609_);
v___x_4611_ = l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanQueryModuleResponse_fromJson_spec__0_spec__0(v___x_4610_);
return v___x_4611_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanQueryModuleResponse_fromJson_spec__0___boxed(lean_object* v_j_4612_, lean_object* v_k_4613_){
_start:
{
lean_object* v_res_4614_; 
v_res_4614_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanQueryModuleResponse_fromJson_spec__0(v_j_4612_, v_k_4613_);
lean_dec_ref(v_k_4613_);
return v_res_4614_;
}
}
static lean_object* _init_l_Lean_Lsp_instFromJsonLeanQueryModuleResponse_fromJson___closed__3(void){
_start:
{
uint8_t v___x_4621_; lean_object* v___x_4622_; lean_object* v___x_4623_; 
v___x_4621_ = 1;
v___x_4622_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanQueryModuleResponse_fromJson___closed__2));
v___x_4623_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_4622_, v___x_4621_);
return v___x_4623_;
}
}
static lean_object* _init_l_Lean_Lsp_instFromJsonLeanQueryModuleResponse_fromJson___closed__4(void){
_start:
{
lean_object* v___x_4624_; lean_object* v___x_4625_; lean_object* v___x_4626_; 
v___x_4624_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__6));
v___x_4625_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanQueryModuleResponse_fromJson___closed__3, &l_Lean_Lsp_instFromJsonLeanQueryModuleResponse_fromJson___closed__3_once, _init_l_Lean_Lsp_instFromJsonLeanQueryModuleResponse_fromJson___closed__3);
v___x_4626_ = lean_string_append(v___x_4625_, v___x_4624_);
return v___x_4626_;
}
}
static lean_object* _init_l_Lean_Lsp_instFromJsonLeanQueryModuleResponse_fromJson___closed__6(void){
_start:
{
uint8_t v___x_4629_; lean_object* v___x_4630_; lean_object* v___x_4631_; 
v___x_4629_ = 1;
v___x_4630_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanQueryModuleResponse_fromJson___closed__5));
v___x_4631_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_4630_, v___x_4629_);
return v___x_4631_;
}
}
static lean_object* _init_l_Lean_Lsp_instFromJsonLeanQueryModuleResponse_fromJson___closed__7(void){
_start:
{
lean_object* v___x_4632_; lean_object* v___x_4633_; lean_object* v___x_4634_; 
v___x_4632_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanQueryModuleResponse_fromJson___closed__6, &l_Lean_Lsp_instFromJsonLeanQueryModuleResponse_fromJson___closed__6_once, _init_l_Lean_Lsp_instFromJsonLeanQueryModuleResponse_fromJson___closed__6);
v___x_4633_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanQueryModuleResponse_fromJson___closed__4, &l_Lean_Lsp_instFromJsonLeanQueryModuleResponse_fromJson___closed__4_once, _init_l_Lean_Lsp_instFromJsonLeanQueryModuleResponse_fromJson___closed__4);
v___x_4634_ = lean_string_append(v___x_4633_, v___x_4632_);
return v___x_4634_;
}
}
static lean_object* _init_l_Lean_Lsp_instFromJsonLeanQueryModuleResponse_fromJson___closed__8(void){
_start:
{
lean_object* v___x_4635_; lean_object* v___x_4636_; lean_object* v___x_4637_; 
v___x_4635_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__11));
v___x_4636_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanQueryModuleResponse_fromJson___closed__7, &l_Lean_Lsp_instFromJsonLeanQueryModuleResponse_fromJson___closed__7_once, _init_l_Lean_Lsp_instFromJsonLeanQueryModuleResponse_fromJson___closed__7);
v___x_4637_ = lean_string_append(v___x_4636_, v___x_4635_);
return v___x_4637_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_instFromJsonLeanQueryModuleResponse_fromJson(lean_object* v_json_4638_){
_start:
{
lean_object* v___x_4639_; lean_object* v___x_4640_; 
v___x_4639_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanQueryModuleResponse_fromJson___closed__0));
v___x_4640_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanQueryModuleResponse_fromJson_spec__0(v_json_4638_, v___x_4639_);
if (lean_obj_tag(v___x_4640_) == 0)
{
lean_object* v_a_4641_; lean_object* v___x_4643_; uint8_t v_isShared_4644_; uint8_t v_isSharedCheck_4650_; 
v_a_4641_ = lean_ctor_get(v___x_4640_, 0);
v_isSharedCheck_4650_ = !lean_is_exclusive(v___x_4640_);
if (v_isSharedCheck_4650_ == 0)
{
v___x_4643_ = v___x_4640_;
v_isShared_4644_ = v_isSharedCheck_4650_;
goto v_resetjp_4642_;
}
else
{
lean_inc(v_a_4641_);
lean_dec(v___x_4640_);
v___x_4643_ = lean_box(0);
v_isShared_4644_ = v_isSharedCheck_4650_;
goto v_resetjp_4642_;
}
v_resetjp_4642_:
{
lean_object* v___x_4645_; lean_object* v___x_4646_; lean_object* v___x_4648_; 
v___x_4645_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanQueryModuleResponse_fromJson___closed__8, &l_Lean_Lsp_instFromJsonLeanQueryModuleResponse_fromJson___closed__8_once, _init_l_Lean_Lsp_instFromJsonLeanQueryModuleResponse_fromJson___closed__8);
v___x_4646_ = lean_string_append(v___x_4645_, v_a_4641_);
lean_dec(v_a_4641_);
if (v_isShared_4644_ == 0)
{
lean_ctor_set(v___x_4643_, 0, v___x_4646_);
v___x_4648_ = v___x_4643_;
goto v_reusejp_4647_;
}
else
{
lean_object* v_reuseFailAlloc_4649_; 
v_reuseFailAlloc_4649_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4649_, 0, v___x_4646_);
v___x_4648_ = v_reuseFailAlloc_4649_;
goto v_reusejp_4647_;
}
v_reusejp_4647_:
{
return v___x_4648_;
}
}
}
else
{
lean_object* v_a_4651_; lean_object* v___x_4653_; uint8_t v_isShared_4654_; uint8_t v_isSharedCheck_4658_; 
v_a_4651_ = lean_ctor_get(v___x_4640_, 0);
v_isSharedCheck_4658_ = !lean_is_exclusive(v___x_4640_);
if (v_isSharedCheck_4658_ == 0)
{
v___x_4653_ = v___x_4640_;
v_isShared_4654_ = v_isSharedCheck_4658_;
goto v_resetjp_4652_;
}
else
{
lean_inc(v_a_4651_);
lean_dec(v___x_4640_);
v___x_4653_ = lean_box(0);
v_isShared_4654_ = v_isSharedCheck_4658_;
goto v_resetjp_4652_;
}
v_resetjp_4652_:
{
lean_object* v___x_4656_; 
if (v_isShared_4654_ == 0)
{
v___x_4656_ = v___x_4653_;
goto v_reusejp_4655_;
}
else
{
lean_object* v_reuseFailAlloc_4657_; 
v_reuseFailAlloc_4657_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4657_, 0, v_a_4651_);
v___x_4656_ = v_reuseFailAlloc_4657_;
goto v_reusejp_4655_;
}
v_reusejp_4655_:
{
return v___x_4656_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Array_toJson___at___00Lean_Lsp_instToJsonLeanQueryModuleResponse_toJson_spec__0_spec__0_spec__1(size_t v_sz_4661_, size_t v_i_4662_, lean_object* v_bs_4663_){
_start:
{
uint8_t v___x_4664_; 
v___x_4664_ = lean_usize_dec_lt(v_i_4662_, v_sz_4661_);
if (v___x_4664_ == 0)
{
return v_bs_4663_;
}
else
{
lean_object* v_v_4665_; lean_object* v___x_4666_; lean_object* v_bs_x27_4667_; lean_object* v___x_4668_; size_t v___x_4669_; size_t v___x_4670_; lean_object* v___x_4671_; 
v_v_4665_ = lean_array_uget(v_bs_4663_, v_i_4662_);
v___x_4666_ = lean_unsigned_to_nat(0u);
v_bs_x27_4667_ = lean_array_uset(v_bs_4663_, v_i_4662_, v___x_4666_);
v___x_4668_ = l_Lean_Lsp_instToJsonLeanIdentifier_toJson(v_v_4665_);
v___x_4669_ = ((size_t)1ULL);
v___x_4670_ = lean_usize_add(v_i_4662_, v___x_4669_);
v___x_4671_ = lean_array_uset(v_bs_x27_4667_, v_i_4662_, v___x_4668_);
v_i_4662_ = v___x_4670_;
v_bs_4663_ = v___x_4671_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Array_toJson___at___00Lean_Lsp_instToJsonLeanQueryModuleResponse_toJson_spec__0_spec__0_spec__1___boxed(lean_object* v_sz_4673_, lean_object* v_i_4674_, lean_object* v_bs_4675_){
_start:
{
size_t v_sz_boxed_4676_; size_t v_i_boxed_4677_; lean_object* v_res_4678_; 
v_sz_boxed_4676_ = lean_unbox_usize(v_sz_4673_);
lean_dec(v_sz_4673_);
v_i_boxed_4677_ = lean_unbox_usize(v_i_4674_);
lean_dec(v_i_4674_);
v_res_4678_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Array_toJson___at___00Lean_Lsp_instToJsonLeanQueryModuleResponse_toJson_spec__0_spec__0_spec__1(v_sz_boxed_4676_, v_i_boxed_4677_, v_bs_4675_);
return v_res_4678_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lean_Array_toJson___at___00Lean_Lsp_instToJsonLeanQueryModuleResponse_toJson_spec__0_spec__0(lean_object* v_a_4679_){
_start:
{
size_t v_sz_4680_; size_t v___x_4681_; lean_object* v___x_4682_; lean_object* v___x_4683_; 
v_sz_4680_ = lean_array_size(v_a_4679_);
v___x_4681_ = ((size_t)0ULL);
v___x_4682_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Array_toJson___at___00Lean_Lsp_instToJsonLeanQueryModuleResponse_toJson_spec__0_spec__0_spec__1(v_sz_4680_, v___x_4681_, v_a_4679_);
v___x_4683_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_4683_, 0, v___x_4682_);
return v___x_4683_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Lsp_instToJsonLeanQueryModuleResponse_toJson_spec__0_spec__1(size_t v_sz_4684_, size_t v_i_4685_, lean_object* v_bs_4686_){
_start:
{
uint8_t v___x_4687_; 
v___x_4687_ = lean_usize_dec_lt(v_i_4685_, v_sz_4684_);
if (v___x_4687_ == 0)
{
return v_bs_4686_;
}
else
{
lean_object* v_v_4688_; lean_object* v___x_4689_; lean_object* v_bs_x27_4690_; lean_object* v___x_4691_; size_t v___x_4692_; size_t v___x_4693_; lean_object* v___x_4694_; 
v_v_4688_ = lean_array_uget(v_bs_4686_, v_i_4685_);
v___x_4689_ = lean_unsigned_to_nat(0u);
v_bs_x27_4690_ = lean_array_uset(v_bs_4686_, v_i_4685_, v___x_4689_);
v___x_4691_ = l_Lean_Array_toJson___at___00Lean_Array_toJson___at___00Lean_Lsp_instToJsonLeanQueryModuleResponse_toJson_spec__0_spec__0(v_v_4688_);
v___x_4692_ = ((size_t)1ULL);
v___x_4693_ = lean_usize_add(v_i_4685_, v___x_4692_);
v___x_4694_ = lean_array_uset(v_bs_x27_4690_, v_i_4685_, v___x_4691_);
v_i_4685_ = v___x_4693_;
v_bs_4686_ = v___x_4694_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Lsp_instToJsonLeanQueryModuleResponse_toJson_spec__0_spec__1___boxed(lean_object* v_sz_4696_, lean_object* v_i_4697_, lean_object* v_bs_4698_){
_start:
{
size_t v_sz_boxed_4699_; size_t v_i_boxed_4700_; lean_object* v_res_4701_; 
v_sz_boxed_4699_ = lean_unbox_usize(v_sz_4696_);
lean_dec(v_sz_4696_);
v_i_boxed_4700_ = lean_unbox_usize(v_i_4697_);
lean_dec(v_i_4697_);
v_res_4701_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Lsp_instToJsonLeanQueryModuleResponse_toJson_spec__0_spec__1(v_sz_boxed_4699_, v_i_boxed_4700_, v_bs_4698_);
return v_res_4701_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lean_Lsp_instToJsonLeanQueryModuleResponse_toJson_spec__0(lean_object* v_a_4702_){
_start:
{
size_t v_sz_4703_; size_t v___x_4704_; lean_object* v___x_4705_; lean_object* v___x_4706_; 
v_sz_4703_ = lean_array_size(v_a_4702_);
v___x_4704_ = ((size_t)0ULL);
v___x_4705_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Lsp_instToJsonLeanQueryModuleResponse_toJson_spec__0_spec__1(v_sz_4703_, v___x_4704_, v_a_4702_);
v___x_4706_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_4706_, 0, v___x_4705_);
return v___x_4706_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_instToJsonLeanQueryModuleResponse_toJson(lean_object* v_x_4707_){
_start:
{
lean_object* v___x_4708_; lean_object* v___x_4709_; lean_object* v___x_4710_; lean_object* v___x_4711_; lean_object* v___x_4712_; lean_object* v___x_4713_; lean_object* v___x_4714_; lean_object* v___x_4715_; lean_object* v___x_4716_; 
v___x_4708_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanQueryModuleResponse_fromJson___closed__0));
v___x_4709_ = l_Lean_Array_toJson___at___00Lean_Lsp_instToJsonLeanQueryModuleResponse_toJson_spec__0(v_x_4707_);
v___x_4710_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4710_, 0, v___x_4708_);
lean_ctor_set(v___x_4710_, 1, v___x_4709_);
v___x_4711_ = lean_box(0);
v___x_4712_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4712_, 0, v___x_4710_);
lean_ctor_set(v___x_4712_, 1, v___x_4711_);
v___x_4713_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4713_, 0, v___x_4712_);
lean_ctor_set(v___x_4713_, 1, v___x_4711_);
v___x_4714_ = ((lean_object*)(l_Lean_Lsp_instToJsonLeanILeanHeaderSetupInfoParams_toJson___closed__0));
v___x_4715_ = l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_Lsp_instToJsonLeanILeanHeaderSetupInfoParams_toJson_spec__1(v___x_4713_, v___x_4714_);
v___x_4716_ = l_Lean_Json_mkObj(v___x_4715_);
lean_dec(v___x_4715_);
return v___x_4716_;
}
}
static lean_object* _init_l_Lean_Lsp_instFromJsonLeanDeclIdent_fromJson___closed__2(void){
_start:
{
uint8_t v___x_4728_; lean_object* v___x_4729_; lean_object* v___x_4730_; 
v___x_4728_ = 1;
v___x_4729_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanDeclIdent_fromJson___closed__1));
v___x_4730_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_4729_, v___x_4728_);
return v___x_4730_;
}
}
static lean_object* _init_l_Lean_Lsp_instFromJsonLeanDeclIdent_fromJson___closed__3(void){
_start:
{
lean_object* v___x_4731_; lean_object* v___x_4732_; lean_object* v___x_4733_; 
v___x_4731_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__6));
v___x_4732_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanDeclIdent_fromJson___closed__2, &l_Lean_Lsp_instFromJsonLeanDeclIdent_fromJson___closed__2_once, _init_l_Lean_Lsp_instFromJsonLeanDeclIdent_fromJson___closed__2);
v___x_4733_ = lean_string_append(v___x_4732_, v___x_4731_);
return v___x_4733_;
}
}
static lean_object* _init_l_Lean_Lsp_instFromJsonLeanDeclIdent_fromJson___closed__4(void){
_start:
{
lean_object* v___x_4734_; lean_object* v___x_4735_; lean_object* v___x_4736_; 
v___x_4734_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__6, &l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__6_once, _init_l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__6);
v___x_4735_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanDeclIdent_fromJson___closed__3, &l_Lean_Lsp_instFromJsonLeanDeclIdent_fromJson___closed__3_once, _init_l_Lean_Lsp_instFromJsonLeanDeclIdent_fromJson___closed__3);
v___x_4736_ = lean_string_append(v___x_4735_, v___x_4734_);
return v___x_4736_;
}
}
static lean_object* _init_l_Lean_Lsp_instFromJsonLeanDeclIdent_fromJson___closed__5(void){
_start:
{
lean_object* v___x_4737_; lean_object* v___x_4738_; lean_object* v___x_4739_; 
v___x_4737_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__11));
v___x_4738_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanDeclIdent_fromJson___closed__4, &l_Lean_Lsp_instFromJsonLeanDeclIdent_fromJson___closed__4_once, _init_l_Lean_Lsp_instFromJsonLeanDeclIdent_fromJson___closed__4);
v___x_4739_ = lean_string_append(v___x_4738_, v___x_4737_);
return v___x_4739_;
}
}
static lean_object* _init_l_Lean_Lsp_instFromJsonLeanDeclIdent_fromJson___closed__6(void){
_start:
{
lean_object* v___x_4740_; lean_object* v___x_4741_; lean_object* v___x_4742_; 
v___x_4740_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__11, &l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__11_once, _init_l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__11);
v___x_4741_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanDeclIdent_fromJson___closed__3, &l_Lean_Lsp_instFromJsonLeanDeclIdent_fromJson___closed__3_once, _init_l_Lean_Lsp_instFromJsonLeanDeclIdent_fromJson___closed__3);
v___x_4742_ = lean_string_append(v___x_4741_, v___x_4740_);
return v___x_4742_;
}
}
static lean_object* _init_l_Lean_Lsp_instFromJsonLeanDeclIdent_fromJson___closed__7(void){
_start:
{
lean_object* v___x_4743_; lean_object* v___x_4744_; lean_object* v___x_4745_; 
v___x_4743_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__11));
v___x_4744_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanDeclIdent_fromJson___closed__6, &l_Lean_Lsp_instFromJsonLeanDeclIdent_fromJson___closed__6_once, _init_l_Lean_Lsp_instFromJsonLeanDeclIdent_fromJson___closed__6);
v___x_4745_ = lean_string_append(v___x_4744_, v___x_4743_);
return v___x_4745_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_instFromJsonLeanDeclIdent_fromJson(lean_object* v_json_4746_){
_start:
{
lean_object* v___x_4747_; lean_object* v___x_4748_; 
v___x_4747_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__0));
lean_inc(v_json_4746_);
v___x_4748_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIdentifier_fromJson_spec__0(v_json_4746_, v___x_4747_);
if (lean_obj_tag(v___x_4748_) == 0)
{
lean_object* v_a_4749_; lean_object* v___x_4751_; uint8_t v_isShared_4752_; uint8_t v_isSharedCheck_4758_; 
lean_dec(v_json_4746_);
v_a_4749_ = lean_ctor_get(v___x_4748_, 0);
v_isSharedCheck_4758_ = !lean_is_exclusive(v___x_4748_);
if (v_isSharedCheck_4758_ == 0)
{
v___x_4751_ = v___x_4748_;
v_isShared_4752_ = v_isSharedCheck_4758_;
goto v_resetjp_4750_;
}
else
{
lean_inc(v_a_4749_);
lean_dec(v___x_4748_);
v___x_4751_ = lean_box(0);
v_isShared_4752_ = v_isSharedCheck_4758_;
goto v_resetjp_4750_;
}
v_resetjp_4750_:
{
lean_object* v___x_4753_; lean_object* v___x_4754_; lean_object* v___x_4756_; 
v___x_4753_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanDeclIdent_fromJson___closed__5, &l_Lean_Lsp_instFromJsonLeanDeclIdent_fromJson___closed__5_once, _init_l_Lean_Lsp_instFromJsonLeanDeclIdent_fromJson___closed__5);
v___x_4754_ = lean_string_append(v___x_4753_, v_a_4749_);
lean_dec(v_a_4749_);
if (v_isShared_4752_ == 0)
{
lean_ctor_set(v___x_4751_, 0, v___x_4754_);
v___x_4756_ = v___x_4751_;
goto v_reusejp_4755_;
}
else
{
lean_object* v_reuseFailAlloc_4757_; 
v_reuseFailAlloc_4757_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4757_, 0, v___x_4754_);
v___x_4756_ = v_reuseFailAlloc_4757_;
goto v_reusejp_4755_;
}
v_reusejp_4755_:
{
return v___x_4756_;
}
}
}
else
{
lean_object* v_a_4759_; lean_object* v___x_4760_; lean_object* v___x_4761_; 
v_a_4759_ = lean_ctor_get(v___x_4748_, 0);
lean_inc(v_a_4759_);
lean_dec_ref_known(v___x_4748_, 1);
v___x_4760_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__9));
v___x_4761_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanIdentifier_fromJson_spec__0(v_json_4746_, v___x_4760_);
if (lean_obj_tag(v___x_4761_) == 0)
{
lean_object* v_a_4762_; lean_object* v___x_4764_; uint8_t v_isShared_4765_; uint8_t v_isSharedCheck_4771_; 
lean_dec(v_a_4759_);
v_a_4762_ = lean_ctor_get(v___x_4761_, 0);
v_isSharedCheck_4771_ = !lean_is_exclusive(v___x_4761_);
if (v_isSharedCheck_4771_ == 0)
{
v___x_4764_ = v___x_4761_;
v_isShared_4765_ = v_isSharedCheck_4771_;
goto v_resetjp_4763_;
}
else
{
lean_inc(v_a_4762_);
lean_dec(v___x_4761_);
v___x_4764_ = lean_box(0);
v_isShared_4765_ = v_isSharedCheck_4771_;
goto v_resetjp_4763_;
}
v_resetjp_4763_:
{
lean_object* v___x_4766_; lean_object* v___x_4767_; lean_object* v___x_4769_; 
v___x_4766_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanDeclIdent_fromJson___closed__7, &l_Lean_Lsp_instFromJsonLeanDeclIdent_fromJson___closed__7_once, _init_l_Lean_Lsp_instFromJsonLeanDeclIdent_fromJson___closed__7);
v___x_4767_ = lean_string_append(v___x_4766_, v_a_4762_);
lean_dec(v_a_4762_);
if (v_isShared_4765_ == 0)
{
lean_ctor_set(v___x_4764_, 0, v___x_4767_);
v___x_4769_ = v___x_4764_;
goto v_reusejp_4768_;
}
else
{
lean_object* v_reuseFailAlloc_4770_; 
v_reuseFailAlloc_4770_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4770_, 0, v___x_4767_);
v___x_4769_ = v_reuseFailAlloc_4770_;
goto v_reusejp_4768_;
}
v_reusejp_4768_:
{
return v___x_4769_;
}
}
}
else
{
lean_object* v_a_4772_; lean_object* v___x_4774_; uint8_t v_isShared_4775_; uint8_t v_isSharedCheck_4780_; 
v_a_4772_ = lean_ctor_get(v___x_4761_, 0);
v_isSharedCheck_4780_ = !lean_is_exclusive(v___x_4761_);
if (v_isSharedCheck_4780_ == 0)
{
v___x_4774_ = v___x_4761_;
v_isShared_4775_ = v_isSharedCheck_4780_;
goto v_resetjp_4773_;
}
else
{
lean_inc(v_a_4772_);
lean_dec(v___x_4761_);
v___x_4774_ = lean_box(0);
v_isShared_4775_ = v_isSharedCheck_4780_;
goto v_resetjp_4773_;
}
v_resetjp_4773_:
{
lean_object* v___x_4776_; lean_object* v___x_4778_; 
v___x_4776_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4776_, 0, v_a_4759_);
lean_ctor_set(v___x_4776_, 1, v_a_4772_);
if (v_isShared_4775_ == 0)
{
lean_ctor_set(v___x_4774_, 0, v___x_4776_);
v___x_4778_ = v___x_4774_;
goto v_reusejp_4777_;
}
else
{
lean_object* v_reuseFailAlloc_4779_; 
v_reuseFailAlloc_4779_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4779_, 0, v___x_4776_);
v___x_4778_ = v_reuseFailAlloc_4779_;
goto v_reusejp_4777_;
}
v_reusejp_4777_:
{
return v___x_4778_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_instToJsonLeanDeclIdent_toJson(lean_object* v_x_4783_){
_start:
{
lean_object* v_module_4784_; lean_object* v_decl_4785_; lean_object* v___x_4787_; uint8_t v_isShared_4788_; uint8_t v_isSharedCheck_4808_; 
v_module_4784_ = lean_ctor_get(v_x_4783_, 0);
v_decl_4785_ = lean_ctor_get(v_x_4783_, 1);
v_isSharedCheck_4808_ = !lean_is_exclusive(v_x_4783_);
if (v_isSharedCheck_4808_ == 0)
{
v___x_4787_ = v_x_4783_;
v_isShared_4788_ = v_isSharedCheck_4808_;
goto v_resetjp_4786_;
}
else
{
lean_inc(v_decl_4785_);
lean_inc(v_module_4784_);
lean_dec(v_x_4783_);
v___x_4787_ = lean_box(0);
v_isShared_4788_ = v_isSharedCheck_4808_;
goto v_resetjp_4786_;
}
v_resetjp_4786_:
{
lean_object* v___x_4789_; uint8_t v___x_4790_; lean_object* v___x_4791_; lean_object* v___x_4792_; lean_object* v___x_4794_; 
v___x_4789_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__0));
v___x_4790_ = 1;
v___x_4791_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_module_4784_, v___x_4790_);
v___x_4792_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_4792_, 0, v___x_4791_);
if (v_isShared_4788_ == 0)
{
lean_ctor_set(v___x_4787_, 1, v___x_4792_);
lean_ctor_set(v___x_4787_, 0, v___x_4789_);
v___x_4794_ = v___x_4787_;
goto v_reusejp_4793_;
}
else
{
lean_object* v_reuseFailAlloc_4807_; 
v_reuseFailAlloc_4807_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4807_, 0, v___x_4789_);
lean_ctor_set(v_reuseFailAlloc_4807_, 1, v___x_4792_);
v___x_4794_ = v_reuseFailAlloc_4807_;
goto v_reusejp_4793_;
}
v_reusejp_4793_:
{
lean_object* v___x_4795_; lean_object* v___x_4796_; lean_object* v___x_4797_; lean_object* v___x_4798_; lean_object* v___x_4799_; lean_object* v___x_4800_; lean_object* v___x_4801_; lean_object* v___x_4802_; lean_object* v___x_4803_; lean_object* v___x_4804_; lean_object* v___x_4805_; lean_object* v___x_4806_; 
v___x_4795_ = lean_box(0);
v___x_4796_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4796_, 0, v___x_4794_);
lean_ctor_set(v___x_4796_, 1, v___x_4795_);
v___x_4797_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanIdentifier_fromJson___closed__9));
v___x_4798_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_decl_4785_, v___x_4790_);
v___x_4799_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_4799_, 0, v___x_4798_);
v___x_4800_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4800_, 0, v___x_4797_);
lean_ctor_set(v___x_4800_, 1, v___x_4799_);
v___x_4801_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4801_, 0, v___x_4800_);
lean_ctor_set(v___x_4801_, 1, v___x_4795_);
v___x_4802_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4802_, 0, v___x_4801_);
lean_ctor_set(v___x_4802_, 1, v___x_4795_);
v___x_4803_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4803_, 0, v___x_4796_);
lean_ctor_set(v___x_4803_, 1, v___x_4802_);
v___x_4804_ = ((lean_object*)(l_Lean_Lsp_instToJsonLeanILeanHeaderSetupInfoParams_toJson___closed__0));
v___x_4805_ = l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_Lsp_instToJsonLeanILeanHeaderSetupInfoParams_toJson_spec__1(v___x_4803_, v___x_4804_);
v___x_4806_ = l_Lean_Json_mkObj(v___x_4805_);
lean_dec(v___x_4805_);
return v___x_4806_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanLocationLink_fromJson_spec__1(lean_object* v_j_4811_, lean_object* v_k_4812_){
_start:
{
lean_object* v___x_4813_; lean_object* v___x_4814_; 
v___x_4813_ = l_Lean_Json_getObjValD(v_j_4811_, v_k_4812_);
v___x_4814_ = l_Lean_Lsp_instFromJsonRange_fromJson(v___x_4813_);
return v___x_4814_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanLocationLink_fromJson_spec__1___boxed(lean_object* v_j_4815_, lean_object* v_k_4816_){
_start:
{
lean_object* v_res_4817_; 
v_res_4817_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanLocationLink_fromJson_spec__1(v_j_4815_, v_k_4816_);
lean_dec_ref(v_k_4816_);
return v_res_4817_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanLocationLink_fromJson_spec__2_spec__3(lean_object* v_x_4820_){
_start:
{
if (lean_obj_tag(v_x_4820_) == 0)
{
lean_object* v___x_4821_; 
v___x_4821_ = ((lean_object*)(l_Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanLocationLink_fromJson_spec__2_spec__3___closed__0));
return v___x_4821_;
}
else
{
lean_object* v___x_4822_; 
v___x_4822_ = l_Lean_Lsp_instFromJsonLeanDeclIdent_fromJson(v_x_4820_);
if (lean_obj_tag(v___x_4822_) == 0)
{
lean_object* v_a_4823_; lean_object* v___x_4825_; uint8_t v_isShared_4826_; uint8_t v_isSharedCheck_4830_; 
v_a_4823_ = lean_ctor_get(v___x_4822_, 0);
v_isSharedCheck_4830_ = !lean_is_exclusive(v___x_4822_);
if (v_isSharedCheck_4830_ == 0)
{
v___x_4825_ = v___x_4822_;
v_isShared_4826_ = v_isSharedCheck_4830_;
goto v_resetjp_4824_;
}
else
{
lean_inc(v_a_4823_);
lean_dec(v___x_4822_);
v___x_4825_ = lean_box(0);
v_isShared_4826_ = v_isSharedCheck_4830_;
goto v_resetjp_4824_;
}
v_resetjp_4824_:
{
lean_object* v___x_4828_; 
if (v_isShared_4826_ == 0)
{
v___x_4828_ = v___x_4825_;
goto v_reusejp_4827_;
}
else
{
lean_object* v_reuseFailAlloc_4829_; 
v_reuseFailAlloc_4829_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4829_, 0, v_a_4823_);
v___x_4828_ = v_reuseFailAlloc_4829_;
goto v_reusejp_4827_;
}
v_reusejp_4827_:
{
return v___x_4828_;
}
}
}
else
{
lean_object* v_a_4831_; lean_object* v___x_4833_; uint8_t v_isShared_4834_; uint8_t v_isSharedCheck_4839_; 
v_a_4831_ = lean_ctor_get(v___x_4822_, 0);
v_isSharedCheck_4839_ = !lean_is_exclusive(v___x_4822_);
if (v_isSharedCheck_4839_ == 0)
{
v___x_4833_ = v___x_4822_;
v_isShared_4834_ = v_isSharedCheck_4839_;
goto v_resetjp_4832_;
}
else
{
lean_inc(v_a_4831_);
lean_dec(v___x_4822_);
v___x_4833_ = lean_box(0);
v_isShared_4834_ = v_isSharedCheck_4839_;
goto v_resetjp_4832_;
}
v_resetjp_4832_:
{
lean_object* v___x_4835_; lean_object* v___x_4837_; 
v___x_4835_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4835_, 0, v_a_4831_);
if (v_isShared_4834_ == 0)
{
lean_ctor_set(v___x_4833_, 0, v___x_4835_);
v___x_4837_ = v___x_4833_;
goto v_reusejp_4836_;
}
else
{
lean_object* v_reuseFailAlloc_4838_; 
v_reuseFailAlloc_4838_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4838_, 0, v___x_4835_);
v___x_4837_ = v_reuseFailAlloc_4838_;
goto v_reusejp_4836_;
}
v_reusejp_4836_:
{
return v___x_4837_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanLocationLink_fromJson_spec__2(lean_object* v_j_4840_, lean_object* v_k_4841_){
_start:
{
lean_object* v___x_4842_; lean_object* v___x_4843_; 
v___x_4842_ = l_Lean_Json_getObjValD(v_j_4840_, v_k_4841_);
v___x_4843_ = l_Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanLocationLink_fromJson_spec__2_spec__3(v___x_4842_);
return v___x_4843_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanLocationLink_fromJson_spec__2___boxed(lean_object* v_j_4844_, lean_object* v_k_4845_){
_start:
{
lean_object* v_res_4846_; 
v_res_4846_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanLocationLink_fromJson_spec__2(v_j_4844_, v_k_4845_);
lean_dec_ref(v_k_4845_);
return v_res_4846_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanLocationLink_fromJson_spec__0_spec__0(lean_object* v_x_4849_){
_start:
{
if (lean_obj_tag(v_x_4849_) == 0)
{
lean_object* v___x_4850_; 
v___x_4850_ = ((lean_object*)(l_Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanLocationLink_fromJson_spec__0_spec__0___closed__0));
return v___x_4850_;
}
else
{
lean_object* v___x_4851_; 
v___x_4851_ = l_Lean_Lsp_instFromJsonRange_fromJson(v_x_4849_);
if (lean_obj_tag(v___x_4851_) == 0)
{
lean_object* v_a_4852_; lean_object* v___x_4854_; uint8_t v_isShared_4855_; uint8_t v_isSharedCheck_4859_; 
v_a_4852_ = lean_ctor_get(v___x_4851_, 0);
v_isSharedCheck_4859_ = !lean_is_exclusive(v___x_4851_);
if (v_isSharedCheck_4859_ == 0)
{
v___x_4854_ = v___x_4851_;
v_isShared_4855_ = v_isSharedCheck_4859_;
goto v_resetjp_4853_;
}
else
{
lean_inc(v_a_4852_);
lean_dec(v___x_4851_);
v___x_4854_ = lean_box(0);
v_isShared_4855_ = v_isSharedCheck_4859_;
goto v_resetjp_4853_;
}
v_resetjp_4853_:
{
lean_object* v___x_4857_; 
if (v_isShared_4855_ == 0)
{
v___x_4857_ = v___x_4854_;
goto v_reusejp_4856_;
}
else
{
lean_object* v_reuseFailAlloc_4858_; 
v_reuseFailAlloc_4858_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4858_, 0, v_a_4852_);
v___x_4857_ = v_reuseFailAlloc_4858_;
goto v_reusejp_4856_;
}
v_reusejp_4856_:
{
return v___x_4857_;
}
}
}
else
{
lean_object* v_a_4860_; lean_object* v___x_4862_; uint8_t v_isShared_4863_; uint8_t v_isSharedCheck_4868_; 
v_a_4860_ = lean_ctor_get(v___x_4851_, 0);
v_isSharedCheck_4868_ = !lean_is_exclusive(v___x_4851_);
if (v_isSharedCheck_4868_ == 0)
{
v___x_4862_ = v___x_4851_;
v_isShared_4863_ = v_isSharedCheck_4868_;
goto v_resetjp_4861_;
}
else
{
lean_inc(v_a_4860_);
lean_dec(v___x_4851_);
v___x_4862_ = lean_box(0);
v_isShared_4863_ = v_isSharedCheck_4868_;
goto v_resetjp_4861_;
}
v_resetjp_4861_:
{
lean_object* v___x_4864_; lean_object* v___x_4866_; 
v___x_4864_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4864_, 0, v_a_4860_);
if (v_isShared_4863_ == 0)
{
lean_ctor_set(v___x_4862_, 0, v___x_4864_);
v___x_4866_ = v___x_4862_;
goto v_reusejp_4865_;
}
else
{
lean_object* v_reuseFailAlloc_4867_; 
v_reuseFailAlloc_4867_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4867_, 0, v___x_4864_);
v___x_4866_ = v_reuseFailAlloc_4867_;
goto v_reusejp_4865_;
}
v_reusejp_4865_:
{
return v___x_4866_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanLocationLink_fromJson_spec__0(lean_object* v_j_4869_, lean_object* v_k_4870_){
_start:
{
lean_object* v___x_4871_; lean_object* v___x_4872_; 
v___x_4871_ = l_Lean_Json_getObjValD(v_j_4869_, v_k_4870_);
v___x_4872_ = l_Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanLocationLink_fromJson_spec__0_spec__0(v___x_4871_);
return v___x_4872_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanLocationLink_fromJson_spec__0___boxed(lean_object* v_j_4873_, lean_object* v_k_4874_){
_start:
{
lean_object* v_res_4875_; 
v_res_4875_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanLocationLink_fromJson_spec__0(v_j_4873_, v_k_4874_);
lean_dec_ref(v_k_4874_);
return v_res_4875_;
}
}
static lean_object* _init_l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__3(void){
_start:
{
uint8_t v___x_4882_; lean_object* v___x_4883_; lean_object* v___x_4884_; 
v___x_4882_ = 1;
v___x_4883_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__2));
v___x_4884_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_4883_, v___x_4882_);
return v___x_4884_;
}
}
static lean_object* _init_l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__4(void){
_start:
{
lean_object* v___x_4885_; lean_object* v___x_4886_; lean_object* v___x_4887_; 
v___x_4885_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__6));
v___x_4886_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__3, &l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__3_once, _init_l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__3);
v___x_4887_ = lean_string_append(v___x_4886_, v___x_4885_);
return v___x_4887_;
}
}
static lean_object* _init_l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__7(void){
_start:
{
uint8_t v___x_4891_; lean_object* v___x_4892_; lean_object* v___x_4893_; 
v___x_4891_ = 1;
v___x_4892_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__6));
v___x_4893_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_4892_, v___x_4891_);
return v___x_4893_;
}
}
static lean_object* _init_l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__8(void){
_start:
{
lean_object* v___x_4894_; lean_object* v___x_4895_; lean_object* v___x_4896_; 
v___x_4894_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__7, &l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__7_once, _init_l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__7);
v___x_4895_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__4, &l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__4_once, _init_l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__4);
v___x_4896_ = lean_string_append(v___x_4895_, v___x_4894_);
return v___x_4896_;
}
}
static lean_object* _init_l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__9(void){
_start:
{
lean_object* v___x_4897_; lean_object* v___x_4898_; lean_object* v___x_4899_; 
v___x_4897_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__11));
v___x_4898_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__8, &l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__8_once, _init_l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__8);
v___x_4899_ = lean_string_append(v___x_4898_, v___x_4897_);
return v___x_4899_;
}
}
static lean_object* _init_l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__12(void){
_start:
{
uint8_t v___x_4903_; lean_object* v___x_4904_; lean_object* v___x_4905_; 
v___x_4903_ = 1;
v___x_4904_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__11));
v___x_4905_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_4904_, v___x_4903_);
return v___x_4905_;
}
}
static lean_object* _init_l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__13(void){
_start:
{
lean_object* v___x_4906_; lean_object* v___x_4907_; lean_object* v___x_4908_; 
v___x_4906_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__12, &l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__12_once, _init_l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__12);
v___x_4907_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__4, &l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__4_once, _init_l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__4);
v___x_4908_ = lean_string_append(v___x_4907_, v___x_4906_);
return v___x_4908_;
}
}
static lean_object* _init_l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__14(void){
_start:
{
lean_object* v___x_4909_; lean_object* v___x_4910_; lean_object* v___x_4911_; 
v___x_4909_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__11));
v___x_4910_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__13, &l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__13_once, _init_l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__13);
v___x_4911_ = lean_string_append(v___x_4910_, v___x_4909_);
return v___x_4911_;
}
}
static lean_object* _init_l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__17(void){
_start:
{
uint8_t v___x_4915_; lean_object* v___x_4916_; lean_object* v___x_4917_; 
v___x_4915_ = 1;
v___x_4916_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__16));
v___x_4917_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_4916_, v___x_4915_);
return v___x_4917_;
}
}
static lean_object* _init_l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__18(void){
_start:
{
lean_object* v___x_4918_; lean_object* v___x_4919_; lean_object* v___x_4920_; 
v___x_4918_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__17, &l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__17_once, _init_l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__17);
v___x_4919_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__4, &l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__4_once, _init_l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__4);
v___x_4920_ = lean_string_append(v___x_4919_, v___x_4918_);
return v___x_4920_;
}
}
static lean_object* _init_l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__19(void){
_start:
{
lean_object* v___x_4921_; lean_object* v___x_4922_; lean_object* v___x_4923_; 
v___x_4921_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__11));
v___x_4922_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__18, &l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__18_once, _init_l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__18);
v___x_4923_ = lean_string_append(v___x_4922_, v___x_4921_);
return v___x_4923_;
}
}
static lean_object* _init_l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__22(void){
_start:
{
uint8_t v___x_4927_; lean_object* v___x_4928_; lean_object* v___x_4929_; 
v___x_4927_ = 1;
v___x_4928_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__21));
v___x_4929_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_4928_, v___x_4927_);
return v___x_4929_;
}
}
static lean_object* _init_l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__23(void){
_start:
{
lean_object* v___x_4930_; lean_object* v___x_4931_; lean_object* v___x_4932_; 
v___x_4930_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__22, &l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__22_once, _init_l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__22);
v___x_4931_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__4, &l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__4_once, _init_l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__4);
v___x_4932_ = lean_string_append(v___x_4931_, v___x_4930_);
return v___x_4932_;
}
}
static lean_object* _init_l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__24(void){
_start:
{
lean_object* v___x_4933_; lean_object* v___x_4934_; lean_object* v___x_4935_; 
v___x_4933_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__11));
v___x_4934_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__23, &l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__23_once, _init_l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__23);
v___x_4935_ = lean_string_append(v___x_4934_, v___x_4933_);
return v___x_4935_;
}
}
static lean_object* _init_l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__28(void){
_start:
{
uint8_t v___x_4940_; lean_object* v___x_4941_; lean_object* v___x_4942_; 
v___x_4940_ = 1;
v___x_4941_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__27));
v___x_4942_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_4941_, v___x_4940_);
return v___x_4942_;
}
}
static lean_object* _init_l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__29(void){
_start:
{
lean_object* v___x_4943_; lean_object* v___x_4944_; lean_object* v___x_4945_; 
v___x_4943_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__28, &l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__28_once, _init_l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__28);
v___x_4944_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__4, &l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__4_once, _init_l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__4);
v___x_4945_ = lean_string_append(v___x_4944_, v___x_4943_);
return v___x_4945_;
}
}
static lean_object* _init_l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__30(void){
_start:
{
lean_object* v___x_4946_; lean_object* v___x_4947_; lean_object* v___x_4948_; 
v___x_4946_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__11));
v___x_4947_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__29, &l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__29_once, _init_l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__29);
v___x_4948_ = lean_string_append(v___x_4947_, v___x_4946_);
return v___x_4948_;
}
}
static lean_object* _init_l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__33(void){
_start:
{
uint8_t v___x_4952_; lean_object* v___x_4953_; lean_object* v___x_4954_; 
v___x_4952_ = 1;
v___x_4953_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__32));
v___x_4954_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_4953_, v___x_4952_);
return v___x_4954_;
}
}
static lean_object* _init_l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__34(void){
_start:
{
lean_object* v___x_4955_; lean_object* v___x_4956_; lean_object* v___x_4957_; 
v___x_4955_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__33, &l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__33_once, _init_l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__33);
v___x_4956_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__4, &l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__4_once, _init_l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__4);
v___x_4957_ = lean_string_append(v___x_4956_, v___x_4955_);
return v___x_4957_;
}
}
static lean_object* _init_l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__35(void){
_start:
{
lean_object* v___x_4958_; lean_object* v___x_4959_; lean_object* v___x_4960_; 
v___x_4958_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson___closed__11));
v___x_4959_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__34, &l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__34_once, _init_l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__34);
v___x_4960_ = lean_string_append(v___x_4959_, v___x_4958_);
return v___x_4960_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson(lean_object* v_json_4961_){
_start:
{
lean_object* v___x_4962_; lean_object* v___x_4963_; 
v___x_4962_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__0));
lean_inc(v_json_4961_);
v___x_4963_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanLocationLink_fromJson_spec__0(v_json_4961_, v___x_4962_);
if (lean_obj_tag(v___x_4963_) == 0)
{
lean_object* v_a_4964_; lean_object* v___x_4966_; uint8_t v_isShared_4967_; uint8_t v_isSharedCheck_4973_; 
lean_dec(v_json_4961_);
v_a_4964_ = lean_ctor_get(v___x_4963_, 0);
v_isSharedCheck_4973_ = !lean_is_exclusive(v___x_4963_);
if (v_isSharedCheck_4973_ == 0)
{
v___x_4966_ = v___x_4963_;
v_isShared_4967_ = v_isSharedCheck_4973_;
goto v_resetjp_4965_;
}
else
{
lean_inc(v_a_4964_);
lean_dec(v___x_4963_);
v___x_4966_ = lean_box(0);
v_isShared_4967_ = v_isSharedCheck_4973_;
goto v_resetjp_4965_;
}
v_resetjp_4965_:
{
lean_object* v___x_4968_; lean_object* v___x_4969_; lean_object* v___x_4971_; 
v___x_4968_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__9, &l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__9_once, _init_l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__9);
v___x_4969_ = lean_string_append(v___x_4968_, v_a_4964_);
lean_dec(v_a_4964_);
if (v_isShared_4967_ == 0)
{
lean_ctor_set(v___x_4966_, 0, v___x_4969_);
v___x_4971_ = v___x_4966_;
goto v_reusejp_4970_;
}
else
{
lean_object* v_reuseFailAlloc_4972_; 
v_reuseFailAlloc_4972_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4972_, 0, v___x_4969_);
v___x_4971_ = v_reuseFailAlloc_4972_;
goto v_reusejp_4970_;
}
v_reusejp_4970_:
{
return v___x_4971_;
}
}
}
else
{
lean_object* v_a_4974_; lean_object* v___x_4975_; lean_object* v___x_4976_; 
v_a_4974_ = lean_ctor_get(v___x_4963_, 0);
lean_inc(v_a_4974_);
lean_dec_ref_known(v___x_4963_, 1);
v___x_4975_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__10));
lean_inc(v_json_4961_);
v___x_4976_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanStaleDependencyParams_fromJson_spec__0(v_json_4961_, v___x_4975_);
if (lean_obj_tag(v___x_4976_) == 0)
{
lean_object* v_a_4977_; lean_object* v___x_4979_; uint8_t v_isShared_4980_; uint8_t v_isSharedCheck_4986_; 
lean_dec(v_a_4974_);
lean_dec(v_json_4961_);
v_a_4977_ = lean_ctor_get(v___x_4976_, 0);
v_isSharedCheck_4986_ = !lean_is_exclusive(v___x_4976_);
if (v_isSharedCheck_4986_ == 0)
{
v___x_4979_ = v___x_4976_;
v_isShared_4980_ = v_isSharedCheck_4986_;
goto v_resetjp_4978_;
}
else
{
lean_inc(v_a_4977_);
lean_dec(v___x_4976_);
v___x_4979_ = lean_box(0);
v_isShared_4980_ = v_isSharedCheck_4986_;
goto v_resetjp_4978_;
}
v_resetjp_4978_:
{
lean_object* v___x_4981_; lean_object* v___x_4982_; lean_object* v___x_4984_; 
v___x_4981_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__14, &l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__14_once, _init_l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__14);
v___x_4982_ = lean_string_append(v___x_4981_, v_a_4977_);
lean_dec(v_a_4977_);
if (v_isShared_4980_ == 0)
{
lean_ctor_set(v___x_4979_, 0, v___x_4982_);
v___x_4984_ = v___x_4979_;
goto v_reusejp_4983_;
}
else
{
lean_object* v_reuseFailAlloc_4985_; 
v_reuseFailAlloc_4985_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4985_, 0, v___x_4982_);
v___x_4984_ = v_reuseFailAlloc_4985_;
goto v_reusejp_4983_;
}
v_reusejp_4983_:
{
return v___x_4984_;
}
}
}
else
{
lean_object* v_a_4987_; lean_object* v___x_4988_; lean_object* v___x_4989_; 
v_a_4987_ = lean_ctor_get(v___x_4976_, 0);
lean_inc(v_a_4987_);
lean_dec_ref_known(v___x_4976_, 1);
v___x_4988_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__15));
lean_inc(v_json_4961_);
v___x_4989_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanLocationLink_fromJson_spec__1(v_json_4961_, v___x_4988_);
if (lean_obj_tag(v___x_4989_) == 0)
{
lean_object* v_a_4990_; lean_object* v___x_4992_; uint8_t v_isShared_4993_; uint8_t v_isSharedCheck_4999_; 
lean_dec(v_a_4987_);
lean_dec(v_a_4974_);
lean_dec(v_json_4961_);
v_a_4990_ = lean_ctor_get(v___x_4989_, 0);
v_isSharedCheck_4999_ = !lean_is_exclusive(v___x_4989_);
if (v_isSharedCheck_4999_ == 0)
{
v___x_4992_ = v___x_4989_;
v_isShared_4993_ = v_isSharedCheck_4999_;
goto v_resetjp_4991_;
}
else
{
lean_inc(v_a_4990_);
lean_dec(v___x_4989_);
v___x_4992_ = lean_box(0);
v_isShared_4993_ = v_isSharedCheck_4999_;
goto v_resetjp_4991_;
}
v_resetjp_4991_:
{
lean_object* v___x_4994_; lean_object* v___x_4995_; lean_object* v___x_4997_; 
v___x_4994_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__19, &l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__19_once, _init_l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__19);
v___x_4995_ = lean_string_append(v___x_4994_, v_a_4990_);
lean_dec(v_a_4990_);
if (v_isShared_4993_ == 0)
{
lean_ctor_set(v___x_4992_, 0, v___x_4995_);
v___x_4997_ = v___x_4992_;
goto v_reusejp_4996_;
}
else
{
lean_object* v_reuseFailAlloc_4998_; 
v_reuseFailAlloc_4998_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4998_, 0, v___x_4995_);
v___x_4997_ = v_reuseFailAlloc_4998_;
goto v_reusejp_4996_;
}
v_reusejp_4996_:
{
return v___x_4997_;
}
}
}
else
{
lean_object* v_a_5000_; lean_object* v___x_5001_; lean_object* v___x_5002_; 
v_a_5000_ = lean_ctor_get(v___x_4989_, 0);
lean_inc(v_a_5000_);
lean_dec_ref_known(v___x_4989_, 1);
v___x_5001_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__20));
lean_inc(v_json_4961_);
v___x_5002_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanLocationLink_fromJson_spec__1(v_json_4961_, v___x_5001_);
if (lean_obj_tag(v___x_5002_) == 0)
{
lean_object* v_a_5003_; lean_object* v___x_5005_; uint8_t v_isShared_5006_; uint8_t v_isSharedCheck_5012_; 
lean_dec(v_a_5000_);
lean_dec(v_a_4987_);
lean_dec(v_a_4974_);
lean_dec(v_json_4961_);
v_a_5003_ = lean_ctor_get(v___x_5002_, 0);
v_isSharedCheck_5012_ = !lean_is_exclusive(v___x_5002_);
if (v_isSharedCheck_5012_ == 0)
{
v___x_5005_ = v___x_5002_;
v_isShared_5006_ = v_isSharedCheck_5012_;
goto v_resetjp_5004_;
}
else
{
lean_inc(v_a_5003_);
lean_dec(v___x_5002_);
v___x_5005_ = lean_box(0);
v_isShared_5006_ = v_isSharedCheck_5012_;
goto v_resetjp_5004_;
}
v_resetjp_5004_:
{
lean_object* v___x_5007_; lean_object* v___x_5008_; lean_object* v___x_5010_; 
v___x_5007_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__24, &l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__24_once, _init_l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__24);
v___x_5008_ = lean_string_append(v___x_5007_, v_a_5003_);
lean_dec(v_a_5003_);
if (v_isShared_5006_ == 0)
{
lean_ctor_set(v___x_5005_, 0, v___x_5008_);
v___x_5010_ = v___x_5005_;
goto v_reusejp_5009_;
}
else
{
lean_object* v_reuseFailAlloc_5011_; 
v_reuseFailAlloc_5011_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5011_, 0, v___x_5008_);
v___x_5010_ = v_reuseFailAlloc_5011_;
goto v_reusejp_5009_;
}
v_reusejp_5009_:
{
return v___x_5010_;
}
}
}
else
{
lean_object* v_a_5013_; lean_object* v___x_5014_; lean_object* v___x_5015_; 
v_a_5013_ = lean_ctor_get(v___x_5002_, 0);
lean_inc(v_a_5013_);
lean_dec_ref_known(v___x_5002_, 1);
v___x_5014_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__25));
lean_inc(v_json_4961_);
v___x_5015_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanLocationLink_fromJson_spec__2(v_json_4961_, v___x_5014_);
if (lean_obj_tag(v___x_5015_) == 0)
{
lean_object* v_a_5016_; lean_object* v___x_5018_; uint8_t v_isShared_5019_; uint8_t v_isSharedCheck_5025_; 
lean_dec(v_a_5013_);
lean_dec(v_a_5000_);
lean_dec(v_a_4987_);
lean_dec(v_a_4974_);
lean_dec(v_json_4961_);
v_a_5016_ = lean_ctor_get(v___x_5015_, 0);
v_isSharedCheck_5025_ = !lean_is_exclusive(v___x_5015_);
if (v_isSharedCheck_5025_ == 0)
{
v___x_5018_ = v___x_5015_;
v_isShared_5019_ = v_isSharedCheck_5025_;
goto v_resetjp_5017_;
}
else
{
lean_inc(v_a_5016_);
lean_dec(v___x_5015_);
v___x_5018_ = lean_box(0);
v_isShared_5019_ = v_isSharedCheck_5025_;
goto v_resetjp_5017_;
}
v_resetjp_5017_:
{
lean_object* v___x_5020_; lean_object* v___x_5021_; lean_object* v___x_5023_; 
v___x_5020_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__30, &l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__30_once, _init_l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__30);
v___x_5021_ = lean_string_append(v___x_5020_, v_a_5016_);
lean_dec(v_a_5016_);
if (v_isShared_5019_ == 0)
{
lean_ctor_set(v___x_5018_, 0, v___x_5021_);
v___x_5023_ = v___x_5018_;
goto v_reusejp_5022_;
}
else
{
lean_object* v_reuseFailAlloc_5024_; 
v_reuseFailAlloc_5024_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5024_, 0, v___x_5021_);
v___x_5023_ = v_reuseFailAlloc_5024_;
goto v_reusejp_5022_;
}
v_reusejp_5022_:
{
return v___x_5023_;
}
}
}
else
{
lean_object* v_a_5026_; lean_object* v___x_5027_; lean_object* v___x_5028_; 
v_a_5026_ = lean_ctor_get(v___x_5015_, 0);
lean_inc(v_a_5026_);
lean_dec_ref_known(v___x_5015_, 1);
v___x_5027_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__31));
v___x_5028_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_instFromJsonLeanILeanHeaderSetupInfoParams_fromJson_spec__1(v_json_4961_, v___x_5027_);
if (lean_obj_tag(v___x_5028_) == 0)
{
lean_object* v_a_5029_; lean_object* v___x_5031_; uint8_t v_isShared_5032_; uint8_t v_isSharedCheck_5038_; 
lean_dec(v_a_5026_);
lean_dec(v_a_5013_);
lean_dec(v_a_5000_);
lean_dec(v_a_4987_);
lean_dec(v_a_4974_);
v_a_5029_ = lean_ctor_get(v___x_5028_, 0);
v_isSharedCheck_5038_ = !lean_is_exclusive(v___x_5028_);
if (v_isSharedCheck_5038_ == 0)
{
v___x_5031_ = v___x_5028_;
v_isShared_5032_ = v_isSharedCheck_5038_;
goto v_resetjp_5030_;
}
else
{
lean_inc(v_a_5029_);
lean_dec(v___x_5028_);
v___x_5031_ = lean_box(0);
v_isShared_5032_ = v_isSharedCheck_5038_;
goto v_resetjp_5030_;
}
v_resetjp_5030_:
{
lean_object* v___x_5033_; lean_object* v___x_5034_; lean_object* v___x_5036_; 
v___x_5033_ = lean_obj_once(&l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__35, &l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__35_once, _init_l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__35);
v___x_5034_ = lean_string_append(v___x_5033_, v_a_5029_);
lean_dec(v_a_5029_);
if (v_isShared_5032_ == 0)
{
lean_ctor_set(v___x_5031_, 0, v___x_5034_);
v___x_5036_ = v___x_5031_;
goto v_reusejp_5035_;
}
else
{
lean_object* v_reuseFailAlloc_5037_; 
v_reuseFailAlloc_5037_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5037_, 0, v___x_5034_);
v___x_5036_ = v_reuseFailAlloc_5037_;
goto v_reusejp_5035_;
}
v_reusejp_5035_:
{
return v___x_5036_;
}
}
}
else
{
lean_object* v_a_5039_; lean_object* v___x_5041_; uint8_t v_isShared_5042_; uint8_t v_isSharedCheck_5049_; 
v_a_5039_ = lean_ctor_get(v___x_5028_, 0);
v_isSharedCheck_5049_ = !lean_is_exclusive(v___x_5028_);
if (v_isSharedCheck_5049_ == 0)
{
v___x_5041_ = v___x_5028_;
v_isShared_5042_ = v_isSharedCheck_5049_;
goto v_resetjp_5040_;
}
else
{
lean_inc(v_a_5039_);
lean_dec(v___x_5028_);
v___x_5041_ = lean_box(0);
v_isShared_5042_ = v_isSharedCheck_5049_;
goto v_resetjp_5040_;
}
v_resetjp_5040_:
{
lean_object* v___x_5043_; lean_object* v___x_5044_; uint8_t v___x_5045_; lean_object* v___x_5047_; 
v___x_5043_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_5043_, 0, v_a_4974_);
lean_ctor_set(v___x_5043_, 1, v_a_4987_);
lean_ctor_set(v___x_5043_, 2, v_a_5000_);
lean_ctor_set(v___x_5043_, 3, v_a_5013_);
v___x_5044_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_5044_, 0, v___x_5043_);
lean_ctor_set(v___x_5044_, 1, v_a_5026_);
v___x_5045_ = lean_unbox(v_a_5039_);
lean_dec(v_a_5039_);
lean_ctor_set_uint8(v___x_5044_, sizeof(void*)*2, v___x_5045_);
if (v_isShared_5042_ == 0)
{
lean_ctor_set(v___x_5041_, 0, v___x_5044_);
v___x_5047_ = v___x_5041_;
goto v_reusejp_5046_;
}
else
{
lean_object* v_reuseFailAlloc_5048_; 
v_reuseFailAlloc_5048_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5048_, 0, v___x_5044_);
v___x_5047_ = v_reuseFailAlloc_5048_;
goto v_reusejp_5046_;
}
v_reusejp_5046_:
{
return v___x_5047_;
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
LEAN_EXPORT lean_object* l_Lean_Json_opt___at___00Lean_Lsp_instToJsonLeanLocationLink_toJson_spec__0(lean_object* v_k_5052_, lean_object* v_x_5053_){
_start:
{
if (lean_obj_tag(v_x_5053_) == 0)
{
lean_object* v___x_5054_; 
lean_dec_ref(v_k_5052_);
v___x_5054_ = lean_box(0);
return v___x_5054_;
}
else
{
lean_object* v_val_5055_; lean_object* v___x_5056_; lean_object* v___x_5057_; lean_object* v___x_5058_; lean_object* v___x_5059_; 
v_val_5055_ = lean_ctor_get(v_x_5053_, 0);
lean_inc(v_val_5055_);
lean_dec_ref_known(v_x_5053_, 1);
v___x_5056_ = l_Lean_Lsp_instToJsonRange_toJson(v_val_5055_);
v___x_5057_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5057_, 0, v_k_5052_);
lean_ctor_set(v___x_5057_, 1, v___x_5056_);
v___x_5058_ = lean_box(0);
v___x_5059_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5059_, 0, v___x_5057_);
lean_ctor_set(v___x_5059_, 1, v___x_5058_);
return v___x_5059_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_opt___at___00Lean_Lsp_instToJsonLeanLocationLink_toJson_spec__1(lean_object* v_k_5060_, lean_object* v_x_5061_){
_start:
{
if (lean_obj_tag(v_x_5061_) == 0)
{
lean_object* v___x_5062_; 
lean_dec_ref(v_k_5060_);
v___x_5062_ = lean_box(0);
return v___x_5062_;
}
else
{
lean_object* v_val_5063_; lean_object* v___x_5064_; lean_object* v___x_5065_; lean_object* v___x_5066_; lean_object* v___x_5067_; 
v_val_5063_ = lean_ctor_get(v_x_5061_, 0);
lean_inc(v_val_5063_);
lean_dec_ref_known(v_x_5061_, 1);
v___x_5064_ = l_Lean_Lsp_instToJsonLeanDeclIdent_toJson(v_val_5063_);
v___x_5065_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5065_, 0, v_k_5060_);
lean_ctor_set(v___x_5065_, 1, v___x_5064_);
v___x_5066_ = lean_box(0);
v___x_5067_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5067_, 0, v___x_5065_);
lean_ctor_set(v___x_5067_, 1, v___x_5066_);
return v___x_5067_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_instToJsonLeanLocationLink_toJson(lean_object* v_x_5068_){
_start:
{
lean_object* v_toLocationLink_5069_; lean_object* v_ident_x3f_5070_; uint8_t v_isDefault_5071_; lean_object* v_originSelectionRange_x3f_5072_; lean_object* v_targetUri_5073_; lean_object* v_targetRange_5074_; lean_object* v_targetSelectionRange_5075_; lean_object* v___x_5076_; lean_object* v___x_5077_; lean_object* v___x_5078_; lean_object* v___x_5079_; lean_object* v___x_5080_; lean_object* v___x_5081_; lean_object* v___x_5082_; lean_object* v___x_5083_; lean_object* v___x_5084_; lean_object* v___x_5085_; lean_object* v___x_5086_; lean_object* v___x_5087_; lean_object* v___x_5088_; lean_object* v___x_5089_; lean_object* v___x_5090_; lean_object* v___x_5091_; lean_object* v___x_5092_; lean_object* v___x_5093_; lean_object* v___x_5094_; lean_object* v___x_5095_; lean_object* v___x_5096_; lean_object* v___x_5097_; lean_object* v___x_5098_; lean_object* v___x_5099_; lean_object* v___x_5100_; lean_object* v___x_5101_; lean_object* v___x_5102_; lean_object* v___x_5103_; lean_object* v___x_5104_; lean_object* v___x_5105_; 
v_toLocationLink_5069_ = lean_ctor_get(v_x_5068_, 0);
lean_inc_ref(v_toLocationLink_5069_);
v_ident_x3f_5070_ = lean_ctor_get(v_x_5068_, 1);
lean_inc(v_ident_x3f_5070_);
v_isDefault_5071_ = lean_ctor_get_uint8(v_x_5068_, sizeof(void*)*2);
lean_dec_ref(v_x_5068_);
v_originSelectionRange_x3f_5072_ = lean_ctor_get(v_toLocationLink_5069_, 0);
lean_inc(v_originSelectionRange_x3f_5072_);
v_targetUri_5073_ = lean_ctor_get(v_toLocationLink_5069_, 1);
lean_inc_ref(v_targetUri_5073_);
v_targetRange_5074_ = lean_ctor_get(v_toLocationLink_5069_, 2);
lean_inc_ref(v_targetRange_5074_);
v_targetSelectionRange_5075_ = lean_ctor_get(v_toLocationLink_5069_, 3);
lean_inc_ref(v_targetSelectionRange_5075_);
lean_dec_ref(v_toLocationLink_5069_);
v___x_5076_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__0));
v___x_5077_ = l_Lean_Json_opt___at___00Lean_Lsp_instToJsonLeanLocationLink_toJson_spec__0(v___x_5076_, v_originSelectionRange_x3f_5072_);
v___x_5078_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__10));
v___x_5079_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_5079_, 0, v_targetUri_5073_);
v___x_5080_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5080_, 0, v___x_5078_);
lean_ctor_set(v___x_5080_, 1, v___x_5079_);
v___x_5081_ = lean_box(0);
v___x_5082_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5082_, 0, v___x_5080_);
lean_ctor_set(v___x_5082_, 1, v___x_5081_);
v___x_5083_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__15));
v___x_5084_ = l_Lean_Lsp_instToJsonRange_toJson(v_targetRange_5074_);
v___x_5085_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5085_, 0, v___x_5083_);
lean_ctor_set(v___x_5085_, 1, v___x_5084_);
v___x_5086_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5086_, 0, v___x_5085_);
lean_ctor_set(v___x_5086_, 1, v___x_5081_);
v___x_5087_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__20));
v___x_5088_ = l_Lean_Lsp_instToJsonRange_toJson(v_targetSelectionRange_5075_);
v___x_5089_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5089_, 0, v___x_5087_);
lean_ctor_set(v___x_5089_, 1, v___x_5088_);
v___x_5090_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5090_, 0, v___x_5089_);
lean_ctor_set(v___x_5090_, 1, v___x_5081_);
v___x_5091_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__25));
v___x_5092_ = l_Lean_Json_opt___at___00Lean_Lsp_instToJsonLeanLocationLink_toJson_spec__1(v___x_5091_, v_ident_x3f_5070_);
v___x_5093_ = ((lean_object*)(l_Lean_Lsp_instFromJsonLeanLocationLink_fromJson___closed__31));
v___x_5094_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_5094_, 0, v_isDefault_5071_);
v___x_5095_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5095_, 0, v___x_5093_);
lean_ctor_set(v___x_5095_, 1, v___x_5094_);
v___x_5096_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5096_, 0, v___x_5095_);
lean_ctor_set(v___x_5096_, 1, v___x_5081_);
v___x_5097_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5097_, 0, v___x_5096_);
lean_ctor_set(v___x_5097_, 1, v___x_5081_);
v___x_5098_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5098_, 0, v___x_5092_);
lean_ctor_set(v___x_5098_, 1, v___x_5097_);
v___x_5099_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5099_, 0, v___x_5090_);
lean_ctor_set(v___x_5099_, 1, v___x_5098_);
v___x_5100_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5100_, 0, v___x_5086_);
lean_ctor_set(v___x_5100_, 1, v___x_5099_);
v___x_5101_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5101_, 0, v___x_5082_);
lean_ctor_set(v___x_5101_, 1, v___x_5100_);
v___x_5102_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5102_, 0, v___x_5077_);
lean_ctor_set(v___x_5102_, 1, v___x_5101_);
v___x_5103_ = ((lean_object*)(l_Lean_Lsp_instToJsonLeanILeanHeaderSetupInfoParams_toJson___closed__0));
v___x_5104_ = l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_Lsp_instToJsonLeanILeanHeaderSetupInfoParams_toJson_spec__1(v___x_5102_, v___x_5103_);
v___x_5105_ = l_Lean_Json_mkObj(v___x_5104_);
lean_dec(v___x_5104_);
return v___x_5105_;
}
}
lean_object* runtime_initialize_Lean_Data_Lsp_Basic(uint8_t builtin);
lean_object* runtime_initialize_Lean_Data_JsonRpc(uint8_t builtin);
lean_object* runtime_initialize_Lean_Data_DeclarationRange(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Array_GetLit(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Range_Polymorphic(uint8_t builtin);
lean_object* runtime_initialize_Init_Omega(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Data_Lsp_Internal(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Data_Lsp_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_JsonRpc(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_DeclarationRange(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Array_GetLit(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Range_Polymorphic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_Lsp_instEmptyCollectionDecls___aux__1 = _init_l_Lean_Lsp_instEmptyCollectionDecls___aux__1();
lean_mark_persistent(l_Lean_Lsp_instEmptyCollectionDecls___aux__1);
l_Lean_Lsp_instEmptyCollectionDecls = _init_l_Lean_Lsp_instEmptyCollectionDecls();
lean_mark_persistent(l_Lean_Lsp_instEmptyCollectionDecls);
l_Lean_Lsp_instEmptyCollectionModuleRefs___aux__1 = _init_l_Lean_Lsp_instEmptyCollectionModuleRefs___aux__1();
lean_mark_persistent(l_Lean_Lsp_instEmptyCollectionModuleRefs___aux__1);
l_Lean_Lsp_instEmptyCollectionModuleRefs = _init_l_Lean_Lsp_instEmptyCollectionModuleRefs();
lean_mark_persistent(l_Lean_Lsp_instEmptyCollectionModuleRefs);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Data_Lsp_Internal(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Data_Lsp_Basic(uint8_t builtin);
lean_object* initialize_Lean_Data_JsonRpc(uint8_t builtin);
lean_object* initialize_Lean_Data_DeclarationRange(uint8_t builtin);
lean_object* initialize_Init_Data_Array_GetLit(uint8_t builtin);
lean_object* initialize_Init_Data_Range_Polymorphic(uint8_t builtin);
lean_object* initialize_Init_Omega(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Data_Lsp_Internal(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Data_Lsp_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Data_JsonRpc(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Data_DeclarationRange(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Array_GetLit(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Range_Polymorphic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_Lsp_Internal(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Data_Lsp_Internal(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Data_Lsp_Internal(builtin);
}
#ifdef __cplusplus
}
#endif
