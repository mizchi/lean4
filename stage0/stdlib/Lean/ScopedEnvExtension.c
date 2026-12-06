// Lean compiler output
// Module: Lean.ScopedEnvExtension
// Imports: public import Lean.Attributes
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
typedef struct lean_struct_u8_o_o_o { uint8_t f0; lean_object* f1; lean_object* f2; lean_object* f3; } lean_struct_u8_o_o_o;
typedef struct lean_struct_o_u8_o_o_o_o { lean_object* f0; uint8_t f1; lean_object* f2; lean_object* f3; lean_object* f4; lean_object* f5; } lean_struct_o_u8_o_o_o_o;
typedef struct lean_struct_o_o_u8_u8_o { lean_object* f0; lean_object* f1; uint8_t f2; uint8_t f3; lean_object* f4; } lean_struct_o_o_u8_u8_o;
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_shift_right(size_t, size_t);
lean_object* lean_usize_to_nat(size_t);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* l_Lean_instInhabitedPersistentArrayNode_default___redArg();
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
size_t lean_usize_shift_left(size_t, size_t);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
size_t lean_usize_add(size_t, size_t);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
extern lean_object* l_Lean_NameSet_empty;
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
size_t lean_uint64_to_usize(uint64_t);
uint8_t lean_is_scalar(lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
extern lean_object* l_Lean_persistentEnvExtensionsRef;
lean_object* lean_st_ref_get(lean_object*);
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
lean_object* lean_string_append(lean_object*, lean_object*);
extern lean_object* l_Lean_instInhabitedEnvExtensionState;
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* l_Lean_PersistentEnvExtension_getModuleEntries___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* lean_array_fget(lean_object*, lean_object*);
uint8_t l_Lean_NameSet_contains(lean_object*, lean_object*);
lean_object* l_Lean_PersistentArray_push___redArg(lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_mkCollisionNode___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
uint8_t lean_usize_dec_le(size_t, size_t);
lean_object* l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
size_t lean_usize_mul(size_t, size_t);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
lean_object* l_List_lengthTR___redArg(lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* lean_array_mk(lean_object*);
lean_object* l_Array_reverse___redArg(lean_object*);
lean_object* l_Lean_registerPersistentEnvExtensionUnsafe___redArg(lean_object*);
lean_object* lean_st_mk_ref(lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* lean_mk_io_user_error(lean_object*);
lean_object* l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Environment_logDeclChange(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkAtom(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_ST_Prim_Ref_get___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l_Lean_PersistentEnvExtension_getState___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_NameSet_insert(lean_object*, lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
lean_object* l_Lean_Name_append(lean_object*, lean_object*);
extern lean_object* l_instInhabitedError;
lean_object* l_instInhabitedEIO___aux__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_id___boxed(lean_object*, lean_object*);
lean_object* l_Lean_instInhabitedEnvExtension_default___redArg();
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_panic___redArg(lean_object*, lean_object*);
lean_object* l___private_Lean_Environment_0__Lean_EnvExtension_panicUnloggedWrite(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_Entry_ctorIdx___impl___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_Entry_ctorIdx___impl___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_Entry_ctorIdx___impl(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_Entry_ctorIdx___impl___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_Entry_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_Entry_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_Entry_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_Entry_global_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_Entry_global_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_Entry_scoped_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_Entry_scoped_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___redArg___closed__0;
static lean_once_cell_t l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___redArg___closed__1;
static lean_once_cell_t l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___redArg___closed__2;
static lean_once_cell_t l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___redArg___closed__3;
static lean_once_cell_t l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___redArg___closed__4;
LEAN_EXPORT lean_struct_u8_o_o_o l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___redArg___unboxed();
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___redArg();
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___redArg___unboxed___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___closed__0;
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default(lean_object*);
LEAN_EXPORT lean_struct_u8_o_o_o l_Lean_ScopedEnvExtension_instInhabitedScopedEntries___redArg___unboxed();
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_instInhabitedScopedEntries___redArg();
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_instInhabitedScopedEntries___redArg___unboxed___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_instInhabitedScopedEntries___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_instInhabitedScopedEntries(lean_object*);
static lean_once_cell_t l_Lean_ScopedEnvExtension_instInhabitedStateStack_default___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ScopedEnvExtension_instInhabitedStateStack_default___redArg___closed__0;
LEAN_EXPORT lean_struct_o_u8_o_o_o_o l_Lean_ScopedEnvExtension_instInhabitedStateStack_default___redArg___unboxed();
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_instInhabitedStateStack_default___redArg();
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_instInhabitedStateStack_default___redArg___unboxed___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_instInhabitedStateStack_default___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lean_ScopedEnvExtension_instInhabitedStateStack_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ScopedEnvExtension_instInhabitedStateStack_default___closed__0;
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_instInhabitedStateStack_default(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_struct_o_u8_o_o_o_o l_Lean_ScopedEnvExtension_instInhabitedStateStack___redArg___unboxed();
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_instInhabitedStateStack___redArg();
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_instInhabitedStateStack___redArg___unboxed___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_instInhabitedStateStack___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_instInhabitedStateStack(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedGlobals_spec__0___redArg(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedGlobals_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedGlobals_spec__1___redArg(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedGlobals_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_addImportedGlobals___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_addImportedGlobals___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_addImportedGlobals(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_addImportedGlobals___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedGlobals_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedGlobals_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedGlobals_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedGlobals_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__0 = (const lean_object*)&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__0_value;
static const lean_string_object l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Parser"};
static const lean_object* l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__1 = (const lean_object*)&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__1_value;
static const lean_string_object l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Tactic"};
static const lean_object* l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__2 = (const lean_object*)&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__2_value;
static const lean_string_object l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "tacticSeq"};
static const lean_object* l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__3 = (const lean_object*)&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__3_value;
static const lean_ctor_object l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__4_value_aux_0),((lean_object*)&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__4_value_aux_1),((lean_object*)&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__4_value_aux_2),((lean_object*)&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__3_value),LEAN_SCALAR_PTR_LITERAL(212, 140, 85, 215, 241, 69, 7, 118)}};
static const lean_object* l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__4 = (const lean_object*)&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__4_value;
static const lean_array_object l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__5 = (const lean_object*)&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__5_value;
static const lean_string_object l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "tacticSeq1Indented"};
static const lean_object* l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__6 = (const lean_object*)&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__6_value;
static const lean_ctor_object l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__7_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__7_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__7_value_aux_0),((lean_object*)&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__7_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__7_value_aux_1),((lean_object*)&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__7_value_aux_2),((lean_object*)&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__6_value),LEAN_SCALAR_PTR_LITERAL(223, 90, 160, 238, 133, 180, 23, 239)}};
static const lean_object* l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__7 = (const lean_object*)&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__7_value;
static const lean_string_object l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "null"};
static const lean_object* l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__8 = (const lean_object*)&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__8_value;
static const lean_ctor_object l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__8_value),LEAN_SCALAR_PTR_LITERAL(24, 58, 49, 223, 146, 207, 197, 136)}};
static const lean_object* l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__9 = (const lean_object*)&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__9_value;
static const lean_string_object l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "exact"};
static const lean_object* l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__10 = (const lean_object*)&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__10_value;
static const lean_ctor_object l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__11_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__11_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__11_value_aux_0),((lean_object*)&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__11_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__11_value_aux_1),((lean_object*)&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__11_value_aux_2),((lean_object*)&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__10_value),LEAN_SCALAR_PTR_LITERAL(108, 106, 111, 83, 219, 207, 32, 208)}};
static const lean_object* l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__11 = (const lean_object*)&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__11_value;
static lean_once_cell_t l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__12;
static lean_once_cell_t l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__13;
static const lean_string_object l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Term"};
static const lean_object* l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__14 = (const lean_object*)&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__14_value;
static const lean_string_object l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "declName"};
static const lean_object* l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__15 = (const lean_object*)&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__15_value;
static const lean_ctor_object l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__16_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__16_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__16_value_aux_0),((lean_object*)&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__16_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__16_value_aux_1),((lean_object*)&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__14_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__16_value_aux_2),((lean_object*)&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__15_value),LEAN_SCALAR_PTR_LITERAL(113, 211, 58, 33, 138, 196, 138, 106)}};
static const lean_object* l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__16 = (const lean_object*)&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__16_value;
static const lean_string_object l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "decl_name%"};
static const lean_object* l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__17 = (const lean_object*)&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__17_value;
static lean_once_cell_t l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__18;
static lean_once_cell_t l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__19_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__19;
static lean_once_cell_t l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__20_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__20;
static lean_once_cell_t l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__21_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__21;
static lean_once_cell_t l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__22_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__22;
static lean_once_cell_t l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__23_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__23;
static lean_once_cell_t l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__24_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__24;
static lean_once_cell_t l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__25_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__25;
static lean_once_cell_t l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__26_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__26;
static lean_once_cell_t l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__27_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__27;
static lean_once_cell_t l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__28_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__28;
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_Descr_name___autoParam;
LEAN_EXPORT uint8_t l_Lean_ScopedEnvExtension_Descr_tracksScopes___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_Descr_tracksScopes___redArg___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_ScopedEnvExtension_Descr_tracksScopes(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_Descr_tracksScopes___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_Descr_noteScopeChange___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_Descr_noteScopeChange(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "(`Inhabited.default` for `IO.Error`)"};
static const lean_object* l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___lam__0___closed__0 = (const lean_object*)&l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___lam__0___closed__0_value;
static const lean_ctor_object l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 18}, .m_objs = {((lean_object*)&l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___lam__0___closed__0_value)}};
static const lean_object* l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___lam__0___closed__1 = (const lean_object*)&l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___lam__0___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___lam__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___lam__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___lam__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___lam__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___lam__3___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___lam__0___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___closed__0 = (const lean_object*)&l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___closed__0_value;
static const lean_closure_object l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___closed__1 = (const lean_object*)&l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___closed__1_value;
static const lean_closure_object l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___lam__3___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___closed__2 = (const lean_object*)&l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___closed__2_value;
static lean_once_cell_t l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___closed__3;
static const lean_closure_object l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_id___boxed, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___closed__4 = (const lean_object*)&l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___closed__4_value;
static lean_once_cell_t l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___closed__5;
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_instInhabitedDescr(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_ScopedEnvExtension_mkInitial___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_ScopedEnvExtension_mkInitial___redArg___closed__0 = (const lean_object*)&l_Lean_ScopedEnvExtension_mkInitial___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_mkInitial___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_mkInitial___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_mkInitial(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_mkInitial___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_SMap_find_x3f___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__0_spec__1_spec__3___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_SMap_find_x3f___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__0_spec__1_spec__3___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_SMap_find_x3f___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__0_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_SMap_find_x3f___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__0_spec__0_spec__1_spec__3___redArg___usize(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__0_spec__0_spec__1_spec__3___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__0_spec__0_spec__1_spec__3___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__0_spec__0_spec__1_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__0_spec__0_spec__1___redArg(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__0_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_find_x3f___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_find_x3f___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__4_spec__10___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__4_spec__9_spec__13_spec__15___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__4_spec__9_spec__13___redArg___usize(size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__4_spec__9_spec__13___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__4_spec__9_spec__13___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__4_spec__9___redArg(lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__4_spec__8___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__4_spec__8___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__4___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__3_spec__6_spec__8_spec__10___redArg___usize(lean_object*, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__3_spec__6_spec__8_spec__10___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__3_spec__6_spec__8_spec__10___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__3_spec__6_spec__8___redArg(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__3_spec__6___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__3_spec__6___redArg___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__3_spec__6_spec__9___redArg(size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__3_spec__6___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__3_spec__6_spec__9___redArg___usize(size_t, lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__3_spec__6_spec__9___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__3_spec__6_spec__9___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__3_spec__6___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__3___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1___redArg(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_ScopedEnvExtension_ScopedEntries_insert___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ScopedEnvExtension_ScopedEntries_insert___redArg___closed__0;
static lean_once_cell_t l_Lean_ScopedEnvExtension_ScopedEntries_insert___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ScopedEnvExtension_ScopedEntries_insert___redArg___closed__1;
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_ScopedEntries_insert___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_ScopedEntries_insert(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_find_x3f___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_find_x3f___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_SMap_find_x3f___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__0_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_SMap_find_x3f___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__0_spec__0_spec__1(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_SMap_find_x3f___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__0_spec__1_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_SMap_find_x3f___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__0_spec__1_spec__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__3_spec__6(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__3_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__4_spec__8(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__4_spec__8___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__4_spec__9(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__4_spec__10(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__0_spec__0_spec__1_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__0_spec__0_spec__1_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__3_spec__6_spec__8(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__3_spec__6_spec__9(lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__3_spec__6_spec__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__4_spec__9_spec__13(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__3_spec__6_spec__8_spec__10(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__4_spec__9_spec__13_spec__15(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedFn_spec__0___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedFn_spec__0___flat___redArg___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedFn_spec__1___redArg(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedFn_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_addImportedFn___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_addImportedFn___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_addImportedFn(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_addImportedFn___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedFn_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedFn_spec__0___flat___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedFn_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedFn_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedFn_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedFn_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_ScopedEnvExtension_addEntryFn_spec__0___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_ScopedEnvExtension_addEntryFn_spec__0___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_ScopedEnvExtension_addEntryFn_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_ScopedEnvExtension_addEntryFn_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_addEntryFn___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_addEntryFn(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_ScopedEnvExtension_addEntryFn_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_ScopedEnvExtension_addEntryFn_spec__0___flat___boxed(lean_object**);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_ScopedEnvExtension_addEntryFn_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_ScopedEnvExtension_addEntryFn_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_ScopedEnvExtension_addEntryFn_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_exportEntriesFn_spec__0___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_exportEntriesFn_spec__0___flat___redArg___boxed(lean_object**);
static const lean_array_object l_Lean_ScopedEnvExtension_exportEntriesFn___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_ScopedEnvExtension_exportEntriesFn___redArg___closed__0 = (const lean_object*)&l_Lean_ScopedEnvExtension_exportEntriesFn___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_exportEntriesFn___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_exportEntriesFn(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_exportEntriesFn_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_exportEntriesFn_spec__0___flat___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_exportEntriesFn_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_exportEntriesFn_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedScopedEnvExtension_default___redArg___lam__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedScopedEnvExtension_default___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedScopedEnvExtension_default___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedScopedEnvExtension_default___redArg___lam__0___boxed(lean_object*, lean_object*);
static const lean_ctor_object l_Lean_instInhabitedScopedEnvExtension_default___redArg___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_ScopedEnvExtension_exportEntriesFn___redArg___closed__0_value),((lean_object*)&l_Lean_ScopedEnvExtension_exportEntriesFn___redArg___closed__0_value),((lean_object*)&l_Lean_ScopedEnvExtension_exportEntriesFn___redArg___closed__0_value)}};
static const lean_object* l_Lean_instInhabitedScopedEnvExtension_default___redArg___lam__1___closed__0 = (const lean_object*)&l_Lean_instInhabitedScopedEnvExtension_default___redArg___lam__1___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_instInhabitedScopedEnvExtension_default___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedScopedEnvExtension_default___redArg___lam__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedScopedEnvExtension_default___redArg___lam__2(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedScopedEnvExtension_default___redArg___lam__2___boxed(lean_object*);
static const lean_closure_object l_Lean_instInhabitedScopedEnvExtension_default___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instInhabitedScopedEnvExtension_default___redArg___lam__4___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instInhabitedScopedEnvExtension_default___redArg___closed__0 = (const lean_object*)&l_Lean_instInhabitedScopedEnvExtension_default___redArg___closed__0_value;
static const lean_closure_object l_Lean_instInhabitedScopedEnvExtension_default___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instInhabitedScopedEnvExtension_default___redArg___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instInhabitedScopedEnvExtension_default___redArg___closed__1 = (const lean_object*)&l_Lean_instInhabitedScopedEnvExtension_default___redArg___closed__1_value;
static const lean_closure_object l_Lean_instInhabitedScopedEnvExtension_default___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instInhabitedScopedEnvExtension_default___redArg___lam__1___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instInhabitedScopedEnvExtension_default___redArg___closed__2 = (const lean_object*)&l_Lean_instInhabitedScopedEnvExtension_default___redArg___closed__2_value;
static const lean_closure_object l_Lean_instInhabitedScopedEnvExtension_default___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instInhabitedScopedEnvExtension_default___redArg___lam__2___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instInhabitedScopedEnvExtension_default___redArg___closed__3 = (const lean_object*)&l_Lean_instInhabitedScopedEnvExtension_default___redArg___closed__3_value;
static lean_once_cell_t l_Lean_instInhabitedScopedEnvExtension_default___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedScopedEnvExtension_default___redArg___closed__4;
static lean_once_cell_t l_Lean_instInhabitedScopedEnvExtension_default___redArg___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedScopedEnvExtension_default___redArg___closed__5;
LEAN_EXPORT lean_object* l_Lean_instInhabitedScopedEnvExtension_default___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedScopedEnvExtension_default(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedScopedEnvExtension___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedScopedEnvExtension(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lean_ScopedEnvExtension_0__Lean_initFn___closed__0_00___x40_Lean_ScopedEnvExtension_3284267871____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_ScopedEnvExtension_0__Lean_initFn___closed__0_00___x40_Lean_ScopedEnvExtension_3284267871____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_ScopedEnvExtension_0__Lean_initFn___closed__0_00___x40_Lean_ScopedEnvExtension_3284267871____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_ScopedEnvExtension_0__Lean_initFn_00___x40_Lean_ScopedEnvExtension_3284267871____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_ScopedEnvExtension_0__Lean_initFn_00___x40_Lean_ScopedEnvExtension_3284267871____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_scopedEnvExtensionsRef;
LEAN_EXPORT lean_object* l_Lean_registerScopedEnvExtensionUnsafe___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerScopedEnvExtensionUnsafe___redArg___lam__0___boxed(lean_object*);
static const lean_string_object l_Lean_registerScopedEnvExtensionUnsafe___redArg___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "number of local entries: "};
static const lean_object* l_Lean_registerScopedEnvExtensionUnsafe___redArg___lam__1___closed__0 = (const lean_object*)&l_Lean_registerScopedEnvExtensionUnsafe___redArg___lam__1___closed__0_value;
static const lean_ctor_object l_Lean_registerScopedEnvExtensionUnsafe___redArg___lam__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_registerScopedEnvExtensionUnsafe___redArg___lam__1___closed__0_value)}};
static const lean_object* l_Lean_registerScopedEnvExtensionUnsafe___redArg___lam__1___closed__1 = (const lean_object*)&l_Lean_registerScopedEnvExtensionUnsafe___redArg___lam__1___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_registerScopedEnvExtensionUnsafe___redArg___lam__1(lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerScopedEnvExtensionUnsafe___redArg___lam__1___boxed(lean_object*);
static const lean_closure_object l_Lean_registerScopedEnvExtensionUnsafe___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_registerScopedEnvExtensionUnsafe___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_registerScopedEnvExtensionUnsafe___redArg___closed__0 = (const lean_object*)&l_Lean_registerScopedEnvExtensionUnsafe___redArg___closed__0_value;
static const lean_closure_object l_Lean_registerScopedEnvExtensionUnsafe___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_registerScopedEnvExtensionUnsafe___redArg___lam__1___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_registerScopedEnvExtensionUnsafe___redArg___closed__1 = (const lean_object*)&l_Lean_registerScopedEnvExtensionUnsafe___redArg___closed__1_value;
static const lean_string_object l_Lean_registerScopedEnvExtensionUnsafe___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "scoped environment extension `"};
static const lean_object* l_Lean_registerScopedEnvExtensionUnsafe___redArg___closed__2 = (const lean_object*)&l_Lean_registerScopedEnvExtensionUnsafe___redArg___closed__2_value;
static const lean_string_object l_Lean_registerScopedEnvExtensionUnsafe___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 41, .m_capacity = 41, .m_length = 40, .m_data = "` with `logWrites` must set `entryDecl\?`"};
static const lean_object* l_Lean_registerScopedEnvExtensionUnsafe___redArg___closed__3 = (const lean_object*)&l_Lean_registerScopedEnvExtensionUnsafe___redArg___closed__3_value;
LEAN_EXPORT lean_object* l_Lean_registerScopedEnvExtensionUnsafe___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerScopedEnvExtensionUnsafe___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerScopedEnvExtensionUnsafe(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerScopedEnvExtensionUnsafe___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_modifyScopes___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_modifyScopes_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_modifyScopes_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_modifyScopes___redArg(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_modifyScopes___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_modifyScopes(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_modifyScopes___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_pushScope___redArg___lam__0(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_pushScope___redArg___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_ScopedEnvExtension_pushScope___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ScopedEnvExtension_pushScope___redArg___lam__0___boxed, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Lean_ScopedEnvExtension_pushScope___redArg___closed__0 = (const lean_object*)&l_Lean_ScopedEnvExtension_pushScope___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_pushScope___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_pushScope(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_popScope___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_popScope___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_popScope(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_setDelimitsLocal_go___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_setDelimitsLocal_go___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_setDelimitsLocal_go(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_setDelimitsLocal_go___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_setDelimitsLocal___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_setDelimitsLocal___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_setDelimitsLocal___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_setDelimitsLocal(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_writeLog___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_writeLog___redArg___closed__0 = (const lean_object*)&l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_writeLog___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_writeLog___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_writeLog(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_addEntry___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_addEntry___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_addEntry(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_addScopedEntry___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_addScopedEntry(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_stateStackModify___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_stateStackModify___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_stateStackModify___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_stateStackModify___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_stateStackModify(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_addLocalEntry___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_addLocalEntry___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_addLocalEntry___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_addLocalEntry(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_addCore___redArg(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_addCore___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_addCore(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_addCore___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_add___redArg___lam__0(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_add___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_add___redArg___lam__1(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_add___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_add___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_add___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_add(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_add___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_ScopedEnvExtension_getState___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "Lean.ScopedEnvExtension"};
static const lean_object* l_Lean_ScopedEnvExtension_getState___redArg___closed__0 = (const lean_object*)&l_Lean_ScopedEnvExtension_getState___redArg___closed__0_value;
static const lean_string_object l_Lean_ScopedEnvExtension_getState___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "Lean.ScopedEnvExtension.getState"};
static const lean_object* l_Lean_ScopedEnvExtension_getState___redArg___closed__1 = (const lean_object*)&l_Lean_ScopedEnvExtension_getState___redArg___closed__1_value;
static const lean_string_object l_Lean_ScopedEnvExtension_getState___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "unreachable code has been reached"};
static const lean_object* l_Lean_ScopedEnvExtension_getState___redArg___closed__2 = (const lean_object*)&l_Lean_ScopedEnvExtension_getState___redArg___closed__2_value;
static lean_once_cell_t l_Lean_ScopedEnvExtension_getState___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ScopedEnvExtension_getState___redArg___closed__3;
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_getState___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_getState___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_getState(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_getState___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_activateScoped___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_struct_o_o_u8_u8_o l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__5___flat___redArg___unboxed(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__5___flat___redArg(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__5___flat___redArg___unboxed___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__5___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__6___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__4_spec__6___redArg(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__4_spec__6___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__6___redArg___boxed(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__4___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__4___redArg___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__4___redArg(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__1___redArg(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__0___redArg(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_activateScoped___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_activateScoped(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__0(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__1(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__5___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__5___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__4_spec__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__4_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_modifyState___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_modifyState___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_modifyState___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_modifyState(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_pushScope___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_pushScope___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_pushScope___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_pushScope___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_pushScope___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_pushScope___redArg___closed__0;
LEAN_EXPORT lean_object* l_Lean_pushScope___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_pushScope(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_popScope___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_popScope___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_popScope___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_popScope(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_setDelimitsLocal___redArg___lam__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_setDelimitsLocal___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_setDelimitsLocal___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_setDelimitsLocal___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_setDelimitsLocal(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_activateScoped___redArg___lam__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_activateScoped___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_activateScoped___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_activateScoped___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_activateScoped(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SimpleScopedEnvExtension_Descr_name___autoParam;
LEAN_EXPORT lean_object* l_Lean_registerSimpleScopedEnvExtension___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerSimpleScopedEnvExtension___redArg___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerSimpleScopedEnvExtension___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerSimpleScopedEnvExtension___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerSimpleScopedEnvExtension___redArg___lam__2(lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerSimpleScopedEnvExtension___redArg___lam__2___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_registerSimpleScopedEnvExtension___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_registerSimpleScopedEnvExtension___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_registerSimpleScopedEnvExtension___redArg___closed__0 = (const lean_object*)&l_Lean_registerSimpleScopedEnvExtension___redArg___closed__0_value;
static const lean_closure_object l_Lean_registerSimpleScopedEnvExtension___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_registerSimpleScopedEnvExtension___redArg___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_registerSimpleScopedEnvExtension___redArg___closed__1 = (const lean_object*)&l_Lean_registerSimpleScopedEnvExtension___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_registerSimpleScopedEnvExtension___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerSimpleScopedEnvExtension___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerSimpleScopedEnvExtension(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerSimpleScopedEnvExtension___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ScopedEnvExtension_0__Lean_registerSimpleScopedEnvExtensionWithSummaries_unsafe__1___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ScopedEnvExtension_0__Lean_registerSimpleScopedEnvExtensionWithSummaries_unsafe__1___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ScopedEnvExtension_0__Lean_registerSimpleScopedEnvExtensionWithSummaries_unsafe__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ScopedEnvExtension_0__Lean_registerSimpleScopedEnvExtensionWithSummaries_unsafe__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerSimpleScopedEnvExtensionWithSummaries___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerSimpleScopedEnvExtensionWithSummaries___redArg___lam__1(lean_object*);
static const lean_array_object l_Lean_registerSimpleScopedEnvExtensionWithSummaries___redArg___lam__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_registerSimpleScopedEnvExtensionWithSummaries___redArg___lam__2___closed__0 = (const lean_object*)&l_Lean_registerSimpleScopedEnvExtensionWithSummaries___redArg___lam__2___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_registerSimpleScopedEnvExtensionWithSummaries___redArg___lam__2(lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_registerSimpleScopedEnvExtensionWithSummaries_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_registerSimpleScopedEnvExtensionWithSummaries_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_registerSimpleScopedEnvExtensionWithSummaries_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_registerSimpleScopedEnvExtensionWithSummaries_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_registerSimpleScopedEnvExtensionWithSummaries_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_registerSimpleScopedEnvExtensionWithSummaries_spec__1___redArg(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_registerSimpleScopedEnvExtensionWithSummaries_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_registerSimpleScopedEnvExtensionWithSummaries___redArg___lam__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "summary extension '"};
static const lean_object* l_Lean_registerSimpleScopedEnvExtensionWithSummaries___redArg___lam__3___closed__0 = (const lean_object*)&l_Lean_registerSimpleScopedEnvExtensionWithSummaries___redArg___lam__3___closed__0_value;
static const lean_string_object l_Lean_registerSimpleScopedEnvExtensionWithSummaries___redArg___lam__3___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "' is not registered"};
static const lean_object* l_Lean_registerSimpleScopedEnvExtensionWithSummaries___redArg___lam__3___closed__1 = (const lean_object*)&l_Lean_registerSimpleScopedEnvExtensionWithSummaries___redArg___lam__3___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_registerSimpleScopedEnvExtensionWithSummaries___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerSimpleScopedEnvExtensionWithSummaries___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_registerSimpleScopedEnvExtensionWithSummaries_spec__2_spec__2___redArg(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_registerSimpleScopedEnvExtensionWithSummaries_spec__2_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lean_registerSimpleScopedEnvExtensionWithSummaries_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lean_registerSimpleScopedEnvExtensionWithSummaries_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerSimpleScopedEnvExtensionWithSummaries___redArg___lam__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerSimpleScopedEnvExtensionWithSummaries___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerSimpleScopedEnvExtensionWithSummaries___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerSimpleScopedEnvExtensionWithSummaries___redArg___lam__6(lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerSimpleScopedEnvExtensionWithSummaries___redArg___lam__6___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerSimpleScopedEnvExtensionWithSummaries___redArg___lam__7(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerSimpleScopedEnvExtensionWithSummaries___redArg___lam__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_registerSimpleScopedEnvExtensionWithSummaries___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_registerSimpleScopedEnvExtensionWithSummaries___redArg___lam__0, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_registerSimpleScopedEnvExtensionWithSummaries___redArg___closed__0 = (const lean_object*)&l_Lean_registerSimpleScopedEnvExtensionWithSummaries___redArg___closed__0_value;
static const lean_closure_object l_Lean_registerSimpleScopedEnvExtensionWithSummaries___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_registerSimpleScopedEnvExtensionWithSummaries___redArg___lam__1, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_registerSimpleScopedEnvExtensionWithSummaries___redArg___closed__1 = (const lean_object*)&l_Lean_registerSimpleScopedEnvExtensionWithSummaries___redArg___closed__1_value;
static const lean_closure_object l_Lean_registerSimpleScopedEnvExtensionWithSummaries___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_registerSimpleScopedEnvExtensionWithSummaries___redArg___lam__2, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_registerSimpleScopedEnvExtensionWithSummaries___redArg___closed__2 = (const lean_object*)&l_Lean_registerSimpleScopedEnvExtensionWithSummaries___redArg___closed__2_value;
static const lean_string_object l_Lean_registerSimpleScopedEnvExtensionWithSummaries___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "moduleSummary"};
static const lean_object* l_Lean_registerSimpleScopedEnvExtensionWithSummaries___redArg___closed__3 = (const lean_object*)&l_Lean_registerSimpleScopedEnvExtensionWithSummaries___redArg___closed__3_value;
static const lean_ctor_object l_Lean_registerSimpleScopedEnvExtensionWithSummaries___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_registerSimpleScopedEnvExtensionWithSummaries___redArg___closed__3_value),LEAN_SCALAR_PTR_LITERAL(42, 176, 44, 157, 196, 215, 125, 231)}};
static const lean_object* l_Lean_registerSimpleScopedEnvExtensionWithSummaries___redArg___closed__4 = (const lean_object*)&l_Lean_registerSimpleScopedEnvExtensionWithSummaries___redArg___closed__4_value;
static const lean_closure_object l_Lean_registerSimpleScopedEnvExtensionWithSummaries___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_registerSimpleScopedEnvExtensionWithSummaries___redArg___lam__6___boxed, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Lean_registerSimpleScopedEnvExtensionWithSummaries___redArg___closed__5 = (const lean_object*)&l_Lean_registerSimpleScopedEnvExtensionWithSummaries___redArg___closed__5_value;
static const lean_closure_object l_Lean_registerSimpleScopedEnvExtensionWithSummaries___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_registerSimpleScopedEnvExtensionWithSummaries___redArg___lam__7___boxed, .m_arity = 4, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Lean_registerSimpleScopedEnvExtensionWithSummaries___redArg___closed__6 = (const lean_object*)&l_Lean_registerSimpleScopedEnvExtensionWithSummaries___redArg___closed__6_value;
LEAN_EXPORT lean_object* l_Lean_registerSimpleScopedEnvExtensionWithSummaries___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerSimpleScopedEnvExtensionWithSummaries___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerSimpleScopedEnvExtensionWithSummaries(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerSimpleScopedEnvExtensionWithSummaries___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_registerSimpleScopedEnvExtensionWithSummaries_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_registerSimpleScopedEnvExtensionWithSummaries_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lean_registerSimpleScopedEnvExtensionWithSummaries_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lean_registerSimpleScopedEnvExtensionWithSummaries_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_registerSimpleScopedEnvExtensionWithSummaries_spec__2_spec__2(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_registerSimpleScopedEnvExtensionWithSummaries_spec__2_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_Entry_ctorIdx___impl___redArg(lean_object* v_x_1_){
_start:
{
lean_object* v___x_2_; 
v___x_2_ = lean_obj_tag_nat(v_x_1_);
return v___x_2_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_Entry_ctorIdx___impl___redArg___boxed(lean_object* v_x_3_){
_start:
{
lean_object* v_res_4_; 
v_res_4_ = l_Lean_ScopedEnvExtension_Entry_ctorIdx___impl___redArg(v_x_3_);
lean_dec_ref(v_x_3_);
return v_res_4_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_Entry_ctorIdx___impl(lean_object* v_00_u03b1_5_, lean_object* v_x_6_){
_start:
{
lean_object* v___x_7_; 
v___x_7_ = lean_obj_tag_nat(v_x_6_);
return v___x_7_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_Entry_ctorIdx___impl___boxed(lean_object* v_00_u03b1_8_, lean_object* v_x_9_){
_start:
{
lean_object* v_res_10_; 
v_res_10_ = l_Lean_ScopedEnvExtension_Entry_ctorIdx___impl(v_00_u03b1_8_, v_x_9_);
lean_dec_ref(v_x_9_);
return v_res_10_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_Entry_ctorElim___redArg(lean_object* v_t_11_, lean_object* v_k_12_){
_start:
{
if (lean_obj_tag(v_t_11_) == 0)
{
lean_object* v_a_13_; lean_object* v___x_14_; 
v_a_13_ = lean_ctor_get(v_t_11_, 0);
lean_inc(v_a_13_);
lean_dec_ref_known(v_t_11_, 1);
v___x_14_ = lean_apply_1(v_k_12_, v_a_13_);
return v___x_14_;
}
else
{
lean_object* v_a_15_; lean_object* v_a_16_; lean_object* v___x_17_; 
v_a_15_ = lean_ctor_get(v_t_11_, 0);
lean_inc(v_a_15_);
v_a_16_ = lean_ctor_get(v_t_11_, 1);
lean_inc(v_a_16_);
lean_dec_ref_known(v_t_11_, 2);
v___x_17_ = lean_apply_2(v_k_12_, v_a_15_, v_a_16_);
return v___x_17_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_Entry_ctorElim(lean_object* v_00_u03b1_18_, lean_object* v_motive_19_, lean_object* v_ctorIdx_20_, lean_object* v_t_21_, lean_object* v_h_22_, lean_object* v_k_23_){
_start:
{
lean_object* v___x_24_; 
v___x_24_ = l_Lean_ScopedEnvExtension_Entry_ctorElim___redArg(v_t_21_, v_k_23_);
return v___x_24_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_Entry_ctorElim___boxed(lean_object* v_00_u03b1_25_, lean_object* v_motive_26_, lean_object* v_ctorIdx_27_, lean_object* v_t_28_, lean_object* v_h_29_, lean_object* v_k_30_){
_start:
{
lean_object* v_res_31_; 
v_res_31_ = l_Lean_ScopedEnvExtension_Entry_ctorElim(v_00_u03b1_25_, v_motive_26_, v_ctorIdx_27_, v_t_28_, v_h_29_, v_k_30_);
lean_dec(v_ctorIdx_27_);
return v_res_31_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_Entry_global_elim___redArg(lean_object* v_t_32_, lean_object* v_global_33_){
_start:
{
lean_object* v___x_34_; 
v___x_34_ = l_Lean_ScopedEnvExtension_Entry_ctorElim___redArg(v_t_32_, v_global_33_);
return v___x_34_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_Entry_global_elim(lean_object* v_00_u03b1_35_, lean_object* v_motive_36_, lean_object* v_t_37_, lean_object* v_h_38_, lean_object* v_global_39_){
_start:
{
lean_object* v___x_40_; 
v___x_40_ = l_Lean_ScopedEnvExtension_Entry_ctorElim___redArg(v_t_37_, v_global_39_);
return v___x_40_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_Entry_scoped_elim___redArg(lean_object* v_t_41_, lean_object* v_scoped_42_){
_start:
{
lean_object* v___x_43_; 
v___x_43_ = l_Lean_ScopedEnvExtension_Entry_ctorElim___redArg(v_t_41_, v_scoped_42_);
return v___x_43_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_Entry_scoped_elim(lean_object* v_00_u03b1_44_, lean_object* v_motive_45_, lean_object* v_t_46_, lean_object* v_h_47_, lean_object* v_scoped_48_){
_start:
{
lean_object* v___x_49_; 
v___x_49_ = l_Lean_ScopedEnvExtension_Entry_ctorElim___redArg(v_t_46_, v_scoped_48_);
return v___x_49_;
}
}
static lean_object* _init_l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___redArg___closed__0(void){
_start:
{
lean_object* v___x_50_; lean_object* v___x_51_; lean_object* v___x_52_; 
v___x_50_ = lean_box(0);
v___x_51_ = lean_unsigned_to_nat(16u);
v___x_52_ = lean_mk_array(v___x_51_, v___x_50_);
return v___x_52_;
}
}
static lean_object* _init_l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___redArg___closed__1(void){
_start:
{
lean_object* v___x_53_; lean_object* v___x_54_; lean_object* v___x_55_; 
v___x_53_ = lean_obj_once(&l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___redArg___closed__0, &l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___redArg___closed__0_once, _init_l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___redArg___closed__0);
v___x_54_ = lean_unsigned_to_nat(0u);
v___x_55_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_55_, 0, v___x_54_);
lean_ctor_set(v___x_55_, 1, v___x_53_);
return v___x_55_;
}
}
static lean_object* _init_l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___redArg___closed__2(void){
_start:
{
lean_object* v___x_56_; 
v___x_56_ = l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
return v___x_56_;
}
}
static lean_object* _init_l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___redArg___closed__3(void){
_start:
{
lean_object* v___x_57_; lean_object* v___x_58_; 
v___x_57_ = lean_obj_once(&l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___redArg___closed__2, &l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___redArg___closed__2_once, _init_l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___redArg___closed__2);
v___x_58_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_58_, 0, v___x_57_);
return v___x_58_;
}
}
static lean_object* _init_l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___redArg___closed__4(void){
_start:
{
lean_object* v___x_59_; lean_object* v___x_60_; uint8_t v___x_61_; lean_object* v___x_62_; 
v___x_59_ = lean_obj_once(&l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___redArg___closed__3, &l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___redArg___closed__3_once, _init_l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___redArg___closed__3);
v___x_60_ = lean_obj_once(&l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___redArg___closed__1, &l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___redArg___closed__1_once, _init_l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___redArg___closed__1);
v___x_61_ = 1;
v___x_62_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_62_, 0, v___x_60_);
lean_ctor_set(v___x_62_, 1, v___x_59_);
lean_ctor_set_uint8(v___x_62_, sizeof(void*)*2, v___x_61_);
return v___x_62_;
}
}
LEAN_EXPORT lean_struct_u8_o_o_o l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___redArg___unboxed(){
_start:
{
lean_object* v___x_64_; uint8_t v___f_65_; lean_object* v___n_66_; lean_object* v___f_67_; lean_object* v___f_68_; lean_object* v___f_69_; lean_struct_u8_o_o_o v___s_70_; 
v___x_64_ = lean_obj_once(&l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___redArg___closed__4, &l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___redArg___closed__4_once, _init_l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___redArg___closed__4);
v___f_65_ = lean_ctor_get_uint8(v___x_64_, sizeof(void*)*2);
v___n_66_ = lean_ctor_get(v___x_64_, 0);
v___f_67_ = lean_ctor_get(v___n_66_, 0);
v___f_68_ = lean_ctor_get(v___n_66_, 1);
v___f_69_ = lean_ctor_get(v___x_64_, 1);
lean_inc_ref(v___f_69_);
lean_inc_ref(v___f_68_);
lean_inc(v___f_67_);
v___s_70_.f0 = v___f_65_;
v___s_70_.f1 = v___f_67_;
v___s_70_.f2 = v___f_68_;
v___s_70_.f3 = v___f_69_;
return v___s_70_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___redArg(){
_start:
{
lean_struct_u8_o_o_o v___r_72_; uint8_t v___f_73_; lean_object* v___f_74_; lean_object* v___f_75_; lean_object* v___f_76_; lean_object* v___y_77_; lean_object* v___y_78_; 
v___r_72_ = l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___redArg___unboxed();
v___f_73_ = v___r_72_.f0;
v___f_74_ = v___r_72_.f3;
v___f_75_ = v___r_72_.f1;
v___f_76_ = v___r_72_.f2;
v___y_77_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_77_, 0, v___f_75_);
lean_ctor_set(v___y_77_, 1, v___f_76_);
v___y_78_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___y_78_, 0, v___y_77_);
lean_ctor_set(v___y_78_, 1, v___f_74_);
lean_ctor_set_uint8(v___y_78_, sizeof(void*)*2, v___f_73_);
return v___y_78_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___redArg___unboxed___boxed(lean_object* v___dummy_79_){
_start:
{
lean_struct_u8_o_o_o v_res_80_; lean_object* v_r_81_; 
v_res_80_ = l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___redArg___unboxed();
v_r_81_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_r_81_, 0, lean_box(v_res_80_.f0));
lean_ctor_set(v_r_81_, 1, v_res_80_.f1);
lean_ctor_set(v_r_81_, 2, v_res_80_.f2);
lean_ctor_set(v_r_81_, 3, v_res_80_.f3);
return v_r_81_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___redArg___boxed(lean_object* v___dummy_82_){
_start:
{
lean_object* v_res_83_; 
v_res_83_ = l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___redArg();
return v_res_83_;
}
}
static lean_object* _init_l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___closed__0(void){
_start:
{
lean_object* v___x_84_; 
v___x_84_ = l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___redArg();
return v___x_84_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default(lean_object* v_00_u03b2_85_){
_start:
{
lean_object* v___x_86_; 
v___x_86_ = lean_obj_once(&l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___closed__0, &l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___closed__0_once, _init_l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___closed__0);
return v___x_86_;
}
}
LEAN_EXPORT lean_struct_u8_o_o_o l_Lean_ScopedEnvExtension_instInhabitedScopedEntries___redArg___unboxed(){
_start:
{
lean_object* v___x_88_; uint8_t v___f_89_; lean_object* v___n_90_; lean_object* v___f_91_; lean_object* v___f_92_; lean_object* v___f_93_; lean_struct_u8_o_o_o v___s_94_; 
v___x_88_ = lean_obj_once(&l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___closed__0, &l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___closed__0_once, _init_l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___closed__0);
v___f_89_ = lean_ctor_get_uint8(v___x_88_, sizeof(void*)*2);
v___n_90_ = lean_ctor_get(v___x_88_, 0);
v___f_91_ = lean_ctor_get(v___n_90_, 0);
v___f_92_ = lean_ctor_get(v___n_90_, 1);
v___f_93_ = lean_ctor_get(v___x_88_, 1);
lean_inc_ref(v___f_93_);
lean_inc_ref(v___f_92_);
lean_inc(v___f_91_);
v___s_94_.f0 = v___f_89_;
v___s_94_.f1 = v___f_91_;
v___s_94_.f2 = v___f_92_;
v___s_94_.f3 = v___f_93_;
return v___s_94_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_instInhabitedScopedEntries___redArg(){
_start:
{
lean_struct_u8_o_o_o v___r_96_; uint8_t v___f_97_; lean_object* v___f_98_; lean_object* v___f_99_; lean_object* v___f_100_; lean_object* v___y_101_; lean_object* v___y_102_; 
v___r_96_ = l_Lean_ScopedEnvExtension_instInhabitedScopedEntries___redArg___unboxed();
v___f_97_ = v___r_96_.f0;
v___f_98_ = v___r_96_.f3;
v___f_99_ = v___r_96_.f1;
v___f_100_ = v___r_96_.f2;
v___y_101_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_101_, 0, v___f_99_);
lean_ctor_set(v___y_101_, 1, v___f_100_);
v___y_102_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___y_102_, 0, v___y_101_);
lean_ctor_set(v___y_102_, 1, v___f_98_);
lean_ctor_set_uint8(v___y_102_, sizeof(void*)*2, v___f_97_);
return v___y_102_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_instInhabitedScopedEntries___redArg___unboxed___boxed(lean_object* v___dummy_103_){
_start:
{
lean_struct_u8_o_o_o v_res_104_; lean_object* v_r_105_; 
v_res_104_ = l_Lean_ScopedEnvExtension_instInhabitedScopedEntries___redArg___unboxed();
v_r_105_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_r_105_, 0, lean_box(v_res_104_.f0));
lean_ctor_set(v_r_105_, 1, v_res_104_.f1);
lean_ctor_set(v_r_105_, 2, v_res_104_.f2);
lean_ctor_set(v_r_105_, 3, v_res_104_.f3);
return v_r_105_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_instInhabitedScopedEntries___redArg___boxed(lean_object* v___dummy_106_){
_start:
{
lean_object* v_res_107_; 
v_res_107_ = l_Lean_ScopedEnvExtension_instInhabitedScopedEntries___redArg();
return v_res_107_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_instInhabitedScopedEntries(lean_object* v_a_108_){
_start:
{
lean_object* v___x_109_; 
v___x_109_ = lean_obj_once(&l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___closed__0, &l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___closed__0_once, _init_l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___closed__0);
return v___x_109_;
}
}
static lean_object* _init_l_Lean_ScopedEnvExtension_instInhabitedStateStack_default___redArg___closed__0(void){
_start:
{
lean_object* v___x_110_; lean_object* v___x_111_; lean_object* v___x_112_; 
v___x_110_ = lean_obj_once(&l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___redArg___closed__4, &l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___redArg___closed__4_once, _init_l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___redArg___closed__4);
v___x_111_ = lean_box(0);
v___x_112_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_112_, 0, v___x_111_);
lean_ctor_set(v___x_112_, 1, v___x_110_);
lean_ctor_set(v___x_112_, 2, v___x_111_);
return v___x_112_;
}
}
LEAN_EXPORT lean_struct_o_u8_o_o_o_o l_Lean_ScopedEnvExtension_instInhabitedStateStack_default___redArg___unboxed(){
_start:
{
lean_object* v___x_114_; lean_object* v___f_115_; lean_object* v___n_116_; uint8_t v___f_117_; lean_object* v___n_118_; lean_object* v___f_119_; lean_object* v___f_120_; lean_object* v___f_121_; lean_object* v___f_122_; lean_struct_o_u8_o_o_o_o v___s_123_; 
v___x_114_ = lean_obj_once(&l_Lean_ScopedEnvExtension_instInhabitedStateStack_default___redArg___closed__0, &l_Lean_ScopedEnvExtension_instInhabitedStateStack_default___redArg___closed__0_once, _init_l_Lean_ScopedEnvExtension_instInhabitedStateStack_default___redArg___closed__0);
v___f_115_ = lean_ctor_get(v___x_114_, 0);
v___n_116_ = lean_ctor_get(v___x_114_, 1);
v___f_117_ = lean_ctor_get_uint8(v___n_116_, sizeof(void*)*2);
v___n_118_ = lean_ctor_get(v___n_116_, 0);
v___f_119_ = lean_ctor_get(v___n_118_, 0);
v___f_120_ = lean_ctor_get(v___n_118_, 1);
v___f_121_ = lean_ctor_get(v___n_116_, 1);
v___f_122_ = lean_ctor_get(v___x_114_, 2);
lean_inc(v___f_122_);
lean_inc_ref(v___f_121_);
lean_inc_ref(v___f_120_);
lean_inc(v___f_119_);
lean_inc(v___f_115_);
v___s_123_.f0 = v___f_115_;
v___s_123_.f1 = v___f_117_;
v___s_123_.f2 = v___f_119_;
v___s_123_.f3 = v___f_120_;
v___s_123_.f4 = v___f_121_;
v___s_123_.f5 = v___f_122_;
return v___s_123_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_instInhabitedStateStack_default___redArg(){
_start:
{
lean_struct_o_u8_o_o_o_o v___r_125_; lean_object* v___f_126_; lean_object* v___f_127_; uint8_t v___f_128_; lean_object* v___f_129_; lean_object* v___f_130_; lean_object* v___f_131_; lean_object* v___y_132_; lean_object* v___y_133_; lean_object* v___y_134_; 
v___r_125_ = l_Lean_ScopedEnvExtension_instInhabitedStateStack_default___redArg___unboxed();
v___f_126_ = v___r_125_.f0;
v___f_127_ = v___r_125_.f5;
v___f_128_ = v___r_125_.f1;
v___f_129_ = v___r_125_.f4;
v___f_130_ = v___r_125_.f2;
v___f_131_ = v___r_125_.f3;
v___y_132_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_132_, 0, v___f_130_);
lean_ctor_set(v___y_132_, 1, v___f_131_);
v___y_133_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___y_133_, 0, v___y_132_);
lean_ctor_set(v___y_133_, 1, v___f_129_);
lean_ctor_set_uint8(v___y_133_, sizeof(void*)*2, v___f_128_);
v___y_134_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___y_134_, 0, v___f_126_);
lean_ctor_set(v___y_134_, 1, v___y_133_);
lean_ctor_set(v___y_134_, 2, v___f_127_);
return v___y_134_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_instInhabitedStateStack_default___redArg___unboxed___boxed(lean_object* v___dummy_135_){
_start:
{
lean_struct_o_u8_o_o_o_o v_res_136_; lean_object* v_r_137_; 
v_res_136_ = l_Lean_ScopedEnvExtension_instInhabitedStateStack_default___redArg___unboxed();
v_r_137_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_r_137_, 0, v_res_136_.f0);
lean_ctor_set(v_r_137_, 1, lean_box(v_res_136_.f1));
lean_ctor_set(v_r_137_, 2, v_res_136_.f2);
lean_ctor_set(v_r_137_, 3, v_res_136_.f3);
lean_ctor_set(v_r_137_, 4, v_res_136_.f4);
lean_ctor_set(v_r_137_, 5, v_res_136_.f5);
return v_r_137_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_instInhabitedStateStack_default___redArg___boxed(lean_object* v___dummy_138_){
_start:
{
lean_object* v_res_139_; 
v_res_139_ = l_Lean_ScopedEnvExtension_instInhabitedStateStack_default___redArg();
return v_res_139_;
}
}
static lean_object* _init_l_Lean_ScopedEnvExtension_instInhabitedStateStack_default___closed__0(void){
_start:
{
lean_object* v___x_140_; 
v___x_140_ = l_Lean_ScopedEnvExtension_instInhabitedStateStack_default___redArg();
return v___x_140_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_instInhabitedStateStack_default(lean_object* v_00_u03b1_141_, lean_object* v_00_u03b2_142_, lean_object* v_00_u03c3_143_){
_start:
{
lean_object* v___x_144_; 
v___x_144_ = lean_obj_once(&l_Lean_ScopedEnvExtension_instInhabitedStateStack_default___closed__0, &l_Lean_ScopedEnvExtension_instInhabitedStateStack_default___closed__0_once, _init_l_Lean_ScopedEnvExtension_instInhabitedStateStack_default___closed__0);
return v___x_144_;
}
}
LEAN_EXPORT lean_struct_o_u8_o_o_o_o l_Lean_ScopedEnvExtension_instInhabitedStateStack___redArg___unboxed(){
_start:
{
lean_object* v___x_146_; lean_object* v___f_147_; lean_object* v___n_148_; uint8_t v___f_149_; lean_object* v___n_150_; lean_object* v___f_151_; lean_object* v___f_152_; lean_object* v___f_153_; lean_object* v___f_154_; lean_struct_o_u8_o_o_o_o v___s_155_; 
v___x_146_ = lean_obj_once(&l_Lean_ScopedEnvExtension_instInhabitedStateStack_default___closed__0, &l_Lean_ScopedEnvExtension_instInhabitedStateStack_default___closed__0_once, _init_l_Lean_ScopedEnvExtension_instInhabitedStateStack_default___closed__0);
v___f_147_ = lean_ctor_get(v___x_146_, 0);
v___n_148_ = lean_ctor_get(v___x_146_, 1);
v___f_149_ = lean_ctor_get_uint8(v___n_148_, sizeof(void*)*2);
v___n_150_ = lean_ctor_get(v___n_148_, 0);
v___f_151_ = lean_ctor_get(v___n_150_, 0);
v___f_152_ = lean_ctor_get(v___n_150_, 1);
v___f_153_ = lean_ctor_get(v___n_148_, 1);
v___f_154_ = lean_ctor_get(v___x_146_, 2);
lean_inc(v___f_154_);
lean_inc_ref(v___f_153_);
lean_inc_ref(v___f_152_);
lean_inc(v___f_151_);
lean_inc(v___f_147_);
v___s_155_.f0 = v___f_147_;
v___s_155_.f1 = v___f_149_;
v___s_155_.f2 = v___f_151_;
v___s_155_.f3 = v___f_152_;
v___s_155_.f4 = v___f_153_;
v___s_155_.f5 = v___f_154_;
return v___s_155_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_instInhabitedStateStack___redArg(){
_start:
{
lean_struct_o_u8_o_o_o_o v___r_157_; lean_object* v___f_158_; lean_object* v___f_159_; uint8_t v___f_160_; lean_object* v___f_161_; lean_object* v___f_162_; lean_object* v___f_163_; lean_object* v___y_164_; lean_object* v___y_165_; lean_object* v___y_166_; 
v___r_157_ = l_Lean_ScopedEnvExtension_instInhabitedStateStack___redArg___unboxed();
v___f_158_ = v___r_157_.f0;
v___f_159_ = v___r_157_.f5;
v___f_160_ = v___r_157_.f1;
v___f_161_ = v___r_157_.f4;
v___f_162_ = v___r_157_.f2;
v___f_163_ = v___r_157_.f3;
v___y_164_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_164_, 0, v___f_162_);
lean_ctor_set(v___y_164_, 1, v___f_163_);
v___y_165_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___y_165_, 0, v___y_164_);
lean_ctor_set(v___y_165_, 1, v___f_161_);
lean_ctor_set_uint8(v___y_165_, sizeof(void*)*2, v___f_160_);
v___y_166_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___y_166_, 0, v___f_158_);
lean_ctor_set(v___y_166_, 1, v___y_165_);
lean_ctor_set(v___y_166_, 2, v___f_159_);
return v___y_166_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_instInhabitedStateStack___redArg___unboxed___boxed(lean_object* v___dummy_167_){
_start:
{
lean_struct_o_u8_o_o_o_o v_res_168_; lean_object* v_r_169_; 
v_res_168_ = l_Lean_ScopedEnvExtension_instInhabitedStateStack___redArg___unboxed();
v_r_169_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_r_169_, 0, v_res_168_.f0);
lean_ctor_set(v_r_169_, 1, lean_box(v_res_168_.f1));
lean_ctor_set(v_r_169_, 2, v_res_168_.f2);
lean_ctor_set(v_r_169_, 3, v_res_168_.f3);
lean_ctor_set(v_r_169_, 4, v_res_168_.f4);
lean_ctor_set(v_r_169_, 5, v_res_168_.f5);
return v_r_169_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_instInhabitedStateStack___redArg___boxed(lean_object* v___dummy_170_){
_start:
{
lean_object* v_res_171_; 
v_res_171_ = l_Lean_ScopedEnvExtension_instInhabitedStateStack___redArg();
return v_res_171_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_instInhabitedStateStack(lean_object* v_a_172_, lean_object* v_a_173_, lean_object* v_a_174_){
_start:
{
lean_object* v___x_175_; 
v___x_175_ = lean_obj_once(&l_Lean_ScopedEnvExtension_instInhabitedStateStack_default___closed__0, &l_Lean_ScopedEnvExtension_instInhabitedStateStack_default___closed__0_once, _init_l_Lean_ScopedEnvExtension_instInhabitedStateStack_default___closed__0);
return v___x_175_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedGlobals_spec__0___redArg(lean_object* v_ofOLeanEntry_176_, lean_object* v_addImportedEntry_177_, lean_object* v_as_178_, size_t v_sz_179_, size_t v_i_180_, lean_object* v_b_181_, lean_object* v___y_182_){
_start:
{
uint8_t v___x_184_; 
v___x_184_ = lean_usize_dec_lt(v_i_180_, v_sz_179_);
if (v___x_184_ == 0)
{
lean_object* v___x_185_; 
lean_dec(v_addImportedEntry_177_);
lean_dec_ref(v_ofOLeanEntry_176_);
v___x_185_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_185_, 0, v_b_181_);
return v___x_185_;
}
else
{
lean_object* v_a_187_; lean_object* v_a_191_; 
v_a_191_ = lean_array_uget_borrowed(v_as_178_, v_i_180_);
if (lean_obj_tag(v_a_191_) == 0)
{
lean_object* v_a_192_; lean_object* v___x_193_; 
v_a_192_ = lean_ctor_get(v_a_191_, 0);
lean_inc_ref(v_ofOLeanEntry_176_);
lean_inc_ref(v___y_182_);
lean_inc(v_a_192_);
lean_inc(v_b_181_);
v___x_193_ = lean_apply_4(v_ofOLeanEntry_176_, v_b_181_, v_a_192_, v___y_182_, lean_box(0));
if (lean_obj_tag(v___x_193_) == 0)
{
lean_object* v_a_194_; lean_object* v___x_195_; 
v_a_194_ = lean_ctor_get(v___x_193_, 0);
lean_inc(v_a_194_);
lean_dec_ref_known(v___x_193_, 1);
lean_inc(v_addImportedEntry_177_);
v___x_195_ = lean_apply_2(v_addImportedEntry_177_, v_b_181_, v_a_194_);
v_a_187_ = v___x_195_;
goto v___jp_186_;
}
else
{
lean_object* v_a_196_; lean_object* v___x_198_; uint8_t v_isShared_199_; uint8_t v_isSharedCheck_203_; 
lean_dec(v_b_181_);
lean_dec(v_addImportedEntry_177_);
lean_dec_ref(v_ofOLeanEntry_176_);
v_a_196_ = lean_ctor_get(v___x_193_, 0);
v_isSharedCheck_203_ = !lean_is_exclusive(v___x_193_);
if (v_isSharedCheck_203_ == 0)
{
v___x_198_ = v___x_193_;
v_isShared_199_ = v_isSharedCheck_203_;
goto v_resetjp_197_;
}
else
{
lean_inc(v_a_196_);
lean_dec(v___x_193_);
v___x_198_ = lean_box(0);
v_isShared_199_ = v_isSharedCheck_203_;
goto v_resetjp_197_;
}
v_resetjp_197_:
{
lean_object* v___x_201_; 
if (v_isShared_199_ == 0)
{
v___x_201_ = v___x_198_;
goto v_reusejp_200_;
}
else
{
lean_object* v_reuseFailAlloc_202_; 
v_reuseFailAlloc_202_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_202_, 0, v_a_196_);
v___x_201_ = v_reuseFailAlloc_202_;
goto v_reusejp_200_;
}
v_reusejp_200_:
{
return v___x_201_;
}
}
}
}
else
{
v_a_187_ = v_b_181_;
goto v___jp_186_;
}
v___jp_186_:
{
size_t v___x_188_; size_t v___x_189_; 
v___x_188_ = ((size_t)1ULL);
v___x_189_ = lean_usize_add(v_i_180_, v___x_188_);
v_i_180_ = v___x_189_;
v_b_181_ = v_a_187_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedGlobals_spec__0___redArg___boxed(lean_object* v_ofOLeanEntry_204_, lean_object* v_addImportedEntry_205_, lean_object* v_as_206_, lean_object* v_sz_207_, lean_object* v_i_208_, lean_object* v_b_209_, lean_object* v___y_210_, lean_object* v___y_211_){
_start:
{
size_t v_sz_boxed_212_; size_t v_i_boxed_213_; lean_object* v_res_214_; 
v_sz_boxed_212_ = lean_unbox_usize(v_sz_207_);
lean_dec(v_sz_207_);
v_i_boxed_213_ = lean_unbox_usize(v_i_208_);
lean_dec(v_i_208_);
v_res_214_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedGlobals_spec__0___redArg(v_ofOLeanEntry_204_, v_addImportedEntry_205_, v_as_206_, v_sz_boxed_212_, v_i_boxed_213_, v_b_209_, v___y_210_);
lean_dec_ref(v___y_210_);
lean_dec_ref(v_as_206_);
return v_res_214_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedGlobals_spec__1___redArg(lean_object* v_ofOLeanEntry_215_, lean_object* v_addImportedEntry_216_, lean_object* v_as_217_, size_t v_sz_218_, size_t v_i_219_, lean_object* v_b_220_, lean_object* v___y_221_){
_start:
{
uint8_t v___x_223_; 
v___x_223_ = lean_usize_dec_lt(v_i_219_, v_sz_218_);
if (v___x_223_ == 0)
{
lean_object* v___x_224_; 
lean_dec(v_addImportedEntry_216_);
lean_dec_ref(v_ofOLeanEntry_215_);
v___x_224_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_224_, 0, v_b_220_);
return v___x_224_;
}
else
{
lean_object* v_a_225_; size_t v_sz_226_; size_t v___x_227_; lean_object* v___x_228_; 
v_a_225_ = lean_array_uget_borrowed(v_as_217_, v_i_219_);
v_sz_226_ = lean_array_size(v_a_225_);
v___x_227_ = ((size_t)0ULL);
lean_inc(v_addImportedEntry_216_);
lean_inc_ref(v_ofOLeanEntry_215_);
v___x_228_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedGlobals_spec__0___redArg(v_ofOLeanEntry_215_, v_addImportedEntry_216_, v_a_225_, v_sz_226_, v___x_227_, v_b_220_, v___y_221_);
if (lean_obj_tag(v___x_228_) == 0)
{
lean_object* v_a_229_; size_t v___x_230_; size_t v___x_231_; 
v_a_229_ = lean_ctor_get(v___x_228_, 0);
lean_inc(v_a_229_);
lean_dec_ref_known(v___x_228_, 1);
v___x_230_ = ((size_t)1ULL);
v___x_231_ = lean_usize_add(v_i_219_, v___x_230_);
v_i_219_ = v___x_231_;
v_b_220_ = v_a_229_;
goto _start;
}
else
{
lean_dec(v_addImportedEntry_216_);
lean_dec_ref(v_ofOLeanEntry_215_);
return v___x_228_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedGlobals_spec__1___redArg___boxed(lean_object* v_ofOLeanEntry_233_, lean_object* v_addImportedEntry_234_, lean_object* v_as_235_, lean_object* v_sz_236_, lean_object* v_i_237_, lean_object* v_b_238_, lean_object* v___y_239_, lean_object* v___y_240_){
_start:
{
size_t v_sz_boxed_241_; size_t v_i_boxed_242_; lean_object* v_res_243_; 
v_sz_boxed_241_ = lean_unbox_usize(v_sz_236_);
lean_dec(v_sz_236_);
v_i_boxed_242_ = lean_unbox_usize(v_i_237_);
lean_dec(v_i_237_);
v_res_243_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedGlobals_spec__1___redArg(v_ofOLeanEntry_233_, v_addImportedEntry_234_, v_as_235_, v_sz_boxed_241_, v_i_boxed_242_, v_b_238_, v___y_239_);
lean_dec_ref(v___y_239_);
lean_dec_ref(v_as_235_);
return v_res_243_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_addImportedGlobals___redArg(lean_object* v_mkInitial_244_, lean_object* v_ofOLeanEntry_245_, lean_object* v_addImportedEntry_246_, lean_object* v_as_247_, lean_object* v_a_248_){
_start:
{
lean_object* v___x_250_; 
v___x_250_ = lean_apply_1(v_mkInitial_244_, lean_box(0));
if (lean_obj_tag(v___x_250_) == 0)
{
lean_object* v_a_251_; size_t v_sz_252_; size_t v___x_253_; lean_object* v___x_254_; 
v_a_251_ = lean_ctor_get(v___x_250_, 0);
lean_inc(v_a_251_);
lean_dec_ref_known(v___x_250_, 1);
v_sz_252_ = lean_array_size(v_as_247_);
v___x_253_ = ((size_t)0ULL);
v___x_254_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedGlobals_spec__1___redArg(v_ofOLeanEntry_245_, v_addImportedEntry_246_, v_as_247_, v_sz_252_, v___x_253_, v_a_251_, v_a_248_);
return v___x_254_;
}
else
{
lean_dec(v_addImportedEntry_246_);
lean_dec_ref(v_ofOLeanEntry_245_);
return v___x_250_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_addImportedGlobals___redArg___boxed(lean_object* v_mkInitial_255_, lean_object* v_ofOLeanEntry_256_, lean_object* v_addImportedEntry_257_, lean_object* v_as_258_, lean_object* v_a_259_, lean_object* v_a_260_){
_start:
{
lean_object* v_res_261_; 
v_res_261_ = l_Lean_ScopedEnvExtension_addImportedGlobals___redArg(v_mkInitial_255_, v_ofOLeanEntry_256_, v_addImportedEntry_257_, v_as_258_, v_a_259_);
lean_dec_ref(v_a_259_);
lean_dec_ref(v_as_258_);
return v_res_261_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_addImportedGlobals(lean_object* v_00_u03c3_262_, lean_object* v_00_u03b1_263_, lean_object* v_00_u03b2_264_, lean_object* v_mkInitial_265_, lean_object* v_ofOLeanEntry_266_, lean_object* v_addImportedEntry_267_, lean_object* v_as_268_, lean_object* v_a_269_){
_start:
{
lean_object* v___x_271_; 
v___x_271_ = l_Lean_ScopedEnvExtension_addImportedGlobals___redArg(v_mkInitial_265_, v_ofOLeanEntry_266_, v_addImportedEntry_267_, v_as_268_, v_a_269_);
return v___x_271_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_addImportedGlobals___boxed(lean_object* v_00_u03c3_272_, lean_object* v_00_u03b1_273_, lean_object* v_00_u03b2_274_, lean_object* v_mkInitial_275_, lean_object* v_ofOLeanEntry_276_, lean_object* v_addImportedEntry_277_, lean_object* v_as_278_, lean_object* v_a_279_, lean_object* v_a_280_){
_start:
{
lean_object* v_res_281_; 
v_res_281_ = l_Lean_ScopedEnvExtension_addImportedGlobals(v_00_u03c3_272_, v_00_u03b1_273_, v_00_u03b2_274_, v_mkInitial_275_, v_ofOLeanEntry_276_, v_addImportedEntry_277_, v_as_278_, v_a_279_);
lean_dec_ref(v_a_279_);
lean_dec_ref(v_as_278_);
return v_res_281_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedGlobals_spec__0(lean_object* v_00_u03b1_282_, lean_object* v_00_u03c3_283_, lean_object* v_00_u03b2_284_, lean_object* v_ofOLeanEntry_285_, lean_object* v_addImportedEntry_286_, lean_object* v_as_287_, size_t v_sz_288_, size_t v_i_289_, lean_object* v_b_290_, lean_object* v___y_291_){
_start:
{
lean_object* v___x_293_; 
v___x_293_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedGlobals_spec__0___redArg(v_ofOLeanEntry_285_, v_addImportedEntry_286_, v_as_287_, v_sz_288_, v_i_289_, v_b_290_, v___y_291_);
return v___x_293_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedGlobals_spec__0___boxed(lean_object* v_00_u03b1_294_, lean_object* v_00_u03c3_295_, lean_object* v_00_u03b2_296_, lean_object* v_ofOLeanEntry_297_, lean_object* v_addImportedEntry_298_, lean_object* v_as_299_, lean_object* v_sz_300_, lean_object* v_i_301_, lean_object* v_b_302_, lean_object* v___y_303_, lean_object* v___y_304_){
_start:
{
size_t v_sz_boxed_305_; size_t v_i_boxed_306_; lean_object* v_res_307_; 
v_sz_boxed_305_ = lean_unbox_usize(v_sz_300_);
lean_dec(v_sz_300_);
v_i_boxed_306_ = lean_unbox_usize(v_i_301_);
lean_dec(v_i_301_);
v_res_307_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedGlobals_spec__0(v_00_u03b1_294_, v_00_u03c3_295_, v_00_u03b2_296_, v_ofOLeanEntry_297_, v_addImportedEntry_298_, v_as_299_, v_sz_boxed_305_, v_i_boxed_306_, v_b_302_, v___y_303_);
lean_dec_ref(v___y_303_);
lean_dec_ref(v_as_299_);
return v_res_307_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedGlobals_spec__1(lean_object* v_00_u03b1_308_, lean_object* v_00_u03c3_309_, lean_object* v_00_u03b2_310_, lean_object* v_ofOLeanEntry_311_, lean_object* v_addImportedEntry_312_, lean_object* v_as_313_, size_t v_sz_314_, size_t v_i_315_, lean_object* v_b_316_, lean_object* v___y_317_){
_start:
{
lean_object* v___x_319_; 
v___x_319_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedGlobals_spec__1___redArg(v_ofOLeanEntry_311_, v_addImportedEntry_312_, v_as_313_, v_sz_314_, v_i_315_, v_b_316_, v___y_317_);
return v___x_319_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedGlobals_spec__1___boxed(lean_object* v_00_u03b1_320_, lean_object* v_00_u03c3_321_, lean_object* v_00_u03b2_322_, lean_object* v_ofOLeanEntry_323_, lean_object* v_addImportedEntry_324_, lean_object* v_as_325_, lean_object* v_sz_326_, lean_object* v_i_327_, lean_object* v_b_328_, lean_object* v___y_329_, lean_object* v___y_330_){
_start:
{
size_t v_sz_boxed_331_; size_t v_i_boxed_332_; lean_object* v_res_333_; 
v_sz_boxed_331_ = lean_unbox_usize(v_sz_326_);
lean_dec(v_sz_326_);
v_i_boxed_332_ = lean_unbox_usize(v_i_327_);
lean_dec(v_i_327_);
v_res_333_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedGlobals_spec__1(v_00_u03b1_320_, v_00_u03c3_321_, v_00_u03b2_322_, v_ofOLeanEntry_323_, v_addImportedEntry_324_, v_as_325_, v_sz_boxed_331_, v_i_boxed_332_, v_b_328_, v___y_329_);
lean_dec_ref(v___y_329_);
lean_dec_ref(v_as_325_);
return v_res_333_;
}
}
static lean_object* _init_l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__12(void){
_start:
{
lean_object* v___x_360_; lean_object* v___x_361_; 
v___x_360_ = ((lean_object*)(l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__10));
v___x_361_ = l_Lean_mkAtom(v___x_360_);
return v___x_361_;
}
}
static lean_object* _init_l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__13(void){
_start:
{
lean_object* v___x_362_; lean_object* v___x_363_; lean_object* v___x_364_; 
v___x_362_ = lean_obj_once(&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__12, &l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__12_once, _init_l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__12);
v___x_363_ = ((lean_object*)(l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__5));
v___x_364_ = lean_array_push(v___x_363_, v___x_362_);
return v___x_364_;
}
}
static lean_object* _init_l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__18(void){
_start:
{
lean_object* v___x_373_; lean_object* v___x_374_; 
v___x_373_ = ((lean_object*)(l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__17));
v___x_374_ = l_Lean_mkAtom(v___x_373_);
return v___x_374_;
}
}
static lean_object* _init_l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__19(void){
_start:
{
lean_object* v___x_375_; lean_object* v___x_376_; lean_object* v___x_377_; 
v___x_375_ = lean_obj_once(&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__18, &l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__18_once, _init_l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__18);
v___x_376_ = ((lean_object*)(l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__5));
v___x_377_ = lean_array_push(v___x_376_, v___x_375_);
return v___x_377_;
}
}
static lean_object* _init_l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__20(void){
_start:
{
lean_object* v___x_378_; lean_object* v___x_379_; lean_object* v___x_380_; lean_object* v___x_381_; 
v___x_378_ = lean_obj_once(&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__19, &l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__19_once, _init_l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__19);
v___x_379_ = ((lean_object*)(l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__16));
v___x_380_ = lean_box(2);
v___x_381_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_381_, 0, v___x_380_);
lean_ctor_set(v___x_381_, 1, v___x_379_);
lean_ctor_set(v___x_381_, 2, v___x_378_);
return v___x_381_;
}
}
static lean_object* _init_l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__21(void){
_start:
{
lean_object* v___x_382_; lean_object* v___x_383_; lean_object* v___x_384_; 
v___x_382_ = lean_obj_once(&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__20, &l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__20_once, _init_l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__20);
v___x_383_ = lean_obj_once(&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__13, &l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__13_once, _init_l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__13);
v___x_384_ = lean_array_push(v___x_383_, v___x_382_);
return v___x_384_;
}
}
static lean_object* _init_l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__22(void){
_start:
{
lean_object* v___x_385_; lean_object* v___x_386_; lean_object* v___x_387_; lean_object* v___x_388_; 
v___x_385_ = lean_obj_once(&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__21, &l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__21_once, _init_l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__21);
v___x_386_ = ((lean_object*)(l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__11));
v___x_387_ = lean_box(2);
v___x_388_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_388_, 0, v___x_387_);
lean_ctor_set(v___x_388_, 1, v___x_386_);
lean_ctor_set(v___x_388_, 2, v___x_385_);
return v___x_388_;
}
}
static lean_object* _init_l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__23(void){
_start:
{
lean_object* v___x_389_; lean_object* v___x_390_; lean_object* v___x_391_; 
v___x_389_ = lean_obj_once(&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__22, &l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__22_once, _init_l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__22);
v___x_390_ = ((lean_object*)(l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__5));
v___x_391_ = lean_array_push(v___x_390_, v___x_389_);
return v___x_391_;
}
}
static lean_object* _init_l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__24(void){
_start:
{
lean_object* v___x_392_; lean_object* v___x_393_; lean_object* v___x_394_; lean_object* v___x_395_; 
v___x_392_ = lean_obj_once(&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__23, &l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__23_once, _init_l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__23);
v___x_393_ = ((lean_object*)(l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__9));
v___x_394_ = lean_box(2);
v___x_395_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_395_, 0, v___x_394_);
lean_ctor_set(v___x_395_, 1, v___x_393_);
lean_ctor_set(v___x_395_, 2, v___x_392_);
return v___x_395_;
}
}
static lean_object* _init_l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__25(void){
_start:
{
lean_object* v___x_396_; lean_object* v___x_397_; lean_object* v___x_398_; 
v___x_396_ = lean_obj_once(&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__24, &l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__24_once, _init_l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__24);
v___x_397_ = ((lean_object*)(l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__5));
v___x_398_ = lean_array_push(v___x_397_, v___x_396_);
return v___x_398_;
}
}
static lean_object* _init_l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__26(void){
_start:
{
lean_object* v___x_399_; lean_object* v___x_400_; lean_object* v___x_401_; lean_object* v___x_402_; 
v___x_399_ = lean_obj_once(&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__25, &l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__25_once, _init_l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__25);
v___x_400_ = ((lean_object*)(l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__7));
v___x_401_ = lean_box(2);
v___x_402_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_402_, 0, v___x_401_);
lean_ctor_set(v___x_402_, 1, v___x_400_);
lean_ctor_set(v___x_402_, 2, v___x_399_);
return v___x_402_;
}
}
static lean_object* _init_l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__27(void){
_start:
{
lean_object* v___x_403_; lean_object* v___x_404_; lean_object* v___x_405_; 
v___x_403_ = lean_obj_once(&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__26, &l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__26_once, _init_l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__26);
v___x_404_ = ((lean_object*)(l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__5));
v___x_405_ = lean_array_push(v___x_404_, v___x_403_);
return v___x_405_;
}
}
static lean_object* _init_l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__28(void){
_start:
{
lean_object* v___x_406_; lean_object* v___x_407_; lean_object* v___x_408_; lean_object* v___x_409_; 
v___x_406_ = lean_obj_once(&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__27, &l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__27_once, _init_l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__27);
v___x_407_ = ((lean_object*)(l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__4));
v___x_408_ = lean_box(2);
v___x_409_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_409_, 0, v___x_408_);
lean_ctor_set(v___x_409_, 1, v___x_407_);
lean_ctor_set(v___x_409_, 2, v___x_406_);
return v___x_409_;
}
}
static lean_object* _init_l_Lean_ScopedEnvExtension_Descr_name___autoParam(void){
_start:
{
lean_object* v___x_410_; 
v___x_410_ = lean_obj_once(&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__28, &l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__28_once, _init_l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__28);
return v___x_410_;
}
}
LEAN_EXPORT uint8_t l_Lean_ScopedEnvExtension_Descr_tracksScopes___redArg(lean_object* v_descr_411_){
_start:
{
uint8_t v_trackGen_412_; 
v_trackGen_412_ = lean_ctor_get_uint8(v_descr_411_, sizeof(void*)*10);
if (v_trackGen_412_ == 0)
{
uint8_t v_logWrites_413_; 
v_logWrites_413_ = lean_ctor_get_uint8(v_descr_411_, sizeof(void*)*10 + 1);
return v_logWrites_413_;
}
else
{
return v_trackGen_412_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_Descr_tracksScopes___redArg___boxed(lean_object* v_descr_414_){
_start:
{
uint8_t v_res_415_; lean_object* v_r_416_; 
v_res_415_ = l_Lean_ScopedEnvExtension_Descr_tracksScopes___redArg(v_descr_414_);
lean_dec_ref(v_descr_414_);
v_r_416_ = lean_box(v_res_415_);
return v_r_416_;
}
}
LEAN_EXPORT uint8_t l_Lean_ScopedEnvExtension_Descr_tracksScopes(lean_object* v_00_u03b1_417_, lean_object* v_00_u03b2_418_, lean_object* v_00_u03c3_419_, lean_object* v_descr_420_){
_start:
{
uint8_t v___x_421_; 
v___x_421_ = l_Lean_ScopedEnvExtension_Descr_tracksScopes___redArg(v_descr_420_);
return v___x_421_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_Descr_tracksScopes___boxed(lean_object* v_00_u03b1_422_, lean_object* v_00_u03b2_423_, lean_object* v_00_u03c3_424_, lean_object* v_descr_425_){
_start:
{
uint8_t v_res_426_; lean_object* v_r_427_; 
v_res_426_ = l_Lean_ScopedEnvExtension_Descr_tracksScopes(v_00_u03b1_422_, v_00_u03b2_423_, v_00_u03c3_424_, v_descr_425_);
lean_dec_ref(v_descr_425_);
v_r_427_ = lean_box(v_res_426_);
return v_r_427_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_Descr_noteScopeChange___redArg(lean_object* v_descr_428_, lean_object* v_s_429_, lean_object* v_b_430_){
_start:
{
uint8_t v___x_431_; 
v___x_431_ = l_Lean_ScopedEnvExtension_Descr_tracksScopes___redArg(v_descr_428_);
if (v___x_431_ == 0)
{
lean_dec(v_b_430_);
lean_dec_ref(v_descr_428_);
return v_s_429_;
}
else
{
lean_object* v_entryDecl_x3f_432_; 
v_entryDecl_x3f_432_ = lean_ctor_get(v_descr_428_, 8);
lean_inc(v_entryDecl_x3f_432_);
lean_dec_ref(v_descr_428_);
if (lean_obj_tag(v_entryDecl_x3f_432_) == 0)
{
lean_object* v_state_433_; lean_object* v_activeScopes_434_; uint8_t v_delimitsLocal_435_; lean_object* v_scopeChangedDecls_436_; lean_object* v___x_438_; uint8_t v_isShared_439_; uint8_t v_isSharedCheck_443_; 
lean_dec(v_b_430_);
v_state_433_ = lean_ctor_get(v_s_429_, 0);
v_activeScopes_434_ = lean_ctor_get(v_s_429_, 1);
v_delimitsLocal_435_ = lean_ctor_get_uint8(v_s_429_, sizeof(void*)*3);
v_scopeChangedDecls_436_ = lean_ctor_get(v_s_429_, 2);
v_isSharedCheck_443_ = !lean_is_exclusive(v_s_429_);
if (v_isSharedCheck_443_ == 0)
{
v___x_438_ = v_s_429_;
v_isShared_439_ = v_isSharedCheck_443_;
goto v_resetjp_437_;
}
else
{
lean_inc(v_scopeChangedDecls_436_);
lean_inc(v_activeScopes_434_);
lean_inc(v_state_433_);
lean_dec(v_s_429_);
v___x_438_ = lean_box(0);
v_isShared_439_ = v_isSharedCheck_443_;
goto v_resetjp_437_;
}
v_resetjp_437_:
{
lean_object* v___x_441_; 
if (v_isShared_439_ == 0)
{
v___x_441_ = v___x_438_;
goto v_reusejp_440_;
}
else
{
lean_object* v_reuseFailAlloc_442_; 
v_reuseFailAlloc_442_ = lean_alloc_ctor(0, 3, 2);
lean_ctor_set(v_reuseFailAlloc_442_, 0, v_state_433_);
lean_ctor_set(v_reuseFailAlloc_442_, 1, v_activeScopes_434_);
lean_ctor_set(v_reuseFailAlloc_442_, 2, v_scopeChangedDecls_436_);
lean_ctor_set_uint8(v_reuseFailAlloc_442_, sizeof(void*)*3, v_delimitsLocal_435_);
v___x_441_ = v_reuseFailAlloc_442_;
goto v_reusejp_440_;
}
v_reusejp_440_:
{
lean_ctor_set_uint8(v___x_441_, sizeof(void*)*3 + 1, v___x_431_);
return v___x_441_;
}
}
}
else
{
lean_object* v_state_444_; lean_object* v_activeScopes_445_; uint8_t v_delimitsLocal_446_; lean_object* v_scopeChangedDecls_447_; lean_object* v___x_449_; uint8_t v_isShared_450_; uint8_t v_isSharedCheck_457_; 
v_state_444_ = lean_ctor_get(v_s_429_, 0);
v_activeScopes_445_ = lean_ctor_get(v_s_429_, 1);
v_delimitsLocal_446_ = lean_ctor_get_uint8(v_s_429_, sizeof(void*)*3);
v_scopeChangedDecls_447_ = lean_ctor_get(v_s_429_, 2);
v_isSharedCheck_457_ = !lean_is_exclusive(v_s_429_);
if (v_isSharedCheck_457_ == 0)
{
v___x_449_ = v_s_429_;
v_isShared_450_ = v_isSharedCheck_457_;
goto v_resetjp_448_;
}
else
{
lean_inc(v_scopeChangedDecls_447_);
lean_inc(v_activeScopes_445_);
lean_inc(v_state_444_);
lean_dec(v_s_429_);
v___x_449_ = lean_box(0);
v_isShared_450_ = v_isSharedCheck_457_;
goto v_resetjp_448_;
}
v_resetjp_448_:
{
lean_object* v_val_451_; lean_object* v___x_452_; lean_object* v___x_453_; lean_object* v___x_455_; 
v_val_451_ = lean_ctor_get(v_entryDecl_x3f_432_, 0);
lean_inc(v_val_451_);
lean_dec_ref_known(v_entryDecl_x3f_432_, 1);
v___x_452_ = lean_apply_1(v_val_451_, v_b_430_);
v___x_453_ = lean_array_push(v_scopeChangedDecls_447_, v___x_452_);
if (v_isShared_450_ == 0)
{
lean_ctor_set(v___x_449_, 2, v___x_453_);
v___x_455_ = v___x_449_;
goto v_reusejp_454_;
}
else
{
lean_object* v_reuseFailAlloc_456_; 
v_reuseFailAlloc_456_ = lean_alloc_ctor(0, 3, 2);
lean_ctor_set(v_reuseFailAlloc_456_, 0, v_state_444_);
lean_ctor_set(v_reuseFailAlloc_456_, 1, v_activeScopes_445_);
lean_ctor_set(v_reuseFailAlloc_456_, 2, v___x_453_);
lean_ctor_set_uint8(v_reuseFailAlloc_456_, sizeof(void*)*3, v_delimitsLocal_446_);
v___x_455_ = v_reuseFailAlloc_456_;
goto v_reusejp_454_;
}
v_reusejp_454_:
{
lean_ctor_set_uint8(v___x_455_, sizeof(void*)*3 + 1, v___x_431_);
return v___x_455_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_Descr_noteScopeChange(lean_object* v_00_u03b1_458_, lean_object* v_00_u03b2_459_, lean_object* v_00_u03c3_460_, lean_object* v_descr_461_, lean_object* v_s_462_, lean_object* v_b_463_){
_start:
{
lean_object* v___x_464_; 
v___x_464_ = l_Lean_ScopedEnvExtension_Descr_noteScopeChange___redArg(v_descr_461_, v_s_462_, v_b_463_);
return v___x_464_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___lam__0(lean_object* v_x_468_, lean_object* v___y_469_, lean_object* v___y_470_){
_start:
{
lean_object* v___x_472_; lean_object* v___x_473_; 
v___x_472_ = ((lean_object*)(l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___lam__0___closed__1));
v___x_473_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_473_, 0, v___x_472_);
return v___x_473_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___lam__0___boxed(lean_object* v_x_474_, lean_object* v___y_475_, lean_object* v___y_476_, lean_object* v___y_477_){
_start:
{
lean_object* v_res_478_; 
v_res_478_ = l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___lam__0(v_x_474_, v___y_475_, v___y_476_);
lean_dec_ref(v___y_476_);
lean_dec(v___y_475_);
lean_dec(v_x_474_);
return v_res_478_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___lam__1(lean_object* v_inst_479_, lean_object* v_x_480_){
_start:
{
lean_inc(v_inst_479_);
return v_inst_479_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___lam__1___boxed(lean_object* v_inst_481_, lean_object* v_x_482_){
_start:
{
lean_object* v_res_483_; 
v_res_483_ = l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___lam__1(v_inst_481_, v_x_482_);
lean_dec(v_x_482_);
lean_dec(v_inst_481_);
return v_res_483_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___lam__2(lean_object* v_s_484_, lean_object* v_x_485_){
_start:
{
lean_inc(v_s_484_);
return v_s_484_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___lam__2___boxed(lean_object* v_s_486_, lean_object* v_x_487_){
_start:
{
lean_object* v_res_488_; 
v_res_488_ = l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___lam__2(v_s_486_, v_x_487_);
lean_dec(v_x_487_);
lean_dec(v_s_486_);
return v_res_488_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___lam__3(lean_object* v_x_489_, lean_object* v_a_490_){
_start:
{
lean_object* v___x_491_; lean_object* v___x_492_; 
v___x_491_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_491_, 0, v_a_490_);
lean_inc_ref_n(v___x_491_, 2);
v___x_492_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_492_, 0, v___x_491_);
lean_ctor_set(v___x_492_, 1, v___x_491_);
lean_ctor_set(v___x_492_, 2, v___x_491_);
return v___x_492_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___lam__3___boxed(lean_object* v_x_493_, lean_object* v_a_494_){
_start:
{
lean_object* v_res_495_; 
v_res_495_ = l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___lam__3(v_x_493_, v_a_494_);
lean_dec_ref(v_x_493_);
return v_res_495_;
}
}
static lean_object* _init_l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___closed__3(void){
_start:
{
lean_object* v___x_499_; lean_object* v___x_500_; 
v___x_499_ = l_instInhabitedError;
v___x_500_ = lean_alloc_closure((void*)(l_instInhabitedEIO___aux__1___boxed), 4, 3);
lean_closure_set(v___x_500_, 0, lean_box(0));
lean_closure_set(v___x_500_, 1, lean_box(0));
lean_closure_set(v___x_500_, 2, v___x_499_);
return v___x_500_;
}
}
static lean_object* _init_l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___closed__5(void){
_start:
{
lean_object* v___f_502_; lean_object* v___f_503_; lean_object* v___x_504_; lean_object* v___x_505_; 
v___f_502_ = ((lean_object*)(l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___closed__1));
v___f_503_ = ((lean_object*)(l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___closed__0));
v___x_504_ = lean_obj_once(&l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___closed__3, &l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___closed__3_once, _init_l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___closed__3);
v___x_505_ = lean_alloc_closure((void*)(l_Lean_ScopedEnvExtension_addImportedGlobals___boxed), 9, 6);
lean_closure_set(v___x_505_, 0, lean_box(0));
lean_closure_set(v___x_505_, 1, lean_box(0));
lean_closure_set(v___x_505_, 2, lean_box(0));
lean_closure_set(v___x_505_, 3, v___x_504_);
lean_closure_set(v___x_505_, 4, v___f_503_);
lean_closure_set(v___x_505_, 5, v___f_502_);
return v___x_505_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg(lean_object* v_inst_506_){
_start:
{
lean_object* v___f_507_; lean_object* v___f_508_; lean_object* v___f_509_; lean_object* v___f_510_; lean_object* v___x_511_; lean_object* v___x_512_; lean_object* v___x_513_; uint8_t v___x_514_; lean_object* v___x_515_; lean_object* v___x_516_; lean_object* v___x_517_; 
v___f_507_ = ((lean_object*)(l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___closed__0));
v___f_508_ = lean_alloc_closure((void*)(l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___lam__1___boxed), 2, 1);
lean_closure_set(v___f_508_, 0, v_inst_506_);
v___f_509_ = ((lean_object*)(l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___closed__1));
v___f_510_ = ((lean_object*)(l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___closed__2));
v___x_511_ = lean_box(0);
v___x_512_ = lean_obj_once(&l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___closed__3, &l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___closed__3_once, _init_l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___closed__3);
v___x_513_ = ((lean_object*)(l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___closed__4));
v___x_514_ = 0;
v___x_515_ = lean_box(0);
v___x_516_ = lean_obj_once(&l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___closed__5, &l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___closed__5_once, _init_l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___closed__5);
v___x_517_ = lean_alloc_ctor(0, 10, 2);
lean_ctor_set(v___x_517_, 0, v___x_511_);
lean_ctor_set(v___x_517_, 1, v___x_512_);
lean_ctor_set(v___x_517_, 2, v___f_507_);
lean_ctor_set(v___x_517_, 3, v___f_508_);
lean_ctor_set(v___x_517_, 4, v___f_509_);
lean_ctor_set(v___x_517_, 5, v___f_509_);
lean_ctor_set(v___x_517_, 6, v___x_513_);
lean_ctor_set(v___x_517_, 7, v___f_510_);
lean_ctor_set(v___x_517_, 8, v___x_515_);
lean_ctor_set(v___x_517_, 9, v___x_516_);
lean_ctor_set_uint8(v___x_517_, sizeof(void*)*10, v___x_514_);
lean_ctor_set_uint8(v___x_517_, sizeof(void*)*10 + 1, v___x_514_);
return v___x_517_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_instInhabitedDescr(lean_object* v_00_u03b1_518_, lean_object* v_00_u03b2_519_, lean_object* v_00_u03c3_520_, lean_object* v_inst_521_){
_start:
{
lean_object* v___x_522_; 
v___x_522_ = l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg(v_inst_521_);
return v___x_522_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_mkInitial___redArg(lean_object* v_descr_525_){
_start:
{
lean_object* v_mkInitial_527_; lean_object* v___x_528_; 
v_mkInitial_527_ = lean_ctor_get(v_descr_525_, 1);
lean_inc_ref(v_mkInitial_527_);
lean_dec_ref(v_descr_525_);
v___x_528_ = lean_apply_1(v_mkInitial_527_, lean_box(0));
if (lean_obj_tag(v___x_528_) == 0)
{
lean_object* v_a_529_; lean_object* v___x_531_; uint8_t v_isShared_532_; uint8_t v_isSharedCheck_545_; 
v_a_529_ = lean_ctor_get(v___x_528_, 0);
v_isSharedCheck_545_ = !lean_is_exclusive(v___x_528_);
if (v_isSharedCheck_545_ == 0)
{
v___x_531_ = v___x_528_;
v_isShared_532_ = v_isSharedCheck_545_;
goto v_resetjp_530_;
}
else
{
lean_inc(v_a_529_);
lean_dec(v___x_528_);
v___x_531_ = lean_box(0);
v_isShared_532_ = v_isSharedCheck_545_;
goto v_resetjp_530_;
}
v_resetjp_530_:
{
lean_object* v___x_533_; uint8_t v___x_534_; uint8_t v___x_535_; lean_object* v___x_536_; lean_object* v___x_537_; lean_object* v___x_538_; lean_object* v___x_539_; lean_object* v___x_540_; lean_object* v___x_541_; lean_object* v___x_543_; 
v___x_533_ = l_Lean_NameSet_empty;
v___x_534_ = 1;
v___x_535_ = 0;
v___x_536_ = ((lean_object*)(l_Lean_ScopedEnvExtension_mkInitial___redArg___closed__0));
v___x_537_ = lean_alloc_ctor(0, 3, 2);
lean_ctor_set(v___x_537_, 0, v_a_529_);
lean_ctor_set(v___x_537_, 1, v___x_533_);
lean_ctor_set(v___x_537_, 2, v___x_536_);
lean_ctor_set_uint8(v___x_537_, sizeof(void*)*3, v___x_534_);
lean_ctor_set_uint8(v___x_537_, sizeof(void*)*3 + 1, v___x_535_);
v___x_538_ = lean_box(0);
v___x_539_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_539_, 0, v___x_537_);
lean_ctor_set(v___x_539_, 1, v___x_538_);
v___x_540_ = lean_obj_once(&l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___redArg___closed__4, &l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___redArg___closed__4_once, _init_l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___redArg___closed__4);
v___x_541_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_541_, 0, v___x_539_);
lean_ctor_set(v___x_541_, 1, v___x_540_);
lean_ctor_set(v___x_541_, 2, v___x_538_);
if (v_isShared_532_ == 0)
{
lean_ctor_set(v___x_531_, 0, v___x_541_);
v___x_543_ = v___x_531_;
goto v_reusejp_542_;
}
else
{
lean_object* v_reuseFailAlloc_544_; 
v_reuseFailAlloc_544_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_544_, 0, v___x_541_);
v___x_543_ = v_reuseFailAlloc_544_;
goto v_reusejp_542_;
}
v_reusejp_542_:
{
return v___x_543_;
}
}
}
else
{
lean_object* v_a_546_; lean_object* v___x_548_; uint8_t v_isShared_549_; uint8_t v_isSharedCheck_553_; 
v_a_546_ = lean_ctor_get(v___x_528_, 0);
v_isSharedCheck_553_ = !lean_is_exclusive(v___x_528_);
if (v_isSharedCheck_553_ == 0)
{
v___x_548_ = v___x_528_;
v_isShared_549_ = v_isSharedCheck_553_;
goto v_resetjp_547_;
}
else
{
lean_inc(v_a_546_);
lean_dec(v___x_528_);
v___x_548_ = lean_box(0);
v_isShared_549_ = v_isSharedCheck_553_;
goto v_resetjp_547_;
}
v_resetjp_547_:
{
lean_object* v___x_551_; 
if (v_isShared_549_ == 0)
{
v___x_551_ = v___x_548_;
goto v_reusejp_550_;
}
else
{
lean_object* v_reuseFailAlloc_552_; 
v_reuseFailAlloc_552_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_552_, 0, v_a_546_);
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
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_mkInitial___redArg___boxed(lean_object* v_descr_554_, lean_object* v_a_555_){
_start:
{
lean_object* v_res_556_; 
v_res_556_ = l_Lean_ScopedEnvExtension_mkInitial___redArg(v_descr_554_);
return v_res_556_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_mkInitial(lean_object* v_00_u03b1_557_, lean_object* v_00_u03b2_558_, lean_object* v_00_u03c3_559_, lean_object* v_descr_560_){
_start:
{
lean_object* v___x_562_; 
v___x_562_ = l_Lean_ScopedEnvExtension_mkInitial___redArg(v_descr_560_);
return v___x_562_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_mkInitial___boxed(lean_object* v_00_u03b1_563_, lean_object* v_00_u03b2_564_, lean_object* v_00_u03c3_565_, lean_object* v_descr_566_, lean_object* v_a_567_){
_start:
{
lean_object* v_res_568_; 
v_res_568_ = l_Lean_ScopedEnvExtension_mkInitial(v_00_u03b1_563_, v_00_u03b2_564_, v_00_u03c3_565_, v_descr_566_);
return v_res_568_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_SMap_find_x3f___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__0_spec__1_spec__3___redArg(lean_object* v_a_569_, lean_object* v_x_570_){
_start:
{
if (lean_obj_tag(v_x_570_) == 0)
{
lean_object* v___x_571_; 
v___x_571_ = lean_box(0);
return v___x_571_;
}
else
{
lean_object* v_key_572_; lean_object* v_value_573_; lean_object* v_tail_574_; uint8_t v___x_575_; 
v_key_572_ = lean_ctor_get(v_x_570_, 0);
v_value_573_ = lean_ctor_get(v_x_570_, 1);
v_tail_574_ = lean_ctor_get(v_x_570_, 2);
v___x_575_ = lean_name_eq(v_key_572_, v_a_569_);
if (v___x_575_ == 0)
{
v_x_570_ = v_tail_574_;
goto _start;
}
else
{
lean_object* v___x_577_; 
lean_inc(v_value_573_);
v___x_577_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_577_, 0, v_value_573_);
return v___x_577_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_SMap_find_x3f___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__0_spec__1_spec__3___redArg___boxed(lean_object* v_a_578_, lean_object* v_x_579_){
_start:
{
lean_object* v_res_580_; 
v_res_580_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_SMap_find_x3f___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__0_spec__1_spec__3___redArg(v_a_578_, v_x_579_);
lean_dec(v_x_579_);
lean_dec(v_a_578_);
return v_res_580_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_SMap_find_x3f___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__0_spec__1___redArg(lean_object* v_m_581_, lean_object* v_a_582_){
_start:
{
lean_object* v_buckets_583_; lean_object* v___x_584_; uint64_t v___y_586_; 
v_buckets_583_ = lean_ctor_get(v_m_581_, 1);
v___x_584_ = lean_array_get_size(v_buckets_583_);
if (lean_obj_tag(v_a_582_) == 0)
{
uint64_t v___x_600_; 
v___x_600_ = 1723ULL;
v___y_586_ = v___x_600_;
goto v___jp_585_;
}
else
{
uint64_t v_hash_601_; 
v_hash_601_ = lean_ctor_get_uint64(v_a_582_, sizeof(void*)*2);
v___y_586_ = v_hash_601_;
goto v___jp_585_;
}
v___jp_585_:
{
uint64_t v___x_587_; uint64_t v___x_588_; uint64_t v_fold_589_; uint64_t v___x_590_; uint64_t v___x_591_; uint64_t v___x_592_; size_t v___x_593_; size_t v___x_594_; size_t v___x_595_; size_t v___x_596_; size_t v___x_597_; lean_object* v___x_598_; lean_object* v___x_599_; 
v___x_587_ = 32ULL;
v___x_588_ = lean_uint64_shift_right(v___y_586_, v___x_587_);
v_fold_589_ = lean_uint64_xor(v___y_586_, v___x_588_);
v___x_590_ = 16ULL;
v___x_591_ = lean_uint64_shift_right(v_fold_589_, v___x_590_);
v___x_592_ = lean_uint64_xor(v_fold_589_, v___x_591_);
v___x_593_ = lean_uint64_to_usize(v___x_592_);
v___x_594_ = lean_usize_of_nat(v___x_584_);
v___x_595_ = ((size_t)1ULL);
v___x_596_ = lean_usize_sub(v___x_594_, v___x_595_);
v___x_597_ = lean_usize_land(v___x_593_, v___x_596_);
v___x_598_ = lean_array_uget_borrowed(v_buckets_583_, v___x_597_);
v___x_599_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_SMap_find_x3f___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__0_spec__1_spec__3___redArg(v_a_582_, v___x_598_);
return v___x_599_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_SMap_find_x3f___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__0_spec__1___redArg___boxed(lean_object* v_m_602_, lean_object* v_a_603_){
_start:
{
lean_object* v_res_604_; 
v_res_604_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_SMap_find_x3f___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__0_spec__1___redArg(v_m_602_, v_a_603_);
lean_dec(v_a_603_);
lean_dec_ref(v_m_602_);
return v_res_604_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__0_spec__0_spec__1_spec__3___redArg___usize(lean_object* v_keys_605_, lean_object* v_vals_606_, size_t v_i_607_, lean_object* v_k_608_){
_start:
{
size_t v___x_609_; uint8_t v___x_610_; 
v___x_609_ = lean_array_size(v_keys_605_);
v___x_610_ = lean_usize_dec_lt(v_i_607_, v___x_609_);
if (v___x_610_ == 0)
{
lean_object* v___x_611_; 
v___x_611_ = lean_box(0);
return v___x_611_;
}
else
{
lean_object* v_k_x27_612_; uint8_t v___x_613_; 
v_k_x27_612_ = lean_array_uget_borrowed(v_keys_605_, v_i_607_);
v___x_613_ = lean_name_eq(v_k_608_, v_k_x27_612_);
if (v___x_613_ == 0)
{
size_t v___x_614_; size_t v___x_615_; 
v___x_614_ = ((size_t)1ULL);
v___x_615_ = lean_usize_add(v_i_607_, v___x_614_);
v_i_607_ = v___x_615_;
goto _start;
}
else
{
lean_object* v___x_617_; lean_object* v___x_618_; 
v___x_617_ = lean_array_uget_borrowed(v_vals_606_, v_i_607_);
lean_inc(v___x_617_);
v___x_618_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_618_, 0, v___x_617_);
return v___x_618_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__0_spec__0_spec__1_spec__3___redArg(lean_object* v_keys_619_, lean_object* v_vals_620_, lean_object* v_i_621_, lean_object* v_k_622_){
_start:
{
uint8_t v___x_623_; 
v___x_623_ = lean_is_scalar(v_i_621_);
if (v___x_623_ == 0)
{
lean_object* v___x_624_; uint8_t v___x_625_; 
v___x_624_ = lean_array_get_size(v_keys_619_);
v___x_625_ = lean_nat_dec_lt(v_i_621_, v___x_624_);
if (v___x_625_ == 0)
{
lean_object* v___x_626_; 
lean_dec(v_i_621_);
v___x_626_ = lean_box(0);
return v___x_626_;
}
else
{
lean_object* v_k_x27_627_; uint8_t v___x_628_; 
v_k_x27_627_ = lean_array_fget_borrowed(v_keys_619_, v_i_621_);
v___x_628_ = lean_name_eq(v_k_622_, v_k_x27_627_);
if (v___x_628_ == 0)
{
lean_object* v___x_629_; lean_object* v___x_630_; 
v___x_629_ = lean_unsigned_to_nat(1u);
v___x_630_ = lean_nat_add(v_i_621_, v___x_629_);
lean_dec(v_i_621_);
v_i_621_ = v___x_630_;
goto _start;
}
else
{
lean_object* v___x_632_; lean_object* v___x_633_; 
v___x_632_ = lean_array_fget_borrowed(v_vals_620_, v_i_621_);
lean_dec(v_i_621_);
lean_inc(v___x_632_);
v___x_633_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_633_, 0, v___x_632_);
return v___x_633_;
}
}
}
else
{
size_t v___x_634_; lean_object* v___x_635_; 
v___x_634_ = lean_usize_of_nat(v_i_621_);
lean_dec(v_i_621_);
v___x_635_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__0_spec__0_spec__1_spec__3___redArg___usize(v_keys_619_, v_vals_620_, v___x_634_, v_k_622_);
return v___x_635_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__0_spec__0_spec__1_spec__3___redArg___usize___boxed(lean_object* v_keys_636_, lean_object* v_vals_637_, lean_object* v_i_638_, lean_object* v_k_639_){
_start:
{
size_t v_i_boxed_640_; lean_object* v_res_641_; 
v_i_boxed_640_ = lean_unbox_usize(v_i_638_);
lean_dec(v_i_638_);
v_res_641_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__0_spec__0_spec__1_spec__3___redArg___usize(v_keys_636_, v_vals_637_, v_i_boxed_640_, v_k_639_);
lean_dec(v_k_639_);
lean_dec_ref(v_vals_637_);
lean_dec_ref(v_keys_636_);
return v_res_641_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__0_spec__0_spec__1_spec__3___redArg___boxed(lean_object* v_keys_642_, lean_object* v_vals_643_, lean_object* v_i_644_, lean_object* v_k_645_){
_start:
{
lean_object* v_res_646_; 
v_res_646_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__0_spec__0_spec__1_spec__3___redArg(v_keys_642_, v_vals_643_, v_i_644_, v_k_645_);
lean_dec(v_k_645_);
lean_dec_ref(v_vals_643_);
lean_dec_ref(v_keys_642_);
return v_res_646_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__0_spec__0_spec__1___redArg(lean_object* v_x_647_, size_t v_x_648_, lean_object* v_x_649_){
_start:
{
if (lean_obj_tag(v_x_647_) == 0)
{
lean_object* v_es_650_; lean_object* v___x_651_; size_t v___x_652_; size_t v___x_653_; lean_object* v_j_654_; lean_object* v___x_655_; 
v_es_650_ = lean_ctor_get(v_x_647_, 0);
v___x_651_ = lean_box(2);
v___x_652_ = ((size_t)31ULL);
v___x_653_ = lean_usize_land(v_x_648_, v___x_652_);
v_j_654_ = lean_usize_to_nat(v___x_653_);
v___x_655_ = lean_array_get_borrowed(v___x_651_, v_es_650_, v_j_654_);
lean_dec(v_j_654_);
switch(lean_obj_tag(v___x_655_))
{
case 0:
{
lean_object* v_key_656_; lean_object* v_val_657_; uint8_t v___x_658_; 
v_key_656_ = lean_ctor_get(v___x_655_, 0);
v_val_657_ = lean_ctor_get(v___x_655_, 1);
v___x_658_ = lean_name_eq(v_x_649_, v_key_656_);
if (v___x_658_ == 0)
{
lean_object* v___x_659_; 
v___x_659_ = lean_box(0);
return v___x_659_;
}
else
{
lean_object* v___x_660_; 
lean_inc(v_val_657_);
v___x_660_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_660_, 0, v_val_657_);
return v___x_660_;
}
}
case 1:
{
lean_object* v_node_661_; size_t v___x_662_; size_t v___x_663_; 
v_node_661_ = lean_ctor_get(v___x_655_, 0);
v___x_662_ = ((size_t)5ULL);
v___x_663_ = lean_usize_shift_right(v_x_648_, v___x_662_);
v_x_647_ = v_node_661_;
v_x_648_ = v___x_663_;
goto _start;
}
default: 
{
lean_object* v___x_665_; 
v___x_665_ = lean_box(0);
return v___x_665_;
}
}
}
else
{
lean_object* v_ks_666_; lean_object* v_vs_667_; lean_object* v___x_668_; lean_object* v___x_669_; 
v_ks_666_ = lean_ctor_get(v_x_647_, 0);
v_vs_667_ = lean_ctor_get(v_x_647_, 1);
v___x_668_ = lean_unsigned_to_nat(0u);
v___x_669_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__0_spec__0_spec__1_spec__3___redArg(v_ks_666_, v_vs_667_, v___x_668_, v_x_649_);
return v___x_669_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__0_spec__0_spec__1___redArg___boxed(lean_object* v_x_670_, lean_object* v_x_671_, lean_object* v_x_672_){
_start:
{
size_t v_x_1108__boxed_673_; lean_object* v_res_674_; 
v_x_1108__boxed_673_ = lean_unbox_usize(v_x_671_);
lean_dec(v_x_671_);
v_res_674_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__0_spec__0_spec__1___redArg(v_x_670_, v_x_1108__boxed_673_, v_x_672_);
lean_dec(v_x_672_);
lean_dec_ref(v_x_670_);
return v_res_674_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__0_spec__0___redArg(lean_object* v_x_675_, lean_object* v_x_676_){
_start:
{
uint64_t v___y_678_; 
if (lean_obj_tag(v_x_676_) == 0)
{
uint64_t v___x_681_; 
v___x_681_ = 1723ULL;
v___y_678_ = v___x_681_;
goto v___jp_677_;
}
else
{
uint64_t v_hash_682_; 
v_hash_682_ = lean_ctor_get_uint64(v_x_676_, sizeof(void*)*2);
v___y_678_ = v_hash_682_;
goto v___jp_677_;
}
v___jp_677_:
{
size_t v___x_679_; lean_object* v___x_680_; 
v___x_679_ = lean_uint64_to_usize(v___y_678_);
v___x_680_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__0_spec__0_spec__1___redArg(v_x_675_, v___x_679_, v_x_676_);
return v___x_680_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__0_spec__0___redArg___boxed(lean_object* v_x_683_, lean_object* v_x_684_){
_start:
{
lean_object* v_res_685_; 
v_res_685_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__0_spec__0___redArg(v_x_683_, v_x_684_);
lean_dec(v_x_684_);
lean_dec_ref(v_x_683_);
return v_res_685_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_find_x3f___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__0___redArg(lean_object* v_x_686_, lean_object* v_x_687_){
_start:
{
uint8_t v_stage_u2081_688_; 
v_stage_u2081_688_ = lean_ctor_get_uint8(v_x_686_, sizeof(void*)*2);
if (v_stage_u2081_688_ == 0)
{
lean_object* v_map_u2081_689_; lean_object* v_map_u2082_690_; lean_object* v___x_691_; 
v_map_u2081_689_ = lean_ctor_get(v_x_686_, 0);
v_map_u2082_690_ = lean_ctor_get(v_x_686_, 1);
v___x_691_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__0_spec__0___redArg(v_map_u2082_690_, v_x_687_);
if (lean_obj_tag(v___x_691_) == 0)
{
lean_object* v___x_692_; 
v___x_692_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_SMap_find_x3f___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__0_spec__1___redArg(v_map_u2081_689_, v_x_687_);
return v___x_692_;
}
else
{
return v___x_691_;
}
}
else
{
lean_object* v_map_u2081_693_; lean_object* v___x_694_; 
v_map_u2081_693_ = lean_ctor_get(v_x_686_, 0);
v___x_694_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_SMap_find_x3f___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__0_spec__1___redArg(v_map_u2081_693_, v_x_687_);
return v___x_694_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_find_x3f___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__0___redArg___boxed(lean_object* v_x_695_, lean_object* v_x_696_){
_start:
{
lean_object* v_res_697_; 
v_res_697_ = l_Lean_SMap_find_x3f___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__0___redArg(v_x_695_, v_x_696_);
lean_dec(v_x_696_);
lean_dec_ref(v_x_695_);
return v_res_697_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__4_spec__10___redArg(lean_object* v_a_698_, lean_object* v_b_699_, lean_object* v_x_700_){
_start:
{
if (lean_obj_tag(v_x_700_) == 0)
{
lean_dec(v_b_699_);
lean_dec(v_a_698_);
return v_x_700_;
}
else
{
lean_object* v_key_701_; lean_object* v_value_702_; lean_object* v_tail_703_; lean_object* v___x_705_; uint8_t v_isShared_706_; uint8_t v_isSharedCheck_715_; 
v_key_701_ = lean_ctor_get(v_x_700_, 0);
v_value_702_ = lean_ctor_get(v_x_700_, 1);
v_tail_703_ = lean_ctor_get(v_x_700_, 2);
v_isSharedCheck_715_ = !lean_is_exclusive(v_x_700_);
if (v_isSharedCheck_715_ == 0)
{
v___x_705_ = v_x_700_;
v_isShared_706_ = v_isSharedCheck_715_;
goto v_resetjp_704_;
}
else
{
lean_inc(v_tail_703_);
lean_inc(v_value_702_);
lean_inc(v_key_701_);
lean_dec(v_x_700_);
v___x_705_ = lean_box(0);
v_isShared_706_ = v_isSharedCheck_715_;
goto v_resetjp_704_;
}
v_resetjp_704_:
{
uint8_t v___x_707_; 
v___x_707_ = lean_name_eq(v_key_701_, v_a_698_);
if (v___x_707_ == 0)
{
lean_object* v___x_708_; lean_object* v___x_710_; 
v___x_708_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__4_spec__10___redArg(v_a_698_, v_b_699_, v_tail_703_);
if (v_isShared_706_ == 0)
{
lean_ctor_set(v___x_705_, 2, v___x_708_);
v___x_710_ = v___x_705_;
goto v_reusejp_709_;
}
else
{
lean_object* v_reuseFailAlloc_711_; 
v_reuseFailAlloc_711_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_711_, 0, v_key_701_);
lean_ctor_set(v_reuseFailAlloc_711_, 1, v_value_702_);
lean_ctor_set(v_reuseFailAlloc_711_, 2, v___x_708_);
v___x_710_ = v_reuseFailAlloc_711_;
goto v_reusejp_709_;
}
v_reusejp_709_:
{
return v___x_710_;
}
}
else
{
lean_object* v___x_713_; 
lean_dec(v_value_702_);
lean_dec(v_key_701_);
if (v_isShared_706_ == 0)
{
lean_ctor_set(v___x_705_, 1, v_b_699_);
lean_ctor_set(v___x_705_, 0, v_a_698_);
v___x_713_ = v___x_705_;
goto v_reusejp_712_;
}
else
{
lean_object* v_reuseFailAlloc_714_; 
v_reuseFailAlloc_714_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_714_, 0, v_a_698_);
lean_ctor_set(v_reuseFailAlloc_714_, 1, v_b_699_);
lean_ctor_set(v_reuseFailAlloc_714_, 2, v_tail_703_);
v___x_713_ = v_reuseFailAlloc_714_;
goto v_reusejp_712_;
}
v_reusejp_712_:
{
return v___x_713_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__4_spec__9_spec__13_spec__15___redArg(lean_object* v_x_716_, lean_object* v_x_717_){
_start:
{
if (lean_obj_tag(v_x_717_) == 0)
{
return v_x_716_;
}
else
{
lean_object* v_key_718_; lean_object* v_value_719_; lean_object* v_tail_720_; lean_object* v___x_722_; uint8_t v_isShared_723_; uint8_t v_isSharedCheck_746_; 
v_key_718_ = lean_ctor_get(v_x_717_, 0);
v_value_719_ = lean_ctor_get(v_x_717_, 1);
v_tail_720_ = lean_ctor_get(v_x_717_, 2);
v_isSharedCheck_746_ = !lean_is_exclusive(v_x_717_);
if (v_isSharedCheck_746_ == 0)
{
v___x_722_ = v_x_717_;
v_isShared_723_ = v_isSharedCheck_746_;
goto v_resetjp_721_;
}
else
{
lean_inc(v_tail_720_);
lean_inc(v_value_719_);
lean_inc(v_key_718_);
lean_dec(v_x_717_);
v___x_722_ = lean_box(0);
v_isShared_723_ = v_isSharedCheck_746_;
goto v_resetjp_721_;
}
v_resetjp_721_:
{
lean_object* v___x_724_; uint64_t v___y_726_; 
v___x_724_ = lean_array_get_size(v_x_716_);
if (lean_obj_tag(v_key_718_) == 0)
{
uint64_t v___x_744_; 
v___x_744_ = 1723ULL;
v___y_726_ = v___x_744_;
goto v___jp_725_;
}
else
{
uint64_t v_hash_745_; 
v_hash_745_ = lean_ctor_get_uint64(v_key_718_, sizeof(void*)*2);
v___y_726_ = v_hash_745_;
goto v___jp_725_;
}
v___jp_725_:
{
uint64_t v___x_727_; uint64_t v___x_728_; uint64_t v_fold_729_; uint64_t v___x_730_; uint64_t v___x_731_; uint64_t v___x_732_; size_t v___x_733_; size_t v___x_734_; size_t v___x_735_; size_t v___x_736_; size_t v___x_737_; lean_object* v___x_738_; lean_object* v___x_740_; 
v___x_727_ = 32ULL;
v___x_728_ = lean_uint64_shift_right(v___y_726_, v___x_727_);
v_fold_729_ = lean_uint64_xor(v___y_726_, v___x_728_);
v___x_730_ = 16ULL;
v___x_731_ = lean_uint64_shift_right(v_fold_729_, v___x_730_);
v___x_732_ = lean_uint64_xor(v_fold_729_, v___x_731_);
v___x_733_ = lean_uint64_to_usize(v___x_732_);
v___x_734_ = lean_usize_of_nat(v___x_724_);
v___x_735_ = ((size_t)1ULL);
v___x_736_ = lean_usize_sub(v___x_734_, v___x_735_);
v___x_737_ = lean_usize_land(v___x_733_, v___x_736_);
v___x_738_ = lean_array_uget_borrowed(v_x_716_, v___x_737_);
lean_inc(v___x_738_);
if (v_isShared_723_ == 0)
{
lean_ctor_set(v___x_722_, 2, v___x_738_);
v___x_740_ = v___x_722_;
goto v_reusejp_739_;
}
else
{
lean_object* v_reuseFailAlloc_743_; 
v_reuseFailAlloc_743_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_743_, 0, v_key_718_);
lean_ctor_set(v_reuseFailAlloc_743_, 1, v_value_719_);
lean_ctor_set(v_reuseFailAlloc_743_, 2, v___x_738_);
v___x_740_ = v_reuseFailAlloc_743_;
goto v_reusejp_739_;
}
v_reusejp_739_:
{
lean_object* v___x_741_; 
v___x_741_ = lean_array_uset(v_x_716_, v___x_737_, v___x_740_);
v_x_716_ = v___x_741_;
v_x_717_ = v_tail_720_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__4_spec__9_spec__13___redArg___usize(size_t v_i_747_, lean_object* v_source_748_, lean_object* v_target_749_){
_start:
{
size_t v___x_750_; uint8_t v___x_751_; 
v___x_750_ = lean_array_size(v_source_748_);
v___x_751_ = lean_usize_dec_lt(v_i_747_, v___x_750_);
if (v___x_751_ == 0)
{
lean_dec_ref(v_source_748_);
return v_target_749_;
}
else
{
lean_object* v_es_752_; lean_object* v___x_753_; lean_object* v_source_754_; lean_object* v_target_755_; size_t v___x_756_; size_t v___x_757_; 
v_es_752_ = lean_array_uget(v_source_748_, v_i_747_);
v___x_753_ = lean_box(0);
v_source_754_ = lean_array_uset(v_source_748_, v_i_747_, v___x_753_);
v_target_755_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__4_spec__9_spec__13_spec__15___redArg(v_target_749_, v_es_752_);
v___x_756_ = ((size_t)1ULL);
v___x_757_ = lean_usize_add(v_i_747_, v___x_756_);
v_i_747_ = v___x_757_;
v_source_748_ = v_source_754_;
v_target_749_ = v_target_755_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__4_spec__9_spec__13___redArg(lean_object* v_i_759_, lean_object* v_source_760_, lean_object* v_target_761_){
_start:
{
uint8_t v___x_762_; 
v___x_762_ = lean_is_scalar(v_i_759_);
if (v___x_762_ == 0)
{
lean_object* v___x_763_; uint8_t v___x_764_; 
v___x_763_ = lean_array_get_size(v_source_760_);
v___x_764_ = lean_nat_dec_lt(v_i_759_, v___x_763_);
if (v___x_764_ == 0)
{
lean_dec_ref(v_source_760_);
lean_dec(v_i_759_);
return v_target_761_;
}
else
{
lean_object* v_es_765_; lean_object* v___x_766_; lean_object* v_source_767_; lean_object* v_target_768_; lean_object* v___x_769_; lean_object* v___x_770_; 
v_es_765_ = lean_array_fget(v_source_760_, v_i_759_);
v___x_766_ = lean_box(0);
v_source_767_ = lean_array_fset(v_source_760_, v_i_759_, v___x_766_);
v_target_768_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__4_spec__9_spec__13_spec__15___redArg(v_target_761_, v_es_765_);
v___x_769_ = lean_unsigned_to_nat(1u);
v___x_770_ = lean_nat_add(v_i_759_, v___x_769_);
lean_dec(v_i_759_);
v_i_759_ = v___x_770_;
v_source_760_ = v_source_767_;
v_target_761_ = v_target_768_;
goto _start;
}
}
else
{
size_t v___x_772_; lean_object* v___x_773_; 
v___x_772_ = lean_usize_of_nat(v_i_759_);
lean_dec(v_i_759_);
v___x_773_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__4_spec__9_spec__13___redArg___usize(v___x_772_, v_source_760_, v_target_761_);
return v___x_773_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__4_spec__9_spec__13___redArg___usize___boxed(lean_object* v_i_774_, lean_object* v_source_775_, lean_object* v_target_776_){
_start:
{
size_t v_i_boxed_777_; lean_object* v_res_778_; 
v_i_boxed_777_ = lean_unbox_usize(v_i_774_);
lean_dec(v_i_774_);
v_res_778_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__4_spec__9_spec__13___redArg___usize(v_i_boxed_777_, v_source_775_, v_target_776_);
return v_res_778_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__4_spec__9___redArg(lean_object* v_data_779_){
_start:
{
lean_object* v___x_780_; lean_object* v___x_781_; lean_object* v_nbuckets_782_; lean_object* v___x_783_; lean_object* v___x_784_; lean_object* v___x_785_; lean_object* v___x_786_; lean_object* v___x_787_; 
v___x_780_ = lean_array_get_size(v_data_779_);
v___x_781_ = lean_unsigned_to_nat(2u);
v_nbuckets_782_ = lean_nat_mul(v___x_780_, v___x_781_);
v___x_783_ = lean_unsigned_to_nat(0u);
v___x_784_ = lean_box(0);
v___x_785_ = lean_mk_array(v_nbuckets_782_, v___x_784_);
v___x_786_ = lean_array_propagate_mark(v_data_779_, v___x_785_);
v___x_787_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__4_spec__9_spec__13___redArg(v___x_783_, v_data_779_, v___x_786_);
return v___x_787_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__4_spec__8___redArg(lean_object* v_a_788_, lean_object* v_x_789_){
_start:
{
if (lean_obj_tag(v_x_789_) == 0)
{
uint8_t v___x_790_; 
v___x_790_ = 0;
return v___x_790_;
}
else
{
lean_object* v_key_791_; lean_object* v_tail_792_; uint8_t v___x_793_; 
v_key_791_ = lean_ctor_get(v_x_789_, 0);
v_tail_792_ = lean_ctor_get(v_x_789_, 2);
v___x_793_ = lean_name_eq(v_key_791_, v_a_788_);
if (v___x_793_ == 0)
{
v_x_789_ = v_tail_792_;
goto _start;
}
else
{
return v___x_793_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__4_spec__8___redArg___boxed(lean_object* v_a_795_, lean_object* v_x_796_){
_start:
{
uint8_t v_res_797_; lean_object* v_r_798_; 
v_res_797_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__4_spec__8___redArg(v_a_795_, v_x_796_);
lean_dec(v_x_796_);
lean_dec(v_a_795_);
v_r_798_ = lean_box(v_res_797_);
return v_r_798_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__4___redArg(lean_object* v_m_799_, lean_object* v_a_800_, lean_object* v_b_801_){
_start:
{
lean_object* v_size_802_; lean_object* v_buckets_803_; lean_object* v___x_805_; uint8_t v_isShared_806_; uint8_t v_isSharedCheck_849_; 
v_size_802_ = lean_ctor_get(v_m_799_, 0);
v_buckets_803_ = lean_ctor_get(v_m_799_, 1);
v_isSharedCheck_849_ = !lean_is_exclusive(v_m_799_);
if (v_isSharedCheck_849_ == 0)
{
v___x_805_ = v_m_799_;
v_isShared_806_ = v_isSharedCheck_849_;
goto v_resetjp_804_;
}
else
{
lean_inc(v_buckets_803_);
lean_inc(v_size_802_);
lean_dec(v_m_799_);
v___x_805_ = lean_box(0);
v_isShared_806_ = v_isSharedCheck_849_;
goto v_resetjp_804_;
}
v_resetjp_804_:
{
lean_object* v___x_807_; uint64_t v___y_809_; 
v___x_807_ = lean_array_get_size(v_buckets_803_);
if (lean_obj_tag(v_a_800_) == 0)
{
uint64_t v___x_847_; 
v___x_847_ = 1723ULL;
v___y_809_ = v___x_847_;
goto v___jp_808_;
}
else
{
uint64_t v_hash_848_; 
v_hash_848_ = lean_ctor_get_uint64(v_a_800_, sizeof(void*)*2);
v___y_809_ = v_hash_848_;
goto v___jp_808_;
}
v___jp_808_:
{
uint64_t v___x_810_; uint64_t v___x_811_; uint64_t v_fold_812_; uint64_t v___x_813_; uint64_t v___x_814_; uint64_t v___x_815_; size_t v___x_816_; size_t v___x_817_; size_t v___x_818_; size_t v___x_819_; size_t v___x_820_; lean_object* v_bkt_821_; uint8_t v___x_822_; 
v___x_810_ = 32ULL;
v___x_811_ = lean_uint64_shift_right(v___y_809_, v___x_810_);
v_fold_812_ = lean_uint64_xor(v___y_809_, v___x_811_);
v___x_813_ = 16ULL;
v___x_814_ = lean_uint64_shift_right(v_fold_812_, v___x_813_);
v___x_815_ = lean_uint64_xor(v_fold_812_, v___x_814_);
v___x_816_ = lean_uint64_to_usize(v___x_815_);
v___x_817_ = lean_usize_of_nat(v___x_807_);
v___x_818_ = ((size_t)1ULL);
v___x_819_ = lean_usize_sub(v___x_817_, v___x_818_);
v___x_820_ = lean_usize_land(v___x_816_, v___x_819_);
v_bkt_821_ = lean_array_uget_borrowed(v_buckets_803_, v___x_820_);
v___x_822_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__4_spec__8___redArg(v_a_800_, v_bkt_821_);
if (v___x_822_ == 0)
{
lean_object* v___x_823_; lean_object* v_size_x27_824_; lean_object* v___x_825_; lean_object* v_buckets_x27_826_; lean_object* v___x_827_; lean_object* v___x_828_; lean_object* v___x_829_; lean_object* v___x_830_; lean_object* v___x_831_; uint8_t v___x_832_; 
v___x_823_ = lean_unsigned_to_nat(1u);
v_size_x27_824_ = lean_nat_add(v_size_802_, v___x_823_);
lean_dec(v_size_802_);
lean_inc(v_bkt_821_);
v___x_825_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_825_, 0, v_a_800_);
lean_ctor_set(v___x_825_, 1, v_b_801_);
lean_ctor_set(v___x_825_, 2, v_bkt_821_);
v_buckets_x27_826_ = lean_array_uset(v_buckets_803_, v___x_820_, v___x_825_);
v___x_827_ = lean_unsigned_to_nat(4u);
v___x_828_ = lean_nat_mul(v_size_x27_824_, v___x_827_);
v___x_829_ = lean_unsigned_to_nat(3u);
v___x_830_ = lean_nat_div(v___x_828_, v___x_829_);
lean_dec(v___x_828_);
v___x_831_ = lean_array_get_size(v_buckets_x27_826_);
v___x_832_ = lean_nat_dec_le(v___x_830_, v___x_831_);
lean_dec(v___x_830_);
if (v___x_832_ == 0)
{
lean_object* v_val_833_; lean_object* v___x_835_; 
v_val_833_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__4_spec__9___redArg(v_buckets_x27_826_);
if (v_isShared_806_ == 0)
{
lean_ctor_set(v___x_805_, 1, v_val_833_);
lean_ctor_set(v___x_805_, 0, v_size_x27_824_);
v___x_835_ = v___x_805_;
goto v_reusejp_834_;
}
else
{
lean_object* v_reuseFailAlloc_836_; 
v_reuseFailAlloc_836_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_836_, 0, v_size_x27_824_);
lean_ctor_set(v_reuseFailAlloc_836_, 1, v_val_833_);
v___x_835_ = v_reuseFailAlloc_836_;
goto v_reusejp_834_;
}
v_reusejp_834_:
{
return v___x_835_;
}
}
else
{
lean_object* v___x_838_; 
if (v_isShared_806_ == 0)
{
lean_ctor_set(v___x_805_, 1, v_buckets_x27_826_);
lean_ctor_set(v___x_805_, 0, v_size_x27_824_);
v___x_838_ = v___x_805_;
goto v_reusejp_837_;
}
else
{
lean_object* v_reuseFailAlloc_839_; 
v_reuseFailAlloc_839_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_839_, 0, v_size_x27_824_);
lean_ctor_set(v_reuseFailAlloc_839_, 1, v_buckets_x27_826_);
v___x_838_ = v_reuseFailAlloc_839_;
goto v_reusejp_837_;
}
v_reusejp_837_:
{
return v___x_838_;
}
}
}
else
{
lean_object* v___x_840_; lean_object* v_buckets_x27_841_; lean_object* v___x_842_; lean_object* v___x_843_; lean_object* v___x_845_; 
lean_inc(v_bkt_821_);
v___x_840_ = lean_box(0);
v_buckets_x27_841_ = lean_array_uset(v_buckets_803_, v___x_820_, v___x_840_);
v___x_842_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__4_spec__10___redArg(v_a_800_, v_b_801_, v_bkt_821_);
v___x_843_ = lean_array_uset(v_buckets_x27_841_, v___x_820_, v___x_842_);
if (v_isShared_806_ == 0)
{
lean_ctor_set(v___x_805_, 1, v___x_843_);
v___x_845_ = v___x_805_;
goto v_reusejp_844_;
}
else
{
lean_object* v_reuseFailAlloc_846_; 
v_reuseFailAlloc_846_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_846_, 0, v_size_802_);
lean_ctor_set(v_reuseFailAlloc_846_, 1, v___x_843_);
v___x_845_ = v_reuseFailAlloc_846_;
goto v_reusejp_844_;
}
v_reusejp_844_:
{
return v___x_845_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__3_spec__6_spec__8_spec__10___redArg___usize(lean_object* v_x_850_, size_t v_x_851_, lean_object* v_x_852_, lean_object* v_x_853_){
_start:
{
lean_object* v_ks_854_; lean_object* v_vs_855_; lean_object* v___x_857_; uint8_t v_isShared_858_; uint8_t v_isSharedCheck_879_; 
v_ks_854_ = lean_ctor_get(v_x_850_, 0);
v_vs_855_ = lean_ctor_get(v_x_850_, 1);
v_isSharedCheck_879_ = !lean_is_exclusive(v_x_850_);
if (v_isSharedCheck_879_ == 0)
{
v___x_857_ = v_x_850_;
v_isShared_858_ = v_isSharedCheck_879_;
goto v_resetjp_856_;
}
else
{
lean_inc(v_vs_855_);
lean_inc(v_ks_854_);
lean_dec(v_x_850_);
v___x_857_ = lean_box(0);
v_isShared_858_ = v_isSharedCheck_879_;
goto v_resetjp_856_;
}
v_resetjp_856_:
{
size_t v___x_859_; uint8_t v___x_860_; 
v___x_859_ = lean_array_size(v_ks_854_);
v___x_860_ = lean_usize_dec_lt(v_x_851_, v___x_859_);
if (v___x_860_ == 0)
{
lean_object* v___x_861_; lean_object* v___x_862_; lean_object* v___x_864_; 
v___x_861_ = lean_array_push(v_ks_854_, v_x_852_);
v___x_862_ = lean_array_push(v_vs_855_, v_x_853_);
if (v_isShared_858_ == 0)
{
lean_ctor_set(v___x_857_, 1, v___x_862_);
lean_ctor_set(v___x_857_, 0, v___x_861_);
v___x_864_ = v___x_857_;
goto v_reusejp_863_;
}
else
{
lean_object* v_reuseFailAlloc_865_; 
v_reuseFailAlloc_865_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_865_, 0, v___x_861_);
lean_ctor_set(v_reuseFailAlloc_865_, 1, v___x_862_);
v___x_864_ = v_reuseFailAlloc_865_;
goto v_reusejp_863_;
}
v_reusejp_863_:
{
return v___x_864_;
}
}
else
{
lean_object* v_k_x27_866_; uint8_t v___x_867_; 
v_k_x27_866_ = lean_array_uget_borrowed(v_ks_854_, v_x_851_);
v___x_867_ = lean_name_eq(v_x_852_, v_k_x27_866_);
if (v___x_867_ == 0)
{
lean_object* v___x_869_; 
if (v_isShared_858_ == 0)
{
v___x_869_ = v___x_857_;
goto v_reusejp_868_;
}
else
{
lean_object* v_reuseFailAlloc_873_; 
v_reuseFailAlloc_873_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_873_, 0, v_ks_854_);
lean_ctor_set(v_reuseFailAlloc_873_, 1, v_vs_855_);
v___x_869_ = v_reuseFailAlloc_873_;
goto v_reusejp_868_;
}
v_reusejp_868_:
{
size_t v___x_870_; size_t v___x_871_; 
v___x_870_ = ((size_t)1ULL);
v___x_871_ = lean_usize_add(v_x_851_, v___x_870_);
v_x_850_ = v___x_869_;
v_x_851_ = v___x_871_;
goto _start;
}
}
else
{
lean_object* v___x_874_; lean_object* v___x_875_; lean_object* v___x_877_; 
v___x_874_ = lean_array_uset(v_ks_854_, v_x_851_, v_x_852_);
v___x_875_ = lean_array_uset(v_vs_855_, v_x_851_, v_x_853_);
if (v_isShared_858_ == 0)
{
lean_ctor_set(v___x_857_, 1, v___x_875_);
lean_ctor_set(v___x_857_, 0, v___x_874_);
v___x_877_ = v___x_857_;
goto v_reusejp_876_;
}
else
{
lean_object* v_reuseFailAlloc_878_; 
v_reuseFailAlloc_878_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_878_, 0, v___x_874_);
lean_ctor_set(v_reuseFailAlloc_878_, 1, v___x_875_);
v___x_877_ = v_reuseFailAlloc_878_;
goto v_reusejp_876_;
}
v_reusejp_876_:
{
return v___x_877_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__3_spec__6_spec__8_spec__10___redArg(lean_object* v_x_880_, lean_object* v_x_881_, lean_object* v_x_882_, lean_object* v_x_883_){
_start:
{
uint8_t v___x_884_; 
v___x_884_ = lean_is_scalar(v_x_881_);
if (v___x_884_ == 0)
{
lean_object* v_ks_885_; lean_object* v_vs_886_; lean_object* v___x_888_; uint8_t v_isShared_889_; uint8_t v_isSharedCheck_910_; 
v_ks_885_ = lean_ctor_get(v_x_880_, 0);
v_vs_886_ = lean_ctor_get(v_x_880_, 1);
v_isSharedCheck_910_ = !lean_is_exclusive(v_x_880_);
if (v_isSharedCheck_910_ == 0)
{
v___x_888_ = v_x_880_;
v_isShared_889_ = v_isSharedCheck_910_;
goto v_resetjp_887_;
}
else
{
lean_inc(v_vs_886_);
lean_inc(v_ks_885_);
lean_dec(v_x_880_);
v___x_888_ = lean_box(0);
v_isShared_889_ = v_isSharedCheck_910_;
goto v_resetjp_887_;
}
v_resetjp_887_:
{
lean_object* v___x_890_; uint8_t v___x_891_; 
v___x_890_ = lean_array_get_size(v_ks_885_);
v___x_891_ = lean_nat_dec_lt(v_x_881_, v___x_890_);
if (v___x_891_ == 0)
{
lean_object* v___x_892_; lean_object* v___x_893_; lean_object* v___x_895_; 
lean_dec(v_x_881_);
v___x_892_ = lean_array_push(v_ks_885_, v_x_882_);
v___x_893_ = lean_array_push(v_vs_886_, v_x_883_);
if (v_isShared_889_ == 0)
{
lean_ctor_set(v___x_888_, 1, v___x_893_);
lean_ctor_set(v___x_888_, 0, v___x_892_);
v___x_895_ = v___x_888_;
goto v_reusejp_894_;
}
else
{
lean_object* v_reuseFailAlloc_896_; 
v_reuseFailAlloc_896_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_896_, 0, v___x_892_);
lean_ctor_set(v_reuseFailAlloc_896_, 1, v___x_893_);
v___x_895_ = v_reuseFailAlloc_896_;
goto v_reusejp_894_;
}
v_reusejp_894_:
{
return v___x_895_;
}
}
else
{
lean_object* v_k_x27_897_; uint8_t v___x_898_; 
v_k_x27_897_ = lean_array_fget_borrowed(v_ks_885_, v_x_881_);
v___x_898_ = lean_name_eq(v_x_882_, v_k_x27_897_);
if (v___x_898_ == 0)
{
lean_object* v___x_900_; 
if (v_isShared_889_ == 0)
{
v___x_900_ = v___x_888_;
goto v_reusejp_899_;
}
else
{
lean_object* v_reuseFailAlloc_904_; 
v_reuseFailAlloc_904_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_904_, 0, v_ks_885_);
lean_ctor_set(v_reuseFailAlloc_904_, 1, v_vs_886_);
v___x_900_ = v_reuseFailAlloc_904_;
goto v_reusejp_899_;
}
v_reusejp_899_:
{
lean_object* v___x_901_; lean_object* v___x_902_; 
v___x_901_ = lean_unsigned_to_nat(1u);
v___x_902_ = lean_nat_add(v_x_881_, v___x_901_);
lean_dec(v_x_881_);
v_x_880_ = v___x_900_;
v_x_881_ = v___x_902_;
goto _start;
}
}
else
{
lean_object* v___x_905_; lean_object* v___x_906_; lean_object* v___x_908_; 
v___x_905_ = lean_array_fset(v_ks_885_, v_x_881_, v_x_882_);
v___x_906_ = lean_array_fset(v_vs_886_, v_x_881_, v_x_883_);
lean_dec(v_x_881_);
if (v_isShared_889_ == 0)
{
lean_ctor_set(v___x_888_, 1, v___x_906_);
lean_ctor_set(v___x_888_, 0, v___x_905_);
v___x_908_ = v___x_888_;
goto v_reusejp_907_;
}
else
{
lean_object* v_reuseFailAlloc_909_; 
v_reuseFailAlloc_909_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_909_, 0, v___x_905_);
lean_ctor_set(v_reuseFailAlloc_909_, 1, v___x_906_);
v___x_908_ = v_reuseFailAlloc_909_;
goto v_reusejp_907_;
}
v_reusejp_907_:
{
return v___x_908_;
}
}
}
}
}
else
{
size_t v___x_911_; lean_object* v___x_912_; 
v___x_911_ = lean_usize_of_nat(v_x_881_);
lean_dec(v_x_881_);
v___x_912_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__3_spec__6_spec__8_spec__10___redArg___usize(v_x_880_, v___x_911_, v_x_882_, v_x_883_);
return v___x_912_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__3_spec__6_spec__8_spec__10___redArg___usize___boxed(lean_object* v_x_913_, lean_object* v_x_914_, lean_object* v_x_915_, lean_object* v_x_916_){
_start:
{
size_t v_x_1488__boxed_917_; lean_object* v_res_918_; 
v_x_1488__boxed_917_ = lean_unbox_usize(v_x_914_);
lean_dec(v_x_914_);
v_res_918_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__3_spec__6_spec__8_spec__10___redArg___usize(v_x_913_, v_x_1488__boxed_917_, v_x_915_, v_x_916_);
return v_res_918_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__3_spec__6_spec__8___redArg(lean_object* v_n_919_, lean_object* v_k_920_, lean_object* v_v_921_){
_start:
{
lean_object* v___x_922_; lean_object* v___x_923_; 
v___x_922_ = lean_unsigned_to_nat(0u);
v___x_923_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__3_spec__6_spec__8_spec__10___redArg(v_n_919_, v___x_922_, v_k_920_, v_v_921_);
return v___x_923_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__3_spec__6___redArg___closed__0(void){
_start:
{
lean_object* v___x_924_; 
v___x_924_ = l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
return v___x_924_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__3_spec__6_spec__9___redArg(size_t v_depth_925_, lean_object* v_keys_926_, lean_object* v_vals_927_, lean_object* v_i_928_, lean_object* v_entries_929_){
_start:
{
uint8_t v___x_930_; 
v___x_930_ = lean_is_scalar(v_i_928_);
if (v___x_930_ == 0)
{
lean_object* v___x_931_; uint8_t v___x_932_; 
v___x_931_ = lean_array_get_size(v_keys_926_);
v___x_932_ = lean_nat_dec_lt(v_i_928_, v___x_931_);
if (v___x_932_ == 0)
{
lean_dec(v_i_928_);
return v_entries_929_;
}
else
{
lean_object* v_k_933_; lean_object* v_v_934_; uint64_t v___y_936_; 
v_k_933_ = lean_array_fget_borrowed(v_keys_926_, v_i_928_);
v_v_934_ = lean_array_fget_borrowed(v_vals_927_, v_i_928_);
if (lean_obj_tag(v_k_933_) == 0)
{
uint64_t v___x_947_; 
v___x_947_ = 1723ULL;
v___y_936_ = v___x_947_;
goto v___jp_935_;
}
else
{
uint64_t v_hash_948_; 
v_hash_948_ = lean_ctor_get_uint64(v_k_933_, sizeof(void*)*2);
v___y_936_ = v_hash_948_;
goto v___jp_935_;
}
v___jp_935_:
{
size_t v_h_937_; size_t v___x_938_; lean_object* v___x_939_; size_t v___x_940_; size_t v___x_941_; size_t v___x_942_; size_t v_h_943_; lean_object* v___x_944_; lean_object* v___x_945_; 
v_h_937_ = lean_uint64_to_usize(v___y_936_);
v___x_938_ = ((size_t)5ULL);
v___x_939_ = lean_unsigned_to_nat(1u);
v___x_940_ = ((size_t)1ULL);
v___x_941_ = lean_usize_sub(v_depth_925_, v___x_940_);
v___x_942_ = lean_usize_mul(v___x_938_, v___x_941_);
v_h_943_ = lean_usize_shift_right(v_h_937_, v___x_942_);
v___x_944_ = lean_nat_add(v_i_928_, v___x_939_);
lean_dec(v_i_928_);
lean_inc(v_v_934_);
lean_inc(v_k_933_);
v___x_945_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__3_spec__6___redArg(v_entries_929_, v_h_943_, v_depth_925_, v_k_933_, v_v_934_);
v_i_928_ = v___x_944_;
v_entries_929_ = v___x_945_;
goto _start;
}
}
}
else
{
size_t v___x_949_; lean_object* v___x_950_; 
v___x_949_ = lean_usize_of_nat(v_i_928_);
lean_dec(v_i_928_);
v___x_950_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__3_spec__6_spec__9___redArg___usize(v_depth_925_, v_keys_926_, v_vals_927_, v___x_949_, v_entries_929_);
return v___x_950_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__3_spec__6___redArg(lean_object* v_x_951_, size_t v_x_952_, size_t v_x_953_, lean_object* v_x_954_, lean_object* v_x_955_){
_start:
{
if (lean_obj_tag(v_x_951_) == 0)
{
lean_object* v_es_956_; size_t v___x_957_; size_t v___x_958_; lean_object* v_j_959_; lean_object* v___x_960_; uint8_t v___x_961_; 
v_es_956_ = lean_ctor_get(v_x_951_, 0);
v___x_957_ = ((size_t)31ULL);
v___x_958_ = lean_usize_land(v_x_952_, v___x_957_);
v_j_959_ = lean_usize_to_nat(v___x_958_);
v___x_960_ = lean_array_get_size(v_es_956_);
v___x_961_ = lean_nat_dec_lt(v_j_959_, v___x_960_);
lean_dec(v_j_959_);
if (v___x_961_ == 0)
{
lean_dec(v_x_955_);
lean_dec(v_x_954_);
return v_x_951_;
}
else
{
lean_object* v___x_963_; uint8_t v_isShared_964_; uint8_t v_isSharedCheck_1000_; 
lean_inc_ref(v_es_956_);
v_isSharedCheck_1000_ = !lean_is_exclusive(v_x_951_);
if (v_isSharedCheck_1000_ == 0)
{
lean_object* v_unused_1001_; 
v_unused_1001_ = lean_ctor_get(v_x_951_, 0);
lean_dec(v_unused_1001_);
v___x_963_ = v_x_951_;
v_isShared_964_ = v_isSharedCheck_1000_;
goto v_resetjp_962_;
}
else
{
lean_dec(v_x_951_);
v___x_963_ = lean_box(0);
v_isShared_964_ = v_isSharedCheck_1000_;
goto v_resetjp_962_;
}
v_resetjp_962_:
{
lean_object* v_v_965_; lean_object* v___x_966_; lean_object* v_xs_x27_967_; lean_object* v___y_969_; 
v_v_965_ = lean_array_uget(v_es_956_, v___x_958_);
v___x_966_ = lean_box(0);
v_xs_x27_967_ = lean_array_uset(v_es_956_, v___x_958_, v___x_966_);
switch(lean_obj_tag(v_v_965_))
{
case 0:
{
lean_object* v_key_974_; lean_object* v_val_975_; lean_object* v___x_977_; uint8_t v_isShared_978_; uint8_t v_isSharedCheck_985_; 
v_key_974_ = lean_ctor_get(v_v_965_, 0);
v_val_975_ = lean_ctor_get(v_v_965_, 1);
v_isSharedCheck_985_ = !lean_is_exclusive(v_v_965_);
if (v_isSharedCheck_985_ == 0)
{
v___x_977_ = v_v_965_;
v_isShared_978_ = v_isSharedCheck_985_;
goto v_resetjp_976_;
}
else
{
lean_inc(v_val_975_);
lean_inc(v_key_974_);
lean_dec(v_v_965_);
v___x_977_ = lean_box(0);
v_isShared_978_ = v_isSharedCheck_985_;
goto v_resetjp_976_;
}
v_resetjp_976_:
{
uint8_t v___x_979_; 
v___x_979_ = lean_name_eq(v_x_954_, v_key_974_);
if (v___x_979_ == 0)
{
lean_object* v___x_980_; lean_object* v___x_981_; 
lean_del_object(v___x_977_);
v___x_980_ = l_Lean_PersistentHashMap_mkCollisionNode___redArg(v_key_974_, v_val_975_, v_x_954_, v_x_955_);
v___x_981_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_981_, 0, v___x_980_);
v___y_969_ = v___x_981_;
goto v___jp_968_;
}
else
{
lean_object* v___x_983_; 
lean_dec(v_val_975_);
lean_dec(v_key_974_);
if (v_isShared_978_ == 0)
{
lean_ctor_set(v___x_977_, 1, v_x_955_);
lean_ctor_set(v___x_977_, 0, v_x_954_);
v___x_983_ = v___x_977_;
goto v_reusejp_982_;
}
else
{
lean_object* v_reuseFailAlloc_984_; 
v_reuseFailAlloc_984_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_984_, 0, v_x_954_);
lean_ctor_set(v_reuseFailAlloc_984_, 1, v_x_955_);
v___x_983_ = v_reuseFailAlloc_984_;
goto v_reusejp_982_;
}
v_reusejp_982_:
{
v___y_969_ = v___x_983_;
goto v___jp_968_;
}
}
}
}
case 1:
{
lean_object* v_node_986_; lean_object* v___x_988_; uint8_t v_isShared_989_; uint8_t v_isSharedCheck_998_; 
v_node_986_ = lean_ctor_get(v_v_965_, 0);
v_isSharedCheck_998_ = !lean_is_exclusive(v_v_965_);
if (v_isSharedCheck_998_ == 0)
{
v___x_988_ = v_v_965_;
v_isShared_989_ = v_isSharedCheck_998_;
goto v_resetjp_987_;
}
else
{
lean_inc(v_node_986_);
lean_dec(v_v_965_);
v___x_988_ = lean_box(0);
v_isShared_989_ = v_isSharedCheck_998_;
goto v_resetjp_987_;
}
v_resetjp_987_:
{
size_t v___x_990_; size_t v___x_991_; size_t v___x_992_; size_t v___x_993_; lean_object* v___x_994_; lean_object* v___x_996_; 
v___x_990_ = ((size_t)5ULL);
v___x_991_ = lean_usize_shift_right(v_x_952_, v___x_990_);
v___x_992_ = ((size_t)1ULL);
v___x_993_ = lean_usize_add(v_x_953_, v___x_992_);
v___x_994_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__3_spec__6___redArg(v_node_986_, v___x_991_, v___x_993_, v_x_954_, v_x_955_);
if (v_isShared_989_ == 0)
{
lean_ctor_set(v___x_988_, 0, v___x_994_);
v___x_996_ = v___x_988_;
goto v_reusejp_995_;
}
else
{
lean_object* v_reuseFailAlloc_997_; 
v_reuseFailAlloc_997_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_997_, 0, v___x_994_);
v___x_996_ = v_reuseFailAlloc_997_;
goto v_reusejp_995_;
}
v_reusejp_995_:
{
v___y_969_ = v___x_996_;
goto v___jp_968_;
}
}
}
default: 
{
lean_object* v___x_999_; 
v___x_999_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_999_, 0, v_x_954_);
lean_ctor_set(v___x_999_, 1, v_x_955_);
v___y_969_ = v___x_999_;
goto v___jp_968_;
}
}
v___jp_968_:
{
lean_object* v___x_970_; lean_object* v___x_972_; 
v___x_970_ = lean_array_uset(v_xs_x27_967_, v___x_958_, v___y_969_);
if (v_isShared_964_ == 0)
{
lean_ctor_set(v___x_963_, 0, v___x_970_);
v___x_972_ = v___x_963_;
goto v_reusejp_971_;
}
else
{
lean_object* v_reuseFailAlloc_973_; 
v_reuseFailAlloc_973_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_973_, 0, v___x_970_);
v___x_972_ = v_reuseFailAlloc_973_;
goto v_reusejp_971_;
}
v_reusejp_971_:
{
return v___x_972_;
}
}
}
}
}
else
{
lean_object* v_ks_1002_; lean_object* v_vs_1003_; lean_object* v___x_1005_; uint8_t v_isShared_1006_; uint8_t v_isSharedCheck_1021_; 
v_ks_1002_ = lean_ctor_get(v_x_951_, 0);
v_vs_1003_ = lean_ctor_get(v_x_951_, 1);
v_isSharedCheck_1021_ = !lean_is_exclusive(v_x_951_);
if (v_isSharedCheck_1021_ == 0)
{
v___x_1005_ = v_x_951_;
v_isShared_1006_ = v_isSharedCheck_1021_;
goto v_resetjp_1004_;
}
else
{
lean_inc(v_vs_1003_);
lean_inc(v_ks_1002_);
lean_dec(v_x_951_);
v___x_1005_ = lean_box(0);
v_isShared_1006_ = v_isSharedCheck_1021_;
goto v_resetjp_1004_;
}
v_resetjp_1004_:
{
lean_object* v___x_1008_; 
if (v_isShared_1006_ == 0)
{
v___x_1008_ = v___x_1005_;
goto v_reusejp_1007_;
}
else
{
lean_object* v_reuseFailAlloc_1020_; 
v_reuseFailAlloc_1020_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1020_, 0, v_ks_1002_);
lean_ctor_set(v_reuseFailAlloc_1020_, 1, v_vs_1003_);
v___x_1008_ = v_reuseFailAlloc_1020_;
goto v_reusejp_1007_;
}
v_reusejp_1007_:
{
lean_object* v_newNode_1009_; size_t v___x_1010_; uint8_t v___x_1011_; 
v_newNode_1009_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__3_spec__6_spec__8___redArg(v___x_1008_, v_x_954_, v_x_955_);
v___x_1010_ = ((size_t)7ULL);
v___x_1011_ = lean_usize_dec_le(v___x_1010_, v_x_953_);
if (v___x_1011_ == 0)
{
lean_object* v___x_1012_; lean_object* v___x_1013_; uint8_t v___x_1014_; 
v___x_1012_ = l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(v_newNode_1009_);
v___x_1013_ = lean_unsigned_to_nat(4u);
v___x_1014_ = lean_nat_dec_lt(v___x_1012_, v___x_1013_);
lean_dec(v___x_1012_);
if (v___x_1014_ == 0)
{
lean_object* v_ks_1015_; lean_object* v_vs_1016_; lean_object* v___x_1017_; lean_object* v___x_1018_; lean_object* v___x_1019_; 
v_ks_1015_ = lean_ctor_get(v_newNode_1009_, 0);
lean_inc_ref(v_ks_1015_);
v_vs_1016_ = lean_ctor_get(v_newNode_1009_, 1);
lean_inc_ref(v_vs_1016_);
lean_dec_ref(v_newNode_1009_);
v___x_1017_ = lean_unsigned_to_nat(0u);
v___x_1018_ = lean_obj_once(&l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__3_spec__6___redArg___closed__0, &l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__3_spec__6___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__3_spec__6___redArg___closed__0);
v___x_1019_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__3_spec__6_spec__9___redArg(v_x_953_, v_ks_1015_, v_vs_1016_, v___x_1017_, v___x_1018_);
lean_dec_ref(v_vs_1016_);
lean_dec_ref(v_ks_1015_);
return v___x_1019_;
}
else
{
return v_newNode_1009_;
}
}
else
{
return v_newNode_1009_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__3_spec__6_spec__9___redArg___usize(size_t v_depth_1022_, lean_object* v_keys_1023_, lean_object* v_vals_1024_, size_t v_i_1025_, lean_object* v_entries_1026_){
_start:
{
size_t v___x_1027_; uint8_t v___x_1028_; 
v___x_1027_ = lean_array_size(v_keys_1023_);
v___x_1028_ = lean_usize_dec_lt(v_i_1025_, v___x_1027_);
if (v___x_1028_ == 0)
{
return v_entries_1026_;
}
else
{
lean_object* v_k_1029_; lean_object* v_v_1030_; uint64_t v___y_1032_; 
v_k_1029_ = lean_array_uget_borrowed(v_keys_1023_, v_i_1025_);
v_v_1030_ = lean_array_uget_borrowed(v_vals_1024_, v_i_1025_);
if (lean_obj_tag(v_k_1029_) == 0)
{
uint64_t v___x_1042_; 
v___x_1042_ = 1723ULL;
v___y_1032_ = v___x_1042_;
goto v___jp_1031_;
}
else
{
uint64_t v_hash_1043_; 
v_hash_1043_ = lean_ctor_get_uint64(v_k_1029_, sizeof(void*)*2);
v___y_1032_ = v_hash_1043_;
goto v___jp_1031_;
}
v___jp_1031_:
{
size_t v_h_1033_; size_t v___x_1034_; size_t v___x_1035_; size_t v___x_1036_; size_t v___x_1037_; size_t v_h_1038_; lean_object* v___x_1039_; size_t v___x_1040_; 
v_h_1033_ = lean_uint64_to_usize(v___y_1032_);
v___x_1034_ = ((size_t)5ULL);
v___x_1035_ = ((size_t)1ULL);
v___x_1036_ = lean_usize_sub(v_depth_1022_, v___x_1035_);
v___x_1037_ = lean_usize_mul(v___x_1034_, v___x_1036_);
v_h_1038_ = lean_usize_shift_right(v_h_1033_, v___x_1037_);
lean_inc(v_v_1030_);
lean_inc(v_k_1029_);
v___x_1039_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__3_spec__6___redArg(v_entries_1026_, v_h_1038_, v_depth_1022_, v_k_1029_, v_v_1030_);
v___x_1040_ = lean_usize_add(v_i_1025_, v___x_1035_);
v_i_1025_ = v___x_1040_;
v_entries_1026_ = v___x_1039_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__3_spec__6_spec__9___redArg___usize___boxed(lean_object* v_depth_1044_, lean_object* v_keys_1045_, lean_object* v_vals_1046_, lean_object* v_i_1047_, lean_object* v_entries_1048_){
_start:
{
size_t v_depth_boxed_1049_; size_t v_i_boxed_1050_; lean_object* v_res_1051_; 
v_depth_boxed_1049_ = lean_unbox_usize(v_depth_1044_);
lean_dec(v_depth_1044_);
v_i_boxed_1050_ = lean_unbox_usize(v_i_1047_);
lean_dec(v_i_1047_);
v_res_1051_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__3_spec__6_spec__9___redArg___usize(v_depth_boxed_1049_, v_keys_1045_, v_vals_1046_, v_i_boxed_1050_, v_entries_1048_);
lean_dec_ref(v_vals_1046_);
lean_dec_ref(v_keys_1045_);
return v_res_1051_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__3_spec__6_spec__9___redArg___boxed(lean_object* v_depth_1052_, lean_object* v_keys_1053_, lean_object* v_vals_1054_, lean_object* v_i_1055_, lean_object* v_entries_1056_){
_start:
{
size_t v_depth_boxed_1057_; lean_object* v_res_1058_; 
v_depth_boxed_1057_ = lean_unbox_usize(v_depth_1052_);
lean_dec(v_depth_1052_);
v_res_1058_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__3_spec__6_spec__9___redArg(v_depth_boxed_1057_, v_keys_1053_, v_vals_1054_, v_i_1055_, v_entries_1056_);
lean_dec_ref(v_vals_1054_);
lean_dec_ref(v_keys_1053_);
return v_res_1058_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__3_spec__6___redArg___boxed(lean_object* v_x_1059_, lean_object* v_x_1060_, lean_object* v_x_1061_, lean_object* v_x_1062_, lean_object* v_x_1063_){
_start:
{
size_t v_x_1683__boxed_1064_; size_t v_x_1684__boxed_1065_; lean_object* v_res_1066_; 
v_x_1683__boxed_1064_ = lean_unbox_usize(v_x_1060_);
lean_dec(v_x_1060_);
v_x_1684__boxed_1065_ = lean_unbox_usize(v_x_1061_);
lean_dec(v_x_1061_);
v_res_1066_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__3_spec__6___redArg(v_x_1059_, v_x_1683__boxed_1064_, v_x_1684__boxed_1065_, v_x_1062_, v_x_1063_);
return v_res_1066_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__3___redArg(lean_object* v_x_1067_, lean_object* v_x_1068_, lean_object* v_x_1069_){
_start:
{
uint64_t v___y_1071_; 
if (lean_obj_tag(v_x_1068_) == 0)
{
uint64_t v___x_1075_; 
v___x_1075_ = 1723ULL;
v___y_1071_ = v___x_1075_;
goto v___jp_1070_;
}
else
{
uint64_t v_hash_1076_; 
v_hash_1076_ = lean_ctor_get_uint64(v_x_1068_, sizeof(void*)*2);
v___y_1071_ = v_hash_1076_;
goto v___jp_1070_;
}
v___jp_1070_:
{
size_t v___x_1072_; size_t v___x_1073_; lean_object* v___x_1074_; 
v___x_1072_ = lean_uint64_to_usize(v___y_1071_);
v___x_1073_ = ((size_t)1ULL);
v___x_1074_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__3_spec__6___redArg(v_x_1067_, v___x_1072_, v___x_1073_, v_x_1068_, v_x_1069_);
return v___x_1074_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1___redArg(lean_object* v_x_1077_, lean_object* v_x_1078_, lean_object* v_x_1079_){
_start:
{
uint8_t v_stage_u2081_1080_; 
v_stage_u2081_1080_ = lean_ctor_get_uint8(v_x_1077_, sizeof(void*)*2);
if (v_stage_u2081_1080_ == 0)
{
lean_object* v_map_u2081_1081_; lean_object* v_map_u2082_1082_; lean_object* v___x_1084_; uint8_t v_isShared_1085_; uint8_t v_isSharedCheck_1090_; 
v_map_u2081_1081_ = lean_ctor_get(v_x_1077_, 0);
v_map_u2082_1082_ = lean_ctor_get(v_x_1077_, 1);
v_isSharedCheck_1090_ = !lean_is_exclusive(v_x_1077_);
if (v_isSharedCheck_1090_ == 0)
{
v___x_1084_ = v_x_1077_;
v_isShared_1085_ = v_isSharedCheck_1090_;
goto v_resetjp_1083_;
}
else
{
lean_inc(v_map_u2082_1082_);
lean_inc(v_map_u2081_1081_);
lean_dec(v_x_1077_);
v___x_1084_ = lean_box(0);
v_isShared_1085_ = v_isSharedCheck_1090_;
goto v_resetjp_1083_;
}
v_resetjp_1083_:
{
lean_object* v___x_1086_; lean_object* v___x_1088_; 
v___x_1086_ = l_Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__3___redArg(v_map_u2082_1082_, v_x_1078_, v_x_1079_);
if (v_isShared_1085_ == 0)
{
lean_ctor_set(v___x_1084_, 1, v___x_1086_);
v___x_1088_ = v___x_1084_;
goto v_reusejp_1087_;
}
else
{
lean_object* v_reuseFailAlloc_1089_; 
v_reuseFailAlloc_1089_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v_reuseFailAlloc_1089_, 0, v_map_u2081_1081_);
lean_ctor_set(v_reuseFailAlloc_1089_, 1, v___x_1086_);
lean_ctor_set_uint8(v_reuseFailAlloc_1089_, sizeof(void*)*2, v_stage_u2081_1080_);
v___x_1088_ = v_reuseFailAlloc_1089_;
goto v_reusejp_1087_;
}
v_reusejp_1087_:
{
return v___x_1088_;
}
}
}
else
{
lean_object* v_map_u2081_1091_; lean_object* v_map_u2082_1092_; lean_object* v___x_1094_; uint8_t v_isShared_1095_; uint8_t v_isSharedCheck_1100_; 
v_map_u2081_1091_ = lean_ctor_get(v_x_1077_, 0);
v_map_u2082_1092_ = lean_ctor_get(v_x_1077_, 1);
v_isSharedCheck_1100_ = !lean_is_exclusive(v_x_1077_);
if (v_isSharedCheck_1100_ == 0)
{
v___x_1094_ = v_x_1077_;
v_isShared_1095_ = v_isSharedCheck_1100_;
goto v_resetjp_1093_;
}
else
{
lean_inc(v_map_u2082_1092_);
lean_inc(v_map_u2081_1091_);
lean_dec(v_x_1077_);
v___x_1094_ = lean_box(0);
v_isShared_1095_ = v_isSharedCheck_1100_;
goto v_resetjp_1093_;
}
v_resetjp_1093_:
{
lean_object* v___x_1096_; lean_object* v___x_1098_; 
v___x_1096_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__4___redArg(v_map_u2081_1091_, v_x_1078_, v_x_1079_);
if (v_isShared_1095_ == 0)
{
lean_ctor_set(v___x_1094_, 0, v___x_1096_);
v___x_1098_ = v___x_1094_;
goto v_reusejp_1097_;
}
else
{
lean_object* v_reuseFailAlloc_1099_; 
v_reuseFailAlloc_1099_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v_reuseFailAlloc_1099_, 0, v___x_1096_);
lean_ctor_set(v_reuseFailAlloc_1099_, 1, v_map_u2082_1092_);
lean_ctor_set_uint8(v_reuseFailAlloc_1099_, sizeof(void*)*2, v_stage_u2081_1080_);
v___x_1098_ = v_reuseFailAlloc_1099_;
goto v_reusejp_1097_;
}
v_reusejp_1097_:
{
return v___x_1098_;
}
}
}
}
}
static lean_object* _init_l_Lean_ScopedEnvExtension_ScopedEntries_insert___redArg___closed__0(void){
_start:
{
lean_object* v___x_1101_; lean_object* v___x_1102_; lean_object* v___x_1103_; 
v___x_1101_ = lean_unsigned_to_nat(32u);
v___x_1102_ = lean_mk_empty_array_with_capacity(v___x_1101_);
v___x_1103_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1103_, 0, v___x_1102_);
return v___x_1103_;
}
}
static lean_object* _init_l_Lean_ScopedEnvExtension_ScopedEntries_insert___redArg___closed__1(void){
_start:
{
size_t v___x_1104_; lean_object* v___x_1105_; lean_object* v___x_1106_; lean_object* v___x_1107_; lean_object* v___x_1108_; lean_object* v___x_1109_; 
v___x_1104_ = ((size_t)5ULL);
v___x_1105_ = lean_unsigned_to_nat(0u);
v___x_1106_ = lean_unsigned_to_nat(32u);
v___x_1107_ = lean_mk_empty_array_with_capacity(v___x_1106_);
v___x_1108_ = lean_obj_once(&l_Lean_ScopedEnvExtension_ScopedEntries_insert___redArg___closed__0, &l_Lean_ScopedEnvExtension_ScopedEntries_insert___redArg___closed__0_once, _init_l_Lean_ScopedEnvExtension_ScopedEntries_insert___redArg___closed__0);
v___x_1109_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_1109_, 0, v___x_1108_);
lean_ctor_set(v___x_1109_, 1, v___x_1107_);
lean_ctor_set(v___x_1109_, 2, v___x_1105_);
lean_ctor_set(v___x_1109_, 3, v___x_1105_);
lean_ctor_set_usize(v___x_1109_, 4, v___x_1104_);
return v___x_1109_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_ScopedEntries_insert___redArg(lean_object* v_scopedEntries_1110_, lean_object* v_ns_1111_, lean_object* v_b_1112_){
_start:
{
lean_object* v___x_1113_; 
v___x_1113_ = l_Lean_SMap_find_x3f___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__0___redArg(v_scopedEntries_1110_, v_ns_1111_);
if (lean_obj_tag(v___x_1113_) == 0)
{
lean_object* v___x_1114_; lean_object* v___x_1115_; lean_object* v___x_1116_; 
v___x_1114_ = lean_obj_once(&l_Lean_ScopedEnvExtension_ScopedEntries_insert___redArg___closed__1, &l_Lean_ScopedEnvExtension_ScopedEntries_insert___redArg___closed__1_once, _init_l_Lean_ScopedEnvExtension_ScopedEntries_insert___redArg___closed__1);
v___x_1115_ = l_Lean_PersistentArray_push___redArg(v___x_1114_, v_b_1112_);
v___x_1116_ = l_Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1___redArg(v_scopedEntries_1110_, v_ns_1111_, v___x_1115_);
return v___x_1116_;
}
else
{
lean_object* v_val_1117_; lean_object* v___x_1118_; lean_object* v___x_1119_; 
v_val_1117_ = lean_ctor_get(v___x_1113_, 0);
lean_inc(v_val_1117_);
lean_dec_ref_known(v___x_1113_, 1);
v___x_1118_ = l_Lean_PersistentArray_push___redArg(v_val_1117_, v_b_1112_);
v___x_1119_ = l_Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1___redArg(v_scopedEntries_1110_, v_ns_1111_, v___x_1118_);
return v___x_1119_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_ScopedEntries_insert(lean_object* v_00_u03b2_1120_, lean_object* v_scopedEntries_1121_, lean_object* v_ns_1122_, lean_object* v_b_1123_){
_start:
{
lean_object* v___x_1124_; 
v___x_1124_ = l_Lean_ScopedEnvExtension_ScopedEntries_insert___redArg(v_scopedEntries_1121_, v_ns_1122_, v_b_1123_);
return v___x_1124_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_find_x3f___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__0(lean_object* v_00_u03b2_1125_, lean_object* v_x_1126_, lean_object* v_x_1127_){
_start:
{
lean_object* v___x_1128_; 
v___x_1128_ = l_Lean_SMap_find_x3f___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__0___redArg(v_x_1126_, v_x_1127_);
return v___x_1128_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_find_x3f___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__0___boxed(lean_object* v_00_u03b2_1129_, lean_object* v_x_1130_, lean_object* v_x_1131_){
_start:
{
lean_object* v_res_1132_; 
v_res_1132_ = l_Lean_SMap_find_x3f___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__0(v_00_u03b2_1129_, v_x_1130_, v_x_1131_);
lean_dec(v_x_1131_);
lean_dec_ref(v_x_1130_);
return v_res_1132_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1(lean_object* v_00_u03b2_1133_, lean_object* v_x_1134_, lean_object* v_x_1135_, lean_object* v_x_1136_){
_start:
{
lean_object* v___x_1137_; 
v___x_1137_ = l_Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1___redArg(v_x_1134_, v_x_1135_, v_x_1136_);
return v___x_1137_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__0_spec__0(lean_object* v_00_u03b2_1138_, lean_object* v_x_1139_, lean_object* v_x_1140_){
_start:
{
lean_object* v___x_1141_; 
v___x_1141_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__0_spec__0___redArg(v_x_1139_, v_x_1140_);
return v___x_1141_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__0_spec__0___boxed(lean_object* v_00_u03b2_1142_, lean_object* v_x_1143_, lean_object* v_x_1144_){
_start:
{
lean_object* v_res_1145_; 
v_res_1145_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__0_spec__0(v_00_u03b2_1142_, v_x_1143_, v_x_1144_);
lean_dec(v_x_1144_);
lean_dec_ref(v_x_1143_);
return v_res_1145_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_SMap_find_x3f___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__0_spec__1(lean_object* v_00_u03b2_1146_, lean_object* v_m_1147_, lean_object* v_a_1148_){
_start:
{
lean_object* v___x_1149_; 
v___x_1149_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_SMap_find_x3f___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__0_spec__1___redArg(v_m_1147_, v_a_1148_);
return v___x_1149_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_SMap_find_x3f___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__0_spec__1___boxed(lean_object* v_00_u03b2_1150_, lean_object* v_m_1151_, lean_object* v_a_1152_){
_start:
{
lean_object* v_res_1153_; 
v_res_1153_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_SMap_find_x3f___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__0_spec__1(v_00_u03b2_1150_, v_m_1151_, v_a_1152_);
lean_dec(v_a_1152_);
lean_dec_ref(v_m_1151_);
return v_res_1153_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__3(lean_object* v_00_u03b2_1154_, lean_object* v_x_1155_, lean_object* v_x_1156_, lean_object* v_x_1157_){
_start:
{
lean_object* v___x_1158_; 
v___x_1158_ = l_Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__3___redArg(v_x_1155_, v_x_1156_, v_x_1157_);
return v___x_1158_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__4(lean_object* v_00_u03b2_1159_, lean_object* v_m_1160_, lean_object* v_a_1161_, lean_object* v_b_1162_){
_start:
{
lean_object* v___x_1163_; 
v___x_1163_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__4___redArg(v_m_1160_, v_a_1161_, v_b_1162_);
return v___x_1163_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__0_spec__0_spec__1(lean_object* v_00_u03b2_1164_, lean_object* v_x_1165_, size_t v_x_1166_, lean_object* v_x_1167_){
_start:
{
lean_object* v___x_1168_; 
v___x_1168_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__0_spec__0_spec__1___redArg(v_x_1165_, v_x_1166_, v_x_1167_);
return v___x_1168_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__0_spec__0_spec__1___boxed(lean_object* v_00_u03b2_1169_, lean_object* v_x_1170_, lean_object* v_x_1171_, lean_object* v_x_1172_){
_start:
{
size_t v_x_1999__boxed_1173_; lean_object* v_res_1174_; 
v_x_1999__boxed_1173_ = lean_unbox_usize(v_x_1171_);
lean_dec(v_x_1171_);
v_res_1174_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__0_spec__0_spec__1(v_00_u03b2_1169_, v_x_1170_, v_x_1999__boxed_1173_, v_x_1172_);
lean_dec(v_x_1172_);
lean_dec_ref(v_x_1170_);
return v_res_1174_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_SMap_find_x3f___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__0_spec__1_spec__3(lean_object* v_00_u03b2_1175_, lean_object* v_a_1176_, lean_object* v_x_1177_){
_start:
{
lean_object* v___x_1178_; 
v___x_1178_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_SMap_find_x3f___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__0_spec__1_spec__3___redArg(v_a_1176_, v_x_1177_);
return v___x_1178_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_SMap_find_x3f___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__0_spec__1_spec__3___boxed(lean_object* v_00_u03b2_1179_, lean_object* v_a_1180_, lean_object* v_x_1181_){
_start:
{
lean_object* v_res_1182_; 
v_res_1182_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_SMap_find_x3f___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__0_spec__1_spec__3(v_00_u03b2_1179_, v_a_1180_, v_x_1181_);
lean_dec(v_x_1181_);
lean_dec(v_a_1180_);
return v_res_1182_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__3_spec__6(lean_object* v_00_u03b2_1183_, lean_object* v_x_1184_, size_t v_x_1185_, size_t v_x_1186_, lean_object* v_x_1187_, lean_object* v_x_1188_){
_start:
{
lean_object* v___x_1189_; 
v___x_1189_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__3_spec__6___redArg(v_x_1184_, v_x_1185_, v_x_1186_, v_x_1187_, v_x_1188_);
return v___x_1189_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__3_spec__6___boxed(lean_object* v_00_u03b2_1190_, lean_object* v_x_1191_, lean_object* v_x_1192_, lean_object* v_x_1193_, lean_object* v_x_1194_, lean_object* v_x_1195_){
_start:
{
size_t v_x_2015__boxed_1196_; size_t v_x_2016__boxed_1197_; lean_object* v_res_1198_; 
v_x_2015__boxed_1196_ = lean_unbox_usize(v_x_1192_);
lean_dec(v_x_1192_);
v_x_2016__boxed_1197_ = lean_unbox_usize(v_x_1193_);
lean_dec(v_x_1193_);
v_res_1198_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__3_spec__6(v_00_u03b2_1190_, v_x_1191_, v_x_2015__boxed_1196_, v_x_2016__boxed_1197_, v_x_1194_, v_x_1195_);
return v_res_1198_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__4_spec__8(lean_object* v_00_u03b2_1199_, lean_object* v_a_1200_, lean_object* v_x_1201_){
_start:
{
uint8_t v___x_1202_; 
v___x_1202_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__4_spec__8___redArg(v_a_1200_, v_x_1201_);
return v___x_1202_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__4_spec__8___boxed(lean_object* v_00_u03b2_1203_, lean_object* v_a_1204_, lean_object* v_x_1205_){
_start:
{
uint8_t v_res_1206_; lean_object* v_r_1207_; 
v_res_1206_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__4_spec__8(v_00_u03b2_1203_, v_a_1204_, v_x_1205_);
lean_dec(v_x_1205_);
lean_dec(v_a_1204_);
v_r_1207_ = lean_box(v_res_1206_);
return v_r_1207_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__4_spec__9(lean_object* v_00_u03b2_1208_, lean_object* v_data_1209_){
_start:
{
lean_object* v___x_1210_; 
v___x_1210_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__4_spec__9___redArg(v_data_1209_);
return v___x_1210_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__4_spec__10(lean_object* v_00_u03b2_1211_, lean_object* v_a_1212_, lean_object* v_b_1213_, lean_object* v_x_1214_){
_start:
{
lean_object* v___x_1215_; 
v___x_1215_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__4_spec__10___redArg(v_a_1212_, v_b_1213_, v_x_1214_);
return v___x_1215_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__0_spec__0_spec__1_spec__3(lean_object* v_00_u03b2_1216_, lean_object* v_keys_1217_, lean_object* v_vals_1218_, lean_object* v_heq_1219_, lean_object* v_i_1220_, lean_object* v_k_1221_){
_start:
{
lean_object* v___x_1222_; 
v___x_1222_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__0_spec__0_spec__1_spec__3___redArg(v_keys_1217_, v_vals_1218_, v_i_1220_, v_k_1221_);
return v___x_1222_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__0_spec__0_spec__1_spec__3___boxed(lean_object* v_00_u03b2_1223_, lean_object* v_keys_1224_, lean_object* v_vals_1225_, lean_object* v_heq_1226_, lean_object* v_i_1227_, lean_object* v_k_1228_){
_start:
{
lean_object* v_res_1229_; 
v_res_1229_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__0_spec__0_spec__1_spec__3(v_00_u03b2_1223_, v_keys_1224_, v_vals_1225_, v_heq_1226_, v_i_1227_, v_k_1228_);
lean_dec(v_k_1228_);
lean_dec_ref(v_vals_1225_);
lean_dec_ref(v_keys_1224_);
return v_res_1229_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__3_spec__6_spec__8(lean_object* v_00_u03b2_1230_, lean_object* v_n_1231_, lean_object* v_k_1232_, lean_object* v_v_1233_){
_start:
{
lean_object* v___x_1234_; 
v___x_1234_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__3_spec__6_spec__8___redArg(v_n_1231_, v_k_1232_, v_v_1233_);
return v___x_1234_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__3_spec__6_spec__9(lean_object* v_00_u03b2_1235_, size_t v_depth_1236_, lean_object* v_keys_1237_, lean_object* v_vals_1238_, lean_object* v_heq_1239_, lean_object* v_i_1240_, lean_object* v_entries_1241_){
_start:
{
lean_object* v___x_1242_; 
v___x_1242_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__3_spec__6_spec__9___redArg(v_depth_1236_, v_keys_1237_, v_vals_1238_, v_i_1240_, v_entries_1241_);
return v___x_1242_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__3_spec__6_spec__9___boxed(lean_object* v_00_u03b2_1243_, lean_object* v_depth_1244_, lean_object* v_keys_1245_, lean_object* v_vals_1246_, lean_object* v_heq_1247_, lean_object* v_i_1248_, lean_object* v_entries_1249_){
_start:
{
size_t v_depth_boxed_1250_; lean_object* v_res_1251_; 
v_depth_boxed_1250_ = lean_unbox_usize(v_depth_1244_);
lean_dec(v_depth_1244_);
v_res_1251_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__3_spec__6_spec__9(v_00_u03b2_1243_, v_depth_boxed_1250_, v_keys_1245_, v_vals_1246_, v_heq_1247_, v_i_1248_, v_entries_1249_);
lean_dec_ref(v_vals_1246_);
lean_dec_ref(v_keys_1245_);
return v_res_1251_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__4_spec__9_spec__13(lean_object* v_00_u03b2_1252_, lean_object* v_i_1253_, lean_object* v_source_1254_, lean_object* v_target_1255_){
_start:
{
lean_object* v___x_1256_; 
v___x_1256_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__4_spec__9_spec__13___redArg(v_i_1253_, v_source_1254_, v_target_1255_);
return v___x_1256_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__3_spec__6_spec__8_spec__10(lean_object* v_00_u03b2_1257_, lean_object* v_x_1258_, lean_object* v_x_1259_, lean_object* v_x_1260_, lean_object* v_x_1261_){
_start:
{
lean_object* v___x_1262_; 
v___x_1262_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__3_spec__6_spec__8_spec__10___redArg(v_x_1258_, v_x_1259_, v_x_1260_, v_x_1261_);
return v___x_1262_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__4_spec__9_spec__13_spec__15(lean_object* v_00_u03b2_1263_, lean_object* v_x_1264_, lean_object* v_x_1265_){
_start:
{
lean_object* v___x_1266_; 
v___x_1266_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__1_spec__4_spec__9_spec__13_spec__15___redArg(v_x_1264_, v_x_1265_);
return v___x_1266_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedFn_spec__0___flat___redArg(lean_object* v_name_1267_, lean_object* v_mkInitial_1268_, lean_object* v_ofOLeanEntry_1269_, lean_object* v_toOLeanEntry_1270_, lean_object* v_addEntry_1271_, lean_object* v_addImportedEntry_1272_, lean_object* v_finalizeImport_1273_, lean_object* v_exportEntry_x3f_1274_, uint8_t v_trackGen_1275_, uint8_t v_logWrites_1276_, lean_object* v_entryDecl_x3f_1277_, lean_object* v_importGlobals_1278_, lean_object* v_a_1279_, lean_object* v_as_1280_, size_t v_sz_1281_, size_t v_i_1282_, lean_object* v_b_1283_, lean_object* v___y_1284_){
_start:
{
uint8_t v___x_1286_; 
v___x_1286_ = lean_usize_dec_lt(v_i_1282_, v_sz_1281_);
if (v___x_1286_ == 0)
{
lean_object* v___x_1287_; 
lean_dec(v_a_1279_);
lean_dec_ref(v_ofOLeanEntry_1269_);
v___x_1287_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1287_, 0, v_b_1283_);
return v___x_1287_;
}
else
{
lean_object* v_a_1289_; lean_object* v_a_1293_; 
v_a_1293_ = lean_array_uget_borrowed(v_as_1280_, v_i_1282_);
if (lean_obj_tag(v_a_1293_) == 1)
{
lean_object* v_a_1294_; lean_object* v_a_1295_; lean_object* v___x_1296_; 
v_a_1294_ = lean_ctor_get(v_a_1293_, 0);
v_a_1295_ = lean_ctor_get(v_a_1293_, 1);
lean_inc_ref(v_ofOLeanEntry_1269_);
lean_inc_ref(v___y_1284_);
lean_inc(v_a_1295_);
lean_inc(v_a_1279_);
v___x_1296_ = lean_apply_4(v_ofOLeanEntry_1269_, v_a_1279_, v_a_1295_, v___y_1284_, lean_box(0));
if (lean_obj_tag(v___x_1296_) == 0)
{
lean_object* v_a_1297_; lean_object* v___x_1298_; 
v_a_1297_ = lean_ctor_get(v___x_1296_, 0);
lean_inc(v_a_1297_);
lean_dec_ref_known(v___x_1296_, 1);
lean_inc(v_a_1294_);
v___x_1298_ = l_Lean_ScopedEnvExtension_ScopedEntries_insert___redArg(v_b_1283_, v_a_1294_, v_a_1297_);
v_a_1289_ = v___x_1298_;
goto v___jp_1288_;
}
else
{
lean_object* v_a_1299_; lean_object* v___x_1301_; uint8_t v_isShared_1302_; uint8_t v_isSharedCheck_1306_; 
lean_dec_ref(v_b_1283_);
lean_dec(v_a_1279_);
lean_dec_ref(v_ofOLeanEntry_1269_);
v_a_1299_ = lean_ctor_get(v___x_1296_, 0);
v_isSharedCheck_1306_ = !lean_is_exclusive(v___x_1296_);
if (v_isSharedCheck_1306_ == 0)
{
v___x_1301_ = v___x_1296_;
v_isShared_1302_ = v_isSharedCheck_1306_;
goto v_resetjp_1300_;
}
else
{
lean_inc(v_a_1299_);
lean_dec(v___x_1296_);
v___x_1301_ = lean_box(0);
v_isShared_1302_ = v_isSharedCheck_1306_;
goto v_resetjp_1300_;
}
v_resetjp_1300_:
{
lean_object* v___x_1304_; 
if (v_isShared_1302_ == 0)
{
v___x_1304_ = v___x_1301_;
goto v_reusejp_1303_;
}
else
{
lean_object* v_reuseFailAlloc_1305_; 
v_reuseFailAlloc_1305_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1305_, 0, v_a_1299_);
v___x_1304_ = v_reuseFailAlloc_1305_;
goto v_reusejp_1303_;
}
v_reusejp_1303_:
{
return v___x_1304_;
}
}
}
}
else
{
v_a_1289_ = v_b_1283_;
goto v___jp_1288_;
}
v___jp_1288_:
{
size_t v___x_1290_; size_t v___x_1291_; 
v___x_1290_ = ((size_t)1ULL);
v___x_1291_ = lean_usize_add(v_i_1282_, v___x_1290_);
v_i_1282_ = v___x_1291_;
v_b_1283_ = v_a_1289_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedFn_spec__0___flat___redArg___boxed(lean_object** _args){
lean_object* v_name_1307_ = _args[0];
lean_object* v_mkInitial_1308_ = _args[1];
lean_object* v_ofOLeanEntry_1309_ = _args[2];
lean_object* v_toOLeanEntry_1310_ = _args[3];
lean_object* v_addEntry_1311_ = _args[4];
lean_object* v_addImportedEntry_1312_ = _args[5];
lean_object* v_finalizeImport_1313_ = _args[6];
lean_object* v_exportEntry_x3f_1314_ = _args[7];
lean_object* v_trackGen_1315_ = _args[8];
lean_object* v_logWrites_1316_ = _args[9];
lean_object* v_entryDecl_x3f_1317_ = _args[10];
lean_object* v_importGlobals_1318_ = _args[11];
lean_object* v_a_1319_ = _args[12];
lean_object* v_as_1320_ = _args[13];
lean_object* v_sz_1321_ = _args[14];
lean_object* v_i_1322_ = _args[15];
lean_object* v_b_1323_ = _args[16];
lean_object* v___y_1324_ = _args[17];
lean_object* v___y_1325_ = _args[18];
_start:
{
uint8_t v_trackGen_boxed_1326_; uint8_t v_logWrites_boxed_1327_; size_t v_sz_boxed_1328_; size_t v_i_boxed_1329_; lean_object* v_res_1330_; 
v_trackGen_boxed_1326_ = lean_unbox(v_trackGen_1315_);
v_logWrites_boxed_1327_ = lean_unbox(v_logWrites_1316_);
v_sz_boxed_1328_ = lean_unbox_usize(v_sz_1321_);
lean_dec(v_sz_1321_);
v_i_boxed_1329_ = lean_unbox_usize(v_i_1322_);
lean_dec(v_i_1322_);
v_res_1330_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedFn_spec__0___flat___redArg(v_name_1307_, v_mkInitial_1308_, v_ofOLeanEntry_1309_, v_toOLeanEntry_1310_, v_addEntry_1311_, v_addImportedEntry_1312_, v_finalizeImport_1313_, v_exportEntry_x3f_1314_, v_trackGen_boxed_1326_, v_logWrites_boxed_1327_, v_entryDecl_x3f_1317_, v_importGlobals_1318_, v_a_1319_, v_as_1320_, v_sz_boxed_1328_, v_i_boxed_1329_, v_b_1323_, v___y_1324_);
lean_dec_ref(v___y_1324_);
lean_dec_ref(v_as_1320_);
lean_dec_ref(v_importGlobals_1318_);
lean_dec(v_entryDecl_x3f_1317_);
lean_dec_ref(v_exportEntry_x3f_1314_);
lean_dec(v_finalizeImport_1313_);
lean_dec(v_addImportedEntry_1312_);
lean_dec(v_addEntry_1311_);
lean_dec(v_toOLeanEntry_1310_);
lean_dec_ref(v_mkInitial_1308_);
lean_dec(v_name_1307_);
return v_res_1330_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedFn_spec__1___redArg(lean_object* v_descr_1331_, lean_object* v_a_1332_, lean_object* v_as_1333_, size_t v_sz_1334_, size_t v_i_1335_, lean_object* v_b_1336_, lean_object* v___y_1337_){
_start:
{
uint8_t v___x_1339_; 
v___x_1339_ = lean_usize_dec_lt(v_i_1335_, v_sz_1334_);
if (v___x_1339_ == 0)
{
lean_object* v___x_1340_; 
lean_dec(v_a_1332_);
lean_dec_ref(v_descr_1331_);
v___x_1340_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1340_, 0, v_b_1336_);
return v___x_1340_;
}
else
{
lean_object* v___f_1341_; lean_object* v___f_1342_; lean_object* v___f_1343_; lean_object* v___f_1344_; lean_object* v___f_1345_; lean_object* v___f_1346_; lean_object* v___f_1347_; lean_object* v___f_1348_; uint8_t v___f_1349_; uint8_t v___f_1350_; lean_object* v___f_1351_; lean_object* v___f_1352_; lean_object* v_a_1353_; size_t v_sz_1354_; size_t v___x_1355_; lean_object* v___x_1356_; 
v___f_1341_ = lean_ctor_get(v_descr_1331_, 0);
v___f_1342_ = lean_ctor_get(v_descr_1331_, 1);
v___f_1343_ = lean_ctor_get(v_descr_1331_, 2);
v___f_1344_ = lean_ctor_get(v_descr_1331_, 3);
v___f_1345_ = lean_ctor_get(v_descr_1331_, 4);
v___f_1346_ = lean_ctor_get(v_descr_1331_, 5);
v___f_1347_ = lean_ctor_get(v_descr_1331_, 6);
v___f_1348_ = lean_ctor_get(v_descr_1331_, 7);
v___f_1349_ = lean_ctor_get_uint8(v_descr_1331_, sizeof(void*)*10);
v___f_1350_ = lean_ctor_get_uint8(v_descr_1331_, sizeof(void*)*10 + 1);
v___f_1351_ = lean_ctor_get(v_descr_1331_, 8);
v___f_1352_ = lean_ctor_get(v_descr_1331_, 9);
v_a_1353_ = lean_array_uget_borrowed(v_as_1333_, v_i_1335_);
v_sz_1354_ = lean_array_size(v_a_1353_);
v___x_1355_ = ((size_t)0ULL);
lean_inc(v_a_1332_);
lean_inc_ref(v___f_1343_);
v___x_1356_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedFn_spec__0___flat___redArg(v___f_1341_, v___f_1342_, v___f_1343_, v___f_1344_, v___f_1345_, v___f_1346_, v___f_1347_, v___f_1348_, v___f_1349_, v___f_1350_, v___f_1351_, v___f_1352_, v_a_1332_, v_a_1353_, v_sz_1354_, v___x_1355_, v_b_1336_, v___y_1337_);
if (lean_obj_tag(v___x_1356_) == 0)
{
lean_object* v_a_1357_; size_t v___x_1358_; size_t v___x_1359_; 
v_a_1357_ = lean_ctor_get(v___x_1356_, 0);
lean_inc(v_a_1357_);
lean_dec_ref_known(v___x_1356_, 1);
v___x_1358_ = ((size_t)1ULL);
v___x_1359_ = lean_usize_add(v_i_1335_, v___x_1358_);
v_i_1335_ = v___x_1359_;
v_b_1336_ = v_a_1357_;
goto _start;
}
else
{
lean_dec(v_a_1332_);
lean_dec_ref(v_descr_1331_);
return v___x_1356_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedFn_spec__1___redArg___boxed(lean_object* v_descr_1361_, lean_object* v_a_1362_, lean_object* v_as_1363_, lean_object* v_sz_1364_, lean_object* v_i_1365_, lean_object* v_b_1366_, lean_object* v___y_1367_, lean_object* v___y_1368_){
_start:
{
size_t v_sz_boxed_1369_; size_t v_i_boxed_1370_; lean_object* v_res_1371_; 
v_sz_boxed_1369_ = lean_unbox_usize(v_sz_1364_);
lean_dec(v_sz_1364_);
v_i_boxed_1370_ = lean_unbox_usize(v_i_1365_);
lean_dec(v_i_1365_);
v_res_1371_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedFn_spec__1___redArg(v_descr_1361_, v_a_1362_, v_as_1363_, v_sz_boxed_1369_, v_i_boxed_1370_, v_b_1366_, v___y_1367_);
lean_dec_ref(v___y_1367_);
lean_dec_ref(v_as_1363_);
return v_res_1371_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_addImportedFn___redArg(lean_object* v_descr_1372_, lean_object* v_as_1373_, lean_object* v_a_1374_){
_start:
{
lean_object* v_finalizeImport_1376_; lean_object* v_importGlobals_1377_; lean_object* v___x_1378_; 
v_finalizeImport_1376_ = lean_ctor_get(v_descr_1372_, 6);
lean_inc(v_finalizeImport_1376_);
v_importGlobals_1377_ = lean_ctor_get(v_descr_1372_, 9);
lean_inc_ref(v_importGlobals_1377_);
lean_inc_ref(v_a_1374_);
lean_inc_ref(v_as_1373_);
v___x_1378_ = lean_apply_3(v_importGlobals_1377_, v_as_1373_, v_a_1374_, lean_box(0));
if (lean_obj_tag(v___x_1378_) == 0)
{
lean_object* v_a_1379_; uint8_t v___x_1380_; lean_object* v___x_1381_; size_t v_sz_1382_; size_t v___x_1383_; lean_object* v___x_1384_; 
v_a_1379_ = lean_ctor_get(v___x_1378_, 0);
lean_inc_n(v_a_1379_, 2);
lean_dec_ref_known(v___x_1378_, 1);
v___x_1380_ = 1;
v___x_1381_ = lean_obj_once(&l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___redArg___closed__4, &l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___redArg___closed__4_once, _init_l_Lean_ScopedEnvExtension_instInhabitedScopedEntries_default___redArg___closed__4);
v_sz_1382_ = lean_array_size(v_as_1373_);
v___x_1383_ = ((size_t)0ULL);
v___x_1384_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedFn_spec__1___redArg(v_descr_1372_, v_a_1379_, v_as_1373_, v_sz_1382_, v___x_1383_, v___x_1381_, v_a_1374_);
lean_dec_ref(v_as_1373_);
if (lean_obj_tag(v___x_1384_) == 0)
{
lean_object* v_a_1385_; lean_object* v___x_1387_; uint8_t v_isShared_1388_; uint8_t v_isSharedCheck_1400_; 
v_a_1385_ = lean_ctor_get(v___x_1384_, 0);
v_isSharedCheck_1400_ = !lean_is_exclusive(v___x_1384_);
if (v_isSharedCheck_1400_ == 0)
{
v___x_1387_ = v___x_1384_;
v_isShared_1388_ = v_isSharedCheck_1400_;
goto v_resetjp_1386_;
}
else
{
lean_inc(v_a_1385_);
lean_dec(v___x_1384_);
v___x_1387_ = lean_box(0);
v_isShared_1388_ = v_isSharedCheck_1400_;
goto v_resetjp_1386_;
}
v_resetjp_1386_:
{
lean_object* v___x_1389_; lean_object* v___x_1390_; uint8_t v___x_1391_; lean_object* v___x_1392_; lean_object* v___x_1393_; lean_object* v___x_1394_; lean_object* v___x_1395_; lean_object* v___x_1396_; lean_object* v___x_1398_; 
v___x_1389_ = lean_apply_1(v_finalizeImport_1376_, v_a_1379_);
v___x_1390_ = l_Lean_NameSet_empty;
v___x_1391_ = 0;
v___x_1392_ = ((lean_object*)(l_Lean_ScopedEnvExtension_mkInitial___redArg___closed__0));
v___x_1393_ = lean_alloc_ctor(0, 3, 2);
lean_ctor_set(v___x_1393_, 0, v___x_1389_);
lean_ctor_set(v___x_1393_, 1, v___x_1390_);
lean_ctor_set(v___x_1393_, 2, v___x_1392_);
lean_ctor_set_uint8(v___x_1393_, sizeof(void*)*3, v___x_1380_);
lean_ctor_set_uint8(v___x_1393_, sizeof(void*)*3 + 1, v___x_1391_);
v___x_1394_ = lean_box(0);
v___x_1395_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1395_, 0, v___x_1393_);
lean_ctor_set(v___x_1395_, 1, v___x_1394_);
v___x_1396_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1396_, 0, v___x_1395_);
lean_ctor_set(v___x_1396_, 1, v_a_1385_);
lean_ctor_set(v___x_1396_, 2, v___x_1394_);
if (v_isShared_1388_ == 0)
{
lean_ctor_set(v___x_1387_, 0, v___x_1396_);
v___x_1398_ = v___x_1387_;
goto v_reusejp_1397_;
}
else
{
lean_object* v_reuseFailAlloc_1399_; 
v_reuseFailAlloc_1399_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1399_, 0, v___x_1396_);
v___x_1398_ = v_reuseFailAlloc_1399_;
goto v_reusejp_1397_;
}
v_reusejp_1397_:
{
return v___x_1398_;
}
}
}
else
{
lean_object* v_a_1401_; lean_object* v___x_1403_; uint8_t v_isShared_1404_; uint8_t v_isSharedCheck_1408_; 
lean_dec(v_a_1379_);
lean_dec(v_finalizeImport_1376_);
v_a_1401_ = lean_ctor_get(v___x_1384_, 0);
v_isSharedCheck_1408_ = !lean_is_exclusive(v___x_1384_);
if (v_isSharedCheck_1408_ == 0)
{
v___x_1403_ = v___x_1384_;
v_isShared_1404_ = v_isSharedCheck_1408_;
goto v_resetjp_1402_;
}
else
{
lean_inc(v_a_1401_);
lean_dec(v___x_1384_);
v___x_1403_ = lean_box(0);
v_isShared_1404_ = v_isSharedCheck_1408_;
goto v_resetjp_1402_;
}
v_resetjp_1402_:
{
lean_object* v___x_1406_; 
if (v_isShared_1404_ == 0)
{
v___x_1406_ = v___x_1403_;
goto v_reusejp_1405_;
}
else
{
lean_object* v_reuseFailAlloc_1407_; 
v_reuseFailAlloc_1407_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1407_, 0, v_a_1401_);
v___x_1406_ = v_reuseFailAlloc_1407_;
goto v_reusejp_1405_;
}
v_reusejp_1405_:
{
return v___x_1406_;
}
}
}
}
else
{
lean_object* v_a_1409_; lean_object* v___x_1411_; uint8_t v_isShared_1412_; uint8_t v_isSharedCheck_1416_; 
lean_dec(v_finalizeImport_1376_);
lean_dec_ref(v_as_1373_);
lean_dec_ref(v_descr_1372_);
v_a_1409_ = lean_ctor_get(v___x_1378_, 0);
v_isSharedCheck_1416_ = !lean_is_exclusive(v___x_1378_);
if (v_isSharedCheck_1416_ == 0)
{
v___x_1411_ = v___x_1378_;
v_isShared_1412_ = v_isSharedCheck_1416_;
goto v_resetjp_1410_;
}
else
{
lean_inc(v_a_1409_);
lean_dec(v___x_1378_);
v___x_1411_ = lean_box(0);
v_isShared_1412_ = v_isSharedCheck_1416_;
goto v_resetjp_1410_;
}
v_resetjp_1410_:
{
lean_object* v___x_1414_; 
if (v_isShared_1412_ == 0)
{
v___x_1414_ = v___x_1411_;
goto v_reusejp_1413_;
}
else
{
lean_object* v_reuseFailAlloc_1415_; 
v_reuseFailAlloc_1415_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1415_, 0, v_a_1409_);
v___x_1414_ = v_reuseFailAlloc_1415_;
goto v_reusejp_1413_;
}
v_reusejp_1413_:
{
return v___x_1414_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_addImportedFn___redArg___boxed(lean_object* v_descr_1417_, lean_object* v_as_1418_, lean_object* v_a_1419_, lean_object* v_a_1420_){
_start:
{
lean_object* v_res_1421_; 
v_res_1421_ = l_Lean_ScopedEnvExtension_addImportedFn___redArg(v_descr_1417_, v_as_1418_, v_a_1419_);
lean_dec_ref(v_a_1419_);
return v_res_1421_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_addImportedFn(lean_object* v_00_u03b1_1422_, lean_object* v_00_u03b2_1423_, lean_object* v_00_u03c3_1424_, lean_object* v_descr_1425_, lean_object* v_as_1426_, lean_object* v_a_1427_){
_start:
{
lean_object* v___x_1429_; 
v___x_1429_ = l_Lean_ScopedEnvExtension_addImportedFn___redArg(v_descr_1425_, v_as_1426_, v_a_1427_);
return v___x_1429_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_addImportedFn___boxed(lean_object* v_00_u03b1_1430_, lean_object* v_00_u03b2_1431_, lean_object* v_00_u03c3_1432_, lean_object* v_descr_1433_, lean_object* v_as_1434_, lean_object* v_a_1435_, lean_object* v_a_1436_){
_start:
{
lean_object* v_res_1437_; 
v_res_1437_ = l_Lean_ScopedEnvExtension_addImportedFn(v_00_u03b1_1430_, v_00_u03b2_1431_, v_00_u03c3_1432_, v_descr_1433_, v_as_1434_, v_a_1435_);
lean_dec_ref(v_a_1435_);
return v_res_1437_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedFn_spec__0___flat(lean_object* v_00_u03b1_1438_, lean_object* v_00_u03b2_1439_, lean_object* v_00_u03c3_1440_, lean_object* v_name_1441_, lean_object* v_mkInitial_1442_, lean_object* v_ofOLeanEntry_1443_, lean_object* v_toOLeanEntry_1444_, lean_object* v_addEntry_1445_, lean_object* v_addImportedEntry_1446_, lean_object* v_finalizeImport_1447_, lean_object* v_exportEntry_x3f_1448_, uint8_t v_trackGen_1449_, uint8_t v_logWrites_1450_, lean_object* v_entryDecl_x3f_1451_, lean_object* v_importGlobals_1452_, lean_object* v_a_1453_, lean_object* v_as_1454_, size_t v_sz_1455_, size_t v_i_1456_, lean_object* v_b_1457_, lean_object* v___y_1458_){
_start:
{
lean_object* v___x_1460_; 
v___x_1460_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedFn_spec__0___flat___redArg(v_name_1441_, v_mkInitial_1442_, v_ofOLeanEntry_1443_, v_toOLeanEntry_1444_, v_addEntry_1445_, v_addImportedEntry_1446_, v_finalizeImport_1447_, v_exportEntry_x3f_1448_, v_trackGen_1449_, v_logWrites_1450_, v_entryDecl_x3f_1451_, v_importGlobals_1452_, v_a_1453_, v_as_1454_, v_sz_1455_, v_i_1456_, v_b_1457_, v___y_1458_);
return v___x_1460_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedFn_spec__0___flat___boxed(lean_object** _args){
lean_object* v_00_u03b1_1461_ = _args[0];
lean_object* v_00_u03b2_1462_ = _args[1];
lean_object* v_00_u03c3_1463_ = _args[2];
lean_object* v_name_1464_ = _args[3];
lean_object* v_mkInitial_1465_ = _args[4];
lean_object* v_ofOLeanEntry_1466_ = _args[5];
lean_object* v_toOLeanEntry_1467_ = _args[6];
lean_object* v_addEntry_1468_ = _args[7];
lean_object* v_addImportedEntry_1469_ = _args[8];
lean_object* v_finalizeImport_1470_ = _args[9];
lean_object* v_exportEntry_x3f_1471_ = _args[10];
lean_object* v_trackGen_1472_ = _args[11];
lean_object* v_logWrites_1473_ = _args[12];
lean_object* v_entryDecl_x3f_1474_ = _args[13];
lean_object* v_importGlobals_1475_ = _args[14];
lean_object* v_a_1476_ = _args[15];
lean_object* v_as_1477_ = _args[16];
lean_object* v_sz_1478_ = _args[17];
lean_object* v_i_1479_ = _args[18];
lean_object* v_b_1480_ = _args[19];
lean_object* v___y_1481_ = _args[20];
lean_object* v___y_1482_ = _args[21];
_start:
{
uint8_t v_trackGen_boxed_1483_; uint8_t v_logWrites_boxed_1484_; size_t v_sz_boxed_1485_; size_t v_i_boxed_1486_; lean_object* v_res_1487_; 
v_trackGen_boxed_1483_ = lean_unbox(v_trackGen_1472_);
v_logWrites_boxed_1484_ = lean_unbox(v_logWrites_1473_);
v_sz_boxed_1485_ = lean_unbox_usize(v_sz_1478_);
lean_dec(v_sz_1478_);
v_i_boxed_1486_ = lean_unbox_usize(v_i_1479_);
lean_dec(v_i_1479_);
v_res_1487_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedFn_spec__0___flat(v_00_u03b1_1461_, v_00_u03b2_1462_, v_00_u03c3_1463_, v_name_1464_, v_mkInitial_1465_, v_ofOLeanEntry_1466_, v_toOLeanEntry_1467_, v_addEntry_1468_, v_addImportedEntry_1469_, v_finalizeImport_1470_, v_exportEntry_x3f_1471_, v_trackGen_boxed_1483_, v_logWrites_boxed_1484_, v_entryDecl_x3f_1474_, v_importGlobals_1475_, v_a_1476_, v_as_1477_, v_sz_boxed_1485_, v_i_boxed_1486_, v_b_1480_, v___y_1481_);
lean_dec_ref(v___y_1481_);
lean_dec_ref(v_as_1477_);
lean_dec_ref(v_importGlobals_1475_);
lean_dec(v_entryDecl_x3f_1474_);
lean_dec_ref(v_exportEntry_x3f_1471_);
lean_dec(v_finalizeImport_1470_);
lean_dec(v_addImportedEntry_1469_);
lean_dec(v_addEntry_1468_);
lean_dec(v_toOLeanEntry_1467_);
lean_dec_ref(v_mkInitial_1465_);
lean_dec(v_name_1464_);
return v_res_1487_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedFn_spec__0(lean_object* v_00_u03b1_1488_, lean_object* v_00_u03b2_1489_, lean_object* v_00_u03c3_1490_, lean_object* v_descr_1491_, lean_object* v_a_1492_, lean_object* v_as_1493_, size_t v_sz_1494_, size_t v_i_1495_, lean_object* v_b_1496_, lean_object* v___y_1497_){
_start:
{
lean_object* v___f_1499_; lean_object* v___f_1500_; lean_object* v___f_1501_; lean_object* v___f_1502_; lean_object* v___f_1503_; lean_object* v___f_1504_; lean_object* v___f_1505_; lean_object* v___f_1506_; uint8_t v___f_1507_; uint8_t v___f_1508_; lean_object* v___f_1509_; lean_object* v___f_1510_; lean_object* v___x_1511_; 
v___f_1499_ = lean_ctor_get(v_descr_1491_, 0);
lean_inc(v___f_1499_);
v___f_1500_ = lean_ctor_get(v_descr_1491_, 1);
lean_inc_ref(v___f_1500_);
v___f_1501_ = lean_ctor_get(v_descr_1491_, 2);
lean_inc_ref(v___f_1501_);
v___f_1502_ = lean_ctor_get(v_descr_1491_, 3);
lean_inc(v___f_1502_);
v___f_1503_ = lean_ctor_get(v_descr_1491_, 4);
lean_inc(v___f_1503_);
v___f_1504_ = lean_ctor_get(v_descr_1491_, 5);
lean_inc(v___f_1504_);
v___f_1505_ = lean_ctor_get(v_descr_1491_, 6);
lean_inc(v___f_1505_);
v___f_1506_ = lean_ctor_get(v_descr_1491_, 7);
lean_inc_ref(v___f_1506_);
v___f_1507_ = lean_ctor_get_uint8(v_descr_1491_, sizeof(void*)*10);
v___f_1508_ = lean_ctor_get_uint8(v_descr_1491_, sizeof(void*)*10 + 1);
v___f_1509_ = lean_ctor_get(v_descr_1491_, 8);
lean_inc(v___f_1509_);
v___f_1510_ = lean_ctor_get(v_descr_1491_, 9);
lean_inc_ref(v___f_1510_);
lean_dec_ref(v_descr_1491_);
v___x_1511_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedFn_spec__0___flat___redArg(v___f_1499_, v___f_1500_, v___f_1501_, v___f_1502_, v___f_1503_, v___f_1504_, v___f_1505_, v___f_1506_, v___f_1507_, v___f_1508_, v___f_1509_, v___f_1510_, v_a_1492_, v_as_1493_, v_sz_1494_, v_i_1495_, v_b_1496_, v___y_1497_);
lean_dec_ref(v___f_1510_);
lean_dec(v___f_1509_);
lean_dec_ref(v___f_1506_);
lean_dec(v___f_1505_);
lean_dec(v___f_1504_);
lean_dec(v___f_1503_);
lean_dec(v___f_1502_);
lean_dec_ref(v___f_1500_);
lean_dec(v___f_1499_);
return v___x_1511_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedFn_spec__0___boxed(lean_object* v_00_u03b1_1512_, lean_object* v_00_u03b2_1513_, lean_object* v_00_u03c3_1514_, lean_object* v_descr_1515_, lean_object* v_a_1516_, lean_object* v_as_1517_, lean_object* v_sz_1518_, lean_object* v_i_1519_, lean_object* v_b_1520_, lean_object* v___y_1521_, lean_object* v___y_1522_){
_start:
{
size_t v_sz_boxed_1523_; size_t v_i_boxed_1524_; lean_object* v_res_1525_; 
v_sz_boxed_1523_ = lean_unbox_usize(v_sz_1518_);
lean_dec(v_sz_1518_);
v_i_boxed_1524_ = lean_unbox_usize(v_i_1519_);
lean_dec(v_i_1519_);
v_res_1525_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedFn_spec__0(v_00_u03b1_1512_, v_00_u03b2_1513_, v_00_u03c3_1514_, v_descr_1515_, v_a_1516_, v_as_1517_, v_sz_boxed_1523_, v_i_boxed_1524_, v_b_1520_, v___y_1521_);
lean_dec_ref(v___y_1521_);
lean_dec_ref(v_as_1517_);
return v_res_1525_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedFn_spec__1(lean_object* v_00_u03b1_1526_, lean_object* v_00_u03b2_1527_, lean_object* v_00_u03c3_1528_, lean_object* v_descr_1529_, lean_object* v_a_1530_, lean_object* v_as_1531_, size_t v_sz_1532_, size_t v_i_1533_, lean_object* v_b_1534_, lean_object* v___y_1535_){
_start:
{
lean_object* v___x_1537_; 
v___x_1537_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedFn_spec__1___redArg(v_descr_1529_, v_a_1530_, v_as_1531_, v_sz_1532_, v_i_1533_, v_b_1534_, v___y_1535_);
return v___x_1537_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedFn_spec__1___boxed(lean_object* v_00_u03b1_1538_, lean_object* v_00_u03b2_1539_, lean_object* v_00_u03c3_1540_, lean_object* v_descr_1541_, lean_object* v_a_1542_, lean_object* v_as_1543_, lean_object* v_sz_1544_, lean_object* v_i_1545_, lean_object* v_b_1546_, lean_object* v___y_1547_, lean_object* v___y_1548_){
_start:
{
size_t v_sz_boxed_1549_; size_t v_i_boxed_1550_; lean_object* v_res_1551_; 
v_sz_boxed_1549_ = lean_unbox_usize(v_sz_1544_);
lean_dec(v_sz_1544_);
v_i_boxed_1550_ = lean_unbox_usize(v_i_1545_);
lean_dec(v_i_1545_);
v_res_1551_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_addImportedFn_spec__1(v_00_u03b1_1538_, v_00_u03b2_1539_, v_00_u03c3_1540_, v_descr_1541_, v_a_1542_, v_as_1543_, v_sz_boxed_1549_, v_i_boxed_1550_, v_b_1546_, v___y_1547_);
lean_dec_ref(v___y_1547_);
lean_dec_ref(v_as_1543_);
return v_res_1551_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_ScopedEnvExtension_addEntryFn_spec__0___flat___redArg(lean_object* v_name_1552_, lean_object* v_mkInitial_1553_, lean_object* v_ofOLeanEntry_1554_, lean_object* v_toOLeanEntry_1555_, lean_object* v_addEntry_1556_, lean_object* v_addImportedEntry_1557_, lean_object* v_finalizeImport_1558_, lean_object* v_exportEntry_x3f_1559_, uint8_t v_trackGen_1560_, uint8_t v_logWrites_1561_, lean_object* v_entryDecl_x3f_1562_, lean_object* v_importGlobals_1563_, lean_object* v_a_1564_, lean_object* v_a_1565_, lean_object* v_a_1566_){
_start:
{
if (lean_obj_tag(v_a_1565_) == 0)
{
lean_object* v___x_1567_; 
lean_dec(v_a_1564_);
lean_dec(v_addEntry_1556_);
v___x_1567_ = l_List_reverse___redArg(v_a_1566_);
return v___x_1567_;
}
else
{
lean_object* v_head_1568_; lean_object* v_tail_1569_; lean_object* v___x_1571_; uint8_t v_isShared_1572_; uint8_t v_isSharedCheck_1590_; 
v_head_1568_ = lean_ctor_get(v_a_1565_, 0);
v_tail_1569_ = lean_ctor_get(v_a_1565_, 1);
v_isSharedCheck_1590_ = !lean_is_exclusive(v_a_1565_);
if (v_isSharedCheck_1590_ == 0)
{
v___x_1571_ = v_a_1565_;
v_isShared_1572_ = v_isSharedCheck_1590_;
goto v_resetjp_1570_;
}
else
{
lean_inc(v_tail_1569_);
lean_inc(v_head_1568_);
lean_dec(v_a_1565_);
v___x_1571_ = lean_box(0);
v_isShared_1572_ = v_isSharedCheck_1590_;
goto v_resetjp_1570_;
}
v_resetjp_1570_:
{
lean_object* v_state_1573_; lean_object* v_activeScopes_1574_; uint8_t v_delimitsLocal_1575_; uint8_t v_scopeChanged_1576_; lean_object* v_scopeChangedDecls_1577_; lean_object* v___x_1579_; uint8_t v_isShared_1580_; uint8_t v_isSharedCheck_1589_; 
v_state_1573_ = lean_ctor_get(v_head_1568_, 0);
v_activeScopes_1574_ = lean_ctor_get(v_head_1568_, 1);
v_delimitsLocal_1575_ = lean_ctor_get_uint8(v_head_1568_, sizeof(void*)*3);
v_scopeChanged_1576_ = lean_ctor_get_uint8(v_head_1568_, sizeof(void*)*3 + 1);
v_scopeChangedDecls_1577_ = lean_ctor_get(v_head_1568_, 2);
v_isSharedCheck_1589_ = !lean_is_exclusive(v_head_1568_);
if (v_isSharedCheck_1589_ == 0)
{
v___x_1579_ = v_head_1568_;
v_isShared_1580_ = v_isSharedCheck_1589_;
goto v_resetjp_1578_;
}
else
{
lean_inc(v_scopeChangedDecls_1577_);
lean_inc(v_activeScopes_1574_);
lean_inc(v_state_1573_);
lean_dec(v_head_1568_);
v___x_1579_ = lean_box(0);
v_isShared_1580_ = v_isSharedCheck_1589_;
goto v_resetjp_1578_;
}
v_resetjp_1578_:
{
lean_object* v___x_1581_; lean_object* v___x_1583_; 
lean_inc(v_addEntry_1556_);
lean_inc(v_a_1564_);
v___x_1581_ = lean_apply_2(v_addEntry_1556_, v_state_1573_, v_a_1564_);
if (v_isShared_1580_ == 0)
{
lean_ctor_set(v___x_1579_, 0, v___x_1581_);
v___x_1583_ = v___x_1579_;
goto v_reusejp_1582_;
}
else
{
lean_object* v_reuseFailAlloc_1588_; 
v_reuseFailAlloc_1588_ = lean_alloc_ctor(0, 3, 2);
lean_ctor_set(v_reuseFailAlloc_1588_, 0, v___x_1581_);
lean_ctor_set(v_reuseFailAlloc_1588_, 1, v_activeScopes_1574_);
lean_ctor_set(v_reuseFailAlloc_1588_, 2, v_scopeChangedDecls_1577_);
lean_ctor_set_uint8(v_reuseFailAlloc_1588_, sizeof(void*)*3, v_delimitsLocal_1575_);
lean_ctor_set_uint8(v_reuseFailAlloc_1588_, sizeof(void*)*3 + 1, v_scopeChanged_1576_);
v___x_1583_ = v_reuseFailAlloc_1588_;
goto v_reusejp_1582_;
}
v_reusejp_1582_:
{
lean_object* v___x_1585_; 
if (v_isShared_1572_ == 0)
{
lean_ctor_set(v___x_1571_, 1, v_a_1566_);
lean_ctor_set(v___x_1571_, 0, v___x_1583_);
v___x_1585_ = v___x_1571_;
goto v_reusejp_1584_;
}
else
{
lean_object* v_reuseFailAlloc_1587_; 
v_reuseFailAlloc_1587_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1587_, 0, v___x_1583_);
lean_ctor_set(v_reuseFailAlloc_1587_, 1, v_a_1566_);
v___x_1585_ = v_reuseFailAlloc_1587_;
goto v_reusejp_1584_;
}
v_reusejp_1584_:
{
v_a_1565_ = v_tail_1569_;
v_a_1566_ = v___x_1585_;
goto _start;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_ScopedEnvExtension_addEntryFn_spec__0___flat___redArg___boxed(lean_object* v_name_1591_, lean_object* v_mkInitial_1592_, lean_object* v_ofOLeanEntry_1593_, lean_object* v_toOLeanEntry_1594_, lean_object* v_addEntry_1595_, lean_object* v_addImportedEntry_1596_, lean_object* v_finalizeImport_1597_, lean_object* v_exportEntry_x3f_1598_, lean_object* v_trackGen_1599_, lean_object* v_logWrites_1600_, lean_object* v_entryDecl_x3f_1601_, lean_object* v_importGlobals_1602_, lean_object* v_a_1603_, lean_object* v_a_1604_, lean_object* v_a_1605_){
_start:
{
uint8_t v_trackGen_boxed_1606_; uint8_t v_logWrites_boxed_1607_; lean_object* v_res_1608_; 
v_trackGen_boxed_1606_ = lean_unbox(v_trackGen_1599_);
v_logWrites_boxed_1607_ = lean_unbox(v_logWrites_1600_);
v_res_1608_ = l_List_mapTR_loop___at___00Lean_ScopedEnvExtension_addEntryFn_spec__0___flat___redArg(v_name_1591_, v_mkInitial_1592_, v_ofOLeanEntry_1593_, v_toOLeanEntry_1594_, v_addEntry_1595_, v_addImportedEntry_1596_, v_finalizeImport_1597_, v_exportEntry_x3f_1598_, v_trackGen_boxed_1606_, v_logWrites_boxed_1607_, v_entryDecl_x3f_1601_, v_importGlobals_1602_, v_a_1603_, v_a_1604_, v_a_1605_);
lean_dec_ref(v_importGlobals_1602_);
lean_dec(v_entryDecl_x3f_1601_);
lean_dec_ref(v_exportEntry_x3f_1598_);
lean_dec(v_finalizeImport_1597_);
lean_dec(v_addImportedEntry_1596_);
lean_dec(v_toOLeanEntry_1594_);
lean_dec_ref(v_ofOLeanEntry_1593_);
lean_dec_ref(v_mkInitial_1592_);
lean_dec(v_name_1591_);
return v_res_1608_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_ScopedEnvExtension_addEntryFn_spec__1___redArg(lean_object* v_a_1609_, lean_object* v_descr_1610_, lean_object* v_a_1611_, lean_object* v_a_1612_, lean_object* v_a_1613_){
_start:
{
if (lean_obj_tag(v_a_1612_) == 0)
{
lean_object* v___x_1614_; 
lean_dec(v_a_1611_);
lean_dec_ref(v_descr_1610_);
v___x_1614_ = l_List_reverse___redArg(v_a_1613_);
return v___x_1614_;
}
else
{
lean_object* v_head_1615_; lean_object* v_tail_1616_; lean_object* v___x_1618_; uint8_t v_isShared_1619_; uint8_t v_isSharedCheck_1645_; 
v_head_1615_ = lean_ctor_get(v_a_1612_, 0);
v_tail_1616_ = lean_ctor_get(v_a_1612_, 1);
v_isSharedCheck_1645_ = !lean_is_exclusive(v_a_1612_);
if (v_isSharedCheck_1645_ == 0)
{
v___x_1618_ = v_a_1612_;
v_isShared_1619_ = v_isSharedCheck_1645_;
goto v_resetjp_1617_;
}
else
{
lean_inc(v_tail_1616_);
lean_inc(v_head_1615_);
lean_dec(v_a_1612_);
v___x_1618_ = lean_box(0);
v_isShared_1619_ = v_isSharedCheck_1645_;
goto v_resetjp_1617_;
}
v_resetjp_1617_:
{
lean_object* v_state_1620_; lean_object* v_activeScopes_1621_; uint8_t v_delimitsLocal_1622_; uint8_t v_scopeChanged_1623_; lean_object* v_scopeChangedDecls_1624_; lean_object* v___y_1626_; uint8_t v___x_1631_; 
v_state_1620_ = lean_ctor_get(v_head_1615_, 0);
v_activeScopes_1621_ = lean_ctor_get(v_head_1615_, 1);
v_delimitsLocal_1622_ = lean_ctor_get_uint8(v_head_1615_, sizeof(void*)*3);
v_scopeChanged_1623_ = lean_ctor_get_uint8(v_head_1615_, sizeof(void*)*3 + 1);
v_scopeChangedDecls_1624_ = lean_ctor_get(v_head_1615_, 2);
v___x_1631_ = l_Lean_NameSet_contains(v_activeScopes_1621_, v_a_1609_);
if (v___x_1631_ == 0)
{
v___y_1626_ = v_head_1615_;
goto v___jp_1625_;
}
else
{
lean_object* v___x_1633_; uint8_t v_isShared_1634_; uint8_t v_isSharedCheck_1641_; 
lean_inc_ref(v_scopeChangedDecls_1624_);
lean_inc(v_activeScopes_1621_);
lean_inc(v_state_1620_);
v_isSharedCheck_1641_ = !lean_is_exclusive(v_head_1615_);
if (v_isSharedCheck_1641_ == 0)
{
lean_object* v_unused_1642_; lean_object* v_unused_1643_; lean_object* v_unused_1644_; 
v_unused_1642_ = lean_ctor_get(v_head_1615_, 2);
lean_dec(v_unused_1642_);
v_unused_1643_ = lean_ctor_get(v_head_1615_, 1);
lean_dec(v_unused_1643_);
v_unused_1644_ = lean_ctor_get(v_head_1615_, 0);
lean_dec(v_unused_1644_);
v___x_1633_ = v_head_1615_;
v_isShared_1634_ = v_isSharedCheck_1641_;
goto v_resetjp_1632_;
}
else
{
lean_dec(v_head_1615_);
v___x_1633_ = lean_box(0);
v_isShared_1634_ = v_isSharedCheck_1641_;
goto v_resetjp_1632_;
}
v_resetjp_1632_:
{
lean_object* v_addEntry_1635_; lean_object* v___x_1636_; lean_object* v___x_1638_; 
v_addEntry_1635_ = lean_ctor_get(v_descr_1610_, 4);
lean_inc(v_addEntry_1635_);
lean_inc(v_a_1611_);
v___x_1636_ = lean_apply_2(v_addEntry_1635_, v_state_1620_, v_a_1611_);
if (v_isShared_1634_ == 0)
{
lean_ctor_set(v___x_1633_, 0, v___x_1636_);
v___x_1638_ = v___x_1633_;
goto v_reusejp_1637_;
}
else
{
lean_object* v_reuseFailAlloc_1640_; 
v_reuseFailAlloc_1640_ = lean_alloc_ctor(0, 3, 2);
lean_ctor_set(v_reuseFailAlloc_1640_, 0, v___x_1636_);
lean_ctor_set(v_reuseFailAlloc_1640_, 1, v_activeScopes_1621_);
lean_ctor_set(v_reuseFailAlloc_1640_, 2, v_scopeChangedDecls_1624_);
lean_ctor_set_uint8(v_reuseFailAlloc_1640_, sizeof(void*)*3, v_delimitsLocal_1622_);
lean_ctor_set_uint8(v_reuseFailAlloc_1640_, sizeof(void*)*3 + 1, v_scopeChanged_1623_);
v___x_1638_ = v_reuseFailAlloc_1640_;
goto v_reusejp_1637_;
}
v_reusejp_1637_:
{
lean_object* v___x_1639_; 
lean_inc(v_a_1611_);
lean_inc_ref(v_descr_1610_);
v___x_1639_ = l_Lean_ScopedEnvExtension_Descr_noteScopeChange___redArg(v_descr_1610_, v___x_1638_, v_a_1611_);
v___y_1626_ = v___x_1639_;
goto v___jp_1625_;
}
}
}
v___jp_1625_:
{
lean_object* v___x_1628_; 
if (v_isShared_1619_ == 0)
{
lean_ctor_set(v___x_1618_, 1, v_a_1613_);
lean_ctor_set(v___x_1618_, 0, v___y_1626_);
v___x_1628_ = v___x_1618_;
goto v_reusejp_1627_;
}
else
{
lean_object* v_reuseFailAlloc_1630_; 
v_reuseFailAlloc_1630_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1630_, 0, v___y_1626_);
lean_ctor_set(v_reuseFailAlloc_1630_, 1, v_a_1613_);
v___x_1628_ = v_reuseFailAlloc_1630_;
goto v_reusejp_1627_;
}
v_reusejp_1627_:
{
v_a_1612_ = v_tail_1616_;
v_a_1613_ = v___x_1628_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_ScopedEnvExtension_addEntryFn_spec__1___redArg___boxed(lean_object* v_a_1646_, lean_object* v_descr_1647_, lean_object* v_a_1648_, lean_object* v_a_1649_, lean_object* v_a_1650_){
_start:
{
lean_object* v_res_1651_; 
v_res_1651_ = l_List_mapTR_loop___at___00Lean_ScopedEnvExtension_addEntryFn_spec__1___redArg(v_a_1646_, v_descr_1647_, v_a_1648_, v_a_1649_, v_a_1650_);
lean_dec(v_a_1646_);
return v_res_1651_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_addEntryFn___redArg(lean_object* v_descr_1652_, lean_object* v_s_1653_, lean_object* v_e_1654_){
_start:
{
if (lean_obj_tag(v_e_1654_) == 0)
{
lean_object* v_stateStack_1655_; lean_object* v_scopedEntries_1656_; lean_object* v_newEntries_1657_; lean_object* v___x_1659_; uint8_t v_isShared_1660_; uint8_t v_isSharedCheck_1688_; 
v_stateStack_1655_ = lean_ctor_get(v_s_1653_, 0);
v_scopedEntries_1656_ = lean_ctor_get(v_s_1653_, 1);
v_newEntries_1657_ = lean_ctor_get(v_s_1653_, 2);
v_isSharedCheck_1688_ = !lean_is_exclusive(v_s_1653_);
if (v_isSharedCheck_1688_ == 0)
{
v___x_1659_ = v_s_1653_;
v_isShared_1660_ = v_isSharedCheck_1688_;
goto v_resetjp_1658_;
}
else
{
lean_inc(v_newEntries_1657_);
lean_inc(v_scopedEntries_1656_);
lean_inc(v_stateStack_1655_);
lean_dec(v_s_1653_);
v___x_1659_ = lean_box(0);
v_isShared_1660_ = v_isSharedCheck_1688_;
goto v_resetjp_1658_;
}
v_resetjp_1658_:
{
lean_object* v_a_1661_; lean_object* v___x_1663_; uint8_t v_isShared_1664_; uint8_t v_isSharedCheck_1687_; 
v_a_1661_ = lean_ctor_get(v_e_1654_, 0);
v_isSharedCheck_1687_ = !lean_is_exclusive(v_e_1654_);
if (v_isSharedCheck_1687_ == 0)
{
v___x_1663_ = v_e_1654_;
v_isShared_1664_ = v_isSharedCheck_1687_;
goto v_resetjp_1662_;
}
else
{
lean_inc(v_a_1661_);
lean_dec(v_e_1654_);
v___x_1663_ = lean_box(0);
v_isShared_1664_ = v_isSharedCheck_1687_;
goto v_resetjp_1662_;
}
v_resetjp_1662_:
{
lean_object* v_name_1665_; lean_object* v_mkInitial_1666_; lean_object* v_ofOLeanEntry_1667_; lean_object* v_toOLeanEntry_1668_; lean_object* v_addEntry_1669_; lean_object* v_addImportedEntry_1670_; lean_object* v_finalizeImport_1671_; lean_object* v_exportEntry_x3f_1672_; uint8_t v_trackGen_1673_; uint8_t v_logWrites_1674_; lean_object* v_entryDecl_x3f_1675_; lean_object* v_importGlobals_1676_; lean_object* v___x_1677_; lean_object* v___x_1678_; lean_object* v___x_1679_; lean_object* v___x_1681_; 
v_name_1665_ = lean_ctor_get(v_descr_1652_, 0);
lean_inc(v_name_1665_);
v_mkInitial_1666_ = lean_ctor_get(v_descr_1652_, 1);
lean_inc_ref(v_mkInitial_1666_);
v_ofOLeanEntry_1667_ = lean_ctor_get(v_descr_1652_, 2);
lean_inc_ref(v_ofOLeanEntry_1667_);
v_toOLeanEntry_1668_ = lean_ctor_get(v_descr_1652_, 3);
lean_inc(v_toOLeanEntry_1668_);
v_addEntry_1669_ = lean_ctor_get(v_descr_1652_, 4);
lean_inc(v_addEntry_1669_);
v_addImportedEntry_1670_ = lean_ctor_get(v_descr_1652_, 5);
lean_inc(v_addImportedEntry_1670_);
v_finalizeImport_1671_ = lean_ctor_get(v_descr_1652_, 6);
lean_inc(v_finalizeImport_1671_);
v_exportEntry_x3f_1672_ = lean_ctor_get(v_descr_1652_, 7);
lean_inc_ref(v_exportEntry_x3f_1672_);
v_trackGen_1673_ = lean_ctor_get_uint8(v_descr_1652_, sizeof(void*)*10);
v_logWrites_1674_ = lean_ctor_get_uint8(v_descr_1652_, sizeof(void*)*10 + 1);
v_entryDecl_x3f_1675_ = lean_ctor_get(v_descr_1652_, 8);
lean_inc(v_entryDecl_x3f_1675_);
v_importGlobals_1676_ = lean_ctor_get(v_descr_1652_, 9);
lean_inc_ref(v_importGlobals_1676_);
lean_dec_ref(v_descr_1652_);
v___x_1677_ = lean_box(0);
lean_inc(v_a_1661_);
v___x_1678_ = l_List_mapTR_loop___at___00Lean_ScopedEnvExtension_addEntryFn_spec__0___flat___redArg(v_name_1665_, v_mkInitial_1666_, v_ofOLeanEntry_1667_, v_toOLeanEntry_1668_, v_addEntry_1669_, v_addImportedEntry_1670_, v_finalizeImport_1671_, v_exportEntry_x3f_1672_, v_trackGen_1673_, v_logWrites_1674_, v_entryDecl_x3f_1675_, v_importGlobals_1676_, v_a_1661_, v_stateStack_1655_, v___x_1677_);
lean_dec_ref(v_importGlobals_1676_);
lean_dec(v_entryDecl_x3f_1675_);
lean_dec_ref(v_exportEntry_x3f_1672_);
lean_dec(v_finalizeImport_1671_);
lean_dec(v_addImportedEntry_1670_);
lean_dec_ref(v_ofOLeanEntry_1667_);
lean_dec_ref(v_mkInitial_1666_);
lean_dec(v_name_1665_);
v___x_1679_ = lean_apply_1(v_toOLeanEntry_1668_, v_a_1661_);
if (v_isShared_1664_ == 0)
{
lean_ctor_set(v___x_1663_, 0, v___x_1679_);
v___x_1681_ = v___x_1663_;
goto v_reusejp_1680_;
}
else
{
lean_object* v_reuseFailAlloc_1686_; 
v_reuseFailAlloc_1686_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1686_, 0, v___x_1679_);
v___x_1681_ = v_reuseFailAlloc_1686_;
goto v_reusejp_1680_;
}
v_reusejp_1680_:
{
lean_object* v___x_1682_; lean_object* v___x_1684_; 
v___x_1682_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1682_, 0, v___x_1681_);
lean_ctor_set(v___x_1682_, 1, v_newEntries_1657_);
if (v_isShared_1660_ == 0)
{
lean_ctor_set(v___x_1659_, 2, v___x_1682_);
lean_ctor_set(v___x_1659_, 0, v___x_1678_);
v___x_1684_ = v___x_1659_;
goto v_reusejp_1683_;
}
else
{
lean_object* v_reuseFailAlloc_1685_; 
v_reuseFailAlloc_1685_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1685_, 0, v___x_1678_);
lean_ctor_set(v_reuseFailAlloc_1685_, 1, v_scopedEntries_1656_);
lean_ctor_set(v_reuseFailAlloc_1685_, 2, v___x_1682_);
v___x_1684_ = v_reuseFailAlloc_1685_;
goto v_reusejp_1683_;
}
v_reusejp_1683_:
{
return v___x_1684_;
}
}
}
}
}
else
{
lean_object* v_stateStack_1689_; lean_object* v_scopedEntries_1690_; lean_object* v_newEntries_1691_; lean_object* v___x_1693_; uint8_t v_isShared_1694_; uint8_t v_isSharedCheck_1713_; 
v_stateStack_1689_ = lean_ctor_get(v_s_1653_, 0);
v_scopedEntries_1690_ = lean_ctor_get(v_s_1653_, 1);
v_newEntries_1691_ = lean_ctor_get(v_s_1653_, 2);
v_isSharedCheck_1713_ = !lean_is_exclusive(v_s_1653_);
if (v_isSharedCheck_1713_ == 0)
{
v___x_1693_ = v_s_1653_;
v_isShared_1694_ = v_isSharedCheck_1713_;
goto v_resetjp_1692_;
}
else
{
lean_inc(v_newEntries_1691_);
lean_inc(v_scopedEntries_1690_);
lean_inc(v_stateStack_1689_);
lean_dec(v_s_1653_);
v___x_1693_ = lean_box(0);
v_isShared_1694_ = v_isSharedCheck_1713_;
goto v_resetjp_1692_;
}
v_resetjp_1692_:
{
lean_object* v_a_1695_; lean_object* v_a_1696_; lean_object* v___x_1698_; uint8_t v_isShared_1699_; uint8_t v_isSharedCheck_1712_; 
v_a_1695_ = lean_ctor_get(v_e_1654_, 0);
v_a_1696_ = lean_ctor_get(v_e_1654_, 1);
v_isSharedCheck_1712_ = !lean_is_exclusive(v_e_1654_);
if (v_isSharedCheck_1712_ == 0)
{
v___x_1698_ = v_e_1654_;
v_isShared_1699_ = v_isSharedCheck_1712_;
goto v_resetjp_1697_;
}
else
{
lean_inc(v_a_1696_);
lean_inc(v_a_1695_);
lean_dec(v_e_1654_);
v___x_1698_ = lean_box(0);
v_isShared_1699_ = v_isSharedCheck_1712_;
goto v_resetjp_1697_;
}
v_resetjp_1697_:
{
lean_object* v_toOLeanEntry_1700_; lean_object* v___x_1701_; lean_object* v___x_1702_; lean_object* v___x_1703_; lean_object* v___x_1704_; lean_object* v___x_1706_; 
v_toOLeanEntry_1700_ = lean_ctor_get(v_descr_1652_, 3);
lean_inc(v_toOLeanEntry_1700_);
v___x_1701_ = lean_box(0);
lean_inc_n(v_a_1696_, 2);
v___x_1702_ = l_List_mapTR_loop___at___00Lean_ScopedEnvExtension_addEntryFn_spec__1___redArg(v_a_1695_, v_descr_1652_, v_a_1696_, v_stateStack_1689_, v___x_1701_);
lean_inc(v_a_1695_);
v___x_1703_ = l_Lean_ScopedEnvExtension_ScopedEntries_insert___redArg(v_scopedEntries_1690_, v_a_1695_, v_a_1696_);
v___x_1704_ = lean_apply_1(v_toOLeanEntry_1700_, v_a_1696_);
if (v_isShared_1699_ == 0)
{
lean_ctor_set(v___x_1698_, 1, v___x_1704_);
v___x_1706_ = v___x_1698_;
goto v_reusejp_1705_;
}
else
{
lean_object* v_reuseFailAlloc_1711_; 
v_reuseFailAlloc_1711_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1711_, 0, v_a_1695_);
lean_ctor_set(v_reuseFailAlloc_1711_, 1, v___x_1704_);
v___x_1706_ = v_reuseFailAlloc_1711_;
goto v_reusejp_1705_;
}
v_reusejp_1705_:
{
lean_object* v___x_1707_; lean_object* v___x_1709_; 
v___x_1707_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1707_, 0, v___x_1706_);
lean_ctor_set(v___x_1707_, 1, v_newEntries_1691_);
if (v_isShared_1694_ == 0)
{
lean_ctor_set(v___x_1693_, 2, v___x_1707_);
lean_ctor_set(v___x_1693_, 1, v___x_1703_);
lean_ctor_set(v___x_1693_, 0, v___x_1702_);
v___x_1709_ = v___x_1693_;
goto v_reusejp_1708_;
}
else
{
lean_object* v_reuseFailAlloc_1710_; 
v_reuseFailAlloc_1710_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1710_, 0, v___x_1702_);
lean_ctor_set(v_reuseFailAlloc_1710_, 1, v___x_1703_);
lean_ctor_set(v_reuseFailAlloc_1710_, 2, v___x_1707_);
v___x_1709_ = v_reuseFailAlloc_1710_;
goto v_reusejp_1708_;
}
v_reusejp_1708_:
{
return v___x_1709_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_addEntryFn(lean_object* v_00_u03b1_1714_, lean_object* v_00_u03b2_1715_, lean_object* v_00_u03c3_1716_, lean_object* v_descr_1717_, lean_object* v_s_1718_, lean_object* v_e_1719_){
_start:
{
lean_object* v___x_1720_; 
v___x_1720_ = l_Lean_ScopedEnvExtension_addEntryFn___redArg(v_descr_1717_, v_s_1718_, v_e_1719_);
return v___x_1720_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_ScopedEnvExtension_addEntryFn_spec__0___flat(lean_object* v_00_u03c3_1721_, lean_object* v_00_u03b2_1722_, lean_object* v_00_u03b1_1723_, lean_object* v_name_1724_, lean_object* v_mkInitial_1725_, lean_object* v_ofOLeanEntry_1726_, lean_object* v_toOLeanEntry_1727_, lean_object* v_addEntry_1728_, lean_object* v_addImportedEntry_1729_, lean_object* v_finalizeImport_1730_, lean_object* v_exportEntry_x3f_1731_, uint8_t v_trackGen_1732_, uint8_t v_logWrites_1733_, lean_object* v_entryDecl_x3f_1734_, lean_object* v_importGlobals_1735_, lean_object* v_a_1736_, lean_object* v_a_1737_, lean_object* v_a_1738_){
_start:
{
lean_object* v___x_1739_; 
v___x_1739_ = l_List_mapTR_loop___at___00Lean_ScopedEnvExtension_addEntryFn_spec__0___flat___redArg(v_name_1724_, v_mkInitial_1725_, v_ofOLeanEntry_1726_, v_toOLeanEntry_1727_, v_addEntry_1728_, v_addImportedEntry_1729_, v_finalizeImport_1730_, v_exportEntry_x3f_1731_, v_trackGen_1732_, v_logWrites_1733_, v_entryDecl_x3f_1734_, v_importGlobals_1735_, v_a_1736_, v_a_1737_, v_a_1738_);
return v___x_1739_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_ScopedEnvExtension_addEntryFn_spec__0___flat___boxed(lean_object** _args){
lean_object* v_00_u03c3_1740_ = _args[0];
lean_object* v_00_u03b2_1741_ = _args[1];
lean_object* v_00_u03b1_1742_ = _args[2];
lean_object* v_name_1743_ = _args[3];
lean_object* v_mkInitial_1744_ = _args[4];
lean_object* v_ofOLeanEntry_1745_ = _args[5];
lean_object* v_toOLeanEntry_1746_ = _args[6];
lean_object* v_addEntry_1747_ = _args[7];
lean_object* v_addImportedEntry_1748_ = _args[8];
lean_object* v_finalizeImport_1749_ = _args[9];
lean_object* v_exportEntry_x3f_1750_ = _args[10];
lean_object* v_trackGen_1751_ = _args[11];
lean_object* v_logWrites_1752_ = _args[12];
lean_object* v_entryDecl_x3f_1753_ = _args[13];
lean_object* v_importGlobals_1754_ = _args[14];
lean_object* v_a_1755_ = _args[15];
lean_object* v_a_1756_ = _args[16];
lean_object* v_a_1757_ = _args[17];
_start:
{
uint8_t v_trackGen_boxed_1758_; uint8_t v_logWrites_boxed_1759_; lean_object* v_res_1760_; 
v_trackGen_boxed_1758_ = lean_unbox(v_trackGen_1751_);
v_logWrites_boxed_1759_ = lean_unbox(v_logWrites_1752_);
v_res_1760_ = l_List_mapTR_loop___at___00Lean_ScopedEnvExtension_addEntryFn_spec__0___flat(v_00_u03c3_1740_, v_00_u03b2_1741_, v_00_u03b1_1742_, v_name_1743_, v_mkInitial_1744_, v_ofOLeanEntry_1745_, v_toOLeanEntry_1746_, v_addEntry_1747_, v_addImportedEntry_1748_, v_finalizeImport_1749_, v_exportEntry_x3f_1750_, v_trackGen_boxed_1758_, v_logWrites_boxed_1759_, v_entryDecl_x3f_1753_, v_importGlobals_1754_, v_a_1755_, v_a_1756_, v_a_1757_);
lean_dec_ref(v_importGlobals_1754_);
lean_dec(v_entryDecl_x3f_1753_);
lean_dec_ref(v_exportEntry_x3f_1750_);
lean_dec(v_finalizeImport_1749_);
lean_dec(v_addImportedEntry_1748_);
lean_dec(v_toOLeanEntry_1746_);
lean_dec_ref(v_ofOLeanEntry_1745_);
lean_dec_ref(v_mkInitial_1744_);
lean_dec(v_name_1743_);
return v_res_1760_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_ScopedEnvExtension_addEntryFn_spec__0(lean_object* v_00_u03c3_1761_, lean_object* v_00_u03b2_1762_, lean_object* v_00_u03b1_1763_, lean_object* v_descr_1764_, lean_object* v_a_1765_, lean_object* v_a_1766_, lean_object* v_a_1767_){
_start:
{
lean_object* v___f_1768_; lean_object* v___f_1769_; lean_object* v___f_1770_; lean_object* v___f_1771_; lean_object* v___f_1772_; lean_object* v___f_1773_; lean_object* v___f_1774_; lean_object* v___f_1775_; uint8_t v___f_1776_; uint8_t v___f_1777_; lean_object* v___f_1778_; lean_object* v___f_1779_; lean_object* v___x_1780_; 
v___f_1768_ = lean_ctor_get(v_descr_1764_, 0);
lean_inc(v___f_1768_);
v___f_1769_ = lean_ctor_get(v_descr_1764_, 1);
lean_inc_ref(v___f_1769_);
v___f_1770_ = lean_ctor_get(v_descr_1764_, 2);
lean_inc_ref(v___f_1770_);
v___f_1771_ = lean_ctor_get(v_descr_1764_, 3);
lean_inc(v___f_1771_);
v___f_1772_ = lean_ctor_get(v_descr_1764_, 4);
lean_inc(v___f_1772_);
v___f_1773_ = lean_ctor_get(v_descr_1764_, 5);
lean_inc(v___f_1773_);
v___f_1774_ = lean_ctor_get(v_descr_1764_, 6);
lean_inc(v___f_1774_);
v___f_1775_ = lean_ctor_get(v_descr_1764_, 7);
lean_inc_ref(v___f_1775_);
v___f_1776_ = lean_ctor_get_uint8(v_descr_1764_, sizeof(void*)*10);
v___f_1777_ = lean_ctor_get_uint8(v_descr_1764_, sizeof(void*)*10 + 1);
v___f_1778_ = lean_ctor_get(v_descr_1764_, 8);
lean_inc(v___f_1778_);
v___f_1779_ = lean_ctor_get(v_descr_1764_, 9);
lean_inc_ref(v___f_1779_);
lean_dec_ref(v_descr_1764_);
v___x_1780_ = l_List_mapTR_loop___at___00Lean_ScopedEnvExtension_addEntryFn_spec__0___flat___redArg(v___f_1768_, v___f_1769_, v___f_1770_, v___f_1771_, v___f_1772_, v___f_1773_, v___f_1774_, v___f_1775_, v___f_1776_, v___f_1777_, v___f_1778_, v___f_1779_, v_a_1765_, v_a_1766_, v_a_1767_);
lean_dec_ref(v___f_1779_);
lean_dec(v___f_1778_);
lean_dec_ref(v___f_1775_);
lean_dec(v___f_1774_);
lean_dec(v___f_1773_);
lean_dec(v___f_1771_);
lean_dec_ref(v___f_1770_);
lean_dec_ref(v___f_1769_);
lean_dec(v___f_1768_);
return v___x_1780_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_ScopedEnvExtension_addEntryFn_spec__1(lean_object* v_00_u03c3_1781_, lean_object* v_a_1782_, lean_object* v_00_u03b2_1783_, lean_object* v_00_u03b1_1784_, lean_object* v_descr_1785_, lean_object* v_a_1786_, lean_object* v_a_1787_, lean_object* v_a_1788_){
_start:
{
lean_object* v___x_1789_; 
v___x_1789_ = l_List_mapTR_loop___at___00Lean_ScopedEnvExtension_addEntryFn_spec__1___redArg(v_a_1782_, v_descr_1785_, v_a_1786_, v_a_1787_, v_a_1788_);
return v___x_1789_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_ScopedEnvExtension_addEntryFn_spec__1___boxed(lean_object* v_00_u03c3_1790_, lean_object* v_a_1791_, lean_object* v_00_u03b2_1792_, lean_object* v_00_u03b1_1793_, lean_object* v_descr_1794_, lean_object* v_a_1795_, lean_object* v_a_1796_, lean_object* v_a_1797_){
_start:
{
lean_object* v_res_1798_; 
v_res_1798_ = l_List_mapTR_loop___at___00Lean_ScopedEnvExtension_addEntryFn_spec__1(v_00_u03c3_1790_, v_a_1791_, v_00_u03b2_1792_, v_00_u03b1_1793_, v_descr_1794_, v_a_1795_, v_a_1796_, v_a_1797_);
lean_dec(v_a_1791_);
return v_res_1798_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_exportEntriesFn_spec__0___flat___redArg(lean_object* v_name_1799_, lean_object* v_mkInitial_1800_, lean_object* v_ofOLeanEntry_1801_, lean_object* v_toOLeanEntry_1802_, lean_object* v_addEntry_1803_, lean_object* v_addImportedEntry_1804_, lean_object* v_finalizeImport_1805_, lean_object* v_exportEntry_x3f_1806_, uint8_t v_trackGen_1807_, uint8_t v_logWrites_1808_, lean_object* v_entryDecl_x3f_1809_, lean_object* v_importGlobals_1810_, lean_object* v_env_1811_, lean_object* v_as_1812_, size_t v_sz_1813_, size_t v_i_1814_, lean_object* v_fst_1815_, lean_object* v_fst_1816_, lean_object* v_snd_1817_){
_start:
{
uint8_t v___x_1818_; 
v___x_1818_ = lean_usize_dec_lt(v_i_1814_, v_sz_1813_);
if (v___x_1818_ == 0)
{
lean_object* v___s_1819_; lean_object* v___s_1820_; 
lean_dec_ref(v_env_1811_);
lean_dec_ref(v_exportEntry_x3f_1806_);
v___s_1819_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___s_1819_, 0, v_fst_1816_);
lean_ctor_set(v___s_1819_, 1, v_snd_1817_);
v___s_1820_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___s_1820_, 0, v_fst_1815_);
lean_ctor_set(v___s_1820_, 1, v___s_1819_);
return v___s_1820_;
}
else
{
lean_object* v___f_1822_; lean_object* v___f_1823_; lean_object* v___f_1824_; lean_object* v_a_1828_; 
v_a_1828_ = lean_array_uget(v_as_1812_, v_i_1814_);
if (lean_obj_tag(v_a_1828_) == 0)
{
lean_object* v_a_1829_; lean_object* v___x_1831_; uint8_t v_isShared_1832_; uint8_t v_isSharedCheck_1865_; 
v_a_1829_ = lean_ctor_get(v_a_1828_, 0);
v_isSharedCheck_1865_ = !lean_is_exclusive(v_a_1828_);
if (v_isSharedCheck_1865_ == 0)
{
v___x_1831_ = v_a_1828_;
v_isShared_1832_ = v_isSharedCheck_1865_;
goto v_resetjp_1830_;
}
else
{
lean_inc(v_a_1829_);
lean_dec(v_a_1828_);
v___x_1831_ = lean_box(0);
v_isShared_1832_ = v_isSharedCheck_1865_;
goto v_resetjp_1830_;
}
v_resetjp_1830_:
{
lean_object* v___x_1833_; lean_object* v_exported_1834_; lean_object* v_server_1835_; lean_object* v_private_1836_; lean_object* v___y_1838_; lean_object* v_server_1839_; lean_object* v_exported_1846_; 
lean_inc_ref(v_exportEntry_x3f_1806_);
lean_inc_ref(v_env_1811_);
v___x_1833_ = lean_apply_2(v_exportEntry_x3f_1806_, v_env_1811_, v_a_1829_);
v_exported_1834_ = lean_ctor_get(v___x_1833_, 0);
lean_inc(v_exported_1834_);
v_server_1835_ = lean_ctor_get(v___x_1833_, 1);
lean_inc(v_server_1835_);
v_private_1836_ = lean_ctor_get(v___x_1833_, 2);
lean_inc(v_private_1836_);
lean_dec_ref(v___x_1833_);
if (lean_obj_tag(v_exported_1834_) == 1)
{
lean_object* v_val_1856_; lean_object* v___x_1858_; uint8_t v_isShared_1859_; uint8_t v_isSharedCheck_1864_; 
v_val_1856_ = lean_ctor_get(v_exported_1834_, 0);
v_isSharedCheck_1864_ = !lean_is_exclusive(v_exported_1834_);
if (v_isSharedCheck_1864_ == 0)
{
v___x_1858_ = v_exported_1834_;
v_isShared_1859_ = v_isSharedCheck_1864_;
goto v_resetjp_1857_;
}
else
{
lean_inc(v_val_1856_);
lean_dec(v_exported_1834_);
v___x_1858_ = lean_box(0);
v_isShared_1859_ = v_isSharedCheck_1864_;
goto v_resetjp_1857_;
}
v_resetjp_1857_:
{
lean_object* v___x_1861_; 
if (v_isShared_1859_ == 0)
{
lean_ctor_set_tag(v___x_1858_, 0);
v___x_1861_ = v___x_1858_;
goto v_reusejp_1860_;
}
else
{
lean_object* v_reuseFailAlloc_1863_; 
v_reuseFailAlloc_1863_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1863_, 0, v_val_1856_);
v___x_1861_ = v_reuseFailAlloc_1863_;
goto v_reusejp_1860_;
}
v_reusejp_1860_:
{
lean_object* v___x_1862_; 
v___x_1862_ = lean_array_push(v_fst_1815_, v___x_1861_);
v_exported_1846_ = v___x_1862_;
goto v___jp_1845_;
}
}
}
else
{
lean_dec(v_exported_1834_);
v_exported_1846_ = v_fst_1815_;
goto v___jp_1845_;
}
v___jp_1837_:
{
if (lean_obj_tag(v_private_1836_) == 1)
{
lean_object* v_val_1840_; lean_object* v___x_1842_; 
v_val_1840_ = lean_ctor_get(v_private_1836_, 0);
lean_inc(v_val_1840_);
lean_dec_ref_known(v_private_1836_, 1);
if (v_isShared_1832_ == 0)
{
lean_ctor_set(v___x_1831_, 0, v_val_1840_);
v___x_1842_ = v___x_1831_;
goto v_reusejp_1841_;
}
else
{
lean_object* v_reuseFailAlloc_1844_; 
v_reuseFailAlloc_1844_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1844_, 0, v_val_1840_);
v___x_1842_ = v_reuseFailAlloc_1844_;
goto v_reusejp_1841_;
}
v_reusejp_1841_:
{
lean_object* v___x_1843_; 
v___x_1843_ = lean_array_push(v_snd_1817_, v___x_1842_);
v___f_1822_ = v___y_1838_;
v___f_1823_ = v_server_1839_;
v___f_1824_ = v___x_1843_;
goto v___jp_1821_;
}
}
else
{
lean_dec(v_private_1836_);
lean_del_object(v___x_1831_);
v___f_1822_ = v___y_1838_;
v___f_1823_ = v_server_1839_;
v___f_1824_ = v_snd_1817_;
goto v___jp_1821_;
}
}
v___jp_1845_:
{
if (lean_obj_tag(v_server_1835_) == 1)
{
lean_object* v_val_1847_; lean_object* v___x_1849_; uint8_t v_isShared_1850_; uint8_t v_isSharedCheck_1855_; 
v_val_1847_ = lean_ctor_get(v_server_1835_, 0);
v_isSharedCheck_1855_ = !lean_is_exclusive(v_server_1835_);
if (v_isSharedCheck_1855_ == 0)
{
v___x_1849_ = v_server_1835_;
v_isShared_1850_ = v_isSharedCheck_1855_;
goto v_resetjp_1848_;
}
else
{
lean_inc(v_val_1847_);
lean_dec(v_server_1835_);
v___x_1849_ = lean_box(0);
v_isShared_1850_ = v_isSharedCheck_1855_;
goto v_resetjp_1848_;
}
v_resetjp_1848_:
{
lean_object* v___x_1852_; 
if (v_isShared_1850_ == 0)
{
lean_ctor_set_tag(v___x_1849_, 0);
v___x_1852_ = v___x_1849_;
goto v_reusejp_1851_;
}
else
{
lean_object* v_reuseFailAlloc_1854_; 
v_reuseFailAlloc_1854_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1854_, 0, v_val_1847_);
v___x_1852_ = v_reuseFailAlloc_1854_;
goto v_reusejp_1851_;
}
v_reusejp_1851_:
{
lean_object* v___x_1853_; 
v___x_1853_ = lean_array_push(v_fst_1816_, v___x_1852_);
v___y_1838_ = v_exported_1846_;
v_server_1839_ = v___x_1853_;
goto v___jp_1837_;
}
}
}
else
{
lean_dec(v_server_1835_);
v___y_1838_ = v_exported_1846_;
v_server_1839_ = v_fst_1816_;
goto v___jp_1837_;
}
}
}
}
else
{
lean_object* v_a_1866_; lean_object* v_a_1867_; lean_object* v___x_1869_; uint8_t v_isShared_1870_; uint8_t v_isSharedCheck_1891_; 
v_a_1866_ = lean_ctor_get(v_a_1828_, 0);
v_a_1867_ = lean_ctor_get(v_a_1828_, 1);
v_isSharedCheck_1891_ = !lean_is_exclusive(v_a_1828_);
if (v_isSharedCheck_1891_ == 0)
{
v___x_1869_ = v_a_1828_;
v_isShared_1870_ = v_isSharedCheck_1891_;
goto v_resetjp_1868_;
}
else
{
lean_inc(v_a_1867_);
lean_inc(v_a_1866_);
lean_dec(v_a_1828_);
v___x_1869_ = lean_box(0);
v_isShared_1870_ = v_isSharedCheck_1891_;
goto v_resetjp_1868_;
}
v_resetjp_1868_:
{
lean_object* v___x_1871_; lean_object* v_exported_1872_; lean_object* v_server_1873_; lean_object* v_private_1874_; lean_object* v___y_1876_; lean_object* v_server_1877_; lean_object* v_exported_1884_; 
lean_inc_ref(v_exportEntry_x3f_1806_);
lean_inc_ref(v_env_1811_);
v___x_1871_ = lean_apply_2(v_exportEntry_x3f_1806_, v_env_1811_, v_a_1867_);
v_exported_1872_ = lean_ctor_get(v___x_1871_, 0);
lean_inc(v_exported_1872_);
v_server_1873_ = lean_ctor_get(v___x_1871_, 1);
lean_inc(v_server_1873_);
v_private_1874_ = lean_ctor_get(v___x_1871_, 2);
lean_inc(v_private_1874_);
lean_dec_ref(v___x_1871_);
if (lean_obj_tag(v_exported_1872_) == 1)
{
lean_object* v_val_1888_; lean_object* v___x_1889_; lean_object* v___x_1890_; 
v_val_1888_ = lean_ctor_get(v_exported_1872_, 0);
lean_inc(v_val_1888_);
lean_dec_ref_known(v_exported_1872_, 1);
lean_inc(v_a_1866_);
v___x_1889_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1889_, 0, v_a_1866_);
lean_ctor_set(v___x_1889_, 1, v_val_1888_);
v___x_1890_ = lean_array_push(v_fst_1815_, v___x_1889_);
v_exported_1884_ = v___x_1890_;
goto v___jp_1883_;
}
else
{
lean_dec(v_exported_1872_);
v_exported_1884_ = v_fst_1815_;
goto v___jp_1883_;
}
v___jp_1875_:
{
if (lean_obj_tag(v_private_1874_) == 1)
{
lean_object* v_val_1878_; lean_object* v___x_1880_; 
v_val_1878_ = lean_ctor_get(v_private_1874_, 0);
lean_inc(v_val_1878_);
lean_dec_ref_known(v_private_1874_, 1);
if (v_isShared_1870_ == 0)
{
lean_ctor_set(v___x_1869_, 1, v_val_1878_);
v___x_1880_ = v___x_1869_;
goto v_reusejp_1879_;
}
else
{
lean_object* v_reuseFailAlloc_1882_; 
v_reuseFailAlloc_1882_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1882_, 0, v_a_1866_);
lean_ctor_set(v_reuseFailAlloc_1882_, 1, v_val_1878_);
v___x_1880_ = v_reuseFailAlloc_1882_;
goto v_reusejp_1879_;
}
v_reusejp_1879_:
{
lean_object* v___x_1881_; 
v___x_1881_ = lean_array_push(v_snd_1817_, v___x_1880_);
v___f_1822_ = v___y_1876_;
v___f_1823_ = v_server_1877_;
v___f_1824_ = v___x_1881_;
goto v___jp_1821_;
}
}
else
{
lean_dec(v_private_1874_);
lean_del_object(v___x_1869_);
lean_dec(v_a_1866_);
v___f_1822_ = v___y_1876_;
v___f_1823_ = v_server_1877_;
v___f_1824_ = v_snd_1817_;
goto v___jp_1821_;
}
}
v___jp_1883_:
{
if (lean_obj_tag(v_server_1873_) == 1)
{
lean_object* v_val_1885_; lean_object* v___x_1886_; lean_object* v___x_1887_; 
v_val_1885_ = lean_ctor_get(v_server_1873_, 0);
lean_inc(v_val_1885_);
lean_dec_ref_known(v_server_1873_, 1);
lean_inc(v_a_1866_);
v___x_1886_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1886_, 0, v_a_1866_);
lean_ctor_set(v___x_1886_, 1, v_val_1885_);
v___x_1887_ = lean_array_push(v_fst_1816_, v___x_1886_);
v___y_1876_ = v_exported_1884_;
v_server_1877_ = v___x_1887_;
goto v___jp_1875_;
}
else
{
lean_dec(v_server_1873_);
v___y_1876_ = v_exported_1884_;
v_server_1877_ = v_fst_1816_;
goto v___jp_1875_;
}
}
}
}
v___jp_1821_:
{
size_t v___x_1825_; size_t v___x_1826_; 
v___x_1825_ = ((size_t)1ULL);
v___x_1826_ = lean_usize_add(v_i_1814_, v___x_1825_);
v_i_1814_ = v___x_1826_;
v_fst_1815_ = v___f_1822_;
v_fst_1816_ = v___f_1823_;
v_snd_1817_ = v___f_1824_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_exportEntriesFn_spec__0___flat___redArg___boxed(lean_object** _args){
lean_object* v_name_1892_ = _args[0];
lean_object* v_mkInitial_1893_ = _args[1];
lean_object* v_ofOLeanEntry_1894_ = _args[2];
lean_object* v_toOLeanEntry_1895_ = _args[3];
lean_object* v_addEntry_1896_ = _args[4];
lean_object* v_addImportedEntry_1897_ = _args[5];
lean_object* v_finalizeImport_1898_ = _args[6];
lean_object* v_exportEntry_x3f_1899_ = _args[7];
lean_object* v_trackGen_1900_ = _args[8];
lean_object* v_logWrites_1901_ = _args[9];
lean_object* v_entryDecl_x3f_1902_ = _args[10];
lean_object* v_importGlobals_1903_ = _args[11];
lean_object* v_env_1904_ = _args[12];
lean_object* v_as_1905_ = _args[13];
lean_object* v_sz_1906_ = _args[14];
lean_object* v_i_1907_ = _args[15];
lean_object* v_fst_1908_ = _args[16];
lean_object* v_fst_1909_ = _args[17];
lean_object* v_snd_1910_ = _args[18];
_start:
{
uint8_t v_trackGen_boxed_1911_; uint8_t v_logWrites_boxed_1912_; size_t v_sz_boxed_1913_; size_t v_i_boxed_1914_; lean_object* v_res_1915_; 
v_trackGen_boxed_1911_ = lean_unbox(v_trackGen_1900_);
v_logWrites_boxed_1912_ = lean_unbox(v_logWrites_1901_);
v_sz_boxed_1913_ = lean_unbox_usize(v_sz_1906_);
lean_dec(v_sz_1906_);
v_i_boxed_1914_ = lean_unbox_usize(v_i_1907_);
lean_dec(v_i_1907_);
v_res_1915_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_exportEntriesFn_spec__0___flat___redArg(v_name_1892_, v_mkInitial_1893_, v_ofOLeanEntry_1894_, v_toOLeanEntry_1895_, v_addEntry_1896_, v_addImportedEntry_1897_, v_finalizeImport_1898_, v_exportEntry_x3f_1899_, v_trackGen_boxed_1911_, v_logWrites_boxed_1912_, v_entryDecl_x3f_1902_, v_importGlobals_1903_, v_env_1904_, v_as_1905_, v_sz_boxed_1913_, v_i_boxed_1914_, v_fst_1908_, v_fst_1909_, v_snd_1910_);
lean_dec_ref(v_as_1905_);
lean_dec_ref(v_importGlobals_1903_);
lean_dec(v_entryDecl_x3f_1902_);
lean_dec(v_finalizeImport_1898_);
lean_dec(v_addImportedEntry_1897_);
lean_dec(v_addEntry_1896_);
lean_dec(v_toOLeanEntry_1895_);
lean_dec_ref(v_ofOLeanEntry_1894_);
lean_dec_ref(v_mkInitial_1893_);
lean_dec(v_name_1892_);
return v_res_1915_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_exportEntriesFn___redArg(lean_object* v_descr_1918_, lean_object* v_env_1919_, lean_object* v_s_1920_){
_start:
{
lean_object* v_newEntries_1921_; lean_object* v___x_1923_; uint8_t v_isShared_1924_; uint8_t v_isSharedCheck_1950_; 
v_newEntries_1921_ = lean_ctor_get(v_s_1920_, 2);
v_isSharedCheck_1950_ = !lean_is_exclusive(v_s_1920_);
if (v_isSharedCheck_1950_ == 0)
{
lean_object* v_unused_1951_; lean_object* v_unused_1952_; 
v_unused_1951_ = lean_ctor_get(v_s_1920_, 1);
lean_dec(v_unused_1951_);
v_unused_1952_ = lean_ctor_get(v_s_1920_, 0);
lean_dec(v_unused_1952_);
v___x_1923_ = v_s_1920_;
v_isShared_1924_ = v_isSharedCheck_1950_;
goto v_resetjp_1922_;
}
else
{
lean_inc(v_newEntries_1921_);
lean_dec(v_s_1920_);
v___x_1923_ = lean_box(0);
v_isShared_1924_ = v_isSharedCheck_1950_;
goto v_resetjp_1922_;
}
v_resetjp_1922_:
{
lean_object* v___f_1925_; lean_object* v___f_1926_; lean_object* v___f_1927_; lean_object* v___f_1928_; lean_object* v___f_1929_; lean_object* v___f_1930_; lean_object* v___f_1931_; lean_object* v___f_1932_; uint8_t v___f_1933_; uint8_t v___f_1934_; lean_object* v___f_1935_; lean_object* v___f_1936_; lean_object* v_exported_1937_; lean_object* v___x_1938_; lean_object* v___x_1939_; size_t v_sz_1940_; size_t v___x_1941_; lean_object* v___x_1942_; lean_object* v_snd_1943_; lean_object* v_fst_1944_; lean_object* v_fst_1945_; lean_object* v_snd_1946_; lean_object* v___x_1948_; 
v___f_1925_ = lean_ctor_get(v_descr_1918_, 0);
lean_inc(v___f_1925_);
v___f_1926_ = lean_ctor_get(v_descr_1918_, 1);
lean_inc_ref(v___f_1926_);
v___f_1927_ = lean_ctor_get(v_descr_1918_, 2);
lean_inc_ref(v___f_1927_);
v___f_1928_ = lean_ctor_get(v_descr_1918_, 3);
lean_inc(v___f_1928_);
v___f_1929_ = lean_ctor_get(v_descr_1918_, 4);
lean_inc(v___f_1929_);
v___f_1930_ = lean_ctor_get(v_descr_1918_, 5);
lean_inc(v___f_1930_);
v___f_1931_ = lean_ctor_get(v_descr_1918_, 6);
lean_inc(v___f_1931_);
v___f_1932_ = lean_ctor_get(v_descr_1918_, 7);
lean_inc_ref(v___f_1932_);
v___f_1933_ = lean_ctor_get_uint8(v_descr_1918_, sizeof(void*)*10);
v___f_1934_ = lean_ctor_get_uint8(v_descr_1918_, sizeof(void*)*10 + 1);
v___f_1935_ = lean_ctor_get(v_descr_1918_, 8);
lean_inc(v___f_1935_);
v___f_1936_ = lean_ctor_get(v_descr_1918_, 9);
lean_inc_ref(v___f_1936_);
lean_dec_ref(v_descr_1918_);
v_exported_1937_ = ((lean_object*)(l_Lean_ScopedEnvExtension_exportEntriesFn___redArg___closed__0));
v___x_1938_ = lean_array_mk(v_newEntries_1921_);
v___x_1939_ = l_Array_reverse___redArg(v___x_1938_);
v_sz_1940_ = lean_array_size(v___x_1939_);
v___x_1941_ = ((size_t)0ULL);
v___x_1942_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_exportEntriesFn_spec__0___flat___redArg(v___f_1925_, v___f_1926_, v___f_1927_, v___f_1928_, v___f_1929_, v___f_1930_, v___f_1931_, v___f_1932_, v___f_1933_, v___f_1934_, v___f_1935_, v___f_1936_, v_env_1919_, v___x_1939_, v_sz_1940_, v___x_1941_, v_exported_1937_, v_exported_1937_, v_exported_1937_);
lean_dec_ref(v___x_1939_);
lean_dec_ref(v___f_1936_);
lean_dec(v___f_1935_);
lean_dec(v___f_1931_);
lean_dec(v___f_1930_);
lean_dec(v___f_1929_);
lean_dec(v___f_1928_);
lean_dec_ref(v___f_1927_);
lean_dec_ref(v___f_1926_);
lean_dec(v___f_1925_);
v_snd_1943_ = lean_ctor_get(v___x_1942_, 1);
lean_inc(v_snd_1943_);
v_fst_1944_ = lean_ctor_get(v___x_1942_, 0);
lean_inc(v_fst_1944_);
lean_dec_ref(v___x_1942_);
v_fst_1945_ = lean_ctor_get(v_snd_1943_, 0);
lean_inc(v_fst_1945_);
v_snd_1946_ = lean_ctor_get(v_snd_1943_, 1);
lean_inc(v_snd_1946_);
lean_dec(v_snd_1943_);
if (v_isShared_1924_ == 0)
{
lean_ctor_set(v___x_1923_, 2, v_snd_1946_);
lean_ctor_set(v___x_1923_, 1, v_fst_1945_);
lean_ctor_set(v___x_1923_, 0, v_fst_1944_);
v___x_1948_ = v___x_1923_;
goto v_reusejp_1947_;
}
else
{
lean_object* v_reuseFailAlloc_1949_; 
v_reuseFailAlloc_1949_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1949_, 0, v_fst_1944_);
lean_ctor_set(v_reuseFailAlloc_1949_, 1, v_fst_1945_);
lean_ctor_set(v_reuseFailAlloc_1949_, 2, v_snd_1946_);
v___x_1948_ = v_reuseFailAlloc_1949_;
goto v_reusejp_1947_;
}
v_reusejp_1947_:
{
return v___x_1948_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_exportEntriesFn(lean_object* v_00_u03b1_1953_, lean_object* v_00_u03b2_1954_, lean_object* v_00_u03c3_1955_, lean_object* v_descr_1956_, lean_object* v_env_1957_, lean_object* v_s_1958_){
_start:
{
lean_object* v___x_1959_; 
v___x_1959_ = l_Lean_ScopedEnvExtension_exportEntriesFn___redArg(v_descr_1956_, v_env_1957_, v_s_1958_);
return v___x_1959_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_exportEntriesFn_spec__0___flat(lean_object* v_00_u03b1_1960_, lean_object* v_00_u03b2_1961_, lean_object* v_00_u03c3_1962_, lean_object* v_name_1963_, lean_object* v_mkInitial_1964_, lean_object* v_ofOLeanEntry_1965_, lean_object* v_toOLeanEntry_1966_, lean_object* v_addEntry_1967_, lean_object* v_addImportedEntry_1968_, lean_object* v_finalizeImport_1969_, lean_object* v_exportEntry_x3f_1970_, uint8_t v_trackGen_1971_, uint8_t v_logWrites_1972_, lean_object* v_entryDecl_x3f_1973_, lean_object* v_importGlobals_1974_, lean_object* v_env_1975_, lean_object* v_as_1976_, size_t v_sz_1977_, size_t v_i_1978_, lean_object* v_fst_1979_, lean_object* v_fst_1980_, lean_object* v_snd_1981_){
_start:
{
lean_object* v___x_1982_; 
v___x_1982_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_exportEntriesFn_spec__0___flat___redArg(v_name_1963_, v_mkInitial_1964_, v_ofOLeanEntry_1965_, v_toOLeanEntry_1966_, v_addEntry_1967_, v_addImportedEntry_1968_, v_finalizeImport_1969_, v_exportEntry_x3f_1970_, v_trackGen_1971_, v_logWrites_1972_, v_entryDecl_x3f_1973_, v_importGlobals_1974_, v_env_1975_, v_as_1976_, v_sz_1977_, v_i_1978_, v_fst_1979_, v_fst_1980_, v_snd_1981_);
return v___x_1982_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_exportEntriesFn_spec__0___flat___boxed(lean_object** _args){
lean_object* v_00_u03b1_1983_ = _args[0];
lean_object* v_00_u03b2_1984_ = _args[1];
lean_object* v_00_u03c3_1985_ = _args[2];
lean_object* v_name_1986_ = _args[3];
lean_object* v_mkInitial_1987_ = _args[4];
lean_object* v_ofOLeanEntry_1988_ = _args[5];
lean_object* v_toOLeanEntry_1989_ = _args[6];
lean_object* v_addEntry_1990_ = _args[7];
lean_object* v_addImportedEntry_1991_ = _args[8];
lean_object* v_finalizeImport_1992_ = _args[9];
lean_object* v_exportEntry_x3f_1993_ = _args[10];
lean_object* v_trackGen_1994_ = _args[11];
lean_object* v_logWrites_1995_ = _args[12];
lean_object* v_entryDecl_x3f_1996_ = _args[13];
lean_object* v_importGlobals_1997_ = _args[14];
lean_object* v_env_1998_ = _args[15];
lean_object* v_as_1999_ = _args[16];
lean_object* v_sz_2000_ = _args[17];
lean_object* v_i_2001_ = _args[18];
lean_object* v_fst_2002_ = _args[19];
lean_object* v_fst_2003_ = _args[20];
lean_object* v_snd_2004_ = _args[21];
_start:
{
uint8_t v_trackGen_boxed_2005_; uint8_t v_logWrites_boxed_2006_; size_t v_sz_boxed_2007_; size_t v_i_boxed_2008_; lean_object* v_res_2009_; 
v_trackGen_boxed_2005_ = lean_unbox(v_trackGen_1994_);
v_logWrites_boxed_2006_ = lean_unbox(v_logWrites_1995_);
v_sz_boxed_2007_ = lean_unbox_usize(v_sz_2000_);
lean_dec(v_sz_2000_);
v_i_boxed_2008_ = lean_unbox_usize(v_i_2001_);
lean_dec(v_i_2001_);
v_res_2009_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_exportEntriesFn_spec__0___flat(v_00_u03b1_1983_, v_00_u03b2_1984_, v_00_u03c3_1985_, v_name_1986_, v_mkInitial_1987_, v_ofOLeanEntry_1988_, v_toOLeanEntry_1989_, v_addEntry_1990_, v_addImportedEntry_1991_, v_finalizeImport_1992_, v_exportEntry_x3f_1993_, v_trackGen_boxed_2005_, v_logWrites_boxed_2006_, v_entryDecl_x3f_1996_, v_importGlobals_1997_, v_env_1998_, v_as_1999_, v_sz_boxed_2007_, v_i_boxed_2008_, v_fst_2002_, v_fst_2003_, v_snd_2004_);
lean_dec_ref(v_as_1999_);
lean_dec_ref(v_importGlobals_1997_);
lean_dec(v_entryDecl_x3f_1996_);
lean_dec(v_finalizeImport_1992_);
lean_dec(v_addImportedEntry_1991_);
lean_dec(v_addEntry_1990_);
lean_dec(v_toOLeanEntry_1989_);
lean_dec_ref(v_ofOLeanEntry_1988_);
lean_dec_ref(v_mkInitial_1987_);
lean_dec(v_name_1986_);
return v_res_2009_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_exportEntriesFn_spec__0(lean_object* v_00_u03b1_2010_, lean_object* v_00_u03b2_2011_, lean_object* v_00_u03c3_2012_, lean_object* v_descr_2013_, lean_object* v_env_2014_, lean_object* v_as_2015_, size_t v_sz_2016_, size_t v_i_2017_, lean_object* v_b_2018_){
_start:
{
lean_object* v___f_2019_; lean_object* v___f_2020_; lean_object* v___f_2021_; lean_object* v___f_2022_; lean_object* v___f_2023_; lean_object* v___f_2024_; lean_object* v___f_2025_; lean_object* v___f_2026_; lean_object* v___f_2027_; uint8_t v___f_2028_; uint8_t v___f_2029_; lean_object* v___f_2030_; lean_object* v___f_2031_; lean_object* v___f_2032_; lean_object* v___f_2033_; lean_object* v___f_2034_; lean_object* v___x_2035_; 
v___f_2019_ = lean_ctor_get(v_b_2018_, 1);
lean_inc(v___f_2019_);
v___f_2020_ = lean_ctor_get(v_descr_2013_, 0);
lean_inc(v___f_2020_);
v___f_2021_ = lean_ctor_get(v_descr_2013_, 1);
lean_inc_ref(v___f_2021_);
v___f_2022_ = lean_ctor_get(v_descr_2013_, 2);
lean_inc_ref(v___f_2022_);
v___f_2023_ = lean_ctor_get(v_descr_2013_, 3);
lean_inc(v___f_2023_);
v___f_2024_ = lean_ctor_get(v_descr_2013_, 4);
lean_inc(v___f_2024_);
v___f_2025_ = lean_ctor_get(v_descr_2013_, 5);
lean_inc(v___f_2025_);
v___f_2026_ = lean_ctor_get(v_descr_2013_, 6);
lean_inc(v___f_2026_);
v___f_2027_ = lean_ctor_get(v_descr_2013_, 7);
lean_inc_ref(v___f_2027_);
v___f_2028_ = lean_ctor_get_uint8(v_descr_2013_, sizeof(void*)*10);
v___f_2029_ = lean_ctor_get_uint8(v_descr_2013_, sizeof(void*)*10 + 1);
v___f_2030_ = lean_ctor_get(v_descr_2013_, 8);
lean_inc(v___f_2030_);
v___f_2031_ = lean_ctor_get(v_descr_2013_, 9);
lean_inc_ref(v___f_2031_);
lean_dec_ref(v_descr_2013_);
v___f_2032_ = lean_ctor_get(v_b_2018_, 0);
lean_inc(v___f_2032_);
lean_dec_ref(v_b_2018_);
v___f_2033_ = lean_ctor_get(v___f_2019_, 0);
lean_inc(v___f_2033_);
v___f_2034_ = lean_ctor_get(v___f_2019_, 1);
lean_inc(v___f_2034_);
lean_dec(v___f_2019_);
v___x_2035_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_exportEntriesFn_spec__0___flat___redArg(v___f_2020_, v___f_2021_, v___f_2022_, v___f_2023_, v___f_2024_, v___f_2025_, v___f_2026_, v___f_2027_, v___f_2028_, v___f_2029_, v___f_2030_, v___f_2031_, v_env_2014_, v_as_2015_, v_sz_2016_, v_i_2017_, v___f_2032_, v___f_2033_, v___f_2034_);
lean_dec_ref(v___f_2031_);
lean_dec(v___f_2030_);
lean_dec(v___f_2026_);
lean_dec(v___f_2025_);
lean_dec(v___f_2024_);
lean_dec(v___f_2023_);
lean_dec_ref(v___f_2022_);
lean_dec_ref(v___f_2021_);
lean_dec(v___f_2020_);
return v___x_2035_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_exportEntriesFn_spec__0___boxed(lean_object* v_00_u03b1_2036_, lean_object* v_00_u03b2_2037_, lean_object* v_00_u03c3_2038_, lean_object* v_descr_2039_, lean_object* v_env_2040_, lean_object* v_as_2041_, lean_object* v_sz_2042_, lean_object* v_i_2043_, lean_object* v_b_2044_){
_start:
{
size_t v_sz_boxed_2045_; size_t v_i_boxed_2046_; lean_object* v_res_2047_; 
v_sz_boxed_2045_ = lean_unbox_usize(v_sz_2042_);
lean_dec(v_sz_2042_);
v_i_boxed_2046_ = lean_unbox_usize(v_i_2043_);
lean_dec(v_i_2043_);
v_res_2047_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ScopedEnvExtension_exportEntriesFn_spec__0(v_00_u03b1_2036_, v_00_u03b2_2037_, v_00_u03c3_2038_, v_descr_2039_, v_env_2040_, v_as_2041_, v_sz_boxed_2045_, v_i_boxed_2046_, v_b_2044_);
lean_dec_ref(v_as_2041_);
return v_res_2047_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedScopedEnvExtension_default___redArg___lam__4(lean_object* v_x_2048_, lean_object* v___y_2049_){
_start:
{
lean_object* v___x_2051_; lean_object* v___x_2052_; 
v___x_2051_ = ((lean_object*)(l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___lam__0___closed__1));
v___x_2052_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2052_, 0, v___x_2051_);
return v___x_2052_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedScopedEnvExtension_default___redArg___lam__4___boxed(lean_object* v_x_2053_, lean_object* v___y_2054_, lean_object* v___y_2055_){
_start:
{
lean_object* v_res_2056_; 
v_res_2056_ = l_Lean_instInhabitedScopedEnvExtension_default___redArg___lam__4(v_x_2053_, v___y_2054_);
lean_dec_ref(v___y_2054_);
lean_dec_ref(v_x_2053_);
return v_res_2056_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedScopedEnvExtension_default___redArg___lam__0(lean_object* v_s_2057_, lean_object* v_x_2058_){
_start:
{
lean_inc_ref(v_s_2057_);
return v_s_2057_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedScopedEnvExtension_default___redArg___lam__0___boxed(lean_object* v_s_2059_, lean_object* v_x_2060_){
_start:
{
lean_object* v_res_2061_; 
v_res_2061_ = l_Lean_instInhabitedScopedEnvExtension_default___redArg___lam__0(v_s_2059_, v_x_2060_);
lean_dec_ref(v_x_2060_);
lean_dec_ref(v_s_2059_);
return v_res_2061_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedScopedEnvExtension_default___redArg___lam__1(lean_object* v_x_2064_, lean_object* v_x_2065_){
_start:
{
lean_object* v___x_2066_; 
v___x_2066_ = ((lean_object*)(l_Lean_instInhabitedScopedEnvExtension_default___redArg___lam__1___closed__0));
return v___x_2066_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedScopedEnvExtension_default___redArg___lam__1___boxed(lean_object* v_x_2067_, lean_object* v_x_2068_){
_start:
{
lean_object* v_res_2069_; 
v_res_2069_ = l_Lean_instInhabitedScopedEnvExtension_default___redArg___lam__1(v_x_2067_, v_x_2068_);
lean_dec_ref(v_x_2068_);
lean_dec_ref(v_x_2067_);
return v_res_2069_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedScopedEnvExtension_default___redArg___lam__2(lean_object* v_x_2070_){
_start:
{
lean_object* v___x_2071_; 
v___x_2071_ = lean_box(0);
return v___x_2071_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedScopedEnvExtension_default___redArg___lam__2___boxed(lean_object* v_x_2072_){
_start:
{
lean_object* v_res_2073_; 
v_res_2073_ = l_Lean_instInhabitedScopedEnvExtension_default___redArg___lam__2(v_x_2072_);
lean_dec_ref(v_x_2072_);
return v_res_2073_;
}
}
static lean_object* _init_l_Lean_instInhabitedScopedEnvExtension_default___redArg___closed__4(void){
_start:
{
lean_object* v___x_2078_; 
v___x_2078_ = l_Lean_instInhabitedEnvExtension_default___redArg();
return v___x_2078_;
}
}
static lean_object* _init_l_Lean_instInhabitedScopedEnvExtension_default___redArg___closed__5(void){
_start:
{
lean_object* v___f_2079_; lean_object* v___f_2080_; lean_object* v___f_2081_; lean_object* v___f_2082_; lean_object* v___x_2083_; lean_object* v___x_2084_; lean_object* v___x_2085_; 
v___f_2079_ = ((lean_object*)(l_Lean_instInhabitedScopedEnvExtension_default___redArg___closed__3));
v___f_2080_ = ((lean_object*)(l_Lean_instInhabitedScopedEnvExtension_default___redArg___closed__2));
v___f_2081_ = ((lean_object*)(l_Lean_instInhabitedScopedEnvExtension_default___redArg___closed__1));
v___f_2082_ = ((lean_object*)(l_Lean_instInhabitedScopedEnvExtension_default___redArg___closed__0));
v___x_2083_ = lean_box(0);
v___x_2084_ = lean_obj_once(&l_Lean_instInhabitedScopedEnvExtension_default___redArg___closed__4, &l_Lean_instInhabitedScopedEnvExtension_default___redArg___closed__4_once, _init_l_Lean_instInhabitedScopedEnvExtension_default___redArg___closed__4);
v___x_2085_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_2085_, 0, v___x_2084_);
lean_ctor_set(v___x_2085_, 1, v___x_2083_);
lean_ctor_set(v___x_2085_, 2, v___f_2082_);
lean_ctor_set(v___x_2085_, 3, v___f_2081_);
lean_ctor_set(v___x_2085_, 4, v___f_2080_);
lean_ctor_set(v___x_2085_, 5, v___f_2079_);
return v___x_2085_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedScopedEnvExtension_default___redArg(lean_object* v_inst_2086_){
_start:
{
lean_object* v___f_2087_; lean_object* v___f_2088_; lean_object* v___f_2089_; lean_object* v___f_2090_; lean_object* v___x_2091_; lean_object* v___x_2092_; lean_object* v___x_2093_; uint8_t v___x_2094_; lean_object* v___x_2095_; lean_object* v___x_2096_; lean_object* v___x_2097_; lean_object* v___x_2098_; lean_object* v___x_2099_; 
v___f_2087_ = ((lean_object*)(l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___closed__0));
v___f_2088_ = lean_alloc_closure((void*)(l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___lam__1___boxed), 2, 1);
lean_closure_set(v___f_2088_, 0, v_inst_2086_);
v___f_2089_ = ((lean_object*)(l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___closed__1));
v___f_2090_ = ((lean_object*)(l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___closed__2));
v___x_2091_ = lean_box(0);
v___x_2092_ = lean_obj_once(&l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___closed__3, &l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___closed__3_once, _init_l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___closed__3);
v___x_2093_ = ((lean_object*)(l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___closed__4));
v___x_2094_ = 0;
v___x_2095_ = lean_box(0);
v___x_2096_ = lean_obj_once(&l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___closed__5, &l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___closed__5_once, _init_l_Lean_ScopedEnvExtension_instInhabitedDescr___redArg___closed__5);
v___x_2097_ = lean_alloc_ctor(0, 10, 2);
lean_ctor_set(v___x_2097_, 0, v___x_2091_);
lean_ctor_set(v___x_2097_, 1, v___x_2092_);
lean_ctor_set(v___x_2097_, 2, v___f_2087_);
lean_ctor_set(v___x_2097_, 3, v___f_2088_);
lean_ctor_set(v___x_2097_, 4, v___f_2089_);
lean_ctor_set(v___x_2097_, 5, v___f_2089_);
lean_ctor_set(v___x_2097_, 6, v___x_2093_);
lean_ctor_set(v___x_2097_, 7, v___f_2090_);
lean_ctor_set(v___x_2097_, 8, v___x_2095_);
lean_ctor_set(v___x_2097_, 9, v___x_2096_);
lean_ctor_set_uint8(v___x_2097_, sizeof(void*)*10, v___x_2094_);
lean_ctor_set_uint8(v___x_2097_, sizeof(void*)*10 + 1, v___x_2094_);
v___x_2098_ = lean_obj_once(&l_Lean_instInhabitedScopedEnvExtension_default___redArg___closed__5, &l_Lean_instInhabitedScopedEnvExtension_default___redArg___closed__5_once, _init_l_Lean_instInhabitedScopedEnvExtension_default___redArg___closed__5);
v___x_2099_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2099_, 0, v___x_2097_);
lean_ctor_set(v___x_2099_, 1, v___x_2098_);
return v___x_2099_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedScopedEnvExtension_default(lean_object* v_00_u03b1_2100_, lean_object* v_00_u03b2_2101_, lean_object* v_00_u03c3_2102_, lean_object* v_inst_2103_){
_start:
{
lean_object* v___x_2104_; 
v___x_2104_ = l_Lean_instInhabitedScopedEnvExtension_default___redArg(v_inst_2103_);
return v___x_2104_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedScopedEnvExtension___redArg(lean_object* v_inst_2105_){
_start:
{
lean_object* v___x_2106_; 
v___x_2106_ = l_Lean_instInhabitedScopedEnvExtension_default___redArg(v_inst_2105_);
return v___x_2106_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedScopedEnvExtension(lean_object* v_a_2107_, lean_object* v_inst_2108_, lean_object* v_a_2109_, lean_object* v_a_2110_){
_start:
{
lean_object* v___x_2111_; 
v___x_2111_ = l_Lean_instInhabitedScopedEnvExtension_default___redArg(v_inst_2108_);
return v___x_2111_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ScopedEnvExtension_0__Lean_initFn_00___x40_Lean_ScopedEnvExtension_3284267871____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_2115_; lean_object* v___x_2116_; lean_object* v___x_2117_; 
v___x_2115_ = ((lean_object*)(l___private_Lean_ScopedEnvExtension_0__Lean_initFn___closed__0_00___x40_Lean_ScopedEnvExtension_3284267871____hygCtx___hyg_2_));
v___x_2116_ = lean_st_mk_ref(v___x_2115_);
v___x_2117_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2117_, 0, v___x_2116_);
return v___x_2117_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ScopedEnvExtension_0__Lean_initFn_00___x40_Lean_ScopedEnvExtension_3284267871____hygCtx___hyg_2____boxed(lean_object* v_a_2118_){
_start:
{
lean_object* v_res_2119_; 
v_res_2119_ = l___private_Lean_ScopedEnvExtension_0__Lean_initFn_00___x40_Lean_ScopedEnvExtension_3284267871____hygCtx___hyg_2_();
return v_res_2119_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerScopedEnvExtensionUnsafe___redArg___lam__0(lean_object* v_x_2120_){
_start:
{
lean_object* v___x_2121_; 
v___x_2121_ = ((lean_object*)(l_Lean_ScopedEnvExtension_exportEntriesFn___redArg___closed__0));
return v___x_2121_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerScopedEnvExtensionUnsafe___redArg___lam__0___boxed(lean_object* v_x_2122_){
_start:
{
lean_object* v_res_2123_; 
v_res_2123_ = l_Lean_registerScopedEnvExtensionUnsafe___redArg___lam__0(v_x_2122_);
lean_dec_ref(v_x_2122_);
return v_res_2123_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerScopedEnvExtensionUnsafe___redArg___lam__1(lean_object* v_s_2127_){
_start:
{
lean_object* v_newEntries_2128_; lean_object* v___x_2129_; lean_object* v___x_2130_; lean_object* v___x_2131_; lean_object* v___x_2132_; lean_object* v___x_2133_; 
v_newEntries_2128_ = lean_ctor_get(v_s_2127_, 2);
v___x_2129_ = ((lean_object*)(l_Lean_registerScopedEnvExtensionUnsafe___redArg___lam__1___closed__1));
v___x_2130_ = l_List_lengthTR___redArg(v_newEntries_2128_);
v___x_2131_ = l_Nat_reprFast(v___x_2130_);
v___x_2132_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2132_, 0, v___x_2131_);
v___x_2133_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2133_, 0, v___x_2129_);
lean_ctor_set(v___x_2133_, 1, v___x_2132_);
return v___x_2133_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerScopedEnvExtensionUnsafe___redArg___lam__1___boxed(lean_object* v_s_2134_){
_start:
{
lean_object* v_res_2135_; 
v_res_2135_ = l_Lean_registerScopedEnvExtensionUnsafe___redArg___lam__1(v_s_2134_);
lean_dec_ref(v_s_2134_);
return v_res_2135_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerScopedEnvExtensionUnsafe___redArg(lean_object* v_descr_2140_){
_start:
{
lean_object* v_name_2142_; uint8_t v_trackGen_2143_; uint8_t v_logWrites_2144_; lean_object* v_entryDecl_x3f_2145_; lean_object* v___f_2146_; lean_object* v___f_2147_; 
v_name_2142_ = lean_ctor_get(v_descr_2140_, 0);
v_trackGen_2143_ = lean_ctor_get_uint8(v_descr_2140_, sizeof(void*)*10);
v_logWrites_2144_ = lean_ctor_get_uint8(v_descr_2140_, sizeof(void*)*10 + 1);
v_entryDecl_x3f_2145_ = lean_ctor_get(v_descr_2140_, 8);
v___f_2146_ = ((lean_object*)(l_Lean_registerScopedEnvExtensionUnsafe___redArg___closed__0));
v___f_2147_ = ((lean_object*)(l_Lean_registerScopedEnvExtensionUnsafe___redArg___closed__1));
if (v_logWrites_2144_ == 0)
{
goto v___jp_2148_;
}
else
{
if (lean_obj_tag(v_entryDecl_x3f_2145_) == 0)
{
lean_object* v___x_2179_; lean_object* v___x_2180_; lean_object* v___x_2181_; lean_object* v___x_2182_; lean_object* v___x_2183_; lean_object* v___x_2184_; lean_object* v___x_2185_; 
lean_inc(v_name_2142_);
lean_dec_ref(v_descr_2140_);
v___x_2179_ = ((lean_object*)(l_Lean_registerScopedEnvExtensionUnsafe___redArg___closed__2));
v___x_2180_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_2142_, v_logWrites_2144_);
v___x_2181_ = lean_string_append(v___x_2179_, v___x_2180_);
lean_dec_ref(v___x_2180_);
v___x_2182_ = ((lean_object*)(l_Lean_registerScopedEnvExtensionUnsafe___redArg___closed__3));
v___x_2183_ = lean_string_append(v___x_2181_, v___x_2182_);
v___x_2184_ = lean_mk_io_user_error(v___x_2183_);
v___x_2185_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2185_, 0, v___x_2184_);
return v___x_2185_;
}
else
{
goto v___jp_2148_;
}
}
v___jp_2148_:
{
lean_object* v___x_2149_; lean_object* v___x_2150_; lean_object* v___x_2151_; lean_object* v___x_2152_; lean_object* v___x_2153_; lean_object* v___x_2154_; lean_object* v___x_2155_; lean_object* v___x_2156_; lean_object* v___x_2157_; 
lean_inc_ref_n(v_descr_2140_, 4);
v___x_2149_ = lean_alloc_closure((void*)(l_Lean_ScopedEnvExtension_mkInitial___boxed), 5, 4);
lean_closure_set(v___x_2149_, 0, lean_box(0));
lean_closure_set(v___x_2149_, 1, lean_box(0));
lean_closure_set(v___x_2149_, 2, lean_box(0));
lean_closure_set(v___x_2149_, 3, v_descr_2140_);
v___x_2150_ = lean_alloc_closure((void*)(l_Lean_ScopedEnvExtension_addImportedFn___boxed), 7, 4);
lean_closure_set(v___x_2150_, 0, lean_box(0));
lean_closure_set(v___x_2150_, 1, lean_box(0));
lean_closure_set(v___x_2150_, 2, lean_box(0));
lean_closure_set(v___x_2150_, 3, v_descr_2140_);
v___x_2151_ = lean_alloc_closure((void*)(l_Lean_ScopedEnvExtension_addEntryFn), 6, 4);
lean_closure_set(v___x_2151_, 0, lean_box(0));
lean_closure_set(v___x_2151_, 1, lean_box(0));
lean_closure_set(v___x_2151_, 2, lean_box(0));
lean_closure_set(v___x_2151_, 3, v_descr_2140_);
v___x_2152_ = lean_alloc_closure((void*)(l_Lean_ScopedEnvExtension_exportEntriesFn), 6, 4);
lean_closure_set(v___x_2152_, 0, lean_box(0));
lean_closure_set(v___x_2152_, 1, lean_box(0));
lean_closure_set(v___x_2152_, 2, lean_box(0));
lean_closure_set(v___x_2152_, 3, v_descr_2140_);
v___x_2153_ = lean_box(2);
v___x_2154_ = lean_box(0);
lean_inc(v_name_2142_);
v___x_2155_ = lean_alloc_ctor(0, 8, 2);
lean_ctor_set(v___x_2155_, 0, v_name_2142_);
lean_ctor_set(v___x_2155_, 1, v___x_2149_);
lean_ctor_set(v___x_2155_, 2, v___x_2150_);
lean_ctor_set(v___x_2155_, 3, v___x_2151_);
lean_ctor_set(v___x_2155_, 4, v___x_2152_);
lean_ctor_set(v___x_2155_, 5, v___f_2147_);
lean_ctor_set(v___x_2155_, 6, v___x_2153_);
lean_ctor_set(v___x_2155_, 7, v___x_2154_);
lean_ctor_set_uint8(v___x_2155_, sizeof(void*)*8, v_trackGen_2143_);
lean_ctor_set_uint8(v___x_2155_, sizeof(void*)*8 + 1, v_logWrites_2144_);
v___x_2156_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2156_, 0, v___x_2155_);
lean_ctor_set(v___x_2156_, 1, v___f_2146_);
v___x_2157_ = l_Lean_registerPersistentEnvExtensionUnsafe___redArg(v___x_2156_);
if (lean_obj_tag(v___x_2157_) == 0)
{
lean_object* v_a_2158_; lean_object* v___x_2160_; uint8_t v_isShared_2161_; uint8_t v_isSharedCheck_2170_; 
v_a_2158_ = lean_ctor_get(v___x_2157_, 0);
v_isSharedCheck_2170_ = !lean_is_exclusive(v___x_2157_);
if (v_isSharedCheck_2170_ == 0)
{
v___x_2160_ = v___x_2157_;
v_isShared_2161_ = v_isSharedCheck_2170_;
goto v_resetjp_2159_;
}
else
{
lean_inc(v_a_2158_);
lean_dec(v___x_2157_);
v___x_2160_ = lean_box(0);
v_isShared_2161_ = v_isSharedCheck_2170_;
goto v_resetjp_2159_;
}
v_resetjp_2159_:
{
lean_object* v___x_2162_; lean_object* v___x_2163_; lean_object* v___x_2164_; lean_object* v___x_2165_; lean_object* v___x_2166_; lean_object* v___x_2168_; 
v___x_2162_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2162_, 0, v_descr_2140_);
lean_ctor_set(v___x_2162_, 1, v_a_2158_);
v___x_2163_ = l_Lean_scopedEnvExtensionsRef;
v___x_2164_ = lean_st_ref_take(v___x_2163_);
lean_inc_ref(v___x_2162_);
v___x_2165_ = lean_array_push(v___x_2164_, v___x_2162_);
v___x_2166_ = lean_st_ref_put(v___x_2163_, v___x_2165_);
if (v_isShared_2161_ == 0)
{
lean_ctor_set(v___x_2160_, 0, v___x_2162_);
v___x_2168_ = v___x_2160_;
goto v_reusejp_2167_;
}
else
{
lean_object* v_reuseFailAlloc_2169_; 
v_reuseFailAlloc_2169_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2169_, 0, v___x_2162_);
v___x_2168_ = v_reuseFailAlloc_2169_;
goto v_reusejp_2167_;
}
v_reusejp_2167_:
{
return v___x_2168_;
}
}
}
else
{
lean_object* v_a_2171_; lean_object* v___x_2173_; uint8_t v_isShared_2174_; uint8_t v_isSharedCheck_2178_; 
lean_dec_ref(v_descr_2140_);
v_a_2171_ = lean_ctor_get(v___x_2157_, 0);
v_isSharedCheck_2178_ = !lean_is_exclusive(v___x_2157_);
if (v_isSharedCheck_2178_ == 0)
{
v___x_2173_ = v___x_2157_;
v_isShared_2174_ = v_isSharedCheck_2178_;
goto v_resetjp_2172_;
}
else
{
lean_inc(v_a_2171_);
lean_dec(v___x_2157_);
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
}
LEAN_EXPORT lean_object* l_Lean_registerScopedEnvExtensionUnsafe___redArg___boxed(lean_object* v_descr_2186_, lean_object* v_a_2187_){
_start:
{
lean_object* v_res_2188_; 
v_res_2188_ = l_Lean_registerScopedEnvExtensionUnsafe___redArg(v_descr_2186_);
return v_res_2188_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerScopedEnvExtensionUnsafe(lean_object* v_00_u03b1_2189_, lean_object* v_00_u03b2_2190_, lean_object* v_00_u03c3_2191_, lean_object* v_descr_2192_){
_start:
{
lean_object* v___x_2194_; 
v___x_2194_ = l_Lean_registerScopedEnvExtensionUnsafe___redArg(v_descr_2192_);
return v___x_2194_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerScopedEnvExtensionUnsafe___boxed(lean_object* v_00_u03b1_2195_, lean_object* v_00_u03b2_2196_, lean_object* v_00_u03c3_2197_, lean_object* v_descr_2198_, lean_object* v_a_2199_){
_start:
{
lean_object* v_res_2200_; 
v_res_2200_ = l_Lean_registerScopedEnvExtensionUnsafe(v_00_u03b1_2195_, v_00_u03b2_2196_, v_00_u03c3_2197_, v_descr_2198_);
return v_res_2200_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_modifyScopes___redArg___lam__0(lean_object* v_f_2201_, lean_object* v_ps_2202_){
_start:
{
lean_object* v_importedEntries_2203_; lean_object* v_state_2204_; lean_object* v___x_2206_; uint8_t v_isShared_2207_; uint8_t v_isSharedCheck_2212_; 
v_importedEntries_2203_ = lean_ctor_get(v_ps_2202_, 0);
v_state_2204_ = lean_ctor_get(v_ps_2202_, 1);
v_isSharedCheck_2212_ = !lean_is_exclusive(v_ps_2202_);
if (v_isSharedCheck_2212_ == 0)
{
v___x_2206_ = v_ps_2202_;
v_isShared_2207_ = v_isSharedCheck_2212_;
goto v_resetjp_2205_;
}
else
{
lean_inc(v_state_2204_);
lean_inc(v_importedEntries_2203_);
lean_dec(v_ps_2202_);
v___x_2206_ = lean_box(0);
v_isShared_2207_ = v_isSharedCheck_2212_;
goto v_resetjp_2205_;
}
v_resetjp_2205_:
{
lean_object* v___x_2208_; lean_object* v___x_2210_; 
v___x_2208_ = lean_apply_1(v_f_2201_, v_state_2204_);
if (v_isShared_2207_ == 0)
{
lean_ctor_set(v___x_2206_, 1, v___x_2208_);
v___x_2210_ = v___x_2206_;
goto v_reusejp_2209_;
}
else
{
lean_object* v_reuseFailAlloc_2211_; 
v_reuseFailAlloc_2211_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2211_, 0, v_importedEntries_2203_);
lean_ctor_set(v_reuseFailAlloc_2211_, 1, v___x_2208_);
v___x_2210_ = v_reuseFailAlloc_2211_;
goto v_reusejp_2209_;
}
v_reusejp_2209_:
{
return v___x_2210_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_modifyScopes_spec__0(lean_object* v_as_2213_, size_t v_i_2214_, size_t v_stop_2215_, lean_object* v_b_2216_){
_start:
{
uint8_t v___x_2217_; 
v___x_2217_ = lean_usize_dec_eq(v_i_2214_, v_stop_2215_);
if (v___x_2217_ == 0)
{
lean_object* v___x_2218_; lean_object* v___x_2219_; size_t v___x_2220_; size_t v___x_2221_; 
v___x_2218_ = lean_array_uget_borrowed(v_as_2213_, v_i_2214_);
lean_inc(v___x_2218_);
v___x_2219_ = l_Lean_Environment_logDeclChange(v_b_2216_, v___x_2218_);
v___x_2220_ = ((size_t)1ULL);
v___x_2221_ = lean_usize_add(v_i_2214_, v___x_2220_);
v_i_2214_ = v___x_2221_;
v_b_2216_ = v___x_2219_;
goto _start;
}
else
{
return v_b_2216_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_modifyScopes_spec__0___boxed(lean_object* v_as_2223_, lean_object* v_i_2224_, lean_object* v_stop_2225_, lean_object* v_b_2226_){
_start:
{
size_t v_i_boxed_2227_; size_t v_stop_boxed_2228_; lean_object* v_res_2229_; 
v_i_boxed_2227_ = lean_unbox_usize(v_i_2224_);
lean_dec(v_i_2224_);
v_stop_boxed_2228_ = lean_unbox_usize(v_stop_2225_);
lean_dec(v_stop_2225_);
v_res_2229_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_modifyScopes_spec__0(v_as_2223_, v_i_boxed_2227_, v_stop_boxed_2228_, v_b_2226_);
lean_dec_ref(v_as_2223_);
return v_res_2229_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_modifyScopes___redArg(lean_object* v_ext_2230_, lean_object* v_env_2231_, uint8_t v_changed_2232_, lean_object* v_f_2233_, lean_object* v_changedDecls_2234_){
_start:
{
lean_object* v___f_2235_; uint8_t v___y_2237_; lean_object* v___y_2238_; 
v___f_2235_ = lean_alloc_closure((void*)(l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_modifyScopes___redArg___lam__0), 2, 1);
lean_closure_set(v___f_2235_, 0, v_f_2233_);
if (v_changed_2232_ == 0)
{
v___y_2237_ = v_changed_2232_;
v___y_2238_ = v_env_2231_;
goto v___jp_2236_;
}
else
{
lean_object* v_descr_2244_; uint8_t v___x_2245_; 
v_descr_2244_ = lean_ctor_get(v_ext_2230_, 0);
v___x_2245_ = l_Lean_ScopedEnvExtension_Descr_tracksScopes___redArg(v_descr_2244_);
if (v___x_2245_ == 0)
{
v___y_2237_ = v___x_2245_;
v___y_2238_ = v_env_2231_;
goto v___jp_2236_;
}
else
{
uint8_t v_logWrites_2246_; 
v_logWrites_2246_ = lean_ctor_get_uint8(v_descr_2244_, sizeof(void*)*10 + 1);
if (v_logWrites_2246_ == 0)
{
v___y_2237_ = v___x_2245_;
v___y_2238_ = v_env_2231_;
goto v___jp_2236_;
}
else
{
lean_object* v___x_2247_; lean_object* v___x_2248_; uint8_t v___x_2249_; 
v___x_2247_ = lean_unsigned_to_nat(0u);
v___x_2248_ = lean_array_get_size(v_changedDecls_2234_);
v___x_2249_ = lean_nat_dec_lt(v___x_2247_, v___x_2248_);
if (v___x_2249_ == 0)
{
v___y_2237_ = v___x_2245_;
v___y_2238_ = v_env_2231_;
goto v___jp_2236_;
}
else
{
size_t v___x_2250_; size_t v___x_2251_; lean_object* v___x_2252_; 
v___x_2250_ = ((size_t)0ULL);
v___x_2251_ = lean_usize_of_nat(v___x_2248_);
v___x_2252_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_modifyScopes_spec__0(v_changedDecls_2234_, v___x_2250_, v___x_2251_, v_env_2231_);
v___y_2237_ = v___x_2245_;
v___y_2238_ = v___x_2252_;
goto v___jp_2236_;
}
}
}
}
v___jp_2236_:
{
lean_object* v_ext_2239_; lean_object* v_toEnvExtension_2240_; lean_object* v___x_2241_; lean_object* v___x_2242_; lean_object* v___x_2243_; 
v_ext_2239_ = lean_ctor_get(v_ext_2230_, 1);
lean_inc_ref(v_ext_2239_);
lean_dec_ref(v_ext_2230_);
v_toEnvExtension_2240_ = lean_ctor_get(v_ext_2239_, 0);
lean_inc_ref(v_toEnvExtension_2240_);
lean_dec_ref(v_ext_2239_);
v___x_2241_ = lean_box(1);
v___x_2242_ = lean_box(0);
v___x_2243_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_box(0), v_toEnvExtension_2240_, v___y_2238_, v___f_2235_, v___x_2241_, v___x_2242_, v___y_2237_);
return v___x_2243_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_modifyScopes___redArg___boxed(lean_object* v_ext_2253_, lean_object* v_env_2254_, lean_object* v_changed_2255_, lean_object* v_f_2256_, lean_object* v_changedDecls_2257_){
_start:
{
uint8_t v_changed_boxed_2258_; lean_object* v_res_2259_; 
v_changed_boxed_2258_ = lean_unbox(v_changed_2255_);
v_res_2259_ = l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_modifyScopes___redArg(v_ext_2253_, v_env_2254_, v_changed_boxed_2258_, v_f_2256_, v_changedDecls_2257_);
lean_dec_ref(v_changedDecls_2257_);
return v_res_2259_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_modifyScopes(lean_object* v_00_u03b1_2260_, lean_object* v_00_u03b2_2261_, lean_object* v_00_u03c3_2262_, lean_object* v_ext_2263_, lean_object* v_env_2264_, uint8_t v_changed_2265_, lean_object* v_f_2266_, lean_object* v_changedDecls_2267_){
_start:
{
lean_object* v___x_2268_; 
v___x_2268_ = l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_modifyScopes___redArg(v_ext_2263_, v_env_2264_, v_changed_2265_, v_f_2266_, v_changedDecls_2267_);
return v___x_2268_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_modifyScopes___boxed(lean_object* v_00_u03b1_2269_, lean_object* v_00_u03b2_2270_, lean_object* v_00_u03c3_2271_, lean_object* v_ext_2272_, lean_object* v_env_2273_, lean_object* v_changed_2274_, lean_object* v_f_2275_, lean_object* v_changedDecls_2276_){
_start:
{
uint8_t v_changed_boxed_2277_; lean_object* v_res_2278_; 
v_changed_boxed_2277_ = lean_unbox(v_changed_2274_);
v_res_2278_ = l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_modifyScopes(v_00_u03b1_2269_, v_00_u03b2_2270_, v_00_u03c3_2271_, v_ext_2272_, v_env_2273_, v_changed_boxed_2277_, v_f_2275_, v_changedDecls_2276_);
lean_dec_ref(v_changedDecls_2276_);
return v_res_2278_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_pushScope___redArg___lam__0(uint8_t v___x_2279_, lean_object* v_s_2280_){
_start:
{
lean_object* v_stateStack_2281_; 
v_stateStack_2281_ = lean_ctor_get(v_s_2280_, 0);
if (lean_obj_tag(v_stateStack_2281_) == 0)
{
return v_s_2280_;
}
else
{
lean_object* v_head_2282_; lean_object* v_scopedEntries_2283_; lean_object* v_newEntries_2284_; lean_object* v___x_2286_; uint8_t v_isShared_2287_; uint8_t v_isSharedCheck_2304_; 
lean_inc_ref(v_stateStack_2281_);
v_head_2282_ = lean_ctor_get(v_stateStack_2281_, 0);
lean_inc(v_head_2282_);
v_scopedEntries_2283_ = lean_ctor_get(v_s_2280_, 1);
v_newEntries_2284_ = lean_ctor_get(v_s_2280_, 2);
v_isSharedCheck_2304_ = !lean_is_exclusive(v_s_2280_);
if (v_isSharedCheck_2304_ == 0)
{
lean_object* v_unused_2305_; 
v_unused_2305_ = lean_ctor_get(v_s_2280_, 0);
lean_dec(v_unused_2305_);
v___x_2286_ = v_s_2280_;
v_isShared_2287_ = v_isSharedCheck_2304_;
goto v_resetjp_2285_;
}
else
{
lean_inc(v_newEntries_2284_);
lean_inc(v_scopedEntries_2283_);
lean_dec(v_s_2280_);
v___x_2286_ = lean_box(0);
v_isShared_2287_ = v_isSharedCheck_2304_;
goto v_resetjp_2285_;
}
v_resetjp_2285_:
{
lean_object* v_state_2288_; lean_object* v_activeScopes_2289_; lean_object* v___x_2291_; uint8_t v_isShared_2292_; uint8_t v_isSharedCheck_2302_; 
v_state_2288_ = lean_ctor_get(v_head_2282_, 0);
v_activeScopes_2289_ = lean_ctor_get(v_head_2282_, 1);
v_isSharedCheck_2302_ = !lean_is_exclusive(v_head_2282_);
if (v_isSharedCheck_2302_ == 0)
{
lean_object* v_unused_2303_; 
v_unused_2303_ = lean_ctor_get(v_head_2282_, 2);
lean_dec(v_unused_2303_);
v___x_2291_ = v_head_2282_;
v_isShared_2292_ = v_isSharedCheck_2302_;
goto v_resetjp_2290_;
}
else
{
lean_inc(v_activeScopes_2289_);
lean_inc(v_state_2288_);
lean_dec(v_head_2282_);
v___x_2291_ = lean_box(0);
v_isShared_2292_ = v_isSharedCheck_2302_;
goto v_resetjp_2290_;
}
v_resetjp_2290_:
{
uint8_t v___x_2293_; lean_object* v___x_2294_; lean_object* v___x_2296_; 
v___x_2293_ = 1;
v___x_2294_ = ((lean_object*)(l_Lean_ScopedEnvExtension_mkInitial___redArg___closed__0));
if (v_isShared_2292_ == 0)
{
lean_ctor_set(v___x_2291_, 2, v___x_2294_);
v___x_2296_ = v___x_2291_;
goto v_reusejp_2295_;
}
else
{
lean_object* v_reuseFailAlloc_2301_; 
v_reuseFailAlloc_2301_ = lean_alloc_ctor(0, 3, 2);
lean_ctor_set(v_reuseFailAlloc_2301_, 0, v_state_2288_);
lean_ctor_set(v_reuseFailAlloc_2301_, 1, v_activeScopes_2289_);
lean_ctor_set(v_reuseFailAlloc_2301_, 2, v___x_2294_);
v___x_2296_ = v_reuseFailAlloc_2301_;
goto v_reusejp_2295_;
}
v_reusejp_2295_:
{
lean_object* v___x_2297_; lean_object* v___x_2299_; 
lean_ctor_set_uint8(v___x_2296_, sizeof(void*)*3, v___x_2293_);
lean_ctor_set_uint8(v___x_2296_, sizeof(void*)*3 + 1, v___x_2279_);
v___x_2297_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2297_, 0, v___x_2296_);
lean_ctor_set(v___x_2297_, 1, v_stateStack_2281_);
if (v_isShared_2287_ == 0)
{
lean_ctor_set(v___x_2286_, 0, v___x_2297_);
v___x_2299_ = v___x_2286_;
goto v_reusejp_2298_;
}
else
{
lean_object* v_reuseFailAlloc_2300_; 
v_reuseFailAlloc_2300_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2300_, 0, v___x_2297_);
lean_ctor_set(v_reuseFailAlloc_2300_, 1, v_scopedEntries_2283_);
lean_ctor_set(v_reuseFailAlloc_2300_, 2, v_newEntries_2284_);
v___x_2299_ = v_reuseFailAlloc_2300_;
goto v_reusejp_2298_;
}
v_reusejp_2298_:
{
return v___x_2299_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_pushScope___redArg___lam__0___boxed(lean_object* v___x_2306_, lean_object* v_s_2307_){
_start:
{
uint8_t v___x_59__boxed_2308_; lean_object* v_res_2309_; 
v___x_59__boxed_2308_ = lean_unbox(v___x_2306_);
v_res_2309_ = l_Lean_ScopedEnvExtension_pushScope___redArg___lam__0(v___x_59__boxed_2308_, v_s_2307_);
return v_res_2309_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_pushScope___redArg(lean_object* v_ext_2313_, lean_object* v_env_2314_){
_start:
{
uint8_t v___x_2315_; lean_object* v___f_2316_; lean_object* v___x_2317_; lean_object* v___x_2318_; 
v___x_2315_ = 0;
v___f_2316_ = ((lean_object*)(l_Lean_ScopedEnvExtension_pushScope___redArg___closed__0));
v___x_2317_ = ((lean_object*)(l_Lean_ScopedEnvExtension_mkInitial___redArg___closed__0));
v___x_2318_ = l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_modifyScopes___redArg(v_ext_2313_, v_env_2314_, v___x_2315_, v___f_2316_, v___x_2317_);
return v___x_2318_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_pushScope(lean_object* v_00_u03b1_2319_, lean_object* v_00_u03b2_2320_, lean_object* v_00_u03c3_2321_, lean_object* v_ext_2322_, lean_object* v_env_2323_){
_start:
{
lean_object* v___x_2324_; 
v___x_2324_ = l_Lean_ScopedEnvExtension_pushScope___redArg(v_ext_2322_, v_env_2323_);
return v___x_2324_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_popScope___redArg___lam__0(lean_object* v_tail_2325_, lean_object* v_s_2326_){
_start:
{
lean_object* v_scopedEntries_2327_; lean_object* v_newEntries_2328_; lean_object* v___x_2330_; uint8_t v_isShared_2331_; uint8_t v_isSharedCheck_2335_; 
v_scopedEntries_2327_ = lean_ctor_get(v_s_2326_, 1);
v_newEntries_2328_ = lean_ctor_get(v_s_2326_, 2);
v_isSharedCheck_2335_ = !lean_is_exclusive(v_s_2326_);
if (v_isSharedCheck_2335_ == 0)
{
lean_object* v_unused_2336_; 
v_unused_2336_ = lean_ctor_get(v_s_2326_, 0);
lean_dec(v_unused_2336_);
v___x_2330_ = v_s_2326_;
v_isShared_2331_ = v_isSharedCheck_2335_;
goto v_resetjp_2329_;
}
else
{
lean_inc(v_newEntries_2328_);
lean_inc(v_scopedEntries_2327_);
lean_dec(v_s_2326_);
v___x_2330_ = lean_box(0);
v_isShared_2331_ = v_isSharedCheck_2335_;
goto v_resetjp_2329_;
}
v_resetjp_2329_:
{
lean_object* v___x_2333_; 
if (v_isShared_2331_ == 0)
{
lean_ctor_set(v___x_2330_, 0, v_tail_2325_);
v___x_2333_ = v___x_2330_;
goto v_reusejp_2332_;
}
else
{
lean_object* v_reuseFailAlloc_2334_; 
v_reuseFailAlloc_2334_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2334_, 0, v_tail_2325_);
lean_ctor_set(v_reuseFailAlloc_2334_, 1, v_scopedEntries_2327_);
lean_ctor_set(v_reuseFailAlloc_2334_, 2, v_newEntries_2328_);
v___x_2333_ = v_reuseFailAlloc_2334_;
goto v_reusejp_2332_;
}
v_reusejp_2332_:
{
return v___x_2333_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_popScope___redArg(lean_object* v_ext_2337_, lean_object* v_env_2338_){
_start:
{
lean_object* v_ext_2339_; lean_object* v___x_2340_; lean_object* v___x_2341_; lean_object* v___x_2342_; uint8_t v___x_2343_; lean_object* v___x_2344_; lean_object* v_stateStack_2345_; 
v_ext_2339_ = lean_ctor_get(v_ext_2337_, 1);
v___x_2340_ = lean_obj_once(&l_Lean_ScopedEnvExtension_instInhabitedStateStack_default___closed__0, &l_Lean_ScopedEnvExtension_instInhabitedStateStack_default___closed__0_once, _init_l_Lean_ScopedEnvExtension_instInhabitedStateStack_default___closed__0);
v___x_2341_ = lean_box(1);
v___x_2342_ = lean_box(0);
v___x_2343_ = 0;
lean_inc_ref(v_env_2338_);
v___x_2344_ = l_Lean_PersistentEnvExtension_getState___redArg(v___x_2340_, v_ext_2339_, v_env_2338_, v___x_2341_, v___x_2342_, v___x_2343_);
v_stateStack_2345_ = lean_ctor_get(v___x_2344_, 0);
lean_inc(v_stateStack_2345_);
lean_dec(v___x_2344_);
if (lean_obj_tag(v_stateStack_2345_) == 1)
{
lean_object* v_tail_2346_; 
v_tail_2346_ = lean_ctor_get(v_stateStack_2345_, 1);
lean_inc(v_tail_2346_);
if (lean_obj_tag(v_tail_2346_) == 1)
{
lean_object* v_head_2347_; uint8_t v_scopeChanged_2348_; lean_object* v_scopeChangedDecls_2349_; lean_object* v___f_2350_; lean_object* v___x_2351_; 
v_head_2347_ = lean_ctor_get(v_stateStack_2345_, 0);
lean_inc(v_head_2347_);
lean_dec_ref_known(v_stateStack_2345_, 2);
v_scopeChanged_2348_ = lean_ctor_get_uint8(v_head_2347_, sizeof(void*)*3 + 1);
v_scopeChangedDecls_2349_ = lean_ctor_get(v_head_2347_, 2);
lean_inc_ref(v_scopeChangedDecls_2349_);
lean_dec(v_head_2347_);
v___f_2350_ = lean_alloc_closure((void*)(l_Lean_ScopedEnvExtension_popScope___redArg___lam__0), 2, 1);
lean_closure_set(v___f_2350_, 0, v_tail_2346_);
v___x_2351_ = l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_modifyScopes___redArg(v_ext_2337_, v_env_2338_, v_scopeChanged_2348_, v___f_2350_, v_scopeChangedDecls_2349_);
lean_dec_ref(v_scopeChangedDecls_2349_);
return v___x_2351_;
}
else
{
lean_dec_ref_known(v_stateStack_2345_, 2);
lean_dec(v_tail_2346_);
lean_dec_ref(v_ext_2337_);
return v_env_2338_;
}
}
else
{
lean_dec(v_stateStack_2345_);
lean_dec_ref(v_ext_2337_);
return v_env_2338_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_popScope(lean_object* v_00_u03b1_2352_, lean_object* v_00_u03b2_2353_, lean_object* v_00_u03c3_2354_, lean_object* v_ext_2355_, lean_object* v_env_2356_){
_start:
{
lean_object* v___x_2357_; 
v___x_2357_ = l_Lean_ScopedEnvExtension_popScope___redArg(v_ext_2355_, v_env_2356_);
return v___x_2357_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_setDelimitsLocal_go___redArg(lean_object* v_a_2358_, lean_object* v_a_2359_){
_start:
{
lean_object* v_zero_2360_; uint8_t v_isZero_2361_; 
v_zero_2360_ = lean_unsigned_to_nat(0u);
v_isZero_2361_ = lean_nat_dec_eq(v_a_2358_, v_zero_2360_);
if (v_isZero_2361_ == 1)
{
return v_a_2359_;
}
else
{
if (lean_obj_tag(v_a_2359_) == 0)
{
return v_a_2359_;
}
else
{
lean_object* v_head_2362_; lean_object* v_tail_2363_; lean_object* v___x_2365_; uint8_t v_isShared_2366_; uint8_t v_isSharedCheck_2384_; 
v_head_2362_ = lean_ctor_get(v_a_2359_, 0);
v_tail_2363_ = lean_ctor_get(v_a_2359_, 1);
v_isSharedCheck_2384_ = !lean_is_exclusive(v_a_2359_);
if (v_isSharedCheck_2384_ == 0)
{
v___x_2365_ = v_a_2359_;
v_isShared_2366_ = v_isSharedCheck_2384_;
goto v_resetjp_2364_;
}
else
{
lean_inc(v_tail_2363_);
lean_inc(v_head_2362_);
lean_dec(v_a_2359_);
v___x_2365_ = lean_box(0);
v_isShared_2366_ = v_isSharedCheck_2384_;
goto v_resetjp_2364_;
}
v_resetjp_2364_:
{
lean_object* v_state_2367_; lean_object* v_activeScopes_2368_; uint8_t v_scopeChanged_2369_; lean_object* v_scopeChangedDecls_2370_; lean_object* v___x_2372_; uint8_t v_isShared_2373_; uint8_t v_isSharedCheck_2383_; 
v_state_2367_ = lean_ctor_get(v_head_2362_, 0);
v_activeScopes_2368_ = lean_ctor_get(v_head_2362_, 1);
v_scopeChanged_2369_ = lean_ctor_get_uint8(v_head_2362_, sizeof(void*)*3 + 1);
v_scopeChangedDecls_2370_ = lean_ctor_get(v_head_2362_, 2);
v_isSharedCheck_2383_ = !lean_is_exclusive(v_head_2362_);
if (v_isSharedCheck_2383_ == 0)
{
v___x_2372_ = v_head_2362_;
v_isShared_2373_ = v_isSharedCheck_2383_;
goto v_resetjp_2371_;
}
else
{
lean_inc(v_scopeChangedDecls_2370_);
lean_inc(v_activeScopes_2368_);
lean_inc(v_state_2367_);
lean_dec(v_head_2362_);
v___x_2372_ = lean_box(0);
v_isShared_2373_ = v_isSharedCheck_2383_;
goto v_resetjp_2371_;
}
v_resetjp_2371_:
{
lean_object* v_one_2374_; lean_object* v_n_2375_; lean_object* v___x_2377_; 
v_one_2374_ = lean_unsigned_to_nat(1u);
v_n_2375_ = lean_nat_sub(v_a_2358_, v_one_2374_);
if (v_isShared_2373_ == 0)
{
v___x_2377_ = v___x_2372_;
goto v_reusejp_2376_;
}
else
{
lean_object* v_reuseFailAlloc_2382_; 
v_reuseFailAlloc_2382_ = lean_alloc_ctor(0, 3, 2);
lean_ctor_set(v_reuseFailAlloc_2382_, 0, v_state_2367_);
lean_ctor_set(v_reuseFailAlloc_2382_, 1, v_activeScopes_2368_);
lean_ctor_set(v_reuseFailAlloc_2382_, 2, v_scopeChangedDecls_2370_);
lean_ctor_set_uint8(v_reuseFailAlloc_2382_, sizeof(void*)*3 + 1, v_scopeChanged_2369_);
v___x_2377_ = v_reuseFailAlloc_2382_;
goto v_reusejp_2376_;
}
v_reusejp_2376_:
{
lean_object* v___x_2378_; lean_object* v___x_2380_; 
lean_ctor_set_uint8(v___x_2377_, sizeof(void*)*3, v_isZero_2361_);
v___x_2378_ = l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_setDelimitsLocal_go___redArg(v_n_2375_, v_tail_2363_);
lean_dec(v_n_2375_);
if (v_isShared_2366_ == 0)
{
lean_ctor_set(v___x_2365_, 1, v___x_2378_);
lean_ctor_set(v___x_2365_, 0, v___x_2377_);
v___x_2380_ = v___x_2365_;
goto v_reusejp_2379_;
}
else
{
lean_object* v_reuseFailAlloc_2381_; 
v_reuseFailAlloc_2381_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2381_, 0, v___x_2377_);
lean_ctor_set(v_reuseFailAlloc_2381_, 1, v___x_2378_);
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
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_setDelimitsLocal_go___redArg___boxed(lean_object* v_a_2385_, lean_object* v_a_2386_){
_start:
{
lean_object* v_res_2387_; 
v_res_2387_ = l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_setDelimitsLocal_go___redArg(v_a_2385_, v_a_2386_);
lean_dec(v_a_2385_);
return v_res_2387_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_setDelimitsLocal_go(lean_object* v_00_u03c3_2388_, lean_object* v_a_2389_, lean_object* v_a_2390_){
_start:
{
lean_object* v___x_2391_; 
v___x_2391_ = l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_setDelimitsLocal_go___redArg(v_a_2389_, v_a_2390_);
return v___x_2391_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_setDelimitsLocal_go___boxed(lean_object* v_00_u03c3_2392_, lean_object* v_a_2393_, lean_object* v_a_2394_){
_start:
{
lean_object* v_res_2395_; 
v_res_2395_ = l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_setDelimitsLocal_go(v_00_u03c3_2392_, v_a_2393_, v_a_2394_);
lean_dec(v_a_2393_);
return v_res_2395_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_setDelimitsLocal___redArg___lam__0(lean_object* v_depth_2396_, lean_object* v_s_2397_){
_start:
{
lean_object* v_stateStack_2398_; lean_object* v_scopedEntries_2399_; lean_object* v_newEntries_2400_; lean_object* v___x_2402_; uint8_t v_isShared_2403_; uint8_t v_isSharedCheck_2408_; 
v_stateStack_2398_ = lean_ctor_get(v_s_2397_, 0);
v_scopedEntries_2399_ = lean_ctor_get(v_s_2397_, 1);
v_newEntries_2400_ = lean_ctor_get(v_s_2397_, 2);
v_isSharedCheck_2408_ = !lean_is_exclusive(v_s_2397_);
if (v_isSharedCheck_2408_ == 0)
{
v___x_2402_ = v_s_2397_;
v_isShared_2403_ = v_isSharedCheck_2408_;
goto v_resetjp_2401_;
}
else
{
lean_inc(v_newEntries_2400_);
lean_inc(v_scopedEntries_2399_);
lean_inc(v_stateStack_2398_);
lean_dec(v_s_2397_);
v___x_2402_ = lean_box(0);
v_isShared_2403_ = v_isSharedCheck_2408_;
goto v_resetjp_2401_;
}
v_resetjp_2401_:
{
lean_object* v___x_2404_; lean_object* v___x_2406_; 
v___x_2404_ = l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_setDelimitsLocal_go___redArg(v_depth_2396_, v_stateStack_2398_);
if (v_isShared_2403_ == 0)
{
lean_ctor_set(v___x_2402_, 0, v___x_2404_);
v___x_2406_ = v___x_2402_;
goto v_reusejp_2405_;
}
else
{
lean_object* v_reuseFailAlloc_2407_; 
v_reuseFailAlloc_2407_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2407_, 0, v___x_2404_);
lean_ctor_set(v_reuseFailAlloc_2407_, 1, v_scopedEntries_2399_);
lean_ctor_set(v_reuseFailAlloc_2407_, 2, v_newEntries_2400_);
v___x_2406_ = v_reuseFailAlloc_2407_;
goto v_reusejp_2405_;
}
v_reusejp_2405_:
{
return v___x_2406_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_setDelimitsLocal___redArg___lam__0___boxed(lean_object* v_depth_2409_, lean_object* v_s_2410_){
_start:
{
lean_object* v_res_2411_; 
v_res_2411_ = l_Lean_ScopedEnvExtension_setDelimitsLocal___redArg___lam__0(v_depth_2409_, v_s_2410_);
lean_dec(v_depth_2409_);
return v_res_2411_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_setDelimitsLocal___redArg(lean_object* v_ext_2412_, lean_object* v_env_2413_, lean_object* v_depth_2414_){
_start:
{
lean_object* v___f_2415_; uint8_t v___x_2416_; lean_object* v___x_2417_; lean_object* v___x_2418_; 
v___f_2415_ = lean_alloc_closure((void*)(l_Lean_ScopedEnvExtension_setDelimitsLocal___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_2415_, 0, v_depth_2414_);
v___x_2416_ = 0;
v___x_2417_ = ((lean_object*)(l_Lean_ScopedEnvExtension_mkInitial___redArg___closed__0));
v___x_2418_ = l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_modifyScopes___redArg(v_ext_2412_, v_env_2413_, v___x_2416_, v___f_2415_, v___x_2417_);
return v___x_2418_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_setDelimitsLocal(lean_object* v_00_u03b1_2419_, lean_object* v_00_u03b2_2420_, lean_object* v_00_u03c3_2421_, lean_object* v_ext_2422_, lean_object* v_env_2423_, lean_object* v_depth_2424_){
_start:
{
lean_object* v___x_2425_; 
v___x_2425_ = l_Lean_ScopedEnvExtension_setDelimitsLocal___redArg(v_ext_2422_, v_env_2423_, v_depth_2424_);
return v___x_2425_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_writeLog___redArg(lean_object* v_ext_2428_, lean_object* v_b_2429_){
_start:
{
lean_object* v_descr_2430_; lean_object* v_entryDecl_x3f_2431_; 
v_descr_2430_ = lean_ctor_get(v_ext_2428_, 0);
lean_inc_ref(v_descr_2430_);
lean_dec_ref(v_ext_2428_);
v_entryDecl_x3f_2431_ = lean_ctor_get(v_descr_2430_, 8);
lean_inc(v_entryDecl_x3f_2431_);
lean_dec_ref(v_descr_2430_);
if (lean_obj_tag(v_entryDecl_x3f_2431_) == 1)
{
lean_object* v_val_2432_; lean_object* v___x_2434_; uint8_t v_isShared_2435_; uint8_t v_isSharedCheck_2440_; 
v_val_2432_ = lean_ctor_get(v_entryDecl_x3f_2431_, 0);
v_isSharedCheck_2440_ = !lean_is_exclusive(v_entryDecl_x3f_2431_);
if (v_isSharedCheck_2440_ == 0)
{
v___x_2434_ = v_entryDecl_x3f_2431_;
v_isShared_2435_ = v_isSharedCheck_2440_;
goto v_resetjp_2433_;
}
else
{
lean_inc(v_val_2432_);
lean_dec(v_entryDecl_x3f_2431_);
v___x_2434_ = lean_box(0);
v_isShared_2435_ = v_isSharedCheck_2440_;
goto v_resetjp_2433_;
}
v_resetjp_2433_:
{
lean_object* v___x_2436_; lean_object* v___x_2438_; 
v___x_2436_ = lean_apply_1(v_val_2432_, v_b_2429_);
if (v_isShared_2435_ == 0)
{
lean_ctor_set(v___x_2434_, 0, v___x_2436_);
v___x_2438_ = v___x_2434_;
goto v_reusejp_2437_;
}
else
{
lean_object* v_reuseFailAlloc_2439_; 
v_reuseFailAlloc_2439_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2439_, 0, v___x_2436_);
v___x_2438_ = v_reuseFailAlloc_2439_;
goto v_reusejp_2437_;
}
v_reusejp_2437_:
{
return v___x_2438_;
}
}
}
else
{
lean_object* v___x_2441_; 
lean_dec(v_entryDecl_x3f_2431_);
lean_dec(v_b_2429_);
v___x_2441_ = ((lean_object*)(l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_writeLog___redArg___closed__0));
return v___x_2441_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_writeLog(lean_object* v_00_u03b1_2442_, lean_object* v_00_u03b2_2443_, lean_object* v_00_u03c3_2444_, lean_object* v_ext_2445_, lean_object* v_b_2446_){
_start:
{
lean_object* v_descr_2447_; lean_object* v_entryDecl_x3f_2448_; 
v_descr_2447_ = lean_ctor_get(v_ext_2445_, 0);
lean_inc_ref(v_descr_2447_);
lean_dec_ref(v_ext_2445_);
v_entryDecl_x3f_2448_ = lean_ctor_get(v_descr_2447_, 8);
lean_inc(v_entryDecl_x3f_2448_);
lean_dec_ref(v_descr_2447_);
if (lean_obj_tag(v_entryDecl_x3f_2448_) == 1)
{
lean_object* v_val_2449_; lean_object* v___x_2451_; uint8_t v_isShared_2452_; uint8_t v_isSharedCheck_2457_; 
v_val_2449_ = lean_ctor_get(v_entryDecl_x3f_2448_, 0);
v_isSharedCheck_2457_ = !lean_is_exclusive(v_entryDecl_x3f_2448_);
if (v_isSharedCheck_2457_ == 0)
{
v___x_2451_ = v_entryDecl_x3f_2448_;
v_isShared_2452_ = v_isSharedCheck_2457_;
goto v_resetjp_2450_;
}
else
{
lean_inc(v_val_2449_);
lean_dec(v_entryDecl_x3f_2448_);
v___x_2451_ = lean_box(0);
v_isShared_2452_ = v_isSharedCheck_2457_;
goto v_resetjp_2450_;
}
v_resetjp_2450_:
{
lean_object* v___x_2453_; lean_object* v___x_2455_; 
v___x_2453_ = lean_apply_1(v_val_2449_, v_b_2446_);
if (v_isShared_2452_ == 0)
{
lean_ctor_set(v___x_2451_, 0, v___x_2453_);
v___x_2455_ = v___x_2451_;
goto v_reusejp_2454_;
}
else
{
lean_object* v_reuseFailAlloc_2456_; 
v_reuseFailAlloc_2456_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2456_, 0, v___x_2453_);
v___x_2455_ = v_reuseFailAlloc_2456_;
goto v_reusejp_2454_;
}
v_reusejp_2454_:
{
return v___x_2455_;
}
}
}
else
{
lean_object* v___x_2458_; 
lean_dec(v_entryDecl_x3f_2448_);
lean_dec(v_b_2446_);
v___x_2458_ = ((lean_object*)(l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_writeLog___redArg___closed__0));
return v___x_2458_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_addEntry___redArg___lam__0(lean_object* v_addEntryFn_2459_, lean_object* v___x_2460_, lean_object* v_s_2461_){
_start:
{
lean_object* v_importedEntries_2462_; lean_object* v_state_2463_; lean_object* v___x_2465_; uint8_t v_isShared_2466_; uint8_t v_isSharedCheck_2471_; 
v_importedEntries_2462_ = lean_ctor_get(v_s_2461_, 0);
v_state_2463_ = lean_ctor_get(v_s_2461_, 1);
v_isSharedCheck_2471_ = !lean_is_exclusive(v_s_2461_);
if (v_isSharedCheck_2471_ == 0)
{
v___x_2465_ = v_s_2461_;
v_isShared_2466_ = v_isSharedCheck_2471_;
goto v_resetjp_2464_;
}
else
{
lean_inc(v_state_2463_);
lean_inc(v_importedEntries_2462_);
lean_dec(v_s_2461_);
v___x_2465_ = lean_box(0);
v_isShared_2466_ = v_isSharedCheck_2471_;
goto v_resetjp_2464_;
}
v_resetjp_2464_:
{
lean_object* v_state_2467_; lean_object* v___x_2469_; 
v_state_2467_ = lean_apply_2(v_addEntryFn_2459_, v_state_2463_, v___x_2460_);
if (v_isShared_2466_ == 0)
{
lean_ctor_set(v___x_2465_, 1, v_state_2467_);
v___x_2469_ = v___x_2465_;
goto v_reusejp_2468_;
}
else
{
lean_object* v_reuseFailAlloc_2470_; 
v_reuseFailAlloc_2470_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2470_, 0, v_importedEntries_2462_);
lean_ctor_set(v_reuseFailAlloc_2470_, 1, v_state_2467_);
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
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_addEntry___redArg(lean_object* v_ext_2472_, lean_object* v_env_2473_, lean_object* v_b_2474_){
_start:
{
lean_object* v_ext_2475_; lean_object* v_toEnvExtension_2476_; lean_object* v_descr_2477_; lean_object* v_addEntryFn_2478_; lean_object* v_asyncMode_2479_; uint8_t v_logWrites_2480_; lean_object* v_entryDecl_x3f_2481_; lean_object* v___x_2482_; lean_object* v___f_2483_; lean_object* v___x_2484_; lean_object* v_declName_2486_; 
v_ext_2475_ = lean_ctor_get(v_ext_2472_, 1);
lean_inc_ref(v_ext_2475_);
v_toEnvExtension_2476_ = lean_ctor_get(v_ext_2475_, 0);
lean_inc_ref(v_toEnvExtension_2476_);
v_descr_2477_ = lean_ctor_get(v_ext_2472_, 0);
lean_inc_ref(v_descr_2477_);
lean_dec_ref(v_ext_2472_);
v_addEntryFn_2478_ = lean_ctor_get(v_ext_2475_, 3);
lean_inc(v_addEntryFn_2478_);
lean_dec_ref(v_ext_2475_);
v_asyncMode_2479_ = lean_ctor_get(v_toEnvExtension_2476_, 2);
lean_inc(v_asyncMode_2479_);
v_logWrites_2480_ = lean_ctor_get_uint8(v_toEnvExtension_2476_, sizeof(void*)*6);
v_entryDecl_x3f_2481_ = lean_ctor_get(v_descr_2477_, 8);
lean_inc(v_entryDecl_x3f_2481_);
lean_dec_ref(v_descr_2477_);
lean_inc(v_b_2474_);
v___x_2482_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2482_, 0, v_b_2474_);
v___f_2483_ = lean_alloc_closure((void*)(l_Lean_ScopedEnvExtension_addEntry___redArg___lam__0), 3, 2);
lean_closure_set(v___f_2483_, 0, v_addEntryFn_2478_);
lean_closure_set(v___f_2483_, 1, v___x_2482_);
v___x_2484_ = lean_box(0);
if (lean_obj_tag(v_entryDecl_x3f_2481_) == 1)
{
lean_object* v_val_2491_; lean_object* v___x_2492_; 
v_val_2491_ = lean_ctor_get(v_entryDecl_x3f_2481_, 0);
lean_inc(v_val_2491_);
lean_dec_ref_known(v_entryDecl_x3f_2481_, 1);
v___x_2492_ = lean_apply_1(v_val_2491_, v_b_2474_);
v_declName_2486_ = v___x_2492_;
goto v___jp_2485_;
}
else
{
lean_dec(v_entryDecl_x3f_2481_);
lean_dec(v_b_2474_);
v_declName_2486_ = v___x_2484_;
goto v___jp_2485_;
}
v___jp_2485_:
{
uint8_t v___x_2487_; 
v___x_2487_ = 1;
if (v_logWrites_2480_ == 0)
{
lean_object* v___x_2488_; 
lean_dec(v_declName_2486_);
v___x_2488_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_box(0), v_toEnvExtension_2476_, v_env_2473_, v___f_2483_, v_asyncMode_2479_, v___x_2484_, v___x_2487_);
lean_dec(v_asyncMode_2479_);
return v___x_2488_;
}
else
{
lean_object* v___x_2489_; lean_object* v___x_2490_; 
v___x_2489_ = l_Lean_Environment_logDeclChange(v_env_2473_, v_declName_2486_);
v___x_2490_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_box(0), v_toEnvExtension_2476_, v___x_2489_, v___f_2483_, v_asyncMode_2479_, v___x_2484_, v___x_2487_);
lean_dec(v_asyncMode_2479_);
return v___x_2490_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_addEntry(lean_object* v_00_u03b1_2493_, lean_object* v_00_u03b2_2494_, lean_object* v_00_u03c3_2495_, lean_object* v_ext_2496_, lean_object* v_env_2497_, lean_object* v_b_2498_){
_start:
{
lean_object* v___x_2499_; 
v___x_2499_ = l_Lean_ScopedEnvExtension_addEntry___redArg(v_ext_2496_, v_env_2497_, v_b_2498_);
return v___x_2499_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_addScopedEntry___redArg(lean_object* v_ext_2500_, lean_object* v_env_2501_, lean_object* v_namespaceName_2502_, lean_object* v_b_2503_){
_start:
{
lean_object* v_ext_2504_; lean_object* v_toEnvExtension_2505_; lean_object* v_descr_2506_; lean_object* v___x_2508_; uint8_t v_isShared_2509_; uint8_t v_isSharedCheck_2527_; 
v_ext_2504_ = lean_ctor_get(v_ext_2500_, 1);
lean_inc_ref(v_ext_2504_);
v_toEnvExtension_2505_ = lean_ctor_get(v_ext_2504_, 0);
lean_inc_ref(v_toEnvExtension_2505_);
v_descr_2506_ = lean_ctor_get(v_ext_2500_, 0);
v_isSharedCheck_2527_ = !lean_is_exclusive(v_ext_2500_);
if (v_isSharedCheck_2527_ == 0)
{
lean_object* v_unused_2528_; 
v_unused_2528_ = lean_ctor_get(v_ext_2500_, 1);
lean_dec(v_unused_2528_);
v___x_2508_ = v_ext_2500_;
v_isShared_2509_ = v_isSharedCheck_2527_;
goto v_resetjp_2507_;
}
else
{
lean_inc(v_descr_2506_);
lean_dec(v_ext_2500_);
v___x_2508_ = lean_box(0);
v_isShared_2509_ = v_isSharedCheck_2527_;
goto v_resetjp_2507_;
}
v_resetjp_2507_:
{
lean_object* v_addEntryFn_2510_; lean_object* v_asyncMode_2511_; uint8_t v_logWrites_2512_; lean_object* v_entryDecl_x3f_2513_; lean_object* v___x_2515_; 
v_addEntryFn_2510_ = lean_ctor_get(v_ext_2504_, 3);
lean_inc(v_addEntryFn_2510_);
lean_dec_ref(v_ext_2504_);
v_asyncMode_2511_ = lean_ctor_get(v_toEnvExtension_2505_, 2);
lean_inc(v_asyncMode_2511_);
v_logWrites_2512_ = lean_ctor_get_uint8(v_toEnvExtension_2505_, sizeof(void*)*6);
v_entryDecl_x3f_2513_ = lean_ctor_get(v_descr_2506_, 8);
lean_inc(v_entryDecl_x3f_2513_);
lean_dec_ref(v_descr_2506_);
lean_inc(v_b_2503_);
if (v_isShared_2509_ == 0)
{
lean_ctor_set_tag(v___x_2508_, 1);
lean_ctor_set(v___x_2508_, 1, v_b_2503_);
lean_ctor_set(v___x_2508_, 0, v_namespaceName_2502_);
v___x_2515_ = v___x_2508_;
goto v_reusejp_2514_;
}
else
{
lean_object* v_reuseFailAlloc_2526_; 
v_reuseFailAlloc_2526_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2526_, 0, v_namespaceName_2502_);
lean_ctor_set(v_reuseFailAlloc_2526_, 1, v_b_2503_);
v___x_2515_ = v_reuseFailAlloc_2526_;
goto v_reusejp_2514_;
}
v_reusejp_2514_:
{
lean_object* v___f_2516_; lean_object* v___x_2517_; lean_object* v_declName_2519_; 
v___f_2516_ = lean_alloc_closure((void*)(l_Lean_ScopedEnvExtension_addEntry___redArg___lam__0), 3, 2);
lean_closure_set(v___f_2516_, 0, v_addEntryFn_2510_);
lean_closure_set(v___f_2516_, 1, v___x_2515_);
v___x_2517_ = lean_box(0);
if (lean_obj_tag(v_entryDecl_x3f_2513_) == 1)
{
lean_object* v_val_2524_; lean_object* v___x_2525_; 
v_val_2524_ = lean_ctor_get(v_entryDecl_x3f_2513_, 0);
lean_inc(v_val_2524_);
lean_dec_ref_known(v_entryDecl_x3f_2513_, 1);
v___x_2525_ = lean_apply_1(v_val_2524_, v_b_2503_);
v_declName_2519_ = v___x_2525_;
goto v___jp_2518_;
}
else
{
lean_dec(v_entryDecl_x3f_2513_);
lean_dec(v_b_2503_);
v_declName_2519_ = v___x_2517_;
goto v___jp_2518_;
}
v___jp_2518_:
{
uint8_t v___x_2520_; 
v___x_2520_ = 1;
if (v_logWrites_2512_ == 0)
{
lean_object* v___x_2521_; 
lean_dec(v_declName_2519_);
v___x_2521_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_box(0), v_toEnvExtension_2505_, v_env_2501_, v___f_2516_, v_asyncMode_2511_, v___x_2517_, v___x_2520_);
lean_dec(v_asyncMode_2511_);
return v___x_2521_;
}
else
{
lean_object* v___x_2522_; lean_object* v___x_2523_; 
v___x_2522_ = l_Lean_Environment_logDeclChange(v_env_2501_, v_declName_2519_);
v___x_2523_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_box(0), v_toEnvExtension_2505_, v___x_2522_, v___f_2516_, v_asyncMode_2511_, v___x_2517_, v___x_2520_);
lean_dec(v_asyncMode_2511_);
return v___x_2523_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_addScopedEntry(lean_object* v_00_u03b1_2529_, lean_object* v_00_u03b2_2530_, lean_object* v_00_u03c3_2531_, lean_object* v_ext_2532_, lean_object* v_env_2533_, lean_object* v_namespaceName_2534_, lean_object* v_b_2535_){
_start:
{
lean_object* v___x_2536_; 
v___x_2536_ = l_Lean_ScopedEnvExtension_addScopedEntry___redArg(v_ext_2532_, v_env_2533_, v_namespaceName_2534_, v_b_2535_);
return v___x_2536_;
}
}
LEAN_EXPORT lean_object* l_Lean_stateStackModify___flat___redArg(lean_object* v_descr_2537_, lean_object* v_ext_2538_, lean_object* v_states_2539_, lean_object* v_b_2540_){
_start:
{
if (lean_obj_tag(v_states_2539_) == 0)
{
lean_dec(v_b_2540_);
lean_dec_ref(v_descr_2537_);
return v_states_2539_;
}
else
{
lean_object* v_head_2541_; lean_object* v_tail_2542_; lean_object* v___x_2544_; uint8_t v_isShared_2545_; uint8_t v_isSharedCheck_2569_; 
v_head_2541_ = lean_ctor_get(v_states_2539_, 0);
v_tail_2542_ = lean_ctor_get(v_states_2539_, 1);
v_isSharedCheck_2569_ = !lean_is_exclusive(v_states_2539_);
if (v_isSharedCheck_2569_ == 0)
{
v___x_2544_ = v_states_2539_;
v_isShared_2545_ = v_isSharedCheck_2569_;
goto v_resetjp_2543_;
}
else
{
lean_inc(v_tail_2542_);
lean_inc(v_head_2541_);
lean_dec(v_states_2539_);
v___x_2544_ = lean_box(0);
v_isShared_2545_ = v_isSharedCheck_2569_;
goto v_resetjp_2543_;
}
v_resetjp_2543_:
{
lean_object* v_addEntry_2546_; lean_object* v_state_2547_; lean_object* v_activeScopes_2548_; uint8_t v_delimitsLocal_2549_; uint8_t v_scopeChanged_2550_; lean_object* v_scopeChangedDecls_2551_; lean_object* v___x_2553_; uint8_t v_isShared_2554_; uint8_t v_isSharedCheck_2568_; 
v_addEntry_2546_ = lean_ctor_get(v_descr_2537_, 4);
v_state_2547_ = lean_ctor_get(v_head_2541_, 0);
v_activeScopes_2548_ = lean_ctor_get(v_head_2541_, 1);
v_delimitsLocal_2549_ = lean_ctor_get_uint8(v_head_2541_, sizeof(void*)*3);
v_scopeChanged_2550_ = lean_ctor_get_uint8(v_head_2541_, sizeof(void*)*3 + 1);
v_scopeChangedDecls_2551_ = lean_ctor_get(v_head_2541_, 2);
v_isSharedCheck_2568_ = !lean_is_exclusive(v_head_2541_);
if (v_isSharedCheck_2568_ == 0)
{
v___x_2553_ = v_head_2541_;
v_isShared_2554_ = v_isSharedCheck_2568_;
goto v_resetjp_2552_;
}
else
{
lean_inc(v_scopeChangedDecls_2551_);
lean_inc(v_activeScopes_2548_);
lean_inc(v_state_2547_);
lean_dec(v_head_2541_);
v___x_2553_ = lean_box(0);
v_isShared_2554_ = v_isSharedCheck_2568_;
goto v_resetjp_2552_;
}
v_resetjp_2552_:
{
lean_object* v___x_2555_; lean_object* v___x_2557_; 
lean_inc(v_addEntry_2546_);
lean_inc(v_b_2540_);
v___x_2555_ = lean_apply_2(v_addEntry_2546_, v_state_2547_, v_b_2540_);
if (v_isShared_2554_ == 0)
{
lean_ctor_set(v___x_2553_, 0, v___x_2555_);
v___x_2557_ = v___x_2553_;
goto v_reusejp_2556_;
}
else
{
lean_object* v_reuseFailAlloc_2567_; 
v_reuseFailAlloc_2567_ = lean_alloc_ctor(0, 3, 2);
lean_ctor_set(v_reuseFailAlloc_2567_, 0, v___x_2555_);
lean_ctor_set(v_reuseFailAlloc_2567_, 1, v_activeScopes_2548_);
lean_ctor_set(v_reuseFailAlloc_2567_, 2, v_scopeChangedDecls_2551_);
lean_ctor_set_uint8(v_reuseFailAlloc_2567_, sizeof(void*)*3, v_delimitsLocal_2549_);
lean_ctor_set_uint8(v_reuseFailAlloc_2567_, sizeof(void*)*3 + 1, v_scopeChanged_2550_);
v___x_2557_ = v_reuseFailAlloc_2567_;
goto v_reusejp_2556_;
}
v_reusejp_2556_:
{
lean_object* v_top_2558_; uint8_t v_delimitsLocal_2559_; 
lean_inc(v_b_2540_);
lean_inc_ref(v_descr_2537_);
v_top_2558_ = l_Lean_ScopedEnvExtension_Descr_noteScopeChange___redArg(v_descr_2537_, v___x_2557_, v_b_2540_);
v_delimitsLocal_2559_ = lean_ctor_get_uint8(v_top_2558_, sizeof(void*)*3);
if (v_delimitsLocal_2559_ == 0)
{
lean_object* v___x_2560_; lean_object* v___x_2562_; 
v___x_2560_ = l_Lean_stateStackModify___flat___redArg(v_descr_2537_, v_ext_2538_, v_tail_2542_, v_b_2540_);
if (v_isShared_2545_ == 0)
{
lean_ctor_set(v___x_2544_, 1, v___x_2560_);
lean_ctor_set(v___x_2544_, 0, v_top_2558_);
v___x_2562_ = v___x_2544_;
goto v_reusejp_2561_;
}
else
{
lean_object* v_reuseFailAlloc_2563_; 
v_reuseFailAlloc_2563_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2563_, 0, v_top_2558_);
lean_ctor_set(v_reuseFailAlloc_2563_, 1, v___x_2560_);
v___x_2562_ = v_reuseFailAlloc_2563_;
goto v_reusejp_2561_;
}
v_reusejp_2561_:
{
return v___x_2562_;
}
}
else
{
lean_object* v___x_2565_; 
lean_dec(v_b_2540_);
lean_dec_ref(v_descr_2537_);
if (v_isShared_2545_ == 0)
{
lean_ctor_set(v___x_2544_, 0, v_top_2558_);
v___x_2565_ = v___x_2544_;
goto v_reusejp_2564_;
}
else
{
lean_object* v_reuseFailAlloc_2566_; 
v_reuseFailAlloc_2566_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2566_, 0, v_top_2558_);
lean_ctor_set(v_reuseFailAlloc_2566_, 1, v_tail_2542_);
v___x_2565_ = v_reuseFailAlloc_2566_;
goto v_reusejp_2564_;
}
v_reusejp_2564_:
{
return v___x_2565_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_stateStackModify___flat___redArg___boxed(lean_object* v_descr_2570_, lean_object* v_ext_2571_, lean_object* v_states_2572_, lean_object* v_b_2573_){
_start:
{
lean_object* v_res_2574_; 
v_res_2574_ = l_Lean_stateStackModify___flat___redArg(v_descr_2570_, v_ext_2571_, v_states_2572_, v_b_2573_);
lean_dec_ref(v_ext_2571_);
return v_res_2574_;
}
}
LEAN_EXPORT lean_object* l_Lean_stateStackModify___flat(lean_object* v_00_u03b1_2575_, lean_object* v_00_u03b2_2576_, lean_object* v_00_u03c3_2577_, lean_object* v_descr_2578_, lean_object* v_ext_2579_, lean_object* v_states_2580_, lean_object* v_b_2581_){
_start:
{
lean_object* v___x_2582_; 
v___x_2582_ = l_Lean_stateStackModify___flat___redArg(v_descr_2578_, v_ext_2579_, v_states_2580_, v_b_2581_);
return v___x_2582_;
}
}
LEAN_EXPORT lean_object* l_Lean_stateStackModify___flat___boxed(lean_object* v_00_u03b1_2583_, lean_object* v_00_u03b2_2584_, lean_object* v_00_u03c3_2585_, lean_object* v_descr_2586_, lean_object* v_ext_2587_, lean_object* v_states_2588_, lean_object* v_b_2589_){
_start:
{
lean_object* v_res_2590_; 
v_res_2590_ = l_Lean_stateStackModify___flat(v_00_u03b1_2583_, v_00_u03b2_2584_, v_00_u03c3_2585_, v_descr_2586_, v_ext_2587_, v_states_2588_, v_b_2589_);
lean_dec_ref(v_ext_2587_);
return v_res_2590_;
}
}
LEAN_EXPORT lean_object* l_Lean_stateStackModify(lean_object* v_00_u03b1_2591_, lean_object* v_00_u03b2_2592_, lean_object* v_00_u03c3_2593_, lean_object* v_ext_2594_, lean_object* v_states_2595_, lean_object* v_b_2596_){
_start:
{
lean_object* v___f_2597_; lean_object* v___f_2598_; lean_object* v___x_2599_; 
v___f_2597_ = lean_ctor_get(v_ext_2594_, 0);
lean_inc_ref(v___f_2597_);
v___f_2598_ = lean_ctor_get(v_ext_2594_, 1);
lean_inc_ref(v___f_2598_);
lean_dec_ref(v_ext_2594_);
v___x_2599_ = l_Lean_stateStackModify___flat___redArg(v___f_2597_, v___f_2598_, v_states_2595_, v_b_2596_);
lean_dec_ref(v___f_2598_);
return v___x_2599_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_addLocalEntry___redArg___lam__0(lean_object* v_descr_2600_, lean_object* v_ext_2601_, lean_object* v_b_2602_, lean_object* v_ps_2603_){
_start:
{
lean_object* v_state_2604_; lean_object* v_importedEntries_2605_; lean_object* v___x_2607_; uint8_t v_isShared_2608_; uint8_t v_isSharedCheck_2623_; 
v_state_2604_ = lean_ctor_get(v_ps_2603_, 1);
v_importedEntries_2605_ = lean_ctor_get(v_ps_2603_, 0);
v_isSharedCheck_2623_ = !lean_is_exclusive(v_ps_2603_);
if (v_isSharedCheck_2623_ == 0)
{
v___x_2607_ = v_ps_2603_;
v_isShared_2608_ = v_isSharedCheck_2623_;
goto v_resetjp_2606_;
}
else
{
lean_inc(v_state_2604_);
lean_inc(v_importedEntries_2605_);
lean_dec(v_ps_2603_);
v___x_2607_ = lean_box(0);
v_isShared_2608_ = v_isSharedCheck_2623_;
goto v_resetjp_2606_;
}
v_resetjp_2606_:
{
lean_object* v_stateStack_2609_; lean_object* v_scopedEntries_2610_; lean_object* v_newEntries_2611_; lean_object* v___x_2613_; uint8_t v_isShared_2614_; uint8_t v_isSharedCheck_2622_; 
v_stateStack_2609_ = lean_ctor_get(v_state_2604_, 0);
v_scopedEntries_2610_ = lean_ctor_get(v_state_2604_, 1);
v_newEntries_2611_ = lean_ctor_get(v_state_2604_, 2);
v_isSharedCheck_2622_ = !lean_is_exclusive(v_state_2604_);
if (v_isSharedCheck_2622_ == 0)
{
v___x_2613_ = v_state_2604_;
v_isShared_2614_ = v_isSharedCheck_2622_;
goto v_resetjp_2612_;
}
else
{
lean_inc(v_newEntries_2611_);
lean_inc(v_scopedEntries_2610_);
lean_inc(v_stateStack_2609_);
lean_dec(v_state_2604_);
v___x_2613_ = lean_box(0);
v_isShared_2614_ = v_isSharedCheck_2622_;
goto v_resetjp_2612_;
}
v_resetjp_2612_:
{
lean_object* v___x_2615_; lean_object* v___x_2617_; 
v___x_2615_ = l_Lean_stateStackModify___flat___redArg(v_descr_2600_, v_ext_2601_, v_stateStack_2609_, v_b_2602_);
if (v_isShared_2614_ == 0)
{
lean_ctor_set(v___x_2613_, 0, v___x_2615_);
v___x_2617_ = v___x_2613_;
goto v_reusejp_2616_;
}
else
{
lean_object* v_reuseFailAlloc_2621_; 
v_reuseFailAlloc_2621_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2621_, 0, v___x_2615_);
lean_ctor_set(v_reuseFailAlloc_2621_, 1, v_scopedEntries_2610_);
lean_ctor_set(v_reuseFailAlloc_2621_, 2, v_newEntries_2611_);
v___x_2617_ = v_reuseFailAlloc_2621_;
goto v_reusejp_2616_;
}
v_reusejp_2616_:
{
lean_object* v___x_2619_; 
if (v_isShared_2608_ == 0)
{
lean_ctor_set(v___x_2607_, 1, v___x_2617_);
v___x_2619_ = v___x_2607_;
goto v_reusejp_2618_;
}
else
{
lean_object* v_reuseFailAlloc_2620_; 
v_reuseFailAlloc_2620_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2620_, 0, v_importedEntries_2605_);
lean_ctor_set(v_reuseFailAlloc_2620_, 1, v___x_2617_);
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
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_addLocalEntry___redArg___lam__0___boxed(lean_object* v_descr_2624_, lean_object* v_ext_2625_, lean_object* v_b_2626_, lean_object* v_ps_2627_){
_start:
{
lean_object* v_res_2628_; 
v_res_2628_ = l_Lean_ScopedEnvExtension_addLocalEntry___redArg___lam__0(v_descr_2624_, v_ext_2625_, v_b_2626_, v_ps_2627_);
lean_dec_ref(v_ext_2625_);
return v_res_2628_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_addLocalEntry___redArg(lean_object* v_ext_2629_, lean_object* v_env_2630_, lean_object* v_b_2631_){
_start:
{
lean_object* v_descr_2632_; lean_object* v_ext_2633_; lean_object* v_entryDecl_x3f_2634_; lean_object* v___f_2635_; lean_object* v___x_2636_; lean_object* v___x_2637_; uint8_t v___x_2638_; lean_object* v_declName_2640_; 
v_descr_2632_ = lean_ctor_get(v_ext_2629_, 0);
lean_inc_ref(v_descr_2632_);
v_ext_2633_ = lean_ctor_get(v_ext_2629_, 1);
lean_inc_ref_n(v_ext_2633_, 2);
lean_dec_ref(v_ext_2629_);
v_entryDecl_x3f_2634_ = lean_ctor_get(v_descr_2632_, 8);
lean_inc(v_entryDecl_x3f_2634_);
lean_inc(v_b_2631_);
v___f_2635_ = lean_alloc_closure((void*)(l_Lean_ScopedEnvExtension_addLocalEntry___redArg___lam__0___boxed), 4, 3);
lean_closure_set(v___f_2635_, 0, v_descr_2632_);
lean_closure_set(v___f_2635_, 1, v_ext_2633_);
lean_closure_set(v___f_2635_, 2, v_b_2631_);
v___x_2636_ = lean_box(1);
v___x_2637_ = lean_box(0);
v___x_2638_ = 1;
if (lean_obj_tag(v_entryDecl_x3f_2634_) == 1)
{
lean_object* v_val_2646_; lean_object* v___x_2647_; 
v_val_2646_ = lean_ctor_get(v_entryDecl_x3f_2634_, 0);
lean_inc(v_val_2646_);
lean_dec_ref_known(v_entryDecl_x3f_2634_, 1);
v___x_2647_ = lean_apply_1(v_val_2646_, v_b_2631_);
v_declName_2640_ = v___x_2647_;
goto v___jp_2639_;
}
else
{
lean_dec(v_entryDecl_x3f_2634_);
lean_dec(v_b_2631_);
v_declName_2640_ = v___x_2637_;
goto v___jp_2639_;
}
v___jp_2639_:
{
lean_object* v_toEnvExtension_2641_; uint8_t v_logWrites_2642_; 
v_toEnvExtension_2641_ = lean_ctor_get(v_ext_2633_, 0);
lean_inc_ref(v_toEnvExtension_2641_);
lean_dec_ref(v_ext_2633_);
v_logWrites_2642_ = lean_ctor_get_uint8(v_toEnvExtension_2641_, sizeof(void*)*6);
if (v_logWrites_2642_ == 0)
{
lean_object* v___x_2643_; 
lean_dec(v_declName_2640_);
v___x_2643_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_box(0), v_toEnvExtension_2641_, v_env_2630_, v___f_2635_, v___x_2636_, v___x_2637_, v___x_2638_);
return v___x_2643_;
}
else
{
lean_object* v___x_2644_; lean_object* v___x_2645_; 
v___x_2644_ = l_Lean_Environment_logDeclChange(v_env_2630_, v_declName_2640_);
v___x_2645_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_box(0), v_toEnvExtension_2641_, v___x_2644_, v___f_2635_, v___x_2636_, v___x_2637_, v___x_2638_);
return v___x_2645_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_addLocalEntry(lean_object* v_00_u03b1_2648_, lean_object* v_00_u03b2_2649_, lean_object* v_00_u03c3_2650_, lean_object* v_ext_2651_, lean_object* v_env_2652_, lean_object* v_b_2653_){
_start:
{
lean_object* v___x_2654_; 
v___x_2654_ = l_Lean_ScopedEnvExtension_addLocalEntry___redArg(v_ext_2651_, v_env_2652_, v_b_2653_);
return v___x_2654_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_addCore___redArg(lean_object* v_env_2655_, lean_object* v_ext_2656_, lean_object* v_b_2657_, uint8_t v_kind_2658_, lean_object* v_namespaceName_2659_){
_start:
{
switch(v_kind_2658_)
{
case 0:
{
lean_object* v___x_2660_; 
lean_dec(v_namespaceName_2659_);
v___x_2660_ = l_Lean_ScopedEnvExtension_addEntry___redArg(v_ext_2656_, v_env_2655_, v_b_2657_);
return v___x_2660_;
}
case 1:
{
lean_object* v___x_2661_; 
lean_dec(v_namespaceName_2659_);
v___x_2661_ = l_Lean_ScopedEnvExtension_addLocalEntry___redArg(v_ext_2656_, v_env_2655_, v_b_2657_);
return v___x_2661_;
}
default: 
{
lean_object* v___x_2662_; 
v___x_2662_ = l_Lean_ScopedEnvExtension_addScopedEntry___redArg(v_ext_2656_, v_env_2655_, v_namespaceName_2659_, v_b_2657_);
return v___x_2662_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_addCore___redArg___boxed(lean_object* v_env_2663_, lean_object* v_ext_2664_, lean_object* v_b_2665_, lean_object* v_kind_2666_, lean_object* v_namespaceName_2667_){
_start:
{
uint8_t v_kind_boxed_2668_; lean_object* v_res_2669_; 
v_kind_boxed_2668_ = lean_unbox(v_kind_2666_);
v_res_2669_ = l_Lean_ScopedEnvExtension_addCore___redArg(v_env_2663_, v_ext_2664_, v_b_2665_, v_kind_boxed_2668_, v_namespaceName_2667_);
return v_res_2669_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_addCore(lean_object* v_00_u03b1_2670_, lean_object* v_00_u03b2_2671_, lean_object* v_00_u03c3_2672_, lean_object* v_env_2673_, lean_object* v_ext_2674_, lean_object* v_b_2675_, uint8_t v_kind_2676_, lean_object* v_namespaceName_2677_){
_start:
{
lean_object* v___x_2678_; 
v___x_2678_ = l_Lean_ScopedEnvExtension_addCore___redArg(v_env_2673_, v_ext_2674_, v_b_2675_, v_kind_2676_, v_namespaceName_2677_);
return v___x_2678_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_addCore___boxed(lean_object* v_00_u03b1_2679_, lean_object* v_00_u03b2_2680_, lean_object* v_00_u03c3_2681_, lean_object* v_env_2682_, lean_object* v_ext_2683_, lean_object* v_b_2684_, lean_object* v_kind_2685_, lean_object* v_namespaceName_2686_){
_start:
{
uint8_t v_kind_boxed_2687_; lean_object* v_res_2688_; 
v_kind_boxed_2687_ = lean_unbox(v_kind_2685_);
v_res_2688_ = l_Lean_ScopedEnvExtension_addCore(v_00_u03b1_2679_, v_00_u03b2_2680_, v_00_u03c3_2681_, v_env_2682_, v_ext_2683_, v_b_2684_, v_kind_boxed_2687_, v_namespaceName_2686_);
return v_res_2688_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_add___redArg___lam__0(lean_object* v_ext_2689_, lean_object* v_b_2690_, uint8_t v_kind_2691_, lean_object* v_ns_2692_, lean_object* v_x_2693_){
_start:
{
lean_object* v___x_2694_; 
v___x_2694_ = l_Lean_ScopedEnvExtension_addCore___redArg(v_x_2693_, v_ext_2689_, v_b_2690_, v_kind_2691_, v_ns_2692_);
return v___x_2694_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_add___redArg___lam__0___boxed(lean_object* v_ext_2695_, lean_object* v_b_2696_, lean_object* v_kind_2697_, lean_object* v_ns_2698_, lean_object* v_x_2699_){
_start:
{
uint8_t v_kind_boxed_2700_; lean_object* v_res_2701_; 
v_kind_boxed_2700_ = lean_unbox(v_kind_2697_);
v_res_2701_ = l_Lean_ScopedEnvExtension_add___redArg___lam__0(v_ext_2695_, v_b_2696_, v_kind_boxed_2700_, v_ns_2698_, v_x_2699_);
return v_res_2701_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_add___redArg___lam__1(lean_object* v_inst_2702_, lean_object* v_ext_2703_, lean_object* v_b_2704_, uint8_t v_kind_2705_, lean_object* v_ns_2706_){
_start:
{
lean_object* v_modifyEnv_2707_; lean_object* v___x_2708_; lean_object* v___f_2709_; lean_object* v___x_2710_; 
v_modifyEnv_2707_ = lean_ctor_get(v_inst_2702_, 1);
lean_inc(v_modifyEnv_2707_);
lean_dec_ref(v_inst_2702_);
v___x_2708_ = lean_box(v_kind_2705_);
v___f_2709_ = lean_alloc_closure((void*)(l_Lean_ScopedEnvExtension_add___redArg___lam__0___boxed), 5, 4);
lean_closure_set(v___f_2709_, 0, v_ext_2703_);
lean_closure_set(v___f_2709_, 1, v_b_2704_);
lean_closure_set(v___f_2709_, 2, v___x_2708_);
lean_closure_set(v___f_2709_, 3, v_ns_2706_);
v___x_2710_ = lean_apply_1(v_modifyEnv_2707_, v___f_2709_);
return v___x_2710_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_add___redArg___lam__1___boxed(lean_object* v_inst_2711_, lean_object* v_ext_2712_, lean_object* v_b_2713_, lean_object* v_kind_2714_, lean_object* v_ns_2715_){
_start:
{
uint8_t v_kind_boxed_2716_; lean_object* v_res_2717_; 
v_kind_boxed_2716_ = lean_unbox(v_kind_2714_);
v_res_2717_ = l_Lean_ScopedEnvExtension_add___redArg___lam__1(v_inst_2711_, v_ext_2712_, v_b_2713_, v_kind_boxed_2716_, v_ns_2715_);
return v_res_2717_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_add___redArg(lean_object* v_inst_2718_, lean_object* v_inst_2719_, lean_object* v_inst_2720_, lean_object* v_ext_2721_, lean_object* v_b_2722_, uint8_t v_kind_2723_){
_start:
{
lean_object* v_toBind_2724_; lean_object* v_getCurrNamespace_2725_; lean_object* v___x_2726_; lean_object* v___f_2727_; lean_object* v___x_2728_; 
v_toBind_2724_ = lean_ctor_get(v_inst_2718_, 1);
lean_inc(v_toBind_2724_);
lean_dec_ref(v_inst_2718_);
v_getCurrNamespace_2725_ = lean_ctor_get(v_inst_2719_, 0);
lean_inc(v_getCurrNamespace_2725_);
lean_dec_ref(v_inst_2719_);
v___x_2726_ = lean_box(v_kind_2723_);
v___f_2727_ = lean_alloc_closure((void*)(l_Lean_ScopedEnvExtension_add___redArg___lam__1___boxed), 5, 4);
lean_closure_set(v___f_2727_, 0, v_inst_2720_);
lean_closure_set(v___f_2727_, 1, v_ext_2721_);
lean_closure_set(v___f_2727_, 2, v_b_2722_);
lean_closure_set(v___f_2727_, 3, v___x_2726_);
v___x_2728_ = lean_apply_4(v_toBind_2724_, lean_box(0), lean_box(0), v_getCurrNamespace_2725_, v___f_2727_);
return v___x_2728_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_add___redArg___boxed(lean_object* v_inst_2729_, lean_object* v_inst_2730_, lean_object* v_inst_2731_, lean_object* v_ext_2732_, lean_object* v_b_2733_, lean_object* v_kind_2734_){
_start:
{
uint8_t v_kind_boxed_2735_; lean_object* v_res_2736_; 
v_kind_boxed_2735_ = lean_unbox(v_kind_2734_);
v_res_2736_ = l_Lean_ScopedEnvExtension_add___redArg(v_inst_2729_, v_inst_2730_, v_inst_2731_, v_ext_2732_, v_b_2733_, v_kind_boxed_2735_);
return v_res_2736_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_add(lean_object* v_m_2737_, lean_object* v_00_u03b1_2738_, lean_object* v_00_u03b2_2739_, lean_object* v_00_u03c3_2740_, lean_object* v_inst_2741_, lean_object* v_inst_2742_, lean_object* v_inst_2743_, lean_object* v_ext_2744_, lean_object* v_b_2745_, uint8_t v_kind_2746_){
_start:
{
lean_object* v___x_2747_; 
v___x_2747_ = l_Lean_ScopedEnvExtension_add___redArg(v_inst_2741_, v_inst_2742_, v_inst_2743_, v_ext_2744_, v_b_2745_, v_kind_2746_);
return v___x_2747_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_add___boxed(lean_object* v_m_2748_, lean_object* v_00_u03b1_2749_, lean_object* v_00_u03b2_2750_, lean_object* v_00_u03c3_2751_, lean_object* v_inst_2752_, lean_object* v_inst_2753_, lean_object* v_inst_2754_, lean_object* v_ext_2755_, lean_object* v_b_2756_, lean_object* v_kind_2757_){
_start:
{
uint8_t v_kind_boxed_2758_; lean_object* v_res_2759_; 
v_kind_boxed_2758_ = lean_unbox(v_kind_2757_);
v_res_2759_ = l_Lean_ScopedEnvExtension_add(v_m_2748_, v_00_u03b1_2749_, v_00_u03b2_2750_, v_00_u03c3_2751_, v_inst_2752_, v_inst_2753_, v_inst_2754_, v_ext_2755_, v_b_2756_, v_kind_boxed_2758_);
return v_res_2759_;
}
}
static lean_object* _init_l_Lean_ScopedEnvExtension_getState___redArg___closed__3(void){
_start:
{
lean_object* v___x_2763_; lean_object* v___x_2764_; lean_object* v___x_2765_; lean_object* v___x_2766_; lean_object* v___x_2767_; lean_object* v___x_2768_; 
v___x_2763_ = ((lean_object*)(l_Lean_ScopedEnvExtension_getState___redArg___closed__2));
v___x_2764_ = lean_unsigned_to_nat(16u);
v___x_2765_ = lean_unsigned_to_nat(303u);
v___x_2766_ = ((lean_object*)(l_Lean_ScopedEnvExtension_getState___redArg___closed__1));
v___x_2767_ = ((lean_object*)(l_Lean_ScopedEnvExtension_getState___redArg___closed__0));
v___x_2768_ = l_mkPanicMessageWithDecl(v___x_2767_, v___x_2766_, v___x_2765_, v___x_2764_, v___x_2763_);
return v___x_2768_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_getState___redArg(lean_object* v_inst_2769_, lean_object* v_ext_2770_, lean_object* v_env_2771_, lean_object* v_asyncMode_2772_, uint8_t v_genRecorded_2773_){
_start:
{
lean_object* v_ext_2774_; lean_object* v___x_2775_; lean_object* v___x_2776_; lean_object* v___x_2777_; lean_object* v_stateStack_2778_; 
v_ext_2774_ = lean_ctor_get(v_ext_2770_, 1);
v___x_2775_ = lean_obj_once(&l_Lean_ScopedEnvExtension_instInhabitedStateStack_default___closed__0, &l_Lean_ScopedEnvExtension_instInhabitedStateStack_default___closed__0_once, _init_l_Lean_ScopedEnvExtension_instInhabitedStateStack_default___closed__0);
v___x_2776_ = lean_box(0);
v___x_2777_ = l_Lean_PersistentEnvExtension_getState___redArg(v___x_2775_, v_ext_2774_, v_env_2771_, v_asyncMode_2772_, v___x_2776_, v_genRecorded_2773_);
v_stateStack_2778_ = lean_ctor_get(v___x_2777_, 0);
lean_inc(v_stateStack_2778_);
lean_dec(v___x_2777_);
if (lean_obj_tag(v_stateStack_2778_) == 1)
{
lean_object* v_head_2779_; lean_object* v_state_2780_; 
v_head_2779_ = lean_ctor_get(v_stateStack_2778_, 0);
lean_inc(v_head_2779_);
lean_dec_ref_known(v_stateStack_2778_, 2);
v_state_2780_ = lean_ctor_get(v_head_2779_, 0);
lean_inc(v_state_2780_);
lean_dec(v_head_2779_);
return v_state_2780_;
}
else
{
lean_object* v___x_2781_; lean_object* v___x_2782_; 
lean_dec(v_stateStack_2778_);
v___x_2781_ = lean_obj_once(&l_Lean_ScopedEnvExtension_getState___redArg___closed__3, &l_Lean_ScopedEnvExtension_getState___redArg___closed__3_once, _init_l_Lean_ScopedEnvExtension_getState___redArg___closed__3);
v___x_2782_ = l_panic___redArg(v_inst_2769_, v___x_2781_);
return v___x_2782_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_getState___redArg___boxed(lean_object* v_inst_2783_, lean_object* v_ext_2784_, lean_object* v_env_2785_, lean_object* v_asyncMode_2786_, lean_object* v_genRecorded_2787_){
_start:
{
uint8_t v_genRecorded_boxed_2788_; lean_object* v_res_2789_; 
v_genRecorded_boxed_2788_ = lean_unbox(v_genRecorded_2787_);
v_res_2789_ = l_Lean_ScopedEnvExtension_getState___redArg(v_inst_2783_, v_ext_2784_, v_env_2785_, v_asyncMode_2786_, v_genRecorded_boxed_2788_);
lean_dec(v_asyncMode_2786_);
lean_dec_ref(v_ext_2784_);
lean_dec(v_inst_2783_);
return v_res_2789_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_getState(lean_object* v_00_u03c3_2790_, lean_object* v_00_u03b1_2791_, lean_object* v_00_u03b2_2792_, lean_object* v_inst_2793_, lean_object* v_ext_2794_, lean_object* v_env_2795_, lean_object* v_asyncMode_2796_, uint8_t v_genRecorded_2797_){
_start:
{
lean_object* v___x_2798_; 
v___x_2798_ = l_Lean_ScopedEnvExtension_getState___redArg(v_inst_2793_, v_ext_2794_, v_env_2795_, v_asyncMode_2796_, v_genRecorded_2797_);
return v___x_2798_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_getState___boxed(lean_object* v_00_u03c3_2799_, lean_object* v_00_u03b1_2800_, lean_object* v_00_u03b2_2801_, lean_object* v_inst_2802_, lean_object* v_ext_2803_, lean_object* v_env_2804_, lean_object* v_asyncMode_2805_, lean_object* v_genRecorded_2806_){
_start:
{
uint8_t v_genRecorded_boxed_2807_; lean_object* v_res_2808_; 
v_genRecorded_boxed_2807_ = lean_unbox(v_genRecorded_2806_);
v_res_2808_ = l_Lean_ScopedEnvExtension_getState(v_00_u03c3_2799_, v_00_u03b1_2800_, v_00_u03b2_2801_, v_inst_2802_, v_ext_2803_, v_env_2804_, v_asyncMode_2805_, v_genRecorded_boxed_2807_);
lean_dec(v_asyncMode_2805_);
lean_dec_ref(v_ext_2803_);
lean_dec(v_inst_2802_);
return v_res_2808_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_activateScoped___redArg___lam__0(lean_object* v___y_2809_, lean_object* v_tail_2810_, lean_object* v_s_2811_){
_start:
{
lean_object* v_scopedEntries_2812_; lean_object* v_newEntries_2813_; lean_object* v___x_2815_; uint8_t v_isShared_2816_; uint8_t v_isSharedCheck_2821_; 
v_scopedEntries_2812_ = lean_ctor_get(v_s_2811_, 1);
v_newEntries_2813_ = lean_ctor_get(v_s_2811_, 2);
v_isSharedCheck_2821_ = !lean_is_exclusive(v_s_2811_);
if (v_isSharedCheck_2821_ == 0)
{
lean_object* v_unused_2822_; 
v_unused_2822_ = lean_ctor_get(v_s_2811_, 0);
lean_dec(v_unused_2822_);
v___x_2815_ = v_s_2811_;
v_isShared_2816_ = v_isSharedCheck_2821_;
goto v_resetjp_2814_;
}
else
{
lean_inc(v_newEntries_2813_);
lean_inc(v_scopedEntries_2812_);
lean_dec(v_s_2811_);
v___x_2815_ = lean_box(0);
v_isShared_2816_ = v_isSharedCheck_2821_;
goto v_resetjp_2814_;
}
v_resetjp_2814_:
{
lean_object* v___x_2817_; lean_object* v___x_2819_; 
v___x_2817_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2817_, 0, v___y_2809_);
lean_ctor_set(v___x_2817_, 1, v_tail_2810_);
if (v_isShared_2816_ == 0)
{
lean_ctor_set(v___x_2815_, 0, v___x_2817_);
v___x_2819_ = v___x_2815_;
goto v_reusejp_2818_;
}
else
{
lean_object* v_reuseFailAlloc_2820_; 
v_reuseFailAlloc_2820_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2820_, 0, v___x_2817_);
lean_ctor_set(v_reuseFailAlloc_2820_, 1, v_scopedEntries_2812_);
lean_ctor_set(v_reuseFailAlloc_2820_, 2, v_newEntries_2813_);
v___x_2819_ = v_reuseFailAlloc_2820_;
goto v_reusejp_2818_;
}
v_reusejp_2818_:
{
return v___x_2819_;
}
}
}
}
LEAN_EXPORT lean_struct_o_o_u8_u8_o l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__5___flat___redArg___unboxed(lean_object* v_descr_2823_, lean_object* v_ext_2824_, lean_object* v_as_2825_, size_t v_i_2826_, size_t v_stop_2827_, lean_object* v_state_2828_, lean_object* v_activeScopes_2829_, uint8_t v_delimitsLocal_2830_, uint8_t v_scopeChanged_2831_, lean_object* v_scopeChangedDecls_2832_){
_start:
{
uint8_t v___x_2833_; 
v___x_2833_ = lean_usize_dec_eq(v_i_2826_, v_stop_2827_);
if (v___x_2833_ == 0)
{
lean_object* v_addEntry_2834_; lean_object* v___x_2835_; lean_object* v___x_2836_; lean_object* v___x_2837_; lean_object* v___x_2838_; lean_object* v___f_2839_; lean_object* v___f_2840_; uint8_t v___f_2841_; uint8_t v___f_2842_; lean_object* v___f_2843_; size_t v___x_2844_; size_t v___x_2845_; 
v_addEntry_2834_ = lean_ctor_get(v_descr_2823_, 4);
v___x_2835_ = lean_array_uget_borrowed(v_as_2825_, v_i_2826_);
lean_inc(v_addEntry_2834_);
lean_inc_n(v___x_2835_, 2);
v___x_2836_ = lean_apply_2(v_addEntry_2834_, v_state_2828_, v___x_2835_);
v___x_2837_ = lean_alloc_ctor(0, 3, 2);
lean_ctor_set(v___x_2837_, 0, v___x_2836_);
lean_ctor_set(v___x_2837_, 1, v_activeScopes_2829_);
lean_ctor_set(v___x_2837_, 2, v_scopeChangedDecls_2832_);
lean_ctor_set_uint8(v___x_2837_, sizeof(void*)*3, v_delimitsLocal_2830_);
lean_ctor_set_uint8(v___x_2837_, sizeof(void*)*3 + 1, v_scopeChanged_2831_);
lean_inc_ref(v_descr_2823_);
v___x_2838_ = l_Lean_ScopedEnvExtension_Descr_noteScopeChange___redArg(v_descr_2823_, v___x_2837_, v___x_2835_);
v___f_2839_ = lean_ctor_get(v___x_2838_, 0);
lean_inc(v___f_2839_);
v___f_2840_ = lean_ctor_get(v___x_2838_, 1);
lean_inc(v___f_2840_);
v___f_2841_ = lean_ctor_get_uint8(v___x_2838_, sizeof(void*)*3);
v___f_2842_ = lean_ctor_get_uint8(v___x_2838_, sizeof(void*)*3 + 1);
v___f_2843_ = lean_ctor_get(v___x_2838_, 2);
lean_inc_ref(v___f_2843_);
lean_dec_ref(v___x_2838_);
v___x_2844_ = ((size_t)1ULL);
v___x_2845_ = lean_usize_add(v_i_2826_, v___x_2844_);
v_i_2826_ = v___x_2845_;
v_state_2828_ = v___f_2839_;
v_activeScopes_2829_ = v___f_2840_;
v_delimitsLocal_2830_ = v___f_2841_;
v_scopeChanged_2831_ = v___f_2842_;
v_scopeChangedDecls_2832_ = v___f_2843_;
goto _start;
}
else
{
lean_struct_o_o_u8_u8_o v___s_2847_; 
lean_dec_ref(v_descr_2823_);
v___s_2847_.f0 = v_state_2828_;
v___s_2847_.f1 = v_activeScopes_2829_;
v___s_2847_.f2 = v_delimitsLocal_2830_;
v___s_2847_.f3 = v_scopeChanged_2831_;
v___s_2847_.f4 = v_scopeChangedDecls_2832_;
return v___s_2847_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__5___flat___redArg(lean_object* v_descr_2848_, lean_object* v_ext_2849_, lean_object* v_as_2850_, size_t v_i_2851_, size_t v_stop_2852_, lean_object* v_state_2853_, lean_object* v_activeScopes_2854_, uint8_t v_delimitsLocal_2855_, uint8_t v_scopeChanged_2856_, lean_object* v_scopeChangedDecls_2857_){
_start:
{
lean_struct_o_o_u8_u8_o v___r_2858_; lean_object* v___f_2859_; lean_object* v___f_2860_; uint8_t v___f_2861_; uint8_t v___f_2862_; lean_object* v___f_2863_; lean_object* v___y_2864_; 
v___r_2858_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__5___flat___redArg___unboxed(v_descr_2848_, v_ext_2849_, v_as_2850_, v_i_2851_, v_stop_2852_, v_state_2853_, v_activeScopes_2854_, v_delimitsLocal_2855_, v_scopeChanged_2856_, v_scopeChangedDecls_2857_);
v___f_2859_ = v___r_2858_.f0;
v___f_2860_ = v___r_2858_.f1;
v___f_2861_ = v___r_2858_.f2;
v___f_2862_ = v___r_2858_.f3;
v___f_2863_ = v___r_2858_.f4;
v___y_2864_ = lean_alloc_ctor(0, 3, 2);
lean_ctor_set(v___y_2864_, 0, v___f_2859_);
lean_ctor_set(v___y_2864_, 1, v___f_2860_);
lean_ctor_set(v___y_2864_, 2, v___f_2863_);
lean_ctor_set_uint8(v___y_2864_, sizeof(void*)*3, v___f_2861_);
lean_ctor_set_uint8(v___y_2864_, sizeof(void*)*3 + 1, v___f_2862_);
return v___y_2864_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__5___flat___redArg___unboxed___boxed(lean_object* v_descr_2865_, lean_object* v_ext_2866_, lean_object* v_as_2867_, lean_object* v_i_2868_, lean_object* v_stop_2869_, lean_object* v_state_2870_, lean_object* v_activeScopes_2871_, lean_object* v_delimitsLocal_2872_, lean_object* v_scopeChanged_2873_, lean_object* v_scopeChangedDecls_2874_){
_start:
{
size_t v_i_boxed_2875_; size_t v_stop_boxed_2876_; uint8_t v_delimitsLocal_boxed_2877_; uint8_t v_scopeChanged_boxed_2878_; lean_struct_o_o_u8_u8_o v_res_2879_; lean_object* v_r_2880_; 
v_i_boxed_2875_ = lean_unbox_usize(v_i_2868_);
lean_dec(v_i_2868_);
v_stop_boxed_2876_ = lean_unbox_usize(v_stop_2869_);
lean_dec(v_stop_2869_);
v_delimitsLocal_boxed_2877_ = lean_unbox(v_delimitsLocal_2872_);
v_scopeChanged_boxed_2878_ = lean_unbox(v_scopeChanged_2873_);
v_res_2879_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__5___flat___redArg___unboxed(v_descr_2865_, v_ext_2866_, v_as_2867_, v_i_boxed_2875_, v_stop_boxed_2876_, v_state_2870_, v_activeScopes_2871_, v_delimitsLocal_boxed_2877_, v_scopeChanged_boxed_2878_, v_scopeChangedDecls_2874_);
lean_dec_ref(v_as_2867_);
lean_dec_ref(v_ext_2866_);
v_r_2880_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_r_2880_, 0, v_res_2879_.f0);
lean_ctor_set(v_r_2880_, 1, v_res_2879_.f1);
lean_ctor_set(v_r_2880_, 2, lean_box(v_res_2879_.f2));
lean_ctor_set(v_r_2880_, 3, lean_box(v_res_2879_.f3));
lean_ctor_set(v_r_2880_, 4, v_res_2879_.f4);
return v_r_2880_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__5___flat___redArg___boxed(lean_object* v_descr_2881_, lean_object* v_ext_2882_, lean_object* v_as_2883_, lean_object* v_i_2884_, lean_object* v_stop_2885_, lean_object* v_state_2886_, lean_object* v_activeScopes_2887_, lean_object* v_delimitsLocal_2888_, lean_object* v_scopeChanged_2889_, lean_object* v_scopeChangedDecls_2890_){
_start:
{
size_t v_i_boxed_2891_; size_t v_stop_boxed_2892_; uint8_t v_delimitsLocal_boxed_2893_; uint8_t v_scopeChanged_boxed_2894_; lean_object* v_res_2895_; 
v_i_boxed_2891_ = lean_unbox_usize(v_i_2884_);
lean_dec(v_i_2884_);
v_stop_boxed_2892_ = lean_unbox_usize(v_stop_2885_);
lean_dec(v_stop_2885_);
v_delimitsLocal_boxed_2893_ = lean_unbox(v_delimitsLocal_2888_);
v_scopeChanged_boxed_2894_ = lean_unbox(v_scopeChanged_2889_);
v_res_2895_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__5___flat___redArg(v_descr_2881_, v_ext_2882_, v_as_2883_, v_i_boxed_2891_, v_stop_boxed_2892_, v_state_2886_, v_activeScopes_2887_, v_delimitsLocal_boxed_2893_, v_scopeChanged_boxed_2894_, v_scopeChangedDecls_2890_);
lean_dec_ref(v_as_2883_);
lean_dec_ref(v_ext_2882_);
return v_res_2895_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__6___redArg(lean_object* v_ext_2896_, lean_object* v_x_2897_, lean_object* v_x_2898_){
_start:
{
if (lean_obj_tag(v_x_2897_) == 0)
{
lean_object* v_cs_2899_; lean_object* v___x_2900_; lean_object* v___x_2901_; uint8_t v___x_2902_; 
v_cs_2899_ = lean_ctor_get(v_x_2897_, 0);
v___x_2900_ = lean_unsigned_to_nat(0u);
v___x_2901_ = lean_array_get_size(v_cs_2899_);
v___x_2902_ = lean_nat_dec_lt(v___x_2900_, v___x_2901_);
if (v___x_2902_ == 0)
{
lean_dec_ref(v_ext_2896_);
return v_x_2898_;
}
else
{
size_t v___x_2903_; size_t v___x_2904_; lean_object* v___x_2905_; 
v___x_2903_ = ((size_t)0ULL);
v___x_2904_ = lean_usize_of_nat(v___x_2901_);
v___x_2905_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__4_spec__6___redArg(v_ext_2896_, v_cs_2899_, v___x_2903_, v___x_2904_, v_x_2898_);
return v___x_2905_;
}
}
else
{
lean_object* v_vs_2906_; lean_object* v___x_2907_; lean_object* v___x_2908_; uint8_t v___x_2909_; 
v_vs_2906_ = lean_ctor_get(v_x_2897_, 0);
v___x_2907_ = lean_unsigned_to_nat(0u);
v___x_2908_ = lean_array_get_size(v_vs_2906_);
v___x_2909_ = lean_nat_dec_lt(v___x_2907_, v___x_2908_);
if (v___x_2909_ == 0)
{
lean_dec_ref(v_ext_2896_);
return v_x_2898_;
}
else
{
lean_object* v___f_2910_; lean_object* v___f_2911_; lean_object* v___f_2912_; lean_object* v___f_2913_; uint8_t v___f_2914_; uint8_t v___f_2915_; lean_object* v___f_2916_; size_t v___x_2917_; size_t v___x_2918_; lean_object* v___x_2919_; 
v___f_2910_ = lean_ctor_get(v_ext_2896_, 0);
lean_inc_ref(v___f_2910_);
v___f_2911_ = lean_ctor_get(v_ext_2896_, 1);
lean_inc_ref(v___f_2911_);
lean_dec_ref(v_ext_2896_);
v___f_2912_ = lean_ctor_get(v_x_2898_, 0);
lean_inc(v___f_2912_);
v___f_2913_ = lean_ctor_get(v_x_2898_, 1);
lean_inc(v___f_2913_);
v___f_2914_ = lean_ctor_get_uint8(v_x_2898_, sizeof(void*)*3);
v___f_2915_ = lean_ctor_get_uint8(v_x_2898_, sizeof(void*)*3 + 1);
v___f_2916_ = lean_ctor_get(v_x_2898_, 2);
lean_inc_ref(v___f_2916_);
lean_dec_ref(v_x_2898_);
v___x_2917_ = ((size_t)0ULL);
v___x_2918_ = lean_usize_of_nat(v___x_2908_);
v___x_2919_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__5___flat___redArg(v___f_2910_, v___f_2911_, v_vs_2906_, v___x_2917_, v___x_2918_, v___f_2912_, v___f_2913_, v___f_2914_, v___f_2915_, v___f_2916_);
lean_dec_ref(v___f_2911_);
return v___x_2919_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__4_spec__6___redArg(lean_object* v_ext_2920_, lean_object* v_as_2921_, size_t v_i_2922_, size_t v_stop_2923_, lean_object* v_b_2924_){
_start:
{
uint8_t v___x_2925_; 
v___x_2925_ = lean_usize_dec_eq(v_i_2922_, v_stop_2923_);
if (v___x_2925_ == 0)
{
lean_object* v___x_2926_; lean_object* v___x_2927_; size_t v___x_2928_; size_t v___x_2929_; 
v___x_2926_ = lean_array_uget_borrowed(v_as_2921_, v_i_2922_);
lean_inc_ref(v_ext_2920_);
v___x_2927_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__6___redArg(v_ext_2920_, v___x_2926_, v_b_2924_);
v___x_2928_ = ((size_t)1ULL);
v___x_2929_ = lean_usize_add(v_i_2922_, v___x_2928_);
v_i_2922_ = v___x_2929_;
v_b_2924_ = v___x_2927_;
goto _start;
}
else
{
lean_dec_ref(v_ext_2920_);
return v_b_2924_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__4_spec__6___redArg___boxed(lean_object* v_ext_2931_, lean_object* v_as_2932_, lean_object* v_i_2933_, lean_object* v_stop_2934_, lean_object* v_b_2935_){
_start:
{
size_t v_i_boxed_2936_; size_t v_stop_boxed_2937_; lean_object* v_res_2938_; 
v_i_boxed_2936_ = lean_unbox_usize(v_i_2933_);
lean_dec(v_i_2933_);
v_stop_boxed_2937_ = lean_unbox_usize(v_stop_2934_);
lean_dec(v_stop_2934_);
v_res_2938_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__4_spec__6___redArg(v_ext_2931_, v_as_2932_, v_i_boxed_2936_, v_stop_boxed_2937_, v_b_2935_);
lean_dec_ref(v_as_2932_);
return v_res_2938_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__6___redArg___boxed(lean_object* v_ext_2939_, lean_object* v_x_2940_, lean_object* v_x_2941_){
_start:
{
lean_object* v_res_2942_; 
v_res_2942_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__6___redArg(v_ext_2939_, v_x_2940_, v_x_2941_);
lean_dec_ref(v_x_2940_);
return v_res_2942_;
}
}
static lean_object* _init_l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__4___redArg___closed__0(void){
_start:
{
lean_object* v___x_2943_; 
v___x_2943_ = l_Lean_instInhabitedPersistentArrayNode_default___redArg();
return v___x_2943_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__4___redArg(lean_object* v_ext_2944_, lean_object* v_x_2945_, size_t v_x_2946_, size_t v_x_2947_, lean_object* v_x_2948_){
_start:
{
if (lean_obj_tag(v_x_2945_) == 0)
{
lean_object* v_cs_2949_; size_t v___x_2950_; lean_object* v_j_2951_; lean_object* v___x_2952_; lean_object* v___x_2953_; lean_object* v___x_2954_; uint8_t v___x_2955_; 
v_cs_2949_ = lean_ctor_get(v_x_2945_, 0);
v___x_2950_ = lean_usize_shift_right(v_x_2946_, v_x_2947_);
v_j_2951_ = lean_usize_to_nat(v___x_2950_);
v___x_2952_ = lean_unsigned_to_nat(1u);
v___x_2953_ = lean_nat_add(v_j_2951_, v___x_2952_);
v___x_2954_ = lean_array_get_size(v_cs_2949_);
v___x_2955_ = lean_nat_dec_lt(v___x_2953_, v___x_2954_);
lean_dec(v___x_2953_);
if (v___x_2955_ == 0)
{
lean_object* v___x_2956_; lean_object* v___x_2957_; size_t v___x_2958_; size_t v___x_2959_; size_t v___x_2960_; size_t v___x_2961_; size_t v___x_2962_; size_t v___x_2963_; lean_object* v___x_2964_; 
v___x_2956_ = lean_obj_once(&l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__4___redArg___closed__0, &l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__4___redArg___closed__0_once, _init_l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__4___redArg___closed__0);
v___x_2957_ = lean_array_get_borrowed(v___x_2956_, v_cs_2949_, v_j_2951_);
lean_dec(v_j_2951_);
v___x_2958_ = ((size_t)1ULL);
v___x_2959_ = lean_usize_shift_left(v___x_2958_, v_x_2947_);
v___x_2960_ = lean_usize_sub(v___x_2959_, v___x_2958_);
v___x_2961_ = lean_usize_land(v_x_2946_, v___x_2960_);
v___x_2962_ = ((size_t)5ULL);
v___x_2963_ = lean_usize_sub(v_x_2947_, v___x_2962_);
lean_inc_ref(v_ext_2944_);
v___x_2964_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__4___redArg(v_ext_2944_, v___x_2957_, v___x_2961_, v___x_2963_, v_x_2948_);
if (v___x_2955_ == 0)
{
lean_dec_ref(v_ext_2944_);
return v___x_2964_;
}
else
{
size_t v___x_2965_; size_t v___x_2966_; lean_object* v___x_2967_; 
v___x_2965_ = lean_usize_add(v___x_2950_, v___x_2958_);
v___x_2966_ = lean_usize_of_nat(v___x_2954_);
v___x_2967_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__4_spec__6___redArg(v_ext_2944_, v_cs_2949_, v___x_2965_, v___x_2966_, v___x_2964_);
return v___x_2967_;
}
}
else
{
lean_object* v___x_2968_; size_t v___x_2969_; size_t v___x_2970_; size_t v___x_2971_; size_t v___x_2972_; size_t v___x_2973_; size_t v___x_2974_; lean_object* v___x_2975_; size_t v___x_2976_; size_t v___x_2977_; lean_object* v___x_2978_; 
lean_dec(v_j_2951_);
v___x_2968_ = lean_array_uget_borrowed(v_cs_2949_, v___x_2950_);
v___x_2969_ = ((size_t)1ULL);
v___x_2970_ = lean_usize_shift_left(v___x_2969_, v_x_2947_);
v___x_2971_ = lean_usize_sub(v___x_2970_, v___x_2969_);
v___x_2972_ = lean_usize_land(v_x_2946_, v___x_2971_);
v___x_2973_ = ((size_t)5ULL);
v___x_2974_ = lean_usize_sub(v_x_2947_, v___x_2973_);
lean_inc_ref(v_ext_2944_);
v___x_2975_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__4___redArg(v_ext_2944_, v___x_2968_, v___x_2972_, v___x_2974_, v_x_2948_);
v___x_2976_ = lean_usize_add(v___x_2950_, v___x_2969_);
v___x_2977_ = lean_usize_of_nat(v___x_2954_);
v___x_2978_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__4_spec__6___redArg(v_ext_2944_, v_cs_2949_, v___x_2976_, v___x_2977_, v___x_2975_);
return v___x_2978_;
}
}
else
{
lean_object* v_vs_2979_; lean_object* v___x_2980_; lean_object* v___x_2981_; uint8_t v___x_2982_; 
v_vs_2979_ = lean_ctor_get(v_x_2945_, 0);
v___x_2980_ = lean_usize_to_nat(v_x_2946_);
v___x_2981_ = lean_array_get_size(v_vs_2979_);
v___x_2982_ = lean_nat_dec_lt(v___x_2980_, v___x_2981_);
lean_dec(v___x_2980_);
if (v___x_2982_ == 0)
{
lean_dec_ref(v_ext_2944_);
return v_x_2948_;
}
else
{
lean_object* v___f_2983_; lean_object* v___f_2984_; lean_object* v___f_2985_; lean_object* v___f_2986_; uint8_t v___f_2987_; uint8_t v___f_2988_; lean_object* v___f_2989_; size_t v___x_2990_; lean_object* v___x_2991_; 
v___f_2983_ = lean_ctor_get(v_ext_2944_, 0);
lean_inc_ref(v___f_2983_);
v___f_2984_ = lean_ctor_get(v_ext_2944_, 1);
lean_inc_ref(v___f_2984_);
lean_dec_ref(v_ext_2944_);
v___f_2985_ = lean_ctor_get(v_x_2948_, 0);
lean_inc(v___f_2985_);
v___f_2986_ = lean_ctor_get(v_x_2948_, 1);
lean_inc(v___f_2986_);
v___f_2987_ = lean_ctor_get_uint8(v_x_2948_, sizeof(void*)*3);
v___f_2988_ = lean_ctor_get_uint8(v_x_2948_, sizeof(void*)*3 + 1);
v___f_2989_ = lean_ctor_get(v_x_2948_, 2);
lean_inc_ref(v___f_2989_);
lean_dec_ref(v_x_2948_);
v___x_2990_ = lean_usize_of_nat(v___x_2981_);
v___x_2991_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__5___flat___redArg(v___f_2983_, v___f_2984_, v_vs_2979_, v_x_2946_, v___x_2990_, v___f_2985_, v___f_2986_, v___f_2987_, v___f_2988_, v___f_2989_);
lean_dec_ref(v___f_2984_);
return v___x_2991_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__4___redArg___boxed(lean_object* v_ext_2992_, lean_object* v_x_2993_, lean_object* v_x_2994_, lean_object* v_x_2995_, lean_object* v_x_2996_){
_start:
{
size_t v_x_2672__boxed_2997_; size_t v_x_2673__boxed_2998_; lean_object* v_res_2999_; 
v_x_2672__boxed_2997_ = lean_unbox_usize(v_x_2994_);
lean_dec(v_x_2994_);
v_x_2673__boxed_2998_ = lean_unbox_usize(v_x_2995_);
lean_dec(v_x_2995_);
v_res_2999_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__4___redArg(v_ext_2992_, v_x_2993_, v_x_2672__boxed_2997_, v_x_2673__boxed_2998_, v_x_2996_);
lean_dec_ref(v_x_2993_);
return v_res_2999_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1___redArg(lean_object* v_ext_3000_, lean_object* v_t_3001_, lean_object* v_init_3002_, lean_object* v_start_3003_){
_start:
{
lean_object* v___x_3004_; uint8_t v___x_3005_; 
v___x_3004_ = lean_unsigned_to_nat(0u);
v___x_3005_ = lean_nat_dec_eq(v_start_3003_, v___x_3004_);
if (v___x_3005_ == 0)
{
lean_object* v_root_3006_; lean_object* v_tail_3007_; size_t v_shift_3008_; lean_object* v_tailOff_3009_; uint8_t v___x_3010_; 
v_root_3006_ = lean_ctor_get(v_t_3001_, 0);
v_tail_3007_ = lean_ctor_get(v_t_3001_, 1);
v_shift_3008_ = lean_ctor_get_usize(v_t_3001_, 4);
v_tailOff_3009_ = lean_ctor_get(v_t_3001_, 3);
v___x_3010_ = lean_nat_dec_le(v_tailOff_3009_, v_start_3003_);
if (v___x_3010_ == 0)
{
size_t v___x_3011_; lean_object* v___x_3012_; lean_object* v___x_3013_; uint8_t v___x_3014_; 
v___x_3011_ = lean_usize_of_nat(v_start_3003_);
lean_inc_ref(v_ext_3000_);
v___x_3012_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__4___redArg(v_ext_3000_, v_root_3006_, v___x_3011_, v_shift_3008_, v_init_3002_);
v___x_3013_ = lean_array_get_size(v_tail_3007_);
v___x_3014_ = lean_nat_dec_lt(v___x_3004_, v___x_3013_);
if (v___x_3014_ == 0)
{
lean_dec_ref(v_ext_3000_);
return v___x_3012_;
}
else
{
lean_object* v___f_3015_; lean_object* v___f_3016_; lean_object* v___f_3017_; lean_object* v___f_3018_; uint8_t v___f_3019_; uint8_t v___f_3020_; lean_object* v___f_3021_; size_t v___x_3022_; size_t v___x_3023_; lean_object* v___x_3024_; 
v___f_3015_ = lean_ctor_get(v_ext_3000_, 0);
lean_inc_ref(v___f_3015_);
v___f_3016_ = lean_ctor_get(v_ext_3000_, 1);
lean_inc_ref(v___f_3016_);
lean_dec_ref(v_ext_3000_);
v___f_3017_ = lean_ctor_get(v___x_3012_, 0);
lean_inc(v___f_3017_);
v___f_3018_ = lean_ctor_get(v___x_3012_, 1);
lean_inc(v___f_3018_);
v___f_3019_ = lean_ctor_get_uint8(v___x_3012_, sizeof(void*)*3);
v___f_3020_ = lean_ctor_get_uint8(v___x_3012_, sizeof(void*)*3 + 1);
v___f_3021_ = lean_ctor_get(v___x_3012_, 2);
lean_inc_ref(v___f_3021_);
lean_dec_ref(v___x_3012_);
v___x_3022_ = ((size_t)0ULL);
v___x_3023_ = lean_usize_of_nat(v___x_3013_);
v___x_3024_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__5___flat___redArg(v___f_3015_, v___f_3016_, v_tail_3007_, v___x_3022_, v___x_3023_, v___f_3017_, v___f_3018_, v___f_3019_, v___f_3020_, v___f_3021_);
lean_dec_ref(v___f_3016_);
return v___x_3024_;
}
}
else
{
lean_object* v___x_3025_; lean_object* v___x_3026_; uint8_t v___x_3027_; 
v___x_3025_ = lean_nat_sub(v_start_3003_, v_tailOff_3009_);
v___x_3026_ = lean_array_get_size(v_tail_3007_);
v___x_3027_ = lean_nat_dec_lt(v___x_3025_, v___x_3026_);
if (v___x_3027_ == 0)
{
lean_dec(v___x_3025_);
lean_dec_ref(v_ext_3000_);
return v_init_3002_;
}
else
{
lean_object* v___f_3028_; lean_object* v___f_3029_; lean_object* v___f_3030_; lean_object* v___f_3031_; uint8_t v___f_3032_; uint8_t v___f_3033_; lean_object* v___f_3034_; size_t v___x_3035_; size_t v___x_3036_; lean_object* v___x_3037_; 
v___f_3028_ = lean_ctor_get(v_ext_3000_, 0);
lean_inc_ref(v___f_3028_);
v___f_3029_ = lean_ctor_get(v_ext_3000_, 1);
lean_inc_ref(v___f_3029_);
lean_dec_ref(v_ext_3000_);
v___f_3030_ = lean_ctor_get(v_init_3002_, 0);
lean_inc(v___f_3030_);
v___f_3031_ = lean_ctor_get(v_init_3002_, 1);
lean_inc(v___f_3031_);
v___f_3032_ = lean_ctor_get_uint8(v_init_3002_, sizeof(void*)*3);
v___f_3033_ = lean_ctor_get_uint8(v_init_3002_, sizeof(void*)*3 + 1);
v___f_3034_ = lean_ctor_get(v_init_3002_, 2);
lean_inc_ref(v___f_3034_);
lean_dec_ref(v_init_3002_);
v___x_3035_ = lean_usize_of_nat(v___x_3025_);
lean_dec(v___x_3025_);
v___x_3036_ = lean_usize_of_nat(v___x_3026_);
v___x_3037_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__5___flat___redArg(v___f_3028_, v___f_3029_, v_tail_3007_, v___x_3035_, v___x_3036_, v___f_3030_, v___f_3031_, v___f_3032_, v___f_3033_, v___f_3034_);
lean_dec_ref(v___f_3029_);
return v___x_3037_;
}
}
}
else
{
lean_object* v_root_3038_; lean_object* v_tail_3039_; lean_object* v___x_3040_; lean_object* v___x_3041_; uint8_t v___x_3042_; 
v_root_3038_ = lean_ctor_get(v_t_3001_, 0);
v_tail_3039_ = lean_ctor_get(v_t_3001_, 1);
lean_inc_ref(v_ext_3000_);
v___x_3040_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__6___redArg(v_ext_3000_, v_root_3038_, v_init_3002_);
v___x_3041_ = lean_array_get_size(v_tail_3039_);
v___x_3042_ = lean_nat_dec_lt(v___x_3004_, v___x_3041_);
if (v___x_3042_ == 0)
{
lean_dec_ref(v_ext_3000_);
return v___x_3040_;
}
else
{
lean_object* v___f_3043_; lean_object* v___f_3044_; lean_object* v___f_3045_; lean_object* v___f_3046_; uint8_t v___f_3047_; uint8_t v___f_3048_; lean_object* v___f_3049_; size_t v___x_3050_; size_t v___x_3051_; lean_object* v___x_3052_; 
v___f_3043_ = lean_ctor_get(v_ext_3000_, 0);
lean_inc_ref(v___f_3043_);
v___f_3044_ = lean_ctor_get(v_ext_3000_, 1);
lean_inc_ref(v___f_3044_);
lean_dec_ref(v_ext_3000_);
v___f_3045_ = lean_ctor_get(v___x_3040_, 0);
lean_inc(v___f_3045_);
v___f_3046_ = lean_ctor_get(v___x_3040_, 1);
lean_inc(v___f_3046_);
v___f_3047_ = lean_ctor_get_uint8(v___x_3040_, sizeof(void*)*3);
v___f_3048_ = lean_ctor_get_uint8(v___x_3040_, sizeof(void*)*3 + 1);
v___f_3049_ = lean_ctor_get(v___x_3040_, 2);
lean_inc_ref(v___f_3049_);
lean_dec_ref(v___x_3040_);
v___x_3050_ = ((size_t)0ULL);
v___x_3051_ = lean_usize_of_nat(v___x_3041_);
v___x_3052_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__5___flat___redArg(v___f_3043_, v___f_3044_, v_tail_3039_, v___x_3050_, v___x_3051_, v___f_3045_, v___f_3046_, v___f_3047_, v___f_3048_, v___f_3049_);
lean_dec_ref(v___f_3044_);
return v___x_3052_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1___redArg___boxed(lean_object* v_ext_3053_, lean_object* v_t_3054_, lean_object* v_init_3055_, lean_object* v_start_3056_){
_start:
{
lean_object* v_res_3057_; 
v_res_3057_ = l_Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1___redArg(v_ext_3053_, v_t_3054_, v_init_3055_, v_start_3056_);
lean_dec(v_start_3056_);
lean_dec_ref(v_t_3054_);
return v_res_3057_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__1___redArg(lean_object* v_val_3058_, lean_object* v_as_3059_, size_t v_i_3060_, size_t v_stop_3061_, lean_object* v_b_3062_){
_start:
{
uint8_t v___x_3063_; 
v___x_3063_ = lean_usize_dec_eq(v_i_3060_, v_stop_3061_);
if (v___x_3063_ == 0)
{
lean_object* v___x_3064_; lean_object* v___x_3065_; lean_object* v___x_3066_; size_t v___x_3067_; size_t v___x_3068_; 
v___x_3064_ = lean_array_uget_borrowed(v_as_3059_, v_i_3060_);
lean_inc_ref(v_val_3058_);
lean_inc(v___x_3064_);
v___x_3065_ = lean_apply_1(v_val_3058_, v___x_3064_);
v___x_3066_ = lean_array_push(v_b_3062_, v___x_3065_);
v___x_3067_ = ((size_t)1ULL);
v___x_3068_ = lean_usize_add(v_i_3060_, v___x_3067_);
v_i_3060_ = v___x_3068_;
v_b_3062_ = v___x_3066_;
goto _start;
}
else
{
lean_dec_ref(v_val_3058_);
return v_b_3062_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__1___redArg___boxed(lean_object* v_val_3070_, lean_object* v_as_3071_, lean_object* v_i_3072_, lean_object* v_stop_3073_, lean_object* v_b_3074_){
_start:
{
size_t v_i_boxed_3075_; size_t v_stop_boxed_3076_; lean_object* v_res_3077_; 
v_i_boxed_3075_ = lean_unbox_usize(v_i_3072_);
lean_dec(v_i_3072_);
v_stop_boxed_3076_ = lean_unbox_usize(v_stop_3073_);
lean_dec(v_stop_3073_);
v_res_3077_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__1___redArg(v_val_3070_, v_as_3071_, v_i_boxed_3075_, v_stop_boxed_3076_, v_b_3074_);
lean_dec_ref(v_as_3071_);
return v_res_3077_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__2___redArg(lean_object* v_val_3078_, lean_object* v_x_3079_, lean_object* v_x_3080_){
_start:
{
if (lean_obj_tag(v_x_3079_) == 0)
{
lean_object* v_cs_3081_; lean_object* v___x_3082_; lean_object* v___x_3083_; uint8_t v___x_3084_; 
v_cs_3081_ = lean_ctor_get(v_x_3079_, 0);
v___x_3082_ = lean_unsigned_to_nat(0u);
v___x_3083_ = lean_array_get_size(v_cs_3081_);
v___x_3084_ = lean_nat_dec_lt(v___x_3082_, v___x_3083_);
if (v___x_3084_ == 0)
{
lean_dec_ref(v_val_3078_);
return v_x_3080_;
}
else
{
size_t v___x_3085_; size_t v___x_3086_; lean_object* v___x_3087_; 
v___x_3085_ = ((size_t)0ULL);
v___x_3086_ = lean_usize_of_nat(v___x_3083_);
v___x_3087_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__0_spec__1___redArg(v_val_3078_, v_cs_3081_, v___x_3085_, v___x_3086_, v_x_3080_);
return v___x_3087_;
}
}
else
{
lean_object* v_vs_3088_; lean_object* v___x_3089_; lean_object* v___x_3090_; uint8_t v___x_3091_; 
v_vs_3088_ = lean_ctor_get(v_x_3079_, 0);
v___x_3089_ = lean_unsigned_to_nat(0u);
v___x_3090_ = lean_array_get_size(v_vs_3088_);
v___x_3091_ = lean_nat_dec_lt(v___x_3089_, v___x_3090_);
if (v___x_3091_ == 0)
{
lean_dec_ref(v_val_3078_);
return v_x_3080_;
}
else
{
size_t v___x_3092_; size_t v___x_3093_; lean_object* v___x_3094_; 
v___x_3092_ = ((size_t)0ULL);
v___x_3093_ = lean_usize_of_nat(v___x_3090_);
v___x_3094_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__1___redArg(v_val_3078_, v_vs_3088_, v___x_3092_, v___x_3093_, v_x_3080_);
return v___x_3094_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__0_spec__1___redArg(lean_object* v_val_3095_, lean_object* v_as_3096_, size_t v_i_3097_, size_t v_stop_3098_, lean_object* v_b_3099_){
_start:
{
uint8_t v___x_3100_; 
v___x_3100_ = lean_usize_dec_eq(v_i_3097_, v_stop_3098_);
if (v___x_3100_ == 0)
{
lean_object* v___x_3101_; lean_object* v___x_3102_; size_t v___x_3103_; size_t v___x_3104_; 
v___x_3101_ = lean_array_uget_borrowed(v_as_3096_, v_i_3097_);
lean_inc_ref(v_val_3095_);
v___x_3102_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__2___redArg(v_val_3095_, v___x_3101_, v_b_3099_);
v___x_3103_ = ((size_t)1ULL);
v___x_3104_ = lean_usize_add(v_i_3097_, v___x_3103_);
v_i_3097_ = v___x_3104_;
v_b_3099_ = v___x_3102_;
goto _start;
}
else
{
lean_dec_ref(v_val_3095_);
return v_b_3099_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__0_spec__1___redArg___boxed(lean_object* v_val_3106_, lean_object* v_as_3107_, lean_object* v_i_3108_, lean_object* v_stop_3109_, lean_object* v_b_3110_){
_start:
{
size_t v_i_boxed_3111_; size_t v_stop_boxed_3112_; lean_object* v_res_3113_; 
v_i_boxed_3111_ = lean_unbox_usize(v_i_3108_);
lean_dec(v_i_3108_);
v_stop_boxed_3112_ = lean_unbox_usize(v_stop_3109_);
lean_dec(v_stop_3109_);
v_res_3113_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__0_spec__1___redArg(v_val_3106_, v_as_3107_, v_i_boxed_3111_, v_stop_boxed_3112_, v_b_3110_);
lean_dec_ref(v_as_3107_);
return v_res_3113_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__2___redArg___boxed(lean_object* v_val_3114_, lean_object* v_x_3115_, lean_object* v_x_3116_){
_start:
{
lean_object* v_res_3117_; 
v_res_3117_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__2___redArg(v_val_3114_, v_x_3115_, v_x_3116_);
lean_dec_ref(v_x_3115_);
return v_res_3117_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__0___redArg(lean_object* v_val_3118_, lean_object* v_x_3119_, size_t v_x_3120_, size_t v_x_3121_, lean_object* v_x_3122_){
_start:
{
if (lean_obj_tag(v_x_3119_) == 0)
{
lean_object* v_cs_3123_; size_t v___x_3124_; lean_object* v_j_3125_; lean_object* v___x_3126_; lean_object* v___x_3127_; lean_object* v___x_3128_; uint8_t v___x_3129_; 
v_cs_3123_ = lean_ctor_get(v_x_3119_, 0);
v___x_3124_ = lean_usize_shift_right(v_x_3120_, v_x_3121_);
v_j_3125_ = lean_usize_to_nat(v___x_3124_);
v___x_3126_ = lean_unsigned_to_nat(1u);
v___x_3127_ = lean_nat_add(v_j_3125_, v___x_3126_);
v___x_3128_ = lean_array_get_size(v_cs_3123_);
v___x_3129_ = lean_nat_dec_lt(v___x_3127_, v___x_3128_);
lean_dec(v___x_3127_);
if (v___x_3129_ == 0)
{
lean_object* v___x_3130_; lean_object* v___x_3131_; size_t v___x_3132_; size_t v___x_3133_; size_t v___x_3134_; size_t v___x_3135_; size_t v___x_3136_; size_t v___x_3137_; lean_object* v___x_3138_; 
v___x_3130_ = lean_obj_once(&l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__4___redArg___closed__0, &l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__4___redArg___closed__0_once, _init_l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__4___redArg___closed__0);
v___x_3131_ = lean_array_get_borrowed(v___x_3130_, v_cs_3123_, v_j_3125_);
lean_dec(v_j_3125_);
v___x_3132_ = ((size_t)1ULL);
v___x_3133_ = lean_usize_shift_left(v___x_3132_, v_x_3121_);
v___x_3134_ = lean_usize_sub(v___x_3133_, v___x_3132_);
v___x_3135_ = lean_usize_land(v_x_3120_, v___x_3134_);
v___x_3136_ = ((size_t)5ULL);
v___x_3137_ = lean_usize_sub(v_x_3121_, v___x_3136_);
lean_inc_ref(v_val_3118_);
v___x_3138_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__0___redArg(v_val_3118_, v___x_3131_, v___x_3135_, v___x_3137_, v_x_3122_);
if (v___x_3129_ == 0)
{
lean_dec_ref(v_val_3118_);
return v___x_3138_;
}
else
{
size_t v___x_3139_; size_t v___x_3140_; lean_object* v___x_3141_; 
v___x_3139_ = lean_usize_add(v___x_3124_, v___x_3132_);
v___x_3140_ = lean_usize_of_nat(v___x_3128_);
v___x_3141_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__0_spec__1___redArg(v_val_3118_, v_cs_3123_, v___x_3139_, v___x_3140_, v___x_3138_);
return v___x_3141_;
}
}
else
{
lean_object* v___x_3142_; size_t v___x_3143_; size_t v___x_3144_; size_t v___x_3145_; size_t v___x_3146_; size_t v___x_3147_; size_t v___x_3148_; lean_object* v___x_3149_; size_t v___x_3150_; size_t v___x_3151_; lean_object* v___x_3152_; 
lean_dec(v_j_3125_);
v___x_3142_ = lean_array_uget_borrowed(v_cs_3123_, v___x_3124_);
v___x_3143_ = ((size_t)1ULL);
v___x_3144_ = lean_usize_shift_left(v___x_3143_, v_x_3121_);
v___x_3145_ = lean_usize_sub(v___x_3144_, v___x_3143_);
v___x_3146_ = lean_usize_land(v_x_3120_, v___x_3145_);
v___x_3147_ = ((size_t)5ULL);
v___x_3148_ = lean_usize_sub(v_x_3121_, v___x_3147_);
lean_inc_ref(v_val_3118_);
v___x_3149_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__0___redArg(v_val_3118_, v___x_3142_, v___x_3146_, v___x_3148_, v_x_3122_);
v___x_3150_ = lean_usize_add(v___x_3124_, v___x_3143_);
v___x_3151_ = lean_usize_of_nat(v___x_3128_);
v___x_3152_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__0_spec__1___redArg(v_val_3118_, v_cs_3123_, v___x_3150_, v___x_3151_, v___x_3149_);
return v___x_3152_;
}
}
else
{
lean_object* v_vs_3153_; lean_object* v___x_3154_; lean_object* v___x_3155_; uint8_t v___x_3156_; 
v_vs_3153_ = lean_ctor_get(v_x_3119_, 0);
v___x_3154_ = lean_usize_to_nat(v_x_3120_);
v___x_3155_ = lean_array_get_size(v_vs_3153_);
v___x_3156_ = lean_nat_dec_lt(v___x_3154_, v___x_3155_);
lean_dec(v___x_3154_);
if (v___x_3156_ == 0)
{
lean_dec_ref(v_val_3118_);
return v_x_3122_;
}
else
{
size_t v___x_3157_; lean_object* v___x_3158_; 
v___x_3157_ = lean_usize_of_nat(v___x_3155_);
v___x_3158_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__1___redArg(v_val_3118_, v_vs_3153_, v_x_3120_, v___x_3157_, v_x_3122_);
return v___x_3158_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__0___redArg___boxed(lean_object* v_val_3159_, lean_object* v_x_3160_, lean_object* v_x_3161_, lean_object* v_x_3162_, lean_object* v_x_3163_){
_start:
{
size_t v_x_2870__boxed_3164_; size_t v_x_2871__boxed_3165_; lean_object* v_res_3166_; 
v_x_2870__boxed_3164_ = lean_unbox_usize(v_x_3161_);
lean_dec(v_x_3161_);
v_x_2871__boxed_3165_ = lean_unbox_usize(v_x_3162_);
lean_dec(v_x_3162_);
v_res_3166_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__0___redArg(v_val_3159_, v_x_3160_, v_x_2870__boxed_3164_, v_x_2871__boxed_3165_, v_x_3163_);
lean_dec_ref(v_x_3160_);
return v_res_3166_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0___redArg(lean_object* v_val_3167_, lean_object* v_t_3168_, lean_object* v_init_3169_, lean_object* v_start_3170_){
_start:
{
lean_object* v___x_3171_; uint8_t v___x_3172_; 
v___x_3171_ = lean_unsigned_to_nat(0u);
v___x_3172_ = lean_nat_dec_eq(v_start_3170_, v___x_3171_);
if (v___x_3172_ == 0)
{
lean_object* v_root_3173_; lean_object* v_tail_3174_; size_t v_shift_3175_; lean_object* v_tailOff_3176_; uint8_t v___x_3177_; 
v_root_3173_ = lean_ctor_get(v_t_3168_, 0);
v_tail_3174_ = lean_ctor_get(v_t_3168_, 1);
v_shift_3175_ = lean_ctor_get_usize(v_t_3168_, 4);
v_tailOff_3176_ = lean_ctor_get(v_t_3168_, 3);
v___x_3177_ = lean_nat_dec_le(v_tailOff_3176_, v_start_3170_);
if (v___x_3177_ == 0)
{
size_t v___x_3178_; lean_object* v___x_3179_; lean_object* v___x_3180_; uint8_t v___x_3181_; 
v___x_3178_ = lean_usize_of_nat(v_start_3170_);
lean_inc_ref(v_val_3167_);
v___x_3179_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__0___redArg(v_val_3167_, v_root_3173_, v___x_3178_, v_shift_3175_, v_init_3169_);
v___x_3180_ = lean_array_get_size(v_tail_3174_);
v___x_3181_ = lean_nat_dec_lt(v___x_3171_, v___x_3180_);
if (v___x_3181_ == 0)
{
lean_dec_ref(v_val_3167_);
return v___x_3179_;
}
else
{
size_t v___x_3182_; size_t v___x_3183_; lean_object* v___x_3184_; 
v___x_3182_ = ((size_t)0ULL);
v___x_3183_ = lean_usize_of_nat(v___x_3180_);
v___x_3184_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__1___redArg(v_val_3167_, v_tail_3174_, v___x_3182_, v___x_3183_, v___x_3179_);
return v___x_3184_;
}
}
else
{
lean_object* v___x_3185_; lean_object* v___x_3186_; uint8_t v___x_3187_; 
v___x_3185_ = lean_nat_sub(v_start_3170_, v_tailOff_3176_);
v___x_3186_ = lean_array_get_size(v_tail_3174_);
v___x_3187_ = lean_nat_dec_lt(v___x_3185_, v___x_3186_);
if (v___x_3187_ == 0)
{
lean_dec(v___x_3185_);
lean_dec_ref(v_val_3167_);
return v_init_3169_;
}
else
{
size_t v___x_3188_; size_t v___x_3189_; lean_object* v___x_3190_; 
v___x_3188_ = lean_usize_of_nat(v___x_3185_);
lean_dec(v___x_3185_);
v___x_3189_ = lean_usize_of_nat(v___x_3186_);
v___x_3190_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__1___redArg(v_val_3167_, v_tail_3174_, v___x_3188_, v___x_3189_, v_init_3169_);
return v___x_3190_;
}
}
}
else
{
lean_object* v_root_3191_; lean_object* v_tail_3192_; lean_object* v___x_3193_; lean_object* v___x_3194_; uint8_t v___x_3195_; 
v_root_3191_ = lean_ctor_get(v_t_3168_, 0);
v_tail_3192_ = lean_ctor_get(v_t_3168_, 1);
lean_inc_ref(v_val_3167_);
v___x_3193_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__2___redArg(v_val_3167_, v_root_3191_, v_init_3169_);
v___x_3194_ = lean_array_get_size(v_tail_3192_);
v___x_3195_ = lean_nat_dec_lt(v___x_3171_, v___x_3194_);
if (v___x_3195_ == 0)
{
lean_dec_ref(v_val_3167_);
return v___x_3193_;
}
else
{
size_t v___x_3196_; size_t v___x_3197_; lean_object* v___x_3198_; 
v___x_3196_ = ((size_t)0ULL);
v___x_3197_ = lean_usize_of_nat(v___x_3194_);
v___x_3198_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__1___redArg(v_val_3167_, v_tail_3192_, v___x_3196_, v___x_3197_, v___x_3193_);
return v___x_3198_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0___redArg___boxed(lean_object* v_val_3199_, lean_object* v_t_3200_, lean_object* v_init_3201_, lean_object* v_start_3202_){
_start:
{
lean_object* v_res_3203_; 
v_res_3203_ = l_Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0___redArg(v_val_3199_, v_t_3200_, v_init_3201_, v_start_3202_);
lean_dec(v_start_3202_);
lean_dec_ref(v_t_3200_);
return v_res_3203_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_activateScoped___redArg(lean_object* v_ext_3204_, lean_object* v_env_3205_, lean_object* v_namespaceName_3206_){
_start:
{
lean_object* v_descr_3207_; lean_object* v_ext_3208_; lean_object* v___x_3209_; lean_object* v___x_3210_; lean_object* v___x_3211_; uint8_t v___x_3212_; lean_object* v_s_3213_; lean_object* v_stateStack_3214_; 
v_descr_3207_ = lean_ctor_get(v_ext_3204_, 0);
v_ext_3208_ = lean_ctor_get(v_ext_3204_, 1);
v___x_3209_ = lean_obj_once(&l_Lean_ScopedEnvExtension_instInhabitedStateStack_default___closed__0, &l_Lean_ScopedEnvExtension_instInhabitedStateStack_default___closed__0_once, _init_l_Lean_ScopedEnvExtension_instInhabitedStateStack_default___closed__0);
v___x_3210_ = lean_box(1);
v___x_3211_ = lean_box(0);
v___x_3212_ = 0;
lean_inc_ref(v_env_3205_);
v_s_3213_ = l_Lean_PersistentEnvExtension_getState___redArg(v___x_3209_, v_ext_3208_, v_env_3205_, v___x_3210_, v___x_3211_, v___x_3212_);
v_stateStack_3214_ = lean_ctor_get(v_s_3213_, 0);
lean_inc(v_stateStack_3214_);
if (lean_obj_tag(v_stateStack_3214_) == 1)
{
lean_object* v_head_3215_; lean_object* v_scopedEntries_3216_; lean_object* v_tail_3217_; lean_object* v_state_3218_; lean_object* v_activeScopes_3219_; uint8_t v_delimitsLocal_3220_; uint8_t v_scopeChanged_3221_; lean_object* v_scopeChangedDecls_3222_; lean_object* v___x_3224_; uint8_t v_isShared_3225_; uint8_t v_isSharedCheck_3257_; 
v_head_3215_ = lean_ctor_get(v_stateStack_3214_, 0);
lean_inc(v_head_3215_);
v_scopedEntries_3216_ = lean_ctor_get(v_s_3213_, 1);
lean_inc_ref(v_scopedEntries_3216_);
lean_dec(v_s_3213_);
v_tail_3217_ = lean_ctor_get(v_stateStack_3214_, 1);
lean_inc(v_tail_3217_);
lean_dec_ref_known(v_stateStack_3214_, 2);
v_state_3218_ = lean_ctor_get(v_head_3215_, 0);
v_activeScopes_3219_ = lean_ctor_get(v_head_3215_, 1);
v_delimitsLocal_3220_ = lean_ctor_get_uint8(v_head_3215_, sizeof(void*)*3);
v_scopeChanged_3221_ = lean_ctor_get_uint8(v_head_3215_, sizeof(void*)*3 + 1);
v_scopeChangedDecls_3222_ = lean_ctor_get(v_head_3215_, 2);
v_isSharedCheck_3257_ = !lean_is_exclusive(v_head_3215_);
if (v_isSharedCheck_3257_ == 0)
{
v___x_3224_ = v_head_3215_;
v_isShared_3225_ = v_isSharedCheck_3257_;
goto v_resetjp_3223_;
}
else
{
lean_inc(v_scopeChangedDecls_3222_);
lean_inc(v_activeScopes_3219_);
lean_inc(v_state_3218_);
lean_dec(v_head_3215_);
v___x_3224_ = lean_box(0);
v_isShared_3225_ = v_isSharedCheck_3257_;
goto v_resetjp_3223_;
}
v_resetjp_3223_:
{
uint8_t v___x_3226_; 
v___x_3226_ = l_Lean_NameSet_contains(v_activeScopes_3219_, v_namespaceName_3206_);
if (v___x_3226_ == 0)
{
lean_object* v_activeScopes_3227_; lean_object* v_bs_x3f_3228_; lean_object* v___y_3230_; lean_object* v___y_3231_; lean_object* v___y_3236_; lean_object* v___y_3239_; 
lean_inc(v_namespaceName_3206_);
v_activeScopes_3227_ = l_Lean_NameSet_insert(v_activeScopes_3219_, v_namespaceName_3206_);
v_bs_x3f_3228_ = l_Lean_SMap_find_x3f___at___00Lean_ScopedEnvExtension_ScopedEntries_insert_spec__0___redArg(v_scopedEntries_3216_, v_namespaceName_3206_);
lean_dec(v_namespaceName_3206_);
lean_dec_ref(v_scopedEntries_3216_);
if (lean_obj_tag(v_bs_x3f_3228_) == 1)
{
lean_object* v_val_3247_; uint8_t v___x_3248_; lean_object* v___x_3250_; 
v_val_3247_ = lean_ctor_get(v_bs_x3f_3228_, 0);
v___x_3248_ = 1;
if (v_isShared_3225_ == 0)
{
lean_ctor_set(v___x_3224_, 1, v_activeScopes_3227_);
v___x_3250_ = v___x_3224_;
goto v_reusejp_3249_;
}
else
{
lean_object* v_reuseFailAlloc_3253_; 
v_reuseFailAlloc_3253_ = lean_alloc_ctor(0, 3, 2);
lean_ctor_set(v_reuseFailAlloc_3253_, 0, v_state_3218_);
lean_ctor_set(v_reuseFailAlloc_3253_, 1, v_activeScopes_3227_);
lean_ctor_set(v_reuseFailAlloc_3253_, 2, v_scopeChangedDecls_3222_);
lean_ctor_set_uint8(v_reuseFailAlloc_3253_, sizeof(void*)*3 + 1, v_scopeChanged_3221_);
v___x_3250_ = v_reuseFailAlloc_3253_;
goto v_reusejp_3249_;
}
v_reusejp_3249_:
{
lean_object* v___x_3251_; lean_object* v___x_3252_; 
lean_ctor_set_uint8(v___x_3250_, sizeof(void*)*3, v___x_3248_);
v___x_3251_ = lean_unsigned_to_nat(0u);
lean_inc_ref(v_ext_3204_);
v___x_3252_ = l_Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1___redArg(v_ext_3204_, v_val_3247_, v___x_3250_, v___x_3251_);
v___y_3239_ = v___x_3252_;
goto v___jp_3238_;
}
}
else
{
lean_object* v___x_3255_; 
if (v_isShared_3225_ == 0)
{
lean_ctor_set(v___x_3224_, 1, v_activeScopes_3227_);
v___x_3255_ = v___x_3224_;
goto v_reusejp_3254_;
}
else
{
lean_object* v_reuseFailAlloc_3256_; 
v_reuseFailAlloc_3256_ = lean_alloc_ctor(0, 3, 2);
lean_ctor_set(v_reuseFailAlloc_3256_, 0, v_state_3218_);
lean_ctor_set(v_reuseFailAlloc_3256_, 1, v_activeScopes_3227_);
lean_ctor_set(v_reuseFailAlloc_3256_, 2, v_scopeChangedDecls_3222_);
lean_ctor_set_uint8(v_reuseFailAlloc_3256_, sizeof(void*)*3, v_delimitsLocal_3220_);
lean_ctor_set_uint8(v_reuseFailAlloc_3256_, sizeof(void*)*3 + 1, v_scopeChanged_3221_);
v___x_3255_ = v_reuseFailAlloc_3256_;
goto v_reusejp_3254_;
}
v_reusejp_3254_:
{
v___y_3239_ = v___x_3255_;
goto v___jp_3238_;
}
}
v___jp_3229_:
{
if (lean_obj_tag(v_bs_x3f_3228_) == 0)
{
lean_object* v___x_3232_; 
v___x_3232_ = l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_modifyScopes___redArg(v_ext_3204_, v_env_3205_, v___x_3226_, v___y_3230_, v___y_3231_);
lean_dec_ref(v___y_3231_);
return v___x_3232_;
}
else
{
uint8_t v___x_3233_; lean_object* v___x_3234_; 
lean_dec_ref_known(v_bs_x3f_3228_, 1);
v___x_3233_ = 1;
v___x_3234_ = l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_modifyScopes___redArg(v_ext_3204_, v_env_3205_, v___x_3233_, v___y_3230_, v___y_3231_);
lean_dec_ref(v___y_3231_);
return v___x_3234_;
}
}
v___jp_3235_:
{
lean_object* v___x_3237_; 
v___x_3237_ = ((lean_object*)(l_Lean_ScopedEnvExtension_mkInitial___redArg___closed__0));
v___y_3230_ = v___y_3236_;
v___y_3231_ = v___x_3237_;
goto v___jp_3229_;
}
v___jp_3238_:
{
lean_object* v___f_3240_; 
v___f_3240_ = lean_alloc_closure((void*)(l_Lean_ScopedEnvExtension_activateScoped___redArg___lam__0), 3, 2);
lean_closure_set(v___f_3240_, 0, v___y_3239_);
lean_closure_set(v___f_3240_, 1, v_tail_3217_);
if (lean_obj_tag(v_bs_x3f_3228_) == 1)
{
lean_object* v_entryDecl_x3f_3241_; 
v_entryDecl_x3f_3241_ = lean_ctor_get(v_descr_3207_, 8);
if (lean_obj_tag(v_entryDecl_x3f_3241_) == 1)
{
lean_object* v_val_3242_; lean_object* v_val_3243_; lean_object* v___x_3244_; lean_object* v___x_3245_; lean_object* v___x_3246_; 
v_val_3242_ = lean_ctor_get(v_bs_x3f_3228_, 0);
v_val_3243_ = lean_ctor_get(v_entryDecl_x3f_3241_, 0);
v___x_3244_ = lean_unsigned_to_nat(0u);
v___x_3245_ = ((lean_object*)(l_Lean_ScopedEnvExtension_mkInitial___redArg___closed__0));
lean_inc(v_val_3243_);
v___x_3246_ = l_Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0___redArg(v_val_3243_, v_val_3242_, v___x_3245_, v___x_3244_);
v___y_3230_ = v___f_3240_;
v___y_3231_ = v___x_3246_;
goto v___jp_3229_;
}
else
{
v___y_3236_ = v___f_3240_;
goto v___jp_3235_;
}
}
else
{
v___y_3236_ = v___f_3240_;
goto v___jp_3235_;
}
}
}
else
{
lean_del_object(v___x_3224_);
lean_dec_ref(v_scopeChangedDecls_3222_);
lean_dec(v_activeScopes_3219_);
lean_dec(v_state_3218_);
lean_dec(v_tail_3217_);
lean_dec_ref(v_scopedEntries_3216_);
lean_dec(v_namespaceName_3206_);
lean_dec_ref(v_ext_3204_);
return v_env_3205_;
}
}
}
else
{
lean_dec(v_stateStack_3214_);
lean_dec(v_s_3213_);
lean_dec(v_namespaceName_3206_);
lean_dec_ref(v_ext_3204_);
return v_env_3205_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_activateScoped(lean_object* v_00_u03b1_3258_, lean_object* v_00_u03b2_3259_, lean_object* v_00_u03c3_3260_, lean_object* v_ext_3261_, lean_object* v_env_3262_, lean_object* v_namespaceName_3263_){
_start:
{
lean_object* v___x_3264_; 
v___x_3264_ = l_Lean_ScopedEnvExtension_activateScoped___redArg(v_ext_3261_, v_env_3262_, v_namespaceName_3263_);
return v___x_3264_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0(lean_object* v_00_u03b2_3265_, lean_object* v_val_3266_, lean_object* v_t_3267_, lean_object* v_init_3268_, lean_object* v_start_3269_){
_start:
{
lean_object* v___x_3270_; 
v___x_3270_ = l_Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0___redArg(v_val_3266_, v_t_3267_, v_init_3268_, v_start_3269_);
return v___x_3270_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0___boxed(lean_object* v_00_u03b2_3271_, lean_object* v_val_3272_, lean_object* v_t_3273_, lean_object* v_init_3274_, lean_object* v_start_3275_){
_start:
{
lean_object* v_res_3276_; 
v_res_3276_ = l_Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0(v_00_u03b2_3271_, v_val_3272_, v_t_3273_, v_init_3274_, v_start_3275_);
lean_dec(v_start_3275_);
lean_dec_ref(v_t_3273_);
return v_res_3276_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1(lean_object* v_00_u03b2_3277_, lean_object* v_00_u03c3_3278_, lean_object* v_00_u03b1_3279_, lean_object* v_ext_3280_, lean_object* v_t_3281_, lean_object* v_init_3282_, lean_object* v_start_3283_){
_start:
{
lean_object* v___x_3284_; 
v___x_3284_ = l_Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1___redArg(v_ext_3280_, v_t_3281_, v_init_3282_, v_start_3283_);
return v___x_3284_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1___boxed(lean_object* v_00_u03b2_3285_, lean_object* v_00_u03c3_3286_, lean_object* v_00_u03b1_3287_, lean_object* v_ext_3288_, lean_object* v_t_3289_, lean_object* v_init_3290_, lean_object* v_start_3291_){
_start:
{
lean_object* v_res_3292_; 
v_res_3292_ = l_Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1(v_00_u03b2_3285_, v_00_u03c3_3286_, v_00_u03b1_3287_, v_ext_3288_, v_t_3289_, v_init_3290_, v_start_3291_);
lean_dec(v_start_3291_);
lean_dec_ref(v_t_3289_);
return v_res_3292_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__0(lean_object* v_00_u03b2_3293_, lean_object* v_val_3294_, lean_object* v_x_3295_, size_t v_x_3296_, size_t v_x_3297_, lean_object* v_x_3298_){
_start:
{
lean_object* v___x_3299_; 
v___x_3299_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__0___redArg(v_val_3294_, v_x_3295_, v_x_3296_, v_x_3297_, v_x_3298_);
return v___x_3299_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__0___boxed(lean_object* v_00_u03b2_3300_, lean_object* v_val_3301_, lean_object* v_x_3302_, lean_object* v_x_3303_, lean_object* v_x_3304_, lean_object* v_x_3305_){
_start:
{
size_t v_x_3094__boxed_3306_; size_t v_x_3095__boxed_3307_; lean_object* v_res_3308_; 
v_x_3094__boxed_3306_ = lean_unbox_usize(v_x_3303_);
lean_dec(v_x_3303_);
v_x_3095__boxed_3307_ = lean_unbox_usize(v_x_3304_);
lean_dec(v_x_3304_);
v_res_3308_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__0(v_00_u03b2_3300_, v_val_3301_, v_x_3302_, v_x_3094__boxed_3306_, v_x_3095__boxed_3307_, v_x_3305_);
lean_dec_ref(v_x_3302_);
return v_res_3308_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__1(lean_object* v_00_u03b2_3309_, lean_object* v_val_3310_, lean_object* v_as_3311_, size_t v_i_3312_, size_t v_stop_3313_, lean_object* v_b_3314_){
_start:
{
lean_object* v___x_3315_; 
v___x_3315_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__1___redArg(v_val_3310_, v_as_3311_, v_i_3312_, v_stop_3313_, v_b_3314_);
return v___x_3315_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__1___boxed(lean_object* v_00_u03b2_3316_, lean_object* v_val_3317_, lean_object* v_as_3318_, lean_object* v_i_3319_, lean_object* v_stop_3320_, lean_object* v_b_3321_){
_start:
{
size_t v_i_boxed_3322_; size_t v_stop_boxed_3323_; lean_object* v_res_3324_; 
v_i_boxed_3322_ = lean_unbox_usize(v_i_3319_);
lean_dec(v_i_3319_);
v_stop_boxed_3323_ = lean_unbox_usize(v_stop_3320_);
lean_dec(v_stop_3320_);
v_res_3324_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__1(v_00_u03b2_3316_, v_val_3317_, v_as_3318_, v_i_boxed_3322_, v_stop_boxed_3323_, v_b_3321_);
lean_dec_ref(v_as_3318_);
return v_res_3324_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__2(lean_object* v_00_u03b2_3325_, lean_object* v_val_3326_, lean_object* v_x_3327_, lean_object* v_x_3328_){
_start:
{
lean_object* v___x_3329_; 
v___x_3329_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__2___redArg(v_val_3326_, v_x_3327_, v_x_3328_);
return v___x_3329_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__2___boxed(lean_object* v_00_u03b2_3330_, lean_object* v_val_3331_, lean_object* v_x_3332_, lean_object* v_x_3333_){
_start:
{
lean_object* v_res_3334_; 
v_res_3334_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__2(v_00_u03b2_3330_, v_val_3331_, v_x_3332_, v_x_3333_);
lean_dec_ref(v_x_3332_);
return v_res_3334_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__4(lean_object* v_00_u03b2_3335_, lean_object* v_00_u03c3_3336_, lean_object* v_00_u03b1_3337_, lean_object* v_ext_3338_, lean_object* v_x_3339_, size_t v_x_3340_, size_t v_x_3341_, lean_object* v_x_3342_){
_start:
{
lean_object* v___x_3343_; 
v___x_3343_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__4___redArg(v_ext_3338_, v_x_3339_, v_x_3340_, v_x_3341_, v_x_3342_);
return v___x_3343_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__4___boxed(lean_object* v_00_u03b2_3344_, lean_object* v_00_u03c3_3345_, lean_object* v_00_u03b1_3346_, lean_object* v_ext_3347_, lean_object* v_x_3348_, lean_object* v_x_3349_, lean_object* v_x_3350_, lean_object* v_x_3351_){
_start:
{
size_t v_x_3126__boxed_3352_; size_t v_x_3127__boxed_3353_; lean_object* v_res_3354_; 
v_x_3126__boxed_3352_ = lean_unbox_usize(v_x_3349_);
lean_dec(v_x_3349_);
v_x_3127__boxed_3353_ = lean_unbox_usize(v_x_3350_);
lean_dec(v_x_3350_);
v_res_3354_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__4(v_00_u03b2_3344_, v_00_u03c3_3345_, v_00_u03b1_3346_, v_ext_3347_, v_x_3348_, v_x_3126__boxed_3352_, v_x_3127__boxed_3353_, v_x_3351_);
lean_dec_ref(v_x_3348_);
return v_res_3354_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__5___flat(lean_object* v_00_u03b2_3355_, lean_object* v_00_u03c3_3356_, lean_object* v_00_u03b1_3357_, lean_object* v_descr_3358_, lean_object* v_ext_3359_, lean_object* v_as_3360_, size_t v_i_3361_, size_t v_stop_3362_, lean_object* v_state_3363_, lean_object* v_activeScopes_3364_, uint8_t v_delimitsLocal_3365_, uint8_t v_scopeChanged_3366_, lean_object* v_scopeChangedDecls_3367_){
_start:
{
lean_object* v___x_3368_; 
v___x_3368_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__5___flat___redArg(v_descr_3358_, v_ext_3359_, v_as_3360_, v_i_3361_, v_stop_3362_, v_state_3363_, v_activeScopes_3364_, v_delimitsLocal_3365_, v_scopeChanged_3366_, v_scopeChangedDecls_3367_);
return v___x_3368_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__5___flat___boxed(lean_object* v_00_u03b2_3369_, lean_object* v_00_u03c3_3370_, lean_object* v_00_u03b1_3371_, lean_object* v_descr_3372_, lean_object* v_ext_3373_, lean_object* v_as_3374_, lean_object* v_i_3375_, lean_object* v_stop_3376_, lean_object* v_state_3377_, lean_object* v_activeScopes_3378_, lean_object* v_delimitsLocal_3379_, lean_object* v_scopeChanged_3380_, lean_object* v_scopeChangedDecls_3381_){
_start:
{
size_t v_i_boxed_3382_; size_t v_stop_boxed_3383_; uint8_t v_delimitsLocal_boxed_3384_; uint8_t v_scopeChanged_boxed_3385_; lean_object* v_res_3386_; 
v_i_boxed_3382_ = lean_unbox_usize(v_i_3375_);
lean_dec(v_i_3375_);
v_stop_boxed_3383_ = lean_unbox_usize(v_stop_3376_);
lean_dec(v_stop_3376_);
v_delimitsLocal_boxed_3384_ = lean_unbox(v_delimitsLocal_3379_);
v_scopeChanged_boxed_3385_ = lean_unbox(v_scopeChanged_3380_);
v_res_3386_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__5___flat(v_00_u03b2_3369_, v_00_u03c3_3370_, v_00_u03b1_3371_, v_descr_3372_, v_ext_3373_, v_as_3374_, v_i_boxed_3382_, v_stop_boxed_3383_, v_state_3377_, v_activeScopes_3378_, v_delimitsLocal_boxed_3384_, v_scopeChanged_boxed_3385_, v_scopeChangedDecls_3381_);
lean_dec_ref(v_as_3374_);
lean_dec_ref(v_ext_3373_);
return v_res_3386_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__5(lean_object* v_00_u03b2_3387_, lean_object* v_00_u03c3_3388_, lean_object* v_00_u03b1_3389_, lean_object* v_ext_3390_, lean_object* v_as_3391_, size_t v_i_3392_, size_t v_stop_3393_, lean_object* v_b_3394_){
_start:
{
lean_object* v___f_3395_; lean_object* v___f_3396_; lean_object* v___f_3397_; lean_object* v___f_3398_; uint8_t v___f_3399_; uint8_t v___f_3400_; lean_object* v___f_3401_; lean_object* v___x_3402_; 
v___f_3395_ = lean_ctor_get(v_ext_3390_, 0);
lean_inc_ref(v___f_3395_);
v___f_3396_ = lean_ctor_get(v_ext_3390_, 1);
lean_inc_ref(v___f_3396_);
lean_dec_ref(v_ext_3390_);
v___f_3397_ = lean_ctor_get(v_b_3394_, 0);
lean_inc(v___f_3397_);
v___f_3398_ = lean_ctor_get(v_b_3394_, 1);
lean_inc(v___f_3398_);
v___f_3399_ = lean_ctor_get_uint8(v_b_3394_, sizeof(void*)*3);
v___f_3400_ = lean_ctor_get_uint8(v_b_3394_, sizeof(void*)*3 + 1);
v___f_3401_ = lean_ctor_get(v_b_3394_, 2);
lean_inc_ref(v___f_3401_);
lean_dec_ref(v_b_3394_);
v___x_3402_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__5___flat___redArg(v___f_3395_, v___f_3396_, v_as_3391_, v_i_3392_, v_stop_3393_, v___f_3397_, v___f_3398_, v___f_3399_, v___f_3400_, v___f_3401_);
lean_dec_ref(v___f_3396_);
return v___x_3402_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__5___boxed(lean_object* v_00_u03b2_3403_, lean_object* v_00_u03c3_3404_, lean_object* v_00_u03b1_3405_, lean_object* v_ext_3406_, lean_object* v_as_3407_, lean_object* v_i_3408_, lean_object* v_stop_3409_, lean_object* v_b_3410_){
_start:
{
size_t v_i_boxed_3411_; size_t v_stop_boxed_3412_; lean_object* v_res_3413_; 
v_i_boxed_3411_ = lean_unbox_usize(v_i_3408_);
lean_dec(v_i_3408_);
v_stop_boxed_3412_ = lean_unbox_usize(v_stop_3409_);
lean_dec(v_stop_3409_);
v_res_3413_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__5(v_00_u03b2_3403_, v_00_u03c3_3404_, v_00_u03b1_3405_, v_ext_3406_, v_as_3407_, v_i_boxed_3411_, v_stop_boxed_3412_, v_b_3410_);
lean_dec_ref(v_as_3407_);
return v_res_3413_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__6(lean_object* v_00_u03b2_3414_, lean_object* v_00_u03c3_3415_, lean_object* v_00_u03b1_3416_, lean_object* v_ext_3417_, lean_object* v_x_3418_, lean_object* v_x_3419_){
_start:
{
lean_object* v___x_3420_; 
v___x_3420_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__6___redArg(v_ext_3417_, v_x_3418_, v_x_3419_);
return v___x_3420_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__6___boxed(lean_object* v_00_u03b2_3421_, lean_object* v_00_u03c3_3422_, lean_object* v_00_u03b1_3423_, lean_object* v_ext_3424_, lean_object* v_x_3425_, lean_object* v_x_3426_){
_start:
{
lean_object* v_res_3427_; 
v_res_3427_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__6(v_00_u03b2_3421_, v_00_u03c3_3422_, v_00_u03b1_3423_, v_ext_3424_, v_x_3425_, v_x_3426_);
lean_dec_ref(v_x_3425_);
return v_res_3427_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__0_spec__1(lean_object* v_00_u03b2_3428_, lean_object* v_val_3429_, lean_object* v_as_3430_, size_t v_i_3431_, size_t v_stop_3432_, lean_object* v_b_3433_){
_start:
{
lean_object* v___x_3434_; 
v___x_3434_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__0_spec__1___redArg(v_val_3429_, v_as_3430_, v_i_3431_, v_stop_3432_, v_b_3433_);
return v___x_3434_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__0_spec__1___boxed(lean_object* v_00_u03b2_3435_, lean_object* v_val_3436_, lean_object* v_as_3437_, lean_object* v_i_3438_, lean_object* v_stop_3439_, lean_object* v_b_3440_){
_start:
{
size_t v_i_boxed_3441_; size_t v_stop_boxed_3442_; lean_object* v_res_3443_; 
v_i_boxed_3441_ = lean_unbox_usize(v_i_3438_);
lean_dec(v_i_3438_);
v_stop_boxed_3442_ = lean_unbox_usize(v_stop_3439_);
lean_dec(v_stop_3439_);
v_res_3443_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__0_spec__0_spec__1(v_00_u03b2_3435_, v_val_3436_, v_as_3437_, v_i_boxed_3441_, v_stop_boxed_3442_, v_b_3440_);
lean_dec_ref(v_as_3437_);
return v_res_3443_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__4_spec__6(lean_object* v_00_u03b2_3444_, lean_object* v_00_u03c3_3445_, lean_object* v_00_u03b1_3446_, lean_object* v_ext_3447_, lean_object* v_as_3448_, size_t v_i_3449_, size_t v_stop_3450_, lean_object* v_b_3451_){
_start:
{
lean_object* v___x_3452_; 
v___x_3452_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__4_spec__6___redArg(v_ext_3447_, v_as_3448_, v_i_3449_, v_stop_3450_, v_b_3451_);
return v___x_3452_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__4_spec__6___boxed(lean_object* v_00_u03b2_3453_, lean_object* v_00_u03c3_3454_, lean_object* v_00_u03b1_3455_, lean_object* v_ext_3456_, lean_object* v_as_3457_, lean_object* v_i_3458_, lean_object* v_stop_3459_, lean_object* v_b_3460_){
_start:
{
size_t v_i_boxed_3461_; size_t v_stop_boxed_3462_; lean_object* v_res_3463_; 
v_i_boxed_3461_ = lean_unbox_usize(v_i_3458_);
lean_dec(v_i_3458_);
v_stop_boxed_3462_ = lean_unbox_usize(v_stop_3459_);
lean_dec(v_stop_3459_);
v_res_3463_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_ScopedEnvExtension_activateScoped_spec__1_spec__4_spec__6(v_00_u03b2_3453_, v_00_u03c3_3454_, v_00_u03b1_3455_, v_ext_3456_, v_as_3457_, v_i_boxed_3461_, v_stop_boxed_3462_, v_b_3460_);
lean_dec_ref(v_as_3457_);
return v_res_3463_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_modifyState___redArg___lam__0(lean_object* v_f_3464_, lean_object* v_descr_3465_, lean_object* v_ps_3466_){
_start:
{
lean_object* v_state_3467_; lean_object* v_stateStack_3468_; 
v_state_3467_ = lean_ctor_get(v_ps_3466_, 1);
lean_inc(v_state_3467_);
v_stateStack_3468_ = lean_ctor_get(v_state_3467_, 0);
lean_inc(v_stateStack_3468_);
if (lean_obj_tag(v_stateStack_3468_) == 1)
{
lean_object* v_head_3469_; lean_object* v_importedEntries_3470_; lean_object* v___x_3472_; uint8_t v_isShared_3473_; uint8_t v_isSharedCheck_3512_; 
v_head_3469_ = lean_ctor_get(v_stateStack_3468_, 0);
lean_inc(v_head_3469_);
v_importedEntries_3470_ = lean_ctor_get(v_ps_3466_, 0);
v_isSharedCheck_3512_ = !lean_is_exclusive(v_ps_3466_);
if (v_isSharedCheck_3512_ == 0)
{
lean_object* v_unused_3513_; 
v_unused_3513_ = lean_ctor_get(v_ps_3466_, 1);
lean_dec(v_unused_3513_);
v___x_3472_ = v_ps_3466_;
v_isShared_3473_ = v_isSharedCheck_3512_;
goto v_resetjp_3471_;
}
else
{
lean_inc(v_importedEntries_3470_);
lean_dec(v_ps_3466_);
v___x_3472_ = lean_box(0);
v_isShared_3473_ = v_isSharedCheck_3512_;
goto v_resetjp_3471_;
}
v_resetjp_3471_:
{
lean_object* v_scopedEntries_3474_; lean_object* v_newEntries_3475_; lean_object* v___x_3477_; uint8_t v_isShared_3478_; uint8_t v_isSharedCheck_3510_; 
v_scopedEntries_3474_ = lean_ctor_get(v_state_3467_, 1);
v_newEntries_3475_ = lean_ctor_get(v_state_3467_, 2);
v_isSharedCheck_3510_ = !lean_is_exclusive(v_state_3467_);
if (v_isSharedCheck_3510_ == 0)
{
lean_object* v_unused_3511_; 
v_unused_3511_ = lean_ctor_get(v_state_3467_, 0);
lean_dec(v_unused_3511_);
v___x_3477_ = v_state_3467_;
v_isShared_3478_ = v_isSharedCheck_3510_;
goto v_resetjp_3476_;
}
else
{
lean_inc(v_newEntries_3475_);
lean_inc(v_scopedEntries_3474_);
lean_dec(v_state_3467_);
v___x_3477_ = lean_box(0);
v_isShared_3478_ = v_isSharedCheck_3510_;
goto v_resetjp_3476_;
}
v_resetjp_3476_:
{
lean_object* v_tail_3479_; lean_object* v___x_3481_; uint8_t v_isShared_3482_; uint8_t v_isSharedCheck_3508_; 
v_tail_3479_ = lean_ctor_get(v_stateStack_3468_, 1);
v_isSharedCheck_3508_ = !lean_is_exclusive(v_stateStack_3468_);
if (v_isSharedCheck_3508_ == 0)
{
lean_object* v_unused_3509_; 
v_unused_3509_ = lean_ctor_get(v_stateStack_3468_, 0);
lean_dec(v_unused_3509_);
v___x_3481_ = v_stateStack_3468_;
v_isShared_3482_ = v_isSharedCheck_3508_;
goto v_resetjp_3480_;
}
else
{
lean_inc(v_tail_3479_);
lean_dec(v_stateStack_3468_);
v___x_3481_ = lean_box(0);
v_isShared_3482_ = v_isSharedCheck_3508_;
goto v_resetjp_3480_;
}
v_resetjp_3480_:
{
lean_object* v_state_3483_; lean_object* v_activeScopes_3484_; uint8_t v_delimitsLocal_3485_; uint8_t v_scopeChanged_3486_; lean_object* v_scopeChangedDecls_3487_; lean_object* v___x_3489_; uint8_t v_isShared_3490_; uint8_t v_isSharedCheck_3507_; 
v_state_3483_ = lean_ctor_get(v_head_3469_, 0);
v_activeScopes_3484_ = lean_ctor_get(v_head_3469_, 1);
v_delimitsLocal_3485_ = lean_ctor_get_uint8(v_head_3469_, sizeof(void*)*3);
v_scopeChanged_3486_ = lean_ctor_get_uint8(v_head_3469_, sizeof(void*)*3 + 1);
v_scopeChangedDecls_3487_ = lean_ctor_get(v_head_3469_, 2);
v_isSharedCheck_3507_ = !lean_is_exclusive(v_head_3469_);
if (v_isSharedCheck_3507_ == 0)
{
v___x_3489_ = v_head_3469_;
v_isShared_3490_ = v_isSharedCheck_3507_;
goto v_resetjp_3488_;
}
else
{
lean_inc(v_scopeChangedDecls_3487_);
lean_inc(v_activeScopes_3484_);
lean_inc(v_state_3483_);
lean_dec(v_head_3469_);
v___x_3489_ = lean_box(0);
v_isShared_3490_ = v_isSharedCheck_3507_;
goto v_resetjp_3488_;
}
v_resetjp_3488_:
{
uint8_t v___y_3492_; 
if (v_scopeChanged_3486_ == 0)
{
uint8_t v___x_3506_; 
v___x_3506_ = l_Lean_ScopedEnvExtension_Descr_tracksScopes___redArg(v_descr_3465_);
v___y_3492_ = v___x_3506_;
goto v___jp_3491_;
}
else
{
v___y_3492_ = v_scopeChanged_3486_;
goto v___jp_3491_;
}
v___jp_3491_:
{
lean_object* v___x_3493_; lean_object* v___x_3495_; 
v___x_3493_ = lean_apply_1(v_f_3464_, v_state_3483_);
if (v_isShared_3490_ == 0)
{
lean_ctor_set(v___x_3489_, 0, v___x_3493_);
v___x_3495_ = v___x_3489_;
goto v_reusejp_3494_;
}
else
{
lean_object* v_reuseFailAlloc_3505_; 
v_reuseFailAlloc_3505_ = lean_alloc_ctor(0, 3, 2);
lean_ctor_set(v_reuseFailAlloc_3505_, 0, v___x_3493_);
lean_ctor_set(v_reuseFailAlloc_3505_, 1, v_activeScopes_3484_);
lean_ctor_set(v_reuseFailAlloc_3505_, 2, v_scopeChangedDecls_3487_);
lean_ctor_set_uint8(v_reuseFailAlloc_3505_, sizeof(void*)*3, v_delimitsLocal_3485_);
v___x_3495_ = v_reuseFailAlloc_3505_;
goto v_reusejp_3494_;
}
v_reusejp_3494_:
{
lean_object* v___x_3497_; 
lean_ctor_set_uint8(v___x_3495_, sizeof(void*)*3 + 1, v___y_3492_);
if (v_isShared_3482_ == 0)
{
lean_ctor_set(v___x_3481_, 0, v___x_3495_);
v___x_3497_ = v___x_3481_;
goto v_reusejp_3496_;
}
else
{
lean_object* v_reuseFailAlloc_3504_; 
v_reuseFailAlloc_3504_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3504_, 0, v___x_3495_);
lean_ctor_set(v_reuseFailAlloc_3504_, 1, v_tail_3479_);
v___x_3497_ = v_reuseFailAlloc_3504_;
goto v_reusejp_3496_;
}
v_reusejp_3496_:
{
lean_object* v___x_3499_; 
if (v_isShared_3478_ == 0)
{
lean_ctor_set(v___x_3477_, 0, v___x_3497_);
v___x_3499_ = v___x_3477_;
goto v_reusejp_3498_;
}
else
{
lean_object* v_reuseFailAlloc_3503_; 
v_reuseFailAlloc_3503_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_3503_, 0, v___x_3497_);
lean_ctor_set(v_reuseFailAlloc_3503_, 1, v_scopedEntries_3474_);
lean_ctor_set(v_reuseFailAlloc_3503_, 2, v_newEntries_3475_);
v___x_3499_ = v_reuseFailAlloc_3503_;
goto v_reusejp_3498_;
}
v_reusejp_3498_:
{
lean_object* v___x_3501_; 
if (v_isShared_3473_ == 0)
{
lean_ctor_set(v___x_3472_, 1, v___x_3499_);
v___x_3501_ = v___x_3472_;
goto v_reusejp_3500_;
}
else
{
lean_object* v_reuseFailAlloc_3502_; 
v_reuseFailAlloc_3502_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3502_, 0, v_importedEntries_3470_);
lean_ctor_set(v_reuseFailAlloc_3502_, 1, v___x_3499_);
v___x_3501_ = v_reuseFailAlloc_3502_;
goto v_reusejp_3500_;
}
v_reusejp_3500_:
{
return v___x_3501_;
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
lean_object* v_importedEntries_3514_; lean_object* v___x_3516_; uint8_t v_isShared_3517_; uint8_t v_isSharedCheck_3521_; 
lean_dec(v_stateStack_3468_);
lean_dec(v_f_3464_);
v_importedEntries_3514_ = lean_ctor_get(v_ps_3466_, 0);
v_isSharedCheck_3521_ = !lean_is_exclusive(v_ps_3466_);
if (v_isSharedCheck_3521_ == 0)
{
lean_object* v_unused_3522_; 
v_unused_3522_ = lean_ctor_get(v_ps_3466_, 1);
lean_dec(v_unused_3522_);
v___x_3516_ = v_ps_3466_;
v_isShared_3517_ = v_isSharedCheck_3521_;
goto v_resetjp_3515_;
}
else
{
lean_inc(v_importedEntries_3514_);
lean_dec(v_ps_3466_);
v___x_3516_ = lean_box(0);
v_isShared_3517_ = v_isSharedCheck_3521_;
goto v_resetjp_3515_;
}
v_resetjp_3515_:
{
lean_object* v___x_3519_; 
if (v_isShared_3517_ == 0)
{
v___x_3519_ = v___x_3516_;
goto v_reusejp_3518_;
}
else
{
lean_object* v_reuseFailAlloc_3520_; 
v_reuseFailAlloc_3520_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3520_, 0, v_importedEntries_3514_);
lean_ctor_set(v_reuseFailAlloc_3520_, 1, v_state_3467_);
v___x_3519_ = v_reuseFailAlloc_3520_;
goto v_reusejp_3518_;
}
v_reusejp_3518_:
{
return v___x_3519_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_modifyState___redArg___lam__0___boxed(lean_object* v_f_3523_, lean_object* v_descr_3524_, lean_object* v_ps_3525_){
_start:
{
lean_object* v_res_3526_; 
v_res_3526_ = l_Lean_ScopedEnvExtension_modifyState___redArg___lam__0(v_f_3523_, v_descr_3524_, v_ps_3525_);
lean_dec_ref(v_descr_3524_);
return v_res_3526_;
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_modifyState___redArg(lean_object* v_ext_3527_, lean_object* v_env_3528_, lean_object* v_f_3529_){
_start:
{
lean_object* v_ext_3530_; lean_object* v_toEnvExtension_3531_; lean_object* v_descr_3532_; lean_object* v_asyncMode_3533_; uint8_t v_logWrites_3534_; lean_object* v___f_3535_; lean_object* v___x_3536_; uint8_t v___x_3537_; 
v_ext_3530_ = lean_ctor_get(v_ext_3527_, 1);
v_toEnvExtension_3531_ = lean_ctor_get(v_ext_3530_, 0);
lean_inc_ref(v_toEnvExtension_3531_);
v_descr_3532_ = lean_ctor_get(v_ext_3527_, 0);
lean_inc_ref(v_descr_3532_);
lean_dec_ref(v_ext_3527_);
v_asyncMode_3533_ = lean_ctor_get(v_toEnvExtension_3531_, 2);
lean_inc(v_asyncMode_3533_);
v_logWrites_3534_ = lean_ctor_get_uint8(v_toEnvExtension_3531_, sizeof(void*)*6);
v___f_3535_ = lean_alloc_closure((void*)(l_Lean_ScopedEnvExtension_modifyState___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_3535_, 0, v_f_3529_);
lean_closure_set(v___f_3535_, 1, v_descr_3532_);
v___x_3536_ = lean_box(0);
v___x_3537_ = 1;
if (v_logWrites_3534_ == 0)
{
lean_object* v___x_3538_; 
v___x_3538_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_box(0), v_toEnvExtension_3531_, v_env_3528_, v___f_3535_, v_asyncMode_3533_, v___x_3536_, v___x_3537_);
lean_dec(v_asyncMode_3533_);
return v___x_3538_;
}
else
{
lean_object* v___x_3539_; lean_object* v___x_3540_; 
lean_inc_ref(v_toEnvExtension_3531_);
v___x_3539_ = l___private_Lean_Environment_0__Lean_EnvExtension_panicUnloggedWrite(lean_box(0), v_toEnvExtension_3531_, v_env_3528_);
lean_dec_ref(v_env_3528_);
v___x_3540_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_box(0), v_toEnvExtension_3531_, v___x_3539_, v___f_3535_, v_asyncMode_3533_, v___x_3536_, v___x_3537_);
lean_dec(v_asyncMode_3533_);
return v___x_3540_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ScopedEnvExtension_modifyState(lean_object* v_00_u03b1_3541_, lean_object* v_00_u03b2_3542_, lean_object* v_00_u03c3_3543_, lean_object* v_ext_3544_, lean_object* v_env_3545_, lean_object* v_f_3546_){
_start:
{
lean_object* v___x_3547_; 
v___x_3547_ = l_Lean_ScopedEnvExtension_modifyState___redArg(v_ext_3544_, v_env_3545_, v_f_3546_);
return v___x_3547_;
}
}
LEAN_EXPORT lean_object* l_Lean_pushScope___redArg___lam__0(lean_object* v_toPure_3548_, lean_object* v_____s_3549_){
_start:
{
lean_object* v___x_3550_; lean_object* v___x_3551_; 
v___x_3550_ = lean_box(0);
v___x_3551_ = lean_apply_2(v_toPure_3548_, lean_box(0), v___x_3550_);
return v___x_3551_;
}
}
LEAN_EXPORT lean_object* l_Lean_pushScope___redArg___lam__1(lean_object* v___x_3552_, lean_object* v_toPure_3553_, lean_object* v_r_3554_){
_start:
{
lean_object* v___x_3555_; lean_object* v___x_3556_; 
v___x_3555_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3555_, 0, v___x_3552_);
v___x_3556_ = lean_apply_2(v_toPure_3553_, lean_box(0), v___x_3555_);
return v___x_3556_;
}
}
LEAN_EXPORT lean_object* l_Lean_pushScope___redArg___lam__2(lean_object* v_inst_3557_, lean_object* v_toBind_3558_, lean_object* v___f_3559_, lean_object* v_a_3560_, lean_object* v_x_3561_, lean_object* v___y_3562_){
_start:
{
lean_object* v_modifyEnv_3563_; lean_object* v___x_3564_; lean_object* v___x_3565_; lean_object* v___x_3566_; 
v_modifyEnv_3563_ = lean_ctor_get(v_inst_3557_, 1);
lean_inc(v_modifyEnv_3563_);
lean_dec_ref(v_inst_3557_);
v___x_3564_ = lean_alloc_closure((void*)(l_Lean_ScopedEnvExtension_pushScope), 5, 4);
lean_closure_set(v___x_3564_, 0, lean_box(0));
lean_closure_set(v___x_3564_, 1, lean_box(0));
lean_closure_set(v___x_3564_, 2, lean_box(0));
lean_closure_set(v___x_3564_, 3, v_a_3560_);
v___x_3565_ = lean_apply_1(v_modifyEnv_3563_, v___x_3564_);
v___x_3566_ = lean_apply_4(v_toBind_3558_, lean_box(0), lean_box(0), v___x_3565_, v___f_3559_);
return v___x_3566_;
}
}
LEAN_EXPORT lean_object* l_Lean_pushScope___redArg___lam__3(lean_object* v_toPure_3567_, lean_object* v_inst_3568_, lean_object* v_toBind_3569_, lean_object* v_inst_3570_, lean_object* v___f_3571_, lean_object* v_____do__lift_3572_){
_start:
{
lean_object* v___x_3573_; lean_object* v___f_3574_; lean_object* v___f_3575_; size_t v_sz_3576_; size_t v___x_3577_; lean_object* v___x_3578_; lean_object* v___x_3579_; 
v___x_3573_ = lean_box(0);
v___f_3574_ = lean_alloc_closure((void*)(l_Lean_pushScope___redArg___lam__1), 3, 2);
lean_closure_set(v___f_3574_, 0, v___x_3573_);
lean_closure_set(v___f_3574_, 1, v_toPure_3567_);
lean_inc(v_toBind_3569_);
v___f_3575_ = lean_alloc_closure((void*)(l_Lean_pushScope___redArg___lam__2), 6, 3);
lean_closure_set(v___f_3575_, 0, v_inst_3568_);
lean_closure_set(v___f_3575_, 1, v_toBind_3569_);
lean_closure_set(v___f_3575_, 2, v___f_3574_);
v_sz_3576_ = lean_array_size(v_____do__lift_3572_);
v___x_3577_ = ((size_t)0ULL);
v___x_3578_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v_inst_3570_, v_____do__lift_3572_, v___f_3575_, v_sz_3576_, v___x_3577_, v___x_3573_);
v___x_3579_ = lean_apply_4(v_toBind_3569_, lean_box(0), lean_box(0), v___x_3578_, v___f_3571_);
return v___x_3579_;
}
}
static lean_object* _init_l_Lean_pushScope___redArg___closed__0(void){
_start:
{
lean_object* v___x_3580_; lean_object* v___x_3581_; 
v___x_3580_ = l_Lean_scopedEnvExtensionsRef;
v___x_3581_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_get___boxed), 4, 3);
lean_closure_set(v___x_3581_, 0, lean_box(0));
lean_closure_set(v___x_3581_, 1, lean_box(0));
lean_closure_set(v___x_3581_, 2, v___x_3580_);
return v___x_3581_;
}
}
LEAN_EXPORT lean_object* l_Lean_pushScope___redArg(lean_object* v_inst_3582_, lean_object* v_inst_3583_, lean_object* v_inst_3584_){
_start:
{
lean_object* v_toApplicative_3585_; lean_object* v_toBind_3586_; lean_object* v_toPure_3587_; lean_object* v___x_3588_; lean_object* v___x_3589_; lean_object* v___f_3590_; lean_object* v___f_3591_; lean_object* v___x_3592_; 
v_toApplicative_3585_ = lean_ctor_get(v_inst_3582_, 0);
v_toBind_3586_ = lean_ctor_get(v_inst_3582_, 1);
lean_inc_n(v_toBind_3586_, 2);
v_toPure_3587_ = lean_ctor_get(v_toApplicative_3585_, 1);
lean_inc_n(v_toPure_3587_, 2);
v___x_3588_ = lean_obj_once(&l_Lean_pushScope___redArg___closed__0, &l_Lean_pushScope___redArg___closed__0_once, _init_l_Lean_pushScope___redArg___closed__0);
v___x_3589_ = lean_apply_2(v_inst_3584_, lean_box(0), v___x_3588_);
v___f_3590_ = lean_alloc_closure((void*)(l_Lean_pushScope___redArg___lam__0), 2, 1);
lean_closure_set(v___f_3590_, 0, v_toPure_3587_);
v___f_3591_ = lean_alloc_closure((void*)(l_Lean_pushScope___redArg___lam__3), 6, 5);
lean_closure_set(v___f_3591_, 0, v_toPure_3587_);
lean_closure_set(v___f_3591_, 1, v_inst_3583_);
lean_closure_set(v___f_3591_, 2, v_toBind_3586_);
lean_closure_set(v___f_3591_, 3, v_inst_3582_);
lean_closure_set(v___f_3591_, 4, v___f_3590_);
v___x_3592_ = lean_apply_4(v_toBind_3586_, lean_box(0), lean_box(0), v___x_3589_, v___f_3591_);
return v___x_3592_;
}
}
LEAN_EXPORT lean_object* l_Lean_pushScope(lean_object* v_m_3593_, lean_object* v_inst_3594_, lean_object* v_inst_3595_, lean_object* v_inst_3596_){
_start:
{
lean_object* v___x_3597_; 
v___x_3597_ = l_Lean_pushScope___redArg(v_inst_3594_, v_inst_3595_, v_inst_3596_);
return v___x_3597_;
}
}
LEAN_EXPORT lean_object* l_Lean_popScope___redArg___lam__2(lean_object* v_inst_3598_, lean_object* v_toBind_3599_, lean_object* v___f_3600_, lean_object* v_a_3601_, lean_object* v_x_3602_, lean_object* v___y_3603_){
_start:
{
lean_object* v_modifyEnv_3604_; lean_object* v___x_3605_; lean_object* v___x_3606_; lean_object* v___x_3607_; 
v_modifyEnv_3604_ = lean_ctor_get(v_inst_3598_, 1);
lean_inc(v_modifyEnv_3604_);
lean_dec_ref(v_inst_3598_);
v___x_3605_ = lean_alloc_closure((void*)(l_Lean_ScopedEnvExtension_popScope), 5, 4);
lean_closure_set(v___x_3605_, 0, lean_box(0));
lean_closure_set(v___x_3605_, 1, lean_box(0));
lean_closure_set(v___x_3605_, 2, lean_box(0));
lean_closure_set(v___x_3605_, 3, v_a_3601_);
v___x_3606_ = lean_apply_1(v_modifyEnv_3604_, v___x_3605_);
v___x_3607_ = lean_apply_4(v_toBind_3599_, lean_box(0), lean_box(0), v___x_3606_, v___f_3600_);
return v___x_3607_;
}
}
LEAN_EXPORT lean_object* l_Lean_popScope___redArg___lam__0(lean_object* v_toPure_3608_, lean_object* v_inst_3609_, lean_object* v_toBind_3610_, lean_object* v_inst_3611_, lean_object* v___f_3612_, lean_object* v_____do__lift_3613_){
_start:
{
lean_object* v___x_3614_; lean_object* v___f_3615_; lean_object* v___f_3616_; size_t v_sz_3617_; size_t v___x_3618_; lean_object* v___x_3619_; lean_object* v___x_3620_; 
v___x_3614_ = lean_box(0);
v___f_3615_ = lean_alloc_closure((void*)(l_Lean_pushScope___redArg___lam__1), 3, 2);
lean_closure_set(v___f_3615_, 0, v___x_3614_);
lean_closure_set(v___f_3615_, 1, v_toPure_3608_);
lean_inc(v_toBind_3610_);
v___f_3616_ = lean_alloc_closure((void*)(l_Lean_popScope___redArg___lam__2), 6, 3);
lean_closure_set(v___f_3616_, 0, v_inst_3609_);
lean_closure_set(v___f_3616_, 1, v_toBind_3610_);
lean_closure_set(v___f_3616_, 2, v___f_3615_);
v_sz_3617_ = lean_array_size(v_____do__lift_3613_);
v___x_3618_ = ((size_t)0ULL);
v___x_3619_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v_inst_3611_, v_____do__lift_3613_, v___f_3616_, v_sz_3617_, v___x_3618_, v___x_3614_);
v___x_3620_ = lean_apply_4(v_toBind_3610_, lean_box(0), lean_box(0), v___x_3619_, v___f_3612_);
return v___x_3620_;
}
}
LEAN_EXPORT lean_object* l_Lean_popScope___redArg(lean_object* v_inst_3621_, lean_object* v_inst_3622_, lean_object* v_inst_3623_){
_start:
{
lean_object* v_toApplicative_3624_; lean_object* v_toBind_3625_; lean_object* v_toPure_3626_; lean_object* v___x_3627_; lean_object* v___x_3628_; lean_object* v___f_3629_; lean_object* v___f_3630_; lean_object* v___x_3631_; 
v_toApplicative_3624_ = lean_ctor_get(v_inst_3621_, 0);
v_toBind_3625_ = lean_ctor_get(v_inst_3621_, 1);
lean_inc_n(v_toBind_3625_, 2);
v_toPure_3626_ = lean_ctor_get(v_toApplicative_3624_, 1);
lean_inc_n(v_toPure_3626_, 2);
v___x_3627_ = lean_obj_once(&l_Lean_pushScope___redArg___closed__0, &l_Lean_pushScope___redArg___closed__0_once, _init_l_Lean_pushScope___redArg___closed__0);
v___x_3628_ = lean_apply_2(v_inst_3623_, lean_box(0), v___x_3627_);
v___f_3629_ = lean_alloc_closure((void*)(l_Lean_pushScope___redArg___lam__0), 2, 1);
lean_closure_set(v___f_3629_, 0, v_toPure_3626_);
v___f_3630_ = lean_alloc_closure((void*)(l_Lean_popScope___redArg___lam__0), 6, 5);
lean_closure_set(v___f_3630_, 0, v_toPure_3626_);
lean_closure_set(v___f_3630_, 1, v_inst_3622_);
lean_closure_set(v___f_3630_, 2, v_toBind_3625_);
lean_closure_set(v___f_3630_, 3, v_inst_3621_);
lean_closure_set(v___f_3630_, 4, v___f_3629_);
v___x_3631_ = lean_apply_4(v_toBind_3625_, lean_box(0), lean_box(0), v___x_3628_, v___f_3630_);
return v___x_3631_;
}
}
LEAN_EXPORT lean_object* l_Lean_popScope(lean_object* v_m_3632_, lean_object* v_inst_3633_, lean_object* v_inst_3634_, lean_object* v_inst_3635_){
_start:
{
lean_object* v___x_3636_; 
v___x_3636_ = l_Lean_popScope___redArg(v_inst_3633_, v_inst_3634_, v_inst_3635_);
return v___x_3636_;
}
}
LEAN_EXPORT lean_object* l_Lean_setDelimitsLocal___redArg___lam__2(lean_object* v_a_3637_, lean_object* v_depth_3638_, lean_object* v_x_3639_){
_start:
{
lean_object* v___x_3640_; 
v___x_3640_ = l_Lean_ScopedEnvExtension_setDelimitsLocal___redArg(v_a_3637_, v_x_3639_, v_depth_3638_);
return v___x_3640_;
}
}
LEAN_EXPORT lean_object* l_Lean_setDelimitsLocal___redArg___lam__0(lean_object* v_inst_3641_, lean_object* v_depth_3642_, lean_object* v_toBind_3643_, lean_object* v___f_3644_, lean_object* v_a_3645_, lean_object* v_x_3646_, lean_object* v___y_3647_){
_start:
{
lean_object* v_modifyEnv_3648_; lean_object* v___f_3649_; lean_object* v___x_3650_; lean_object* v___x_3651_; 
v_modifyEnv_3648_ = lean_ctor_get(v_inst_3641_, 1);
lean_inc(v_modifyEnv_3648_);
lean_dec_ref(v_inst_3641_);
v___f_3649_ = lean_alloc_closure((void*)(l_Lean_setDelimitsLocal___redArg___lam__2), 3, 2);
lean_closure_set(v___f_3649_, 0, v_a_3645_);
lean_closure_set(v___f_3649_, 1, v_depth_3642_);
v___x_3650_ = lean_apply_1(v_modifyEnv_3648_, v___f_3649_);
v___x_3651_ = lean_apply_4(v_toBind_3643_, lean_box(0), lean_box(0), v___x_3650_, v___f_3644_);
return v___x_3651_;
}
}
LEAN_EXPORT lean_object* l_Lean_setDelimitsLocal___redArg___lam__1(lean_object* v_toPure_3652_, lean_object* v_inst_3653_, lean_object* v_depth_3654_, lean_object* v_toBind_3655_, lean_object* v_inst_3656_, lean_object* v___f_3657_, lean_object* v_____do__lift_3658_){
_start:
{
lean_object* v___x_3659_; lean_object* v___f_3660_; lean_object* v___f_3661_; size_t v_sz_3662_; size_t v___x_3663_; lean_object* v___x_3664_; lean_object* v___x_3665_; 
v___x_3659_ = lean_box(0);
v___f_3660_ = lean_alloc_closure((void*)(l_Lean_pushScope___redArg___lam__1), 3, 2);
lean_closure_set(v___f_3660_, 0, v___x_3659_);
lean_closure_set(v___f_3660_, 1, v_toPure_3652_);
lean_inc(v_toBind_3655_);
v___f_3661_ = lean_alloc_closure((void*)(l_Lean_setDelimitsLocal___redArg___lam__0), 7, 4);
lean_closure_set(v___f_3661_, 0, v_inst_3653_);
lean_closure_set(v___f_3661_, 1, v_depth_3654_);
lean_closure_set(v___f_3661_, 2, v_toBind_3655_);
lean_closure_set(v___f_3661_, 3, v___f_3660_);
v_sz_3662_ = lean_array_size(v_____do__lift_3658_);
v___x_3663_ = ((size_t)0ULL);
v___x_3664_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v_inst_3656_, v_____do__lift_3658_, v___f_3661_, v_sz_3662_, v___x_3663_, v___x_3659_);
v___x_3665_ = lean_apply_4(v_toBind_3655_, lean_box(0), lean_box(0), v___x_3664_, v___f_3657_);
return v___x_3665_;
}
}
LEAN_EXPORT lean_object* l_Lean_setDelimitsLocal___redArg(lean_object* v_inst_3666_, lean_object* v_inst_3667_, lean_object* v_inst_3668_, lean_object* v_depth_3669_){
_start:
{
lean_object* v_toApplicative_3670_; lean_object* v_toBind_3671_; lean_object* v_toPure_3672_; lean_object* v___x_3673_; lean_object* v___x_3674_; lean_object* v___f_3675_; lean_object* v___f_3676_; lean_object* v___x_3677_; 
v_toApplicative_3670_ = lean_ctor_get(v_inst_3666_, 0);
v_toBind_3671_ = lean_ctor_get(v_inst_3666_, 1);
lean_inc_n(v_toBind_3671_, 2);
v_toPure_3672_ = lean_ctor_get(v_toApplicative_3670_, 1);
lean_inc_n(v_toPure_3672_, 2);
v___x_3673_ = lean_obj_once(&l_Lean_pushScope___redArg___closed__0, &l_Lean_pushScope___redArg___closed__0_once, _init_l_Lean_pushScope___redArg___closed__0);
v___x_3674_ = lean_apply_2(v_inst_3668_, lean_box(0), v___x_3673_);
v___f_3675_ = lean_alloc_closure((void*)(l_Lean_pushScope___redArg___lam__0), 2, 1);
lean_closure_set(v___f_3675_, 0, v_toPure_3672_);
v___f_3676_ = lean_alloc_closure((void*)(l_Lean_setDelimitsLocal___redArg___lam__1), 7, 6);
lean_closure_set(v___f_3676_, 0, v_toPure_3672_);
lean_closure_set(v___f_3676_, 1, v_inst_3667_);
lean_closure_set(v___f_3676_, 2, v_depth_3669_);
lean_closure_set(v___f_3676_, 3, v_toBind_3671_);
lean_closure_set(v___f_3676_, 4, v_inst_3666_);
lean_closure_set(v___f_3676_, 5, v___f_3675_);
v___x_3677_ = lean_apply_4(v_toBind_3671_, lean_box(0), lean_box(0), v___x_3674_, v___f_3676_);
return v___x_3677_;
}
}
LEAN_EXPORT lean_object* l_Lean_setDelimitsLocal(lean_object* v_m_3678_, lean_object* v_inst_3679_, lean_object* v_inst_3680_, lean_object* v_inst_3681_, lean_object* v_depth_3682_){
_start:
{
lean_object* v___x_3683_; 
v___x_3683_ = l_Lean_setDelimitsLocal___redArg(v_inst_3679_, v_inst_3680_, v_inst_3681_, v_depth_3682_);
return v___x_3683_;
}
}
LEAN_EXPORT lean_object* l_Lean_activateScoped___redArg___lam__2(lean_object* v_a_3684_, lean_object* v_namespaceName_3685_, lean_object* v_x_3686_){
_start:
{
lean_object* v___x_3687_; 
v___x_3687_ = l_Lean_ScopedEnvExtension_activateScoped___redArg(v_a_3684_, v_x_3686_, v_namespaceName_3685_);
return v___x_3687_;
}
}
LEAN_EXPORT lean_object* l_Lean_activateScoped___redArg___lam__0(lean_object* v_inst_3688_, lean_object* v_namespaceName_3689_, lean_object* v_toBind_3690_, lean_object* v___f_3691_, lean_object* v_a_3692_, lean_object* v_x_3693_, lean_object* v___y_3694_){
_start:
{
lean_object* v_modifyEnv_3695_; lean_object* v___f_3696_; lean_object* v___x_3697_; lean_object* v___x_3698_; 
v_modifyEnv_3695_ = lean_ctor_get(v_inst_3688_, 1);
lean_inc(v_modifyEnv_3695_);
lean_dec_ref(v_inst_3688_);
v___f_3696_ = lean_alloc_closure((void*)(l_Lean_activateScoped___redArg___lam__2), 3, 2);
lean_closure_set(v___f_3696_, 0, v_a_3692_);
lean_closure_set(v___f_3696_, 1, v_namespaceName_3689_);
v___x_3697_ = lean_apply_1(v_modifyEnv_3695_, v___f_3696_);
v___x_3698_ = lean_apply_4(v_toBind_3690_, lean_box(0), lean_box(0), v___x_3697_, v___f_3691_);
return v___x_3698_;
}
}
LEAN_EXPORT lean_object* l_Lean_activateScoped___redArg___lam__1(lean_object* v_toPure_3699_, lean_object* v_inst_3700_, lean_object* v_namespaceName_3701_, lean_object* v_toBind_3702_, lean_object* v_inst_3703_, lean_object* v___f_3704_, lean_object* v_____do__lift_3705_){
_start:
{
lean_object* v___x_3706_; lean_object* v___f_3707_; lean_object* v___f_3708_; size_t v_sz_3709_; size_t v___x_3710_; lean_object* v___x_3711_; lean_object* v___x_3712_; 
v___x_3706_ = lean_box(0);
v___f_3707_ = lean_alloc_closure((void*)(l_Lean_pushScope___redArg___lam__1), 3, 2);
lean_closure_set(v___f_3707_, 0, v___x_3706_);
lean_closure_set(v___f_3707_, 1, v_toPure_3699_);
lean_inc(v_toBind_3702_);
v___f_3708_ = lean_alloc_closure((void*)(l_Lean_activateScoped___redArg___lam__0), 7, 4);
lean_closure_set(v___f_3708_, 0, v_inst_3700_);
lean_closure_set(v___f_3708_, 1, v_namespaceName_3701_);
lean_closure_set(v___f_3708_, 2, v_toBind_3702_);
lean_closure_set(v___f_3708_, 3, v___f_3707_);
v_sz_3709_ = lean_array_size(v_____do__lift_3705_);
v___x_3710_ = ((size_t)0ULL);
v___x_3711_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v_inst_3703_, v_____do__lift_3705_, v___f_3708_, v_sz_3709_, v___x_3710_, v___x_3706_);
v___x_3712_ = lean_apply_4(v_toBind_3702_, lean_box(0), lean_box(0), v___x_3711_, v___f_3704_);
return v___x_3712_;
}
}
LEAN_EXPORT lean_object* l_Lean_activateScoped___redArg(lean_object* v_inst_3713_, lean_object* v_inst_3714_, lean_object* v_inst_3715_, lean_object* v_namespaceName_3716_){
_start:
{
lean_object* v_toApplicative_3717_; lean_object* v_toBind_3718_; lean_object* v_toPure_3719_; lean_object* v___x_3720_; lean_object* v___x_3721_; lean_object* v___f_3722_; lean_object* v___f_3723_; lean_object* v___x_3724_; 
v_toApplicative_3717_ = lean_ctor_get(v_inst_3713_, 0);
v_toBind_3718_ = lean_ctor_get(v_inst_3713_, 1);
lean_inc_n(v_toBind_3718_, 2);
v_toPure_3719_ = lean_ctor_get(v_toApplicative_3717_, 1);
lean_inc_n(v_toPure_3719_, 2);
v___x_3720_ = lean_obj_once(&l_Lean_pushScope___redArg___closed__0, &l_Lean_pushScope___redArg___closed__0_once, _init_l_Lean_pushScope___redArg___closed__0);
v___x_3721_ = lean_apply_2(v_inst_3715_, lean_box(0), v___x_3720_);
v___f_3722_ = lean_alloc_closure((void*)(l_Lean_pushScope___redArg___lam__0), 2, 1);
lean_closure_set(v___f_3722_, 0, v_toPure_3719_);
v___f_3723_ = lean_alloc_closure((void*)(l_Lean_activateScoped___redArg___lam__1), 7, 6);
lean_closure_set(v___f_3723_, 0, v_toPure_3719_);
lean_closure_set(v___f_3723_, 1, v_inst_3714_);
lean_closure_set(v___f_3723_, 2, v_namespaceName_3716_);
lean_closure_set(v___f_3723_, 3, v_toBind_3718_);
lean_closure_set(v___f_3723_, 4, v_inst_3713_);
lean_closure_set(v___f_3723_, 5, v___f_3722_);
v___x_3724_ = lean_apply_4(v_toBind_3718_, lean_box(0), lean_box(0), v___x_3721_, v___f_3723_);
return v___x_3724_;
}
}
LEAN_EXPORT lean_object* l_Lean_activateScoped(lean_object* v_m_3725_, lean_object* v_inst_3726_, lean_object* v_inst_3727_, lean_object* v_inst_3728_, lean_object* v_namespaceName_3729_){
_start:
{
lean_object* v___x_3730_; 
v___x_3730_ = l_Lean_activateScoped___redArg(v_inst_3726_, v_inst_3727_, v_inst_3728_, v_namespaceName_3729_);
return v___x_3730_;
}
}
static lean_object* _init_l_Lean_SimpleScopedEnvExtension_Descr_name___autoParam(void){
_start:
{
lean_object* v___x_3731_; 
v___x_3731_ = lean_obj_once(&l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__28, &l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__28_once, _init_l_Lean_ScopedEnvExtension_Descr_name___autoParam___closed__28);
return v___x_3731_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerSimpleScopedEnvExtension___redArg___lam__0(lean_object* v___y_3732_){
_start:
{
lean_inc(v___y_3732_);
return v___y_3732_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerSimpleScopedEnvExtension___redArg___lam__0___boxed(lean_object* v___y_3733_){
_start:
{
lean_object* v_res_3734_; 
v_res_3734_ = l_Lean_registerSimpleScopedEnvExtension___redArg___lam__0(v___y_3733_);
lean_dec(v___y_3733_);
return v_res_3734_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerSimpleScopedEnvExtension___redArg___lam__1(lean_object* v_x_3735_, lean_object* v_a_3736_, lean_object* v___y_3737_){
_start:
{
lean_object* v___x_3739_; 
v___x_3739_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3739_, 0, v_a_3736_);
return v___x_3739_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerSimpleScopedEnvExtension___redArg___lam__1___boxed(lean_object* v_x_3740_, lean_object* v_a_3741_, lean_object* v___y_3742_, lean_object* v___y_3743_){
_start:
{
lean_object* v_res_3744_; 
v_res_3744_ = l_Lean_registerSimpleScopedEnvExtension___redArg___lam__1(v_x_3740_, v_a_3741_, v___y_3742_);
lean_dec_ref(v___y_3742_);
lean_dec(v_x_3740_);
return v_res_3744_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerSimpleScopedEnvExtension___redArg___lam__2(lean_object* v_initial_3745_){
_start:
{
lean_object* v___x_3747_; 
v___x_3747_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3747_, 0, v_initial_3745_);
return v___x_3747_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerSimpleScopedEnvExtension___redArg___lam__2___boxed(lean_object* v_initial_3748_, lean_object* v___y_3749_){
_start:
{
lean_object* v_res_3750_; 
v_res_3750_ = l_Lean_registerSimpleScopedEnvExtension___redArg___lam__2(v_initial_3748_);
return v_res_3750_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerSimpleScopedEnvExtension___redArg(lean_object* v_descr_3753_){
_start:
{
lean_object* v_name_3755_; lean_object* v_addEntry_3756_; lean_object* v_addImportedEntry_3757_; lean_object* v_initial_3758_; lean_object* v_finalizeImport_3759_; lean_object* v_exportEntry_x3f_3760_; uint8_t v_trackGen_3761_; uint8_t v_logWrites_3762_; lean_object* v_entryDecl_x3f_3763_; lean_object* v_importGlobals_3764_; lean_object* v___f_3765_; lean_object* v___f_3766_; lean_object* v___f_3767_; lean_object* v___x_3768_; lean_object* v___x_3769_; 
v_name_3755_ = lean_ctor_get(v_descr_3753_, 0);
lean_inc(v_name_3755_);
v_addEntry_3756_ = lean_ctor_get(v_descr_3753_, 1);
lean_inc(v_addEntry_3756_);
v_addImportedEntry_3757_ = lean_ctor_get(v_descr_3753_, 2);
lean_inc(v_addImportedEntry_3757_);
v_initial_3758_ = lean_ctor_get(v_descr_3753_, 3);
lean_inc(v_initial_3758_);
v_finalizeImport_3759_ = lean_ctor_get(v_descr_3753_, 4);
lean_inc(v_finalizeImport_3759_);
v_exportEntry_x3f_3760_ = lean_ctor_get(v_descr_3753_, 5);
lean_inc_ref(v_exportEntry_x3f_3760_);
v_trackGen_3761_ = lean_ctor_get_uint8(v_descr_3753_, sizeof(void*)*8);
v_logWrites_3762_ = lean_ctor_get_uint8(v_descr_3753_, sizeof(void*)*8 + 1);
v_entryDecl_x3f_3763_ = lean_ctor_get(v_descr_3753_, 6);
lean_inc(v_entryDecl_x3f_3763_);
v_importGlobals_3764_ = lean_ctor_get(v_descr_3753_, 7);
lean_inc_ref(v_importGlobals_3764_);
lean_dec_ref(v_descr_3753_);
v___f_3765_ = ((lean_object*)(l_Lean_registerSimpleScopedEnvExtension___redArg___closed__0));
v___f_3766_ = ((lean_object*)(l_Lean_registerSimpleScopedEnvExtension___redArg___closed__1));
v___f_3767_ = lean_alloc_closure((void*)(l_Lean_registerSimpleScopedEnvExtension___redArg___lam__2___boxed), 2, 1);
lean_closure_set(v___f_3767_, 0, v_initial_3758_);
v___x_3768_ = lean_alloc_ctor(0, 10, 2);
lean_ctor_set(v___x_3768_, 0, v_name_3755_);
lean_ctor_set(v___x_3768_, 1, v___f_3767_);
lean_ctor_set(v___x_3768_, 2, v___f_3766_);
lean_ctor_set(v___x_3768_, 3, v___f_3765_);
lean_ctor_set(v___x_3768_, 4, v_addEntry_3756_);
lean_ctor_set(v___x_3768_, 5, v_addImportedEntry_3757_);
lean_ctor_set(v___x_3768_, 6, v_finalizeImport_3759_);
lean_ctor_set(v___x_3768_, 7, v_exportEntry_x3f_3760_);
lean_ctor_set(v___x_3768_, 8, v_entryDecl_x3f_3763_);
lean_ctor_set(v___x_3768_, 9, v_importGlobals_3764_);
lean_ctor_set_uint8(v___x_3768_, sizeof(void*)*10, v_trackGen_3761_);
lean_ctor_set_uint8(v___x_3768_, sizeof(void*)*10 + 1, v_logWrites_3762_);
v___x_3769_ = l_Lean_registerScopedEnvExtensionUnsafe___redArg(v___x_3768_);
return v___x_3769_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerSimpleScopedEnvExtension___redArg___boxed(lean_object* v_descr_3770_, lean_object* v_a_3771_){
_start:
{
lean_object* v_res_3772_; 
v_res_3772_ = l_Lean_registerSimpleScopedEnvExtension___redArg(v_descr_3770_);
return v_res_3772_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerSimpleScopedEnvExtension(lean_object* v_00_u03b1_3773_, lean_object* v_00_u03c3_3774_, lean_object* v_descr_3775_){
_start:
{
lean_object* v___x_3777_; 
v___x_3777_ = l_Lean_registerSimpleScopedEnvExtension___redArg(v_descr_3775_);
return v___x_3777_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerSimpleScopedEnvExtension___boxed(lean_object* v_00_u03b1_3778_, lean_object* v_00_u03c3_3779_, lean_object* v_descr_3780_, lean_object* v_a_3781_){
_start:
{
lean_object* v_res_3782_; 
v_res_3782_ = l_Lean_registerSimpleScopedEnvExtension(v_00_u03b1_3778_, v_00_u03c3_3779_, v_descr_3780_);
return v_res_3782_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ScopedEnvExtension_0__Lean_registerSimpleScopedEnvExtensionWithSummaries_unsafe__1___redArg(lean_object* v_summary_x3f_3783_){
_start:
{
lean_inc(v_summary_x3f_3783_);
return v_summary_x3f_3783_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ScopedEnvExtension_0__Lean_registerSimpleScopedEnvExtensionWithSummaries_unsafe__1___redArg___boxed(lean_object* v_summary_x3f_3784_){
_start:
{
lean_object* v_res_3785_; 
v_res_3785_ = l___private_Lean_ScopedEnvExtension_0__Lean_registerSimpleScopedEnvExtensionWithSummaries_unsafe__1___redArg(v_summary_x3f_3784_);
lean_dec(v_summary_x3f_3784_);
return v_res_3785_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ScopedEnvExtension_0__Lean_registerSimpleScopedEnvExtensionWithSummaries_unsafe__1(lean_object* v_00_u03b9_3786_, lean_object* v_summary_x3f_3787_){
_start:
{
lean_inc(v_summary_x3f_3787_);
return v_summary_x3f_3787_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ScopedEnvExtension_0__Lean_registerSimpleScopedEnvExtensionWithSummaries_unsafe__1___boxed(lean_object* v_00_u03b9_3788_, lean_object* v_summary_x3f_3789_){
_start:
{
lean_object* v_res_3790_; 
v_res_3790_ = l___private_Lean_ScopedEnvExtension_0__Lean_registerSimpleScopedEnvExtensionWithSummaries_unsafe__1(v_00_u03b9_3788_, v_summary_x3f_3789_);
lean_dec(v_summary_x3f_3789_);
return v_res_3790_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerSimpleScopedEnvExtensionWithSummaries___redArg___lam__0(lean_object* v_s_3791_, lean_object* v_x_3792_){
_start:
{
return v_s_3791_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerSimpleScopedEnvExtensionWithSummaries___redArg___lam__1(lean_object* v_x_3793_){
_start:
{
lean_object* v___x_3794_; 
v___x_3794_ = lean_box(0);
return v___x_3794_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerSimpleScopedEnvExtensionWithSummaries___redArg___lam__2(lean_object* v_x_3797_){
_start:
{
lean_object* v___x_3798_; 
v___x_3798_ = ((lean_object*)(l_Lean_registerSimpleScopedEnvExtensionWithSummaries___redArg___lam__2___closed__0));
return v___x_3798_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_registerSimpleScopedEnvExtensionWithSummaries_spec__0(lean_object* v_summaryName_3802_, lean_object* v_as_3803_, size_t v_sz_3804_, size_t v_i_3805_, lean_object* v_b_3806_){
_start:
{
uint8_t v___x_3807_; 
v___x_3807_ = lean_usize_dec_lt(v_i_3805_, v_sz_3804_);
if (v___x_3807_ == 0)
{
lean_inc_ref(v_b_3806_);
return v_b_3806_;
}
else
{
lean_object* v_a_3808_; lean_object* v_name_3809_; lean_object* v___x_3810_; uint8_t v___x_3811_; 
v_a_3808_ = lean_array_uget_borrowed(v_as_3803_, v_i_3805_);
v_name_3809_ = lean_ctor_get(v_a_3808_, 1);
v___x_3810_ = lean_box(0);
v___x_3811_ = lean_name_eq(v_name_3809_, v_summaryName_3802_);
if (v___x_3811_ == 0)
{
lean_object* v___x_3812_; size_t v___x_3813_; size_t v___x_3814_; 
v___x_3812_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_registerSimpleScopedEnvExtensionWithSummaries_spec__0___closed__0));
v___x_3813_ = ((size_t)1ULL);
v___x_3814_ = lean_usize_add(v_i_3805_, v___x_3813_);
v_i_3805_ = v___x_3814_;
v_b_3806_ = v___x_3812_;
goto _start;
}
else
{
lean_object* v___x_3816_; lean_object* v___x_3817_; lean_object* v___x_3818_; 
lean_inc(v_a_3808_);
v___x_3816_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3816_, 0, v_a_3808_);
v___x_3817_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3817_, 0, v___x_3816_);
v___x_3818_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3818_, 0, v___x_3817_);
lean_ctor_set(v___x_3818_, 1, v___x_3810_);
return v___x_3818_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_registerSimpleScopedEnvExtensionWithSummaries_spec__0___boxed(lean_object* v_summaryName_3819_, lean_object* v_as_3820_, lean_object* v_sz_3821_, lean_object* v_i_3822_, lean_object* v_b_3823_){
_start:
{
size_t v_sz_boxed_3824_; size_t v_i_boxed_3825_; lean_object* v_res_3826_; 
v_sz_boxed_3824_ = lean_unbox_usize(v_sz_3821_);
lean_dec(v_sz_3821_);
v_i_boxed_3825_ = lean_unbox_usize(v_i_3822_);
lean_dec(v_i_3822_);
v_res_3826_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_registerSimpleScopedEnvExtensionWithSummaries_spec__0(v_summaryName_3819_, v_as_3820_, v_sz_boxed_3824_, v_i_boxed_3825_, v_b_3823_);
lean_dec_ref(v_b_3823_);
lean_dec_ref(v_as_3820_);
lean_dec(v_summaryName_3819_);
return v_res_3826_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_registerSimpleScopedEnvExtensionWithSummaries_spec__1___redArg(lean_object* v_val_3827_, lean_object* v___x_3828_, size_t v_sz_3829_, size_t v_i_3830_, lean_object* v_bs_3831_){
_start:
{
uint8_t v___x_3832_; 
v___x_3832_ = lean_usize_dec_lt(v_i_3830_, v_sz_3829_);
if (v___x_3832_ == 0)
{
return v_bs_3831_;
}
else
{
lean_object* v___x_3833_; lean_object* v_v_3834_; lean_object* v___x_3835_; lean_object* v_bs_x27_3836_; lean_object* v___y_3838_; lean_object* v___x_3843_; uint8_t v___x_3844_; lean_object* v___x_3845_; lean_object* v___x_3846_; uint8_t v___x_3847_; 
v___x_3833_ = l_Lean_instInhabitedEnvExtensionState;
v_v_3834_ = lean_array_uget(v_bs_3831_, v_i_3830_);
v___x_3835_ = lean_unsigned_to_nat(0u);
v_bs_x27_3836_ = lean_array_uset(v_bs_3831_, v_i_3830_, v___x_3835_);
v___x_3843_ = lean_usize_to_nat(v_i_3830_);
v___x_3844_ = 0;
v___x_3845_ = l_Lean_PersistentEnvExtension_getModuleEntries___redArg(v___x_3833_, v_val_3827_, v___x_3828_, v___x_3843_, v___x_3844_);
lean_dec(v___x_3843_);
v___x_3846_ = lean_array_get_size(v___x_3845_);
v___x_3847_ = lean_nat_dec_lt(v___x_3835_, v___x_3846_);
if (v___x_3847_ == 0)
{
lean_object* v___x_3848_; lean_object* v___x_3849_; 
lean_dec_ref(v___x_3845_);
v___x_3848_ = lean_box(0);
v___x_3849_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3849_, 0, v___x_3848_);
lean_ctor_set(v___x_3849_, 1, v_v_3834_);
v___y_3838_ = v___x_3849_;
goto v___jp_3837_;
}
else
{
lean_object* v___x_3850_; lean_object* v___x_3851_; lean_object* v___x_3852_; 
v___x_3850_ = lean_array_fget(v___x_3845_, v___x_3835_);
lean_dec_ref(v___x_3845_);
v___x_3851_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3851_, 0, v___x_3850_);
v___x_3852_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3852_, 0, v___x_3851_);
lean_ctor_set(v___x_3852_, 1, v_v_3834_);
v___y_3838_ = v___x_3852_;
goto v___jp_3837_;
}
v___jp_3837_:
{
size_t v___x_3839_; size_t v___x_3840_; lean_object* v___x_3841_; 
v___x_3839_ = ((size_t)1ULL);
v___x_3840_ = lean_usize_add(v_i_3830_, v___x_3839_);
v___x_3841_ = lean_array_uset(v_bs_x27_3836_, v_i_3830_, v___y_3838_);
v_i_3830_ = v___x_3840_;
v_bs_3831_ = v___x_3841_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_registerSimpleScopedEnvExtensionWithSummaries_spec__1___redArg___boxed(lean_object* v_val_3853_, lean_object* v___x_3854_, lean_object* v_sz_3855_, lean_object* v_i_3856_, lean_object* v_bs_3857_){
_start:
{
size_t v_sz_boxed_3858_; size_t v_i_boxed_3859_; lean_object* v_res_3860_; 
v_sz_boxed_3858_ = lean_unbox_usize(v_sz_3855_);
lean_dec(v_sz_3855_);
v_i_boxed_3859_ = lean_unbox_usize(v_i_3856_);
lean_dec(v_i_3856_);
v_res_3860_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_registerSimpleScopedEnvExtensionWithSummaries_spec__1___redArg(v_val_3853_, v___x_3854_, v_sz_boxed_3858_, v_i_boxed_3859_, v_bs_3857_);
lean_dec_ref(v___x_3854_);
lean_dec_ref(v_val_3853_);
return v_res_3860_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerSimpleScopedEnvExtensionWithSummaries___redArg___lam__3(lean_object* v_summaryName_3863_, lean_object* v_addImported_3864_, lean_object* v_initial_3865_, lean_object* v_as_3866_, lean_object* v___y_3867_){
_start:
{
lean_object* v___x_3869_; lean_object* v___x_3870_; lean_object* v___x_3871_; size_t v_sz_3872_; size_t v___x_3873_; lean_object* v___x_3874_; lean_object* v_fst_3875_; 
v___x_3869_ = l_Lean_persistentEnvExtensionsRef;
v___x_3870_ = lean_st_ref_get(v___x_3869_);
v___x_3871_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_registerSimpleScopedEnvExtensionWithSummaries_spec__0___closed__0));
v_sz_3872_ = lean_array_size(v___x_3870_);
v___x_3873_ = ((size_t)0ULL);
v___x_3874_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_registerSimpleScopedEnvExtensionWithSummaries_spec__0(v_summaryName_3863_, v___x_3870_, v_sz_3872_, v___x_3873_, v___x_3871_);
lean_dec(v___x_3870_);
v_fst_3875_ = lean_ctor_get(v___x_3874_, 0);
lean_inc(v_fst_3875_);
lean_dec_ref(v___x_3874_);
if (lean_obj_tag(v_fst_3875_) == 0)
{
lean_dec_ref(v_as_3866_);
lean_dec(v_initial_3865_);
lean_dec_ref(v_addImported_3864_);
goto v___jp_3876_;
}
else
{
lean_object* v_val_3885_; 
v_val_3885_ = lean_ctor_get(v_fst_3875_, 0);
lean_inc(v_val_3885_);
lean_dec_ref_known(v_fst_3875_, 1);
if (lean_obj_tag(v_val_3885_) == 1)
{
lean_object* v_val_3886_; lean_object* v_env_3887_; size_t v_sz_3888_; lean_object* v___x_3889_; lean_object* v___x_3890_; 
lean_dec(v_summaryName_3863_);
v_val_3886_ = lean_ctor_get(v_val_3885_, 0);
lean_inc(v_val_3886_);
lean_dec_ref_known(v_val_3885_, 1);
v_env_3887_ = lean_ctor_get(v___y_3867_, 0);
v_sz_3888_ = lean_array_size(v_as_3866_);
v___x_3889_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_registerSimpleScopedEnvExtensionWithSummaries_spec__1___redArg(v_val_3886_, v_env_3887_, v_sz_3888_, v___x_3873_, v_as_3866_);
lean_dec(v_val_3886_);
lean_inc_ref(v___y_3867_);
v___x_3890_ = lean_apply_4(v_addImported_3864_, v_initial_3865_, v___x_3889_, v___y_3867_, lean_box(0));
return v___x_3890_;
}
else
{
lean_dec(v_val_3885_);
lean_dec_ref(v_as_3866_);
lean_dec(v_initial_3865_);
lean_dec_ref(v_addImported_3864_);
goto v___jp_3876_;
}
}
v___jp_3876_:
{
lean_object* v___x_3877_; uint8_t v___x_3878_; lean_object* v___x_3879_; lean_object* v___x_3880_; lean_object* v___x_3881_; lean_object* v___x_3882_; lean_object* v___x_3883_; lean_object* v___x_3884_; 
v___x_3877_ = ((lean_object*)(l_Lean_registerSimpleScopedEnvExtensionWithSummaries___redArg___lam__3___closed__0));
v___x_3878_ = 1;
v___x_3879_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_summaryName_3863_, v___x_3878_);
v___x_3880_ = lean_string_append(v___x_3877_, v___x_3879_);
lean_dec_ref(v___x_3879_);
v___x_3881_ = ((lean_object*)(l_Lean_registerSimpleScopedEnvExtensionWithSummaries___redArg___lam__3___closed__1));
v___x_3882_ = lean_string_append(v___x_3880_, v___x_3881_);
v___x_3883_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v___x_3883_, 0, v___x_3882_);
v___x_3884_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3884_, 0, v___x_3883_);
return v___x_3884_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_registerSimpleScopedEnvExtensionWithSummaries___redArg___lam__3___boxed(lean_object* v_summaryName_3891_, lean_object* v_addImported_3892_, lean_object* v_initial_3893_, lean_object* v_as_3894_, lean_object* v___y_3895_, lean_object* v___y_3896_){
_start:
{
lean_object* v_res_3897_; 
v_res_3897_ = l_Lean_registerSimpleScopedEnvExtensionWithSummaries___redArg___lam__3(v_summaryName_3891_, v_addImported_3892_, v_initial_3893_, v_as_3894_, v___y_3895_);
lean_dec_ref(v___y_3895_);
return v_res_3897_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_registerSimpleScopedEnvExtensionWithSummaries_spec__2_spec__2___redArg(lean_object* v_as_3898_, size_t v_i_3899_, size_t v_stop_3900_, lean_object* v_b_3901_){
_start:
{
uint8_t v___x_3902_; 
v___x_3902_ = lean_usize_dec_eq(v_i_3899_, v_stop_3900_);
if (v___x_3902_ == 0)
{
lean_object* v___y_3904_; lean_object* v___x_3908_; 
v___x_3908_ = lean_array_uget_borrowed(v_as_3898_, v_i_3899_);
if (lean_obj_tag(v___x_3908_) == 0)
{
lean_object* v_a_3909_; lean_object* v___x_3910_; 
v_a_3909_ = lean_ctor_get(v___x_3908_, 0);
lean_inc(v_a_3909_);
v___x_3910_ = lean_array_push(v_b_3901_, v_a_3909_);
v___y_3904_ = v___x_3910_;
goto v___jp_3903_;
}
else
{
v___y_3904_ = v_b_3901_;
goto v___jp_3903_;
}
v___jp_3903_:
{
size_t v___x_3905_; size_t v___x_3906_; 
v___x_3905_ = ((size_t)1ULL);
v___x_3906_ = lean_usize_add(v_i_3899_, v___x_3905_);
v_i_3899_ = v___x_3906_;
v_b_3901_ = v___y_3904_;
goto _start;
}
}
else
{
return v_b_3901_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_registerSimpleScopedEnvExtensionWithSummaries_spec__2_spec__2___redArg___boxed(lean_object* v_as_3911_, lean_object* v_i_3912_, lean_object* v_stop_3913_, lean_object* v_b_3914_){
_start:
{
size_t v_i_boxed_3915_; size_t v_stop_boxed_3916_; lean_object* v_res_3917_; 
v_i_boxed_3915_ = lean_unbox_usize(v_i_3912_);
lean_dec(v_i_3912_);
v_stop_boxed_3916_ = lean_unbox_usize(v_stop_3913_);
lean_dec(v_stop_3913_);
v_res_3917_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_registerSimpleScopedEnvExtensionWithSummaries_spec__2_spec__2___redArg(v_as_3911_, v_i_boxed_3915_, v_stop_boxed_3916_, v_b_3914_);
lean_dec_ref(v_as_3911_);
return v_res_3917_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lean_registerSimpleScopedEnvExtensionWithSummaries_spec__2___redArg(lean_object* v_as_3918_, lean_object* v_start_3919_, lean_object* v_stop_3920_){
_start:
{
lean_object* v___x_3921_; uint8_t v___x_3922_; 
v___x_3921_ = ((lean_object*)(l_Lean_registerSimpleScopedEnvExtensionWithSummaries___redArg___lam__2___closed__0));
v___x_3922_ = lean_nat_dec_lt(v_start_3919_, v_stop_3920_);
if (v___x_3922_ == 0)
{
return v___x_3921_;
}
else
{
lean_object* v___x_3923_; uint8_t v___x_3924_; 
v___x_3923_ = lean_array_get_size(v_as_3918_);
v___x_3924_ = lean_nat_dec_le(v_stop_3920_, v___x_3923_);
if (v___x_3924_ == 0)
{
uint8_t v___x_3925_; 
v___x_3925_ = lean_nat_dec_lt(v_start_3919_, v___x_3923_);
if (v___x_3925_ == 0)
{
return v___x_3921_;
}
else
{
size_t v___x_3926_; size_t v___x_3927_; lean_object* v___x_3928_; 
v___x_3926_ = lean_usize_of_nat(v_start_3919_);
v___x_3927_ = lean_usize_of_nat(v___x_3923_);
v___x_3928_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_registerSimpleScopedEnvExtensionWithSummaries_spec__2_spec__2___redArg(v_as_3918_, v___x_3926_, v___x_3927_, v___x_3921_);
return v___x_3928_;
}
}
else
{
size_t v___x_3929_; size_t v___x_3930_; lean_object* v___x_3931_; 
v___x_3929_ = lean_usize_of_nat(v_start_3919_);
v___x_3930_ = lean_usize_of_nat(v_stop_3920_);
v___x_3931_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_registerSimpleScopedEnvExtensionWithSummaries_spec__2_spec__2___redArg(v_as_3918_, v___x_3929_, v___x_3930_, v___x_3921_);
return v___x_3931_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lean_registerSimpleScopedEnvExtensionWithSummaries_spec__2___redArg___boxed(lean_object* v_as_3932_, lean_object* v_start_3933_, lean_object* v_stop_3934_){
_start:
{
lean_object* v_res_3935_; 
v_res_3935_ = l_Array_filterMapM___at___00Lean_registerSimpleScopedEnvExtensionWithSummaries_spec__2___redArg(v_as_3932_, v_start_3933_, v_stop_3934_);
lean_dec(v_stop_3934_);
lean_dec(v_start_3933_);
lean_dec_ref(v_as_3932_);
return v_res_3935_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerSimpleScopedEnvExtensionWithSummaries___redArg___lam__4(lean_object* v_build_3936_, lean_object* v_env_3937_, lean_object* v_es_3938_){
_start:
{
lean_object* v___x_3939_; lean_object* v___x_3940_; lean_object* v___x_3941_; lean_object* v___x_3942_; uint8_t v___x_3943_; 
v___x_3939_ = lean_unsigned_to_nat(0u);
v___x_3940_ = lean_array_get_size(v_es_3938_);
v___x_3941_ = l_Array_filterMapM___at___00Lean_registerSimpleScopedEnvExtensionWithSummaries_spec__2___redArg(v_es_3938_, v___x_3939_, v___x_3940_);
v___x_3942_ = lean_array_get_size(v___x_3941_);
v___x_3943_ = lean_nat_dec_eq(v___x_3942_, v___x_3939_);
if (v___x_3943_ == 0)
{
lean_object* v___x_3944_; lean_object* v___x_3945_; lean_object* v___x_3946_; lean_object* v___x_3947_; 
v___x_3944_ = lean_apply_2(v_build_3936_, v_env_3937_, v___x_3941_);
v___x_3945_ = lean_unsigned_to_nat(1u);
v___x_3946_ = lean_mk_empty_array_with_capacity(v___x_3945_);
v___x_3947_ = lean_array_push(v___x_3946_, v___x_3944_);
return v___x_3947_;
}
else
{
lean_object* v___x_3948_; 
lean_dec_ref(v___x_3941_);
lean_dec_ref(v_env_3937_);
lean_dec(v_build_3936_);
v___x_3948_ = ((lean_object*)(l_Lean_registerSimpleScopedEnvExtensionWithSummaries___redArg___lam__2___closed__0));
return v___x_3948_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_registerSimpleScopedEnvExtensionWithSummaries___redArg___lam__4___boxed(lean_object* v_build_3949_, lean_object* v_env_3950_, lean_object* v_es_3951_){
_start:
{
lean_object* v_res_3952_; 
v_res_3952_ = l_Lean_registerSimpleScopedEnvExtensionWithSummaries___redArg___lam__4(v_build_3949_, v_env_3950_, v_es_3951_);
lean_dec_ref(v_es_3951_);
return v_res_3952_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerSimpleScopedEnvExtensionWithSummaries___redArg___lam__5(lean_object* v_a_3953_, lean_object* v___x_3954_, lean_object* v_build_3955_, lean_object* v_env_3956_, lean_object* v_x_3957_){
_start:
{
lean_object* v_ext_3958_; lean_object* v_toEnvExtension_3959_; lean_object* v_descr_3960_; lean_object* v_asyncMode_3961_; lean_object* v___x_3962_; uint8_t v___x_3963_; lean_object* v___x_3964_; lean_object* v___x_3965_; lean_object* v_exported_3966_; lean_object* v_server_3967_; lean_object* v_private_3968_; lean_object* v___x_3970_; uint8_t v_isShared_3971_; uint8_t v_isSharedCheck_3978_; 
v_ext_3958_ = lean_ctor_get(v_a_3953_, 1);
lean_inc_ref(v_ext_3958_);
v_toEnvExtension_3959_ = lean_ctor_get(v_ext_3958_, 0);
v_descr_3960_ = lean_ctor_get(v_a_3953_, 0);
lean_inc_ref(v_descr_3960_);
lean_dec_ref(v_a_3953_);
v_asyncMode_3961_ = lean_ctor_get(v_toEnvExtension_3959_, 2);
lean_inc(v_asyncMode_3961_);
v___x_3962_ = lean_box(0);
v___x_3963_ = 0;
lean_inc_ref_n(v_env_3956_, 2);
v___x_3964_ = l_Lean_PersistentEnvExtension_getState___redArg(v___x_3954_, v_ext_3958_, v_env_3956_, v_asyncMode_3961_, v___x_3962_, v___x_3963_);
lean_dec(v_asyncMode_3961_);
lean_dec_ref(v_ext_3958_);
v___x_3965_ = l_Lean_ScopedEnvExtension_exportEntriesFn___redArg(v_descr_3960_, v_env_3956_, v___x_3964_);
v_exported_3966_ = lean_ctor_get(v___x_3965_, 0);
v_server_3967_ = lean_ctor_get(v___x_3965_, 1);
v_private_3968_ = lean_ctor_get(v___x_3965_, 2);
v_isSharedCheck_3978_ = !lean_is_exclusive(v___x_3965_);
if (v_isSharedCheck_3978_ == 0)
{
v___x_3970_ = v___x_3965_;
v_isShared_3971_ = v_isSharedCheck_3978_;
goto v_resetjp_3969_;
}
else
{
lean_inc(v_private_3968_);
lean_inc(v_server_3967_);
lean_inc(v_exported_3966_);
lean_dec(v___x_3965_);
v___x_3970_ = lean_box(0);
v_isShared_3971_ = v_isSharedCheck_3978_;
goto v_resetjp_3969_;
}
v_resetjp_3969_:
{
lean_object* v___x_3972_; lean_object* v___x_3973_; lean_object* v___x_3974_; lean_object* v___x_3976_; 
lean_inc_ref_n(v_env_3956_, 2);
lean_inc_n(v_build_3955_, 2);
v___x_3972_ = l_Lean_registerSimpleScopedEnvExtensionWithSummaries___redArg___lam__4(v_build_3955_, v_env_3956_, v_exported_3966_);
lean_dec(v_exported_3966_);
v___x_3973_ = l_Lean_registerSimpleScopedEnvExtensionWithSummaries___redArg___lam__4(v_build_3955_, v_env_3956_, v_server_3967_);
lean_dec(v_server_3967_);
v___x_3974_ = l_Lean_registerSimpleScopedEnvExtensionWithSummaries___redArg___lam__4(v_build_3955_, v_env_3956_, v_private_3968_);
lean_dec(v_private_3968_);
if (v_isShared_3971_ == 0)
{
lean_ctor_set(v___x_3970_, 2, v___x_3974_);
lean_ctor_set(v___x_3970_, 1, v___x_3973_);
lean_ctor_set(v___x_3970_, 0, v___x_3972_);
v___x_3976_ = v___x_3970_;
goto v_reusejp_3975_;
}
else
{
lean_object* v_reuseFailAlloc_3977_; 
v_reuseFailAlloc_3977_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_3977_, 0, v___x_3972_);
lean_ctor_set(v_reuseFailAlloc_3977_, 1, v___x_3973_);
lean_ctor_set(v_reuseFailAlloc_3977_, 2, v___x_3974_);
v___x_3976_ = v_reuseFailAlloc_3977_;
goto v_reusejp_3975_;
}
v_reusejp_3975_:
{
return v___x_3976_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_registerSimpleScopedEnvExtensionWithSummaries___redArg___lam__6(lean_object* v___x_3979_){
_start:
{
lean_object* v___x_3981_; 
v___x_3981_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3981_, 0, v___x_3979_);
return v___x_3981_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerSimpleScopedEnvExtensionWithSummaries___redArg___lam__6___boxed(lean_object* v___x_3982_, lean_object* v___y_3983_){
_start:
{
lean_object* v_res_3984_; 
v_res_3984_ = l_Lean_registerSimpleScopedEnvExtensionWithSummaries___redArg___lam__6(v___x_3982_);
return v_res_3984_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerSimpleScopedEnvExtensionWithSummaries___redArg___lam__7(lean_object* v___x_3985_, lean_object* v_x_3986_, lean_object* v___y_3987_){
_start:
{
lean_object* v___x_3989_; 
v___x_3989_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3989_, 0, v___x_3985_);
return v___x_3989_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerSimpleScopedEnvExtensionWithSummaries___redArg___lam__7___boxed(lean_object* v___x_3990_, lean_object* v_x_3991_, lean_object* v___y_3992_, lean_object* v___y_3993_){
_start:
{
lean_object* v_res_3994_; 
v_res_3994_ = l_Lean_registerSimpleScopedEnvExtensionWithSummaries___redArg___lam__7(v___x_3990_, v_x_3991_, v___y_3992_);
lean_dec_ref(v___y_3992_);
lean_dec_ref(v_x_3991_);
return v_res_3994_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerSimpleScopedEnvExtensionWithSummaries___redArg(lean_object* v_descr_4005_, lean_object* v_build_4006_, lean_object* v_addImported_4007_){
_start:
{
lean_object* v_name_4009_; lean_object* v_addEntry_4010_; lean_object* v_addImportedEntry_4011_; lean_object* v_initial_4012_; lean_object* v_finalizeImport_4013_; lean_object* v_exportEntry_x3f_4014_; uint8_t v_trackGen_4015_; uint8_t v_logWrites_4016_; lean_object* v_entryDecl_x3f_4017_; lean_object* v___x_4019_; uint8_t v_isShared_4020_; uint8_t v_isSharedCheck_4058_; 
v_name_4009_ = lean_ctor_get(v_descr_4005_, 0);
v_addEntry_4010_ = lean_ctor_get(v_descr_4005_, 1);
v_addImportedEntry_4011_ = lean_ctor_get(v_descr_4005_, 2);
v_initial_4012_ = lean_ctor_get(v_descr_4005_, 3);
v_finalizeImport_4013_ = lean_ctor_get(v_descr_4005_, 4);
v_exportEntry_x3f_4014_ = lean_ctor_get(v_descr_4005_, 5);
v_trackGen_4015_ = lean_ctor_get_uint8(v_descr_4005_, sizeof(void*)*8);
v_logWrites_4016_ = lean_ctor_get_uint8(v_descr_4005_, sizeof(void*)*8 + 1);
v_entryDecl_x3f_4017_ = lean_ctor_get(v_descr_4005_, 6);
v_isSharedCheck_4058_ = !lean_is_exclusive(v_descr_4005_);
if (v_isSharedCheck_4058_ == 0)
{
lean_object* v_unused_4059_; 
v_unused_4059_ = lean_ctor_get(v_descr_4005_, 7);
lean_dec(v_unused_4059_);
v___x_4019_ = v_descr_4005_;
v_isShared_4020_ = v_isSharedCheck_4058_;
goto v_resetjp_4018_;
}
else
{
lean_inc(v_entryDecl_x3f_4017_);
lean_inc(v_exportEntry_x3f_4014_);
lean_inc(v_finalizeImport_4013_);
lean_inc(v_initial_4012_);
lean_inc(v_addImportedEntry_4011_);
lean_inc(v_addEntry_4010_);
lean_inc(v_name_4009_);
lean_dec(v_descr_4005_);
v___x_4019_ = lean_box(0);
v_isShared_4020_ = v_isSharedCheck_4058_;
goto v_resetjp_4018_;
}
v_resetjp_4018_:
{
lean_object* v___f_4021_; lean_object* v___f_4022_; lean_object* v___f_4023_; lean_object* v___x_4024_; lean_object* v_summaryName_4025_; lean_object* v___f_4026_; lean_object* v___x_4027_; lean_object* v___x_4029_; 
v___f_4021_ = ((lean_object*)(l_Lean_registerSimpleScopedEnvExtensionWithSummaries___redArg___closed__0));
v___f_4022_ = ((lean_object*)(l_Lean_registerSimpleScopedEnvExtensionWithSummaries___redArg___closed__1));
v___f_4023_ = ((lean_object*)(l_Lean_registerSimpleScopedEnvExtensionWithSummaries___redArg___closed__2));
v___x_4024_ = ((lean_object*)(l_Lean_registerSimpleScopedEnvExtensionWithSummaries___redArg___closed__4));
lean_inc(v_name_4009_);
v_summaryName_4025_ = l_Lean_Name_append(v_name_4009_, v___x_4024_);
lean_inc(v_initial_4012_);
lean_inc(v_summaryName_4025_);
v___f_4026_ = lean_alloc_closure((void*)(l_Lean_registerSimpleScopedEnvExtensionWithSummaries___redArg___lam__3___boxed), 6, 3);
lean_closure_set(v___f_4026_, 0, v_summaryName_4025_);
lean_closure_set(v___f_4026_, 1, v_addImported_4007_);
lean_closure_set(v___f_4026_, 2, v_initial_4012_);
v___x_4027_ = lean_obj_once(&l_Lean_ScopedEnvExtension_instInhabitedStateStack_default___closed__0, &l_Lean_ScopedEnvExtension_instInhabitedStateStack_default___closed__0_once, _init_l_Lean_ScopedEnvExtension_instInhabitedStateStack_default___closed__0);
if (v_isShared_4020_ == 0)
{
lean_ctor_set(v___x_4019_, 7, v___f_4026_);
v___x_4029_ = v___x_4019_;
goto v_reusejp_4028_;
}
else
{
lean_object* v_reuseFailAlloc_4057_; 
v_reuseFailAlloc_4057_ = lean_alloc_ctor(0, 8, 2);
lean_ctor_set(v_reuseFailAlloc_4057_, 0, v_name_4009_);
lean_ctor_set(v_reuseFailAlloc_4057_, 1, v_addEntry_4010_);
lean_ctor_set(v_reuseFailAlloc_4057_, 2, v_addImportedEntry_4011_);
lean_ctor_set(v_reuseFailAlloc_4057_, 3, v_initial_4012_);
lean_ctor_set(v_reuseFailAlloc_4057_, 4, v_finalizeImport_4013_);
lean_ctor_set(v_reuseFailAlloc_4057_, 5, v_exportEntry_x3f_4014_);
lean_ctor_set(v_reuseFailAlloc_4057_, 6, v_entryDecl_x3f_4017_);
lean_ctor_set(v_reuseFailAlloc_4057_, 7, v___f_4026_);
lean_ctor_set_uint8(v_reuseFailAlloc_4057_, sizeof(void*)*8, v_trackGen_4015_);
lean_ctor_set_uint8(v_reuseFailAlloc_4057_, sizeof(void*)*8 + 1, v_logWrites_4016_);
v___x_4029_ = v_reuseFailAlloc_4057_;
goto v_reusejp_4028_;
}
v_reusejp_4028_:
{
lean_object* v___x_4030_; 
v___x_4030_ = l_Lean_registerSimpleScopedEnvExtension___redArg(v___x_4029_);
if (lean_obj_tag(v___x_4030_) == 0)
{
lean_object* v_a_4031_; lean_object* v___f_4032_; lean_object* v___f_4033_; lean_object* v___f_4034_; lean_object* v___x_4035_; lean_object* v___x_4036_; uint8_t v___x_4037_; lean_object* v___x_4038_; lean_object* v___x_4039_; lean_object* v___x_4040_; 
v_a_4031_ = lean_ctor_get(v___x_4030_, 0);
lean_inc_n(v_a_4031_, 2);
lean_dec_ref_known(v___x_4030_, 1);
v___f_4032_ = lean_alloc_closure((void*)(l_Lean_registerSimpleScopedEnvExtensionWithSummaries___redArg___lam__5), 5, 3);
lean_closure_set(v___f_4032_, 0, v_a_4031_);
lean_closure_set(v___f_4032_, 1, v___x_4027_);
lean_closure_set(v___f_4032_, 2, v_build_4006_);
v___f_4033_ = ((lean_object*)(l_Lean_registerSimpleScopedEnvExtensionWithSummaries___redArg___closed__5));
v___f_4034_ = ((lean_object*)(l_Lean_registerSimpleScopedEnvExtensionWithSummaries___redArg___closed__6));
v___x_4035_ = lean_box(2);
v___x_4036_ = lean_box(0);
v___x_4037_ = 0;
v___x_4038_ = lean_alloc_ctor(0, 8, 2);
lean_ctor_set(v___x_4038_, 0, v_summaryName_4025_);
lean_ctor_set(v___x_4038_, 1, v___f_4033_);
lean_ctor_set(v___x_4038_, 2, v___f_4034_);
lean_ctor_set(v___x_4038_, 3, v___f_4021_);
lean_ctor_set(v___x_4038_, 4, v___f_4032_);
lean_ctor_set(v___x_4038_, 5, v___f_4022_);
lean_ctor_set(v___x_4038_, 6, v___x_4035_);
lean_ctor_set(v___x_4038_, 7, v___x_4036_);
lean_ctor_set_uint8(v___x_4038_, sizeof(void*)*8, v___x_4037_);
lean_ctor_set_uint8(v___x_4038_, sizeof(void*)*8 + 1, v___x_4037_);
v___x_4039_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4039_, 0, v___x_4038_);
lean_ctor_set(v___x_4039_, 1, v___f_4023_);
v___x_4040_ = l_Lean_registerPersistentEnvExtensionUnsafe___redArg(v___x_4039_);
if (lean_obj_tag(v___x_4040_) == 0)
{
lean_object* v___x_4042_; uint8_t v_isShared_4043_; uint8_t v_isSharedCheck_4047_; 
v_isSharedCheck_4047_ = !lean_is_exclusive(v___x_4040_);
if (v_isSharedCheck_4047_ == 0)
{
lean_object* v_unused_4048_; 
v_unused_4048_ = lean_ctor_get(v___x_4040_, 0);
lean_dec(v_unused_4048_);
v___x_4042_ = v___x_4040_;
v_isShared_4043_ = v_isSharedCheck_4047_;
goto v_resetjp_4041_;
}
else
{
lean_dec(v___x_4040_);
v___x_4042_ = lean_box(0);
v_isShared_4043_ = v_isSharedCheck_4047_;
goto v_resetjp_4041_;
}
v_resetjp_4041_:
{
lean_object* v___x_4045_; 
if (v_isShared_4043_ == 0)
{
lean_ctor_set(v___x_4042_, 0, v_a_4031_);
v___x_4045_ = v___x_4042_;
goto v_reusejp_4044_;
}
else
{
lean_object* v_reuseFailAlloc_4046_; 
v_reuseFailAlloc_4046_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4046_, 0, v_a_4031_);
v___x_4045_ = v_reuseFailAlloc_4046_;
goto v_reusejp_4044_;
}
v_reusejp_4044_:
{
return v___x_4045_;
}
}
}
else
{
lean_object* v_a_4049_; lean_object* v___x_4051_; uint8_t v_isShared_4052_; uint8_t v_isSharedCheck_4056_; 
lean_dec(v_a_4031_);
v_a_4049_ = lean_ctor_get(v___x_4040_, 0);
v_isSharedCheck_4056_ = !lean_is_exclusive(v___x_4040_);
if (v_isSharedCheck_4056_ == 0)
{
v___x_4051_ = v___x_4040_;
v_isShared_4052_ = v_isSharedCheck_4056_;
goto v_resetjp_4050_;
}
else
{
lean_inc(v_a_4049_);
lean_dec(v___x_4040_);
v___x_4051_ = lean_box(0);
v_isShared_4052_ = v_isSharedCheck_4056_;
goto v_resetjp_4050_;
}
v_resetjp_4050_:
{
lean_object* v___x_4054_; 
if (v_isShared_4052_ == 0)
{
v___x_4054_ = v___x_4051_;
goto v_reusejp_4053_;
}
else
{
lean_object* v_reuseFailAlloc_4055_; 
v_reuseFailAlloc_4055_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4055_, 0, v_a_4049_);
v___x_4054_ = v_reuseFailAlloc_4055_;
goto v_reusejp_4053_;
}
v_reusejp_4053_:
{
return v___x_4054_;
}
}
}
}
else
{
lean_dec(v_summaryName_4025_);
lean_dec(v_build_4006_);
return v___x_4030_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_registerSimpleScopedEnvExtensionWithSummaries___redArg___boxed(lean_object* v_descr_4060_, lean_object* v_build_4061_, lean_object* v_addImported_4062_, lean_object* v_a_4063_){
_start:
{
lean_object* v_res_4064_; 
v_res_4064_ = l_Lean_registerSimpleScopedEnvExtensionWithSummaries___redArg(v_descr_4060_, v_build_4061_, v_addImported_4062_);
return v_res_4064_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerSimpleScopedEnvExtensionWithSummaries(lean_object* v_00_u03b1_4065_, lean_object* v_00_u03c3_4066_, lean_object* v_00_u03b9_4067_, lean_object* v_descr_4068_, lean_object* v_build_4069_, lean_object* v_addImported_4070_){
_start:
{
lean_object* v___x_4072_; 
v___x_4072_ = l_Lean_registerSimpleScopedEnvExtensionWithSummaries___redArg(v_descr_4068_, v_build_4069_, v_addImported_4070_);
return v___x_4072_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerSimpleScopedEnvExtensionWithSummaries___boxed(lean_object* v_00_u03b1_4073_, lean_object* v_00_u03c3_4074_, lean_object* v_00_u03b9_4075_, lean_object* v_descr_4076_, lean_object* v_build_4077_, lean_object* v_addImported_4078_, lean_object* v_a_4079_){
_start:
{
lean_object* v_res_4080_; 
v_res_4080_ = l_Lean_registerSimpleScopedEnvExtensionWithSummaries(v_00_u03b1_4073_, v_00_u03c3_4074_, v_00_u03b9_4075_, v_descr_4076_, v_build_4077_, v_addImported_4078_);
return v_res_4080_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_registerSimpleScopedEnvExtensionWithSummaries_spec__1(lean_object* v_00_u03b1_4081_, lean_object* v_00_u03b9_4082_, lean_object* v_val_4083_, lean_object* v___x_4084_, lean_object* v_as_4085_, size_t v_sz_4086_, size_t v_i_4087_, lean_object* v_bs_4088_){
_start:
{
lean_object* v___x_4089_; 
v___x_4089_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_registerSimpleScopedEnvExtensionWithSummaries_spec__1___redArg(v_val_4083_, v___x_4084_, v_sz_4086_, v_i_4087_, v_bs_4088_);
return v___x_4089_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_registerSimpleScopedEnvExtensionWithSummaries_spec__1___boxed(lean_object* v_00_u03b1_4090_, lean_object* v_00_u03b9_4091_, lean_object* v_val_4092_, lean_object* v___x_4093_, lean_object* v_as_4094_, lean_object* v_sz_4095_, lean_object* v_i_4096_, lean_object* v_bs_4097_){
_start:
{
size_t v_sz_boxed_4098_; size_t v_i_boxed_4099_; lean_object* v_res_4100_; 
v_sz_boxed_4098_ = lean_unbox_usize(v_sz_4095_);
lean_dec(v_sz_4095_);
v_i_boxed_4099_ = lean_unbox_usize(v_i_4096_);
lean_dec(v_i_4096_);
v_res_4100_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_registerSimpleScopedEnvExtensionWithSummaries_spec__1(v_00_u03b1_4090_, v_00_u03b9_4091_, v_val_4092_, v___x_4093_, v_as_4094_, v_sz_boxed_4098_, v_i_boxed_4099_, v_bs_4097_);
lean_dec_ref(v_as_4094_);
lean_dec_ref(v___x_4093_);
lean_dec_ref(v_val_4092_);
return v_res_4100_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lean_registerSimpleScopedEnvExtensionWithSummaries_spec__2(lean_object* v_00_u03b1_4101_, lean_object* v_as_4102_, lean_object* v_start_4103_, lean_object* v_stop_4104_){
_start:
{
lean_object* v___x_4105_; 
v___x_4105_ = l_Array_filterMapM___at___00Lean_registerSimpleScopedEnvExtensionWithSummaries_spec__2___redArg(v_as_4102_, v_start_4103_, v_stop_4104_);
return v___x_4105_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lean_registerSimpleScopedEnvExtensionWithSummaries_spec__2___boxed(lean_object* v_00_u03b1_4106_, lean_object* v_as_4107_, lean_object* v_start_4108_, lean_object* v_stop_4109_){
_start:
{
lean_object* v_res_4110_; 
v_res_4110_ = l_Array_filterMapM___at___00Lean_registerSimpleScopedEnvExtensionWithSummaries_spec__2(v_00_u03b1_4106_, v_as_4107_, v_start_4108_, v_stop_4109_);
lean_dec(v_stop_4109_);
lean_dec(v_start_4108_);
lean_dec_ref(v_as_4107_);
return v_res_4110_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_registerSimpleScopedEnvExtensionWithSummaries_spec__2_spec__2(lean_object* v_00_u03b1_4111_, lean_object* v_as_4112_, size_t v_i_4113_, size_t v_stop_4114_, lean_object* v_b_4115_){
_start:
{
lean_object* v___x_4116_; 
v___x_4116_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_registerSimpleScopedEnvExtensionWithSummaries_spec__2_spec__2___redArg(v_as_4112_, v_i_4113_, v_stop_4114_, v_b_4115_);
return v___x_4116_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_registerSimpleScopedEnvExtensionWithSummaries_spec__2_spec__2___boxed(lean_object* v_00_u03b1_4117_, lean_object* v_as_4118_, lean_object* v_i_4119_, lean_object* v_stop_4120_, lean_object* v_b_4121_){
_start:
{
size_t v_i_boxed_4122_; size_t v_stop_boxed_4123_; lean_object* v_res_4124_; 
v_i_boxed_4122_ = lean_unbox_usize(v_i_4119_);
lean_dec(v_i_4119_);
v_stop_boxed_4123_ = lean_unbox_usize(v_stop_4120_);
lean_dec(v_stop_4120_);
v_res_4124_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_registerSimpleScopedEnvExtensionWithSummaries_spec__2_spec__2(v_00_u03b1_4117_, v_as_4118_, v_i_boxed_4122_, v_stop_boxed_4123_, v_b_4121_);
lean_dec_ref(v_as_4118_);
return v_res_4124_;
}
}
lean_object* runtime_initialize_Lean_Attributes(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_ScopedEnvExtension(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Attributes(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_ScopedEnvExtension_0__Lean_initFn_00___x40_Lean_ScopedEnvExtension_3284267871____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l_Lean_scopedEnvExtensionsRef = lean_io_result_get_value(res);
lean_mark_persistent(l_Lean_scopedEnvExtensionsRef);
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_ScopedEnvExtension(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
l_Lean_ScopedEnvExtension_Descr_name___autoParam = _init_l_Lean_ScopedEnvExtension_Descr_name___autoParam();
lean_mark_persistent(l_Lean_ScopedEnvExtension_Descr_name___autoParam);
l_Lean_SimpleScopedEnvExtension_Descr_name___autoParam = _init_l_Lean_SimpleScopedEnvExtension_Descr_name___autoParam();
lean_mark_persistent(l_Lean_SimpleScopedEnvExtension_Descr_name___autoParam);
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Attributes(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_ScopedEnvExtension(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Attributes(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_ScopedEnvExtension(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_ScopedEnvExtension(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_ScopedEnvExtension(builtin);
}
#ifdef __cplusplus
}
#endif
