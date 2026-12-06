// Lean compiler output
// Module: Lean.Server.CodeActions.Provider
// Imports: public import Std.Data.Iterators.Producers.Range public import Std.Data.Iterators.Combinators.StepSize public import Lean.Elab.BuiltinTerm public import Lean.Elab.BuiltinNotation public import Lean.Server.CodeActions.Attr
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
size_t lean_usize_add(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getArg(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getPos_x3f(lean_object*, uint8_t);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* lean_usize_to_nat(size_t);
extern lean_object* l_Lean_CodeAction_instInhabitedCommandCodeActions_default;
lean_object* l_Array_instInhabited___redArg();
extern lean_object* l_Lean_CodeAction_cmdCodeActionExt;
lean_object* l_Lean_Server_Snapshots_Snapshot_env(lean_object*);
lean_object* l_Lean_PersistentEnvExtension_getState___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_FileMap_lspPosToUtf8Pos(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getTailPos_x3f(lean_object*, uint8_t);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_Server_Snapshots_Snapshot_infoTree(lean_object*);
lean_object* l_Lean_Elab_InfoTree_foldInfoTree___redArg(lean_object*, lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_Server_instInhabitedRequestError_default;
lean_object* l_instInhabitedEIO___aux__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_instInhabitedReaderT___redArg___lam__0___boxed(lean_object*, lean_object*);
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getKind(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getTailInfo(lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getNumArgs(lean_object*);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
lean_object* l_Lean_Elab_Info_updateContext_x3f(lean_object*, lean_object*);
lean_object* l_Lean_Elab_PartialContextInfo_mergeIntoOuter_x3f(lean_object*, lean_object*);
lean_object* l_Lean_Elab_Info_stx(lean_object*);
lean_object* l_Lean_Syntax_getRange_x3f(lean_object*, uint8_t);
uint8_t l_Lean_Syntax_instBEqRange_beq(lean_object*, lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
lean_object* l_Lean_Name_mkStr3(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Elab_InfoTree_foldInfo___redArg(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
extern lean_object* l_Lean_CodeAction_holeCodeActionExt;
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* l_Lean_Server_addBuiltinCodeActionProvider(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_readDoc___at___00Lean_CodeAction_holeCodeActionProvider_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_readDoc___at___00Lean_CodeAction_holeCodeActionProvider_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_List_elem___at___00Lean_CodeAction_holeCodeActionProvider_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_elem___at___00Lean_CodeAction_holeCodeActionProvider_spec__1___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_CodeAction_holeCodeActionProvider___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l_Lean_CodeAction_holeCodeActionProvider___lam__0___closed__0 = (const lean_object*)&l_Lean_CodeAction_holeCodeActionProvider___lam__0___closed__0_value;
static const lean_string_object l_Lean_CodeAction_holeCodeActionProvider___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Elab"};
static const lean_object* l_Lean_CodeAction_holeCodeActionProvider___lam__0___closed__1 = (const lean_object*)&l_Lean_CodeAction_holeCodeActionProvider___lam__0___closed__1_value;
static const lean_string_object l_Lean_CodeAction_holeCodeActionProvider___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Term"};
static const lean_object* l_Lean_CodeAction_holeCodeActionProvider___lam__0___closed__2 = (const lean_object*)&l_Lean_CodeAction_holeCodeActionProvider___lam__0___closed__2_value;
static const lean_string_object l_Lean_CodeAction_holeCodeActionProvider___lam__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "elabHole"};
static const lean_object* l_Lean_CodeAction_holeCodeActionProvider___lam__0___closed__3 = (const lean_object*)&l_Lean_CodeAction_holeCodeActionProvider___lam__0___closed__3_value;
static const lean_ctor_object l_Lean_CodeAction_holeCodeActionProvider___lam__0___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_CodeAction_holeCodeActionProvider___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_CodeAction_holeCodeActionProvider___lam__0___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_CodeAction_holeCodeActionProvider___lam__0___closed__4_value_aux_0),((lean_object*)&l_Lean_CodeAction_holeCodeActionProvider___lam__0___closed__1_value),LEAN_SCALAR_PTR_LITERAL(52, 247, 248, 201, 92, 23, 188, 159)}};
static const lean_ctor_object l_Lean_CodeAction_holeCodeActionProvider___lam__0___closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_CodeAction_holeCodeActionProvider___lam__0___closed__4_value_aux_1),((lean_object*)&l_Lean_CodeAction_holeCodeActionProvider___lam__0___closed__2_value),LEAN_SCALAR_PTR_LITERAL(252, 225, 247, 249, 114, 131, 135, 109)}};
static const lean_ctor_object l_Lean_CodeAction_holeCodeActionProvider___lam__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_CodeAction_holeCodeActionProvider___lam__0___closed__4_value_aux_2),((lean_object*)&l_Lean_CodeAction_holeCodeActionProvider___lam__0___closed__3_value),LEAN_SCALAR_PTR_LITERAL(6, 231, 135, 173, 201, 53, 99, 157)}};
static const lean_object* l_Lean_CodeAction_holeCodeActionProvider___lam__0___closed__4 = (const lean_object*)&l_Lean_CodeAction_holeCodeActionProvider___lam__0___closed__4_value;
static const lean_string_object l_Lean_CodeAction_holeCodeActionProvider___lam__0___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "elabSyntheticHole"};
static const lean_object* l_Lean_CodeAction_holeCodeActionProvider___lam__0___closed__5 = (const lean_object*)&l_Lean_CodeAction_holeCodeActionProvider___lam__0___closed__5_value;
static const lean_ctor_object l_Lean_CodeAction_holeCodeActionProvider___lam__0___closed__6_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_CodeAction_holeCodeActionProvider___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_CodeAction_holeCodeActionProvider___lam__0___closed__6_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_CodeAction_holeCodeActionProvider___lam__0___closed__6_value_aux_0),((lean_object*)&l_Lean_CodeAction_holeCodeActionProvider___lam__0___closed__1_value),LEAN_SCALAR_PTR_LITERAL(52, 247, 248, 201, 92, 23, 188, 159)}};
static const lean_ctor_object l_Lean_CodeAction_holeCodeActionProvider___lam__0___closed__6_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_CodeAction_holeCodeActionProvider___lam__0___closed__6_value_aux_1),((lean_object*)&l_Lean_CodeAction_holeCodeActionProvider___lam__0___closed__2_value),LEAN_SCALAR_PTR_LITERAL(252, 225, 247, 249, 114, 131, 135, 109)}};
static const lean_ctor_object l_Lean_CodeAction_holeCodeActionProvider___lam__0___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_CodeAction_holeCodeActionProvider___lam__0___closed__6_value_aux_2),((lean_object*)&l_Lean_CodeAction_holeCodeActionProvider___lam__0___closed__5_value),LEAN_SCALAR_PTR_LITERAL(54, 70, 171, 41, 20, 127, 159, 116)}};
static const lean_object* l_Lean_CodeAction_holeCodeActionProvider___lam__0___closed__6 = (const lean_object*)&l_Lean_CodeAction_holeCodeActionProvider___lam__0___closed__6_value;
static const lean_string_object l_Lean_CodeAction_holeCodeActionProvider___lam__0___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "elabSorry"};
static const lean_object* l_Lean_CodeAction_holeCodeActionProvider___lam__0___closed__7 = (const lean_object*)&l_Lean_CodeAction_holeCodeActionProvider___lam__0___closed__7_value;
static const lean_ctor_object l_Lean_CodeAction_holeCodeActionProvider___lam__0___closed__8_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_CodeAction_holeCodeActionProvider___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_CodeAction_holeCodeActionProvider___lam__0___closed__8_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_CodeAction_holeCodeActionProvider___lam__0___closed__8_value_aux_0),((lean_object*)&l_Lean_CodeAction_holeCodeActionProvider___lam__0___closed__1_value),LEAN_SCALAR_PTR_LITERAL(52, 247, 248, 201, 92, 23, 188, 159)}};
static const lean_ctor_object l_Lean_CodeAction_holeCodeActionProvider___lam__0___closed__8_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_CodeAction_holeCodeActionProvider___lam__0___closed__8_value_aux_1),((lean_object*)&l_Lean_CodeAction_holeCodeActionProvider___lam__0___closed__2_value),LEAN_SCALAR_PTR_LITERAL(252, 225, 247, 249, 114, 131, 135, 109)}};
static const lean_ctor_object l_Lean_CodeAction_holeCodeActionProvider___lam__0___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_CodeAction_holeCodeActionProvider___lam__0___closed__8_value_aux_2),((lean_object*)&l_Lean_CodeAction_holeCodeActionProvider___lam__0___closed__7_value),LEAN_SCALAR_PTR_LITERAL(188, 135, 76, 60, 43, 16, 249, 86)}};
static const lean_object* l_Lean_CodeAction_holeCodeActionProvider___lam__0___closed__8 = (const lean_object*)&l_Lean_CodeAction_holeCodeActionProvider___lam__0___closed__8_value;
static const lean_ctor_object l_Lean_CodeAction_holeCodeActionProvider___lam__0___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_CodeAction_holeCodeActionProvider___lam__0___closed__8_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_CodeAction_holeCodeActionProvider___lam__0___closed__9 = (const lean_object*)&l_Lean_CodeAction_holeCodeActionProvider___lam__0___closed__9_value;
static const lean_ctor_object l_Lean_CodeAction_holeCodeActionProvider___lam__0___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_CodeAction_holeCodeActionProvider___lam__0___closed__6_value),((lean_object*)&l_Lean_CodeAction_holeCodeActionProvider___lam__0___closed__9_value)}};
static const lean_object* l_Lean_CodeAction_holeCodeActionProvider___lam__0___closed__10 = (const lean_object*)&l_Lean_CodeAction_holeCodeActionProvider___lam__0___closed__10_value;
static const lean_ctor_object l_Lean_CodeAction_holeCodeActionProvider___lam__0___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_CodeAction_holeCodeActionProvider___lam__0___closed__4_value),((lean_object*)&l_Lean_CodeAction_holeCodeActionProvider___lam__0___closed__10_value)}};
static const lean_object* l_Lean_CodeAction_holeCodeActionProvider___lam__0___closed__11 = (const lean_object*)&l_Lean_CodeAction_holeCodeActionProvider___lam__0___closed__11_value;
LEAN_EXPORT lean_object* l_Lean_CodeAction_holeCodeActionProvider___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_CodeAction_holeCodeActionProvider___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_CodeAction_holeCodeActionProvider_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_CodeAction_holeCodeActionProvider_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_CodeAction_holeCodeActionProvider___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_CodeAction_holeCodeActionProvider___closed__0;
static lean_once_cell_t l_Lean_CodeAction_holeCodeActionProvider___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_CodeAction_holeCodeActionProvider___closed__1;
static const lean_array_object l_Lean_CodeAction_holeCodeActionProvider___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_CodeAction_holeCodeActionProvider___closed__2 = (const lean_object*)&l_Lean_CodeAction_holeCodeActionProvider___closed__2_value;
static const lean_array_object l_Lean_CodeAction_holeCodeActionProvider___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_CodeAction_holeCodeActionProvider___closed__3 = (const lean_object*)&l_Lean_CodeAction_holeCodeActionProvider___closed__3_value;
LEAN_EXPORT lean_object* l_Lean_CodeAction_holeCodeActionProvider(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_CodeAction_holeCodeActionProvider___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_holeCodeActionProvider___regBuiltin_Lean_CodeAction_holeCodeActionProvider__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "CodeAction"};
static const lean_object* l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_holeCodeActionProvider___regBuiltin_Lean_CodeAction_holeCodeActionProvider__1___closed__0 = (const lean_object*)&l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_holeCodeActionProvider___regBuiltin_Lean_CodeAction_holeCodeActionProvider__1___closed__0_value;
static const lean_string_object l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_holeCodeActionProvider___regBuiltin_Lean_CodeAction_holeCodeActionProvider__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "holeCodeActionProvider"};
static const lean_object* l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_holeCodeActionProvider___regBuiltin_Lean_CodeAction_holeCodeActionProvider__1___closed__1 = (const lean_object*)&l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_holeCodeActionProvider___regBuiltin_Lean_CodeAction_holeCodeActionProvider__1___closed__1_value;
static const lean_ctor_object l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_holeCodeActionProvider___regBuiltin_Lean_CodeAction_holeCodeActionProvider__1___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_CodeAction_holeCodeActionProvider___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_holeCodeActionProvider___regBuiltin_Lean_CodeAction_holeCodeActionProvider__1___closed__2_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_holeCodeActionProvider___regBuiltin_Lean_CodeAction_holeCodeActionProvider__1___closed__2_value_aux_0),((lean_object*)&l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_holeCodeActionProvider___regBuiltin_Lean_CodeAction_holeCodeActionProvider__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(173, 156, 186, 144, 130, 73, 162, 22)}};
static const lean_ctor_object l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_holeCodeActionProvider___regBuiltin_Lean_CodeAction_holeCodeActionProvider__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_holeCodeActionProvider___regBuiltin_Lean_CodeAction_holeCodeActionProvider__1___closed__2_value_aux_1),((lean_object*)&l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_holeCodeActionProvider___regBuiltin_Lean_CodeAction_holeCodeActionProvider__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(136, 16, 220, 55, 95, 189, 101, 35)}};
static const lean_object* l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_holeCodeActionProvider___regBuiltin_Lean_CodeAction_holeCodeActionProvider__1___closed__2 = (const lean_object*)&l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_holeCodeActionProvider___regBuiltin_Lean_CodeAction_holeCodeActionProvider__1___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_holeCodeActionProvider___regBuiltin_Lean_CodeAction_holeCodeActionProvider__1();
LEAN_EXPORT lean_object* l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_holeCodeActionProvider___regBuiltin_Lean_CodeAction_holeCodeActionProvider__1___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_CodeAction_FindTacticResult_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Lean_CodeAction_FindTacticResult_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_CodeAction_FindTacticResult_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_CodeAction_FindTacticResult_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_CodeAction_FindTacticResult_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_CodeAction_FindTacticResult_tactic_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_CodeAction_FindTacticResult_tactic_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_CodeAction_FindTacticResult_tacticSeq_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_CodeAction_FindTacticResult_tacticSeq_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_visit(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_visit___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_merge(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_merge___boxed(lean_object*, lean_object*);
static const lean_ctor_object l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go_spec__2___flat___redArg___usize___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go_spec__2___flat___redArg___usize___closed__0 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go_spec__2___flat___redArg___usize___closed__0_value;
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go_spec__2___flat___redArg___usize(size_t, lean_object*, size_t, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go_spec__2___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go_spec__2___flat___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go_spec__2___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go_spec__0___redArg___lam__0(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go_spec__0___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "tacticSeq"};
static const lean_object* l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go___closed__2 = (const lean_object*)&l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go___closed__2_value;
static const lean_string_object l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Tactic"};
static const lean_object* l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go___closed__1 = (const lean_object*)&l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go___closed__1_value;
static const lean_string_object l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Parser"};
static const lean_object* l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go___closed__0 = (const lean_object*)&l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go___closed__0_value;
static const lean_ctor_object l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_CodeAction_holeCodeActionProvider___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go___closed__3_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go___closed__3_value_aux_0),((lean_object*)&l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go___closed__0_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go___closed__3_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go___closed__3_value_aux_1),((lean_object*)&l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go___closed__1_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go___closed__3_value_aux_2),((lean_object*)&l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go___closed__2_value),LEAN_SCALAR_PTR_LITERAL(212, 140, 85, 215, 241, 69, 7, 118)}};
static const lean_object* l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go___closed__3 = (const lean_object*)&l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go___closed__3_value;
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go___closed__4 = (const lean_object*)&l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go___closed__4_value;
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go_spec__1___flat___redArg___usize(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go_spec__1___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "tacticSeqBracketed"};
static const lean_object* l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go___closed__5 = (const lean_object*)&l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go___closed__5_value;
static const lean_ctor_object l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go___closed__6_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_CodeAction_holeCodeActionProvider___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go___closed__6_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go___closed__6_value_aux_0),((lean_object*)&l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go___closed__0_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go___closed__6_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go___closed__6_value_aux_1),((lean_object*)&l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go___closed__1_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go___closed__6_value_aux_2),((lean_object*)&l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go___closed__5_value),LEAN_SCALAR_PTR_LITERAL(142, 80, 121, 250, 245, 54, 71, 145)}};
static const lean_object* l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go___closed__6 = (const lean_object*)&l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go___closed__6_value;
LEAN_EXPORT lean_object* l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go_spec__0___redArg___usize(size_t, lean_object*, lean_object*, lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go_spec__0___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go_spec__1___flat___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go_spec__1___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go_spec__1___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go_spec__1___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go_spec__2___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go_spec__2___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_CodeAction_findTactic_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_CodeAction_findTactic_x3f___boxed(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_CodeAction_findInfoTree_x3f_spec__0_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_CodeAction_findInfoTree_x3f_spec__0_spec__1___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_CodeAction_findInfoTree_x3f_spec__0_spec__1___closed__0_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_CodeAction_findInfoTree_x3f_spec__0_spec__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_CodeAction_findInfoTree_x3f_spec__0_spec__1___closed__0_value)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_CodeAction_findInfoTree_x3f_spec__0_spec__1___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_CodeAction_findInfoTree_x3f_spec__0_spec__1___closed__1_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_CodeAction_findInfoTree_x3f_spec__0_spec__1_spec__4___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_CodeAction_findInfoTree_x3f_spec__0_spec__1_spec__4___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_CodeAction_findInfoTree_x3f_spec__0_spec__1_spec__4___closed__0_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_CodeAction_findInfoTree_x3f_spec__0_spec__1_spec__4___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_CodeAction_findInfoTree_x3f_spec__0_spec__1_spec__4___closed__0_value)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_CodeAction_findInfoTree_x3f_spec__0_spec__1_spec__4___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_CodeAction_findInfoTree_x3f_spec__0_spec__1_spec__4___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_CodeAction_findInfoTree_x3f_spec__0_spec__1_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_CodeAction_findInfoTree_x3f_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___at___00Lean_CodeAction_findInfoTree_x3f_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_CodeAction_findInfoTree_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_CodeAction_findInfoTree_x3f_spec__0_spec__0_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_CodeAction_findInfoTree_x3f_spec__0_spec__1___closed__0_value)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_CodeAction_findInfoTree_x3f_spec__0_spec__0_spec__2___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_CodeAction_findInfoTree_x3f_spec__0_spec__0_spec__2___closed__0_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_CodeAction_findInfoTree_x3f_spec__0_spec__0_spec__2_spec__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_CodeAction_findInfoTree_x3f_spec__0_spec__0_spec__2_spec__3___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_CodeAction_findInfoTree_x3f_spec__0_spec__0_spec__2_spec__3___closed__0_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_CodeAction_findInfoTree_x3f_spec__0_spec__0_spec__2_spec__3___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_CodeAction_findInfoTree_x3f_spec__0_spec__0_spec__2_spec__3___closed__0_value)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_CodeAction_findInfoTree_x3f_spec__0_spec__0_spec__2_spec__3___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_CodeAction_findInfoTree_x3f_spec__0_spec__0_spec__2_spec__3___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_CodeAction_findInfoTree_x3f_spec__0_spec__0_spec__2_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_CodeAction_findInfoTree_x3f_spec__0_spec__0_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_CodeAction_findInfoTree_x3f_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_CodeAction_findInfoTree_x3f_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_CodeAction_findInfoTree_x3f_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___at___00Lean_CodeAction_findInfoTree_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_CodeAction_findInfoTree_x3f_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_CodeAction_findInfoTree_x3f_spec__0_spec__1_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_CodeAction_findInfoTree_x3f_spec__0_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_CodeAction_findInfoTree_x3f_spec__0_spec__0_spec__2_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_CodeAction_findInfoTree_x3f_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_CodeAction_findInfoTree_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_panic___at___00Lean_CodeAction_cmdCodeActionProvider_spec__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_panic___at___00Lean_CodeAction_cmdCodeActionProvider_spec__0___closed__0;
LEAN_EXPORT lean_object* l_panic___at___00Lean_CodeAction_cmdCodeActionProvider_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_CodeAction_cmdCodeActionProvider_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_CodeAction_cmdCodeActionProvider___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_CodeAction_cmdCodeActionProvider___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_CodeAction_cmdCodeActionProvider_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_CodeAction_cmdCodeActionProvider_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_CodeAction_cmdCodeActionProvider_spec__2_spec__2___flat___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "Lean.Server.CodeActions.Provider"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_CodeAction_cmdCodeActionProvider_spec__2_spec__2___flat___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_CodeAction_cmdCodeActionProvider_spec__2_spec__2___flat___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_CodeAction_cmdCodeActionProvider_spec__2_spec__2___flat___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 38, .m_capacity = 38, .m_length = 37, .m_data = "Lean.CodeAction.cmdCodeActionProvider"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_CodeAction_cmdCodeActionProvider_spec__2_spec__2___flat___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_CodeAction_cmdCodeActionProvider_spec__2_spec__2___flat___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_CodeAction_cmdCodeActionProvider_spec__2_spec__2___flat___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "unreachable code has been reached"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_CodeAction_cmdCodeActionProvider_spec__2_spec__2___flat___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_CodeAction_cmdCodeActionProvider_spec__2_spec__2___flat___closed__2_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_CodeAction_cmdCodeActionProvider_spec__2_spec__2___flat___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_CodeAction_cmdCodeActionProvider_spec__2_spec__2___flat___closed__3;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_CodeAction_cmdCodeActionProvider_spec__2_spec__2___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_CodeAction_cmdCodeActionProvider_spec__2_spec__2___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_CodeAction_cmdCodeActionProvider_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_CodeAction_cmdCodeActionProvider_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_CodeAction_cmdCodeActionProvider___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_CodeAction_cmdCodeActionProvider___closed__0;
static const lean_array_object l_Lean_CodeAction_cmdCodeActionProvider___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_CodeAction_cmdCodeActionProvider___closed__1 = (const lean_object*)&l_Lean_CodeAction_cmdCodeActionProvider___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_CodeAction_cmdCodeActionProvider(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_CodeAction_cmdCodeActionProvider___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_CodeAction_cmdCodeActionProvider_spec__2_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_CodeAction_cmdCodeActionProvider_spec__2_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_cmdCodeActionProvider___regBuiltin_Lean_CodeAction_cmdCodeActionProvider__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "cmdCodeActionProvider"};
static const lean_object* l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_cmdCodeActionProvider___regBuiltin_Lean_CodeAction_cmdCodeActionProvider__1___closed__0 = (const lean_object*)&l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_cmdCodeActionProvider___regBuiltin_Lean_CodeAction_cmdCodeActionProvider__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_cmdCodeActionProvider___regBuiltin_Lean_CodeAction_cmdCodeActionProvider__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_CodeAction_holeCodeActionProvider___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_cmdCodeActionProvider___regBuiltin_Lean_CodeAction_cmdCodeActionProvider__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_cmdCodeActionProvider___regBuiltin_Lean_CodeAction_cmdCodeActionProvider__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_holeCodeActionProvider___regBuiltin_Lean_CodeAction_holeCodeActionProvider__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(173, 156, 186, 144, 130, 73, 162, 22)}};
static const lean_ctor_object l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_cmdCodeActionProvider___regBuiltin_Lean_CodeAction_cmdCodeActionProvider__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_cmdCodeActionProvider___regBuiltin_Lean_CodeAction_cmdCodeActionProvider__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_cmdCodeActionProvider___regBuiltin_Lean_CodeAction_cmdCodeActionProvider__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(224, 13, 245, 170, 192, 34, 91, 12)}};
static const lean_object* l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_cmdCodeActionProvider___regBuiltin_Lean_CodeAction_cmdCodeActionProvider__1___closed__1 = (const lean_object*)&l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_cmdCodeActionProvider___regBuiltin_Lean_CodeAction_cmdCodeActionProvider__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_cmdCodeActionProvider___regBuiltin_Lean_CodeAction_cmdCodeActionProvider__1();
LEAN_EXPORT lean_object* l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_cmdCodeActionProvider___regBuiltin_Lean_CodeAction_cmdCodeActionProvider__1___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_readDoc___at___00Lean_CodeAction_holeCodeActionProvider_spec__0(lean_object* v___y_1_){
_start:
{
lean_object* v_doc_3_; lean_object* v___x_4_; 
v_doc_3_ = lean_ctor_get(v___y_1_, 1);
lean_inc_ref(v_doc_3_);
v___x_4_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4_, 0, v_doc_3_);
return v___x_4_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_readDoc___at___00Lean_CodeAction_holeCodeActionProvider_spec__0___boxed(lean_object* v___y_5_, lean_object* v___y_6_){
_start:
{
lean_object* v_res_7_; 
v_res_7_ = l_Lean_Server_RequestM_readDoc___at___00Lean_CodeAction_holeCodeActionProvider_spec__0(v___y_5_);
lean_dec_ref(v___y_5_);
return v_res_7_;
}
}
LEAN_EXPORT uint8_t l_List_elem___at___00Lean_CodeAction_holeCodeActionProvider_spec__1(lean_object* v_a_8_, lean_object* v_x_9_){
_start:
{
if (lean_obj_tag(v_x_9_) == 0)
{
uint8_t v___x_10_; 
v___x_10_ = 0;
return v___x_10_;
}
else
{
lean_object* v_head_11_; lean_object* v_tail_12_; uint8_t v___x_13_; 
v_head_11_ = lean_ctor_get(v_x_9_, 0);
v_tail_12_ = lean_ctor_get(v_x_9_, 1);
v___x_13_ = lean_name_eq(v_a_8_, v_head_11_);
if (v___x_13_ == 0)
{
v_x_9_ = v_tail_12_;
goto _start;
}
else
{
return v___x_13_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_elem___at___00Lean_CodeAction_holeCodeActionProvider_spec__1___boxed(lean_object* v_a_15_, lean_object* v_x_16_){
_start:
{
uint8_t v_res_17_; lean_object* v_r_18_; 
v_res_17_ = l_List_elem___at___00Lean_CodeAction_holeCodeActionProvider_spec__1(v_a_15_, v_x_16_);
lean_dec(v_x_16_);
lean_dec(v_a_15_);
v_r_18_ = lean_box(v_res_17_);
return v_r_18_;
}
}
LEAN_EXPORT lean_object* l_Lean_CodeAction_holeCodeActionProvider___lam__0(lean_object* v___x_49_, lean_object* v___x_50_, lean_object* v_ctx_51_, lean_object* v_info_52_, lean_object* v_result_53_){
_start:
{
if (lean_obj_tag(v_info_52_) == 1)
{
lean_object* v_i_54_; lean_object* v_toElabInfo_55_; lean_object* v_elaborator_56_; lean_object* v_stx_57_; lean_object* v___x_59_; uint8_t v_isShared_60_; uint8_t v_isSharedCheck_73_; 
v_i_54_ = lean_ctor_get(v_info_52_, 0);
lean_inc_ref(v_i_54_);
lean_dec_ref_known(v_info_52_, 1);
v_toElabInfo_55_ = lean_ctor_get(v_i_54_, 0);
lean_inc_ref(v_toElabInfo_55_);
v_elaborator_56_ = lean_ctor_get(v_toElabInfo_55_, 0);
v_stx_57_ = lean_ctor_get(v_toElabInfo_55_, 1);
v_isSharedCheck_73_ = !lean_is_exclusive(v_toElabInfo_55_);
if (v_isSharedCheck_73_ == 0)
{
v___x_59_ = v_toElabInfo_55_;
v_isShared_60_ = v_isSharedCheck_73_;
goto v_resetjp_58_;
}
else
{
lean_inc(v_stx_57_);
lean_inc(v_elaborator_56_);
lean_dec(v_toElabInfo_55_);
v___x_59_ = lean_box(0);
v_isShared_60_ = v_isSharedCheck_73_;
goto v_resetjp_58_;
}
v_resetjp_58_:
{
lean_object* v___x_61_; uint8_t v___x_62_; 
v___x_61_ = ((lean_object*)(l_Lean_CodeAction_holeCodeActionProvider___lam__0___closed__11));
v___x_62_ = l_List_elem___at___00Lean_CodeAction_holeCodeActionProvider_spec__1(v_elaborator_56_, v___x_61_);
lean_dec(v_elaborator_56_);
if (v___x_62_ == 0)
{
lean_del_object(v___x_59_);
lean_dec(v_stx_57_);
lean_dec_ref(v_i_54_);
lean_dec_ref(v_ctx_51_);
return v_result_53_;
}
else
{
lean_object* v___x_63_; 
v___x_63_ = l_Lean_Syntax_getPos_x3f(v_stx_57_, v___x_62_);
if (lean_obj_tag(v___x_63_) == 1)
{
lean_object* v_val_64_; lean_object* v___x_65_; 
v_val_64_ = lean_ctor_get(v___x_63_, 0);
lean_inc(v_val_64_);
lean_dec_ref_known(v___x_63_, 1);
v___x_65_ = l_Lean_Syntax_getTailPos_x3f(v_stx_57_, v___x_62_);
lean_dec(v_stx_57_);
if (lean_obj_tag(v___x_65_) == 1)
{
lean_object* v_val_66_; uint8_t v___x_67_; 
v_val_66_ = lean_ctor_get(v___x_65_, 0);
lean_inc(v_val_66_);
lean_dec_ref_known(v___x_65_, 1);
v___x_67_ = lean_nat_dec_le(v_val_64_, v___x_49_);
lean_dec(v_val_64_);
if (v___x_67_ == 0)
{
lean_dec(v_val_66_);
lean_del_object(v___x_59_);
lean_dec_ref(v_i_54_);
lean_dec_ref(v_ctx_51_);
return v_result_53_;
}
else
{
uint8_t v___x_68_; 
v___x_68_ = lean_nat_dec_le(v___x_50_, v_val_66_);
lean_dec(v_val_66_);
if (v___x_68_ == 0)
{
lean_del_object(v___x_59_);
lean_dec_ref(v_i_54_);
lean_dec_ref(v_ctx_51_);
return v_result_53_;
}
else
{
lean_object* v___x_70_; 
if (v_isShared_60_ == 0)
{
lean_ctor_set(v___x_59_, 1, v_i_54_);
lean_ctor_set(v___x_59_, 0, v_ctx_51_);
v___x_70_ = v___x_59_;
goto v_reusejp_69_;
}
else
{
lean_object* v_reuseFailAlloc_72_; 
v_reuseFailAlloc_72_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_72_, 0, v_ctx_51_);
lean_ctor_set(v_reuseFailAlloc_72_, 1, v_i_54_);
v___x_70_ = v_reuseFailAlloc_72_;
goto v_reusejp_69_;
}
v_reusejp_69_:
{
lean_object* v___x_71_; 
v___x_71_ = lean_array_push(v_result_53_, v___x_70_);
return v___x_71_;
}
}
}
}
else
{
lean_dec(v___x_65_);
lean_dec(v_val_64_);
lean_del_object(v___x_59_);
lean_dec_ref(v_i_54_);
lean_dec_ref(v_ctx_51_);
return v_result_53_;
}
}
else
{
lean_dec(v___x_63_);
lean_del_object(v___x_59_);
lean_dec(v_stx_57_);
lean_dec_ref(v_i_54_);
lean_dec_ref(v_ctx_51_);
return v_result_53_;
}
}
}
}
else
{
lean_dec_ref(v_info_52_);
lean_dec_ref(v_ctx_51_);
return v_result_53_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_CodeAction_holeCodeActionProvider___lam__0___boxed(lean_object* v___x_74_, lean_object* v___x_75_, lean_object* v_ctx_76_, lean_object* v_info_77_, lean_object* v_result_78_){
_start:
{
lean_object* v_res_79_; 
v_res_79_ = l_Lean_CodeAction_holeCodeActionProvider___lam__0(v___x_74_, v___x_75_, v_ctx_76_, v_info_77_, v_result_78_);
lean_dec(v___x_75_);
lean_dec(v___x_74_);
return v_res_79_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_CodeAction_holeCodeActionProvider_spec__2(lean_object* v_params_80_, lean_object* v_snap_81_, lean_object* v_fst_82_, lean_object* v_snd_83_, lean_object* v_as_84_, size_t v_i_85_, size_t v_stop_86_, lean_object* v_b_87_, lean_object* v___y_88_){
_start:
{
uint8_t v___x_90_; 
v___x_90_ = lean_usize_dec_eq(v_i_85_, v_stop_86_);
if (v___x_90_ == 0)
{
lean_object* v___x_1568__overap_91_; lean_object* v___x_92_; 
v___x_1568__overap_91_ = lean_array_uget_borrowed(v_as_84_, v_i_85_);
lean_inc(v___x_1568__overap_91_);
lean_inc_ref(v___y_88_);
lean_inc_ref(v_snd_83_);
lean_inc_ref(v_fst_82_);
lean_inc_ref(v_snap_81_);
lean_inc_ref(v_params_80_);
v___x_92_ = lean_apply_6(v___x_1568__overap_91_, v_params_80_, v_snap_81_, v_fst_82_, v_snd_83_, v___y_88_, lean_box(0));
if (lean_obj_tag(v___x_92_) == 0)
{
lean_object* v_a_93_; lean_object* v___x_94_; size_t v___x_95_; size_t v___x_96_; 
v_a_93_ = lean_ctor_get(v___x_92_, 0);
lean_inc(v_a_93_);
lean_dec_ref_known(v___x_92_, 1);
v___x_94_ = l_Array_append___redArg(v_b_87_, v_a_93_);
lean_dec(v_a_93_);
v___x_95_ = ((size_t)1ULL);
v___x_96_ = lean_usize_add(v_i_85_, v___x_95_);
v_i_85_ = v___x_96_;
v_b_87_ = v___x_94_;
goto _start;
}
else
{
lean_dec_ref(v_b_87_);
lean_dec_ref(v_snd_83_);
lean_dec_ref(v_fst_82_);
lean_dec_ref(v_snap_81_);
lean_dec_ref(v_params_80_);
return v___x_92_;
}
}
else
{
lean_object* v___x_98_; 
lean_dec_ref(v_snd_83_);
lean_dec_ref(v_fst_82_);
lean_dec_ref(v_snap_81_);
lean_dec_ref(v_params_80_);
v___x_98_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_98_, 0, v_b_87_);
return v___x_98_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_CodeAction_holeCodeActionProvider_spec__2___boxed(lean_object* v_params_99_, lean_object* v_snap_100_, lean_object* v_fst_101_, lean_object* v_snd_102_, lean_object* v_as_103_, lean_object* v_i_104_, lean_object* v_stop_105_, lean_object* v_b_106_, lean_object* v___y_107_, lean_object* v___y_108_){
_start:
{
size_t v_i_boxed_109_; size_t v_stop_boxed_110_; lean_object* v_res_111_; 
v_i_boxed_109_ = lean_unbox_usize(v_i_104_);
lean_dec(v_i_104_);
v_stop_boxed_110_ = lean_unbox_usize(v_stop_105_);
lean_dec(v_stop_105_);
v_res_111_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_CodeAction_holeCodeActionProvider_spec__2(v_params_99_, v_snap_100_, v_fst_101_, v_snd_102_, v_as_103_, v_i_boxed_109_, v_stop_boxed_110_, v_b_106_, v___y_107_);
lean_dec_ref(v___y_107_);
lean_dec_ref(v_as_103_);
return v_res_111_;
}
}
static lean_object* _init_l_Lean_CodeAction_holeCodeActionProvider___closed__0(void){
_start:
{
lean_object* v___x_112_; 
v___x_112_ = l_Array_instInhabited___redArg();
return v___x_112_;
}
}
static lean_object* _init_l_Lean_CodeAction_holeCodeActionProvider___closed__1(void){
_start:
{
lean_object* v___x_113_; lean_object* v___x_114_; 
v___x_113_ = lean_obj_once(&l_Lean_CodeAction_holeCodeActionProvider___closed__0, &l_Lean_CodeAction_holeCodeActionProvider___closed__0_once, _init_l_Lean_CodeAction_holeCodeActionProvider___closed__0);
v___x_114_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_114_, 0, v___x_113_);
lean_ctor_set(v___x_114_, 1, v___x_113_);
return v___x_114_;
}
}
LEAN_EXPORT lean_object* l_Lean_CodeAction_holeCodeActionProvider(lean_object* v_params_119_, lean_object* v_snap_120_, lean_object* v_a_121_){
_start:
{
lean_object* v___x_123_; lean_object* v___x_124_; lean_object* v_a_125_; lean_object* v___x_127_; uint8_t v_isShared_128_; uint8_t v_isSharedCheck_168_; 
v___x_123_ = lean_obj_once(&l_Lean_CodeAction_holeCodeActionProvider___closed__1, &l_Lean_CodeAction_holeCodeActionProvider___closed__1_once, _init_l_Lean_CodeAction_holeCodeActionProvider___closed__1);
v___x_124_ = l_Lean_Server_RequestM_readDoc___at___00Lean_CodeAction_holeCodeActionProvider_spec__0(v_a_121_);
v_a_125_ = lean_ctor_get(v___x_124_, 0);
v_isSharedCheck_168_ = !lean_is_exclusive(v___x_124_);
if (v_isSharedCheck_168_ == 0)
{
v___x_127_ = v___x_124_;
v_isShared_128_ = v_isSharedCheck_168_;
goto v_resetjp_126_;
}
else
{
lean_inc(v_a_125_);
lean_dec(v___x_124_);
v___x_127_ = lean_box(0);
v_isShared_128_ = v_isSharedCheck_168_;
goto v_resetjp_126_;
}
v_resetjp_126_:
{
lean_object* v_toEditableDocumentCore_129_; lean_object* v_meta_130_; lean_object* v_range_131_; lean_object* v_text_132_; lean_object* v_start_133_; lean_object* v_end_134_; lean_object* v___x_135_; lean_object* v___x_136_; lean_object* v___f_137_; lean_object* v___x_138_; lean_object* v___x_139_; lean_object* v___x_140_; lean_object* v___x_141_; lean_object* v___x_142_; lean_object* v___x_143_; uint8_t v___x_144_; 
v_toEditableDocumentCore_129_ = lean_ctor_get(v_a_125_, 0);
lean_inc_ref(v_toEditableDocumentCore_129_);
lean_dec(v_a_125_);
v_meta_130_ = lean_ctor_get(v_toEditableDocumentCore_129_, 0);
lean_inc_ref(v_meta_130_);
lean_dec_ref(v_toEditableDocumentCore_129_);
v_range_131_ = lean_ctor_get(v_params_119_, 3);
v_text_132_ = lean_ctor_get(v_meta_130_, 3);
lean_inc_ref(v_text_132_);
lean_dec_ref(v_meta_130_);
v_start_133_ = lean_ctor_get(v_range_131_, 0);
v_end_134_ = lean_ctor_get(v_range_131_, 1);
lean_inc_ref(v_start_133_);
v___x_135_ = l_Lean_FileMap_lspPosToUtf8Pos(v_text_132_, v_start_133_);
lean_inc_ref(v_end_134_);
v___x_136_ = l_Lean_FileMap_lspPosToUtf8Pos(v_text_132_, v_end_134_);
lean_dec_ref(v_text_132_);
v___f_137_ = lean_alloc_closure((void*)(l_Lean_CodeAction_holeCodeActionProvider___lam__0___boxed), 5, 2);
lean_closure_set(v___f_137_, 0, v___x_136_);
lean_closure_set(v___f_137_, 1, v___x_135_);
v___x_138_ = lean_unsigned_to_nat(0u);
v___x_139_ = ((lean_object*)(l_Lean_CodeAction_holeCodeActionProvider___closed__2));
lean_inc_ref(v_snap_120_);
v___x_140_ = l_Lean_Server_Snapshots_Snapshot_infoTree(v_snap_120_);
v___x_141_ = l_Lean_Elab_InfoTree_foldInfo___redArg(v___f_137_, v___x_139_, v___x_140_);
v___x_142_ = lean_array_get_size(v___x_141_);
v___x_143_ = lean_unsigned_to_nat(1u);
v___x_144_ = lean_nat_dec_eq(v___x_142_, v___x_143_);
if (v___x_144_ == 0)
{
lean_object* v___x_146_; 
lean_dec(v___x_141_);
lean_dec_ref(v_snap_120_);
lean_dec_ref(v_params_119_);
if (v_isShared_128_ == 0)
{
lean_ctor_set(v___x_127_, 0, v___x_139_);
v___x_146_ = v___x_127_;
goto v_reusejp_145_;
}
else
{
lean_object* v_reuseFailAlloc_147_; 
v_reuseFailAlloc_147_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_147_, 0, v___x_139_);
v___x_146_ = v_reuseFailAlloc_147_;
goto v_reusejp_145_;
}
v_reusejp_145_:
{
return v___x_146_;
}
}
else
{
lean_object* v___x_148_; lean_object* v_fst_149_; lean_object* v_snd_150_; lean_object* v___x_151_; lean_object* v_toEnvExtension_152_; lean_object* v_asyncMode_153_; lean_object* v___x_154_; lean_object* v___x_155_; uint8_t v___x_156_; lean_object* v___x_157_; lean_object* v_snd_158_; lean_object* v___x_159_; lean_object* v___x_160_; uint8_t v___x_161_; 
v___x_148_ = lean_array_fget(v___x_141_, v___x_138_);
lean_dec(v___x_141_);
v_fst_149_ = lean_ctor_get(v___x_148_, 0);
lean_inc(v_fst_149_);
v_snd_150_ = lean_ctor_get(v___x_148_, 1);
lean_inc(v_snd_150_);
lean_dec(v___x_148_);
v___x_151_ = l_Lean_CodeAction_holeCodeActionExt;
v_toEnvExtension_152_ = lean_ctor_get(v___x_151_, 0);
v_asyncMode_153_ = lean_ctor_get(v_toEnvExtension_152_, 2);
v___x_154_ = l_Lean_Server_Snapshots_Snapshot_env(v_snap_120_);
v___x_155_ = lean_box(0);
v___x_156_ = 0;
v___x_157_ = l_Lean_PersistentEnvExtension_getState___redArg(v___x_123_, v___x_151_, v___x_154_, v_asyncMode_153_, v___x_155_, v___x_156_);
v_snd_158_ = lean_ctor_get(v___x_157_, 1);
lean_inc(v_snd_158_);
lean_dec(v___x_157_);
v___x_159_ = ((lean_object*)(l_Lean_CodeAction_holeCodeActionProvider___closed__3));
v___x_160_ = lean_array_get_size(v_snd_158_);
v___x_161_ = lean_nat_dec_lt(v___x_138_, v___x_160_);
if (v___x_161_ == 0)
{
lean_object* v___x_163_; 
lean_dec(v_snd_158_);
lean_dec(v_snd_150_);
lean_dec(v_fst_149_);
lean_dec_ref(v_snap_120_);
lean_dec_ref(v_params_119_);
if (v_isShared_128_ == 0)
{
lean_ctor_set(v___x_127_, 0, v___x_159_);
v___x_163_ = v___x_127_;
goto v_reusejp_162_;
}
else
{
lean_object* v_reuseFailAlloc_164_; 
v_reuseFailAlloc_164_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_164_, 0, v___x_159_);
v___x_163_ = v_reuseFailAlloc_164_;
goto v_reusejp_162_;
}
v_reusejp_162_:
{
return v___x_163_;
}
}
else
{
size_t v___x_165_; size_t v___x_166_; lean_object* v___x_167_; 
lean_del_object(v___x_127_);
v___x_165_ = ((size_t)0ULL);
v___x_166_ = lean_usize_of_nat(v___x_160_);
v___x_167_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_CodeAction_holeCodeActionProvider_spec__2(v_params_119_, v_snap_120_, v_fst_149_, v_snd_150_, v_snd_158_, v___x_165_, v___x_166_, v___x_159_, v_a_121_);
lean_dec(v_snd_158_);
return v___x_167_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_CodeAction_holeCodeActionProvider___boxed(lean_object* v_params_169_, lean_object* v_snap_170_, lean_object* v_a_171_, lean_object* v_a_172_){
_start:
{
lean_object* v_res_173_; 
v_res_173_ = l_Lean_CodeAction_holeCodeActionProvider(v_params_169_, v_snap_170_, v_a_171_);
lean_dec_ref(v_a_171_);
return v_res_173_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_holeCodeActionProvider___regBuiltin_Lean_CodeAction_holeCodeActionProvider__1(){
_start:
{
lean_object* v___x_181_; lean_object* v___x_182_; lean_object* v___x_183_; 
v___x_181_ = ((lean_object*)(l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_holeCodeActionProvider___regBuiltin_Lean_CodeAction_holeCodeActionProvider__1___closed__2));
v___x_182_ = lean_alloc_closure((void*)(l_Lean_CodeAction_holeCodeActionProvider___boxed), 4, 0);
v___x_183_ = l_Lean_Server_addBuiltinCodeActionProvider(v___x_181_, v___x_182_);
return v___x_183_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_holeCodeActionProvider___regBuiltin_Lean_CodeAction_holeCodeActionProvider__1___boxed(lean_object* v_a_184_){
_start:
{
lean_object* v_res_185_; 
v_res_185_ = l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_holeCodeActionProvider___regBuiltin_Lean_CodeAction_holeCodeActionProvider__1();
return v_res_185_;
}
}
LEAN_EXPORT lean_object* l_Lean_CodeAction_FindTacticResult_ctorIdx___impl(lean_object* v_x_186_){
_start:
{
lean_object* v___x_187_; 
v___x_187_ = lean_obj_tag_nat(v_x_186_);
return v___x_187_;
}
}
LEAN_EXPORT lean_object* l_Lean_CodeAction_FindTacticResult_ctorIdx___impl___boxed(lean_object* v_x_188_){
_start:
{
lean_object* v_res_189_; 
v_res_189_ = l_Lean_CodeAction_FindTacticResult_ctorIdx___impl(v_x_188_);
lean_dec_ref(v_x_188_);
return v_res_189_;
}
}
LEAN_EXPORT lean_object* l_Lean_CodeAction_FindTacticResult_ctorElim___redArg(lean_object* v_t_190_, lean_object* v_k_191_){
_start:
{
if (lean_obj_tag(v_t_190_) == 0)
{
lean_object* v_a_192_; lean_object* v___x_193_; 
v_a_192_ = lean_ctor_get(v_t_190_, 0);
lean_inc(v_a_192_);
lean_dec_ref_known(v_t_190_, 1);
v___x_193_ = lean_apply_1(v_k_191_, v_a_192_);
return v___x_193_;
}
else
{
uint8_t v_preferred_194_; lean_object* v_insertIdx_195_; lean_object* v_a_196_; lean_object* v___x_197_; lean_object* v___x_198_; 
v_preferred_194_ = lean_ctor_get_uint8(v_t_190_, sizeof(void*)*2);
v_insertIdx_195_ = lean_ctor_get(v_t_190_, 0);
lean_inc(v_insertIdx_195_);
v_a_196_ = lean_ctor_get(v_t_190_, 1);
lean_inc(v_a_196_);
lean_dec_ref_known(v_t_190_, 2);
v___x_197_ = lean_box(v_preferred_194_);
v___x_198_ = lean_apply_3(v_k_191_, v___x_197_, v_insertIdx_195_, v_a_196_);
return v___x_198_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_CodeAction_FindTacticResult_ctorElim(lean_object* v_motive_199_, lean_object* v_ctorIdx_200_, lean_object* v_t_201_, lean_object* v_h_202_, lean_object* v_k_203_){
_start:
{
lean_object* v___x_204_; 
v___x_204_ = l_Lean_CodeAction_FindTacticResult_ctorElim___redArg(v_t_201_, v_k_203_);
return v___x_204_;
}
}
LEAN_EXPORT lean_object* l_Lean_CodeAction_FindTacticResult_ctorElim___boxed(lean_object* v_motive_205_, lean_object* v_ctorIdx_206_, lean_object* v_t_207_, lean_object* v_h_208_, lean_object* v_k_209_){
_start:
{
lean_object* v_res_210_; 
v_res_210_ = l_Lean_CodeAction_FindTacticResult_ctorElim(v_motive_205_, v_ctorIdx_206_, v_t_207_, v_h_208_, v_k_209_);
lean_dec(v_ctorIdx_206_);
return v_res_210_;
}
}
LEAN_EXPORT lean_object* l_Lean_CodeAction_FindTacticResult_tactic_elim___redArg(lean_object* v_t_211_, lean_object* v_tactic_212_){
_start:
{
lean_object* v___x_213_; 
v___x_213_ = l_Lean_CodeAction_FindTacticResult_ctorElim___redArg(v_t_211_, v_tactic_212_);
return v___x_213_;
}
}
LEAN_EXPORT lean_object* l_Lean_CodeAction_FindTacticResult_tactic_elim(lean_object* v_motive_214_, lean_object* v_t_215_, lean_object* v_h_216_, lean_object* v_tactic_217_){
_start:
{
lean_object* v___x_218_; 
v___x_218_ = l_Lean_CodeAction_FindTacticResult_ctorElim___redArg(v_t_215_, v_tactic_217_);
return v___x_218_;
}
}
LEAN_EXPORT lean_object* l_Lean_CodeAction_FindTacticResult_tacticSeq_elim___redArg(lean_object* v_t_219_, lean_object* v_tacticSeq_220_){
_start:
{
lean_object* v___x_221_; 
v___x_221_ = l_Lean_CodeAction_FindTacticResult_ctorElim___redArg(v_t_219_, v_tacticSeq_220_);
return v___x_221_;
}
}
LEAN_EXPORT lean_object* l_Lean_CodeAction_FindTacticResult_tacticSeq_elim(lean_object* v_motive_222_, lean_object* v_t_223_, lean_object* v_h_224_, lean_object* v_tacticSeq_225_){
_start:
{
lean_object* v___x_226_; 
v___x_226_ = l_Lean_CodeAction_FindTacticResult_ctorElim___redArg(v_t_223_, v_tacticSeq_225_);
return v___x_226_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_visit(lean_object* v_range_227_, lean_object* v_stx_228_, lean_object* v_prev_x3f_229_){
_start:
{
uint8_t v___x_230_; lean_object* v___x_231_; 
v___x_230_ = 1;
v___x_231_ = l_Lean_Syntax_getPos_x3f(v_stx_228_, v___x_230_);
if (lean_obj_tag(v___x_231_) == 0)
{
lean_object* v___x_232_; 
lean_dec(v_prev_x3f_229_);
v___x_232_ = lean_box(0);
return v___x_232_;
}
else
{
lean_object* v_val_233_; lean_object* v___x_235_; uint8_t v_isShared_236_; uint8_t v_isSharedCheck_264_; 
v_val_233_ = lean_ctor_get(v___x_231_, 0);
v_isSharedCheck_264_ = !lean_is_exclusive(v___x_231_);
if (v_isSharedCheck_264_ == 0)
{
v___x_235_ = v___x_231_;
v_isShared_236_ = v_isSharedCheck_264_;
goto v_resetjp_234_;
}
else
{
lean_inc(v_val_233_);
lean_dec(v___x_231_);
v___x_235_ = lean_box(0);
v_isShared_236_ = v_isSharedCheck_264_;
goto v_resetjp_234_;
}
v_resetjp_234_:
{
lean_object* v___y_238_; 
if (lean_obj_tag(v_prev_x3f_229_) == 0)
{
lean_inc(v_val_233_);
v___y_238_ = v_val_233_;
goto v___jp_237_;
}
else
{
lean_object* v_val_263_; 
v_val_263_ = lean_ctor_get(v_prev_x3f_229_, 0);
lean_inc(v_val_263_);
lean_dec_ref_known(v_prev_x3f_229_, 1);
v___y_238_ = v_val_263_;
goto v___jp_237_;
}
v___jp_237_:
{
lean_object* v_start_239_; lean_object* v_stop_240_; uint8_t v___x_241_; 
v_start_239_ = lean_ctor_get(v_range_227_, 0);
v_stop_240_ = lean_ctor_get(v_range_227_, 1);
v___x_241_ = lean_nat_dec_le(v___y_238_, v_start_239_);
lean_dec(v___y_238_);
if (v___x_241_ == 0)
{
lean_object* v___x_242_; 
lean_del_object(v___x_235_);
lean_dec(v_val_233_);
v___x_242_ = lean_box(0);
return v___x_242_;
}
else
{
lean_object* v___x_243_; 
v___x_243_ = l_Lean_Syntax_getTailInfo(v_stx_228_);
if (lean_obj_tag(v___x_243_) == 0)
{
lean_object* v_trailing_244_; lean_object* v_endPos_245_; lean_object* v_startPos_246_; lean_object* v_stopPos_247_; lean_object* v___x_248_; lean_object* v___x_249_; uint8_t v___x_250_; 
v_trailing_244_ = lean_ctor_get(v___x_243_, 2);
lean_inc_ref(v_trailing_244_);
v_endPos_245_ = lean_ctor_get(v___x_243_, 3);
lean_inc(v_endPos_245_);
lean_dec_ref_known(v___x_243_, 4);
v_startPos_246_ = lean_ctor_get(v_trailing_244_, 1);
lean_inc(v_startPos_246_);
v_stopPos_247_ = lean_ctor_get(v_trailing_244_, 2);
lean_inc(v_stopPos_247_);
lean_dec_ref(v_trailing_244_);
v___x_248_ = lean_nat_sub(v_stopPos_247_, v_startPos_246_);
lean_dec(v_startPos_246_);
lean_dec(v_stopPos_247_);
v___x_249_ = lean_nat_add(v_endPos_245_, v___x_248_);
lean_dec(v___x_248_);
v___x_250_ = lean_nat_dec_le(v_stop_240_, v___x_249_);
lean_dec(v___x_249_);
if (v___x_250_ == 0)
{
lean_object* v___x_251_; 
lean_dec(v_endPos_245_);
lean_del_object(v___x_235_);
lean_dec(v_val_233_);
v___x_251_ = lean_box(0);
return v___x_251_;
}
else
{
uint8_t v___x_252_; 
v___x_252_ = lean_nat_dec_le(v_val_233_, v_start_239_);
lean_dec(v_val_233_);
if (v___x_252_ == 0)
{
lean_object* v___x_253_; lean_object* v___x_255_; 
lean_dec(v_endPos_245_);
v___x_253_ = lean_box(v___x_252_);
if (v_isShared_236_ == 0)
{
lean_ctor_set(v___x_235_, 0, v___x_253_);
v___x_255_ = v___x_235_;
goto v_reusejp_254_;
}
else
{
lean_object* v_reuseFailAlloc_256_; 
v_reuseFailAlloc_256_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_256_, 0, v___x_253_);
v___x_255_ = v_reuseFailAlloc_256_;
goto v_reusejp_254_;
}
v_reusejp_254_:
{
return v___x_255_;
}
}
else
{
uint8_t v___x_257_; lean_object* v___x_258_; lean_object* v___x_260_; 
v___x_257_ = lean_nat_dec_le(v_stop_240_, v_endPos_245_);
lean_dec(v_endPos_245_);
v___x_258_ = lean_box(v___x_257_);
if (v_isShared_236_ == 0)
{
lean_ctor_set(v___x_235_, 0, v___x_258_);
v___x_260_ = v___x_235_;
goto v_reusejp_259_;
}
else
{
lean_object* v_reuseFailAlloc_261_; 
v_reuseFailAlloc_261_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_261_, 0, v___x_258_);
v___x_260_ = v_reuseFailAlloc_261_;
goto v_reusejp_259_;
}
v_reusejp_259_:
{
return v___x_260_;
}
}
}
}
else
{
lean_object* v___x_262_; 
lean_dec(v___x_243_);
lean_del_object(v___x_235_);
lean_dec(v_val_233_);
v___x_262_ = lean_box(0);
return v___x_262_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_visit___boxed(lean_object* v_range_265_, lean_object* v_stx_266_, lean_object* v_prev_x3f_267_){
_start:
{
lean_object* v_res_268_; 
v_res_268_ = l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_visit(v_range_265_, v_stx_266_, v_prev_x3f_267_);
lean_dec(v_stx_266_);
lean_dec_ref(v_range_265_);
return v_res_268_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_merge(lean_object* v_r_u2081_269_, lean_object* v_r_u2082_270_){
_start:
{
if (lean_obj_tag(v_r_u2081_269_) == 1)
{
lean_object* v_val_271_; 
v_val_271_ = lean_ctor_get(v_r_u2081_269_, 0);
if (lean_obj_tag(v_val_271_) == 1)
{
uint8_t v_preferred_272_; 
v_preferred_272_ = lean_ctor_get_uint8(v_val_271_, sizeof(void*)*2);
if (v_preferred_272_ == 1)
{
if (lean_obj_tag(v_r_u2082_270_) == 1)
{
uint8_t v_preferred_273_; 
v_preferred_273_ = lean_ctor_get_uint8(v_r_u2082_270_, sizeof(void*)*2);
if (v_preferred_273_ == 0)
{
lean_inc_ref(v_val_271_);
return v_val_271_;
}
else
{
lean_inc_ref(v_r_u2082_270_);
return v_r_u2082_270_;
}
}
else
{
lean_inc_ref(v_r_u2082_270_);
return v_r_u2082_270_;
}
}
else
{
lean_inc_ref(v_r_u2082_270_);
return v_r_u2082_270_;
}
}
else
{
lean_inc_ref(v_r_u2082_270_);
return v_r_u2082_270_;
}
}
else
{
lean_inc_ref(v_r_u2082_270_);
return v_r_u2082_270_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_merge___boxed(lean_object* v_r_u2081_274_, lean_object* v_r_u2082_275_){
_start:
{
lean_object* v_res_276_; 
v_res_276_ = l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_merge(v_r_u2081_274_, v_r_u2082_275_);
lean_dec_ref(v_r_u2082_275_);
lean_dec(v_r_u2081_274_);
return v_res_276_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go_spec__2___flat___redArg___usize(size_t v_upperBound_280_, lean_object* v___x_281_, size_t v_start_282_, size_t v_stop_283_, size_t v_a_284_, lean_object* v_b_285_){
_start:
{
lean_object* v_a_286_; uint8_t v___x_287_; 
v_a_286_ = lean_usize_to_nat(v_a_284_);
v___x_287_ = lean_usize_dec_lt(v_a_284_, v_upperBound_280_);
if (v___x_287_ == 0)
{
lean_dec(v_a_286_);
lean_inc_ref(v_b_285_);
return v_b_285_;
}
else
{
lean_object* v_a_289_; lean_object* v___x_293_; lean_object* v___x_294_; lean_object* v___x_295_; lean_object* v___x_296_; lean_object* v___x_297_; uint8_t v___x_298_; lean_object* v___x_299_; 
v___x_293_ = lean_box(0);
v___x_294_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go_spec__2___flat___redArg___usize___closed__0));
v___x_295_ = lean_unsigned_to_nat(2u);
v___x_296_ = lean_nat_mul(v___x_295_, v_a_286_);
v___x_297_ = l_Lean_Syntax_getArg(v___x_281_, v___x_296_);
lean_dec(v___x_296_);
v___x_298_ = 0;
v___x_299_ = l_Lean_Syntax_getPos_x3f(v___x_297_, v___x_298_);
lean_dec(v___x_297_);
if (lean_obj_tag(v___x_299_) == 1)
{
lean_object* v_val_300_; lean_object* v___x_302_; uint8_t v_isShared_303_; uint8_t v_isSharedCheck_312_; 
v_val_300_ = lean_ctor_get(v___x_299_, 0);
v_isSharedCheck_312_ = !lean_is_exclusive(v___x_299_);
if (v_isSharedCheck_312_ == 0)
{
v___x_302_ = v___x_299_;
v_isShared_303_ = v_isSharedCheck_312_;
goto v_resetjp_301_;
}
else
{
lean_inc(v_val_300_);
lean_dec(v___x_299_);
v___x_302_ = lean_box(0);
v_isShared_303_ = v_isSharedCheck_312_;
goto v_resetjp_301_;
}
v_resetjp_301_:
{
lean_object* v_stop_304_; lean_object* v___x_305_; lean_object* v___x_306_; uint8_t v___x_307_; 
v_stop_304_ = lean_usize_to_nat(v_stop_283_);
v___x_305_ = lean_unsigned_to_nat(1u);
v___x_306_ = lean_nat_add(v_stop_304_, v___x_305_);
lean_dec(v_stop_304_);
v___x_307_ = lean_nat_dec_le(v___x_306_, v_val_300_);
lean_dec(v_val_300_);
lean_dec(v___x_306_);
if (v___x_307_ == 0)
{
lean_del_object(v___x_302_);
lean_dec(v_a_286_);
v_a_289_ = v___x_294_;
goto v___jp_288_;
}
else
{
lean_object* v___x_309_; 
if (v_isShared_303_ == 0)
{
lean_ctor_set(v___x_302_, 0, v_a_286_);
v___x_309_ = v___x_302_;
goto v_reusejp_308_;
}
else
{
lean_object* v_reuseFailAlloc_311_; 
v_reuseFailAlloc_311_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_311_, 0, v_a_286_);
v___x_309_ = v_reuseFailAlloc_311_;
goto v_reusejp_308_;
}
v_reusejp_308_:
{
lean_object* v___x_310_; 
v___x_310_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_310_, 0, v___x_309_);
lean_ctor_set(v___x_310_, 1, v___x_293_);
return v___x_310_;
}
}
}
}
else
{
lean_dec(v___x_299_);
lean_dec(v_a_286_);
v_a_289_ = v___x_294_;
goto v___jp_288_;
}
v___jp_288_:
{
size_t v___x_290_; size_t v___x_291_; 
v___x_290_ = ((size_t)1ULL);
v___x_291_ = lean_usize_add(v_a_284_, v___x_290_);
v_a_284_ = v___x_291_;
v_b_285_ = v_a_289_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go_spec__2___flat___redArg(lean_object* v_upperBound_313_, lean_object* v___x_314_, lean_object* v_start_315_, lean_object* v_stop_316_, lean_object* v_a_317_, lean_object* v_b_318_){
_start:
{
uint8_t v___x_345_; 
v___x_345_ = lean_is_scalar(v_upperBound_313_);
if (v___x_345_ == 0)
{
goto v___jp_319_;
}
else
{
uint8_t v___x_346_; 
v___x_346_ = lean_is_scalar(v_start_315_);
if (v___x_346_ == 0)
{
goto v___jp_319_;
}
else
{
uint8_t v___x_347_; 
v___x_347_ = lean_is_scalar(v_stop_316_);
if (v___x_347_ == 0)
{
goto v___jp_319_;
}
else
{
uint8_t v___x_348_; 
v___x_348_ = lean_is_scalar(v_a_317_);
if (v___x_348_ == 0)
{
goto v___jp_319_;
}
else
{
size_t v___x_349_; size_t v___x_350_; size_t v___x_351_; size_t v___x_352_; lean_object* v___x_353_; 
v___x_349_ = lean_usize_of_nat(v_upperBound_313_);
v___x_350_ = lean_usize_of_nat(v_start_315_);
v___x_351_ = lean_usize_of_nat(v_stop_316_);
v___x_352_ = lean_usize_of_nat(v_a_317_);
lean_dec(v_a_317_);
v___x_353_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go_spec__2___flat___redArg___usize(v___x_349_, v___x_314_, v___x_350_, v___x_351_, v___x_352_, v_b_318_);
return v___x_353_;
}
}
}
}
v___jp_319_:
{
uint8_t v___x_320_; 
v___x_320_ = lean_nat_dec_lt(v_a_317_, v_upperBound_313_);
if (v___x_320_ == 0)
{
lean_dec(v_a_317_);
lean_inc_ref(v_b_318_);
return v_b_318_;
}
else
{
lean_object* v_a_322_; lean_object* v___x_326_; lean_object* v___x_327_; lean_object* v___x_328_; lean_object* v___x_329_; lean_object* v___x_330_; uint8_t v___x_331_; lean_object* v___x_332_; 
v___x_326_ = lean_box(0);
v___x_327_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go_spec__2___flat___redArg___usize___closed__0));
v___x_328_ = lean_unsigned_to_nat(2u);
v___x_329_ = lean_nat_mul(v___x_328_, v_a_317_);
v___x_330_ = l_Lean_Syntax_getArg(v___x_314_, v___x_329_);
lean_dec(v___x_329_);
v___x_331_ = 0;
v___x_332_ = l_Lean_Syntax_getPos_x3f(v___x_330_, v___x_331_);
lean_dec(v___x_330_);
if (lean_obj_tag(v___x_332_) == 1)
{
lean_object* v_val_333_; lean_object* v___x_335_; uint8_t v_isShared_336_; uint8_t v_isSharedCheck_344_; 
v_val_333_ = lean_ctor_get(v___x_332_, 0);
v_isSharedCheck_344_ = !lean_is_exclusive(v___x_332_);
if (v_isSharedCheck_344_ == 0)
{
v___x_335_ = v___x_332_;
v_isShared_336_ = v_isSharedCheck_344_;
goto v_resetjp_334_;
}
else
{
lean_inc(v_val_333_);
lean_dec(v___x_332_);
v___x_335_ = lean_box(0);
v_isShared_336_ = v_isSharedCheck_344_;
goto v_resetjp_334_;
}
v_resetjp_334_:
{
lean_object* v___x_337_; lean_object* v___x_338_; uint8_t v___x_339_; 
v___x_337_ = lean_unsigned_to_nat(1u);
v___x_338_ = lean_nat_add(v_stop_316_, v___x_337_);
v___x_339_ = lean_nat_dec_le(v___x_338_, v_val_333_);
lean_dec(v_val_333_);
lean_dec(v___x_338_);
if (v___x_339_ == 0)
{
lean_del_object(v___x_335_);
v_a_322_ = v___x_327_;
goto v___jp_321_;
}
else
{
lean_object* v___x_341_; 
if (v_isShared_336_ == 0)
{
lean_ctor_set(v___x_335_, 0, v_a_317_);
v___x_341_ = v___x_335_;
goto v_reusejp_340_;
}
else
{
lean_object* v_reuseFailAlloc_343_; 
v_reuseFailAlloc_343_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_343_, 0, v_a_317_);
v___x_341_ = v_reuseFailAlloc_343_;
goto v_reusejp_340_;
}
v_reusejp_340_:
{
lean_object* v___x_342_; 
v___x_342_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_342_, 0, v___x_341_);
lean_ctor_set(v___x_342_, 1, v___x_326_);
return v___x_342_;
}
}
}
}
else
{
lean_dec(v___x_332_);
v_a_322_ = v___x_327_;
goto v___jp_321_;
}
v___jp_321_:
{
lean_object* v___x_323_; lean_object* v___x_324_; 
v___x_323_ = lean_unsigned_to_nat(1u);
v___x_324_ = lean_nat_add(v_a_317_, v___x_323_);
lean_dec(v_a_317_);
v_a_317_ = v___x_324_;
v_b_318_ = v_a_322_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go_spec__2___flat___redArg___usize___boxed(lean_object* v_upperBound_354_, lean_object* v___x_355_, lean_object* v_start_356_, lean_object* v_stop_357_, lean_object* v_a_358_, lean_object* v_b_359_){
_start:
{
size_t v_upperBound_3770__boxed_360_; size_t v_start_boxed_361_; size_t v_stop_boxed_362_; size_t v_a_boxed_363_; lean_object* v_res_364_; 
v_upperBound_3770__boxed_360_ = lean_unbox_usize(v_upperBound_354_);
lean_dec(v_upperBound_354_);
v_start_boxed_361_ = lean_unbox_usize(v_start_356_);
lean_dec(v_start_356_);
v_stop_boxed_362_ = lean_unbox_usize(v_stop_357_);
lean_dec(v_stop_357_);
v_a_boxed_363_ = lean_unbox_usize(v_a_358_);
lean_dec(v_a_358_);
v_res_364_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go_spec__2___flat___redArg___usize(v_upperBound_3770__boxed_360_, v___x_355_, v_start_boxed_361_, v_stop_boxed_362_, v_a_boxed_363_, v_b_359_);
lean_dec_ref(v_b_359_);
lean_dec(v___x_355_);
return v_res_364_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go_spec__2___flat___redArg___boxed(lean_object* v_upperBound_365_, lean_object* v___x_366_, lean_object* v_start_367_, lean_object* v_stop_368_, lean_object* v_a_369_, lean_object* v_b_370_){
_start:
{
lean_object* v_res_371_; 
v_res_371_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go_spec__2___flat___redArg(v_upperBound_365_, v___x_366_, v_start_367_, v_stop_368_, v_a_369_, v_b_370_);
lean_dec_ref(v_b_370_);
lean_dec(v_stop_368_);
lean_dec(v_start_367_);
lean_dec(v___x_366_);
lean_dec(v_upperBound_365_);
return v_res_371_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go_spec__0___redArg___lam__0(lean_object* v_stx_372_, lean_object* v_a_373_, uint8_t v___x_374_, lean_object* v_snd_375_, lean_object* v_____r_376_, lean_object* v_childRes_377_){
_start:
{
lean_object* v___y_379_; lean_object* v___x_383_; lean_object* v___x_384_; 
v___x_383_ = l_Lean_Syntax_getArg(v_stx_372_, v_a_373_);
v___x_384_ = l_Lean_Syntax_getTailPos_x3f(v___x_383_, v___x_374_);
lean_dec(v___x_383_);
if (lean_obj_tag(v___x_384_) == 0)
{
v___y_379_ = v_snd_375_;
goto v___jp_378_;
}
else
{
lean_dec(v_snd_375_);
v___y_379_ = v___x_384_;
goto v___jp_378_;
}
v___jp_378_:
{
lean_object* v___x_380_; lean_object* v___x_381_; lean_object* v___x_382_; 
v___x_380_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_380_, 0, v_childRes_377_);
lean_ctor_set(v___x_380_, 1, v___y_379_);
v___x_381_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_381_, 0, v___x_380_);
v___x_382_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_382_, 0, v___x_381_);
return v___x_382_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go_spec__0___redArg___lam__0___boxed(lean_object* v_stx_385_, lean_object* v_a_386_, lean_object* v___x_387_, lean_object* v_snd_388_, lean_object* v_____r_389_, lean_object* v_childRes_390_){
_start:
{
uint8_t v___x_3906__boxed_391_; lean_object* v_res_392_; 
v___x_3906__boxed_391_ = lean_unbox(v___x_387_);
v_res_392_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go_spec__0___redArg___lam__0(v_stx_385_, v_a_386_, v___x_3906__boxed_391_, v_snd_388_, v_____r_389_, v_childRes_390_);
lean_dec(v_a_386_);
lean_dec(v_stx_385_);
return v_res_392_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go_spec__0___redArg(lean_object* v_upperBound_401_, lean_object* v_stx_402_, lean_object* v_range_403_, lean_object* v_stack_404_, lean_object* v_preferred_405_, lean_object* v_a_406_, lean_object* v_b_407_){
_start:
{
uint8_t v___x_449_; 
v___x_449_ = lean_is_scalar(v_upperBound_401_);
if (v___x_449_ == 0)
{
goto v___jp_408_;
}
else
{
uint8_t v___x_450_; 
v___x_450_ = lean_is_scalar(v_a_406_);
if (v___x_450_ == 0)
{
goto v___jp_408_;
}
else
{
size_t v___x_451_; size_t v___x_452_; lean_object* v___x_453_; 
v___x_451_ = lean_usize_of_nat(v_upperBound_401_);
v___x_452_ = lean_usize_of_nat(v_a_406_);
lean_dec(v_a_406_);
v___x_453_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go_spec__0___redArg___usize(v___x_451_, v_stx_402_, v_range_403_, v_stack_404_, v_preferred_405_, v___x_452_, v_b_407_);
return v___x_453_;
}
}
v___jp_408_:
{
uint8_t v___x_409_; 
v___x_409_ = lean_nat_dec_lt(v_a_406_, v_upperBound_401_);
if (v___x_409_ == 0)
{
lean_object* v___x_410_; 
lean_dec(v_a_406_);
lean_dec_ref(v_preferred_405_);
lean_dec(v_stack_404_);
lean_dec(v_stx_402_);
v___x_410_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_410_, 0, v_b_407_);
return v___x_410_;
}
else
{
lean_object* v_fst_411_; lean_object* v_snd_412_; lean_object* v___x_414_; uint8_t v_isShared_415_; uint8_t v_isSharedCheck_448_; 
v_fst_411_ = lean_ctor_get(v_b_407_, 0);
v_snd_412_ = lean_ctor_get(v_b_407_, 1);
v_isSharedCheck_448_ = !lean_is_exclusive(v_b_407_);
if (v_isSharedCheck_448_ == 0)
{
v___x_414_ = v_b_407_;
v_isShared_415_ = v_isSharedCheck_448_;
goto v_resetjp_413_;
}
else
{
lean_inc(v_snd_412_);
lean_inc(v_fst_411_);
lean_dec(v_b_407_);
v___x_414_ = lean_box(0);
v_isShared_415_ = v_isSharedCheck_448_;
goto v_resetjp_413_;
}
v_resetjp_413_:
{
lean_object* v___y_417_; lean_object* v___x_432_; lean_object* v___x_433_; 
v___x_432_ = l_Lean_Syntax_getArg(v_stx_402_, v_a_406_);
lean_inc(v_snd_412_);
v___x_433_ = l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_visit(v_range_403_, v___x_432_, v_snd_412_);
if (lean_obj_tag(v___x_433_) == 1)
{
lean_object* v___x_435_; 
lean_dec_ref_known(v___x_433_, 1);
lean_inc(v_a_406_);
lean_inc(v_stx_402_);
if (v_isShared_415_ == 0)
{
lean_ctor_set(v___x_414_, 1, v_a_406_);
lean_ctor_set(v___x_414_, 0, v_stx_402_);
v___x_435_ = v___x_414_;
goto v_reusejp_434_;
}
else
{
lean_object* v_reuseFailAlloc_445_; 
v_reuseFailAlloc_445_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_445_, 0, v_stx_402_);
lean_ctor_set(v_reuseFailAlloc_445_, 1, v_a_406_);
v___x_435_ = v_reuseFailAlloc_445_;
goto v_reusejp_434_;
}
v_reusejp_434_:
{
lean_object* v___x_436_; lean_object* v___x_437_; 
lean_inc(v_stack_404_);
v___x_436_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_436_, 0, v___x_435_);
lean_ctor_set(v___x_436_, 1, v_stack_404_);
lean_inc(v_snd_412_);
lean_inc_ref(v_preferred_405_);
v___x_437_ = l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go(v_preferred_405_, v_range_403_, v___x_436_, v___x_432_, v_snd_412_);
if (lean_obj_tag(v___x_437_) == 0)
{
lean_object* v___x_438_; 
lean_dec(v_snd_412_);
lean_dec(v_fst_411_);
lean_dec(v_a_406_);
lean_dec_ref(v_preferred_405_);
lean_dec(v_stack_404_);
lean_dec(v_stx_402_);
v___x_438_ = lean_box(0);
return v___x_438_;
}
else
{
lean_object* v_val_439_; 
v_val_439_ = lean_ctor_get(v___x_437_, 0);
lean_inc(v_val_439_);
lean_dec_ref_known(v___x_437_, 1);
if (lean_obj_tag(v_val_439_) == 1)
{
if (lean_obj_tag(v_fst_411_) == 0)
{
lean_object* v___x_440_; lean_object* v___x_441_; 
v___x_440_ = lean_box(0);
v___x_441_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go_spec__0___redArg___lam__0(v_stx_402_, v_a_406_, v___x_409_, v_snd_412_, v___x_440_, v_val_439_);
v___y_417_ = v___x_441_;
goto v___jp_416_;
}
else
{
lean_object* v___x_442_; 
lean_dec_ref_known(v_fst_411_, 1);
lean_dec_ref_known(v_val_439_, 1);
lean_dec(v_snd_412_);
lean_dec(v_a_406_);
lean_dec_ref(v_preferred_405_);
lean_dec(v_stack_404_);
lean_dec(v_stx_402_);
v___x_442_ = lean_box(0);
return v___x_442_;
}
}
else
{
lean_object* v___x_443_; lean_object* v___x_444_; 
lean_dec(v_val_439_);
v___x_443_ = lean_box(0);
v___x_444_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go_spec__0___redArg___lam__0(v_stx_402_, v_a_406_, v___x_409_, v_snd_412_, v___x_443_, v_fst_411_);
v___y_417_ = v___x_444_;
goto v___jp_416_;
}
}
}
}
else
{
lean_object* v___x_446_; lean_object* v___x_447_; 
lean_dec(v___x_433_);
lean_dec(v___x_432_);
lean_del_object(v___x_414_);
v___x_446_ = lean_box(0);
v___x_447_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go_spec__0___redArg___lam__0(v_stx_402_, v_a_406_, v___x_409_, v_snd_412_, v___x_446_, v_fst_411_);
v___y_417_ = v___x_447_;
goto v___jp_416_;
}
v___jp_416_:
{
if (lean_obj_tag(v___y_417_) == 0)
{
lean_object* v___x_418_; 
lean_dec(v_a_406_);
lean_dec_ref(v_preferred_405_);
lean_dec(v_stack_404_);
lean_dec(v_stx_402_);
v___x_418_ = lean_box(0);
return v___x_418_;
}
else
{
lean_object* v_val_419_; lean_object* v___x_421_; uint8_t v_isShared_422_; uint8_t v_isSharedCheck_431_; 
v_val_419_ = lean_ctor_get(v___y_417_, 0);
v_isSharedCheck_431_ = !lean_is_exclusive(v___y_417_);
if (v_isSharedCheck_431_ == 0)
{
v___x_421_ = v___y_417_;
v_isShared_422_ = v_isSharedCheck_431_;
goto v_resetjp_420_;
}
else
{
lean_inc(v_val_419_);
lean_dec(v___y_417_);
v___x_421_ = lean_box(0);
v_isShared_422_ = v_isSharedCheck_431_;
goto v_resetjp_420_;
}
v_resetjp_420_:
{
if (lean_obj_tag(v_val_419_) == 0)
{
lean_object* v_a_423_; lean_object* v___x_425_; 
lean_dec(v_a_406_);
lean_dec_ref(v_preferred_405_);
lean_dec(v_stack_404_);
lean_dec(v_stx_402_);
v_a_423_ = lean_ctor_get(v_val_419_, 0);
lean_inc(v_a_423_);
lean_dec_ref_known(v_val_419_, 1);
if (v_isShared_422_ == 0)
{
lean_ctor_set(v___x_421_, 0, v_a_423_);
v___x_425_ = v___x_421_;
goto v_reusejp_424_;
}
else
{
lean_object* v_reuseFailAlloc_426_; 
v_reuseFailAlloc_426_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_426_, 0, v_a_423_);
v___x_425_ = v_reuseFailAlloc_426_;
goto v_reusejp_424_;
}
v_reusejp_424_:
{
return v___x_425_;
}
}
else
{
lean_object* v_a_427_; lean_object* v___x_428_; lean_object* v___x_429_; 
lean_del_object(v___x_421_);
v_a_427_ = lean_ctor_get(v_val_419_, 0);
lean_inc(v_a_427_);
lean_dec_ref_known(v_val_419_, 1);
v___x_428_ = lean_unsigned_to_nat(1u);
v___x_429_ = lean_nat_add(v_a_406_, v___x_428_);
lean_dec(v_a_406_);
v_a_406_ = v___x_429_;
v_b_407_ = v_a_427_;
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
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go_spec__1___flat___redArg___usize(lean_object* v___y_456_, lean_object* v___x_457_, lean_object* v_range_458_, lean_object* v___x_459_, lean_object* v_preferred_460_, size_t v_nextIdx_461_, size_t v_n_462_, lean_object* v_next_463_, size_t v_upperBound_464_, lean_object* v_b_465_){
_start:
{
if (lean_obj_tag(v_next_463_) == 0)
{
lean_object* v___x_466_; 
lean_dec_ref(v_preferred_460_);
lean_dec(v___x_459_);
lean_dec(v___x_457_);
v___x_466_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_466_, 0, v_b_465_);
return v___x_466_;
}
else
{
lean_object* v_val_467_; lean_object* v___x_469_; uint8_t v_isShared_470_; uint8_t v_isSharedCheck_516_; 
v_val_467_ = lean_ctor_get(v_next_463_, 0);
v_isSharedCheck_516_ = !lean_is_exclusive(v_next_463_);
if (v_isSharedCheck_516_ == 0)
{
v___x_469_ = v_next_463_;
v_isShared_470_ = v_isSharedCheck_516_;
goto v_resetjp_468_;
}
else
{
lean_inc(v_val_467_);
lean_dec(v_next_463_);
v___x_469_ = lean_box(0);
v_isShared_470_ = v_isSharedCheck_516_;
goto v_resetjp_468_;
}
v_resetjp_468_:
{
lean_object* v_nextIdx_471_; lean_object* v_upperBound_472_; lean_object* v___x_473_; uint8_t v___x_474_; 
v_nextIdx_471_ = lean_usize_to_nat(v_nextIdx_461_);
v_upperBound_472_ = lean_usize_to_nat(v_upperBound_464_);
v___x_473_ = lean_nat_add(v_val_467_, v_nextIdx_471_);
lean_dec(v_nextIdx_471_);
lean_dec(v_val_467_);
v___x_474_ = lean_nat_dec_lt(v___x_473_, v_upperBound_472_);
lean_dec(v_upperBound_472_);
if (v___x_474_ == 0)
{
lean_object* v___x_476_; 
lean_dec(v___x_473_);
lean_dec_ref(v_preferred_460_);
lean_dec(v___x_459_);
lean_dec(v___x_457_);
if (v_isShared_470_ == 0)
{
lean_ctor_set(v___x_469_, 0, v_b_465_);
v___x_476_ = v___x_469_;
goto v_reusejp_475_;
}
else
{
lean_object* v_reuseFailAlloc_477_; 
v_reuseFailAlloc_477_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_477_, 0, v_b_465_);
v___x_476_ = v_reuseFailAlloc_477_;
goto v_reusejp_475_;
}
v_reusejp_475_:
{
return v___x_476_;
}
}
else
{
lean_object* v___x_478_; lean_object* v___x_479_; lean_object* v___x_481_; 
v___x_478_ = lean_unsigned_to_nat(1u);
v___x_479_ = lean_nat_add(v___x_473_, v___x_478_);
if (v_isShared_470_ == 0)
{
lean_ctor_set(v___x_469_, 0, v___x_479_);
v___x_481_ = v___x_469_;
goto v_reusejp_480_;
}
else
{
lean_object* v_reuseFailAlloc_515_; 
v_reuseFailAlloc_515_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_515_, 0, v___x_479_);
v___x_481_ = v_reuseFailAlloc_515_;
goto v_reusejp_480_;
}
v_reusejp_480_:
{
lean_object* v___x_482_; lean_object* v___x_483_; lean_object* v___x_484_; 
v___x_482_ = l_Lean_Syntax_getArg(v___x_457_, v___x_473_);
v___x_483_ = lean_box(0);
v___x_484_ = l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_visit(v_range_458_, v___x_482_, v___x_483_);
if (lean_obj_tag(v___x_484_) == 1)
{
lean_object* v_val_485_; lean_object* v___x_487_; uint8_t v_isShared_488_; uint8_t v_isSharedCheck_513_; 
v_val_485_ = lean_ctor_get(v___x_484_, 0);
v_isSharedCheck_513_ = !lean_is_exclusive(v___x_484_);
if (v_isSharedCheck_513_ == 0)
{
v___x_487_ = v___x_484_;
v_isShared_488_ = v_isSharedCheck_513_;
goto v_resetjp_486_;
}
else
{
lean_inc(v_val_485_);
lean_dec(v___x_484_);
v___x_487_ = lean_box(0);
v_isShared_488_ = v_isSharedCheck_513_;
goto v_resetjp_486_;
}
v_resetjp_486_:
{
lean_object* v___x_489_; lean_object* v___x_490_; lean_object* v___x_491_; 
lean_inc(v___x_457_);
v___x_489_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_489_, 0, v___x_457_);
lean_ctor_set(v___x_489_, 1, v___x_473_);
lean_inc(v___x_459_);
v___x_490_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_490_, 0, v___x_489_);
lean_ctor_set(v___x_490_, 1, v___x_459_);
lean_inc(v___x_482_);
lean_inc_ref(v___x_490_);
lean_inc_ref(v_preferred_460_);
v___x_491_ = l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go(v_preferred_460_, v_range_458_, v___x_490_, v___x_482_, v___x_483_);
if (lean_obj_tag(v___x_491_) == 0)
{
lean_dec_ref_known(v___x_490_, 2);
lean_del_object(v___x_487_);
lean_dec(v_val_485_);
lean_dec(v___x_482_);
lean_dec_ref(v___x_481_);
lean_dec(v_b_465_);
lean_dec_ref(v_preferred_460_);
lean_dec(v___x_459_);
lean_dec(v___x_457_);
return v___x_491_;
}
else
{
lean_object* v_val_492_; lean_object* v___x_494_; uint8_t v_isShared_495_; uint8_t v_isSharedCheck_512_; 
v_val_492_ = lean_ctor_get(v___x_491_, 0);
v_isSharedCheck_512_ = !lean_is_exclusive(v___x_491_);
if (v_isSharedCheck_512_ == 0)
{
v___x_494_ = v___x_491_;
v_isShared_495_ = v_isSharedCheck_512_;
goto v_resetjp_493_;
}
else
{
lean_inc(v_val_492_);
lean_dec(v___x_491_);
v___x_494_ = lean_box(0);
v_isShared_495_ = v_isSharedCheck_512_;
goto v_resetjp_493_;
}
v_resetjp_493_:
{
lean_object* v_val_497_; 
if (lean_obj_tag(v_val_492_) == 0)
{
uint8_t v___x_503_; 
v___x_503_ = lean_unbox(v_val_485_);
lean_dec(v_val_485_);
if (v___x_503_ == 0)
{
lean_del_object(v___x_494_);
lean_dec_ref_known(v___x_490_, 2);
lean_del_object(v___x_487_);
lean_dec(v___x_482_);
v_nextIdx_461_ = v_n_462_;
v_next_463_ = v___x_481_;
goto _start;
}
else
{
lean_object* v___x_505_; lean_object* v___x_506_; lean_object* v___x_507_; lean_object* v___x_509_; 
v___x_505_ = lean_unsigned_to_nat(0u);
v___x_506_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_506_, 0, v___x_482_);
lean_ctor_set(v___x_506_, 1, v___x_505_);
v___x_507_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_507_, 0, v___x_506_);
lean_ctor_set(v___x_507_, 1, v___x_490_);
if (v_isShared_488_ == 0)
{
lean_ctor_set_tag(v___x_487_, 0);
lean_ctor_set(v___x_487_, 0, v___x_507_);
v___x_509_ = v___x_487_;
goto v_reusejp_508_;
}
else
{
lean_object* v_reuseFailAlloc_510_; 
v_reuseFailAlloc_510_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_510_, 0, v___x_507_);
v___x_509_ = v_reuseFailAlloc_510_;
goto v_reusejp_508_;
}
v_reusejp_508_:
{
v_val_497_ = v___x_509_;
goto v___jp_496_;
}
}
}
else
{
lean_object* v_val_511_; 
lean_dec_ref_known(v___x_490_, 2);
lean_del_object(v___x_487_);
lean_dec(v_val_485_);
lean_dec(v___x_482_);
v_val_511_ = lean_ctor_get(v_val_492_, 0);
lean_inc(v_val_511_);
lean_dec_ref_known(v_val_492_, 1);
v_val_497_ = v_val_511_;
goto v___jp_496_;
}
v___jp_496_:
{
if (lean_obj_tag(v_b_465_) == 0)
{
lean_object* v___x_498_; lean_object* v___x_500_; 
v___x_498_ = l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_merge(v___y_456_, v_val_497_);
lean_dec_ref(v_val_497_);
if (v_isShared_495_ == 0)
{
lean_ctor_set(v___x_494_, 0, v___x_498_);
v___x_500_ = v___x_494_;
goto v_reusejp_499_;
}
else
{
lean_object* v_reuseFailAlloc_502_; 
v_reuseFailAlloc_502_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_502_, 0, v___x_498_);
v___x_500_ = v_reuseFailAlloc_502_;
goto v_reusejp_499_;
}
v_reusejp_499_:
{
v_nextIdx_461_ = v_n_462_;
v_next_463_ = v___x_481_;
v_b_465_ = v___x_500_;
goto _start;
}
}
else
{
lean_dec_ref_known(v_b_465_, 1);
lean_dec_ref(v_val_497_);
lean_del_object(v___x_494_);
lean_dec_ref(v___x_481_);
lean_dec_ref(v_preferred_460_);
lean_dec(v___x_459_);
lean_dec(v___x_457_);
return v___x_483_;
}
}
}
}
}
}
else
{
lean_dec(v___x_484_);
lean_dec(v___x_482_);
lean_dec(v___x_473_);
v_nextIdx_461_ = v_n_462_;
v_next_463_ = v___x_481_;
goto _start;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go_spec__1___flat___redArg(lean_object* v___y_517_, lean_object* v___x_518_, lean_object* v_range_519_, lean_object* v___x_520_, lean_object* v_preferred_521_, lean_object* v_nextIdx_522_, lean_object* v_n_523_, lean_object* v_next_524_, lean_object* v_upperBound_525_, lean_object* v_b_526_){
_start:
{
uint8_t v___x_577_; 
v___x_577_ = lean_is_scalar(v_nextIdx_522_);
if (v___x_577_ == 0)
{
goto v___jp_527_;
}
else
{
uint8_t v___x_578_; 
v___x_578_ = lean_is_scalar(v_n_523_);
if (v___x_578_ == 0)
{
goto v___jp_527_;
}
else
{
uint8_t v___x_579_; 
v___x_579_ = lean_is_scalar(v_upperBound_525_);
if (v___x_579_ == 0)
{
goto v___jp_527_;
}
else
{
size_t v___x_580_; size_t v___x_581_; size_t v___x_582_; lean_object* v___x_583_; 
v___x_580_ = lean_usize_of_nat(v_nextIdx_522_);
v___x_581_ = lean_usize_of_nat(v_n_523_);
v___x_582_ = lean_usize_of_nat(v_upperBound_525_);
v___x_583_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go_spec__1___flat___redArg___usize(v___y_517_, v___x_518_, v_range_519_, v___x_520_, v_preferred_521_, v___x_580_, v___x_581_, v_next_524_, v___x_582_, v_b_526_);
return v___x_583_;
}
}
}
v___jp_527_:
{
if (lean_obj_tag(v_next_524_) == 0)
{
lean_object* v___x_528_; 
lean_dec_ref(v_preferred_521_);
lean_dec(v___x_520_);
lean_dec(v___x_518_);
v___x_528_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_528_, 0, v_b_526_);
return v___x_528_;
}
else
{
lean_object* v_val_529_; lean_object* v___x_531_; uint8_t v_isShared_532_; uint8_t v_isSharedCheck_576_; 
v_val_529_ = lean_ctor_get(v_next_524_, 0);
v_isSharedCheck_576_ = !lean_is_exclusive(v_next_524_);
if (v_isSharedCheck_576_ == 0)
{
v___x_531_ = v_next_524_;
v_isShared_532_ = v_isSharedCheck_576_;
goto v_resetjp_530_;
}
else
{
lean_inc(v_val_529_);
lean_dec(v_next_524_);
v___x_531_ = lean_box(0);
v_isShared_532_ = v_isSharedCheck_576_;
goto v_resetjp_530_;
}
v_resetjp_530_:
{
lean_object* v___x_533_; uint8_t v___x_534_; 
v___x_533_ = lean_nat_add(v_val_529_, v_nextIdx_522_);
lean_dec(v_val_529_);
v___x_534_ = lean_nat_dec_lt(v___x_533_, v_upperBound_525_);
if (v___x_534_ == 0)
{
lean_object* v___x_536_; 
lean_dec(v___x_533_);
lean_dec_ref(v_preferred_521_);
lean_dec(v___x_520_);
lean_dec(v___x_518_);
if (v_isShared_532_ == 0)
{
lean_ctor_set(v___x_531_, 0, v_b_526_);
v___x_536_ = v___x_531_;
goto v_reusejp_535_;
}
else
{
lean_object* v_reuseFailAlloc_537_; 
v_reuseFailAlloc_537_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_537_, 0, v_b_526_);
v___x_536_ = v_reuseFailAlloc_537_;
goto v_reusejp_535_;
}
v_reusejp_535_:
{
return v___x_536_;
}
}
else
{
lean_object* v___x_538_; lean_object* v___x_539_; lean_object* v___x_541_; 
v___x_538_ = lean_unsigned_to_nat(1u);
v___x_539_ = lean_nat_add(v___x_533_, v___x_538_);
if (v_isShared_532_ == 0)
{
lean_ctor_set(v___x_531_, 0, v___x_539_);
v___x_541_ = v___x_531_;
goto v_reusejp_540_;
}
else
{
lean_object* v_reuseFailAlloc_575_; 
v_reuseFailAlloc_575_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_575_, 0, v___x_539_);
v___x_541_ = v_reuseFailAlloc_575_;
goto v_reusejp_540_;
}
v_reusejp_540_:
{
lean_object* v___x_542_; lean_object* v___x_543_; lean_object* v___x_544_; 
v___x_542_ = l_Lean_Syntax_getArg(v___x_518_, v___x_533_);
v___x_543_ = lean_box(0);
v___x_544_ = l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_visit(v_range_519_, v___x_542_, v___x_543_);
if (lean_obj_tag(v___x_544_) == 1)
{
lean_object* v_val_545_; lean_object* v___x_547_; uint8_t v_isShared_548_; uint8_t v_isSharedCheck_573_; 
v_val_545_ = lean_ctor_get(v___x_544_, 0);
v_isSharedCheck_573_ = !lean_is_exclusive(v___x_544_);
if (v_isSharedCheck_573_ == 0)
{
v___x_547_ = v___x_544_;
v_isShared_548_ = v_isSharedCheck_573_;
goto v_resetjp_546_;
}
else
{
lean_inc(v_val_545_);
lean_dec(v___x_544_);
v___x_547_ = lean_box(0);
v_isShared_548_ = v_isSharedCheck_573_;
goto v_resetjp_546_;
}
v_resetjp_546_:
{
lean_object* v___x_549_; lean_object* v___x_550_; lean_object* v___x_551_; 
lean_inc(v___x_518_);
v___x_549_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_549_, 0, v___x_518_);
lean_ctor_set(v___x_549_, 1, v___x_533_);
lean_inc(v___x_520_);
v___x_550_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_550_, 0, v___x_549_);
lean_ctor_set(v___x_550_, 1, v___x_520_);
lean_inc(v___x_542_);
lean_inc_ref(v___x_550_);
lean_inc_ref(v_preferred_521_);
v___x_551_ = l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go(v_preferred_521_, v_range_519_, v___x_550_, v___x_542_, v___x_543_);
if (lean_obj_tag(v___x_551_) == 0)
{
lean_dec_ref_known(v___x_550_, 2);
lean_del_object(v___x_547_);
lean_dec(v_val_545_);
lean_dec(v___x_542_);
lean_dec_ref(v___x_541_);
lean_dec(v_b_526_);
lean_dec_ref(v_preferred_521_);
lean_dec(v___x_520_);
lean_dec(v___x_518_);
return v___x_551_;
}
else
{
lean_object* v_val_552_; lean_object* v___x_554_; uint8_t v_isShared_555_; uint8_t v_isSharedCheck_572_; 
v_val_552_ = lean_ctor_get(v___x_551_, 0);
v_isSharedCheck_572_ = !lean_is_exclusive(v___x_551_);
if (v_isSharedCheck_572_ == 0)
{
v___x_554_ = v___x_551_;
v_isShared_555_ = v_isSharedCheck_572_;
goto v_resetjp_553_;
}
else
{
lean_inc(v_val_552_);
lean_dec(v___x_551_);
v___x_554_ = lean_box(0);
v_isShared_555_ = v_isSharedCheck_572_;
goto v_resetjp_553_;
}
v_resetjp_553_:
{
lean_object* v_val_557_; 
if (lean_obj_tag(v_val_552_) == 0)
{
uint8_t v___x_563_; 
v___x_563_ = lean_unbox(v_val_545_);
lean_dec(v_val_545_);
if (v___x_563_ == 0)
{
lean_del_object(v___x_554_);
lean_dec_ref_known(v___x_550_, 2);
lean_del_object(v___x_547_);
lean_dec(v___x_542_);
v_nextIdx_522_ = v_n_523_;
v_next_524_ = v___x_541_;
goto _start;
}
else
{
lean_object* v___x_565_; lean_object* v___x_566_; lean_object* v___x_567_; lean_object* v___x_569_; 
v___x_565_ = lean_unsigned_to_nat(0u);
v___x_566_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_566_, 0, v___x_542_);
lean_ctor_set(v___x_566_, 1, v___x_565_);
v___x_567_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_567_, 0, v___x_566_);
lean_ctor_set(v___x_567_, 1, v___x_550_);
if (v_isShared_548_ == 0)
{
lean_ctor_set_tag(v___x_547_, 0);
lean_ctor_set(v___x_547_, 0, v___x_567_);
v___x_569_ = v___x_547_;
goto v_reusejp_568_;
}
else
{
lean_object* v_reuseFailAlloc_570_; 
v_reuseFailAlloc_570_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_570_, 0, v___x_567_);
v___x_569_ = v_reuseFailAlloc_570_;
goto v_reusejp_568_;
}
v_reusejp_568_:
{
v_val_557_ = v___x_569_;
goto v___jp_556_;
}
}
}
else
{
lean_object* v_val_571_; 
lean_dec_ref_known(v___x_550_, 2);
lean_del_object(v___x_547_);
lean_dec(v_val_545_);
lean_dec(v___x_542_);
v_val_571_ = lean_ctor_get(v_val_552_, 0);
lean_inc(v_val_571_);
lean_dec_ref_known(v_val_552_, 1);
v_val_557_ = v_val_571_;
goto v___jp_556_;
}
v___jp_556_:
{
if (lean_obj_tag(v_b_526_) == 0)
{
lean_object* v___x_558_; lean_object* v___x_560_; 
v___x_558_ = l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_merge(v___y_517_, v_val_557_);
lean_dec_ref(v_val_557_);
if (v_isShared_555_ == 0)
{
lean_ctor_set(v___x_554_, 0, v___x_558_);
v___x_560_ = v___x_554_;
goto v_reusejp_559_;
}
else
{
lean_object* v_reuseFailAlloc_562_; 
v_reuseFailAlloc_562_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_562_, 0, v___x_558_);
v___x_560_ = v_reuseFailAlloc_562_;
goto v_reusejp_559_;
}
v_reusejp_559_:
{
v_nextIdx_522_ = v_n_523_;
v_next_524_ = v___x_541_;
v_b_526_ = v___x_560_;
goto _start;
}
}
else
{
lean_dec_ref_known(v_b_526_, 1);
lean_dec_ref(v_val_557_);
lean_del_object(v___x_554_);
lean_dec_ref(v___x_541_);
lean_dec_ref(v_preferred_521_);
lean_dec(v___x_520_);
lean_dec(v___x_518_);
return v___x_543_;
}
}
}
}
}
}
else
{
lean_dec(v___x_544_);
lean_dec(v___x_542_);
lean_dec(v___x_533_);
v_nextIdx_522_ = v_n_523_;
v_next_524_ = v___x_541_;
goto _start;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go(lean_object* v_preferred_590_, lean_object* v_range_591_, lean_object* v_stack_592_, lean_object* v_stx_593_, lean_object* v_prev_x3f_594_){
_start:
{
lean_object* v___x_595_; lean_object* v___x_596_; uint8_t v___x_597_; 
lean_inc(v_stx_593_);
v___x_595_ = l_Lean_Syntax_getKind(v_stx_593_);
v___x_596_ = ((lean_object*)(l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go___closed__3));
v___x_597_ = lean_name_eq(v___x_595_, v___x_596_);
lean_dec(v___x_595_);
if (v___x_597_ == 0)
{
lean_object* v___x_598_; lean_object* v___x_599_; lean_object* v_childRes_600_; lean_object* v___x_601_; lean_object* v___x_602_; 
v___x_598_ = l_Lean_Syntax_getNumArgs(v_stx_593_);
v___x_599_ = lean_unsigned_to_nat(0u);
v_childRes_600_ = lean_box(0);
v___x_601_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_601_, 0, v_childRes_600_);
lean_ctor_set(v___x_601_, 1, v_prev_x3f_594_);
v___x_602_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go_spec__0___redArg(v___x_598_, v_stx_593_, v_range_591_, v_stack_592_, v_preferred_590_, v___x_599_, v___x_601_);
lean_dec(v___x_598_);
if (lean_obj_tag(v___x_602_) == 0)
{
return v_childRes_600_;
}
else
{
lean_object* v_val_603_; lean_object* v___x_605_; uint8_t v_isShared_606_; uint8_t v_isSharedCheck_611_; 
v_val_603_ = lean_ctor_get(v___x_602_, 0);
v_isSharedCheck_611_ = !lean_is_exclusive(v___x_602_);
if (v_isSharedCheck_611_ == 0)
{
v___x_605_ = v___x_602_;
v_isShared_606_ = v_isSharedCheck_611_;
goto v_resetjp_604_;
}
else
{
lean_inc(v_val_603_);
lean_dec(v___x_602_);
v___x_605_ = lean_box(0);
v_isShared_606_ = v_isSharedCheck_611_;
goto v_resetjp_604_;
}
v_resetjp_604_:
{
lean_object* v_fst_607_; lean_object* v___x_609_; 
v_fst_607_ = lean_ctor_get(v_val_603_, 0);
lean_inc(v_fst_607_);
lean_dec(v_val_603_);
if (v_isShared_606_ == 0)
{
lean_ctor_set(v___x_605_, 0, v_fst_607_);
v___x_609_ = v___x_605_;
goto v_reusejp_608_;
}
else
{
lean_object* v_reuseFailAlloc_610_; 
v_reuseFailAlloc_610_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_610_, 0, v_fst_607_);
v___x_609_ = v_reuseFailAlloc_610_;
goto v_reusejp_608_;
}
v_reusejp_608_:
{
return v___x_609_;
}
}
}
}
else
{
lean_object* v___x_612_; lean_object* v___y_614_; lean_object* v___y_615_; lean_object* v___y_616_; lean_object* v___y_632_; lean_object* v___y_633_; lean_object* v___y_634_; uint8_t v___y_635_; lean_object* v___x_640_; lean_object* v___x_641_; lean_object* v___x_642_; uint8_t v_bracket_643_; lean_object* v___y_645_; lean_object* v___y_646_; lean_object* v___y_647_; lean_object* v___y_648_; lean_object* v___y_652_; 
lean_dec(v_prev_x3f_594_);
v___x_612_ = lean_unsigned_to_nat(0u);
v___x_640_ = l_Lean_Syntax_getArg(v_stx_593_, v___x_612_);
lean_inc(v___x_640_);
v___x_641_ = l_Lean_Syntax_getKind(v___x_640_);
v___x_642_ = ((lean_object*)(l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go___closed__6));
v_bracket_643_ = lean_name_eq(v___x_641_, v___x_642_);
lean_dec(v___x_641_);
if (v_bracket_643_ == 0)
{
v___y_652_ = v___x_612_;
goto v___jp_651_;
}
else
{
lean_object* v___x_673_; 
v___x_673_ = lean_unsigned_to_nat(1u);
v___y_652_ = v___x_673_;
goto v___jp_651_;
}
v___jp_613_:
{
lean_object* v_childRes_617_; lean_object* v___x_618_; lean_object* v___x_619_; lean_object* v___x_620_; lean_object* v___x_621_; 
v_childRes_617_ = lean_box(0);
v___x_618_ = l_Lean_Syntax_getNumArgs(v___y_614_);
v___x_619_ = ((lean_object*)(l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go___closed__4));
v___x_620_ = lean_unsigned_to_nat(1u);
v___x_621_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go_spec__1___flat___redArg(v___y_616_, v___y_614_, v_range_591_, v___y_615_, v_preferred_590_, v___x_612_, v___x_620_, v___x_619_, v___x_618_, v_childRes_617_);
lean_dec(v___x_618_);
if (lean_obj_tag(v___x_621_) == 0)
{
lean_dec(v___y_616_);
return v___x_621_;
}
else
{
lean_object* v_val_622_; 
v_val_622_ = lean_ctor_get(v___x_621_, 0);
if (lean_obj_tag(v_val_622_) == 0)
{
lean_object* v___x_624_; uint8_t v_isShared_625_; uint8_t v_isSharedCheck_629_; 
v_isSharedCheck_629_ = !lean_is_exclusive(v___x_621_);
if (v_isSharedCheck_629_ == 0)
{
lean_object* v_unused_630_; 
v_unused_630_ = lean_ctor_get(v___x_621_, 0);
lean_dec(v_unused_630_);
v___x_624_ = v___x_621_;
v_isShared_625_ = v_isSharedCheck_629_;
goto v_resetjp_623_;
}
else
{
lean_dec(v___x_621_);
v___x_624_ = lean_box(0);
v_isShared_625_ = v_isSharedCheck_629_;
goto v_resetjp_623_;
}
v_resetjp_623_:
{
lean_object* v___x_627_; 
if (v_isShared_625_ == 0)
{
lean_ctor_set(v___x_624_, 0, v___y_616_);
v___x_627_ = v___x_624_;
goto v_reusejp_626_;
}
else
{
lean_object* v_reuseFailAlloc_628_; 
v_reuseFailAlloc_628_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_628_, 0, v___y_616_);
v___x_627_ = v_reuseFailAlloc_628_;
goto v_reusejp_626_;
}
v_reusejp_626_:
{
return v___x_627_;
}
}
}
else
{
lean_dec(v___y_616_);
return v___x_621_;
}
}
}
v___jp_631_:
{
lean_object* v___x_636_; lean_object* v___x_637_; lean_object* v___x_638_; lean_object* v___x_639_; 
lean_inc(v___y_632_);
v___x_636_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_636_, 0, v___y_632_);
lean_ctor_set(v___x_636_, 1, v___x_612_);
lean_inc(v___y_633_);
v___x_637_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_637_, 0, v___x_636_);
lean_ctor_set(v___x_637_, 1, v___y_633_);
v___x_638_ = lean_alloc_ctor(1, 2, 1);
lean_ctor_set(v___x_638_, 0, v___y_634_);
lean_ctor_set(v___x_638_, 1, v___x_637_);
lean_ctor_set_uint8(v___x_638_, sizeof(void*)*2, v___y_635_);
v___x_639_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_639_, 0, v___x_638_);
v___y_614_ = v___y_632_;
v___y_615_ = v___y_633_;
v___y_616_ = v___x_639_;
goto v___jp_613_;
}
v___jp_644_:
{
if (v_bracket_643_ == 0)
{
lean_object* v___x_649_; uint8_t v___x_650_; 
lean_inc_ref(v_preferred_590_);
v___x_649_ = lean_apply_1(v_preferred_590_, v___y_647_);
v___x_650_ = lean_unbox(v___x_649_);
v___y_632_ = v___y_645_;
v___y_633_ = v___y_646_;
v___y_634_ = v___y_648_;
v___y_635_ = v___x_650_;
goto v___jp_631_;
}
else
{
lean_dec(v___y_647_);
v___y_632_ = v___y_645_;
v___y_633_ = v___y_646_;
v___y_634_ = v___y_648_;
v___y_635_ = v___x_597_;
goto v___jp_631_;
}
}
v___jp_651_:
{
lean_object* v___x_653_; lean_object* v___x_654_; lean_object* v___x_655_; lean_object* v___x_656_; lean_object* v___x_657_; lean_object* v___x_658_; uint8_t v___x_659_; lean_object* v___x_660_; 
lean_inc(v___y_652_);
lean_inc(v___x_640_);
v___x_653_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_653_, 0, v___x_640_);
lean_ctor_set(v___x_653_, 1, v___y_652_);
v___x_654_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_654_, 0, v_stx_593_);
lean_ctor_set(v___x_654_, 1, v___x_612_);
v___x_655_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_655_, 0, v___x_654_);
lean_ctor_set(v___x_655_, 1, v_stack_592_);
v___x_656_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_656_, 0, v___x_653_);
lean_ctor_set(v___x_656_, 1, v___x_655_);
v___x_657_ = l_Lean_Syntax_getArg(v___x_640_, v___y_652_);
lean_dec(v___y_652_);
lean_dec(v___x_640_);
v___x_658_ = l_Lean_Syntax_getArg(v___x_657_, v___x_612_);
v___x_659_ = 0;
v___x_660_ = l_Lean_Syntax_getPos_x3f(v___x_658_, v___x_659_);
lean_dec(v___x_658_);
if (lean_obj_tag(v___x_660_) == 0)
{
lean_object* v___x_661_; 
v___x_661_ = lean_box(0);
v___y_614_ = v___x_657_;
v___y_615_ = v___x_656_;
v___y_616_ = v___x_661_;
goto v___jp_613_;
}
else
{
lean_object* v_val_662_; lean_object* v___f_663_; lean_object* v___f_664_; lean_object* v___x_665_; lean_object* v___x_666_; lean_object* v___x_667_; lean_object* v_fst_668_; 
v_val_662_ = lean_ctor_get(v___x_660_, 0);
lean_inc(v_val_662_);
lean_dec_ref_known(v___x_660_, 1);
v___f_663_ = lean_ctor_get(v_range_591_, 0);
v___f_664_ = lean_ctor_get(v_range_591_, 1);
v___x_665_ = l_Lean_Syntax_getNumArgs(v___x_657_);
v___x_666_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go_spec__2___flat___redArg___usize___closed__0));
v___x_667_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go_spec__2___flat___redArg(v___x_665_, v___x_657_, v___f_663_, v___f_664_, v___x_612_, v___x_666_);
v_fst_668_ = lean_ctor_get(v___x_667_, 0);
lean_inc(v_fst_668_);
lean_dec_ref(v___x_667_);
if (lean_obj_tag(v_fst_668_) == 0)
{
lean_object* v___x_669_; lean_object* v___x_670_; lean_object* v___x_671_; 
v___x_669_ = lean_unsigned_to_nat(1u);
v___x_670_ = lean_nat_add(v___x_665_, v___x_669_);
lean_dec(v___x_665_);
v___x_671_ = lean_nat_shiftr(v___x_670_, v___x_669_);
lean_dec(v___x_670_);
v___y_645_ = v___x_657_;
v___y_646_ = v___x_656_;
v___y_647_ = v_val_662_;
v___y_648_ = v___x_671_;
goto v___jp_644_;
}
else
{
lean_object* v_val_672_; 
lean_dec(v___x_665_);
v_val_672_ = lean_ctor_get(v_fst_668_, 0);
lean_inc(v_val_672_);
lean_dec_ref_known(v_fst_668_, 1);
v___y_645_ = v___x_657_;
v___y_646_ = v___x_656_;
v___y_647_ = v_val_662_;
v___y_648_ = v_val_672_;
goto v___jp_644_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go_spec__0___redArg___usize(size_t v_upperBound_674_, lean_object* v_stx_675_, lean_object* v_range_676_, lean_object* v_stack_677_, lean_object* v_preferred_678_, size_t v_a_679_, lean_object* v_b_680_){
_start:
{
lean_object* v_a_681_; uint8_t v___x_682_; 
v_a_681_ = lean_usize_to_nat(v_a_679_);
v___x_682_ = lean_usize_dec_lt(v_a_679_, v_upperBound_674_);
if (v___x_682_ == 0)
{
lean_object* v___x_683_; 
lean_dec(v_a_681_);
lean_dec_ref(v_preferred_678_);
lean_dec(v_stack_677_);
lean_dec(v_stx_675_);
v___x_683_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_683_, 0, v_b_680_);
return v___x_683_;
}
else
{
lean_object* v_fst_684_; lean_object* v_snd_685_; lean_object* v___x_687_; uint8_t v_isShared_688_; uint8_t v_isSharedCheck_721_; 
v_fst_684_ = lean_ctor_get(v_b_680_, 0);
v_snd_685_ = lean_ctor_get(v_b_680_, 1);
v_isSharedCheck_721_ = !lean_is_exclusive(v_b_680_);
if (v_isSharedCheck_721_ == 0)
{
v___x_687_ = v_b_680_;
v_isShared_688_ = v_isSharedCheck_721_;
goto v_resetjp_686_;
}
else
{
lean_inc(v_snd_685_);
lean_inc(v_fst_684_);
lean_dec(v_b_680_);
v___x_687_ = lean_box(0);
v_isShared_688_ = v_isSharedCheck_721_;
goto v_resetjp_686_;
}
v_resetjp_686_:
{
lean_object* v___y_690_; lean_object* v___x_705_; lean_object* v___x_706_; 
v___x_705_ = l_Lean_Syntax_getArg(v_stx_675_, v_a_681_);
lean_inc(v_snd_685_);
v___x_706_ = l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_visit(v_range_676_, v___x_705_, v_snd_685_);
if (lean_obj_tag(v___x_706_) == 1)
{
lean_object* v___x_708_; 
lean_dec_ref_known(v___x_706_, 1);
lean_inc(v_a_681_);
lean_inc(v_stx_675_);
if (v_isShared_688_ == 0)
{
lean_ctor_set(v___x_687_, 1, v_a_681_);
lean_ctor_set(v___x_687_, 0, v_stx_675_);
v___x_708_ = v___x_687_;
goto v_reusejp_707_;
}
else
{
lean_object* v_reuseFailAlloc_718_; 
v_reuseFailAlloc_718_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_718_, 0, v_stx_675_);
lean_ctor_set(v_reuseFailAlloc_718_, 1, v_a_681_);
v___x_708_ = v_reuseFailAlloc_718_;
goto v_reusejp_707_;
}
v_reusejp_707_:
{
lean_object* v___x_709_; lean_object* v___x_710_; 
lean_inc(v_stack_677_);
v___x_709_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_709_, 0, v___x_708_);
lean_ctor_set(v___x_709_, 1, v_stack_677_);
lean_inc(v_snd_685_);
lean_inc_ref(v_preferred_678_);
v___x_710_ = l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go(v_preferred_678_, v_range_676_, v___x_709_, v___x_705_, v_snd_685_);
if (lean_obj_tag(v___x_710_) == 0)
{
lean_object* v___x_711_; 
lean_dec(v_snd_685_);
lean_dec(v_fst_684_);
lean_dec(v_a_681_);
lean_dec_ref(v_preferred_678_);
lean_dec(v_stack_677_);
lean_dec(v_stx_675_);
v___x_711_ = lean_box(0);
return v___x_711_;
}
else
{
lean_object* v_val_712_; 
v_val_712_ = lean_ctor_get(v___x_710_, 0);
lean_inc(v_val_712_);
lean_dec_ref_known(v___x_710_, 1);
if (lean_obj_tag(v_val_712_) == 1)
{
if (lean_obj_tag(v_fst_684_) == 0)
{
lean_object* v___x_713_; lean_object* v___x_714_; 
v___x_713_ = lean_box(0);
v___x_714_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go_spec__0___redArg___lam__0(v_stx_675_, v_a_681_, v___x_682_, v_snd_685_, v___x_713_, v_val_712_);
lean_dec(v_a_681_);
v___y_690_ = v___x_714_;
goto v___jp_689_;
}
else
{
lean_object* v___x_715_; 
lean_dec_ref_known(v_fst_684_, 1);
lean_dec_ref_known(v_val_712_, 1);
lean_dec(v_snd_685_);
lean_dec(v_a_681_);
lean_dec_ref(v_preferred_678_);
lean_dec(v_stack_677_);
lean_dec(v_stx_675_);
v___x_715_ = lean_box(0);
return v___x_715_;
}
}
else
{
lean_object* v___x_716_; lean_object* v___x_717_; 
lean_dec(v_val_712_);
v___x_716_ = lean_box(0);
v___x_717_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go_spec__0___redArg___lam__0(v_stx_675_, v_a_681_, v___x_682_, v_snd_685_, v___x_716_, v_fst_684_);
lean_dec(v_a_681_);
v___y_690_ = v___x_717_;
goto v___jp_689_;
}
}
}
}
else
{
lean_object* v___x_719_; lean_object* v___x_720_; 
lean_dec(v___x_706_);
lean_dec(v___x_705_);
lean_del_object(v___x_687_);
v___x_719_ = lean_box(0);
v___x_720_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go_spec__0___redArg___lam__0(v_stx_675_, v_a_681_, v___x_682_, v_snd_685_, v___x_719_, v_fst_684_);
lean_dec(v_a_681_);
v___y_690_ = v___x_720_;
goto v___jp_689_;
}
v___jp_689_:
{
if (lean_obj_tag(v___y_690_) == 0)
{
lean_object* v___x_691_; 
lean_dec_ref(v_preferred_678_);
lean_dec(v_stack_677_);
lean_dec(v_stx_675_);
v___x_691_ = lean_box(0);
return v___x_691_;
}
else
{
lean_object* v_val_692_; lean_object* v___x_694_; uint8_t v_isShared_695_; uint8_t v_isSharedCheck_704_; 
v_val_692_ = lean_ctor_get(v___y_690_, 0);
v_isSharedCheck_704_ = !lean_is_exclusive(v___y_690_);
if (v_isSharedCheck_704_ == 0)
{
v___x_694_ = v___y_690_;
v_isShared_695_ = v_isSharedCheck_704_;
goto v_resetjp_693_;
}
else
{
lean_inc(v_val_692_);
lean_dec(v___y_690_);
v___x_694_ = lean_box(0);
v_isShared_695_ = v_isSharedCheck_704_;
goto v_resetjp_693_;
}
v_resetjp_693_:
{
if (lean_obj_tag(v_val_692_) == 0)
{
lean_object* v_a_696_; lean_object* v___x_698_; 
lean_dec_ref(v_preferred_678_);
lean_dec(v_stack_677_);
lean_dec(v_stx_675_);
v_a_696_ = lean_ctor_get(v_val_692_, 0);
lean_inc(v_a_696_);
lean_dec_ref_known(v_val_692_, 1);
if (v_isShared_695_ == 0)
{
lean_ctor_set(v___x_694_, 0, v_a_696_);
v___x_698_ = v___x_694_;
goto v_reusejp_697_;
}
else
{
lean_object* v_reuseFailAlloc_699_; 
v_reuseFailAlloc_699_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_699_, 0, v_a_696_);
v___x_698_ = v_reuseFailAlloc_699_;
goto v_reusejp_697_;
}
v_reusejp_697_:
{
return v___x_698_;
}
}
else
{
lean_object* v_a_700_; size_t v___x_701_; size_t v___x_702_; 
lean_del_object(v___x_694_);
v_a_700_ = lean_ctor_get(v_val_692_, 0);
lean_inc(v_a_700_);
lean_dec_ref_known(v_val_692_, 1);
v___x_701_ = ((size_t)1ULL);
v___x_702_ = lean_usize_add(v_a_679_, v___x_701_);
v_a_679_ = v___x_702_;
v_b_680_ = v_a_700_;
goto _start;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go_spec__0___redArg___usize___boxed(lean_object* v_upperBound_722_, lean_object* v_stx_723_, lean_object* v_range_724_, lean_object* v_stack_725_, lean_object* v_preferred_726_, lean_object* v_a_727_, lean_object* v_b_728_){
_start:
{
size_t v_upperBound_4027__boxed_729_; size_t v_a_boxed_730_; lean_object* v_res_731_; 
v_upperBound_4027__boxed_729_ = lean_unbox_usize(v_upperBound_722_);
lean_dec(v_upperBound_722_);
v_a_boxed_730_ = lean_unbox_usize(v_a_727_);
lean_dec(v_a_727_);
v_res_731_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go_spec__0___redArg___usize(v_upperBound_4027__boxed_729_, v_stx_723_, v_range_724_, v_stack_725_, v_preferred_726_, v_a_boxed_730_, v_b_728_);
lean_dec_ref(v_range_724_);
return v_res_731_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go_spec__1___flat___redArg___usize___boxed(lean_object* v___y_732_, lean_object* v___x_733_, lean_object* v_range_734_, lean_object* v___x_735_, lean_object* v_preferred_736_, lean_object* v_nextIdx_737_, lean_object* v_n_738_, lean_object* v_next_739_, lean_object* v_upperBound_740_, lean_object* v_b_741_){
_start:
{
size_t v_nextIdx_boxed_742_; size_t v_n_boxed_743_; size_t v_upperBound_boxed_744_; lean_object* v_res_745_; 
v_nextIdx_boxed_742_ = lean_unbox_usize(v_nextIdx_737_);
lean_dec(v_nextIdx_737_);
v_n_boxed_743_ = lean_unbox_usize(v_n_738_);
lean_dec(v_n_738_);
v_upperBound_boxed_744_ = lean_unbox_usize(v_upperBound_740_);
lean_dec(v_upperBound_740_);
v_res_745_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go_spec__1___flat___redArg___usize(v___y_732_, v___x_733_, v_range_734_, v___x_735_, v_preferred_736_, v_nextIdx_boxed_742_, v_n_boxed_743_, v_next_739_, v_upperBound_boxed_744_, v_b_741_);
lean_dec_ref(v_range_734_);
lean_dec(v___y_732_);
return v_res_745_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go_spec__0___redArg___boxed(lean_object* v_upperBound_746_, lean_object* v_stx_747_, lean_object* v_range_748_, lean_object* v_stack_749_, lean_object* v_preferred_750_, lean_object* v_a_751_, lean_object* v_b_752_){
_start:
{
lean_object* v_res_753_; 
v_res_753_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go_spec__0___redArg(v_upperBound_746_, v_stx_747_, v_range_748_, v_stack_749_, v_preferred_750_, v_a_751_, v_b_752_);
lean_dec_ref(v_range_748_);
lean_dec(v_upperBound_746_);
return v_res_753_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go_spec__1___flat___redArg___boxed(lean_object* v___y_754_, lean_object* v___x_755_, lean_object* v_range_756_, lean_object* v___x_757_, lean_object* v_preferred_758_, lean_object* v_nextIdx_759_, lean_object* v_n_760_, lean_object* v_next_761_, lean_object* v_upperBound_762_, lean_object* v_b_763_){
_start:
{
lean_object* v_res_764_; 
v_res_764_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go_spec__1___flat___redArg(v___y_754_, v___x_755_, v_range_756_, v___x_757_, v_preferred_758_, v_nextIdx_759_, v_n_760_, v_next_761_, v_upperBound_762_, v_b_763_);
lean_dec(v_upperBound_762_);
lean_dec(v_n_760_);
lean_dec(v_nextIdx_759_);
lean_dec_ref(v_range_756_);
lean_dec(v___y_754_);
return v_res_764_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go___boxed(lean_object* v_preferred_765_, lean_object* v_range_766_, lean_object* v_stack_767_, lean_object* v_stx_768_, lean_object* v_prev_x3f_769_){
_start:
{
lean_object* v_res_770_; 
v_res_770_ = l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go(v_preferred_765_, v_range_766_, v_stack_767_, v_stx_768_, v_prev_x3f_769_);
lean_dec_ref(v_range_766_);
return v_res_770_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go_spec__0(lean_object* v_upperBound_771_, lean_object* v_stx_772_, lean_object* v_range_773_, lean_object* v_stack_774_, lean_object* v_preferred_775_, lean_object* v_inst_776_, lean_object* v_R_777_, lean_object* v_a_778_, lean_object* v_b_779_, lean_object* v_c_780_){
_start:
{
lean_object* v___x_781_; 
v___x_781_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go_spec__0___redArg(v_upperBound_771_, v_stx_772_, v_range_773_, v_stack_774_, v_preferred_775_, v_a_778_, v_b_779_);
return v___x_781_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go_spec__0___boxed(lean_object* v_upperBound_782_, lean_object* v_stx_783_, lean_object* v_range_784_, lean_object* v_stack_785_, lean_object* v_preferred_786_, lean_object* v_inst_787_, lean_object* v_R_788_, lean_object* v_a_789_, lean_object* v_b_790_, lean_object* v_c_791_){
_start:
{
lean_object* v_res_792_; 
v_res_792_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go_spec__0(v_upperBound_782_, v_stx_783_, v_range_784_, v_stack_785_, v_preferred_786_, v_inst_787_, v_R_788_, v_a_789_, v_b_790_, v_c_791_);
lean_dec_ref(v_range_784_);
lean_dec(v_upperBound_782_);
return v_res_792_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go_spec__1___flat(lean_object* v___y_793_, lean_object* v___x_794_, lean_object* v_range_795_, lean_object* v___x_796_, lean_object* v_preferred_797_, lean_object* v_inst_798_, lean_object* v_R_799_, lean_object* v_nextIdx_800_, lean_object* v_n_801_, lean_object* v_next_802_, lean_object* v_upperBound_803_, lean_object* v_b_804_, lean_object* v_c_805_){
_start:
{
lean_object* v___x_806_; 
v___x_806_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go_spec__1___flat___redArg(v___y_793_, v___x_794_, v_range_795_, v___x_796_, v_preferred_797_, v_nextIdx_800_, v_n_801_, v_next_802_, v_upperBound_803_, v_b_804_);
return v___x_806_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go_spec__1___flat___boxed(lean_object* v___y_807_, lean_object* v___x_808_, lean_object* v_range_809_, lean_object* v___x_810_, lean_object* v_preferred_811_, lean_object* v_inst_812_, lean_object* v_R_813_, lean_object* v_nextIdx_814_, lean_object* v_n_815_, lean_object* v_next_816_, lean_object* v_upperBound_817_, lean_object* v_b_818_, lean_object* v_c_819_){
_start:
{
lean_object* v_res_820_; 
v_res_820_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go_spec__1___flat(v___y_807_, v___x_808_, v_range_809_, v___x_810_, v_preferred_811_, v_inst_812_, v_R_813_, v_nextIdx_814_, v_n_815_, v_next_816_, v_upperBound_817_, v_b_818_, v_c_819_);
lean_dec(v_upperBound_817_);
lean_dec(v_n_815_);
lean_dec(v_nextIdx_814_);
lean_dec_ref(v_range_809_);
lean_dec(v___y_807_);
return v_res_820_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go_spec__1(lean_object* v___y_821_, lean_object* v___x_822_, lean_object* v_range_823_, lean_object* v___x_824_, lean_object* v_preferred_825_, lean_object* v_inst_826_, lean_object* v_R_827_, lean_object* v_a_828_, lean_object* v_b_829_, lean_object* v_c_830_){
_start:
{
lean_object* v___f_831_; lean_object* v___f_832_; lean_object* v___f_833_; lean_object* v___f_834_; lean_object* v___f_835_; lean_object* v___x_836_; 
v___f_831_ = lean_ctor_get(v_a_828_, 2);
lean_inc(v___f_831_);
v___f_832_ = lean_ctor_get(v_a_828_, 0);
lean_inc(v___f_832_);
v___f_833_ = lean_ctor_get(v_a_828_, 1);
lean_inc(v___f_833_);
lean_dec_ref(v_a_828_);
v___f_834_ = lean_ctor_get(v___f_831_, 0);
lean_inc(v___f_834_);
v___f_835_ = lean_ctor_get(v___f_831_, 1);
lean_inc(v___f_835_);
lean_dec(v___f_831_);
v___x_836_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go_spec__1___flat___redArg(v___y_821_, v___x_822_, v_range_823_, v___x_824_, v_preferred_825_, v___f_832_, v___f_833_, v___f_834_, v___f_835_, v_b_829_);
lean_dec(v___f_835_);
lean_dec(v___f_833_);
lean_dec(v___f_832_);
return v___x_836_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go_spec__1___boxed(lean_object* v___y_837_, lean_object* v___x_838_, lean_object* v_range_839_, lean_object* v___x_840_, lean_object* v_preferred_841_, lean_object* v_inst_842_, lean_object* v_R_843_, lean_object* v_a_844_, lean_object* v_b_845_, lean_object* v_c_846_){
_start:
{
lean_object* v_res_847_; 
v_res_847_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go_spec__1(v___y_837_, v___x_838_, v_range_839_, v___x_840_, v_preferred_841_, v_inst_842_, v_R_843_, v_a_844_, v_b_845_, v_c_846_);
lean_dec_ref(v_range_839_);
lean_dec(v___y_837_);
return v_res_847_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go_spec__2___flat(lean_object* v_upperBound_848_, lean_object* v___x_849_, lean_object* v_start_850_, lean_object* v_stop_851_, lean_object* v_inst_852_, lean_object* v_R_853_, lean_object* v_a_854_, lean_object* v_b_855_, lean_object* v_c_856_){
_start:
{
lean_object* v___x_857_; 
v___x_857_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go_spec__2___flat___redArg(v_upperBound_848_, v___x_849_, v_start_850_, v_stop_851_, v_a_854_, v_b_855_);
return v___x_857_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go_spec__2___flat___boxed(lean_object* v_upperBound_858_, lean_object* v___x_859_, lean_object* v_start_860_, lean_object* v_stop_861_, lean_object* v_inst_862_, lean_object* v_R_863_, lean_object* v_a_864_, lean_object* v_b_865_, lean_object* v_c_866_){
_start:
{
lean_object* v_res_867_; 
v_res_867_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go_spec__2___flat(v_upperBound_858_, v___x_859_, v_start_860_, v_stop_861_, v_inst_862_, v_R_863_, v_a_864_, v_b_865_, v_c_866_);
lean_dec_ref(v_b_865_);
lean_dec(v_stop_861_);
lean_dec(v_start_860_);
lean_dec(v___x_859_);
lean_dec(v_upperBound_858_);
return v_res_867_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go_spec__2(lean_object* v_upperBound_868_, lean_object* v___x_869_, lean_object* v_range_870_, lean_object* v_inst_871_, lean_object* v_R_872_, lean_object* v_a_873_, lean_object* v_b_874_, lean_object* v_c_875_){
_start:
{
lean_object* v___f_876_; lean_object* v___f_877_; lean_object* v___x_878_; 
v___f_876_ = lean_ctor_get(v_range_870_, 0);
v___f_877_ = lean_ctor_get(v_range_870_, 1);
v___x_878_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go_spec__2___flat___redArg(v_upperBound_868_, v___x_869_, v___f_876_, v___f_877_, v_a_873_, v_b_874_);
return v___x_878_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go_spec__2___boxed(lean_object* v_upperBound_879_, lean_object* v___x_880_, lean_object* v_range_881_, lean_object* v_inst_882_, lean_object* v_R_883_, lean_object* v_a_884_, lean_object* v_b_885_, lean_object* v_c_886_){
_start:
{
lean_object* v_res_887_; 
v_res_887_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go_spec__2(v_upperBound_879_, v___x_880_, v_range_881_, v_inst_882_, v_R_883_, v_a_884_, v_b_885_, v_c_886_);
lean_dec_ref(v_b_885_);
lean_dec_ref(v_range_881_);
lean_dec(v___x_880_);
lean_dec(v_upperBound_879_);
return v_res_887_;
}
}
LEAN_EXPORT lean_object* l_Lean_CodeAction_findTactic_x3f(lean_object* v_preferred_888_, lean_object* v_range_889_, lean_object* v_root_890_){
_start:
{
lean_object* v___x_891_; lean_object* v___x_892_; 
v___x_891_ = lean_box(0);
v___x_892_ = l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_visit(v_range_889_, v_root_890_, v___x_891_);
if (lean_obj_tag(v___x_892_) == 0)
{
lean_dec(v_root_890_);
lean_dec_ref(v_preferred_888_);
return v___x_891_;
}
else
{
lean_object* v___x_893_; lean_object* v___x_894_; 
lean_dec_ref_known(v___x_892_, 1);
v___x_893_ = lean_box(0);
v___x_894_ = l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_findTactic_x3f_go(v_preferred_888_, v_range_889_, v___x_893_, v_root_890_, v___x_891_);
if (lean_obj_tag(v___x_894_) == 0)
{
return v___x_891_;
}
else
{
lean_object* v_val_895_; 
v_val_895_ = lean_ctor_get(v___x_894_, 0);
lean_inc(v_val_895_);
lean_dec_ref_known(v___x_894_, 1);
return v_val_895_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_CodeAction_findTactic_x3f___boxed(lean_object* v_preferred_896_, lean_object* v_range_897_, lean_object* v_root_898_){
_start:
{
lean_object* v_res_899_; 
v_res_899_ = l_Lean_CodeAction_findTactic_x3f(v_preferred_896_, v_range_897_, v_root_898_);
lean_dec_ref(v_range_897_);
return v_res_899_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_CodeAction_findInfoTree_x3f_spec__0_spec__1_spec__4(lean_object* v_ctx_x3f_912_, lean_object* v_i_913_, lean_object* v_kind_914_, lean_object* v_tgtRange_915_, lean_object* v_f_916_, uint8_t v_canonicalOnly_917_, lean_object* v_as_918_, size_t v_sz_919_, size_t v_i_920_, lean_object* v_b_921_){
_start:
{
uint8_t v___x_922_; 
v___x_922_ = lean_usize_dec_lt(v_i_920_, v_sz_919_);
if (v___x_922_ == 0)
{
lean_object* v___x_923_; 
lean_dec_ref(v_f_916_);
lean_dec(v_ctx_x3f_912_);
v___x_923_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_923_, 0, v_b_921_);
return v___x_923_;
}
else
{
lean_object* v_snd_924_; lean_object* v___x_926_; uint8_t v_isShared_927_; uint8_t v_isSharedCheck_949_; 
v_snd_924_ = lean_ctor_get(v_b_921_, 1);
v_isSharedCheck_949_ = !lean_is_exclusive(v_b_921_);
if (v_isSharedCheck_949_ == 0)
{
lean_object* v_unused_950_; 
v_unused_950_ = lean_ctor_get(v_b_921_, 0);
lean_dec(v_unused_950_);
v___x_926_ = v_b_921_;
v_isShared_927_ = v_isSharedCheck_949_;
goto v_resetjp_925_;
}
else
{
lean_inc(v_snd_924_);
lean_dec(v_b_921_);
v___x_926_ = lean_box(0);
v_isShared_927_ = v_isSharedCheck_949_;
goto v_resetjp_925_;
}
v_resetjp_925_:
{
lean_object* v___x_928_; lean_object* v_a_929_; lean_object* v___x_930_; lean_object* v___x_931_; 
v___x_928_ = lean_box(0);
v_a_929_ = lean_array_uget_borrowed(v_as_918_, v_i_920_);
lean_inc(v_ctx_x3f_912_);
v___x_930_ = l_Lean_Elab_Info_updateContext_x3f(v_ctx_x3f_912_, v_i_913_);
lean_inc_ref(v_f_916_);
lean_inc(v_a_929_);
v___x_931_ = l_Lean_CodeAction_findInfoTree_x3f(v_kind_914_, v_tgtRange_915_, v___x_930_, v_a_929_, v_f_916_, v_canonicalOnly_917_);
if (lean_obj_tag(v___x_931_) == 1)
{
lean_object* v___x_933_; 
lean_dec_ref(v_f_916_);
lean_dec(v_ctx_x3f_912_);
lean_inc_ref(v___x_931_);
if (v_isShared_927_ == 0)
{
lean_ctor_set(v___x_926_, 1, v___x_928_);
lean_ctor_set(v___x_926_, 0, v___x_931_);
v___x_933_ = v___x_926_;
goto v_reusejp_932_;
}
else
{
lean_object* v_reuseFailAlloc_944_; 
v_reuseFailAlloc_944_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_944_, 0, v___x_931_);
lean_ctor_set(v_reuseFailAlloc_944_, 1, v___x_928_);
v___x_933_ = v_reuseFailAlloc_944_;
goto v_reusejp_932_;
}
v_reusejp_932_:
{
lean_object* v___x_935_; uint8_t v_isShared_936_; uint8_t v_isSharedCheck_942_; 
v_isSharedCheck_942_ = !lean_is_exclusive(v___x_931_);
if (v_isSharedCheck_942_ == 0)
{
lean_object* v_unused_943_; 
v_unused_943_ = lean_ctor_get(v___x_931_, 0);
lean_dec(v_unused_943_);
v___x_935_ = v___x_931_;
v_isShared_936_ = v_isSharedCheck_942_;
goto v_resetjp_934_;
}
else
{
lean_dec(v___x_931_);
v___x_935_ = lean_box(0);
v_isShared_936_ = v_isSharedCheck_942_;
goto v_resetjp_934_;
}
v_resetjp_934_:
{
lean_object* v___x_938_; 
if (v_isShared_936_ == 0)
{
lean_ctor_set(v___x_935_, 0, v___x_933_);
v___x_938_ = v___x_935_;
goto v_reusejp_937_;
}
else
{
lean_object* v_reuseFailAlloc_941_; 
v_reuseFailAlloc_941_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_941_, 0, v___x_933_);
v___x_938_ = v_reuseFailAlloc_941_;
goto v_reusejp_937_;
}
v_reusejp_937_:
{
lean_object* v___x_939_; lean_object* v___x_940_; 
v___x_939_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_939_, 0, v___x_938_);
lean_ctor_set(v___x_939_, 1, v_snd_924_);
v___x_940_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_940_, 0, v___x_939_);
return v___x_940_;
}
}
}
}
else
{
lean_object* v___x_945_; size_t v___x_946_; size_t v___x_947_; 
lean_dec(v___x_931_);
lean_del_object(v___x_926_);
lean_dec(v_snd_924_);
v___x_945_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_CodeAction_findInfoTree_x3f_spec__0_spec__1_spec__4___closed__1));
v___x_946_ = ((size_t)1ULL);
v___x_947_ = lean_usize_add(v_i_920_, v___x_946_);
v_i_920_ = v___x_947_;
v_b_921_ = v___x_945_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_CodeAction_findInfoTree_x3f_spec__0_spec__1(lean_object* v_ctx_x3f_951_, lean_object* v_i_952_, lean_object* v_kind_953_, lean_object* v_tgtRange_954_, lean_object* v_f_955_, uint8_t v_canonicalOnly_956_, lean_object* v_as_957_, size_t v_sz_958_, size_t v_i_959_, lean_object* v_b_960_){
_start:
{
uint8_t v___x_961_; 
v___x_961_ = lean_usize_dec_lt(v_i_959_, v_sz_958_);
if (v___x_961_ == 0)
{
lean_object* v___x_962_; 
lean_dec_ref(v_f_955_);
lean_dec(v_ctx_x3f_951_);
v___x_962_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_962_, 0, v_b_960_);
return v___x_962_;
}
else
{
lean_object* v_snd_963_; lean_object* v___x_965_; uint8_t v_isShared_966_; uint8_t v_isSharedCheck_988_; 
v_snd_963_ = lean_ctor_get(v_b_960_, 1);
v_isSharedCheck_988_ = !lean_is_exclusive(v_b_960_);
if (v_isSharedCheck_988_ == 0)
{
lean_object* v_unused_989_; 
v_unused_989_ = lean_ctor_get(v_b_960_, 0);
lean_dec(v_unused_989_);
v___x_965_ = v_b_960_;
v_isShared_966_ = v_isSharedCheck_988_;
goto v_resetjp_964_;
}
else
{
lean_inc(v_snd_963_);
lean_dec(v_b_960_);
v___x_965_ = lean_box(0);
v_isShared_966_ = v_isSharedCheck_988_;
goto v_resetjp_964_;
}
v_resetjp_964_:
{
lean_object* v___x_967_; lean_object* v_a_968_; lean_object* v___x_969_; lean_object* v___x_970_; 
v___x_967_ = lean_box(0);
v_a_968_ = lean_array_uget_borrowed(v_as_957_, v_i_959_);
lean_inc(v_ctx_x3f_951_);
v___x_969_ = l_Lean_Elab_Info_updateContext_x3f(v_ctx_x3f_951_, v_i_952_);
lean_inc_ref(v_f_955_);
lean_inc(v_a_968_);
v___x_970_ = l_Lean_CodeAction_findInfoTree_x3f(v_kind_953_, v_tgtRange_954_, v___x_969_, v_a_968_, v_f_955_, v_canonicalOnly_956_);
if (lean_obj_tag(v___x_970_) == 1)
{
lean_object* v___x_972_; 
lean_dec_ref(v_f_955_);
lean_dec(v_ctx_x3f_951_);
lean_inc_ref(v___x_970_);
if (v_isShared_966_ == 0)
{
lean_ctor_set(v___x_965_, 1, v___x_967_);
lean_ctor_set(v___x_965_, 0, v___x_970_);
v___x_972_ = v___x_965_;
goto v_reusejp_971_;
}
else
{
lean_object* v_reuseFailAlloc_983_; 
v_reuseFailAlloc_983_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_983_, 0, v___x_970_);
lean_ctor_set(v_reuseFailAlloc_983_, 1, v___x_967_);
v___x_972_ = v_reuseFailAlloc_983_;
goto v_reusejp_971_;
}
v_reusejp_971_:
{
lean_object* v___x_974_; uint8_t v_isShared_975_; uint8_t v_isSharedCheck_981_; 
v_isSharedCheck_981_ = !lean_is_exclusive(v___x_970_);
if (v_isSharedCheck_981_ == 0)
{
lean_object* v_unused_982_; 
v_unused_982_ = lean_ctor_get(v___x_970_, 0);
lean_dec(v_unused_982_);
v___x_974_ = v___x_970_;
v_isShared_975_ = v_isSharedCheck_981_;
goto v_resetjp_973_;
}
else
{
lean_dec(v___x_970_);
v___x_974_ = lean_box(0);
v_isShared_975_ = v_isSharedCheck_981_;
goto v_resetjp_973_;
}
v_resetjp_973_:
{
lean_object* v___x_977_; 
if (v_isShared_975_ == 0)
{
lean_ctor_set(v___x_974_, 0, v___x_972_);
v___x_977_ = v___x_974_;
goto v_reusejp_976_;
}
else
{
lean_object* v_reuseFailAlloc_980_; 
v_reuseFailAlloc_980_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_980_, 0, v___x_972_);
v___x_977_ = v_reuseFailAlloc_980_;
goto v_reusejp_976_;
}
v_reusejp_976_:
{
lean_object* v___x_978_; lean_object* v___x_979_; 
v___x_978_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_978_, 0, v___x_977_);
lean_ctor_set(v___x_978_, 1, v_snd_963_);
v___x_979_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_979_, 0, v___x_978_);
return v___x_979_;
}
}
}
}
else
{
lean_object* v___x_984_; size_t v___x_985_; size_t v___x_986_; lean_object* v___x_987_; 
lean_dec(v___x_970_);
lean_del_object(v___x_965_);
lean_dec(v_snd_963_);
v___x_984_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_CodeAction_findInfoTree_x3f_spec__0_spec__1___closed__1));
v___x_985_ = ((size_t)1ULL);
v___x_986_ = lean_usize_add(v_i_959_, v___x_985_);
v___x_987_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_CodeAction_findInfoTree_x3f_spec__0_spec__1_spec__4(v_ctx_x3f_951_, v_i_952_, v_kind_953_, v_tgtRange_954_, v_f_955_, v_canonicalOnly_956_, v_as_957_, v_sz_958_, v___x_986_, v___x_984_);
return v___x_987_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___at___00Lean_CodeAction_findInfoTree_x3f_spec__0(lean_object* v_ctx_x3f_990_, lean_object* v_i_991_, lean_object* v_kind_992_, lean_object* v_tgtRange_993_, lean_object* v_f_994_, uint8_t v_canonicalOnly_995_, lean_object* v_t_996_, lean_object* v_init_997_){
_start:
{
lean_object* v_root_998_; lean_object* v_tail_999_; lean_object* v___x_1000_; 
v_root_998_ = lean_ctor_get(v_t_996_, 0);
v_tail_999_ = lean_ctor_get(v_t_996_, 1);
lean_inc_ref(v_f_994_);
lean_inc(v_ctx_x3f_990_);
lean_inc_ref(v_init_997_);
v___x_1000_ = l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_CodeAction_findInfoTree_x3f_spec__0_spec__0(v_init_997_, v_ctx_x3f_990_, v_i_991_, v_kind_992_, v_tgtRange_993_, v_f_994_, v_canonicalOnly_995_, v_root_998_, v_init_997_);
lean_dec_ref(v_init_997_);
if (lean_obj_tag(v___x_1000_) == 0)
{
lean_object* v___x_1001_; 
lean_dec_ref(v_f_994_);
lean_dec(v_ctx_x3f_990_);
v___x_1001_ = lean_box(0);
return v___x_1001_;
}
else
{
lean_object* v_val_1002_; lean_object* v___x_1004_; uint8_t v_isShared_1005_; uint8_t v_isSharedCheck_1026_; 
v_val_1002_ = lean_ctor_get(v___x_1000_, 0);
v_isSharedCheck_1026_ = !lean_is_exclusive(v___x_1000_);
if (v_isSharedCheck_1026_ == 0)
{
v___x_1004_ = v___x_1000_;
v_isShared_1005_ = v_isSharedCheck_1026_;
goto v_resetjp_1003_;
}
else
{
lean_inc(v_val_1002_);
lean_dec(v___x_1000_);
v___x_1004_ = lean_box(0);
v_isShared_1005_ = v_isSharedCheck_1026_;
goto v_resetjp_1003_;
}
v_resetjp_1003_:
{
if (lean_obj_tag(v_val_1002_) == 0)
{
lean_object* v_a_1006_; lean_object* v___x_1008_; 
lean_dec_ref(v_f_994_);
lean_dec(v_ctx_x3f_990_);
v_a_1006_ = lean_ctor_get(v_val_1002_, 0);
lean_inc(v_a_1006_);
lean_dec_ref_known(v_val_1002_, 1);
if (v_isShared_1005_ == 0)
{
lean_ctor_set(v___x_1004_, 0, v_a_1006_);
v___x_1008_ = v___x_1004_;
goto v_reusejp_1007_;
}
else
{
lean_object* v_reuseFailAlloc_1009_; 
v_reuseFailAlloc_1009_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1009_, 0, v_a_1006_);
v___x_1008_ = v_reuseFailAlloc_1009_;
goto v_reusejp_1007_;
}
v_reusejp_1007_:
{
return v___x_1008_;
}
}
else
{
lean_object* v_a_1010_; lean_object* v___x_1011_; lean_object* v___x_1012_; size_t v_sz_1013_; size_t v___x_1014_; lean_object* v___x_1015_; 
lean_del_object(v___x_1004_);
v_a_1010_ = lean_ctor_get(v_val_1002_, 0);
lean_inc(v_a_1010_);
lean_dec_ref_known(v_val_1002_, 1);
v___x_1011_ = lean_box(0);
v___x_1012_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1012_, 0, v___x_1011_);
lean_ctor_set(v___x_1012_, 1, v_a_1010_);
v_sz_1013_ = lean_array_size(v_tail_999_);
v___x_1014_ = ((size_t)0ULL);
v___x_1015_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_CodeAction_findInfoTree_x3f_spec__0_spec__1(v_ctx_x3f_990_, v_i_991_, v_kind_992_, v_tgtRange_993_, v_f_994_, v_canonicalOnly_995_, v_tail_999_, v_sz_1013_, v___x_1014_, v___x_1012_);
if (lean_obj_tag(v___x_1015_) == 0)
{
return v___x_1011_;
}
else
{
lean_object* v_val_1016_; lean_object* v___x_1018_; uint8_t v_isShared_1019_; uint8_t v_isSharedCheck_1025_; 
v_val_1016_ = lean_ctor_get(v___x_1015_, 0);
v_isSharedCheck_1025_ = !lean_is_exclusive(v___x_1015_);
if (v_isSharedCheck_1025_ == 0)
{
v___x_1018_ = v___x_1015_;
v_isShared_1019_ = v_isSharedCheck_1025_;
goto v_resetjp_1017_;
}
else
{
lean_inc(v_val_1016_);
lean_dec(v___x_1015_);
v___x_1018_ = lean_box(0);
v_isShared_1019_ = v_isSharedCheck_1025_;
goto v_resetjp_1017_;
}
v_resetjp_1017_:
{
lean_object* v_fst_1020_; 
v_fst_1020_ = lean_ctor_get(v_val_1016_, 0);
if (lean_obj_tag(v_fst_1020_) == 0)
{
lean_object* v_snd_1021_; lean_object* v___x_1023_; 
v_snd_1021_ = lean_ctor_get(v_val_1016_, 1);
lean_inc(v_snd_1021_);
lean_dec(v_val_1016_);
if (v_isShared_1019_ == 0)
{
lean_ctor_set(v___x_1018_, 0, v_snd_1021_);
v___x_1023_ = v___x_1018_;
goto v_reusejp_1022_;
}
else
{
lean_object* v_reuseFailAlloc_1024_; 
v_reuseFailAlloc_1024_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1024_, 0, v_snd_1021_);
v___x_1023_ = v_reuseFailAlloc_1024_;
goto v_reusejp_1022_;
}
v_reusejp_1022_:
{
return v___x_1023_;
}
}
else
{
lean_inc_ref(v_fst_1020_);
lean_del_object(v___x_1018_);
lean_dec(v_val_1016_);
return v_fst_1020_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_CodeAction_findInfoTree_x3f(lean_object* v_kind_1027_, lean_object* v_tgtRange_1028_, lean_object* v_ctx_x3f_1029_, lean_object* v_t_1030_, lean_object* v_f_1031_, uint8_t v_canonicalOnly_1032_){
_start:
{
switch(lean_obj_tag(v_t_1030_))
{
case 0:
{
lean_object* v_i_1033_; lean_object* v_t_1034_; lean_object* v___x_1035_; 
v_i_1033_ = lean_ctor_get(v_t_1030_, 0);
lean_inc_ref(v_i_1033_);
v_t_1034_ = lean_ctor_get(v_t_1030_, 1);
lean_inc_ref(v_t_1034_);
lean_dec_ref_known(v_t_1030_, 2);
v___x_1035_ = l_Lean_Elab_PartialContextInfo_mergeIntoOuter_x3f(v_i_1033_, v_ctx_x3f_1029_);
v_ctx_x3f_1029_ = v___x_1035_;
v_t_1030_ = v_t_1034_;
goto _start;
}
case 1:
{
lean_object* v_i_1037_; lean_object* v_children_1038_; 
v_i_1037_ = lean_ctor_get(v_t_1030_, 0);
v_children_1038_ = lean_ctor_get(v_t_1030_, 1);
if (lean_obj_tag(v_ctx_x3f_1029_) == 1)
{
lean_object* v_val_1045_; lean_object* v___x_1046_; lean_object* v___x_1047_; 
v_val_1045_ = lean_ctor_get(v_ctx_x3f_1029_, 0);
v___x_1046_ = l_Lean_Elab_Info_stx(v_i_1037_);
v___x_1047_ = l_Lean_Syntax_getRange_x3f(v___x_1046_, v_canonicalOnly_1032_);
if (lean_obj_tag(v___x_1047_) == 1)
{
lean_object* v_val_1048_; lean_object* v___x_1050_; uint8_t v_isShared_1051_; uint8_t v_isSharedCheck_1061_; 
v_val_1048_ = lean_ctor_get(v___x_1047_, 0);
v_isSharedCheck_1061_ = !lean_is_exclusive(v___x_1047_);
if (v_isSharedCheck_1061_ == 0)
{
v___x_1050_ = v___x_1047_;
v_isShared_1051_ = v_isSharedCheck_1061_;
goto v_resetjp_1049_;
}
else
{
lean_inc(v_val_1048_);
lean_dec(v___x_1047_);
v___x_1050_ = lean_box(0);
v_isShared_1051_ = v_isSharedCheck_1061_;
goto v_resetjp_1049_;
}
v_resetjp_1049_:
{
lean_object* v___x_1052_; uint8_t v___x_1053_; 
v___x_1052_ = l_Lean_Syntax_getKind(v___x_1046_);
v___x_1053_ = lean_name_eq(v___x_1052_, v_kind_1027_);
lean_dec(v___x_1052_);
if (v___x_1053_ == 0)
{
lean_inc_ref(v_children_1038_);
lean_inc_ref(v_i_1037_);
lean_del_object(v___x_1050_);
lean_dec(v_val_1048_);
lean_dec_ref_known(v_t_1030_, 2);
goto v___jp_1039_;
}
else
{
uint8_t v___x_1054_; 
v___x_1054_ = l_Lean_Syntax_instBEqRange_beq(v_val_1048_, v_tgtRange_1028_);
lean_dec(v_val_1048_);
if (v___x_1054_ == 0)
{
lean_inc_ref(v_children_1038_);
lean_inc_ref(v_i_1037_);
lean_del_object(v___x_1050_);
lean_dec_ref_known(v_t_1030_, 2);
goto v___jp_1039_;
}
else
{
lean_object* v___x_1055_; uint8_t v___x_1056_; 
lean_inc_ref(v_f_1031_);
lean_inc_ref(v_i_1037_);
lean_inc(v_val_1045_);
v___x_1055_ = lean_apply_2(v_f_1031_, v_val_1045_, v_i_1037_);
v___x_1056_ = lean_unbox(v___x_1055_);
if (v___x_1056_ == 0)
{
lean_inc_ref(v_children_1038_);
lean_inc_ref(v_i_1037_);
lean_del_object(v___x_1050_);
lean_dec_ref_known(v_t_1030_, 2);
goto v___jp_1039_;
}
else
{
lean_object* v___x_1057_; lean_object* v___x_1059_; 
lean_inc(v_val_1045_);
lean_dec_ref_known(v_ctx_x3f_1029_, 1);
lean_dec_ref(v_f_1031_);
v___x_1057_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1057_, 0, v_val_1045_);
lean_ctor_set(v___x_1057_, 1, v_t_1030_);
if (v_isShared_1051_ == 0)
{
lean_ctor_set(v___x_1050_, 0, v___x_1057_);
v___x_1059_ = v___x_1050_;
goto v_reusejp_1058_;
}
else
{
lean_object* v_reuseFailAlloc_1060_; 
v_reuseFailAlloc_1060_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1060_, 0, v___x_1057_);
v___x_1059_ = v_reuseFailAlloc_1060_;
goto v_reusejp_1058_;
}
v_reusejp_1058_:
{
return v___x_1059_;
}
}
}
}
}
}
else
{
lean_inc_ref(v_children_1038_);
lean_inc_ref(v_i_1037_);
lean_dec(v___x_1047_);
lean_dec(v___x_1046_);
lean_dec_ref_known(v_t_1030_, 2);
goto v___jp_1039_;
}
}
else
{
lean_inc_ref(v_children_1038_);
lean_inc_ref(v_i_1037_);
lean_dec_ref_known(v_t_1030_, 2);
goto v___jp_1039_;
}
v___jp_1039_:
{
lean_object* v___x_1040_; lean_object* v___x_1041_; lean_object* v___x_1042_; 
v___x_1040_ = lean_box(0);
v___x_1041_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_CodeAction_findInfoTree_x3f_spec__0_spec__1___closed__0));
v___x_1042_ = l_Lean_PersistentArray_forIn___at___00Lean_CodeAction_findInfoTree_x3f_spec__0(v_ctx_x3f_1029_, v_i_1037_, v_kind_1027_, v_tgtRange_1028_, v_f_1031_, v_canonicalOnly_1032_, v_children_1038_, v___x_1041_);
lean_dec_ref(v_children_1038_);
lean_dec_ref(v_i_1037_);
if (lean_obj_tag(v___x_1042_) == 0)
{
return v___x_1040_;
}
else
{
lean_object* v_val_1043_; lean_object* v_fst_1044_; 
v_val_1043_ = lean_ctor_get(v___x_1042_, 0);
lean_inc(v_val_1043_);
lean_dec_ref_known(v___x_1042_, 1);
v_fst_1044_ = lean_ctor_get(v_val_1043_, 0);
lean_inc(v_fst_1044_);
lean_dec(v_val_1043_);
if (lean_obj_tag(v_fst_1044_) == 0)
{
return v___x_1040_;
}
else
{
return v_fst_1044_;
}
}
}
}
default: 
{
lean_object* v___x_1062_; 
lean_dec_ref(v_f_1031_);
lean_dec_ref(v_t_1030_);
lean_dec(v_ctx_x3f_1029_);
v___x_1062_ = lean_box(0);
return v___x_1062_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_CodeAction_findInfoTree_x3f_spec__0_spec__0_spec__2_spec__3(lean_object* v_ctx_x3f_1072_, lean_object* v_i_1073_, lean_object* v_kind_1074_, lean_object* v_tgtRange_1075_, lean_object* v_f_1076_, uint8_t v_canonicalOnly_1077_, lean_object* v_as_1078_, size_t v_sz_1079_, size_t v_i_1080_, lean_object* v_b_1081_){
_start:
{
uint8_t v___x_1082_; 
v___x_1082_ = lean_usize_dec_lt(v_i_1080_, v_sz_1079_);
if (v___x_1082_ == 0)
{
lean_object* v___x_1083_; 
lean_dec_ref(v_f_1076_);
lean_dec(v_ctx_x3f_1072_);
v___x_1083_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1083_, 0, v_b_1081_);
return v___x_1083_;
}
else
{
lean_object* v_snd_1084_; lean_object* v___x_1086_; uint8_t v_isShared_1087_; uint8_t v_isSharedCheck_1110_; 
v_snd_1084_ = lean_ctor_get(v_b_1081_, 1);
v_isSharedCheck_1110_ = !lean_is_exclusive(v_b_1081_);
if (v_isSharedCheck_1110_ == 0)
{
lean_object* v_unused_1111_; 
v_unused_1111_ = lean_ctor_get(v_b_1081_, 0);
lean_dec(v_unused_1111_);
v___x_1086_ = v_b_1081_;
v_isShared_1087_ = v_isSharedCheck_1110_;
goto v_resetjp_1085_;
}
else
{
lean_inc(v_snd_1084_);
lean_dec(v_b_1081_);
v___x_1086_ = lean_box(0);
v_isShared_1087_ = v_isSharedCheck_1110_;
goto v_resetjp_1085_;
}
v_resetjp_1085_:
{
lean_object* v___x_1088_; lean_object* v_a_1089_; lean_object* v___x_1090_; lean_object* v___x_1091_; 
v___x_1088_ = lean_box(0);
v_a_1089_ = lean_array_uget_borrowed(v_as_1078_, v_i_1080_);
lean_inc(v_ctx_x3f_1072_);
v___x_1090_ = l_Lean_Elab_Info_updateContext_x3f(v_ctx_x3f_1072_, v_i_1073_);
lean_inc_ref(v_f_1076_);
lean_inc(v_a_1089_);
v___x_1091_ = l_Lean_CodeAction_findInfoTree_x3f(v_kind_1074_, v_tgtRange_1075_, v___x_1090_, v_a_1089_, v_f_1076_, v_canonicalOnly_1077_);
if (lean_obj_tag(v___x_1091_) == 1)
{
lean_object* v___x_1093_; 
lean_dec_ref(v_f_1076_);
lean_dec(v_ctx_x3f_1072_);
lean_inc_ref(v___x_1091_);
if (v_isShared_1087_ == 0)
{
lean_ctor_set(v___x_1086_, 1, v___x_1088_);
lean_ctor_set(v___x_1086_, 0, v___x_1091_);
v___x_1093_ = v___x_1086_;
goto v_reusejp_1092_;
}
else
{
lean_object* v_reuseFailAlloc_1105_; 
v_reuseFailAlloc_1105_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1105_, 0, v___x_1091_);
lean_ctor_set(v_reuseFailAlloc_1105_, 1, v___x_1088_);
v___x_1093_ = v_reuseFailAlloc_1105_;
goto v_reusejp_1092_;
}
v_reusejp_1092_:
{
lean_object* v___x_1095_; uint8_t v_isShared_1096_; uint8_t v_isSharedCheck_1103_; 
v_isSharedCheck_1103_ = !lean_is_exclusive(v___x_1091_);
if (v_isSharedCheck_1103_ == 0)
{
lean_object* v_unused_1104_; 
v_unused_1104_ = lean_ctor_get(v___x_1091_, 0);
lean_dec(v_unused_1104_);
v___x_1095_ = v___x_1091_;
v_isShared_1096_ = v_isSharedCheck_1103_;
goto v_resetjp_1094_;
}
else
{
lean_dec(v___x_1091_);
v___x_1095_ = lean_box(0);
v_isShared_1096_ = v_isSharedCheck_1103_;
goto v_resetjp_1094_;
}
v_resetjp_1094_:
{
lean_object* v___x_1098_; 
if (v_isShared_1096_ == 0)
{
lean_ctor_set_tag(v___x_1095_, 0);
lean_ctor_set(v___x_1095_, 0, v___x_1093_);
v___x_1098_ = v___x_1095_;
goto v_reusejp_1097_;
}
else
{
lean_object* v_reuseFailAlloc_1102_; 
v_reuseFailAlloc_1102_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1102_, 0, v___x_1093_);
v___x_1098_ = v_reuseFailAlloc_1102_;
goto v_reusejp_1097_;
}
v_reusejp_1097_:
{
lean_object* v___x_1099_; lean_object* v___x_1100_; lean_object* v___x_1101_; 
v___x_1099_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1099_, 0, v___x_1098_);
v___x_1100_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1100_, 0, v___x_1099_);
lean_ctor_set(v___x_1100_, 1, v_snd_1084_);
v___x_1101_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1101_, 0, v___x_1100_);
return v___x_1101_;
}
}
}
}
else
{
lean_object* v___x_1106_; size_t v___x_1107_; size_t v___x_1108_; 
lean_dec(v___x_1091_);
lean_del_object(v___x_1086_);
lean_dec(v_snd_1084_);
v___x_1106_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_CodeAction_findInfoTree_x3f_spec__0_spec__0_spec__2_spec__3___closed__1));
v___x_1107_ = ((size_t)1ULL);
v___x_1108_ = lean_usize_add(v_i_1080_, v___x_1107_);
v_i_1080_ = v___x_1108_;
v_b_1081_ = v___x_1106_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_CodeAction_findInfoTree_x3f_spec__0_spec__0_spec__2(lean_object* v_ctx_x3f_1112_, lean_object* v_i_1113_, lean_object* v_kind_1114_, lean_object* v_tgtRange_1115_, lean_object* v_f_1116_, uint8_t v_canonicalOnly_1117_, lean_object* v_as_1118_, size_t v_sz_1119_, size_t v_i_1120_, lean_object* v_b_1121_){
_start:
{
uint8_t v___x_1122_; 
v___x_1122_ = lean_usize_dec_lt(v_i_1120_, v_sz_1119_);
if (v___x_1122_ == 0)
{
lean_object* v___x_1123_; 
lean_dec_ref(v_f_1116_);
lean_dec(v_ctx_x3f_1112_);
v___x_1123_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1123_, 0, v_b_1121_);
return v___x_1123_;
}
else
{
lean_object* v_snd_1124_; lean_object* v___x_1126_; uint8_t v_isShared_1127_; uint8_t v_isSharedCheck_1150_; 
v_snd_1124_ = lean_ctor_get(v_b_1121_, 1);
v_isSharedCheck_1150_ = !lean_is_exclusive(v_b_1121_);
if (v_isSharedCheck_1150_ == 0)
{
lean_object* v_unused_1151_; 
v_unused_1151_ = lean_ctor_get(v_b_1121_, 0);
lean_dec(v_unused_1151_);
v___x_1126_ = v_b_1121_;
v_isShared_1127_ = v_isSharedCheck_1150_;
goto v_resetjp_1125_;
}
else
{
lean_inc(v_snd_1124_);
lean_dec(v_b_1121_);
v___x_1126_ = lean_box(0);
v_isShared_1127_ = v_isSharedCheck_1150_;
goto v_resetjp_1125_;
}
v_resetjp_1125_:
{
lean_object* v___x_1128_; lean_object* v_a_1129_; lean_object* v___x_1130_; lean_object* v___x_1131_; 
v___x_1128_ = lean_box(0);
v_a_1129_ = lean_array_uget_borrowed(v_as_1118_, v_i_1120_);
lean_inc(v_ctx_x3f_1112_);
v___x_1130_ = l_Lean_Elab_Info_updateContext_x3f(v_ctx_x3f_1112_, v_i_1113_);
lean_inc_ref(v_f_1116_);
lean_inc(v_a_1129_);
v___x_1131_ = l_Lean_CodeAction_findInfoTree_x3f(v_kind_1114_, v_tgtRange_1115_, v___x_1130_, v_a_1129_, v_f_1116_, v_canonicalOnly_1117_);
if (lean_obj_tag(v___x_1131_) == 1)
{
lean_object* v___x_1133_; 
lean_dec_ref(v_f_1116_);
lean_dec(v_ctx_x3f_1112_);
lean_inc_ref(v___x_1131_);
if (v_isShared_1127_ == 0)
{
lean_ctor_set(v___x_1126_, 1, v___x_1128_);
lean_ctor_set(v___x_1126_, 0, v___x_1131_);
v___x_1133_ = v___x_1126_;
goto v_reusejp_1132_;
}
else
{
lean_object* v_reuseFailAlloc_1145_; 
v_reuseFailAlloc_1145_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1145_, 0, v___x_1131_);
lean_ctor_set(v_reuseFailAlloc_1145_, 1, v___x_1128_);
v___x_1133_ = v_reuseFailAlloc_1145_;
goto v_reusejp_1132_;
}
v_reusejp_1132_:
{
lean_object* v___x_1135_; uint8_t v_isShared_1136_; uint8_t v_isSharedCheck_1143_; 
v_isSharedCheck_1143_ = !lean_is_exclusive(v___x_1131_);
if (v_isSharedCheck_1143_ == 0)
{
lean_object* v_unused_1144_; 
v_unused_1144_ = lean_ctor_get(v___x_1131_, 0);
lean_dec(v_unused_1144_);
v___x_1135_ = v___x_1131_;
v_isShared_1136_ = v_isSharedCheck_1143_;
goto v_resetjp_1134_;
}
else
{
lean_dec(v___x_1131_);
v___x_1135_ = lean_box(0);
v_isShared_1136_ = v_isSharedCheck_1143_;
goto v_resetjp_1134_;
}
v_resetjp_1134_:
{
lean_object* v___x_1138_; 
if (v_isShared_1136_ == 0)
{
lean_ctor_set_tag(v___x_1135_, 0);
lean_ctor_set(v___x_1135_, 0, v___x_1133_);
v___x_1138_ = v___x_1135_;
goto v_reusejp_1137_;
}
else
{
lean_object* v_reuseFailAlloc_1142_; 
v_reuseFailAlloc_1142_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1142_, 0, v___x_1133_);
v___x_1138_ = v_reuseFailAlloc_1142_;
goto v_reusejp_1137_;
}
v_reusejp_1137_:
{
lean_object* v___x_1139_; lean_object* v___x_1140_; lean_object* v___x_1141_; 
v___x_1139_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1139_, 0, v___x_1138_);
v___x_1140_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1140_, 0, v___x_1139_);
lean_ctor_set(v___x_1140_, 1, v_snd_1124_);
v___x_1141_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1141_, 0, v___x_1140_);
return v___x_1141_;
}
}
}
}
else
{
lean_object* v___x_1146_; size_t v___x_1147_; size_t v___x_1148_; lean_object* v___x_1149_; 
lean_dec(v___x_1131_);
lean_del_object(v___x_1126_);
lean_dec(v_snd_1124_);
v___x_1146_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_CodeAction_findInfoTree_x3f_spec__0_spec__0_spec__2___closed__0));
v___x_1147_ = ((size_t)1ULL);
v___x_1148_ = lean_usize_add(v_i_1120_, v___x_1147_);
v___x_1149_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_CodeAction_findInfoTree_x3f_spec__0_spec__0_spec__2_spec__3(v_ctx_x3f_1112_, v_i_1113_, v_kind_1114_, v_tgtRange_1115_, v_f_1116_, v_canonicalOnly_1117_, v_as_1118_, v_sz_1119_, v___x_1148_, v___x_1146_);
return v___x_1149_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_CodeAction_findInfoTree_x3f_spec__0_spec__0(lean_object* v_init_1152_, lean_object* v_ctx_x3f_1153_, lean_object* v_i_1154_, lean_object* v_kind_1155_, lean_object* v_tgtRange_1156_, lean_object* v_f_1157_, uint8_t v_canonicalOnly_1158_, lean_object* v_n_1159_, lean_object* v_b_1160_){
_start:
{
if (lean_obj_tag(v_n_1159_) == 0)
{
lean_object* v_cs_1161_; lean_object* v___x_1162_; lean_object* v___x_1163_; size_t v_sz_1164_; size_t v___x_1165_; lean_object* v___x_1166_; 
v_cs_1161_ = lean_ctor_get(v_n_1159_, 0);
v___x_1162_ = lean_box(0);
v___x_1163_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1163_, 0, v___x_1162_);
lean_ctor_set(v___x_1163_, 1, v_b_1160_);
v_sz_1164_ = lean_array_size(v_cs_1161_);
v___x_1165_ = ((size_t)0ULL);
v___x_1166_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_CodeAction_findInfoTree_x3f_spec__0_spec__0_spec__1(v_init_1152_, v_ctx_x3f_1153_, v_i_1154_, v_kind_1155_, v_tgtRange_1156_, v_f_1157_, v_canonicalOnly_1158_, v_cs_1161_, v_sz_1164_, v___x_1165_, v___x_1163_);
if (lean_obj_tag(v___x_1166_) == 0)
{
return v___x_1162_;
}
else
{
lean_object* v_val_1167_; lean_object* v___x_1169_; uint8_t v_isShared_1170_; uint8_t v_isSharedCheck_1177_; 
v_val_1167_ = lean_ctor_get(v___x_1166_, 0);
v_isSharedCheck_1177_ = !lean_is_exclusive(v___x_1166_);
if (v_isSharedCheck_1177_ == 0)
{
v___x_1169_ = v___x_1166_;
v_isShared_1170_ = v_isSharedCheck_1177_;
goto v_resetjp_1168_;
}
else
{
lean_inc(v_val_1167_);
lean_dec(v___x_1166_);
v___x_1169_ = lean_box(0);
v_isShared_1170_ = v_isSharedCheck_1177_;
goto v_resetjp_1168_;
}
v_resetjp_1168_:
{
lean_object* v_fst_1171_; 
v_fst_1171_ = lean_ctor_get(v_val_1167_, 0);
if (lean_obj_tag(v_fst_1171_) == 0)
{
lean_object* v_snd_1172_; lean_object* v___x_1173_; lean_object* v___x_1175_; 
v_snd_1172_ = lean_ctor_get(v_val_1167_, 1);
lean_inc(v_snd_1172_);
lean_dec(v_val_1167_);
v___x_1173_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1173_, 0, v_snd_1172_);
if (v_isShared_1170_ == 0)
{
lean_ctor_set(v___x_1169_, 0, v___x_1173_);
v___x_1175_ = v___x_1169_;
goto v_reusejp_1174_;
}
else
{
lean_object* v_reuseFailAlloc_1176_; 
v_reuseFailAlloc_1176_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1176_, 0, v___x_1173_);
v___x_1175_ = v_reuseFailAlloc_1176_;
goto v_reusejp_1174_;
}
v_reusejp_1174_:
{
return v___x_1175_;
}
}
else
{
lean_inc_ref(v_fst_1171_);
lean_del_object(v___x_1169_);
lean_dec(v_val_1167_);
return v_fst_1171_;
}
}
}
}
else
{
lean_object* v_vs_1178_; lean_object* v___x_1179_; lean_object* v___x_1180_; size_t v_sz_1181_; size_t v___x_1182_; lean_object* v___x_1183_; 
v_vs_1178_ = lean_ctor_get(v_n_1159_, 0);
v___x_1179_ = lean_box(0);
v___x_1180_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1180_, 0, v___x_1179_);
lean_ctor_set(v___x_1180_, 1, v_b_1160_);
v_sz_1181_ = lean_array_size(v_vs_1178_);
v___x_1182_ = ((size_t)0ULL);
v___x_1183_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_CodeAction_findInfoTree_x3f_spec__0_spec__0_spec__2(v_ctx_x3f_1153_, v_i_1154_, v_kind_1155_, v_tgtRange_1156_, v_f_1157_, v_canonicalOnly_1158_, v_vs_1178_, v_sz_1181_, v___x_1182_, v___x_1180_);
if (lean_obj_tag(v___x_1183_) == 0)
{
return v___x_1179_;
}
else
{
lean_object* v_val_1184_; lean_object* v___x_1186_; uint8_t v_isShared_1187_; uint8_t v_isSharedCheck_1194_; 
v_val_1184_ = lean_ctor_get(v___x_1183_, 0);
v_isSharedCheck_1194_ = !lean_is_exclusive(v___x_1183_);
if (v_isSharedCheck_1194_ == 0)
{
v___x_1186_ = v___x_1183_;
v_isShared_1187_ = v_isSharedCheck_1194_;
goto v_resetjp_1185_;
}
else
{
lean_inc(v_val_1184_);
lean_dec(v___x_1183_);
v___x_1186_ = lean_box(0);
v_isShared_1187_ = v_isSharedCheck_1194_;
goto v_resetjp_1185_;
}
v_resetjp_1185_:
{
lean_object* v_fst_1188_; 
v_fst_1188_ = lean_ctor_get(v_val_1184_, 0);
if (lean_obj_tag(v_fst_1188_) == 0)
{
lean_object* v_snd_1189_; lean_object* v___x_1190_; lean_object* v___x_1192_; 
v_snd_1189_ = lean_ctor_get(v_val_1184_, 1);
lean_inc(v_snd_1189_);
lean_dec(v_val_1184_);
v___x_1190_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1190_, 0, v_snd_1189_);
if (v_isShared_1187_ == 0)
{
lean_ctor_set(v___x_1186_, 0, v___x_1190_);
v___x_1192_ = v___x_1186_;
goto v_reusejp_1191_;
}
else
{
lean_object* v_reuseFailAlloc_1193_; 
v_reuseFailAlloc_1193_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1193_, 0, v___x_1190_);
v___x_1192_ = v_reuseFailAlloc_1193_;
goto v_reusejp_1191_;
}
v_reusejp_1191_:
{
return v___x_1192_;
}
}
else
{
lean_inc_ref(v_fst_1188_);
lean_del_object(v___x_1186_);
lean_dec(v_val_1184_);
return v_fst_1188_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_CodeAction_findInfoTree_x3f_spec__0_spec__0_spec__1(lean_object* v_init_1195_, lean_object* v_ctx_x3f_1196_, lean_object* v_i_1197_, lean_object* v_kind_1198_, lean_object* v_tgtRange_1199_, lean_object* v_f_1200_, uint8_t v_canonicalOnly_1201_, lean_object* v_as_1202_, size_t v_sz_1203_, size_t v_i_1204_, lean_object* v_b_1205_){
_start:
{
uint8_t v___x_1206_; 
v___x_1206_ = lean_usize_dec_lt(v_i_1204_, v_sz_1203_);
if (v___x_1206_ == 0)
{
lean_object* v___x_1207_; 
lean_dec_ref(v_f_1200_);
lean_dec(v_ctx_x3f_1196_);
v___x_1207_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1207_, 0, v_b_1205_);
return v___x_1207_;
}
else
{
lean_object* v_snd_1208_; lean_object* v___x_1210_; uint8_t v_isShared_1211_; uint8_t v_isSharedCheck_1235_; 
v_snd_1208_ = lean_ctor_get(v_b_1205_, 1);
v_isSharedCheck_1235_ = !lean_is_exclusive(v_b_1205_);
if (v_isSharedCheck_1235_ == 0)
{
lean_object* v_unused_1236_; 
v_unused_1236_ = lean_ctor_get(v_b_1205_, 0);
lean_dec(v_unused_1236_);
v___x_1210_ = v_b_1205_;
v_isShared_1211_ = v_isSharedCheck_1235_;
goto v_resetjp_1209_;
}
else
{
lean_inc(v_snd_1208_);
lean_dec(v_b_1205_);
v___x_1210_ = lean_box(0);
v_isShared_1211_ = v_isSharedCheck_1235_;
goto v_resetjp_1209_;
}
v_resetjp_1209_:
{
lean_object* v_a_1212_; lean_object* v___x_1213_; 
v_a_1212_ = lean_array_uget_borrowed(v_as_1202_, v_i_1204_);
lean_inc(v_snd_1208_);
lean_inc_ref(v_f_1200_);
lean_inc(v_ctx_x3f_1196_);
v___x_1213_ = l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_CodeAction_findInfoTree_x3f_spec__0_spec__0(v_init_1195_, v_ctx_x3f_1196_, v_i_1197_, v_kind_1198_, v_tgtRange_1199_, v_f_1200_, v_canonicalOnly_1201_, v_a_1212_, v_snd_1208_);
if (lean_obj_tag(v___x_1213_) == 0)
{
lean_object* v___x_1214_; 
lean_del_object(v___x_1210_);
lean_dec(v_snd_1208_);
lean_dec_ref(v_f_1200_);
lean_dec(v_ctx_x3f_1196_);
v___x_1214_ = lean_box(0);
return v___x_1214_;
}
else
{
lean_object* v_val_1215_; 
v_val_1215_ = lean_ctor_get(v___x_1213_, 0);
lean_inc(v_val_1215_);
if (lean_obj_tag(v_val_1215_) == 0)
{
lean_object* v___x_1217_; uint8_t v_isShared_1218_; uint8_t v_isSharedCheck_1225_; 
lean_dec_ref(v_f_1200_);
lean_dec(v_ctx_x3f_1196_);
v_isSharedCheck_1225_ = !lean_is_exclusive(v_val_1215_);
if (v_isSharedCheck_1225_ == 0)
{
lean_object* v_unused_1226_; 
v_unused_1226_ = lean_ctor_get(v_val_1215_, 0);
lean_dec(v_unused_1226_);
v___x_1217_ = v_val_1215_;
v_isShared_1218_ = v_isSharedCheck_1225_;
goto v_resetjp_1216_;
}
else
{
lean_dec(v_val_1215_);
v___x_1217_ = lean_box(0);
v_isShared_1218_ = v_isSharedCheck_1225_;
goto v_resetjp_1216_;
}
v_resetjp_1216_:
{
lean_object* v___x_1220_; 
if (v_isShared_1211_ == 0)
{
lean_ctor_set(v___x_1210_, 0, v___x_1213_);
v___x_1220_ = v___x_1210_;
goto v_reusejp_1219_;
}
else
{
lean_object* v_reuseFailAlloc_1224_; 
v_reuseFailAlloc_1224_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1224_, 0, v___x_1213_);
lean_ctor_set(v_reuseFailAlloc_1224_, 1, v_snd_1208_);
v___x_1220_ = v_reuseFailAlloc_1224_;
goto v_reusejp_1219_;
}
v_reusejp_1219_:
{
lean_object* v___x_1222_; 
if (v_isShared_1218_ == 0)
{
lean_ctor_set_tag(v___x_1217_, 1);
lean_ctor_set(v___x_1217_, 0, v___x_1220_);
v___x_1222_ = v___x_1217_;
goto v_reusejp_1221_;
}
else
{
lean_object* v_reuseFailAlloc_1223_; 
v_reuseFailAlloc_1223_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1223_, 0, v___x_1220_);
v___x_1222_ = v_reuseFailAlloc_1223_;
goto v_reusejp_1221_;
}
v_reusejp_1221_:
{
return v___x_1222_;
}
}
}
}
else
{
lean_object* v_a_1227_; lean_object* v___x_1228_; lean_object* v___x_1230_; 
lean_dec_ref_known(v___x_1213_, 1);
lean_dec(v_snd_1208_);
v_a_1227_ = lean_ctor_get(v_val_1215_, 0);
lean_inc(v_a_1227_);
lean_dec_ref_known(v_val_1215_, 1);
v___x_1228_ = lean_box(0);
if (v_isShared_1211_ == 0)
{
lean_ctor_set(v___x_1210_, 1, v_a_1227_);
lean_ctor_set(v___x_1210_, 0, v___x_1228_);
v___x_1230_ = v___x_1210_;
goto v_reusejp_1229_;
}
else
{
lean_object* v_reuseFailAlloc_1234_; 
v_reuseFailAlloc_1234_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1234_, 0, v___x_1228_);
lean_ctor_set(v_reuseFailAlloc_1234_, 1, v_a_1227_);
v___x_1230_ = v_reuseFailAlloc_1234_;
goto v_reusejp_1229_;
}
v_reusejp_1229_:
{
size_t v___x_1231_; size_t v___x_1232_; 
v___x_1231_ = ((size_t)1ULL);
v___x_1232_ = lean_usize_add(v_i_1204_, v___x_1231_);
v_i_1204_ = v___x_1232_;
v_b_1205_ = v___x_1230_;
goto _start;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_CodeAction_findInfoTree_x3f_spec__0_spec__0_spec__1___boxed(lean_object* v_init_1237_, lean_object* v_ctx_x3f_1238_, lean_object* v_i_1239_, lean_object* v_kind_1240_, lean_object* v_tgtRange_1241_, lean_object* v_f_1242_, lean_object* v_canonicalOnly_1243_, lean_object* v_as_1244_, lean_object* v_sz_1245_, lean_object* v_i_1246_, lean_object* v_b_1247_){
_start:
{
uint8_t v_canonicalOnly_boxed_1248_; size_t v_sz_boxed_1249_; size_t v_i_boxed_1250_; lean_object* v_res_1251_; 
v_canonicalOnly_boxed_1248_ = lean_unbox(v_canonicalOnly_1243_);
v_sz_boxed_1249_ = lean_unbox_usize(v_sz_1245_);
lean_dec(v_sz_1245_);
v_i_boxed_1250_ = lean_unbox_usize(v_i_1246_);
lean_dec(v_i_1246_);
v_res_1251_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_CodeAction_findInfoTree_x3f_spec__0_spec__0_spec__1(v_init_1237_, v_ctx_x3f_1238_, v_i_1239_, v_kind_1240_, v_tgtRange_1241_, v_f_1242_, v_canonicalOnly_boxed_1248_, v_as_1244_, v_sz_boxed_1249_, v_i_boxed_1250_, v_b_1247_);
lean_dec_ref(v_as_1244_);
lean_dec_ref(v_tgtRange_1241_);
lean_dec(v_kind_1240_);
lean_dec_ref(v_i_1239_);
lean_dec_ref(v_init_1237_);
return v_res_1251_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___at___00Lean_CodeAction_findInfoTree_x3f_spec__0___boxed(lean_object* v_ctx_x3f_1252_, lean_object* v_i_1253_, lean_object* v_kind_1254_, lean_object* v_tgtRange_1255_, lean_object* v_f_1256_, lean_object* v_canonicalOnly_1257_, lean_object* v_t_1258_, lean_object* v_init_1259_){
_start:
{
uint8_t v_canonicalOnly_boxed_1260_; lean_object* v_res_1261_; 
v_canonicalOnly_boxed_1260_ = lean_unbox(v_canonicalOnly_1257_);
v_res_1261_ = l_Lean_PersistentArray_forIn___at___00Lean_CodeAction_findInfoTree_x3f_spec__0(v_ctx_x3f_1252_, v_i_1253_, v_kind_1254_, v_tgtRange_1255_, v_f_1256_, v_canonicalOnly_boxed_1260_, v_t_1258_, v_init_1259_);
lean_dec_ref(v_t_1258_);
lean_dec_ref(v_tgtRange_1255_);
lean_dec(v_kind_1254_);
lean_dec_ref(v_i_1253_);
return v_res_1261_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_CodeAction_findInfoTree_x3f_spec__0_spec__1___boxed(lean_object* v_ctx_x3f_1262_, lean_object* v_i_1263_, lean_object* v_kind_1264_, lean_object* v_tgtRange_1265_, lean_object* v_f_1266_, lean_object* v_canonicalOnly_1267_, lean_object* v_as_1268_, lean_object* v_sz_1269_, lean_object* v_i_1270_, lean_object* v_b_1271_){
_start:
{
uint8_t v_canonicalOnly_boxed_1272_; size_t v_sz_boxed_1273_; size_t v_i_boxed_1274_; lean_object* v_res_1275_; 
v_canonicalOnly_boxed_1272_ = lean_unbox(v_canonicalOnly_1267_);
v_sz_boxed_1273_ = lean_unbox_usize(v_sz_1269_);
lean_dec(v_sz_1269_);
v_i_boxed_1274_ = lean_unbox_usize(v_i_1270_);
lean_dec(v_i_1270_);
v_res_1275_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_CodeAction_findInfoTree_x3f_spec__0_spec__1(v_ctx_x3f_1262_, v_i_1263_, v_kind_1264_, v_tgtRange_1265_, v_f_1266_, v_canonicalOnly_boxed_1272_, v_as_1268_, v_sz_boxed_1273_, v_i_boxed_1274_, v_b_1271_);
lean_dec_ref(v_as_1268_);
lean_dec_ref(v_tgtRange_1265_);
lean_dec(v_kind_1264_);
lean_dec_ref(v_i_1263_);
return v_res_1275_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_CodeAction_findInfoTree_x3f_spec__0_spec__1_spec__4___boxed(lean_object* v_ctx_x3f_1276_, lean_object* v_i_1277_, lean_object* v_kind_1278_, lean_object* v_tgtRange_1279_, lean_object* v_f_1280_, lean_object* v_canonicalOnly_1281_, lean_object* v_as_1282_, lean_object* v_sz_1283_, lean_object* v_i_1284_, lean_object* v_b_1285_){
_start:
{
uint8_t v_canonicalOnly_boxed_1286_; size_t v_sz_boxed_1287_; size_t v_i_boxed_1288_; lean_object* v_res_1289_; 
v_canonicalOnly_boxed_1286_ = lean_unbox(v_canonicalOnly_1281_);
v_sz_boxed_1287_ = lean_unbox_usize(v_sz_1283_);
lean_dec(v_sz_1283_);
v_i_boxed_1288_ = lean_unbox_usize(v_i_1284_);
lean_dec(v_i_1284_);
v_res_1289_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_CodeAction_findInfoTree_x3f_spec__0_spec__1_spec__4(v_ctx_x3f_1276_, v_i_1277_, v_kind_1278_, v_tgtRange_1279_, v_f_1280_, v_canonicalOnly_boxed_1286_, v_as_1282_, v_sz_boxed_1287_, v_i_boxed_1288_, v_b_1285_);
lean_dec_ref(v_as_1282_);
lean_dec_ref(v_tgtRange_1279_);
lean_dec(v_kind_1278_);
lean_dec_ref(v_i_1277_);
return v_res_1289_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_CodeAction_findInfoTree_x3f_spec__0_spec__0_spec__2___boxed(lean_object* v_ctx_x3f_1290_, lean_object* v_i_1291_, lean_object* v_kind_1292_, lean_object* v_tgtRange_1293_, lean_object* v_f_1294_, lean_object* v_canonicalOnly_1295_, lean_object* v_as_1296_, lean_object* v_sz_1297_, lean_object* v_i_1298_, lean_object* v_b_1299_){
_start:
{
uint8_t v_canonicalOnly_boxed_1300_; size_t v_sz_boxed_1301_; size_t v_i_boxed_1302_; lean_object* v_res_1303_; 
v_canonicalOnly_boxed_1300_ = lean_unbox(v_canonicalOnly_1295_);
v_sz_boxed_1301_ = lean_unbox_usize(v_sz_1297_);
lean_dec(v_sz_1297_);
v_i_boxed_1302_ = lean_unbox_usize(v_i_1298_);
lean_dec(v_i_1298_);
v_res_1303_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_CodeAction_findInfoTree_x3f_spec__0_spec__0_spec__2(v_ctx_x3f_1290_, v_i_1291_, v_kind_1292_, v_tgtRange_1293_, v_f_1294_, v_canonicalOnly_boxed_1300_, v_as_1296_, v_sz_boxed_1301_, v_i_boxed_1302_, v_b_1299_);
lean_dec_ref(v_as_1296_);
lean_dec_ref(v_tgtRange_1293_);
lean_dec(v_kind_1292_);
lean_dec_ref(v_i_1291_);
return v_res_1303_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_CodeAction_findInfoTree_x3f_spec__0_spec__0_spec__2_spec__3___boxed(lean_object* v_ctx_x3f_1304_, lean_object* v_i_1305_, lean_object* v_kind_1306_, lean_object* v_tgtRange_1307_, lean_object* v_f_1308_, lean_object* v_canonicalOnly_1309_, lean_object* v_as_1310_, lean_object* v_sz_1311_, lean_object* v_i_1312_, lean_object* v_b_1313_){
_start:
{
uint8_t v_canonicalOnly_boxed_1314_; size_t v_sz_boxed_1315_; size_t v_i_boxed_1316_; lean_object* v_res_1317_; 
v_canonicalOnly_boxed_1314_ = lean_unbox(v_canonicalOnly_1309_);
v_sz_boxed_1315_ = lean_unbox_usize(v_sz_1311_);
lean_dec(v_sz_1311_);
v_i_boxed_1316_ = lean_unbox_usize(v_i_1312_);
lean_dec(v_i_1312_);
v_res_1317_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_CodeAction_findInfoTree_x3f_spec__0_spec__0_spec__2_spec__3(v_ctx_x3f_1304_, v_i_1305_, v_kind_1306_, v_tgtRange_1307_, v_f_1308_, v_canonicalOnly_boxed_1314_, v_as_1310_, v_sz_boxed_1315_, v_i_boxed_1316_, v_b_1313_);
lean_dec_ref(v_as_1310_);
lean_dec_ref(v_tgtRange_1307_);
lean_dec(v_kind_1306_);
lean_dec_ref(v_i_1305_);
return v_res_1317_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_CodeAction_findInfoTree_x3f_spec__0_spec__0___boxed(lean_object* v_init_1318_, lean_object* v_ctx_x3f_1319_, lean_object* v_i_1320_, lean_object* v_kind_1321_, lean_object* v_tgtRange_1322_, lean_object* v_f_1323_, lean_object* v_canonicalOnly_1324_, lean_object* v_n_1325_, lean_object* v_b_1326_){
_start:
{
uint8_t v_canonicalOnly_boxed_1327_; lean_object* v_res_1328_; 
v_canonicalOnly_boxed_1327_ = lean_unbox(v_canonicalOnly_1324_);
v_res_1328_ = l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_CodeAction_findInfoTree_x3f_spec__0_spec__0(v_init_1318_, v_ctx_x3f_1319_, v_i_1320_, v_kind_1321_, v_tgtRange_1322_, v_f_1323_, v_canonicalOnly_boxed_1327_, v_n_1325_, v_b_1326_);
lean_dec_ref(v_n_1325_);
lean_dec_ref(v_tgtRange_1322_);
lean_dec(v_kind_1321_);
lean_dec_ref(v_i_1320_);
lean_dec_ref(v_init_1318_);
return v_res_1328_;
}
}
LEAN_EXPORT lean_object* l_Lean_CodeAction_findInfoTree_x3f___boxed(lean_object* v_kind_1329_, lean_object* v_tgtRange_1330_, lean_object* v_ctx_x3f_1331_, lean_object* v_t_1332_, lean_object* v_f_1333_, lean_object* v_canonicalOnly_1334_){
_start:
{
uint8_t v_canonicalOnly_boxed_1335_; lean_object* v_res_1336_; 
v_canonicalOnly_boxed_1335_ = lean_unbox(v_canonicalOnly_1334_);
v_res_1336_ = l_Lean_CodeAction_findInfoTree_x3f(v_kind_1329_, v_tgtRange_1330_, v_ctx_x3f_1331_, v_t_1332_, v_f_1333_, v_canonicalOnly_boxed_1335_);
lean_dec_ref(v_tgtRange_1330_);
lean_dec(v_kind_1329_);
return v_res_1336_;
}
}
static lean_object* _init_l_panic___at___00Lean_CodeAction_cmdCodeActionProvider_spec__0___closed__0(void){
_start:
{
lean_object* v___x_1337_; lean_object* v___x_1338_; 
v___x_1337_ = l_Lean_Server_instInhabitedRequestError_default;
v___x_1338_ = lean_alloc_closure((void*)(l_instInhabitedEIO___aux__1___boxed), 4, 3);
lean_closure_set(v___x_1338_, 0, lean_box(0));
lean_closure_set(v___x_1338_, 1, lean_box(0));
lean_closure_set(v___x_1338_, 2, v___x_1337_);
return v___x_1338_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_CodeAction_cmdCodeActionProvider_spec__0(lean_object* v_msg_1339_, lean_object* v___y_1340_){
_start:
{
lean_object* v___x_1342_; lean_object* v___f_1343_; lean_object* v___x_3969__overap_1344_; lean_object* v___x_1345_; 
v___x_1342_ = lean_obj_once(&l_panic___at___00Lean_CodeAction_cmdCodeActionProvider_spec__0___closed__0, &l_panic___at___00Lean_CodeAction_cmdCodeActionProvider_spec__0___closed__0_once, _init_l_panic___at___00Lean_CodeAction_cmdCodeActionProvider_spec__0___closed__0);
v___f_1343_ = lean_alloc_closure((void*)(l_instInhabitedReaderT___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_1343_, 0, v___x_1342_);
v___x_3969__overap_1344_ = lean_panic_fn_borrowed(v___f_1343_, v_msg_1339_);
lean_dec_ref(v___f_1343_);
lean_inc_ref(v___y_1340_);
v___x_1345_ = lean_apply_2(v___x_3969__overap_1344_, v___y_1340_, lean_box(0));
return v___x_1345_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_CodeAction_cmdCodeActionProvider_spec__0___boxed(lean_object* v_msg_1346_, lean_object* v___y_1347_, lean_object* v___y_1348_){
_start:
{
lean_object* v_res_1349_; 
v_res_1349_ = l_panic___at___00Lean_CodeAction_cmdCodeActionProvider_spec__0(v_msg_1346_, v___y_1347_);
lean_dec_ref(v___y_1347_);
return v_res_1349_;
}
}
LEAN_EXPORT lean_object* l_Lean_CodeAction_cmdCodeActionProvider___lam__0(lean_object* v___x_1350_, lean_object* v___x_1351_, lean_object* v_ctx_1352_, lean_object* v_node_1353_, lean_object* v_result_1354_){
_start:
{
if (lean_obj_tag(v_node_1353_) == 1)
{
lean_object* v_i_1355_; 
v_i_1355_ = lean_ctor_get(v_node_1353_, 0);
if (lean_obj_tag(v_i_1355_) == 3)
{
lean_object* v_i_1356_; lean_object* v_stx_1357_; lean_object* v___x_1359_; uint8_t v_isShared_1360_; uint8_t v_isSharedCheck_1372_; 
v_i_1356_ = lean_ctor_get(v_i_1355_, 0);
lean_inc_ref(v_i_1356_);
v_stx_1357_ = lean_ctor_get(v_i_1356_, 1);
v_isSharedCheck_1372_ = !lean_is_exclusive(v_i_1356_);
if (v_isSharedCheck_1372_ == 0)
{
lean_object* v_unused_1373_; 
v_unused_1373_ = lean_ctor_get(v_i_1356_, 0);
lean_dec(v_unused_1373_);
v___x_1359_ = v_i_1356_;
v_isShared_1360_ = v_isSharedCheck_1372_;
goto v_resetjp_1358_;
}
else
{
lean_inc(v_stx_1357_);
lean_dec(v_i_1356_);
v___x_1359_ = lean_box(0);
v_isShared_1360_ = v_isSharedCheck_1372_;
goto v_resetjp_1358_;
}
v_resetjp_1358_:
{
uint8_t v___x_1361_; lean_object* v___x_1362_; 
v___x_1361_ = 1;
v___x_1362_ = l_Lean_Syntax_getPos_x3f(v_stx_1357_, v___x_1361_);
if (lean_obj_tag(v___x_1362_) == 1)
{
lean_object* v_val_1363_; lean_object* v___x_1364_; 
v_val_1363_ = lean_ctor_get(v___x_1362_, 0);
lean_inc(v_val_1363_);
lean_dec_ref_known(v___x_1362_, 1);
v___x_1364_ = l_Lean_Syntax_getTailPos_x3f(v_stx_1357_, v___x_1361_);
lean_dec(v_stx_1357_);
if (lean_obj_tag(v___x_1364_) == 1)
{
lean_object* v_val_1365_; uint8_t v___x_1366_; 
v_val_1365_ = lean_ctor_get(v___x_1364_, 0);
lean_inc(v_val_1365_);
lean_dec_ref_known(v___x_1364_, 1);
v___x_1366_ = lean_nat_dec_le(v_val_1363_, v___x_1350_);
lean_dec(v_val_1363_);
if (v___x_1366_ == 0)
{
lean_dec(v_val_1365_);
lean_del_object(v___x_1359_);
lean_dec_ref_known(v_node_1353_, 2);
lean_dec_ref(v_ctx_1352_);
return v_result_1354_;
}
else
{
uint8_t v___x_1367_; 
v___x_1367_ = lean_nat_dec_le(v___x_1351_, v_val_1365_);
lean_dec(v_val_1365_);
if (v___x_1367_ == 0)
{
lean_del_object(v___x_1359_);
lean_dec_ref_known(v_node_1353_, 2);
lean_dec_ref(v_ctx_1352_);
return v_result_1354_;
}
else
{
lean_object* v___x_1369_; 
if (v_isShared_1360_ == 0)
{
lean_ctor_set(v___x_1359_, 1, v_node_1353_);
lean_ctor_set(v___x_1359_, 0, v_ctx_1352_);
v___x_1369_ = v___x_1359_;
goto v_reusejp_1368_;
}
else
{
lean_object* v_reuseFailAlloc_1371_; 
v_reuseFailAlloc_1371_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1371_, 0, v_ctx_1352_);
lean_ctor_set(v_reuseFailAlloc_1371_, 1, v_node_1353_);
v___x_1369_ = v_reuseFailAlloc_1371_;
goto v_reusejp_1368_;
}
v_reusejp_1368_:
{
lean_object* v___x_1370_; 
v___x_1370_ = lean_array_push(v_result_1354_, v___x_1369_);
return v___x_1370_;
}
}
}
}
else
{
lean_dec(v___x_1364_);
lean_dec(v_val_1363_);
lean_del_object(v___x_1359_);
lean_dec_ref_known(v_node_1353_, 2);
lean_dec_ref(v_ctx_1352_);
return v_result_1354_;
}
}
else
{
lean_dec(v___x_1362_);
lean_del_object(v___x_1359_);
lean_dec(v_stx_1357_);
lean_dec_ref_known(v_node_1353_, 2);
lean_dec_ref(v_ctx_1352_);
return v_result_1354_;
}
}
}
else
{
lean_dec_ref_known(v_node_1353_, 2);
lean_dec_ref(v_ctx_1352_);
return v_result_1354_;
}
}
else
{
lean_dec_ref(v_node_1353_);
lean_dec_ref(v_ctx_1352_);
return v_result_1354_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_CodeAction_cmdCodeActionProvider___lam__0___boxed(lean_object* v___x_1374_, lean_object* v___x_1375_, lean_object* v_ctx_1376_, lean_object* v_node_1377_, lean_object* v_result_1378_){
_start:
{
lean_object* v_res_1379_; 
v_res_1379_ = l_Lean_CodeAction_cmdCodeActionProvider___lam__0(v___x_1374_, v___x_1375_, v_ctx_1376_, v_node_1377_, v_result_1378_);
lean_dec(v___x_1375_);
lean_dec(v___x_1374_);
return v_res_1379_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_CodeAction_cmdCodeActionProvider_spec__1(lean_object* v_params_1380_, lean_object* v_snap_1381_, lean_object* v_fst_1382_, lean_object* v_snd_1383_, lean_object* v_as_1384_, size_t v_sz_1385_, size_t v_i_1386_, lean_object* v_b_1387_, lean_object* v___y_1388_){
_start:
{
uint8_t v___x_1390_; 
v___x_1390_ = lean_usize_dec_lt(v_i_1386_, v_sz_1385_);
if (v___x_1390_ == 0)
{
lean_object* v___x_1391_; 
lean_dec_ref(v_snd_1383_);
lean_dec_ref(v_fst_1382_);
lean_dec_ref(v_snap_1381_);
lean_dec_ref(v_params_1380_);
v___x_1391_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1391_, 0, v_b_1387_);
return v___x_1391_;
}
else
{
lean_object* v_snd_1393_; lean_object* v___x_4591__overap_1397_; lean_object* v___x_1398_; 
v___x_4591__overap_1397_ = lean_array_uget_borrowed(v_as_1384_, v_i_1386_);
lean_inc(v___x_4591__overap_1397_);
lean_inc_ref(v___y_1388_);
lean_inc_ref(v_snd_1383_);
lean_inc_ref(v_fst_1382_);
lean_inc_ref(v_snap_1381_);
lean_inc_ref(v_params_1380_);
v___x_1398_ = lean_apply_6(v___x_4591__overap_1397_, v_params_1380_, v_snap_1381_, v_fst_1382_, v_snd_1383_, v___y_1388_, lean_box(0));
if (lean_obj_tag(v___x_1398_) == 0)
{
lean_object* v_a_1399_; lean_object* v___x_1400_; 
v_a_1399_ = lean_ctor_get(v___x_1398_, 0);
lean_inc(v_a_1399_);
lean_dec_ref_known(v___x_1398_, 1);
v___x_1400_ = l_Array_append___redArg(v_b_1387_, v_a_1399_);
lean_dec(v_a_1399_);
v_snd_1393_ = v___x_1400_;
goto v___jp_1392_;
}
else
{
lean_dec_ref_known(v___x_1398_, 1);
v_snd_1393_ = v_b_1387_;
goto v___jp_1392_;
}
v___jp_1392_:
{
size_t v___x_1394_; size_t v___x_1395_; 
v___x_1394_ = ((size_t)1ULL);
v___x_1395_ = lean_usize_add(v_i_1386_, v___x_1394_);
v_i_1386_ = v___x_1395_;
v_b_1387_ = v_snd_1393_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_CodeAction_cmdCodeActionProvider_spec__1___boxed(lean_object* v_params_1401_, lean_object* v_snap_1402_, lean_object* v_fst_1403_, lean_object* v_snd_1404_, lean_object* v_as_1405_, lean_object* v_sz_1406_, lean_object* v_i_1407_, lean_object* v_b_1408_, lean_object* v___y_1409_, lean_object* v___y_1410_){
_start:
{
size_t v_sz_boxed_1411_; size_t v_i_boxed_1412_; lean_object* v_res_1413_; 
v_sz_boxed_1411_ = lean_unbox_usize(v_sz_1406_);
lean_dec(v_sz_1406_);
v_i_boxed_1412_ = lean_unbox_usize(v_i_1407_);
lean_dec(v_i_1407_);
v_res_1413_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_CodeAction_cmdCodeActionProvider_spec__1(v_params_1401_, v_snap_1402_, v_fst_1403_, v_snd_1404_, v_as_1405_, v_sz_boxed_1411_, v_i_boxed_1412_, v_b_1408_, v___y_1409_);
lean_dec_ref(v___y_1409_);
lean_dec_ref(v_as_1405_);
return v_res_1413_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_CodeAction_cmdCodeActionProvider_spec__2_spec__2___flat___closed__3(void){
_start:
{
lean_object* v___x_1417_; lean_object* v___x_1418_; lean_object* v___x_1419_; lean_object* v___x_1420_; lean_object* v___x_1421_; lean_object* v___x_1422_; 
v___x_1417_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_CodeAction_cmdCodeActionProvider_spec__2_spec__2___flat___closed__2));
v___x_1418_ = lean_unsigned_to_nat(48u);
v___x_1419_ = lean_unsigned_to_nat(185u);
v___x_1420_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_CodeAction_cmdCodeActionProvider_spec__2_spec__2___flat___closed__1));
v___x_1421_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_CodeAction_cmdCodeActionProvider_spec__2_spec__2___flat___closed__0));
v___x_1422_ = l_mkPanicMessageWithDecl(v___x_1421_, v___x_1420_, v___x_1419_, v___x_1418_, v___x_1417_);
return v___x_1422_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_CodeAction_cmdCodeActionProvider_spec__2_spec__2___flat(lean_object* v_onAnyCmd_1423_, lean_object* v_onCmd_1424_, lean_object* v_params_1425_, lean_object* v_snap_1426_, lean_object* v_as_1427_, size_t v_sz_1428_, size_t v_i_1429_, lean_object* v_b_1430_, lean_object* v___y_1431_){
_start:
{
uint8_t v___x_1433_; 
v___x_1433_ = lean_usize_dec_lt(v_i_1429_, v_sz_1428_);
if (v___x_1433_ == 0)
{
lean_object* v___x_1434_; 
lean_dec_ref(v_snap_1426_);
lean_dec_ref(v_params_1425_);
v___x_1434_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1434_, 0, v_b_1430_);
return v___x_1434_;
}
else
{
lean_object* v_a_1435_; lean_object* v_fst_1436_; lean_object* v_snd_1437_; lean_object* v_a_1439_; lean_object* v___y_1444_; 
v_a_1435_ = lean_array_uget_borrowed(v_as_1427_, v_i_1429_);
v_fst_1436_ = lean_ctor_get(v_a_1435_, 0);
v_snd_1437_ = lean_ctor_get(v_a_1435_, 1);
if (lean_obj_tag(v_snd_1437_) == 1)
{
lean_object* v_i_1455_; 
v_i_1455_ = lean_ctor_get(v_snd_1437_, 0);
if (lean_obj_tag(v_i_1455_) == 3)
{
lean_object* v_i_1456_; lean_object* v_stx_1457_; lean_object* v_out_1459_; lean_object* v___y_1460_; lean_object* v___x_1465_; lean_object* v___x_1466_; 
v_i_1456_ = lean_ctor_get(v_i_1455_, 0);
v_stx_1457_ = lean_ctor_get(v_i_1456_, 1);
lean_inc(v_stx_1457_);
v___x_1465_ = l_Lean_Syntax_getKind(v_stx_1457_);
v___x_1466_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_onCmd_1424_, v___x_1465_);
lean_dec(v___x_1465_);
if (lean_obj_tag(v___x_1466_) == 1)
{
lean_object* v_val_1467_; size_t v_sz_1468_; size_t v___x_1469_; lean_object* v___x_1470_; 
v_val_1467_ = lean_ctor_get(v___x_1466_, 0);
lean_inc(v_val_1467_);
lean_dec_ref_known(v___x_1466_, 1);
v_sz_1468_ = lean_array_size(v_val_1467_);
v___x_1469_ = ((size_t)0ULL);
lean_inc_ref(v_snd_1437_);
lean_inc(v_fst_1436_);
lean_inc_ref(v_snap_1426_);
lean_inc_ref(v_params_1425_);
v___x_1470_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_CodeAction_cmdCodeActionProvider_spec__1(v_params_1425_, v_snap_1426_, v_fst_1436_, v_snd_1437_, v_val_1467_, v_sz_1468_, v___x_1469_, v_b_1430_, v___y_1431_);
lean_dec(v_val_1467_);
if (lean_obj_tag(v___x_1470_) == 0)
{
lean_object* v_a_1471_; 
v_a_1471_ = lean_ctor_get(v___x_1470_, 0);
lean_inc(v_a_1471_);
lean_dec_ref_known(v___x_1470_, 1);
v_out_1459_ = v_a_1471_;
v___y_1460_ = v___y_1431_;
goto v___jp_1458_;
}
else
{
lean_dec_ref(v_snap_1426_);
lean_dec_ref(v_params_1425_);
return v___x_1470_;
}
}
else
{
lean_dec(v___x_1466_);
v_out_1459_ = v_b_1430_;
v___y_1460_ = v___y_1431_;
goto v___jp_1458_;
}
v___jp_1458_:
{
size_t v_sz_1461_; size_t v___x_1462_; lean_object* v___x_1463_; 
v_sz_1461_ = lean_array_size(v_onAnyCmd_1423_);
v___x_1462_ = ((size_t)0ULL);
lean_inc_ref(v_snd_1437_);
lean_inc(v_fst_1436_);
lean_inc_ref(v_snap_1426_);
lean_inc_ref(v_params_1425_);
v___x_1463_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_CodeAction_cmdCodeActionProvider_spec__1(v_params_1425_, v_snap_1426_, v_fst_1436_, v_snd_1437_, v_onAnyCmd_1423_, v_sz_1461_, v___x_1462_, v_out_1459_, v___y_1460_);
if (lean_obj_tag(v___x_1463_) == 0)
{
lean_object* v_a_1464_; 
v_a_1464_ = lean_ctor_get(v___x_1463_, 0);
lean_inc(v_a_1464_);
lean_dec_ref_known(v___x_1463_, 1);
v_a_1439_ = v_a_1464_;
goto v___jp_1438_;
}
else
{
lean_dec_ref(v_snap_1426_);
lean_dec_ref(v_params_1425_);
return v___x_1463_;
}
}
}
else
{
v___y_1444_ = v___y_1431_;
goto v___jp_1443_;
}
}
else
{
v___y_1444_ = v___y_1431_;
goto v___jp_1443_;
}
v___jp_1438_:
{
size_t v___x_1440_; size_t v___x_1441_; 
v___x_1440_ = ((size_t)1ULL);
v___x_1441_ = lean_usize_add(v_i_1429_, v___x_1440_);
v_i_1429_ = v___x_1441_;
v_b_1430_ = v_a_1439_;
goto _start;
}
v___jp_1443_:
{
lean_object* v___x_1445_; lean_object* v___x_1446_; 
v___x_1445_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_CodeAction_cmdCodeActionProvider_spec__2_spec__2___flat___closed__3, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_CodeAction_cmdCodeActionProvider_spec__2_spec__2___flat___closed__3_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_CodeAction_cmdCodeActionProvider_spec__2_spec__2___flat___closed__3);
v___x_1446_ = l_panic___at___00Lean_CodeAction_cmdCodeActionProvider_spec__0(v___x_1445_, v___y_1444_);
if (lean_obj_tag(v___x_1446_) == 0)
{
lean_dec_ref_known(v___x_1446_, 1);
v_a_1439_ = v_b_1430_;
goto v___jp_1438_;
}
else
{
lean_object* v_a_1447_; lean_object* v___x_1449_; uint8_t v_isShared_1450_; uint8_t v_isSharedCheck_1454_; 
lean_dec_ref(v_b_1430_);
lean_dec_ref(v_snap_1426_);
lean_dec_ref(v_params_1425_);
v_a_1447_ = lean_ctor_get(v___x_1446_, 0);
v_isSharedCheck_1454_ = !lean_is_exclusive(v___x_1446_);
if (v_isSharedCheck_1454_ == 0)
{
v___x_1449_ = v___x_1446_;
v_isShared_1450_ = v_isSharedCheck_1454_;
goto v_resetjp_1448_;
}
else
{
lean_inc(v_a_1447_);
lean_dec(v___x_1446_);
v___x_1449_ = lean_box(0);
v_isShared_1450_ = v_isSharedCheck_1454_;
goto v_resetjp_1448_;
}
v_resetjp_1448_:
{
lean_object* v___x_1452_; 
if (v_isShared_1450_ == 0)
{
v___x_1452_ = v___x_1449_;
goto v_reusejp_1451_;
}
else
{
lean_object* v_reuseFailAlloc_1453_; 
v_reuseFailAlloc_1453_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1453_, 0, v_a_1447_);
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
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_CodeAction_cmdCodeActionProvider_spec__2_spec__2___flat___boxed(lean_object* v_onAnyCmd_1472_, lean_object* v_onCmd_1473_, lean_object* v_params_1474_, lean_object* v_snap_1475_, lean_object* v_as_1476_, lean_object* v_sz_1477_, lean_object* v_i_1478_, lean_object* v_b_1479_, lean_object* v___y_1480_, lean_object* v___y_1481_){
_start:
{
size_t v_sz_boxed_1482_; size_t v_i_boxed_1483_; lean_object* v_res_1484_; 
v_sz_boxed_1482_ = lean_unbox_usize(v_sz_1477_);
lean_dec(v_sz_1477_);
v_i_boxed_1483_ = lean_unbox_usize(v_i_1478_);
lean_dec(v_i_1478_);
v_res_1484_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_CodeAction_cmdCodeActionProvider_spec__2_spec__2___flat(v_onAnyCmd_1472_, v_onCmd_1473_, v_params_1474_, v_snap_1475_, v_as_1476_, v_sz_boxed_1482_, v_i_boxed_1483_, v_b_1479_, v___y_1480_);
lean_dec_ref(v___y_1480_);
lean_dec_ref(v_as_1476_);
lean_dec(v_onCmd_1473_);
lean_dec_ref(v_onAnyCmd_1472_);
return v_res_1484_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_CodeAction_cmdCodeActionProvider_spec__2(lean_object* v_params_1485_, lean_object* v_snap_1486_, lean_object* v___x_1487_, lean_object* v_as_1488_, size_t v_sz_1489_, size_t v_i_1490_, lean_object* v_b_1491_, lean_object* v___y_1492_){
_start:
{
uint8_t v___x_1494_; 
v___x_1494_ = lean_usize_dec_lt(v_i_1490_, v_sz_1489_);
if (v___x_1494_ == 0)
{
lean_object* v___x_1495_; 
lean_dec_ref(v_snap_1486_);
lean_dec_ref(v_params_1485_);
v___x_1495_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1495_, 0, v_b_1491_);
return v___x_1495_;
}
else
{
lean_object* v_a_1496_; lean_object* v_fst_1497_; lean_object* v_snd_1498_; lean_object* v_a_1500_; lean_object* v___y_1507_; 
v_a_1496_ = lean_array_uget_borrowed(v_as_1488_, v_i_1490_);
v_fst_1497_ = lean_ctor_get(v_a_1496_, 0);
v_snd_1498_ = lean_ctor_get(v_a_1496_, 1);
if (lean_obj_tag(v_snd_1498_) == 1)
{
lean_object* v_i_1518_; 
v_i_1518_ = lean_ctor_get(v_snd_1498_, 0);
if (lean_obj_tag(v_i_1518_) == 3)
{
lean_object* v_i_1519_; lean_object* v_onAnyCmd_1520_; lean_object* v_onCmd_1521_; lean_object* v_stx_1522_; lean_object* v_out_1524_; lean_object* v___y_1525_; lean_object* v___x_1530_; lean_object* v___x_1531_; 
v_i_1519_ = lean_ctor_get(v_i_1518_, 0);
v_onAnyCmd_1520_ = lean_ctor_get(v___x_1487_, 0);
v_onCmd_1521_ = lean_ctor_get(v___x_1487_, 1);
v_stx_1522_ = lean_ctor_get(v_i_1519_, 1);
lean_inc(v_stx_1522_);
v___x_1530_ = l_Lean_Syntax_getKind(v_stx_1522_);
v___x_1531_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_onCmd_1521_, v___x_1530_);
lean_dec(v___x_1530_);
if (lean_obj_tag(v___x_1531_) == 1)
{
lean_object* v_val_1532_; size_t v_sz_1533_; size_t v___x_1534_; lean_object* v___x_1535_; 
v_val_1532_ = lean_ctor_get(v___x_1531_, 0);
lean_inc(v_val_1532_);
lean_dec_ref_known(v___x_1531_, 1);
v_sz_1533_ = lean_array_size(v_val_1532_);
v___x_1534_ = ((size_t)0ULL);
lean_inc_ref(v_snd_1498_);
lean_inc(v_fst_1497_);
lean_inc_ref(v_snap_1486_);
lean_inc_ref(v_params_1485_);
v___x_1535_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_CodeAction_cmdCodeActionProvider_spec__1(v_params_1485_, v_snap_1486_, v_fst_1497_, v_snd_1498_, v_val_1532_, v_sz_1533_, v___x_1534_, v_b_1491_, v___y_1492_);
lean_dec(v_val_1532_);
if (lean_obj_tag(v___x_1535_) == 0)
{
lean_object* v_a_1536_; 
v_a_1536_ = lean_ctor_get(v___x_1535_, 0);
lean_inc(v_a_1536_);
lean_dec_ref_known(v___x_1535_, 1);
v_out_1524_ = v_a_1536_;
v___y_1525_ = v___y_1492_;
goto v___jp_1523_;
}
else
{
lean_dec_ref(v_snap_1486_);
lean_dec_ref(v_params_1485_);
return v___x_1535_;
}
}
else
{
lean_dec(v___x_1531_);
v_out_1524_ = v_b_1491_;
v___y_1525_ = v___y_1492_;
goto v___jp_1523_;
}
v___jp_1523_:
{
size_t v_sz_1526_; size_t v___x_1527_; lean_object* v___x_1528_; 
v_sz_1526_ = lean_array_size(v_onAnyCmd_1520_);
v___x_1527_ = ((size_t)0ULL);
lean_inc_ref(v_snd_1498_);
lean_inc(v_fst_1497_);
lean_inc_ref(v_snap_1486_);
lean_inc_ref(v_params_1485_);
v___x_1528_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_CodeAction_cmdCodeActionProvider_spec__1(v_params_1485_, v_snap_1486_, v_fst_1497_, v_snd_1498_, v_onAnyCmd_1520_, v_sz_1526_, v___x_1527_, v_out_1524_, v___y_1525_);
if (lean_obj_tag(v___x_1528_) == 0)
{
lean_object* v_a_1529_; 
v_a_1529_ = lean_ctor_get(v___x_1528_, 0);
lean_inc(v_a_1529_);
lean_dec_ref_known(v___x_1528_, 1);
v_a_1500_ = v_a_1529_;
goto v___jp_1499_;
}
else
{
lean_dec_ref(v_snap_1486_);
lean_dec_ref(v_params_1485_);
return v___x_1528_;
}
}
}
else
{
v___y_1507_ = v___y_1492_;
goto v___jp_1506_;
}
}
else
{
v___y_1507_ = v___y_1492_;
goto v___jp_1506_;
}
v___jp_1499_:
{
lean_object* v___f_1501_; lean_object* v___f_1502_; size_t v___x_1503_; size_t v___x_1504_; lean_object* v___x_1505_; 
v___f_1501_ = lean_ctor_get(v___x_1487_, 0);
v___f_1502_ = lean_ctor_get(v___x_1487_, 1);
v___x_1503_ = ((size_t)1ULL);
v___x_1504_ = lean_usize_add(v_i_1490_, v___x_1503_);
v___x_1505_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_CodeAction_cmdCodeActionProvider_spec__2_spec__2___flat(v___f_1501_, v___f_1502_, v_params_1485_, v_snap_1486_, v_as_1488_, v_sz_1489_, v___x_1504_, v_a_1500_, v___y_1492_);
return v___x_1505_;
}
v___jp_1506_:
{
lean_object* v___x_1508_; lean_object* v___x_1509_; 
v___x_1508_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_CodeAction_cmdCodeActionProvider_spec__2_spec__2___flat___closed__3, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_CodeAction_cmdCodeActionProvider_spec__2_spec__2___flat___closed__3_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_CodeAction_cmdCodeActionProvider_spec__2_spec__2___flat___closed__3);
v___x_1509_ = l_panic___at___00Lean_CodeAction_cmdCodeActionProvider_spec__0(v___x_1508_, v___y_1507_);
if (lean_obj_tag(v___x_1509_) == 0)
{
lean_dec_ref_known(v___x_1509_, 1);
v_a_1500_ = v_b_1491_;
goto v___jp_1499_;
}
else
{
lean_object* v_a_1510_; lean_object* v___x_1512_; uint8_t v_isShared_1513_; uint8_t v_isSharedCheck_1517_; 
lean_dec_ref(v_b_1491_);
lean_dec_ref(v_snap_1486_);
lean_dec_ref(v_params_1485_);
v_a_1510_ = lean_ctor_get(v___x_1509_, 0);
v_isSharedCheck_1517_ = !lean_is_exclusive(v___x_1509_);
if (v_isSharedCheck_1517_ == 0)
{
v___x_1512_ = v___x_1509_;
v_isShared_1513_ = v_isSharedCheck_1517_;
goto v_resetjp_1511_;
}
else
{
lean_inc(v_a_1510_);
lean_dec(v___x_1509_);
v___x_1512_ = lean_box(0);
v_isShared_1513_ = v_isSharedCheck_1517_;
goto v_resetjp_1511_;
}
v_resetjp_1511_:
{
lean_object* v___x_1515_; 
if (v_isShared_1513_ == 0)
{
v___x_1515_ = v___x_1512_;
goto v_reusejp_1514_;
}
else
{
lean_object* v_reuseFailAlloc_1516_; 
v_reuseFailAlloc_1516_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1516_, 0, v_a_1510_);
v___x_1515_ = v_reuseFailAlloc_1516_;
goto v_reusejp_1514_;
}
v_reusejp_1514_:
{
return v___x_1515_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_CodeAction_cmdCodeActionProvider_spec__2___boxed(lean_object* v_params_1537_, lean_object* v_snap_1538_, lean_object* v___x_1539_, lean_object* v_as_1540_, lean_object* v_sz_1541_, lean_object* v_i_1542_, lean_object* v_b_1543_, lean_object* v___y_1544_, lean_object* v___y_1545_){
_start:
{
size_t v_sz_boxed_1546_; size_t v_i_boxed_1547_; lean_object* v_res_1548_; 
v_sz_boxed_1546_ = lean_unbox_usize(v_sz_1541_);
lean_dec(v_sz_1541_);
v_i_boxed_1547_ = lean_unbox_usize(v_i_1542_);
lean_dec(v_i_1542_);
v_res_1548_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_CodeAction_cmdCodeActionProvider_spec__2(v_params_1537_, v_snap_1538_, v___x_1539_, v_as_1540_, v_sz_boxed_1546_, v_i_boxed_1547_, v_b_1543_, v___y_1544_);
lean_dec_ref(v___y_1544_);
lean_dec_ref(v_as_1540_);
lean_dec_ref(v___x_1539_);
return v_res_1548_;
}
}
static lean_object* _init_l_Lean_CodeAction_cmdCodeActionProvider___closed__0(void){
_start:
{
lean_object* v___x_1549_; lean_object* v___x_1550_; lean_object* v___x_1551_; 
v___x_1549_ = l_Lean_CodeAction_instInhabitedCommandCodeActions_default;
v___x_1550_ = lean_obj_once(&l_Lean_CodeAction_holeCodeActionProvider___closed__0, &l_Lean_CodeAction_holeCodeActionProvider___closed__0_once, _init_l_Lean_CodeAction_holeCodeActionProvider___closed__0);
v___x_1551_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1551_, 0, v___x_1550_);
lean_ctor_set(v___x_1551_, 1, v___x_1549_);
return v___x_1551_;
}
}
LEAN_EXPORT lean_object* l_Lean_CodeAction_cmdCodeActionProvider(lean_object* v_params_1554_, lean_object* v_snap_1555_, lean_object* v_a_1556_){
_start:
{
lean_object* v___x_1558_; lean_object* v___x_1559_; lean_object* v_a_1560_; lean_object* v_toEditableDocumentCore_1561_; lean_object* v_meta_1562_; lean_object* v_range_1563_; lean_object* v_text_1564_; lean_object* v_start_1565_; lean_object* v_end_1566_; lean_object* v___x_1567_; lean_object* v_toEnvExtension_1568_; lean_object* v_asyncMode_1569_; lean_object* v___x_1570_; lean_object* v___x_1571_; uint8_t v___x_1572_; lean_object* v___x_1573_; lean_object* v_snd_1574_; lean_object* v___x_1575_; lean_object* v___x_1576_; lean_object* v___f_1577_; lean_object* v___x_1578_; lean_object* v___x_1579_; lean_object* v___x_1580_; size_t v_sz_1581_; size_t v___x_1582_; lean_object* v___x_1583_; 
v___x_1558_ = lean_obj_once(&l_Lean_CodeAction_cmdCodeActionProvider___closed__0, &l_Lean_CodeAction_cmdCodeActionProvider___closed__0_once, _init_l_Lean_CodeAction_cmdCodeActionProvider___closed__0);
v___x_1559_ = l_Lean_Server_RequestM_readDoc___at___00Lean_CodeAction_holeCodeActionProvider_spec__0(v_a_1556_);
v_a_1560_ = lean_ctor_get(v___x_1559_, 0);
lean_inc(v_a_1560_);
lean_dec_ref(v___x_1559_);
v_toEditableDocumentCore_1561_ = lean_ctor_get(v_a_1560_, 0);
lean_inc_ref(v_toEditableDocumentCore_1561_);
lean_dec(v_a_1560_);
v_meta_1562_ = lean_ctor_get(v_toEditableDocumentCore_1561_, 0);
lean_inc_ref(v_meta_1562_);
lean_dec_ref(v_toEditableDocumentCore_1561_);
v_range_1563_ = lean_ctor_get(v_params_1554_, 3);
v_text_1564_ = lean_ctor_get(v_meta_1562_, 3);
lean_inc_ref(v_text_1564_);
lean_dec_ref(v_meta_1562_);
v_start_1565_ = lean_ctor_get(v_range_1563_, 0);
v_end_1566_ = lean_ctor_get(v_range_1563_, 1);
v___x_1567_ = l_Lean_CodeAction_cmdCodeActionExt;
v_toEnvExtension_1568_ = lean_ctor_get(v___x_1567_, 0);
v_asyncMode_1569_ = lean_ctor_get(v_toEnvExtension_1568_, 2);
v___x_1570_ = l_Lean_Server_Snapshots_Snapshot_env(v_snap_1555_);
v___x_1571_ = lean_box(0);
v___x_1572_ = 0;
v___x_1573_ = l_Lean_PersistentEnvExtension_getState___redArg(v___x_1558_, v___x_1567_, v___x_1570_, v_asyncMode_1569_, v___x_1571_, v___x_1572_);
v_snd_1574_ = lean_ctor_get(v___x_1573_, 1);
lean_inc(v_snd_1574_);
lean_dec(v___x_1573_);
lean_inc_ref(v_start_1565_);
v___x_1575_ = l_Lean_FileMap_lspPosToUtf8Pos(v_text_1564_, v_start_1565_);
lean_inc_ref(v_end_1566_);
v___x_1576_ = l_Lean_FileMap_lspPosToUtf8Pos(v_text_1564_, v_end_1566_);
lean_dec_ref(v_text_1564_);
v___f_1577_ = lean_alloc_closure((void*)(l_Lean_CodeAction_cmdCodeActionProvider___lam__0___boxed), 5, 2);
lean_closure_set(v___f_1577_, 0, v___x_1576_);
lean_closure_set(v___f_1577_, 1, v___x_1575_);
v___x_1578_ = ((lean_object*)(l_Lean_CodeAction_cmdCodeActionProvider___closed__1));
lean_inc_ref(v_snap_1555_);
v___x_1579_ = l_Lean_Server_Snapshots_Snapshot_infoTree(v_snap_1555_);
v___x_1580_ = l_Lean_Elab_InfoTree_foldInfoTree___redArg(v___x_1578_, v___f_1577_, v___x_1579_);
v_sz_1581_ = lean_array_size(v___x_1580_);
v___x_1582_ = ((size_t)0ULL);
v___x_1583_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_CodeAction_cmdCodeActionProvider_spec__2(v_params_1554_, v_snap_1555_, v_snd_1574_, v___x_1580_, v_sz_1581_, v___x_1582_, v___x_1578_, v_a_1556_);
lean_dec(v___x_1580_);
lean_dec(v_snd_1574_);
return v___x_1583_;
}
}
LEAN_EXPORT lean_object* l_Lean_CodeAction_cmdCodeActionProvider___boxed(lean_object* v_params_1584_, lean_object* v_snap_1585_, lean_object* v_a_1586_, lean_object* v_a_1587_){
_start:
{
lean_object* v_res_1588_; 
v_res_1588_ = l_Lean_CodeAction_cmdCodeActionProvider(v_params_1584_, v_snap_1585_, v_a_1586_);
lean_dec_ref(v_a_1586_);
return v_res_1588_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_CodeAction_cmdCodeActionProvider_spec__2_spec__2(lean_object* v___x_1589_, lean_object* v_params_1590_, lean_object* v_snap_1591_, lean_object* v_as_1592_, size_t v_sz_1593_, size_t v_i_1594_, lean_object* v_b_1595_, lean_object* v___y_1596_){
_start:
{
lean_object* v___f_1598_; lean_object* v___f_1599_; lean_object* v___x_1600_; 
v___f_1598_ = lean_ctor_get(v___x_1589_, 0);
v___f_1599_ = lean_ctor_get(v___x_1589_, 1);
v___x_1600_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_CodeAction_cmdCodeActionProvider_spec__2_spec__2___flat(v___f_1598_, v___f_1599_, v_params_1590_, v_snap_1591_, v_as_1592_, v_sz_1593_, v_i_1594_, v_b_1595_, v___y_1596_);
return v___x_1600_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_CodeAction_cmdCodeActionProvider_spec__2_spec__2___boxed(lean_object* v___x_1601_, lean_object* v_params_1602_, lean_object* v_snap_1603_, lean_object* v_as_1604_, lean_object* v_sz_1605_, lean_object* v_i_1606_, lean_object* v_b_1607_, lean_object* v___y_1608_, lean_object* v___y_1609_){
_start:
{
size_t v_sz_boxed_1610_; size_t v_i_boxed_1611_; lean_object* v_res_1612_; 
v_sz_boxed_1610_ = lean_unbox_usize(v_sz_1605_);
lean_dec(v_sz_1605_);
v_i_boxed_1611_ = lean_unbox_usize(v_i_1606_);
lean_dec(v_i_1606_);
v_res_1612_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_CodeAction_cmdCodeActionProvider_spec__2_spec__2(v___x_1601_, v_params_1602_, v_snap_1603_, v_as_1604_, v_sz_boxed_1610_, v_i_boxed_1611_, v_b_1607_, v___y_1608_);
lean_dec_ref(v___y_1608_);
lean_dec_ref(v_as_1604_);
lean_dec_ref(v___x_1601_);
return v_res_1612_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_cmdCodeActionProvider___regBuiltin_Lean_CodeAction_cmdCodeActionProvider__1(){
_start:
{
lean_object* v___x_1619_; lean_object* v___x_1620_; lean_object* v___x_1621_; 
v___x_1619_ = ((lean_object*)(l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_cmdCodeActionProvider___regBuiltin_Lean_CodeAction_cmdCodeActionProvider__1___closed__1));
v___x_1620_ = lean_alloc_closure((void*)(l_Lean_CodeAction_cmdCodeActionProvider___boxed), 4, 0);
v___x_1621_ = l_Lean_Server_addBuiltinCodeActionProvider(v___x_1619_, v___x_1620_);
return v___x_1621_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_cmdCodeActionProvider___regBuiltin_Lean_CodeAction_cmdCodeActionProvider__1___boxed(lean_object* v_a_1622_){
_start:
{
lean_object* v_res_1623_; 
v_res_1623_ = l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_cmdCodeActionProvider___regBuiltin_Lean_CodeAction_cmdCodeActionProvider__1();
return v_res_1623_;
}
}
lean_object* runtime_initialize_Std_Data_Iterators_Producers_Range(uint8_t builtin);
lean_object* runtime_initialize_Std_Data_Iterators_Combinators_StepSize(uint8_t builtin);
lean_object* runtime_initialize_Lean_Elab_BuiltinTerm(uint8_t builtin);
lean_object* runtime_initialize_Lean_Elab_BuiltinNotation(uint8_t builtin);
lean_object* runtime_initialize_Lean_Server_CodeActions_Attr(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Server_CodeActions_Provider(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Std_Data_Iterators_Producers_Range(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Data_Iterators_Combinators_StepSize(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Elab_BuiltinTerm(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Elab_BuiltinNotation(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Server_CodeActions_Attr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_holeCodeActionProvider___regBuiltin_Lean_CodeAction_holeCodeActionProvider__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Server_CodeActions_Provider_0__Lean_CodeAction_cmdCodeActionProvider___regBuiltin_Lean_CodeAction_cmdCodeActionProvider__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Server_CodeActions_Provider(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Std_Data_Iterators_Producers_Range(uint8_t builtin);
lean_object* initialize_Std_Data_Iterators_Combinators_StepSize(uint8_t builtin);
lean_object* initialize_Lean_Elab_BuiltinTerm(uint8_t builtin);
lean_object* initialize_Lean_Elab_BuiltinNotation(uint8_t builtin);
lean_object* initialize_Lean_Server_CodeActions_Attr(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Server_CodeActions_Provider(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Std_Data_Iterators_Producers_Range(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Data_Iterators_Combinators_StepSize(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Elab_BuiltinTerm(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Elab_BuiltinNotation(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Server_CodeActions_Attr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Server_CodeActions_Provider(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Server_CodeActions_Provider(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Server_CodeActions_Provider(builtin);
}
#ifdef __cplusplus
}
#endif
