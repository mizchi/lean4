// Lean compiler output
// Module: Lean.Elab.Open
// Imports: public import Lean.Elab.Util public import Lean.Parser.Command meta import Lean.Parser.Command public import Lean.Linter.AmbiguousOpen public import Lean.Linter.Deprecated import Init.Omega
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
lean_object* l_Lean_TSyntax_getId(lean_object*);
lean_object* l_ST_Prim_Ref_modifyGetUnsafe___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Elab_addConstInfo___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getId(lean_object*);
lean_object* l_Lean_Name_append(lean_object*, lean_object*);
uint8_t l_Lean_Environment_contains(lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_resolveGlobalConstNoOverloadCore___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_replaceRef(lean_object*, lean_object*);
lean_object* l_ST_Prim_Ref_get___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_List_forIn_x27_loop___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_activateScoped___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateRefT_x27_instMonad___redArg(lean_object*);
lean_object* l_StateRefT_x27_lift___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_instMonadEnvOfMonadLift___redArg___lam__0(lean_object*, lean_object*, lean_object*);
lean_object* l_StateRefT_x27_instMonadExceptOf___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateRefT_x27_instMonadExceptOf___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateRefT_x27_instMonadFunctor___aux__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_instMonadRefOfMonadLiftOfMonadFunctor___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_instAddMessageContextOfMonadLift___redArg___lam__0(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_instAddErrorMessageContextOfAddMessageContextOfMonad___redArg(lean_object*, lean_object*);
lean_object* l_Lean_instMonadLogOfMonadLift___redArg(lean_object*, lean_object*);
lean_object* l_Lean_instMonadOptionsOfMonadLift___redArg(lean_object*, lean_object*);
lean_object* l_StateRefT_x27_get___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_bind___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ST_Prim_mkRef___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkConst(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
lean_object* l_List_lengthTR___redArg(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
lean_object* l_Lean_stringToMessageData(lean_object*);
lean_object* l_Lean_MessageData_ofName(lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_Lean_MessageData_ofExpr(lean_object*);
lean_object* l_List_mapTR_loop___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_MessageData_ofList(lean_object*);
lean_object* l_Lean_throwError___redArg(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* l_Lean_MessageData_ofFormat(lean_object*);
lean_object* l_Lean_Elab_throwErrorWithNestedErrors___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Syntax_isOfKind(lean_object*, lean_object*);
lean_object* l_Lean_Elab_throwUnsupportedSyntax___redArg(lean_object*);
lean_object* l_Lean_Syntax_getArg(lean_object*, lean_object*);
lean_object* l_Array_zip___redArg(lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l_Lean_Linter_checkAmbiguousOpen___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_resolveUniqueNamespace___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getArgs(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l_Lean_resolveNamespace___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Option_bind(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_instMonadOption___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_instFunctorOption___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_instMonadOption___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Option_map(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_getPrefix(lean_object*);
lean_object* l_instMonadOption___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_instMonadOption___lam__0(lean_object*, lean_object*);
lean_object* l_Lean_TSyntax_getId___boxed(lean_object*);
lean_object* l_Lean_Elab_instMonadInfoTreeOfMonadLift___redArg(lean_object*, lean_object*);
lean_object* l_instMonadLiftTOfMonadLift___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_MessageData_nil;
uint8_t l_Lean_Name_isPrefixOf(lean_object*, lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* l_Lean_Name_replacePrefix(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_toString(lean_object*, uint8_t);
lean_object* l_Lean_Linter_mkReplacementHint___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_eraseMacroScopes(lean_object*);
lean_object* l_Lean_Name_getNumParts(lean_object*);
lean_object* l_List_range(lean_object*);
lean_object* l_Lean_Linter_checkDeprecatedAt(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_instMonadResolveNameM___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_instMonadResolveNameM___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_instMonadResolveNameM___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_instMonadResolveNameM___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_instMonadResolveNameM___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_instMonadResolveNameM(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_resolveId___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_resolveId___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_resolveId___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_resolveId___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_resolveId(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Open_0__Lean_Elab_OpenDecl_addOpenDecl___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Open_0__Lean_Elab_OpenDecl_addOpenDecl___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Open_0__Lean_Elab_OpenDecl_addOpenDecl___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Open_0__Lean_Elab_OpenDecl_addOpenDecl(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Open_0__Lean_Elab_OpenDecl_addOpenDecl___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__6___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__6___closed__0 = (const lean_object*)&l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__6___closed__0_value;
static const lean_closure_object l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__6___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__6___closed__1 = (const lean_object*)&l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__6___closed__1_value;
static const lean_closure_object l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__6___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__6___closed__2 = (const lean_object*)&l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__6___closed__2_value;
static const lean_closure_object l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__6___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__6___closed__3 = (const lean_object*)&l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__6___closed__3_value;
static const lean_closure_object l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__6___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__6___closed__4 = (const lean_object*)&l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__6___closed__4_value;
static const lean_closure_object l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__6___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__6___closed__5 = (const lean_object*)&l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__6___closed__5_value;
static const lean_closure_object l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__6___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__6___closed__6 = (const lean_object*)&l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__6___closed__6_value;
static const lean_ctor_object l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__6___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__6___closed__0_value),((lean_object*)&l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__6___closed__1_value)}};
static const lean_object* l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__6___closed__7 = (const lean_object*)&l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__6___closed__7_value;
static const lean_ctor_object l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__6___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__6___closed__7_value),((lean_object*)&l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__6___closed__2_value),((lean_object*)&l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__6___closed__3_value),((lean_object*)&l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__6___closed__4_value),((lean_object*)&l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__6___closed__5_value)}};
static const lean_object* l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__6___closed__8 = (const lean_object*)&l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__6___closed__8_value;
static const lean_ctor_object l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__6___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__6___closed__8_value),((lean_object*)&l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__6___closed__6_value)}};
static const lean_object* l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__6___closed__9 = (const lean_object*)&l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__6___closed__9_value;
static const lean_string_object l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__6___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "ambiguous identifier `"};
static const lean_object* l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__6___closed__10 = (const lean_object*)&l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__6___closed__10_value;
static lean_once_cell_t l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__6___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__6___closed__11;
static const lean_string_object l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__6___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 30, .m_capacity = 30, .m_length = 29, .m_data = "`, possible interpretations: "};
static const lean_object* l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__6___closed__12 = (const lean_object*)&l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__6___closed__12_value;
static lean_once_cell_t l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__6___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__6___closed__13;
static const lean_closure_object l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__6___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_MessageData_ofExpr, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__6___closed__14 = (const lean_object*)&l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__6___closed__14_value;
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__5(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__7(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__8___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "failed to open"};
static const lean_object* l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__8___closed__0 = (const lean_object*)&l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__8___closed__0_value;
static const lean_ctor_object l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__8___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__8___closed__0_value)}};
static const lean_object* l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__8___closed__1 = (const lean_object*)&l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__8___closed__1_value;
static lean_once_cell_t l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__8___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__8___closed__2;
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__8(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___closed__0 = (const lean_object*)&l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___closed__0_value;
static const lean_array_object l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___closed__1 = (const lean_object*)&l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___closed__1_value;
static const lean_ctor_object l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___closed__1_value),((lean_object*)&l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___closed__1_value)}};
static const lean_object* l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___closed__2 = (const lean_object*)&l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__2(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__2___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__3(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__3___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__6(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__7(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__9___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "openRenamingItem"};
static const lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__9___closed__0 = (const lean_object*)&l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__9___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__8(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__10(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__11(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__11___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__12(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__12___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__13(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__13___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__14(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__14___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__15(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__15___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__16(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__16___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__17(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__17___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__18(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__18___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__19(uint8_t, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__19___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__22(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__22___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__20(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__20___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__23(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__23___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__24(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__24___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__25(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__26(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__26___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__29(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__29___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__27(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__27___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__30(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__30___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__28(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__28___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__31(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__31___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__32(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__32___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__33(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__33___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__36(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__36___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__35(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__35___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__34(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__34___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__37(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__37___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__40(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__40___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__38(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__38___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__44___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "openScoped"};
static const lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__44___closed__0 = (const lean_object*)&l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__44___closed__0_value;
static const lean_string_object l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__44___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "openOnly"};
static const lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__44___closed__1 = (const lean_object*)&l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__44___closed__1_value;
static const lean_string_object l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__44___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "openHiding"};
static const lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__44___closed__2 = (const lean_object*)&l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__44___closed__2_value;
static const lean_string_object l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__44___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "openRenaming"};
static const lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__44___closed__3 = (const lean_object*)&l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__44___closed__3_value;
static const lean_array_object l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__44___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__44___closed__4 = (const lean_object*)&l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__44___closed__4_value;
static const lean_ctor_object l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__44___boxed__const__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + sizeof(size_t)*1, .m_other = 0, .m_tag = 0}, .m_objs = {(lean_object*)(size_t)(0ULL)}};
LEAN_EXPORT const lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__44___boxed__const__1 = (const lean_object*)&l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__44___boxed__const__1_value;
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__44(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__44___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__39(lean_object*, lean_object*);
static const lean_string_object l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__41___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__41___closed__0 = (const lean_object*)&l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__41___closed__0_value;
static const lean_string_object l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__41___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Parser"};
static const lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__41___closed__1 = (const lean_object*)&l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__41___closed__1_value;
static const lean_string_object l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__41___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "Command"};
static const lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__41___closed__2 = (const lean_object*)&l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__41___closed__2_value;
static const lean_string_object l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__41___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "openSimple"};
static const lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__41___closed__3 = (const lean_object*)&l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__41___closed__3_value;
static const lean_ctor_object l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__41___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__41___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__41___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__41___closed__4_value_aux_0),((lean_object*)&l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__41___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__41___closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__41___closed__4_value_aux_1),((lean_object*)&l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__41___closed__2_value),LEAN_SCALAR_PTR_LITERAL(214, 208, 105, 11, 221, 56, 173, 240)}};
static const lean_ctor_object l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__41___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__41___closed__4_value_aux_2),((lean_object*)&l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__41___closed__3_value),LEAN_SCALAR_PTR_LITERAL(171, 238, 134, 92, 162, 110, 43, 67)}};
static const lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__41___closed__4 = (const lean_object*)&l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__41___closed__4_value;
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__41(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__41___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__42(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__42___boxed(lean_object**);
static const lean_closure_object l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instMonadOption___lam__0, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___closed__0 = (const lean_object*)&l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___closed__0_value;
static const lean_closure_object l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instMonadOption___lam__1, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___closed__1 = (const lean_object*)&l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___closed__1_value;
static const lean_closure_object l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instMonadOption___lam__2___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___closed__2 = (const lean_object*)&l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___closed__2_value;
static const lean_closure_object l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instMonadOption___lam__3___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___closed__3 = (const lean_object*)&l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___closed__3_value;
static const lean_closure_object l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instFunctorOption___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___closed__4 = (const lean_object*)&l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___closed__4_value;
static const lean_closure_object l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Option_map, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___closed__5 = (const lean_object*)&l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___closed__5_value;
static const lean_ctor_object l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___closed__5_value),((lean_object*)&l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___closed__4_value)}};
static const lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___closed__6 = (const lean_object*)&l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___closed__6_value;
static const lean_ctor_object l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___closed__6_value),((lean_object*)&l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___closed__0_value),((lean_object*)&l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___closed__1_value),((lean_object*)&l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___closed__2_value),((lean_object*)&l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___closed__3_value)}};
static const lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___closed__7 = (const lean_object*)&l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___closed__7_value;
static const lean_closure_object l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Option_bind, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___closed__8 = (const lean_object*)&l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___closed__8_value;
static const lean_ctor_object l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___closed__7_value),((lean_object*)&l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___closed__8_value)}};
static const lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___closed__9 = (const lean_object*)&l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___closed__9_value;
static const lean_closure_object l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_TSyntax_getId___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___closed__10 = (const lean_object*)&l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___closed__10_value;
static const lean_closure_object l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__2___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___closed__11 = (const lean_object*)&l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___closed__11_value;
static const lean_closure_object l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__3___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___closed__12 = (const lean_object*)&l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___closed__12_value;
static const lean_closure_object l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*3, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_StateRefT_x27_lift___boxed, .m_arity = 6, .m_num_fixed = 3, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___closed__13 = (const lean_object*)&l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___closed__13_value;
static const lean_closure_object l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*3, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_StateRefT_x27_instMonadFunctor___aux__1___boxed, .m_arity = 7, .m_num_fixed = 3, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___closed__14 = (const lean_object*)&l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___closed__14_value;
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_checkDeprecatedOpenedName___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_checkDeprecatedOpenedName___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Lean_Elab_OpenDecl_checkDeprecatedOpenedName_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Lean_Elab_OpenDecl_checkDeprecatedOpenedName_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_checkDeprecatedOpenedName(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_checkDeprecatedOpenedName___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_resolveNameUsingNamespaces___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_resolveNameUsingNamespaces___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_resolveNameUsingNamespaces___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_resolveNameUsingNamespaces___redArg___lam__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_resolveNameUsingNamespaces___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_resolveNameUsingNamespaces___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_resolveNameUsingNamespaces___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_resolveNameUsingNamespaces(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_instMonadResolveNameM___redArg___lam__0(lean_object* v_inst_1_, lean_object* v_____do__lift_2_, lean_object* v___y_3_){
_start:
{
lean_object* v_toApplicative_4_; lean_object* v_currNamespace_5_; lean_object* v_toPure_6_; lean_object* v___x_7_; 
v_toApplicative_4_ = lean_ctor_get(v_inst_1_, 0);
lean_inc_ref(v_toApplicative_4_);
lean_dec_ref(v_inst_1_);
v_currNamespace_5_ = lean_ctor_get(v_____do__lift_2_, 1);
lean_inc(v_currNamespace_5_);
lean_dec_ref(v_____do__lift_2_);
v_toPure_6_ = lean_ctor_get(v_toApplicative_4_, 1);
lean_inc(v_toPure_6_);
lean_dec_ref(v_toApplicative_4_);
v___x_7_ = lean_apply_2(v_toPure_6_, lean_box(0), v_currNamespace_5_);
return v___x_7_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_instMonadResolveNameM___redArg___lam__0___boxed(lean_object* v_inst_8_, lean_object* v_____do__lift_9_, lean_object* v___y_10_){
_start:
{
lean_object* v_res_11_; 
v_res_11_ = l_Lean_Elab_OpenDecl_instMonadResolveNameM___redArg___lam__0(v_inst_8_, v_____do__lift_9_, v___y_10_);
lean_dec(v___y_10_);
return v_res_11_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_instMonadResolveNameM___redArg___lam__1(lean_object* v_inst_12_, lean_object* v_____do__lift_13_, lean_object* v___y_14_){
_start:
{
lean_object* v_toApplicative_15_; lean_object* v_openDecls_16_; lean_object* v_toPure_17_; lean_object* v___x_18_; 
v_toApplicative_15_ = lean_ctor_get(v_inst_12_, 0);
lean_inc_ref(v_toApplicative_15_);
lean_dec_ref(v_inst_12_);
v_openDecls_16_ = lean_ctor_get(v_____do__lift_13_, 0);
lean_inc(v_openDecls_16_);
lean_dec_ref(v_____do__lift_13_);
v_toPure_17_ = lean_ctor_get(v_toApplicative_15_, 1);
lean_inc(v_toPure_17_);
lean_dec_ref(v_toApplicative_15_);
v___x_18_ = lean_apply_2(v_toPure_17_, lean_box(0), v_openDecls_16_);
return v___x_18_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_instMonadResolveNameM___redArg___lam__1___boxed(lean_object* v_inst_19_, lean_object* v_____do__lift_20_, lean_object* v___y_21_){
_start:
{
lean_object* v_res_22_; 
v_res_22_ = l_Lean_Elab_OpenDecl_instMonadResolveNameM___redArg___lam__1(v_inst_19_, v_____do__lift_20_, v___y_21_);
lean_dec(v___y_21_);
return v_res_22_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_instMonadResolveNameM___redArg(lean_object* v_inst_23_, lean_object* v_inst_24_){
_start:
{
lean_object* v___f_25_; lean_object* v___f_26_; lean_object* v___x_27_; lean_object* v___x_28_; lean_object* v___x_29_; lean_object* v___x_30_; 
lean_inc_ref_n(v_inst_23_, 3);
v___f_25_ = lean_alloc_closure((void*)(l_Lean_Elab_OpenDecl_instMonadResolveNameM___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_25_, 0, v_inst_23_);
v___f_26_ = lean_alloc_closure((void*)(l_Lean_Elab_OpenDecl_instMonadResolveNameM___redArg___lam__1___boxed), 3, 1);
lean_closure_set(v___f_26_, 0, v_inst_23_);
v___x_27_ = lean_alloc_closure((void*)(l_StateRefT_x27_get___boxed), 5, 4);
lean_closure_set(v___x_27_, 0, lean_box(0));
lean_closure_set(v___x_27_, 1, lean_box(0));
lean_closure_set(v___x_27_, 2, lean_box(0));
lean_closure_set(v___x_27_, 3, v_inst_24_);
lean_inc_ref(v___x_27_);
v___x_28_ = lean_alloc_closure((void*)(l_ReaderT_bind___boxed), 8, 7);
lean_closure_set(v___x_28_, 0, lean_box(0));
lean_closure_set(v___x_28_, 1, lean_box(0));
lean_closure_set(v___x_28_, 2, v_inst_23_);
lean_closure_set(v___x_28_, 3, lean_box(0));
lean_closure_set(v___x_28_, 4, lean_box(0));
lean_closure_set(v___x_28_, 5, v___x_27_);
lean_closure_set(v___x_28_, 6, v___f_25_);
v___x_29_ = lean_alloc_closure((void*)(l_ReaderT_bind___boxed), 8, 7);
lean_closure_set(v___x_29_, 0, lean_box(0));
lean_closure_set(v___x_29_, 1, lean_box(0));
lean_closure_set(v___x_29_, 2, v_inst_23_);
lean_closure_set(v___x_29_, 3, lean_box(0));
lean_closure_set(v___x_29_, 4, lean_box(0));
lean_closure_set(v___x_29_, 5, v___x_27_);
lean_closure_set(v___x_29_, 6, v___f_26_);
v___x_30_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_30_, 0, v___x_28_);
lean_ctor_set(v___x_30_, 1, v___x_29_);
return v___x_30_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_instMonadResolveNameM(lean_object* v_m_31_, lean_object* v_inst_32_, lean_object* v_inst_33_){
_start:
{
lean_object* v___x_34_; 
v___x_34_ = l_Lean_Elab_OpenDecl_instMonadResolveNameM___redArg(v_inst_32_, v_inst_33_);
return v___x_34_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_resolveId___redArg___lam__0(lean_object* v_idStx_35_, lean_object* v_withRef_36_, lean_object* v___x_37_, lean_object* v_oldRef_38_){
_start:
{
lean_object* v_ref_39_; lean_object* v___x_40_; 
v_ref_39_ = l_Lean_replaceRef(v_idStx_35_, v_oldRef_38_);
v___x_40_ = lean_apply_3(v_withRef_36_, lean_box(0), v_ref_39_, v___x_37_);
return v___x_40_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_resolveId___redArg___lam__0___boxed(lean_object* v_idStx_41_, lean_object* v_withRef_42_, lean_object* v___x_43_, lean_object* v_oldRef_44_){
_start:
{
lean_object* v_res_45_; 
v_res_45_ = l_Lean_Elab_OpenDecl_resolveId___redArg___lam__0(v_idStx_41_, v_withRef_42_, v___x_43_, v_oldRef_44_);
lean_dec(v_oldRef_44_);
lean_dec(v_idStx_41_);
return v_res_45_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_resolveId___redArg___lam__1(lean_object* v_declName_46_, lean_object* v_inst_47_, lean_object* v_inst_48_, lean_object* v_inst_49_, lean_object* v_inst_50_, lean_object* v_inst_51_, lean_object* v_inst_52_, lean_object* v_inst_53_, lean_object* v___x_54_, lean_object* v_idStx_55_, lean_object* v_toBind_56_, lean_object* v_toPure_57_, lean_object* v_____do__lift_58_){
_start:
{
uint8_t v___x_59_; uint8_t v___x_60_; 
v___x_59_ = 1;
lean_inc(v_declName_46_);
v___x_60_ = l_Lean_Environment_contains(v_____do__lift_58_, v_declName_46_, v___x_59_);
if (v___x_60_ == 0)
{
lean_object* v_getRef_61_; lean_object* v_withRef_62_; lean_object* v___x_63_; lean_object* v___f_64_; lean_object* v___x_65_; 
lean_dec(v_toPure_57_);
v_getRef_61_ = lean_ctor_get(v_inst_47_, 0);
lean_inc(v_getRef_61_);
v_withRef_62_ = lean_ctor_get(v_inst_47_, 1);
lean_inc(v_withRef_62_);
lean_dec_ref(v_inst_47_);
v___x_63_ = l_Lean_resolveGlobalConstNoOverloadCore___redArg(v_inst_48_, v_inst_49_, v_inst_50_, v_inst_51_, v_inst_52_, v_inst_53_, v___x_54_, v_declName_46_);
v___f_64_ = lean_alloc_closure((void*)(l_Lean_Elab_OpenDecl_resolveId___redArg___lam__0___boxed), 4, 3);
lean_closure_set(v___f_64_, 0, v_idStx_55_);
lean_closure_set(v___f_64_, 1, v_withRef_62_);
lean_closure_set(v___f_64_, 2, v___x_63_);
v___x_65_ = lean_apply_4(v_toBind_56_, lean_box(0), lean_box(0), v_getRef_61_, v___f_64_);
return v___x_65_;
}
else
{
lean_object* v___x_66_; 
lean_dec(v_toBind_56_);
lean_dec(v_idStx_55_);
lean_dec_ref(v___x_54_);
lean_dec(v_inst_53_);
lean_dec_ref(v_inst_52_);
lean_dec_ref(v_inst_51_);
lean_dec_ref(v_inst_50_);
lean_dec_ref(v_inst_49_);
lean_dec_ref(v_inst_48_);
lean_dec_ref(v_inst_47_);
v___x_66_ = lean_apply_2(v_toPure_57_, lean_box(0), v_declName_46_);
return v___x_66_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_resolveId___redArg(lean_object* v_inst_67_, lean_object* v_inst_68_, lean_object* v_inst_69_, lean_object* v_inst_70_, lean_object* v_inst_71_, lean_object* v_inst_72_, lean_object* v_inst_73_, lean_object* v_inst_74_, lean_object* v_inst_75_, lean_object* v_ns_76_, lean_object* v_idStx_77_){
_start:
{
lean_object* v_toApplicative_78_; lean_object* v_toBind_79_; lean_object* v_getEnv_80_; lean_object* v___x_81_; lean_object* v_toPure_82_; lean_object* v___x_83_; lean_object* v_declName_84_; lean_object* v___f_85_; lean_object* v___x_86_; 
v_toApplicative_78_ = lean_ctor_get(v_inst_67_, 0);
v_toBind_79_ = lean_ctor_get(v_inst_67_, 1);
lean_inc_n(v_toBind_79_, 2);
v_getEnv_80_ = lean_ctor_get(v_inst_68_, 0);
lean_inc(v_getEnv_80_);
lean_inc_ref(v_inst_70_);
v___x_81_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_81_, 0, v_inst_69_);
lean_ctor_set(v___x_81_, 1, v_inst_70_);
lean_ctor_set(v___x_81_, 2, v_inst_71_);
v_toPure_82_ = lean_ctor_get(v_toApplicative_78_, 1);
lean_inc(v_toPure_82_);
v___x_83_ = l_Lean_Syntax_getId(v_idStx_77_);
v_declName_84_ = l_Lean_Name_append(v_ns_76_, v___x_83_);
v___f_85_ = lean_alloc_closure((void*)(l_Lean_Elab_OpenDecl_resolveId___redArg___lam__1), 13, 12);
lean_closure_set(v___f_85_, 0, v_declName_84_);
lean_closure_set(v___f_85_, 1, v_inst_70_);
lean_closure_set(v___f_85_, 2, v_inst_67_);
lean_closure_set(v___f_85_, 3, v_inst_75_);
lean_closure_set(v___f_85_, 4, v_inst_68_);
lean_closure_set(v___f_85_, 5, v_inst_74_);
lean_closure_set(v___f_85_, 6, v_inst_73_);
lean_closure_set(v___f_85_, 7, v_inst_72_);
lean_closure_set(v___f_85_, 8, v___x_81_);
lean_closure_set(v___f_85_, 9, v_idStx_77_);
lean_closure_set(v___f_85_, 10, v_toBind_79_);
lean_closure_set(v___f_85_, 11, v_toPure_82_);
v___x_86_ = lean_apply_4(v_toBind_79_, lean_box(0), lean_box(0), v_getEnv_80_, v___f_85_);
return v___x_86_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_resolveId(lean_object* v_m_87_, lean_object* v_inst_88_, lean_object* v_inst_89_, lean_object* v_inst_90_, lean_object* v_inst_91_, lean_object* v_inst_92_, lean_object* v_inst_93_, lean_object* v_inst_94_, lean_object* v_inst_95_, lean_object* v_inst_96_, lean_object* v_ns_97_, lean_object* v_idStx_98_){
_start:
{
lean_object* v___x_99_; 
v___x_99_ = l_Lean_Elab_OpenDecl_resolveId___redArg(v_inst_88_, v_inst_89_, v_inst_90_, v_inst_91_, v_inst_92_, v_inst_93_, v_inst_94_, v_inst_95_, v_inst_96_, v_ns_97_, v_idStx_98_);
return v___x_99_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Open_0__Lean_Elab_OpenDecl_addOpenDecl___redArg___lam__0(lean_object* v_decl_100_, lean_object* v_s_101_){
_start:
{
lean_object* v_openDecls_102_; lean_object* v_currNamespace_103_; lean_object* v___x_105_; uint8_t v_isShared_106_; uint8_t v_isSharedCheck_113_; 
v_openDecls_102_ = lean_ctor_get(v_s_101_, 0);
v_currNamespace_103_ = lean_ctor_get(v_s_101_, 1);
v_isSharedCheck_113_ = !lean_is_exclusive(v_s_101_);
if (v_isSharedCheck_113_ == 0)
{
v___x_105_ = v_s_101_;
v_isShared_106_ = v_isSharedCheck_113_;
goto v_resetjp_104_;
}
else
{
lean_inc(v_currNamespace_103_);
lean_inc(v_openDecls_102_);
lean_dec(v_s_101_);
v___x_105_ = lean_box(0);
v_isShared_106_ = v_isSharedCheck_113_;
goto v_resetjp_104_;
}
v_resetjp_104_:
{
lean_object* v___x_107_; lean_object* v___x_108_; lean_object* v___x_110_; 
v___x_107_ = lean_box(0);
v___x_108_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_108_, 0, v_decl_100_);
lean_ctor_set(v___x_108_, 1, v_openDecls_102_);
if (v_isShared_106_ == 0)
{
lean_ctor_set(v___x_105_, 0, v___x_108_);
v___x_110_ = v___x_105_;
goto v_reusejp_109_;
}
else
{
lean_object* v_reuseFailAlloc_112_; 
v_reuseFailAlloc_112_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_112_, 0, v___x_108_);
lean_ctor_set(v_reuseFailAlloc_112_, 1, v_currNamespace_103_);
v___x_110_ = v_reuseFailAlloc_112_;
goto v_reusejp_109_;
}
v_reusejp_109_:
{
lean_object* v___x_111_; 
v___x_111_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_111_, 0, v___x_107_);
lean_ctor_set(v___x_111_, 1, v___x_110_);
return v___x_111_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Open_0__Lean_Elab_OpenDecl_addOpenDecl___redArg(lean_object* v_inst_114_, lean_object* v_decl_115_, lean_object* v_a_116_){
_start:
{
lean_object* v___f_117_; lean_object* v___x_118_; lean_object* v___x_119_; 
v___f_117_ = lean_alloc_closure((void*)(l___private_Lean_Elab_Open_0__Lean_Elab_OpenDecl_addOpenDecl___redArg___lam__0), 2, 1);
lean_closure_set(v___f_117_, 0, v_decl_115_);
lean_inc(v_a_116_);
v___x_118_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_modifyGetUnsafe___boxed), 6, 5);
lean_closure_set(v___x_118_, 0, lean_box(0));
lean_closure_set(v___x_118_, 1, lean_box(0));
lean_closure_set(v___x_118_, 2, lean_box(0));
lean_closure_set(v___x_118_, 3, v_a_116_);
lean_closure_set(v___x_118_, 4, v___f_117_);
v___x_119_ = lean_apply_2(v_inst_114_, lean_box(0), v___x_118_);
return v___x_119_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Open_0__Lean_Elab_OpenDecl_addOpenDecl___redArg___boxed(lean_object* v_inst_120_, lean_object* v_decl_121_, lean_object* v_a_122_){
_start:
{
lean_object* v_res_123_; 
v_res_123_ = l___private_Lean_Elab_Open_0__Lean_Elab_OpenDecl_addOpenDecl___redArg(v_inst_120_, v_decl_121_, v_a_122_);
lean_dec(v_a_122_);
return v_res_123_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Open_0__Lean_Elab_OpenDecl_addOpenDecl(lean_object* v_m_124_, lean_object* v_inst_125_, lean_object* v_decl_126_, lean_object* v_a_127_){
_start:
{
lean_object* v___x_128_; 
v___x_128_ = l___private_Lean_Elab_Open_0__Lean_Elab_OpenDecl_addOpenDecl___redArg(v_inst_125_, v_decl_126_, v_a_127_);
return v___x_128_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Open_0__Lean_Elab_OpenDecl_addOpenDecl___boxed(lean_object* v_m_129_, lean_object* v_inst_130_, lean_object* v_decl_131_, lean_object* v_a_132_){
_start:
{
lean_object* v_res_133_; 
v_res_133_ = l___private_Lean_Elab_Open_0__Lean_Elab_OpenDecl_addOpenDecl(v_m_129_, v_inst_130_, v_decl_131_, v_a_132_);
lean_dec(v_a_132_);
return v_res_133_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__0(lean_object* v_x_134_){
_start:
{
lean_object* v___x_135_; lean_object* v___x_136_; 
v___x_135_ = lean_box(0);
v___x_136_ = l_Lean_mkConst(v_x_134_, v___x_135_);
return v___x_136_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__1(lean_object* v_toPure_137_, lean_object* v_p_138_){
_start:
{
lean_object* v_snd_139_; lean_object* v_fst_140_; lean_object* v_snd_141_; lean_object* v___x_143_; uint8_t v_isShared_144_; uint8_t v_isSharedCheck_150_; 
v_snd_139_ = lean_ctor_get(v_p_138_, 1);
lean_inc(v_snd_139_);
lean_dec_ref(v_p_138_);
v_fst_140_ = lean_ctor_get(v_snd_139_, 0);
v_snd_141_ = lean_ctor_get(v_snd_139_, 1);
v_isSharedCheck_150_ = !lean_is_exclusive(v_snd_139_);
if (v_isSharedCheck_150_ == 0)
{
v___x_143_ = v_snd_139_;
v_isShared_144_ = v_isSharedCheck_150_;
goto v_resetjp_142_;
}
else
{
lean_inc(v_snd_141_);
lean_inc(v_fst_140_);
lean_dec(v_snd_139_);
v___x_143_ = lean_box(0);
v_isShared_144_ = v_isSharedCheck_150_;
goto v_resetjp_142_;
}
v_resetjp_142_:
{
lean_object* v___x_146_; 
if (v_isShared_144_ == 0)
{
v___x_146_ = v___x_143_;
goto v_reusejp_145_;
}
else
{
lean_object* v_reuseFailAlloc_149_; 
v_reuseFailAlloc_149_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_149_, 0, v_fst_140_);
lean_ctor_set(v_reuseFailAlloc_149_, 1, v_snd_141_);
v___x_146_ = v_reuseFailAlloc_149_;
goto v_reusejp_145_;
}
v_reusejp_145_:
{
lean_object* v___x_147_; lean_object* v___x_148_; 
v___x_147_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_147_, 0, v___x_146_);
v___x_148_ = lean_apply_2(v_toPure_137_, lean_box(0), v___x_147_);
return v___x_148_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__2(lean_object* v_snd_151_, lean_object* v_fst_152_, lean_object* v_toPure_153_, lean_object* v_declName_154_){
_start:
{
lean_object* v___x_155_; lean_object* v___x_156_; lean_object* v___x_157_; lean_object* v___x_158_; lean_object* v___x_159_; 
v___x_155_ = lean_array_push(v_snd_151_, v_declName_154_);
v___x_156_ = lean_box(0);
v___x_157_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_157_, 0, v_fst_152_);
lean_ctor_set(v___x_157_, 1, v___x_155_);
v___x_158_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_158_, 0, v___x_156_);
lean_ctor_set(v___x_158_, 1, v___x_157_);
v___x_159_ = lean_apply_2(v_toPure_153_, lean_box(0), v___x_158_);
return v___x_159_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__3(lean_object* v_fst_160_, lean_object* v_snd_161_, lean_object* v_toPure_162_, lean_object* v_ex_163_){
_start:
{
lean_object* v___x_164_; lean_object* v___x_165_; lean_object* v___x_166_; lean_object* v___x_167_; lean_object* v___x_168_; 
v___x_164_ = lean_array_push(v_fst_160_, v_ex_163_);
v___x_165_ = lean_box(0);
v___x_166_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_166_, 0, v___x_164_);
lean_ctor_set(v___x_166_, 1, v_snd_161_);
v___x_167_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_167_, 0, v___x_165_);
lean_ctor_set(v___x_167_, 1, v___x_166_);
v___x_168_ = lean_apply_2(v_toPure_162_, lean_box(0), v___x_167_);
return v___x_168_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__4(lean_object* v_inst_169_, lean_object* v_toPure_170_, lean_object* v_inst_171_, lean_object* v_inst_172_, lean_object* v_inst_173_, lean_object* v_inst_174_, lean_object* v_inst_175_, lean_object* v_inst_176_, lean_object* v_inst_177_, lean_object* v_inst_178_, lean_object* v_idStx_179_, lean_object* v_toBind_180_, lean_object* v___f_181_, lean_object* v_a_182_, lean_object* v_x_183_, lean_object* v___y_184_){
_start:
{
lean_object* v_fst_185_; lean_object* v_snd_186_; lean_object* v_tryCatch_187_; lean_object* v___f_188_; lean_object* v___f_189_; lean_object* v___x_190_; lean_object* v___x_191_; lean_object* v___x_192_; lean_object* v___x_193_; 
v_fst_185_ = lean_ctor_get(v___y_184_, 0);
lean_inc_n(v_fst_185_, 2);
v_snd_186_ = lean_ctor_get(v___y_184_, 1);
lean_inc_n(v_snd_186_, 2);
lean_dec_ref(v___y_184_);
v_tryCatch_187_ = lean_ctor_get(v_inst_169_, 1);
lean_inc(v_tryCatch_187_);
lean_inc(v_toPure_170_);
v___f_188_ = lean_alloc_closure((void*)(l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__2), 4, 3);
lean_closure_set(v___f_188_, 0, v_snd_186_);
lean_closure_set(v___f_188_, 1, v_fst_185_);
lean_closure_set(v___f_188_, 2, v_toPure_170_);
v___f_189_ = lean_alloc_closure((void*)(l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__3), 4, 3);
lean_closure_set(v___f_189_, 0, v_fst_185_);
lean_closure_set(v___f_189_, 1, v_snd_186_);
lean_closure_set(v___f_189_, 2, v_toPure_170_);
v___x_190_ = l_Lean_Elab_OpenDecl_resolveId___redArg(v_inst_171_, v_inst_172_, v_inst_169_, v_inst_173_, v_inst_174_, v_inst_175_, v_inst_176_, v_inst_177_, v_inst_178_, v_a_182_, v_idStx_179_);
lean_inc(v_toBind_180_);
v___x_191_ = lean_apply_4(v_toBind_180_, lean_box(0), lean_box(0), v___x_190_, v___f_188_);
v___x_192_ = lean_apply_3(v_tryCatch_187_, lean_box(0), v___x_191_, v___f_189_);
v___x_193_ = lean_apply_4(v_toBind_180_, lean_box(0), lean_box(0), v___x_192_, v___f_181_);
return v___x_193_;
}
}
static lean_object* _init_l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__6___closed__11(void){
_start:
{
lean_object* v___x_214_; lean_object* v___x_215_; 
v___x_214_ = ((lean_object*)(l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__6___closed__10));
v___x_215_ = l_Lean_stringToMessageData(v___x_214_);
return v___x_215_;
}
}
static lean_object* _init_l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__6___closed__13(void){
_start:
{
lean_object* v___x_217_; lean_object* v___x_218_; 
v___x_217_ = ((lean_object*)(l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__6___closed__12));
v___x_218_ = l_Lean_stringToMessageData(v___x_217_);
return v___x_218_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__6(lean_object* v_snd_220_, lean_object* v_inst_221_, lean_object* v_idStx_222_, lean_object* v___f_223_, lean_object* v_inst_224_, lean_object* v___x_225_, lean_object* v_toBind_226_, lean_object* v___x_227_, lean_object* v_toPure_228_, lean_object* v_____r_229_){
_start:
{
lean_object* v___x_230_; lean_object* v___x_231_; uint8_t v___x_232_; 
v___x_230_ = lean_array_get_size(v_snd_220_);
v___x_231_ = lean_unsigned_to_nat(1u);
v___x_232_ = lean_nat_dec_eq(v___x_230_, v___x_231_);
if (v___x_232_ == 0)
{
lean_object* v___x_233_; lean_object* v_getRef_234_; lean_object* v_withRef_235_; lean_object* v___x_237_; uint8_t v_isShared_238_; uint8_t v_isSharedCheck_259_; 
lean_dec(v_toPure_228_);
v___x_233_ = ((lean_object*)(l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__6___closed__9));
v_getRef_234_ = lean_ctor_get(v_inst_221_, 0);
v_withRef_235_ = lean_ctor_get(v_inst_221_, 1);
v_isSharedCheck_259_ = !lean_is_exclusive(v_inst_221_);
if (v_isSharedCheck_259_ == 0)
{
v___x_237_ = v_inst_221_;
v_isShared_238_ = v_isSharedCheck_259_;
goto v_resetjp_236_;
}
else
{
lean_inc(v_withRef_235_);
lean_inc(v_getRef_234_);
lean_dec(v_inst_221_);
v___x_237_ = lean_box(0);
v_isShared_238_ = v_isSharedCheck_259_;
goto v_resetjp_236_;
}
v_resetjp_236_:
{
size_t v_sz_239_; lean_object* v___x_240_; lean_object* v___x_241_; lean_object* v___x_242_; lean_object* v___x_244_; 
v_sz_239_ = lean_array_size(v_snd_220_);
v___x_240_ = lean_obj_once(&l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__6___closed__11, &l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__6___closed__11_once, _init_l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__6___closed__11);
v___x_241_ = l_Lean_Syntax_getId(v_idStx_222_);
v___x_242_ = l_Lean_MessageData_ofName(v___x_241_);
if (v_isShared_238_ == 0)
{
lean_ctor_set_tag(v___x_237_, 7);
lean_ctor_set(v___x_237_, 1, v___x_242_);
lean_ctor_set(v___x_237_, 0, v___x_240_);
v___x_244_ = v___x_237_;
goto v_reusejp_243_;
}
else
{
lean_object* v_reuseFailAlloc_258_; 
v_reuseFailAlloc_258_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_258_, 0, v___x_240_);
lean_ctor_set(v_reuseFailAlloc_258_, 1, v___x_242_);
v___x_244_ = v_reuseFailAlloc_258_;
goto v_reusejp_243_;
}
v_reusejp_243_:
{
lean_object* v___x_245_; lean_object* v___x_246_; size_t v___x_247_; lean_object* v___x_248_; lean_object* v___x_249_; lean_object* v___x_250_; lean_object* v___x_251_; lean_object* v___x_252_; lean_object* v___x_253_; lean_object* v___x_254_; lean_object* v___x_255_; lean_object* v___f_256_; lean_object* v___x_257_; 
v___x_245_ = lean_obj_once(&l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__6___closed__13, &l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__6___closed__13_once, _init_l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__6___closed__13);
v___x_246_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_246_, 0, v___x_244_);
lean_ctor_set(v___x_246_, 1, v___x_245_);
v___x_247_ = ((size_t)0ULL);
v___x_248_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_233_, v___f_223_, v_sz_239_, v___x_247_, v_snd_220_);
v___x_249_ = lean_array_to_list(v___x_248_);
v___x_250_ = ((lean_object*)(l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__6___closed__14));
v___x_251_ = lean_box(0);
v___x_252_ = l_List_mapTR_loop___redArg(v___x_250_, v___x_249_, v___x_251_);
v___x_253_ = l_Lean_MessageData_ofList(v___x_252_);
v___x_254_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_254_, 0, v___x_246_);
lean_ctor_set(v___x_254_, 1, v___x_253_);
v___x_255_ = l_Lean_throwError___redArg(v_inst_224_, v___x_225_, v___x_254_);
v___f_256_ = lean_alloc_closure((void*)(l_Lean_Elab_OpenDecl_resolveId___redArg___lam__0___boxed), 4, 3);
lean_closure_set(v___f_256_, 0, v_idStx_222_);
lean_closure_set(v___f_256_, 1, v_withRef_235_);
lean_closure_set(v___f_256_, 2, v___x_255_);
v___x_257_ = lean_apply_4(v_toBind_226_, lean_box(0), lean_box(0), v_getRef_234_, v___f_256_);
return v___x_257_;
}
}
}
else
{
lean_object* v___x_260_; lean_object* v___x_261_; 
lean_dec(v_toBind_226_);
lean_dec_ref(v___x_225_);
lean_dec_ref(v_inst_224_);
lean_dec_ref(v___f_223_);
lean_dec(v_idStx_222_);
lean_dec_ref(v_inst_221_);
v___x_260_ = lean_array_fget(v_snd_220_, v___x_227_);
lean_dec(v_snd_220_);
v___x_261_ = lean_apply_2(v_toPure_228_, lean_box(0), v___x_260_);
return v___x_261_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__6___boxed(lean_object* v_snd_262_, lean_object* v_inst_263_, lean_object* v_idStx_264_, lean_object* v___f_265_, lean_object* v_inst_266_, lean_object* v___x_267_, lean_object* v_toBind_268_, lean_object* v___x_269_, lean_object* v_toPure_270_, lean_object* v_____r_271_){
_start:
{
lean_object* v_res_272_; 
v_res_272_ = l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__6(v_snd_262_, v_inst_263_, v_idStx_264_, v___f_265_, v_inst_266_, v___x_267_, v_toBind_268_, v___x_269_, v_toPure_270_, v_____r_271_);
lean_dec(v___x_269_);
return v_res_272_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__5(lean_object* v___f_273_, lean_object* v_____r_274_){
_start:
{
lean_object* v___x_275_; 
v___x_275_ = lean_apply_1(v___f_273_, v_____r_274_);
return v___x_275_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__7(lean_object* v_idStx_276_, lean_object* v_withRef_277_, lean_object* v___y_278_, lean_object* v_oldRef_279_){
_start:
{
lean_object* v_ref_280_; lean_object* v___x_281_; 
v_ref_280_ = l_Lean_replaceRef(v_idStx_276_, v_oldRef_279_);
v___x_281_ = lean_apply_3(v_withRef_277_, lean_box(0), v_ref_280_, v___y_278_);
return v___x_281_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__7___boxed(lean_object* v_idStx_282_, lean_object* v_withRef_283_, lean_object* v___y_284_, lean_object* v_oldRef_285_){
_start:
{
lean_object* v_res_286_; 
v_res_286_ = l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__7(v_idStx_282_, v_withRef_283_, v___y_284_, v_oldRef_285_);
lean_dec(v_oldRef_285_);
lean_dec(v_idStx_282_);
return v_res_286_;
}
}
static lean_object* _init_l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__8___closed__2(void){
_start:
{
lean_object* v___x_290_; lean_object* v___x_291_; 
v___x_290_ = ((lean_object*)(l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__8___closed__1));
v___x_291_ = l_Lean_MessageData_ofFormat(v___x_290_);
return v___x_291_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__8(lean_object* v_inst_292_, lean_object* v_idStx_293_, lean_object* v___f_294_, lean_object* v_inst_295_, lean_object* v___x_296_, lean_object* v_toBind_297_, lean_object* v___x_298_, lean_object* v_toPure_299_, lean_object* v_nss_300_, lean_object* v_inst_301_, lean_object* v_inst_302_, lean_object* v_____s_303_){
_start:
{
lean_object* v_fst_304_; lean_object* v_snd_305_; lean_object* v___x_306_; lean_object* v___x_307_; uint8_t v___x_308_; 
v_fst_304_ = lean_ctor_get(v_____s_303_, 0);
lean_inc(v_fst_304_);
v_snd_305_ = lean_ctor_get(v_____s_303_, 1);
lean_inc(v_snd_305_);
lean_dec_ref(v_____s_303_);
v___x_306_ = lean_array_get_size(v_fst_304_);
v___x_307_ = l_List_lengthTR___redArg(v_nss_300_);
v___x_308_ = lean_nat_dec_eq(v___x_306_, v___x_307_);
lean_dec(v___x_307_);
if (v___x_308_ == 0)
{
lean_object* v___x_309_; lean_object* v___x_310_; 
lean_dec(v_fst_304_);
lean_dec_ref(v_inst_302_);
lean_dec_ref(v_inst_301_);
v___x_309_ = lean_box(0);
v___x_310_ = l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__6(v_snd_305_, v_inst_292_, v_idStx_293_, v___f_294_, v_inst_295_, v___x_296_, v_toBind_297_, v___x_298_, v_toPure_299_, v___x_309_);
lean_dec(v___x_298_);
return v___x_310_;
}
else
{
lean_object* v___f_311_; lean_object* v___f_312_; lean_object* v___y_314_; lean_object* v___x_320_; uint8_t v___x_321_; 
lean_inc(v___x_298_);
lean_inc(v_toBind_297_);
lean_inc_ref(v___x_296_);
lean_inc_ref(v_inst_295_);
lean_inc(v_idStx_293_);
lean_inc_ref(v_inst_292_);
v___f_311_ = lean_alloc_closure((void*)(l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__6___boxed), 10, 9);
lean_closure_set(v___f_311_, 0, v_snd_305_);
lean_closure_set(v___f_311_, 1, v_inst_292_);
lean_closure_set(v___f_311_, 2, v_idStx_293_);
lean_closure_set(v___f_311_, 3, v___f_294_);
lean_closure_set(v___f_311_, 4, v_inst_295_);
lean_closure_set(v___f_311_, 5, v___x_296_);
lean_closure_set(v___f_311_, 6, v_toBind_297_);
lean_closure_set(v___f_311_, 7, v___x_298_);
lean_closure_set(v___f_311_, 8, v_toPure_299_);
v___f_312_ = lean_alloc_closure((void*)(l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__5), 2, 1);
lean_closure_set(v___f_312_, 0, v___f_311_);
v___x_320_ = lean_unsigned_to_nat(1u);
v___x_321_ = lean_nat_dec_eq(v___x_306_, v___x_320_);
if (v___x_321_ == 0)
{
lean_object* v___x_322_; lean_object* v___x_323_; 
lean_dec_ref(v_inst_302_);
lean_dec(v___x_298_);
v___x_322_ = lean_obj_once(&l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__8___closed__2, &l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__8___closed__2_once, _init_l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__8___closed__2);
v___x_323_ = l_Lean_Elab_throwErrorWithNestedErrors___redArg(v___x_296_, v_inst_295_, v_inst_301_, v___x_322_, v_fst_304_);
v___y_314_ = v___x_323_;
goto v___jp_313_;
}
else
{
lean_object* v_throw_324_; lean_object* v___x_325_; lean_object* v___x_326_; 
lean_dec_ref(v_inst_301_);
lean_dec_ref(v___x_296_);
lean_dec_ref(v_inst_295_);
v_throw_324_ = lean_ctor_get(v_inst_302_, 0);
lean_inc(v_throw_324_);
lean_dec_ref(v_inst_302_);
v___x_325_ = lean_array_fget(v_fst_304_, v___x_298_);
lean_dec(v___x_298_);
lean_dec(v_fst_304_);
v___x_326_ = lean_apply_2(v_throw_324_, lean_box(0), v___x_325_);
v___y_314_ = v___x_326_;
goto v___jp_313_;
}
v___jp_313_:
{
lean_object* v_getRef_315_; lean_object* v_withRef_316_; lean_object* v___f_317_; lean_object* v___x_318_; lean_object* v___x_319_; 
v_getRef_315_ = lean_ctor_get(v_inst_292_, 0);
lean_inc(v_getRef_315_);
v_withRef_316_ = lean_ctor_get(v_inst_292_, 1);
lean_inc(v_withRef_316_);
lean_dec_ref(v_inst_292_);
v___f_317_ = lean_alloc_closure((void*)(l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__7___boxed), 4, 3);
lean_closure_set(v___f_317_, 0, v_idStx_293_);
lean_closure_set(v___f_317_, 1, v_withRef_316_);
lean_closure_set(v___f_317_, 2, v___y_314_);
lean_inc(v_toBind_297_);
v___x_318_ = lean_apply_4(v_toBind_297_, lean_box(0), lean_box(0), v_getRef_315_, v___f_317_);
v___x_319_ = lean_apply_4(v_toBind_297_, lean_box(0), lean_box(0), v___x_318_, v___f_312_);
return v___x_319_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__8___boxed(lean_object* v_inst_327_, lean_object* v_idStx_328_, lean_object* v___f_329_, lean_object* v_inst_330_, lean_object* v___x_331_, lean_object* v_toBind_332_, lean_object* v___x_333_, lean_object* v_toPure_334_, lean_object* v_nss_335_, lean_object* v_inst_336_, lean_object* v_inst_337_, lean_object* v_____s_338_){
_start:
{
lean_object* v_res_339_; 
v_res_339_ = l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__8(v_inst_327_, v_idStx_328_, v___f_329_, v_inst_330_, v___x_331_, v_toBind_332_, v___x_333_, v_toPure_334_, v_nss_335_, v_inst_336_, v_inst_337_, v_____s_338_);
lean_dec(v_nss_335_);
return v_res_339_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg(lean_object* v_inst_345_, lean_object* v_inst_346_, lean_object* v_inst_347_, lean_object* v_inst_348_, lean_object* v_inst_349_, lean_object* v_inst_350_, lean_object* v_inst_351_, lean_object* v_inst_352_, lean_object* v_inst_353_, lean_object* v_nss_354_, lean_object* v_idStx_355_){
_start:
{
lean_object* v_toApplicative_356_; lean_object* v_toBind_357_; lean_object* v_toFunctor_358_; lean_object* v_toPure_359_; lean_object* v_toSeq_360_; lean_object* v_toSeqLeft_361_; lean_object* v_toSeqRight_362_; lean_object* v___f_363_; lean_object* v___x_364_; lean_object* v___x_365_; lean_object* v___f_366_; lean_object* v___f_367_; lean_object* v___x_368_; lean_object* v___f_369_; lean_object* v___x_370_; lean_object* v___x_371_; 
v_toApplicative_356_ = lean_ctor_get(v_inst_345_, 0);
v_toBind_357_ = lean_ctor_get(v_inst_345_, 1);
lean_inc_n(v_toBind_357_, 4);
v_toFunctor_358_ = lean_ctor_get(v_toApplicative_356_, 0);
lean_inc_ref(v_toFunctor_358_);
v_toPure_359_ = lean_ctor_get(v_toApplicative_356_, 1);
lean_inc_n(v_toPure_359_, 4);
v_toSeq_360_ = lean_ctor_get(v_toApplicative_356_, 2);
lean_inc(v_toSeq_360_);
v_toSeqLeft_361_ = lean_ctor_get(v_toApplicative_356_, 3);
lean_inc(v_toSeqLeft_361_);
v_toSeqRight_362_ = lean_ctor_get(v_toApplicative_356_, 4);
lean_inc(v_toSeqRight_362_);
v___f_363_ = ((lean_object*)(l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___closed__0));
v___x_364_ = lean_unsigned_to_nat(0u);
v___x_365_ = ((lean_object*)(l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___closed__2));
v___f_366_ = lean_alloc_closure((void*)(l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__1), 2, 1);
lean_closure_set(v___f_366_, 0, v_toPure_359_);
lean_inc(v_idStx_355_);
lean_inc_ref(v_inst_351_);
lean_inc(v_inst_349_);
lean_inc_ref_n(v_inst_348_, 2);
lean_inc_ref(v_inst_345_);
lean_inc_ref_n(v_inst_347_, 2);
v___f_367_ = lean_alloc_closure((void*)(l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__4), 16, 13);
lean_closure_set(v___f_367_, 0, v_inst_347_);
lean_closure_set(v___f_367_, 1, v_toPure_359_);
lean_closure_set(v___f_367_, 2, v_inst_345_);
lean_closure_set(v___f_367_, 3, v_inst_346_);
lean_closure_set(v___f_367_, 4, v_inst_348_);
lean_closure_set(v___f_367_, 5, v_inst_349_);
lean_closure_set(v___f_367_, 6, v_inst_350_);
lean_closure_set(v___f_367_, 7, v_inst_351_);
lean_closure_set(v___f_367_, 8, v_inst_352_);
lean_closure_set(v___f_367_, 9, v_inst_353_);
lean_closure_set(v___f_367_, 10, v_idStx_355_);
lean_closure_set(v___f_367_, 11, v_toBind_357_);
lean_closure_set(v___f_367_, 12, v___f_366_);
v___x_368_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_368_, 0, v_inst_347_);
lean_ctor_set(v___x_368_, 1, v_inst_348_);
lean_ctor_set(v___x_368_, 2, v_inst_349_);
lean_inc_n(v_nss_354_, 2);
v___f_369_ = lean_alloc_closure((void*)(l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__8___boxed), 12, 11);
lean_closure_set(v___f_369_, 0, v_inst_348_);
lean_closure_set(v___f_369_, 1, v_idStx_355_);
lean_closure_set(v___f_369_, 2, v___f_363_);
lean_closure_set(v___f_369_, 3, v_inst_345_);
lean_closure_set(v___f_369_, 4, v___x_368_);
lean_closure_set(v___f_369_, 5, v_toBind_357_);
lean_closure_set(v___f_369_, 6, v___x_364_);
lean_closure_set(v___f_369_, 7, v_toPure_359_);
lean_closure_set(v___f_369_, 8, v_nss_354_);
lean_closure_set(v___f_369_, 9, v_inst_351_);
lean_closure_set(v___f_369_, 10, v_inst_347_);
v___x_370_ = l_List_forIn_x27_loop___flat___redArg(v_toFunctor_358_, v_toPure_359_, v_toSeq_360_, v_toSeqLeft_361_, v_toSeqRight_362_, v_toBind_357_, v_nss_354_, v___f_367_, v_nss_354_, v___x_365_);
lean_dec(v_nss_354_);
v___x_371_ = lean_apply_4(v_toBind_357_, lean_box(0), lean_box(0), v___x_370_, v___f_369_);
return v___x_371_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore(lean_object* v_m_372_, lean_object* v_inst_373_, lean_object* v_inst_374_, lean_object* v_inst_375_, lean_object* v_inst_376_, lean_object* v_inst_377_, lean_object* v_inst_378_, lean_object* v_inst_379_, lean_object* v_inst_380_, lean_object* v_inst_381_, lean_object* v_nss_382_, lean_object* v_idStx_383_){
_start:
{
lean_object* v___x_384_; 
v___x_384_ = l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg(v_inst_373_, v_inst_374_, v_inst_375_, v_inst_376_, v_inst_377_, v_inst_378_, v_inst_379_, v_inst_380_, v_inst_381_, v_nss_382_, v_idStx_383_);
return v___x_384_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__0(lean_object* v_toApplicative_385_, lean_object* v_a_386_){
_start:
{
lean_object* v_openDecls_387_; lean_object* v_toPure_388_; lean_object* v___x_389_; 
v_openDecls_387_ = lean_ctor_get(v_a_386_, 0);
lean_inc(v_openDecls_387_);
lean_dec_ref(v_a_386_);
v_toPure_388_ = lean_ctor_get(v_toApplicative_385_, 1);
lean_inc(v_toPure_388_);
lean_dec_ref(v_toApplicative_385_);
v___x_389_ = lean_apply_2(v_toPure_388_, lean_box(0), v_openDecls_387_);
return v___x_389_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__1(lean_object* v_inst_390_, lean_object* v_toBind_391_, lean_object* v___f_392_, lean_object* v_____r_393_, lean_object* v___y_394_){
_start:
{
lean_object* v___x_395_; lean_object* v___x_396_; lean_object* v___x_397_; 
lean_inc(v___y_394_);
v___x_395_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_get___boxed), 4, 3);
lean_closure_set(v___x_395_, 0, lean_box(0));
lean_closure_set(v___x_395_, 1, lean_box(0));
lean_closure_set(v___x_395_, 2, v___y_394_);
v___x_396_ = lean_apply_2(v_inst_390_, lean_box(0), v___x_395_);
v___x_397_ = lean_apply_4(v_toBind_391_, lean_box(0), lean_box(0), v___x_396_, v___f_392_);
return v___x_397_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__1___boxed(lean_object* v_inst_398_, lean_object* v_toBind_399_, lean_object* v___f_400_, lean_object* v_____r_401_, lean_object* v___y_402_){
_start:
{
lean_object* v_res_403_; 
v_res_403_ = l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__1(v_inst_398_, v_toBind_399_, v___f_400_, v_____r_401_, v___y_402_);
lean_dec(v___y_402_);
return v_res_403_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__2(lean_object* v_x_404_){
_start:
{
lean_object* v_fst_405_; 
v_fst_405_ = lean_ctor_get(v_x_404_, 0);
lean_inc(v_fst_405_);
return v_fst_405_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__2___boxed(lean_object* v_x_406_){
_start:
{
lean_object* v_res_407_; 
v_res_407_ = l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__2(v_x_406_);
lean_dec_ref(v_x_406_);
return v_res_407_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__3(lean_object* v_x_408_){
_start:
{
lean_object* v_snd_409_; 
v_snd_409_ = lean_ctor_get(v_x_408_, 1);
lean_inc(v_snd_409_);
return v_snd_409_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__3___boxed(lean_object* v_x_410_){
_start:
{
lean_object* v_res_411_; 
v_res_411_ = l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__3(v_x_410_);
lean_dec_ref(v_x_410_);
return v_res_411_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__4(lean_object* v_a_412_, lean_object* v_toPure_413_, lean_object* v_s_414_){
_start:
{
lean_object* v___x_415_; lean_object* v___x_416_; 
v___x_415_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_415_, 0, v_a_412_);
lean_ctor_set(v___x_415_, 1, v_s_414_);
v___x_416_ = lean_apply_2(v_toPure_413_, lean_box(0), v___x_415_);
return v___x_416_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__5(lean_object* v_toPure_417_, lean_object* v_ref_418_, lean_object* v_inst_419_, lean_object* v_toBind_420_, lean_object* v_a_421_){
_start:
{
lean_object* v___f_422_; lean_object* v___x_423_; lean_object* v___x_424_; lean_object* v___x_425_; 
v___f_422_ = lean_alloc_closure((void*)(l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__4), 3, 2);
lean_closure_set(v___f_422_, 0, v_a_421_);
lean_closure_set(v___f_422_, 1, v_toPure_417_);
v___x_423_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_get___boxed), 4, 3);
lean_closure_set(v___x_423_, 0, lean_box(0));
lean_closure_set(v___x_423_, 1, lean_box(0));
lean_closure_set(v___x_423_, 2, v_ref_418_);
v___x_424_ = lean_apply_2(v_inst_419_, lean_box(0), v___x_423_);
v___x_425_ = lean_apply_4(v_toBind_420_, lean_box(0), lean_box(0), v___x_424_, v___f_422_);
return v___x_425_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__6(lean_object* v___f_426_, lean_object* v_ref_427_, lean_object* v_a_428_){
_start:
{
lean_object* v___x_429_; 
v___x_429_ = lean_apply_2(v___f_426_, v_a_428_, v_ref_427_);
return v___x_429_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__7(lean_object* v___f_430_, lean_object* v_ref_431_, lean_object* v_a_432_){
_start:
{
lean_object* v___x_433_; lean_object* v___x_434_; 
v___x_433_ = lean_box(0);
v___x_434_ = lean_apply_2(v___f_430_, v___x_433_, v_ref_431_);
return v___x_434_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__9(lean_object* v___x_436_, lean_object* v___x_437_, lean_object* v___x_438_, lean_object* v___x_439_, lean_object* v___x_440_, lean_object* v_x_441_){
_start:
{
lean_object* v___x_442_; lean_object* v___x_443_; uint8_t v___x_444_; 
v___x_442_ = ((lean_object*)(l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__9___closed__0));
v___x_443_ = l_Lean_Name_mkStr4(v___x_436_, v___x_437_, v___x_438_, v___x_442_);
lean_inc(v_x_441_);
v___x_444_ = l_Lean_Syntax_isOfKind(v_x_441_, v___x_443_);
lean_dec(v___x_443_);
if (v___x_444_ == 0)
{
lean_object* v___x_445_; 
lean_dec(v_x_441_);
v___x_445_ = lean_box(0);
return v___x_445_;
}
else
{
lean_object* v_froms_446_; lean_object* v_tos_447_; lean_object* v___x_448_; lean_object* v___x_449_; 
v_froms_446_ = l_Lean_Syntax_getArg(v_x_441_, v___x_439_);
v_tos_447_ = l_Lean_Syntax_getArg(v_x_441_, v___x_440_);
lean_dec(v_x_441_);
v___x_448_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_448_, 0, v_froms_446_);
lean_ctor_set(v___x_448_, 1, v_tos_447_);
v___x_449_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_449_, 0, v___x_448_);
return v___x_449_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__9___boxed(lean_object* v___x_450_, lean_object* v___x_451_, lean_object* v___x_452_, lean_object* v___x_453_, lean_object* v___x_454_, lean_object* v_x_455_){
_start:
{
lean_object* v_res_456_; 
v_res_456_ = l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__9(v___x_450_, v___x_451_, v___x_452_, v___x_453_, v___x_454_, v_x_455_);
lean_dec(v___x_454_);
lean_dec(v___x_453_);
return v_res_456_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__8(lean_object* v___x_457_, lean_object* v_toPure_458_, lean_object* v_a_459_){
_start:
{
lean_object* v___x_460_; lean_object* v___x_461_; 
v___x_460_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_460_, 0, v___x_457_);
v___x_461_ = lean_apply_2(v_toPure_458_, lean_box(0), v___x_460_);
return v___x_461_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__10(lean_object* v_snd_462_, lean_object* v_a_463_, lean_object* v_inst_464_, lean_object* v___y_465_, lean_object* v_toBind_466_, lean_object* v___f_467_, lean_object* v_a_468_){
_start:
{
lean_object* v___x_469_; lean_object* v___x_470_; lean_object* v___x_471_; lean_object* v___x_472_; 
v___x_469_ = l_Lean_Syntax_getId(v_snd_462_);
v___x_470_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_470_, 0, v___x_469_);
lean_ctor_set(v___x_470_, 1, v_a_463_);
v___x_471_ = l___private_Lean_Elab_Open_0__Lean_Elab_OpenDecl_addOpenDecl___redArg(v_inst_464_, v___x_470_, v___y_465_);
v___x_472_ = lean_apply_4(v_toBind_466_, lean_box(0), lean_box(0), v___x_471_, v___f_467_);
return v___x_472_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__10___boxed(lean_object* v_snd_473_, lean_object* v_a_474_, lean_object* v_inst_475_, lean_object* v___y_476_, lean_object* v_toBind_477_, lean_object* v___f_478_, lean_object* v_a_479_){
_start:
{
lean_object* v_res_480_; 
v_res_480_ = l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__10(v_snd_473_, v_a_474_, v_inst_475_, v___y_476_, v_toBind_477_, v___f_478_, v_a_479_);
lean_dec(v___y_476_);
lean_dec(v_snd_473_);
return v_res_480_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__11(lean_object* v_snd_481_, lean_object* v_a_482_, lean_object* v_inst_483_, lean_object* v_toBind_484_, lean_object* v___f_485_, lean_object* v_reportDeprecated_486_, lean_object* v_fst_487_, lean_object* v_____r_488_, lean_object* v___y_489_){
_start:
{
lean_object* v___f_490_; lean_object* v___x_491_; lean_object* v___x_492_; 
lean_inc(v_toBind_484_);
lean_inc(v___y_489_);
lean_inc(v_a_482_);
v___f_490_ = lean_alloc_closure((void*)(l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__10___boxed), 7, 6);
lean_closure_set(v___f_490_, 0, v_snd_481_);
lean_closure_set(v___f_490_, 1, v_a_482_);
lean_closure_set(v___f_490_, 2, v_inst_483_);
lean_closure_set(v___f_490_, 3, v___y_489_);
lean_closure_set(v___f_490_, 4, v_toBind_484_);
lean_closure_set(v___f_490_, 5, v___f_485_);
v___x_491_ = lean_apply_2(v_reportDeprecated_486_, v_fst_487_, v_a_482_);
v___x_492_ = lean_apply_4(v_toBind_484_, lean_box(0), lean_box(0), v___x_491_, v___f_490_);
return v___x_492_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__11___boxed(lean_object* v_snd_493_, lean_object* v_a_494_, lean_object* v_inst_495_, lean_object* v_toBind_496_, lean_object* v___f_497_, lean_object* v_reportDeprecated_498_, lean_object* v_fst_499_, lean_object* v_____r_500_, lean_object* v___y_501_){
_start:
{
lean_object* v_res_502_; 
v_res_502_ = l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__11(v_snd_493_, v_a_494_, v_inst_495_, v_toBind_496_, v___f_497_, v_reportDeprecated_498_, v_fst_499_, v_____r_500_, v___y_501_);
lean_dec(v___y_501_);
return v_res_502_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__12(lean_object* v___f_503_, lean_object* v___y_504_, lean_object* v_a_505_){
_start:
{
lean_object* v___x_506_; 
lean_inc(v___y_504_);
v___x_506_ = lean_apply_2(v___f_503_, v_a_505_, v___y_504_);
return v___x_506_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__12___boxed(lean_object* v___f_507_, lean_object* v___y_508_, lean_object* v_a_509_){
_start:
{
lean_object* v_res_510_; 
v_res_510_ = l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__12(v___f_507_, v___y_508_, v_a_509_);
lean_dec(v___y_508_);
return v_res_510_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__13(lean_object* v___x_511_, lean_object* v___x_512_, lean_object* v___x_513_, lean_object* v___x_514_, lean_object* v_snd_515_, lean_object* v_a_516_, lean_object* v___x_517_, lean_object* v___y_518_, lean_object* v_toBind_519_, lean_object* v___f_520_, lean_object* v_a_521_){
_start:
{
lean_object* v___x_3793__overap_522_; lean_object* v___x_523_; lean_object* v___x_524_; 
v___x_3793__overap_522_ = l_Lean_Elab_addConstInfo___redArg(v___x_511_, v___x_512_, v___x_513_, v___x_514_, v_snd_515_, v_a_516_, v___x_517_);
lean_inc(v___y_518_);
v___x_523_ = lean_apply_1(v___x_3793__overap_522_, v___y_518_);
v___x_524_ = lean_apply_4(v_toBind_519_, lean_box(0), lean_box(0), v___x_523_, v___f_520_);
return v___x_524_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__13___boxed(lean_object* v___x_525_, lean_object* v___x_526_, lean_object* v___x_527_, lean_object* v___x_528_, lean_object* v_snd_529_, lean_object* v_a_530_, lean_object* v___x_531_, lean_object* v___y_532_, lean_object* v_toBind_533_, lean_object* v___f_534_, lean_object* v_a_535_){
_start:
{
lean_object* v_res_536_; 
v_res_536_ = l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__13(v___x_525_, v___x_526_, v___x_527_, v___x_528_, v_snd_529_, v_a_530_, v___x_531_, v___y_532_, v_toBind_533_, v___f_534_, v_a_535_);
lean_dec(v___y_532_);
return v_res_536_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__14(lean_object* v___f_537_, lean_object* v___x_538_, lean_object* v___y_539_, lean_object* v___x_540_, lean_object* v___x_541_, lean_object* v___x_542_, lean_object* v___x_543_, lean_object* v_snd_544_, lean_object* v_a_545_, lean_object* v_toBind_546_, lean_object* v___f_547_, lean_object* v_fst_548_, lean_object* v_a_549_){
_start:
{
uint8_t v_enabled_550_; 
v_enabled_550_ = lean_ctor_get_uint8(v_a_549_, sizeof(void*)*3);
if (v_enabled_550_ == 0)
{
lean_object* v___x_551_; 
lean_dec(v_fst_548_);
lean_dec(v___f_547_);
lean_dec(v_toBind_546_);
lean_dec(v_a_545_);
lean_dec(v_snd_544_);
lean_dec_ref(v___x_543_);
lean_dec_ref(v___x_542_);
lean_dec_ref(v___x_541_);
lean_dec_ref(v___x_540_);
lean_inc(v___y_539_);
v___x_551_ = lean_apply_2(v___f_537_, v___x_538_, v___y_539_);
return v___x_551_;
}
else
{
lean_object* v___x_552_; lean_object* v___f_553_; lean_object* v___x_3808__overap_554_; lean_object* v___x_555_; lean_object* v___x_556_; 
lean_dec(v___f_537_);
v___x_552_ = lean_box(0);
lean_inc(v_toBind_546_);
lean_inc_n(v___y_539_, 2);
lean_inc(v_a_545_);
lean_inc_ref(v___x_543_);
lean_inc_ref(v___x_542_);
lean_inc_ref(v___x_541_);
lean_inc_ref(v___x_540_);
v___f_553_ = lean_alloc_closure((void*)(l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__13___boxed), 11, 10);
lean_closure_set(v___f_553_, 0, v___x_540_);
lean_closure_set(v___f_553_, 1, v___x_541_);
lean_closure_set(v___f_553_, 2, v___x_542_);
lean_closure_set(v___f_553_, 3, v___x_543_);
lean_closure_set(v___f_553_, 4, v_snd_544_);
lean_closure_set(v___f_553_, 5, v_a_545_);
lean_closure_set(v___f_553_, 6, v___x_552_);
lean_closure_set(v___f_553_, 7, v___y_539_);
lean_closure_set(v___f_553_, 8, v_toBind_546_);
lean_closure_set(v___f_553_, 9, v___f_547_);
v___x_3808__overap_554_ = l_Lean_Elab_addConstInfo___redArg(v___x_540_, v___x_541_, v___x_542_, v___x_543_, v_fst_548_, v_a_545_, v___x_552_);
v___x_555_ = lean_apply_1(v___x_3808__overap_554_, v___y_539_);
v___x_556_ = lean_apply_4(v_toBind_546_, lean_box(0), lean_box(0), v___x_555_, v___f_553_);
return v___x_556_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__14___boxed(lean_object* v___f_557_, lean_object* v___x_558_, lean_object* v___y_559_, lean_object* v___x_560_, lean_object* v___x_561_, lean_object* v___x_562_, lean_object* v___x_563_, lean_object* v_snd_564_, lean_object* v_a_565_, lean_object* v_toBind_566_, lean_object* v___f_567_, lean_object* v_fst_568_, lean_object* v_a_569_){
_start:
{
lean_object* v_res_570_; 
v_res_570_ = l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__14(v___f_557_, v___x_558_, v___y_559_, v___x_560_, v___x_561_, v___x_562_, v___x_563_, v_snd_564_, v_a_565_, v_toBind_566_, v___f_567_, v_fst_568_, v_a_569_);
lean_dec_ref(v_a_569_);
lean_dec(v___y_559_);
return v_res_570_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__15(lean_object* v_inst_571_, lean_object* v_snd_572_, lean_object* v_inst_573_, lean_object* v_toBind_574_, lean_object* v___f_575_, lean_object* v_reportDeprecated_576_, lean_object* v_fst_577_, lean_object* v___y_578_, lean_object* v___x_579_, lean_object* v___x_580_, lean_object* v___x_581_, lean_object* v___x_582_, lean_object* v___x_583_, lean_object* v_a_584_){
_start:
{
lean_object* v_getInfoState_585_; lean_object* v___f_586_; lean_object* v___f_587_; lean_object* v___f_588_; lean_object* v___x_589_; 
v_getInfoState_585_ = lean_ctor_get(v_inst_571_, 0);
lean_inc(v_getInfoState_585_);
lean_dec_ref(v_inst_571_);
lean_inc(v_fst_577_);
lean_inc_n(v_toBind_574_, 2);
lean_inc(v_a_584_);
lean_inc(v_snd_572_);
v___f_586_ = lean_alloc_closure((void*)(l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__11___boxed), 9, 7);
lean_closure_set(v___f_586_, 0, v_snd_572_);
lean_closure_set(v___f_586_, 1, v_a_584_);
lean_closure_set(v___f_586_, 2, v_inst_573_);
lean_closure_set(v___f_586_, 3, v_toBind_574_);
lean_closure_set(v___f_586_, 4, v___f_575_);
lean_closure_set(v___f_586_, 5, v_reportDeprecated_576_);
lean_closure_set(v___f_586_, 6, v_fst_577_);
lean_inc_n(v___y_578_, 2);
lean_inc_ref(v___f_586_);
v___f_587_ = lean_alloc_closure((void*)(l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__12___boxed), 3, 2);
lean_closure_set(v___f_587_, 0, v___f_586_);
lean_closure_set(v___f_587_, 1, v___y_578_);
v___f_588_ = lean_alloc_closure((void*)(l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__14___boxed), 13, 12);
lean_closure_set(v___f_588_, 0, v___f_586_);
lean_closure_set(v___f_588_, 1, v___x_579_);
lean_closure_set(v___f_588_, 2, v___y_578_);
lean_closure_set(v___f_588_, 3, v___x_580_);
lean_closure_set(v___f_588_, 4, v___x_581_);
lean_closure_set(v___f_588_, 5, v___x_582_);
lean_closure_set(v___f_588_, 6, v___x_583_);
lean_closure_set(v___f_588_, 7, v_snd_572_);
lean_closure_set(v___f_588_, 8, v_a_584_);
lean_closure_set(v___f_588_, 9, v_toBind_574_);
lean_closure_set(v___f_588_, 10, v___f_587_);
lean_closure_set(v___f_588_, 11, v_fst_577_);
v___x_589_ = lean_apply_4(v_toBind_574_, lean_box(0), lean_box(0), v_getInfoState_585_, v___f_588_);
return v___x_589_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__15___boxed(lean_object* v_inst_590_, lean_object* v_snd_591_, lean_object* v_inst_592_, lean_object* v_toBind_593_, lean_object* v___f_594_, lean_object* v_reportDeprecated_595_, lean_object* v_fst_596_, lean_object* v___y_597_, lean_object* v___x_598_, lean_object* v___x_599_, lean_object* v___x_600_, lean_object* v___x_601_, lean_object* v___x_602_, lean_object* v_a_603_){
_start:
{
lean_object* v_res_604_; 
v_res_604_ = l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__15(v_inst_590_, v_snd_591_, v_inst_592_, v_toBind_593_, v___f_594_, v_reportDeprecated_595_, v_fst_596_, v___y_597_, v___x_598_, v___x_599_, v___x_600_, v___x_601_, v___x_602_, v_a_603_);
lean_dec(v___y_597_);
return v_res_604_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__16(lean_object* v_inst_605_, lean_object* v_inst_606_, lean_object* v_toBind_607_, lean_object* v___f_608_, lean_object* v_reportDeprecated_609_, lean_object* v___x_610_, lean_object* v___x_611_, lean_object* v___x_612_, lean_object* v___x_613_, lean_object* v___x_614_, lean_object* v___x_615_, lean_object* v___x_616_, lean_object* v___x_617_, lean_object* v___f_618_, lean_object* v___x_619_, lean_object* v___x_620_, lean_object* v___x_621_, lean_object* v_a_622_, lean_object* v_a_623_, lean_object* v_x_624_, lean_object* v___y_625_, lean_object* v___y_626_){
_start:
{
lean_object* v_fst_627_; lean_object* v_snd_628_; lean_object* v___f_629_; lean_object* v___x_3846__overap_630_; lean_object* v___x_631_; lean_object* v___x_632_; 
v_fst_627_ = lean_ctor_get(v_a_623_, 0);
lean_inc_n(v_fst_627_, 2);
v_snd_628_ = lean_ctor_get(v_a_623_, 1);
lean_inc(v_snd_628_);
lean_dec_ref(v_a_623_);
lean_inc_ref(v___x_613_);
lean_inc_ref(v___x_611_);
lean_inc_n(v___y_626_, 2);
lean_inc(v_toBind_607_);
v___f_629_ = lean_alloc_closure((void*)(l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__15___boxed), 14, 13);
lean_closure_set(v___f_629_, 0, v_inst_605_);
lean_closure_set(v___f_629_, 1, v_snd_628_);
lean_closure_set(v___f_629_, 2, v_inst_606_);
lean_closure_set(v___f_629_, 3, v_toBind_607_);
lean_closure_set(v___f_629_, 4, v___f_608_);
lean_closure_set(v___f_629_, 5, v_reportDeprecated_609_);
lean_closure_set(v___f_629_, 6, v_fst_627_);
lean_closure_set(v___f_629_, 7, v___y_626_);
lean_closure_set(v___f_629_, 8, v___x_610_);
lean_closure_set(v___f_629_, 9, v___x_611_);
lean_closure_set(v___f_629_, 10, v___x_612_);
lean_closure_set(v___f_629_, 11, v___x_613_);
lean_closure_set(v___f_629_, 12, v___x_614_);
v___x_3846__overap_630_ = l_Lean_Elab_OpenDecl_resolveId___redArg(v___x_611_, v___x_613_, v___x_615_, v___x_616_, v___x_617_, v___f_618_, v___x_619_, v___x_620_, v___x_621_, v_a_622_, v_fst_627_);
v___x_631_ = lean_apply_1(v___x_3846__overap_630_, v___y_626_);
v___x_632_ = lean_apply_4(v_toBind_607_, lean_box(0), lean_box(0), v___x_631_, v___f_629_);
return v___x_632_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__16___boxed(lean_object** _args){
lean_object* v_inst_633_ = _args[0];
lean_object* v_inst_634_ = _args[1];
lean_object* v_toBind_635_ = _args[2];
lean_object* v___f_636_ = _args[3];
lean_object* v_reportDeprecated_637_ = _args[4];
lean_object* v___x_638_ = _args[5];
lean_object* v___x_639_ = _args[6];
lean_object* v___x_640_ = _args[7];
lean_object* v___x_641_ = _args[8];
lean_object* v___x_642_ = _args[9];
lean_object* v___x_643_ = _args[10];
lean_object* v___x_644_ = _args[11];
lean_object* v___x_645_ = _args[12];
lean_object* v___f_646_ = _args[13];
lean_object* v___x_647_ = _args[14];
lean_object* v___x_648_ = _args[15];
lean_object* v___x_649_ = _args[16];
lean_object* v_a_650_ = _args[17];
lean_object* v_a_651_ = _args[18];
lean_object* v_x_652_ = _args[19];
lean_object* v___y_653_ = _args[20];
lean_object* v___y_654_ = _args[21];
_start:
{
lean_object* v_res_655_; 
v_res_655_ = l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__16(v_inst_633_, v_inst_634_, v_toBind_635_, v___f_636_, v_reportDeprecated_637_, v___x_638_, v___x_639_, v___x_640_, v___x_641_, v___x_642_, v___x_643_, v___x_644_, v___x_645_, v___f_646_, v___x_647_, v___x_648_, v___x_649_, v_a_650_, v_a_651_, v_x_652_, v___y_653_, v___y_654_);
lean_dec(v___y_654_);
return v_res_655_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__17(lean_object* v_froms_656_, lean_object* v_tos_657_, lean_object* v_toPure_658_, lean_object* v_inst_659_, lean_object* v_inst_660_, lean_object* v_toBind_661_, lean_object* v_reportDeprecated_662_, lean_object* v___x_663_, lean_object* v___x_664_, lean_object* v___x_665_, lean_object* v___x_666_, lean_object* v___x_667_, lean_object* v___x_668_, lean_object* v___x_669_, lean_object* v___f_670_, lean_object* v___x_671_, lean_object* v___x_672_, lean_object* v___x_673_, lean_object* v_a_674_, size_t v___x_675_, lean_object* v_ref_676_, lean_object* v___f_677_, lean_object* v_a_678_){
_start:
{
lean_object* v___x_679_; lean_object* v___x_680_; lean_object* v___f_681_; lean_object* v___f_682_; size_t v_sz_683_; lean_object* v___x_3867__overap_684_; lean_object* v___x_685_; lean_object* v___x_686_; 
v___x_679_ = l_Array_zip___redArg(v_froms_656_, v_tos_657_);
v___x_680_ = lean_box(0);
v___f_681_ = lean_alloc_closure((void*)(l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__8), 3, 2);
lean_closure_set(v___f_681_, 0, v___x_680_);
lean_closure_set(v___f_681_, 1, v_toPure_658_);
lean_inc_ref(v___x_663_);
lean_inc(v_toBind_661_);
v___f_682_ = lean_alloc_closure((void*)(l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__16___boxed), 22, 18);
lean_closure_set(v___f_682_, 0, v_inst_659_);
lean_closure_set(v___f_682_, 1, v_inst_660_);
lean_closure_set(v___f_682_, 2, v_toBind_661_);
lean_closure_set(v___f_682_, 3, v___f_681_);
lean_closure_set(v___f_682_, 4, v_reportDeprecated_662_);
lean_closure_set(v___f_682_, 5, v___x_680_);
lean_closure_set(v___f_682_, 6, v___x_663_);
lean_closure_set(v___f_682_, 7, v___x_664_);
lean_closure_set(v___f_682_, 8, v___x_665_);
lean_closure_set(v___f_682_, 9, v___x_666_);
lean_closure_set(v___f_682_, 10, v___x_667_);
lean_closure_set(v___f_682_, 11, v___x_668_);
lean_closure_set(v___f_682_, 12, v___x_669_);
lean_closure_set(v___f_682_, 13, v___f_670_);
lean_closure_set(v___f_682_, 14, v___x_671_);
lean_closure_set(v___f_682_, 15, v___x_672_);
lean_closure_set(v___f_682_, 16, v___x_673_);
lean_closure_set(v___f_682_, 17, v_a_674_);
v_sz_683_ = lean_array_size(v___x_679_);
v___x_3867__overap_684_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_663_, v___x_679_, v___f_682_, v_sz_683_, v___x_675_, v___x_680_);
v___x_685_ = lean_apply_1(v___x_3867__overap_684_, v_ref_676_);
v___x_686_ = lean_apply_4(v_toBind_661_, lean_box(0), lean_box(0), v___x_685_, v___f_677_);
return v___x_686_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__17___boxed(lean_object** _args){
lean_object* v_froms_687_ = _args[0];
lean_object* v_tos_688_ = _args[1];
lean_object* v_toPure_689_ = _args[2];
lean_object* v_inst_690_ = _args[3];
lean_object* v_inst_691_ = _args[4];
lean_object* v_toBind_692_ = _args[5];
lean_object* v_reportDeprecated_693_ = _args[6];
lean_object* v___x_694_ = _args[7];
lean_object* v___x_695_ = _args[8];
lean_object* v___x_696_ = _args[9];
lean_object* v___x_697_ = _args[10];
lean_object* v___x_698_ = _args[11];
lean_object* v___x_699_ = _args[12];
lean_object* v___x_700_ = _args[13];
lean_object* v___f_701_ = _args[14];
lean_object* v___x_702_ = _args[15];
lean_object* v___x_703_ = _args[16];
lean_object* v___x_704_ = _args[17];
lean_object* v_a_705_ = _args[18];
lean_object* v___x_706_ = _args[19];
lean_object* v_ref_707_ = _args[20];
lean_object* v___f_708_ = _args[21];
lean_object* v_a_709_ = _args[22];
_start:
{
size_t v___x_4760__boxed_710_; lean_object* v_res_711_; 
v___x_4760__boxed_710_ = lean_unbox_usize(v___x_706_);
lean_dec(v___x_706_);
v_res_711_ = l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__17(v_froms_687_, v_tos_688_, v_toPure_689_, v_inst_690_, v_inst_691_, v_toBind_692_, v_reportDeprecated_693_, v___x_694_, v___x_695_, v___x_696_, v___x_697_, v___x_698_, v___x_699_, v___x_700_, v___f_701_, v___x_702_, v___x_703_, v___x_704_, v_a_705_, v___x_4760__boxed_710_, v_ref_707_, v___f_708_, v_a_709_);
lean_dec_ref(v_tos_688_);
lean_dec_ref(v_froms_687_);
return v_res_711_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__18(lean_object* v_froms_712_, lean_object* v_tos_713_, lean_object* v_toPure_714_, lean_object* v_inst_715_, lean_object* v_inst_716_, lean_object* v_toBind_717_, lean_object* v_reportDeprecated_718_, lean_object* v___x_719_, lean_object* v___x_720_, lean_object* v___x_721_, lean_object* v___x_722_, lean_object* v___x_723_, lean_object* v___x_724_, lean_object* v___x_725_, lean_object* v___f_726_, lean_object* v___x_727_, lean_object* v___x_728_, lean_object* v___x_729_, size_t v___x_730_, lean_object* v_ref_731_, lean_object* v___f_732_, lean_object* v___x_733_, lean_object* v_nsStx_734_, lean_object* v_a_735_){
_start:
{
lean_object* v___x_736_; lean_object* v___f_737_; lean_object* v___x_738_; lean_object* v___x_3887__overap_739_; lean_object* v___x_740_; lean_object* v___x_741_; 
v___x_736_ = lean_box_usize(v___x_730_);
lean_inc(v_ref_731_);
lean_inc(v_a_735_);
lean_inc_ref(v___x_729_);
lean_inc_ref(v___x_728_);
lean_inc_ref(v___x_727_);
lean_inc(v___f_726_);
lean_inc_ref(v___x_721_);
lean_inc_ref(v___x_719_);
lean_inc(v_toBind_717_);
v___f_737_ = lean_alloc_closure((void*)(l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__17___boxed), 23, 22);
lean_closure_set(v___f_737_, 0, v_froms_712_);
lean_closure_set(v___f_737_, 1, v_tos_713_);
lean_closure_set(v___f_737_, 2, v_toPure_714_);
lean_closure_set(v___f_737_, 3, v_inst_715_);
lean_closure_set(v___f_737_, 4, v_inst_716_);
lean_closure_set(v___f_737_, 5, v_toBind_717_);
lean_closure_set(v___f_737_, 6, v_reportDeprecated_718_);
lean_closure_set(v___f_737_, 7, v___x_719_);
lean_closure_set(v___f_737_, 8, v___x_720_);
lean_closure_set(v___f_737_, 9, v___x_721_);
lean_closure_set(v___f_737_, 10, v___x_722_);
lean_closure_set(v___f_737_, 11, v___x_723_);
lean_closure_set(v___f_737_, 12, v___x_724_);
lean_closure_set(v___f_737_, 13, v___x_725_);
lean_closure_set(v___f_737_, 14, v___f_726_);
lean_closure_set(v___f_737_, 15, v___x_727_);
lean_closure_set(v___f_737_, 16, v___x_728_);
lean_closure_set(v___f_737_, 17, v___x_729_);
lean_closure_set(v___f_737_, 18, v_a_735_);
lean_closure_set(v___f_737_, 19, v___x_736_);
lean_closure_set(v___f_737_, 20, v_ref_731_);
lean_closure_set(v___f_737_, 21, v___f_732_);
v___x_738_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_738_, 0, v_a_735_);
lean_ctor_set(v___x_738_, 1, v___x_733_);
v___x_3887__overap_739_ = l_Lean_Linter_checkAmbiguousOpen___redArg(v___x_719_, v___x_721_, v___x_728_, v___x_727_, v___f_726_, v___x_729_, v_nsStx_734_, v___x_738_);
v___x_740_ = lean_apply_1(v___x_3887__overap_739_, v_ref_731_);
v___x_741_ = lean_apply_4(v_toBind_717_, lean_box(0), lean_box(0), v___x_740_, v___f_737_);
return v___x_741_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__18___boxed(lean_object** _args){
lean_object* v_froms_742_ = _args[0];
lean_object* v_tos_743_ = _args[1];
lean_object* v_toPure_744_ = _args[2];
lean_object* v_inst_745_ = _args[3];
lean_object* v_inst_746_ = _args[4];
lean_object* v_toBind_747_ = _args[5];
lean_object* v_reportDeprecated_748_ = _args[6];
lean_object* v___x_749_ = _args[7];
lean_object* v___x_750_ = _args[8];
lean_object* v___x_751_ = _args[9];
lean_object* v___x_752_ = _args[10];
lean_object* v___x_753_ = _args[11];
lean_object* v___x_754_ = _args[12];
lean_object* v___x_755_ = _args[13];
lean_object* v___f_756_ = _args[14];
lean_object* v___x_757_ = _args[15];
lean_object* v___x_758_ = _args[16];
lean_object* v___x_759_ = _args[17];
lean_object* v___x_760_ = _args[18];
lean_object* v_ref_761_ = _args[19];
lean_object* v___f_762_ = _args[20];
lean_object* v___x_763_ = _args[21];
lean_object* v_nsStx_764_ = _args[22];
lean_object* v_a_765_ = _args[23];
_start:
{
size_t v___x_4817__boxed_766_; lean_object* v_res_767_; 
v___x_4817__boxed_766_ = lean_unbox_usize(v___x_760_);
lean_dec(v___x_760_);
v_res_767_ = l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__18(v_froms_742_, v_tos_743_, v_toPure_744_, v_inst_745_, v_inst_746_, v_toBind_747_, v_reportDeprecated_748_, v___x_749_, v___x_750_, v___x_751_, v___x_752_, v___x_753_, v___x_754_, v___x_755_, v___f_756_, v___x_757_, v___x_758_, v___x_759_, v___x_4817__boxed_766_, v_ref_761_, v___f_762_, v___x_763_, v_nsStx_764_, v_a_765_);
return v_res_767_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__19(uint8_t v___x_768_, uint8_t v___x_769_, lean_object* v_x1_770_, lean_object* v_x2_771_){
_start:
{
lean_object* v_fst_772_; uint8_t v___x_773_; 
v_fst_772_ = lean_ctor_get(v_x1_770_, 0);
v___x_773_ = lean_unbox(v_fst_772_);
if (v___x_773_ == 0)
{
lean_object* v_snd_774_; lean_object* v___x_776_; uint8_t v_isShared_777_; uint8_t v_isSharedCheck_782_; 
lean_dec(v_x2_771_);
v_snd_774_ = lean_ctor_get(v_x1_770_, 1);
v_isSharedCheck_782_ = !lean_is_exclusive(v_x1_770_);
if (v_isSharedCheck_782_ == 0)
{
lean_object* v_unused_783_; 
v_unused_783_ = lean_ctor_get(v_x1_770_, 0);
lean_dec(v_unused_783_);
v___x_776_ = v_x1_770_;
v_isShared_777_ = v_isSharedCheck_782_;
goto v_resetjp_775_;
}
else
{
lean_inc(v_snd_774_);
lean_dec(v_x1_770_);
v___x_776_ = lean_box(0);
v_isShared_777_ = v_isSharedCheck_782_;
goto v_resetjp_775_;
}
v_resetjp_775_:
{
lean_object* v___x_778_; lean_object* v___x_780_; 
v___x_778_ = lean_box(v___x_768_);
if (v_isShared_777_ == 0)
{
lean_ctor_set(v___x_776_, 0, v___x_778_);
v___x_780_ = v___x_776_;
goto v_reusejp_779_;
}
else
{
lean_object* v_reuseFailAlloc_781_; 
v_reuseFailAlloc_781_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_781_, 0, v___x_778_);
lean_ctor_set(v_reuseFailAlloc_781_, 1, v_snd_774_);
v___x_780_ = v_reuseFailAlloc_781_;
goto v_reusejp_779_;
}
v_reusejp_779_:
{
return v___x_780_;
}
}
}
else
{
lean_object* v_snd_784_; lean_object* v___x_786_; uint8_t v_isShared_787_; uint8_t v_isSharedCheck_793_; 
v_snd_784_ = lean_ctor_get(v_x1_770_, 1);
v_isSharedCheck_793_ = !lean_is_exclusive(v_x1_770_);
if (v_isSharedCheck_793_ == 0)
{
lean_object* v_unused_794_; 
v_unused_794_ = lean_ctor_get(v_x1_770_, 0);
lean_dec(v_unused_794_);
v___x_786_ = v_x1_770_;
v_isShared_787_ = v_isSharedCheck_793_;
goto v_resetjp_785_;
}
else
{
lean_inc(v_snd_784_);
lean_dec(v_x1_770_);
v___x_786_ = lean_box(0);
v_isShared_787_ = v_isSharedCheck_793_;
goto v_resetjp_785_;
}
v_resetjp_785_:
{
lean_object* v___x_788_; lean_object* v___x_789_; lean_object* v___x_791_; 
v___x_788_ = lean_array_push(v_snd_784_, v_x2_771_);
v___x_789_ = lean_box(v___x_769_);
if (v_isShared_787_ == 0)
{
lean_ctor_set(v___x_786_, 1, v___x_788_);
lean_ctor_set(v___x_786_, 0, v___x_789_);
v___x_791_ = v___x_786_;
goto v_reusejp_790_;
}
else
{
lean_object* v_reuseFailAlloc_792_; 
v_reuseFailAlloc_792_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_792_, 0, v___x_789_);
lean_ctor_set(v_reuseFailAlloc_792_, 1, v___x_788_);
v___x_791_ = v_reuseFailAlloc_792_;
goto v_reusejp_790_;
}
v_reusejp_790_:
{
return v___x_791_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__19___boxed(lean_object* v___x_795_, lean_object* v___x_796_, lean_object* v_x1_797_, lean_object* v_x2_798_){
_start:
{
uint8_t v___x_4862__boxed_799_; uint8_t v___x_4863__boxed_800_; lean_object* v_res_801_; 
v___x_4862__boxed_799_ = lean_unbox(v___x_795_);
v___x_4863__boxed_800_ = lean_unbox(v___x_796_);
v_res_801_ = l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__19(v___x_4862__boxed_799_, v___x_4863__boxed_800_, v_x1_797_, v_x2_798_);
return v_res_801_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__21(lean_object* v_ids_802_, lean_object* v___f_803_, lean_object* v_a_804_, lean_object* v_inst_805_, lean_object* v_ref_806_, lean_object* v_toBind_807_, lean_object* v___f_808_, lean_object* v_a_809_){
_start:
{
lean_object* v___x_810_; size_t v_sz_811_; size_t v___x_812_; lean_object* v___x_813_; lean_object* v___x_814_; lean_object* v___x_815_; lean_object* v___x_816_; lean_object* v___x_817_; 
v___x_810_ = ((lean_object*)(l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__6___closed__9));
v_sz_811_ = lean_array_size(v_ids_802_);
v___x_812_ = ((size_t)0ULL);
v___x_813_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_810_, v___f_803_, v_sz_811_, v___x_812_, v_ids_802_);
v___x_814_ = lean_array_to_list(v___x_813_);
v___x_815_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_815_, 0, v_a_804_);
lean_ctor_set(v___x_815_, 1, v___x_814_);
v___x_816_ = l___private_Lean_Elab_Open_0__Lean_Elab_OpenDecl_addOpenDecl___redArg(v_inst_805_, v___x_815_, v_ref_806_);
v___x_817_ = lean_apply_4(v_toBind_807_, lean_box(0), lean_box(0), v___x_816_, v___f_808_);
return v___x_817_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__21___boxed(lean_object* v_ids_818_, lean_object* v___f_819_, lean_object* v_a_820_, lean_object* v_inst_821_, lean_object* v_ref_822_, lean_object* v_toBind_823_, lean_object* v___f_824_, lean_object* v_a_825_){
_start:
{
lean_object* v_res_826_; 
v_res_826_ = l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__21(v_ids_818_, v___f_819_, v_a_820_, v_inst_821_, v_ref_822_, v_toBind_823_, v___f_824_, v_a_825_);
lean_dec(v_ref_822_);
return v_res_826_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__22(lean_object* v___x_827_, lean_object* v_toPure_828_, lean_object* v___x_829_, lean_object* v___x_830_, lean_object* v___x_831_, lean_object* v___x_832_, lean_object* v_a_833_, lean_object* v_a_834_, lean_object* v___y_835_, lean_object* v_toBind_836_, lean_object* v___f_837_, lean_object* v_a_838_){
_start:
{
uint8_t v_enabled_839_; 
v_enabled_839_ = lean_ctor_get_uint8(v_a_838_, sizeof(void*)*3);
if (v_enabled_839_ == 0)
{
lean_object* v___x_840_; lean_object* v___x_841_; 
lean_dec(v___f_837_);
lean_dec(v_toBind_836_);
lean_dec(v_a_834_);
lean_dec(v_a_833_);
lean_dec_ref(v___x_832_);
lean_dec_ref(v___x_831_);
lean_dec_ref(v___x_830_);
lean_dec_ref(v___x_829_);
v___x_840_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_840_, 0, v___x_827_);
v___x_841_ = lean_apply_2(v_toPure_828_, lean_box(0), v___x_840_);
return v___x_841_;
}
else
{
lean_object* v___x_842_; lean_object* v___x_3932__overap_843_; lean_object* v___x_844_; lean_object* v___x_845_; 
lean_dec(v_toPure_828_);
v___x_842_ = lean_box(0);
v___x_3932__overap_843_ = l_Lean_Elab_addConstInfo___redArg(v___x_829_, v___x_830_, v___x_831_, v___x_832_, v_a_833_, v_a_834_, v___x_842_);
lean_inc(v___y_835_);
v___x_844_ = lean_apply_1(v___x_3932__overap_843_, v___y_835_);
v___x_845_ = lean_apply_4(v_toBind_836_, lean_box(0), lean_box(0), v___x_844_, v___f_837_);
return v___x_845_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__22___boxed(lean_object* v___x_846_, lean_object* v_toPure_847_, lean_object* v___x_848_, lean_object* v___x_849_, lean_object* v___x_850_, lean_object* v___x_851_, lean_object* v_a_852_, lean_object* v_a_853_, lean_object* v___y_854_, lean_object* v_toBind_855_, lean_object* v___f_856_, lean_object* v_a_857_){
_start:
{
lean_object* v_res_858_; 
v_res_858_ = l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__22(v___x_846_, v_toPure_847_, v___x_848_, v___x_849_, v___x_850_, v___x_851_, v_a_852_, v_a_853_, v___y_854_, v_toBind_855_, v___f_856_, v_a_857_);
lean_dec_ref(v_a_857_);
lean_dec(v___y_854_);
return v_res_858_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__20(lean_object* v_inst_859_, lean_object* v___x_860_, lean_object* v_toPure_861_, lean_object* v___x_862_, lean_object* v___x_863_, lean_object* v___x_864_, lean_object* v___x_865_, lean_object* v_a_866_, lean_object* v___y_867_, lean_object* v_toBind_868_, lean_object* v___f_869_, lean_object* v_a_870_){
_start:
{
lean_object* v_getInfoState_871_; lean_object* v___f_872_; lean_object* v___x_873_; 
v_getInfoState_871_ = lean_ctor_get(v_inst_859_, 0);
lean_inc(v_getInfoState_871_);
lean_dec_ref(v_inst_859_);
lean_inc(v_toBind_868_);
lean_inc(v___y_867_);
v___f_872_ = lean_alloc_closure((void*)(l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__22___boxed), 12, 11);
lean_closure_set(v___f_872_, 0, v___x_860_);
lean_closure_set(v___f_872_, 1, v_toPure_861_);
lean_closure_set(v___f_872_, 2, v___x_862_);
lean_closure_set(v___f_872_, 3, v___x_863_);
lean_closure_set(v___f_872_, 4, v___x_864_);
lean_closure_set(v___f_872_, 5, v___x_865_);
lean_closure_set(v___f_872_, 6, v_a_866_);
lean_closure_set(v___f_872_, 7, v_a_870_);
lean_closure_set(v___f_872_, 8, v___y_867_);
lean_closure_set(v___f_872_, 9, v_toBind_868_);
lean_closure_set(v___f_872_, 10, v___f_869_);
v___x_873_ = lean_apply_4(v_toBind_868_, lean_box(0), lean_box(0), v_getInfoState_871_, v___f_872_);
return v___x_873_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__20___boxed(lean_object* v_inst_874_, lean_object* v___x_875_, lean_object* v_toPure_876_, lean_object* v___x_877_, lean_object* v___x_878_, lean_object* v___x_879_, lean_object* v___x_880_, lean_object* v_a_881_, lean_object* v___y_882_, lean_object* v_toBind_883_, lean_object* v___f_884_, lean_object* v_a_885_){
_start:
{
lean_object* v_res_886_; 
v_res_886_ = l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__20(v_inst_874_, v___x_875_, v_toPure_876_, v___x_877_, v___x_878_, v___x_879_, v___x_880_, v_a_881_, v___y_882_, v_toBind_883_, v___f_884_, v_a_885_);
lean_dec(v___y_882_);
return v_res_886_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__23(lean_object* v_inst_887_, lean_object* v___x_888_, lean_object* v_toPure_889_, lean_object* v___x_890_, lean_object* v___x_891_, lean_object* v___x_892_, lean_object* v___x_893_, lean_object* v_toBind_894_, lean_object* v___f_895_, lean_object* v___x_896_, lean_object* v___x_897_, lean_object* v___x_898_, lean_object* v___f_899_, lean_object* v___x_900_, lean_object* v___x_901_, lean_object* v___x_902_, lean_object* v_a_903_, lean_object* v_a_904_, lean_object* v_x_905_, lean_object* v___y_906_, lean_object* v___y_907_){
_start:
{
lean_object* v___f_908_; lean_object* v___x_3962__overap_909_; lean_object* v___x_910_; lean_object* v___x_911_; 
lean_inc(v_toBind_894_);
lean_inc_n(v___y_907_, 2);
lean_inc(v_a_904_);
lean_inc_ref(v___x_892_);
lean_inc_ref(v___x_890_);
v___f_908_ = lean_alloc_closure((void*)(l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__20___boxed), 12, 11);
lean_closure_set(v___f_908_, 0, v_inst_887_);
lean_closure_set(v___f_908_, 1, v___x_888_);
lean_closure_set(v___f_908_, 2, v_toPure_889_);
lean_closure_set(v___f_908_, 3, v___x_890_);
lean_closure_set(v___f_908_, 4, v___x_891_);
lean_closure_set(v___f_908_, 5, v___x_892_);
lean_closure_set(v___f_908_, 6, v___x_893_);
lean_closure_set(v___f_908_, 7, v_a_904_);
lean_closure_set(v___f_908_, 8, v___y_907_);
lean_closure_set(v___f_908_, 9, v_toBind_894_);
lean_closure_set(v___f_908_, 10, v___f_895_);
v___x_3962__overap_909_ = l_Lean_Elab_OpenDecl_resolveId___redArg(v___x_890_, v___x_892_, v___x_896_, v___x_897_, v___x_898_, v___f_899_, v___x_900_, v___x_901_, v___x_902_, v_a_903_, v_a_904_);
v___x_910_ = lean_apply_1(v___x_3962__overap_909_, v___y_907_);
v___x_911_ = lean_apply_4(v_toBind_894_, lean_box(0), lean_box(0), v___x_910_, v___f_908_);
return v___x_911_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__23___boxed(lean_object** _args){
lean_object* v_inst_912_ = _args[0];
lean_object* v___x_913_ = _args[1];
lean_object* v_toPure_914_ = _args[2];
lean_object* v___x_915_ = _args[3];
lean_object* v___x_916_ = _args[4];
lean_object* v___x_917_ = _args[5];
lean_object* v___x_918_ = _args[6];
lean_object* v_toBind_919_ = _args[7];
lean_object* v___f_920_ = _args[8];
lean_object* v___x_921_ = _args[9];
lean_object* v___x_922_ = _args[10];
lean_object* v___x_923_ = _args[11];
lean_object* v___f_924_ = _args[12];
lean_object* v___x_925_ = _args[13];
lean_object* v___x_926_ = _args[14];
lean_object* v___x_927_ = _args[15];
lean_object* v_a_928_ = _args[16];
lean_object* v_a_929_ = _args[17];
lean_object* v_x_930_ = _args[18];
lean_object* v___y_931_ = _args[19];
lean_object* v___y_932_ = _args[20];
_start:
{
lean_object* v_res_933_; 
v_res_933_ = l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__23(v_inst_912_, v___x_913_, v_toPure_914_, v___x_915_, v___x_916_, v___x_917_, v___x_918_, v_toBind_919_, v___f_920_, v___x_921_, v___x_922_, v___x_923_, v___f_924_, v___x_925_, v___x_926_, v___x_927_, v_a_928_, v_a_929_, v_x_930_, v___y_931_, v___y_932_);
lean_dec(v___y_932_);
return v_res_933_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__24(lean_object* v_toPure_934_, lean_object* v_inst_935_, lean_object* v___x_936_, lean_object* v___x_937_, lean_object* v___x_938_, lean_object* v___x_939_, lean_object* v_toBind_940_, lean_object* v___x_941_, lean_object* v___x_942_, lean_object* v___x_943_, lean_object* v___f_944_, lean_object* v___x_945_, lean_object* v___x_946_, lean_object* v___x_947_, lean_object* v_a_948_, lean_object* v_ids_949_, lean_object* v_ref_950_, lean_object* v___f_951_, lean_object* v_a_952_){
_start:
{
lean_object* v___x_953_; lean_object* v___f_954_; lean_object* v___f_955_; size_t v_sz_956_; size_t v___x_957_; lean_object* v___x_3981__overap_958_; lean_object* v___x_959_; lean_object* v___x_960_; 
v___x_953_ = lean_box(0);
lean_inc(v_toPure_934_);
v___f_954_ = lean_alloc_closure((void*)(l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__8), 3, 2);
lean_closure_set(v___f_954_, 0, v___x_953_);
lean_closure_set(v___f_954_, 1, v_toPure_934_);
lean_inc(v_toBind_940_);
lean_inc_ref(v___x_936_);
v___f_955_ = lean_alloc_closure((void*)(l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__23___boxed), 21, 17);
lean_closure_set(v___f_955_, 0, v_inst_935_);
lean_closure_set(v___f_955_, 1, v___x_953_);
lean_closure_set(v___f_955_, 2, v_toPure_934_);
lean_closure_set(v___f_955_, 3, v___x_936_);
lean_closure_set(v___f_955_, 4, v___x_937_);
lean_closure_set(v___f_955_, 5, v___x_938_);
lean_closure_set(v___f_955_, 6, v___x_939_);
lean_closure_set(v___f_955_, 7, v_toBind_940_);
lean_closure_set(v___f_955_, 8, v___f_954_);
lean_closure_set(v___f_955_, 9, v___x_941_);
lean_closure_set(v___f_955_, 10, v___x_942_);
lean_closure_set(v___f_955_, 11, v___x_943_);
lean_closure_set(v___f_955_, 12, v___f_944_);
lean_closure_set(v___f_955_, 13, v___x_945_);
lean_closure_set(v___f_955_, 14, v___x_946_);
lean_closure_set(v___f_955_, 15, v___x_947_);
lean_closure_set(v___f_955_, 16, v_a_948_);
v_sz_956_ = lean_array_size(v_ids_949_);
v___x_957_ = ((size_t)0ULL);
v___x_3981__overap_958_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_936_, v_ids_949_, v___f_955_, v_sz_956_, v___x_957_, v___x_953_);
v___x_959_ = lean_apply_1(v___x_3981__overap_958_, v_ref_950_);
v___x_960_ = lean_apply_4(v_toBind_940_, lean_box(0), lean_box(0), v___x_959_, v___f_951_);
return v___x_960_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__24___boxed(lean_object** _args){
lean_object* v_toPure_961_ = _args[0];
lean_object* v_inst_962_ = _args[1];
lean_object* v___x_963_ = _args[2];
lean_object* v___x_964_ = _args[3];
lean_object* v___x_965_ = _args[4];
lean_object* v___x_966_ = _args[5];
lean_object* v_toBind_967_ = _args[6];
lean_object* v___x_968_ = _args[7];
lean_object* v___x_969_ = _args[8];
lean_object* v___x_970_ = _args[9];
lean_object* v___f_971_ = _args[10];
lean_object* v___x_972_ = _args[11];
lean_object* v___x_973_ = _args[12];
lean_object* v___x_974_ = _args[13];
lean_object* v_a_975_ = _args[14];
lean_object* v_ids_976_ = _args[15];
lean_object* v_ref_977_ = _args[16];
lean_object* v___f_978_ = _args[17];
lean_object* v_a_979_ = _args[18];
_start:
{
lean_object* v_res_980_; 
v_res_980_ = l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__24(v_toPure_961_, v_inst_962_, v___x_963_, v___x_964_, v___x_965_, v___x_966_, v_toBind_967_, v___x_968_, v___x_969_, v___x_970_, v___f_971_, v___x_972_, v___x_973_, v___x_974_, v_a_975_, v_ids_976_, v_ref_977_, v___f_978_, v_a_979_);
return v_res_980_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__25(lean_object* v___x_981_, lean_object* v___x_982_, lean_object* v___f_983_, lean_object* v_a_984_, lean_object* v_ref_985_, lean_object* v_toBind_986_, lean_object* v___f_987_, lean_object* v_a_988_){
_start:
{
lean_object* v___x_3987__overap_989_; lean_object* v___x_990_; lean_object* v___x_991_; 
v___x_3987__overap_989_ = l_Lean_activateScoped___redArg(v___x_981_, v___x_982_, v___f_983_, v_a_984_);
v___x_990_ = lean_apply_1(v___x_3987__overap_989_, v_ref_985_);
v___x_991_ = lean_apply_4(v_toBind_986_, lean_box(0), lean_box(0), v___x_990_, v___f_987_);
return v___x_991_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__26(lean_object* v_ids_992_, lean_object* v___f_993_, lean_object* v_inst_994_, lean_object* v_ref_995_, lean_object* v_toBind_996_, lean_object* v___f_997_, lean_object* v_toPure_998_, lean_object* v_inst_999_, lean_object* v___x_1000_, lean_object* v___x_1001_, lean_object* v___x_1002_, lean_object* v___x_1003_, lean_object* v___x_1004_, lean_object* v___x_1005_, lean_object* v___x_1006_, lean_object* v___f_1007_, lean_object* v___x_1008_, lean_object* v___x_1009_, lean_object* v___x_1010_, lean_object* v___f_1011_, lean_object* v___x_1012_, lean_object* v_nsStx_1013_, lean_object* v_a_1014_){
_start:
{
lean_object* v___f_1015_; lean_object* v___f_1016_; lean_object* v___f_1017_; lean_object* v___x_1018_; lean_object* v___x_4010__overap_1019_; lean_object* v___x_1020_; lean_object* v___x_1021_; 
lean_inc_n(v_toBind_996_, 3);
lean_inc_n(v_ref_995_, 3);
lean_inc_n(v_a_1014_, 3);
lean_inc_ref(v_ids_992_);
v___f_1015_ = lean_alloc_closure((void*)(l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__21___boxed), 8, 7);
lean_closure_set(v___f_1015_, 0, v_ids_992_);
lean_closure_set(v___f_1015_, 1, v___f_993_);
lean_closure_set(v___f_1015_, 2, v_a_1014_);
lean_closure_set(v___f_1015_, 3, v_inst_994_);
lean_closure_set(v___f_1015_, 4, v_ref_995_);
lean_closure_set(v___f_1015_, 5, v_toBind_996_);
lean_closure_set(v___f_1015_, 6, v___f_997_);
lean_inc_ref(v___x_1010_);
lean_inc_ref(v___x_1009_);
lean_inc_ref(v___x_1008_);
lean_inc(v___f_1007_);
lean_inc_ref_n(v___x_1002_, 2);
lean_inc_ref_n(v___x_1000_, 2);
v___f_1016_ = lean_alloc_closure((void*)(l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__24___boxed), 19, 18);
lean_closure_set(v___f_1016_, 0, v_toPure_998_);
lean_closure_set(v___f_1016_, 1, v_inst_999_);
lean_closure_set(v___f_1016_, 2, v___x_1000_);
lean_closure_set(v___f_1016_, 3, v___x_1001_);
lean_closure_set(v___f_1016_, 4, v___x_1002_);
lean_closure_set(v___f_1016_, 5, v___x_1003_);
lean_closure_set(v___f_1016_, 6, v_toBind_996_);
lean_closure_set(v___f_1016_, 7, v___x_1004_);
lean_closure_set(v___f_1016_, 8, v___x_1005_);
lean_closure_set(v___f_1016_, 9, v___x_1006_);
lean_closure_set(v___f_1016_, 10, v___f_1007_);
lean_closure_set(v___f_1016_, 11, v___x_1008_);
lean_closure_set(v___f_1016_, 12, v___x_1009_);
lean_closure_set(v___f_1016_, 13, v___x_1010_);
lean_closure_set(v___f_1016_, 14, v_a_1014_);
lean_closure_set(v___f_1016_, 15, v_ids_992_);
lean_closure_set(v___f_1016_, 16, v_ref_995_);
lean_closure_set(v___f_1016_, 17, v___f_1015_);
v___f_1017_ = lean_alloc_closure((void*)(l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__25), 8, 7);
lean_closure_set(v___f_1017_, 0, v___x_1000_);
lean_closure_set(v___f_1017_, 1, v___x_1002_);
lean_closure_set(v___f_1017_, 2, v___f_1011_);
lean_closure_set(v___f_1017_, 3, v_a_1014_);
lean_closure_set(v___f_1017_, 4, v_ref_995_);
lean_closure_set(v___f_1017_, 5, v_toBind_996_);
lean_closure_set(v___f_1017_, 6, v___f_1016_);
v___x_1018_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1018_, 0, v_a_1014_);
lean_ctor_set(v___x_1018_, 1, v___x_1012_);
v___x_4010__overap_1019_ = l_Lean_Linter_checkAmbiguousOpen___redArg(v___x_1000_, v___x_1002_, v___x_1009_, v___x_1008_, v___f_1007_, v___x_1010_, v_nsStx_1013_, v___x_1018_);
v___x_1020_ = lean_apply_1(v___x_4010__overap_1019_, v_ref_995_);
v___x_1021_ = lean_apply_4(v_toBind_996_, lean_box(0), lean_box(0), v___x_1020_, v___f_1017_);
return v___x_1021_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__26___boxed(lean_object** _args){
lean_object* v_ids_1022_ = _args[0];
lean_object* v___f_1023_ = _args[1];
lean_object* v_inst_1024_ = _args[2];
lean_object* v_ref_1025_ = _args[3];
lean_object* v_toBind_1026_ = _args[4];
lean_object* v___f_1027_ = _args[5];
lean_object* v_toPure_1028_ = _args[6];
lean_object* v_inst_1029_ = _args[7];
lean_object* v___x_1030_ = _args[8];
lean_object* v___x_1031_ = _args[9];
lean_object* v___x_1032_ = _args[10];
lean_object* v___x_1033_ = _args[11];
lean_object* v___x_1034_ = _args[12];
lean_object* v___x_1035_ = _args[13];
lean_object* v___x_1036_ = _args[14];
lean_object* v___f_1037_ = _args[15];
lean_object* v___x_1038_ = _args[16];
lean_object* v___x_1039_ = _args[17];
lean_object* v___x_1040_ = _args[18];
lean_object* v___f_1041_ = _args[19];
lean_object* v___x_1042_ = _args[20];
lean_object* v_nsStx_1043_ = _args[21];
lean_object* v_a_1044_ = _args[22];
_start:
{
lean_object* v_res_1045_; 
v_res_1045_ = l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__26(v_ids_1022_, v___f_1023_, v_inst_1024_, v_ref_1025_, v_toBind_1026_, v___f_1027_, v_toPure_1028_, v_inst_1029_, v___x_1030_, v___x_1031_, v___x_1032_, v___x_1033_, v___x_1034_, v___x_1035_, v___x_1036_, v___f_1037_, v___x_1038_, v___x_1039_, v___x_1040_, v___f_1041_, v___x_1042_, v_nsStx_1043_, v_a_1044_);
return v_res_1045_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__29(lean_object* v_a_1046_, lean_object* v_a_1047_, lean_object* v_inst_1048_, lean_object* v___y_1049_, lean_object* v_toBind_1050_, lean_object* v___f_1051_, lean_object* v_a_1052_){
_start:
{
lean_object* v___x_1053_; lean_object* v___x_1054_; lean_object* v___x_1055_; lean_object* v___x_1056_; 
v___x_1053_ = l_Lean_TSyntax_getId(v_a_1046_);
v___x_1054_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1054_, 0, v___x_1053_);
lean_ctor_set(v___x_1054_, 1, v_a_1047_);
v___x_1055_ = l___private_Lean_Elab_Open_0__Lean_Elab_OpenDecl_addOpenDecl___redArg(v_inst_1048_, v___x_1054_, v___y_1049_);
v___x_1056_ = lean_apply_4(v_toBind_1050_, lean_box(0), lean_box(0), v___x_1055_, v___f_1051_);
return v___x_1056_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__29___boxed(lean_object* v_a_1057_, lean_object* v_a_1058_, lean_object* v_inst_1059_, lean_object* v___y_1060_, lean_object* v_toBind_1061_, lean_object* v___f_1062_, lean_object* v_a_1063_){
_start:
{
lean_object* v_res_1064_; 
v_res_1064_ = l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__29(v_a_1057_, v_a_1058_, v_inst_1059_, v___y_1060_, v_toBind_1061_, v___f_1062_, v_a_1063_);
lean_dec(v___y_1060_);
lean_dec(v_a_1057_);
return v_res_1064_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__27(lean_object* v_a_1065_, lean_object* v_a_1066_, lean_object* v_inst_1067_, lean_object* v_toBind_1068_, lean_object* v___f_1069_, lean_object* v_reportDeprecated_1070_, lean_object* v_____r_1071_, lean_object* v___y_1072_){
_start:
{
lean_object* v___f_1073_; lean_object* v___x_1074_; lean_object* v___x_1075_; 
lean_inc(v_toBind_1068_);
lean_inc(v___y_1072_);
lean_inc(v_a_1066_);
lean_inc(v_a_1065_);
v___f_1073_ = lean_alloc_closure((void*)(l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__29___boxed), 7, 6);
lean_closure_set(v___f_1073_, 0, v_a_1065_);
lean_closure_set(v___f_1073_, 1, v_a_1066_);
lean_closure_set(v___f_1073_, 2, v_inst_1067_);
lean_closure_set(v___f_1073_, 3, v___y_1072_);
lean_closure_set(v___f_1073_, 4, v_toBind_1068_);
lean_closure_set(v___f_1073_, 5, v___f_1069_);
v___x_1074_ = lean_apply_2(v_reportDeprecated_1070_, v_a_1065_, v_a_1066_);
v___x_1075_ = lean_apply_4(v_toBind_1068_, lean_box(0), lean_box(0), v___x_1074_, v___f_1073_);
return v___x_1075_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__27___boxed(lean_object* v_a_1076_, lean_object* v_a_1077_, lean_object* v_inst_1078_, lean_object* v_toBind_1079_, lean_object* v___f_1080_, lean_object* v_reportDeprecated_1081_, lean_object* v_____r_1082_, lean_object* v___y_1083_){
_start:
{
lean_object* v_res_1084_; 
v_res_1084_ = l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__27(v_a_1076_, v_a_1077_, v_inst_1078_, v_toBind_1079_, v___f_1080_, v_reportDeprecated_1081_, v_____r_1082_, v___y_1083_);
lean_dec(v___y_1083_);
return v_res_1084_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__30(lean_object* v___f_1085_, lean_object* v___x_1086_, lean_object* v___y_1087_, lean_object* v___x_1088_, lean_object* v___x_1089_, lean_object* v___x_1090_, lean_object* v___x_1091_, lean_object* v_a_1092_, lean_object* v_a_1093_, lean_object* v_toBind_1094_, lean_object* v___f_1095_, lean_object* v_a_1096_){
_start:
{
uint8_t v_enabled_1097_; 
v_enabled_1097_ = lean_ctor_get_uint8(v_a_1096_, sizeof(void*)*3);
if (v_enabled_1097_ == 0)
{
lean_object* v___x_1098_; 
lean_dec(v___f_1095_);
lean_dec(v_toBind_1094_);
lean_dec(v_a_1093_);
lean_dec(v_a_1092_);
lean_dec_ref(v___x_1091_);
lean_dec_ref(v___x_1090_);
lean_dec_ref(v___x_1089_);
lean_dec_ref(v___x_1088_);
lean_inc(v___y_1087_);
v___x_1098_ = lean_apply_2(v___f_1085_, v___x_1086_, v___y_1087_);
return v___x_1098_;
}
else
{
lean_object* v___x_1099_; lean_object* v___x_4045__overap_1100_; lean_object* v___x_1101_; lean_object* v___x_1102_; 
lean_dec(v___f_1085_);
v___x_1099_ = lean_box(0);
v___x_4045__overap_1100_ = l_Lean_Elab_addConstInfo___redArg(v___x_1088_, v___x_1089_, v___x_1090_, v___x_1091_, v_a_1092_, v_a_1093_, v___x_1099_);
lean_inc(v___y_1087_);
v___x_1101_ = lean_apply_1(v___x_4045__overap_1100_, v___y_1087_);
v___x_1102_ = lean_apply_4(v_toBind_1094_, lean_box(0), lean_box(0), v___x_1101_, v___f_1095_);
return v___x_1102_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__30___boxed(lean_object* v___f_1103_, lean_object* v___x_1104_, lean_object* v___y_1105_, lean_object* v___x_1106_, lean_object* v___x_1107_, lean_object* v___x_1108_, lean_object* v___x_1109_, lean_object* v_a_1110_, lean_object* v_a_1111_, lean_object* v_toBind_1112_, lean_object* v___f_1113_, lean_object* v_a_1114_){
_start:
{
lean_object* v_res_1115_; 
v_res_1115_ = l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__30(v___f_1103_, v___x_1104_, v___y_1105_, v___x_1106_, v___x_1107_, v___x_1108_, v___x_1109_, v_a_1110_, v_a_1111_, v_toBind_1112_, v___f_1113_, v_a_1114_);
lean_dec_ref(v_a_1114_);
lean_dec(v___y_1105_);
return v_res_1115_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__28(lean_object* v_inst_1116_, lean_object* v_a_1117_, lean_object* v_inst_1118_, lean_object* v_toBind_1119_, lean_object* v___f_1120_, lean_object* v_reportDeprecated_1121_, lean_object* v___y_1122_, lean_object* v___x_1123_, lean_object* v___x_1124_, lean_object* v___x_1125_, lean_object* v___x_1126_, lean_object* v___x_1127_, lean_object* v_a_1128_){
_start:
{
lean_object* v_getInfoState_1129_; lean_object* v___f_1130_; lean_object* v___f_1131_; lean_object* v___f_1132_; lean_object* v___x_1133_; 
v_getInfoState_1129_ = lean_ctor_get(v_inst_1116_, 0);
lean_inc(v_getInfoState_1129_);
lean_dec_ref(v_inst_1116_);
lean_inc_n(v_toBind_1119_, 2);
lean_inc(v_a_1128_);
lean_inc(v_a_1117_);
v___f_1130_ = lean_alloc_closure((void*)(l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__27___boxed), 8, 6);
lean_closure_set(v___f_1130_, 0, v_a_1117_);
lean_closure_set(v___f_1130_, 1, v_a_1128_);
lean_closure_set(v___f_1130_, 2, v_inst_1118_);
lean_closure_set(v___f_1130_, 3, v_toBind_1119_);
lean_closure_set(v___f_1130_, 4, v___f_1120_);
lean_closure_set(v___f_1130_, 5, v_reportDeprecated_1121_);
lean_inc_n(v___y_1122_, 2);
lean_inc_ref(v___f_1130_);
v___f_1131_ = lean_alloc_closure((void*)(l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__12___boxed), 3, 2);
lean_closure_set(v___f_1131_, 0, v___f_1130_);
lean_closure_set(v___f_1131_, 1, v___y_1122_);
v___f_1132_ = lean_alloc_closure((void*)(l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__30___boxed), 12, 11);
lean_closure_set(v___f_1132_, 0, v___f_1130_);
lean_closure_set(v___f_1132_, 1, v___x_1123_);
lean_closure_set(v___f_1132_, 2, v___y_1122_);
lean_closure_set(v___f_1132_, 3, v___x_1124_);
lean_closure_set(v___f_1132_, 4, v___x_1125_);
lean_closure_set(v___f_1132_, 5, v___x_1126_);
lean_closure_set(v___f_1132_, 6, v___x_1127_);
lean_closure_set(v___f_1132_, 7, v_a_1117_);
lean_closure_set(v___f_1132_, 8, v_a_1128_);
lean_closure_set(v___f_1132_, 9, v_toBind_1119_);
lean_closure_set(v___f_1132_, 10, v___f_1131_);
v___x_1133_ = lean_apply_4(v_toBind_1119_, lean_box(0), lean_box(0), v_getInfoState_1129_, v___f_1132_);
return v___x_1133_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__28___boxed(lean_object* v_inst_1134_, lean_object* v_a_1135_, lean_object* v_inst_1136_, lean_object* v_toBind_1137_, lean_object* v___f_1138_, lean_object* v_reportDeprecated_1139_, lean_object* v___y_1140_, lean_object* v___x_1141_, lean_object* v___x_1142_, lean_object* v___x_1143_, lean_object* v___x_1144_, lean_object* v___x_1145_, lean_object* v_a_1146_){
_start:
{
lean_object* v_res_1147_; 
v_res_1147_ = l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__28(v_inst_1134_, v_a_1135_, v_inst_1136_, v_toBind_1137_, v___f_1138_, v_reportDeprecated_1139_, v___y_1140_, v___x_1141_, v___x_1142_, v___x_1143_, v___x_1144_, v___x_1145_, v_a_1146_);
lean_dec(v___y_1140_);
return v_res_1147_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__31(lean_object* v_inst_1148_, lean_object* v_inst_1149_, lean_object* v_toBind_1150_, lean_object* v___f_1151_, lean_object* v_reportDeprecated_1152_, lean_object* v___x_1153_, lean_object* v___x_1154_, lean_object* v___x_1155_, lean_object* v___x_1156_, lean_object* v___x_1157_, lean_object* v___x_1158_, lean_object* v___x_1159_, lean_object* v___x_1160_, lean_object* v___f_1161_, lean_object* v___x_1162_, lean_object* v___x_1163_, lean_object* v___x_1164_, lean_object* v_a_1165_, lean_object* v_a_1166_, lean_object* v_x_1167_, lean_object* v___y_1168_, lean_object* v___y_1169_){
_start:
{
lean_object* v___f_1170_; lean_object* v___x_4079__overap_1171_; lean_object* v___x_1172_; lean_object* v___x_1173_; 
lean_inc_ref(v___x_1156_);
lean_inc_ref(v___x_1154_);
lean_inc_n(v___y_1169_, 2);
lean_inc(v_toBind_1150_);
lean_inc(v_a_1166_);
v___f_1170_ = lean_alloc_closure((void*)(l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__28___boxed), 13, 12);
lean_closure_set(v___f_1170_, 0, v_inst_1148_);
lean_closure_set(v___f_1170_, 1, v_a_1166_);
lean_closure_set(v___f_1170_, 2, v_inst_1149_);
lean_closure_set(v___f_1170_, 3, v_toBind_1150_);
lean_closure_set(v___f_1170_, 4, v___f_1151_);
lean_closure_set(v___f_1170_, 5, v_reportDeprecated_1152_);
lean_closure_set(v___f_1170_, 6, v___y_1169_);
lean_closure_set(v___f_1170_, 7, v___x_1153_);
lean_closure_set(v___f_1170_, 8, v___x_1154_);
lean_closure_set(v___f_1170_, 9, v___x_1155_);
lean_closure_set(v___f_1170_, 10, v___x_1156_);
lean_closure_set(v___f_1170_, 11, v___x_1157_);
v___x_4079__overap_1171_ = l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg(v___x_1154_, v___x_1156_, v___x_1158_, v___x_1159_, v___x_1160_, v___f_1161_, v___x_1162_, v___x_1163_, v___x_1164_, v_a_1165_, v_a_1166_);
v___x_1172_ = lean_apply_1(v___x_4079__overap_1171_, v___y_1169_);
v___x_1173_ = lean_apply_4(v_toBind_1150_, lean_box(0), lean_box(0), v___x_1172_, v___f_1170_);
return v___x_1173_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__31___boxed(lean_object** _args){
lean_object* v_inst_1174_ = _args[0];
lean_object* v_inst_1175_ = _args[1];
lean_object* v_toBind_1176_ = _args[2];
lean_object* v___f_1177_ = _args[3];
lean_object* v_reportDeprecated_1178_ = _args[4];
lean_object* v___x_1179_ = _args[5];
lean_object* v___x_1180_ = _args[6];
lean_object* v___x_1181_ = _args[7];
lean_object* v___x_1182_ = _args[8];
lean_object* v___x_1183_ = _args[9];
lean_object* v___x_1184_ = _args[10];
lean_object* v___x_1185_ = _args[11];
lean_object* v___x_1186_ = _args[12];
lean_object* v___f_1187_ = _args[13];
lean_object* v___x_1188_ = _args[14];
lean_object* v___x_1189_ = _args[15];
lean_object* v___x_1190_ = _args[16];
lean_object* v_a_1191_ = _args[17];
lean_object* v_a_1192_ = _args[18];
lean_object* v_x_1193_ = _args[19];
lean_object* v___y_1194_ = _args[20];
lean_object* v___y_1195_ = _args[21];
_start:
{
lean_object* v_res_1196_; 
v_res_1196_ = l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__31(v_inst_1174_, v_inst_1175_, v_toBind_1176_, v___f_1177_, v_reportDeprecated_1178_, v___x_1179_, v___x_1180_, v___x_1181_, v___x_1182_, v___x_1183_, v___x_1184_, v___x_1185_, v___x_1186_, v___f_1187_, v___x_1188_, v___x_1189_, v___x_1190_, v_a_1191_, v_a_1192_, v_x_1193_, v___y_1194_, v___y_1195_);
lean_dec(v___y_1195_);
return v_res_1196_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__32(lean_object* v_toPure_1197_, lean_object* v_inst_1198_, lean_object* v_inst_1199_, lean_object* v_toBind_1200_, lean_object* v_reportDeprecated_1201_, lean_object* v___x_1202_, lean_object* v___x_1203_, lean_object* v___x_1204_, lean_object* v___x_1205_, lean_object* v___x_1206_, lean_object* v___x_1207_, lean_object* v___x_1208_, lean_object* v___f_1209_, lean_object* v___x_1210_, lean_object* v___x_1211_, lean_object* v___x_1212_, lean_object* v_a_1213_, lean_object* v_ids_1214_, lean_object* v_ref_1215_, lean_object* v___f_1216_, lean_object* v_a_1217_){
_start:
{
lean_object* v___x_1218_; lean_object* v___f_1219_; lean_object* v___f_1220_; size_t v_sz_1221_; size_t v___x_1222_; lean_object* v___x_4099__overap_1223_; lean_object* v___x_1224_; lean_object* v___x_1225_; 
v___x_1218_ = lean_box(0);
v___f_1219_ = lean_alloc_closure((void*)(l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__8), 3, 2);
lean_closure_set(v___f_1219_, 0, v___x_1218_);
lean_closure_set(v___f_1219_, 1, v_toPure_1197_);
lean_inc_ref(v___x_1202_);
lean_inc(v_toBind_1200_);
v___f_1220_ = lean_alloc_closure((void*)(l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__31___boxed), 22, 18);
lean_closure_set(v___f_1220_, 0, v_inst_1198_);
lean_closure_set(v___f_1220_, 1, v_inst_1199_);
lean_closure_set(v___f_1220_, 2, v_toBind_1200_);
lean_closure_set(v___f_1220_, 3, v___f_1219_);
lean_closure_set(v___f_1220_, 4, v_reportDeprecated_1201_);
lean_closure_set(v___f_1220_, 5, v___x_1218_);
lean_closure_set(v___f_1220_, 6, v___x_1202_);
lean_closure_set(v___f_1220_, 7, v___x_1203_);
lean_closure_set(v___f_1220_, 8, v___x_1204_);
lean_closure_set(v___f_1220_, 9, v___x_1205_);
lean_closure_set(v___f_1220_, 10, v___x_1206_);
lean_closure_set(v___f_1220_, 11, v___x_1207_);
lean_closure_set(v___f_1220_, 12, v___x_1208_);
lean_closure_set(v___f_1220_, 13, v___f_1209_);
lean_closure_set(v___f_1220_, 14, v___x_1210_);
lean_closure_set(v___f_1220_, 15, v___x_1211_);
lean_closure_set(v___f_1220_, 16, v___x_1212_);
lean_closure_set(v___f_1220_, 17, v_a_1213_);
v_sz_1221_ = lean_array_size(v_ids_1214_);
v___x_1222_ = ((size_t)0ULL);
v___x_4099__overap_1223_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_1202_, v_ids_1214_, v___f_1220_, v_sz_1221_, v___x_1222_, v___x_1218_);
v___x_1224_ = lean_apply_1(v___x_4099__overap_1223_, v_ref_1215_);
v___x_1225_ = lean_apply_4(v_toBind_1200_, lean_box(0), lean_box(0), v___x_1224_, v___f_1216_);
return v___x_1225_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__32___boxed(lean_object** _args){
lean_object* v_toPure_1226_ = _args[0];
lean_object* v_inst_1227_ = _args[1];
lean_object* v_inst_1228_ = _args[2];
lean_object* v_toBind_1229_ = _args[3];
lean_object* v_reportDeprecated_1230_ = _args[4];
lean_object* v___x_1231_ = _args[5];
lean_object* v___x_1232_ = _args[6];
lean_object* v___x_1233_ = _args[7];
lean_object* v___x_1234_ = _args[8];
lean_object* v___x_1235_ = _args[9];
lean_object* v___x_1236_ = _args[10];
lean_object* v___x_1237_ = _args[11];
lean_object* v___f_1238_ = _args[12];
lean_object* v___x_1239_ = _args[13];
lean_object* v___x_1240_ = _args[14];
lean_object* v___x_1241_ = _args[15];
lean_object* v_a_1242_ = _args[16];
lean_object* v_ids_1243_ = _args[17];
lean_object* v_ref_1244_ = _args[18];
lean_object* v___f_1245_ = _args[19];
lean_object* v_a_1246_ = _args[20];
_start:
{
lean_object* v_res_1247_; 
v_res_1247_ = l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__32(v_toPure_1226_, v_inst_1227_, v_inst_1228_, v_toBind_1229_, v_reportDeprecated_1230_, v___x_1231_, v___x_1232_, v___x_1233_, v___x_1234_, v___x_1235_, v___x_1236_, v___x_1237_, v___f_1238_, v___x_1239_, v___x_1240_, v___x_1241_, v_a_1242_, v_ids_1243_, v_ref_1244_, v___f_1245_, v_a_1246_);
return v_res_1247_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__33(lean_object* v_toPure_1248_, lean_object* v_inst_1249_, lean_object* v_inst_1250_, lean_object* v_toBind_1251_, lean_object* v_reportDeprecated_1252_, lean_object* v___x_1253_, lean_object* v___x_1254_, lean_object* v___x_1255_, lean_object* v___x_1256_, lean_object* v___x_1257_, lean_object* v___x_1258_, lean_object* v___x_1259_, lean_object* v___f_1260_, lean_object* v___x_1261_, lean_object* v___x_1262_, lean_object* v___x_1263_, lean_object* v_ids_1264_, lean_object* v_ref_1265_, lean_object* v___f_1266_, lean_object* v_ns_1267_, lean_object* v_a_1268_){
_start:
{
lean_object* v___f_1269_; lean_object* v___x_4116__overap_1270_; lean_object* v___x_1271_; lean_object* v___x_1272_; 
lean_inc(v_ref_1265_);
lean_inc(v_a_1268_);
lean_inc_ref(v___x_1263_);
lean_inc_ref(v___x_1262_);
lean_inc_ref(v___x_1261_);
lean_inc(v___f_1260_);
lean_inc_ref(v___x_1255_);
lean_inc_ref(v___x_1253_);
lean_inc(v_toBind_1251_);
v___f_1269_ = lean_alloc_closure((void*)(l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__32___boxed), 21, 20);
lean_closure_set(v___f_1269_, 0, v_toPure_1248_);
lean_closure_set(v___f_1269_, 1, v_inst_1249_);
lean_closure_set(v___f_1269_, 2, v_inst_1250_);
lean_closure_set(v___f_1269_, 3, v_toBind_1251_);
lean_closure_set(v___f_1269_, 4, v_reportDeprecated_1252_);
lean_closure_set(v___f_1269_, 5, v___x_1253_);
lean_closure_set(v___f_1269_, 6, v___x_1254_);
lean_closure_set(v___f_1269_, 7, v___x_1255_);
lean_closure_set(v___f_1269_, 8, v___x_1256_);
lean_closure_set(v___f_1269_, 9, v___x_1257_);
lean_closure_set(v___f_1269_, 10, v___x_1258_);
lean_closure_set(v___f_1269_, 11, v___x_1259_);
lean_closure_set(v___f_1269_, 12, v___f_1260_);
lean_closure_set(v___f_1269_, 13, v___x_1261_);
lean_closure_set(v___f_1269_, 14, v___x_1262_);
lean_closure_set(v___f_1269_, 15, v___x_1263_);
lean_closure_set(v___f_1269_, 16, v_a_1268_);
lean_closure_set(v___f_1269_, 17, v_ids_1264_);
lean_closure_set(v___f_1269_, 18, v_ref_1265_);
lean_closure_set(v___f_1269_, 19, v___f_1266_);
v___x_4116__overap_1270_ = l_Lean_Linter_checkAmbiguousOpen___redArg(v___x_1253_, v___x_1255_, v___x_1262_, v___x_1261_, v___f_1260_, v___x_1263_, v_ns_1267_, v_a_1268_);
v___x_1271_ = lean_apply_1(v___x_4116__overap_1270_, v_ref_1265_);
v___x_1272_ = lean_apply_4(v_toBind_1251_, lean_box(0), lean_box(0), v___x_1271_, v___f_1269_);
return v___x_1272_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__33___boxed(lean_object** _args){
lean_object* v_toPure_1273_ = _args[0];
lean_object* v_inst_1274_ = _args[1];
lean_object* v_inst_1275_ = _args[2];
lean_object* v_toBind_1276_ = _args[3];
lean_object* v_reportDeprecated_1277_ = _args[4];
lean_object* v___x_1278_ = _args[5];
lean_object* v___x_1279_ = _args[6];
lean_object* v___x_1280_ = _args[7];
lean_object* v___x_1281_ = _args[8];
lean_object* v___x_1282_ = _args[9];
lean_object* v___x_1283_ = _args[10];
lean_object* v___x_1284_ = _args[11];
lean_object* v___f_1285_ = _args[12];
lean_object* v___x_1286_ = _args[13];
lean_object* v___x_1287_ = _args[14];
lean_object* v___x_1288_ = _args[15];
lean_object* v_ids_1289_ = _args[16];
lean_object* v_ref_1290_ = _args[17];
lean_object* v___f_1291_ = _args[18];
lean_object* v_ns_1292_ = _args[19];
lean_object* v_a_1293_ = _args[20];
_start:
{
lean_object* v_res_1294_; 
v_res_1294_ = l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__33(v_toPure_1273_, v_inst_1274_, v_inst_1275_, v_toBind_1276_, v_reportDeprecated_1277_, v___x_1278_, v___x_1279_, v___x_1280_, v___x_1281_, v___x_1282_, v___x_1283_, v___x_1284_, v___f_1285_, v___x_1286_, v___x_1287_, v___x_1288_, v_ids_1289_, v_ref_1290_, v___f_1291_, v_ns_1292_, v_a_1293_);
return v_res_1294_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__36(lean_object* v___x_1295_, lean_object* v___x_1296_, lean_object* v___f_1297_, lean_object* v_toBind_1298_, lean_object* v___f_1299_, lean_object* v_a_1300_, lean_object* v_x_1301_, lean_object* v___y_1302_, lean_object* v___y_1303_){
_start:
{
lean_object* v___x_4131__overap_1304_; lean_object* v___x_1305_; lean_object* v___x_1306_; 
v___x_4131__overap_1304_ = l_Lean_activateScoped___redArg(v___x_1295_, v___x_1296_, v___f_1297_, v_a_1300_);
lean_inc(v___y_1303_);
v___x_1305_ = lean_apply_1(v___x_4131__overap_1304_, v___y_1303_);
v___x_1306_ = lean_apply_4(v_toBind_1298_, lean_box(0), lean_box(0), v___x_1305_, v___f_1299_);
return v___x_1306_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__36___boxed(lean_object* v___x_1307_, lean_object* v___x_1308_, lean_object* v___f_1309_, lean_object* v_toBind_1310_, lean_object* v___f_1311_, lean_object* v_a_1312_, lean_object* v_x_1313_, lean_object* v___y_1314_, lean_object* v___y_1315_){
_start:
{
lean_object* v_res_1316_; 
v_res_1316_ = l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__36(v___x_1307_, v___x_1308_, v___f_1309_, v_toBind_1310_, v___f_1311_, v_a_1312_, v_x_1313_, v___y_1314_, v___y_1315_);
lean_dec(v___y_1315_);
return v_res_1316_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__35(lean_object* v___x_1317_, lean_object* v_a_1318_, lean_object* v___f_1319_, lean_object* v___x_1320_, lean_object* v___y_1321_, lean_object* v_toBind_1322_, lean_object* v___f_1323_, lean_object* v_a_1324_){
_start:
{
lean_object* v___f_1325_; lean_object* v___f_1326_; lean_object* v___f_1327_; lean_object* v___f_1328_; lean_object* v___f_1329_; lean_object* v___f_1330_; lean_object* v___f_1331_; lean_object* v___x_4141__overap_1332_; lean_object* v___x_1333_; lean_object* v___x_1334_; 
v___f_1325_ = lean_ctor_get(v___x_1317_, 0);
lean_inc_ref(v___f_1325_);
v___f_1326_ = lean_ctor_get(v___x_1317_, 1);
lean_inc(v___f_1326_);
lean_dec_ref(v___x_1317_);
v___f_1327_ = lean_ctor_get(v___f_1325_, 0);
lean_inc_ref(v___f_1327_);
v___f_1328_ = lean_ctor_get(v___f_1325_, 1);
lean_inc(v___f_1328_);
v___f_1329_ = lean_ctor_get(v___f_1325_, 2);
lean_inc(v___f_1329_);
v___f_1330_ = lean_ctor_get(v___f_1325_, 3);
lean_inc(v___f_1330_);
v___f_1331_ = lean_ctor_get(v___f_1325_, 4);
lean_inc(v___f_1331_);
lean_dec_ref(v___f_1325_);
lean_inc(v_a_1318_);
v___x_4141__overap_1332_ = l_List_forIn_x27_loop___flat___redArg(v___f_1327_, v___f_1328_, v___f_1329_, v___f_1330_, v___f_1331_, v___f_1326_, v_a_1318_, v___f_1319_, v_a_1318_, v___x_1320_);
lean_dec(v_a_1318_);
lean_inc(v___y_1321_);
v___x_1333_ = lean_apply_1(v___x_4141__overap_1332_, v___y_1321_);
v___x_1334_ = lean_apply_4(v_toBind_1322_, lean_box(0), lean_box(0), v___x_1333_, v___f_1323_);
return v___x_1334_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__35___boxed(lean_object* v___x_1335_, lean_object* v_a_1336_, lean_object* v___f_1337_, lean_object* v___x_1338_, lean_object* v___y_1339_, lean_object* v_toBind_1340_, lean_object* v___f_1341_, lean_object* v_a_1342_){
_start:
{
lean_object* v_res_1343_; 
v_res_1343_ = l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__35(v___x_1335_, v_a_1336_, v___f_1337_, v___x_1338_, v___y_1339_, v_toBind_1340_, v___f_1341_, v_a_1342_);
lean_dec(v___y_1339_);
return v_res_1343_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__34(lean_object* v___x_1344_, lean_object* v___f_1345_, lean_object* v___x_1346_, lean_object* v___y_1347_, lean_object* v_toBind_1348_, lean_object* v___f_1349_, lean_object* v___x_1350_, lean_object* v___x_1351_, lean_object* v___x_1352_, lean_object* v___f_1353_, lean_object* v___x_1354_, lean_object* v_a_1355_, lean_object* v_a_1356_){
_start:
{
lean_object* v___f_1357_; lean_object* v___x_4154__overap_1358_; lean_object* v___x_1359_; lean_object* v___x_1360_; 
lean_inc(v_toBind_1348_);
lean_inc_n(v___y_1347_, 2);
lean_inc(v_a_1356_);
lean_inc_ref(v___x_1344_);
v___f_1357_ = lean_alloc_closure((void*)(l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__35___boxed), 8, 7);
lean_closure_set(v___f_1357_, 0, v___x_1344_);
lean_closure_set(v___f_1357_, 1, v_a_1356_);
lean_closure_set(v___f_1357_, 2, v___f_1345_);
lean_closure_set(v___f_1357_, 3, v___x_1346_);
lean_closure_set(v___f_1357_, 4, v___y_1347_);
lean_closure_set(v___f_1357_, 5, v_toBind_1348_);
lean_closure_set(v___f_1357_, 6, v___f_1349_);
v___x_4154__overap_1358_ = l_Lean_Linter_checkAmbiguousOpen___redArg(v___x_1344_, v___x_1350_, v___x_1351_, v___x_1352_, v___f_1353_, v___x_1354_, v_a_1355_, v_a_1356_);
v___x_1359_ = lean_apply_1(v___x_4154__overap_1358_, v___y_1347_);
v___x_1360_ = lean_apply_4(v_toBind_1348_, lean_box(0), lean_box(0), v___x_1359_, v___f_1357_);
return v___x_1360_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__34___boxed(lean_object* v___x_1361_, lean_object* v___f_1362_, lean_object* v___x_1363_, lean_object* v___y_1364_, lean_object* v_toBind_1365_, lean_object* v___f_1366_, lean_object* v___x_1367_, lean_object* v___x_1368_, lean_object* v___x_1369_, lean_object* v___f_1370_, lean_object* v___x_1371_, lean_object* v_a_1372_, lean_object* v_a_1373_){
_start:
{
lean_object* v_res_1374_; 
v_res_1374_ = l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__34(v___x_1361_, v___f_1362_, v___x_1363_, v___y_1364_, v_toBind_1365_, v___f_1366_, v___x_1367_, v___x_1368_, v___x_1369_, v___f_1370_, v___x_1371_, v_a_1372_, v_a_1373_);
lean_dec(v___y_1364_);
return v_res_1374_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__37(lean_object* v___x_1375_, lean_object* v___f_1376_, lean_object* v___x_1377_, lean_object* v_toBind_1378_, lean_object* v___f_1379_, lean_object* v___x_1380_, lean_object* v___x_1381_, lean_object* v___x_1382_, lean_object* v___f_1383_, lean_object* v___x_1384_, lean_object* v___x_1385_, lean_object* v_a_1386_, lean_object* v_x_1387_, lean_object* v___y_1388_, lean_object* v___y_1389_){
_start:
{
lean_object* v___f_1390_; lean_object* v___x_4170__overap_1391_; lean_object* v___x_1392_; lean_object* v___x_1393_; 
lean_inc(v_a_1386_);
lean_inc_ref(v___x_1384_);
lean_inc_ref(v___x_1380_);
lean_inc(v_toBind_1378_);
lean_inc_n(v___y_1389_, 2);
lean_inc_ref(v___x_1375_);
v___f_1390_ = lean_alloc_closure((void*)(l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__34___boxed), 13, 12);
lean_closure_set(v___f_1390_, 0, v___x_1375_);
lean_closure_set(v___f_1390_, 1, v___f_1376_);
lean_closure_set(v___f_1390_, 2, v___x_1377_);
lean_closure_set(v___f_1390_, 3, v___y_1389_);
lean_closure_set(v___f_1390_, 4, v_toBind_1378_);
lean_closure_set(v___f_1390_, 5, v___f_1379_);
lean_closure_set(v___f_1390_, 6, v___x_1380_);
lean_closure_set(v___f_1390_, 7, v___x_1381_);
lean_closure_set(v___f_1390_, 8, v___x_1382_);
lean_closure_set(v___f_1390_, 9, v___f_1383_);
lean_closure_set(v___f_1390_, 10, v___x_1384_);
lean_closure_set(v___f_1390_, 11, v_a_1386_);
v___x_4170__overap_1391_ = l_Lean_resolveNamespace___redArg(v___x_1375_, v___x_1384_, v___x_1380_, v___x_1385_, v_a_1386_);
v___x_1392_ = lean_apply_1(v___x_4170__overap_1391_, v___y_1389_);
v___x_1393_ = lean_apply_4(v_toBind_1378_, lean_box(0), lean_box(0), v___x_1392_, v___f_1390_);
return v___x_1393_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__37___boxed(lean_object* v___x_1394_, lean_object* v___f_1395_, lean_object* v___x_1396_, lean_object* v_toBind_1397_, lean_object* v___f_1398_, lean_object* v___x_1399_, lean_object* v___x_1400_, lean_object* v___x_1401_, lean_object* v___f_1402_, lean_object* v___x_1403_, lean_object* v___x_1404_, lean_object* v_a_1405_, lean_object* v_x_1406_, lean_object* v___y_1407_, lean_object* v___y_1408_){
_start:
{
lean_object* v_res_1409_; 
v_res_1409_ = l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__37(v___x_1394_, v___f_1395_, v___x_1396_, v_toBind_1397_, v___f_1398_, v___x_1399_, v___x_1400_, v___x_1401_, v___f_1402_, v___x_1403_, v___x_1404_, v_a_1405_, v_x_1406_, v___y_1407_, v___y_1408_);
lean_dec(v___y_1408_);
return v_res_1409_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__40(lean_object* v___x_1410_, lean_object* v___x_1411_, lean_object* v___f_1412_, lean_object* v_a_1413_, lean_object* v___y_1414_, lean_object* v_toBind_1415_, lean_object* v___f_1416_, lean_object* v_a_1417_){
_start:
{
lean_object* v___x_4183__overap_1418_; lean_object* v___x_1419_; lean_object* v___x_1420_; 
v___x_4183__overap_1418_ = l_Lean_activateScoped___redArg(v___x_1410_, v___x_1411_, v___f_1412_, v_a_1413_);
lean_inc(v___y_1414_);
v___x_1419_ = lean_apply_1(v___x_4183__overap_1418_, v___y_1414_);
v___x_1420_ = lean_apply_4(v_toBind_1415_, lean_box(0), lean_box(0), v___x_1419_, v___f_1416_);
return v___x_1420_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__40___boxed(lean_object* v___x_1421_, lean_object* v___x_1422_, lean_object* v___f_1423_, lean_object* v_a_1424_, lean_object* v___y_1425_, lean_object* v_toBind_1426_, lean_object* v___f_1427_, lean_object* v_a_1428_){
_start:
{
lean_object* v_res_1429_; 
v_res_1429_ = l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__40(v___x_1421_, v___x_1422_, v___f_1423_, v_a_1424_, v___y_1425_, v_toBind_1426_, v___f_1427_, v_a_1428_);
lean_dec(v___y_1425_);
return v_res_1429_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__38(lean_object* v___x_1430_, lean_object* v___x_1431_, lean_object* v___f_1432_, lean_object* v_toBind_1433_, lean_object* v___f_1434_, lean_object* v___x_1435_, lean_object* v_inst_1436_, lean_object* v_a_1437_, lean_object* v_x_1438_, lean_object* v___y_1439_, lean_object* v___y_1440_){
_start:
{
lean_object* v___f_1441_; lean_object* v___x_1442_; lean_object* v___x_1443_; lean_object* v___x_1444_; 
lean_inc(v_toBind_1433_);
lean_inc(v___y_1440_);
lean_inc(v_a_1437_);
v___f_1441_ = lean_alloc_closure((void*)(l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__40___boxed), 8, 7);
lean_closure_set(v___f_1441_, 0, v___x_1430_);
lean_closure_set(v___f_1441_, 1, v___x_1431_);
lean_closure_set(v___f_1441_, 2, v___f_1432_);
lean_closure_set(v___f_1441_, 3, v_a_1437_);
lean_closure_set(v___f_1441_, 4, v___y_1440_);
lean_closure_set(v___f_1441_, 5, v_toBind_1433_);
lean_closure_set(v___f_1441_, 6, v___f_1434_);
v___x_1442_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1442_, 0, v_a_1437_);
lean_ctor_set(v___x_1442_, 1, v___x_1435_);
v___x_1443_ = l___private_Lean_Elab_Open_0__Lean_Elab_OpenDecl_addOpenDecl___redArg(v_inst_1436_, v___x_1442_, v___y_1440_);
v___x_1444_ = lean_apply_4(v_toBind_1433_, lean_box(0), lean_box(0), v___x_1443_, v___f_1441_);
return v___x_1444_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__38___boxed(lean_object* v___x_1445_, lean_object* v___x_1446_, lean_object* v___f_1447_, lean_object* v_toBind_1448_, lean_object* v___f_1449_, lean_object* v___x_1450_, lean_object* v_inst_1451_, lean_object* v_a_1452_, lean_object* v_x_1453_, lean_object* v___y_1454_, lean_object* v___y_1455_){
_start:
{
lean_object* v_res_1456_; 
v_res_1456_ = l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__38(v___x_1445_, v___x_1446_, v___f_1447_, v_toBind_1448_, v___f_1449_, v___x_1450_, v_inst_1451_, v_a_1452_, v_x_1453_, v___y_1454_, v___y_1455_);
lean_dec(v___y_1455_);
return v_res_1456_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__44(lean_object* v_toPure_1465_, lean_object* v_inst_1466_, lean_object* v_toBind_1467_, uint8_t v___x_1468_, lean_object* v___x_1469_, lean_object* v___x_1470_, lean_object* v___x_1471_, lean_object* v_stx_1472_, lean_object* v___f_1473_, lean_object* v___x_1474_, lean_object* v___x_1475_, lean_object* v___f_1476_, lean_object* v___f_1477_, lean_object* v_inst_1478_, lean_object* v_reportDeprecated_1479_, lean_object* v___x_1480_, lean_object* v___x_1481_, lean_object* v___x_1482_, lean_object* v___x_1483_, lean_object* v___x_1484_, lean_object* v___x_1485_, lean_object* v___f_1486_, lean_object* v___x_1487_, lean_object* v___x_1488_, lean_object* v___x_1489_, lean_object* v___f_1490_, lean_object* v___f_1491_, lean_object* v_ref_1492_){
_start:
{
lean_object* v___f_1493_; 
lean_inc(v_toBind_1467_);
lean_inc(v_inst_1466_);
lean_inc(v_ref_1492_);
lean_inc(v_toPure_1465_);
v___f_1493_ = lean_alloc_closure((void*)(l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__5), 5, 4);
lean_closure_set(v___f_1493_, 0, v_toPure_1465_);
lean_closure_set(v___f_1493_, 1, v_ref_1492_);
lean_closure_set(v___f_1493_, 2, v_inst_1466_);
lean_closure_set(v___f_1493_, 3, v_toBind_1467_);
if (v___x_1468_ == 0)
{
lean_object* v___x_1494_; lean_object* v___x_1495_; uint8_t v___x_1496_; 
v___x_1494_ = ((lean_object*)(l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__44___closed__0));
lean_inc_ref(v___x_1471_);
lean_inc_ref(v___x_1470_);
lean_inc_ref(v___x_1469_);
v___x_1495_ = l_Lean_Name_mkStr4(v___x_1469_, v___x_1470_, v___x_1471_, v___x_1494_);
lean_inc(v_stx_1472_);
v___x_1496_ = l_Lean_Syntax_isOfKind(v_stx_1472_, v___x_1495_);
lean_dec(v___x_1495_);
if (v___x_1496_ == 0)
{
lean_object* v___x_1497_; lean_object* v___x_1498_; uint8_t v___x_1499_; 
v___x_1497_ = ((lean_object*)(l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__44___closed__1));
lean_inc_ref(v___x_1471_);
lean_inc_ref(v___x_1470_);
lean_inc_ref(v___x_1469_);
v___x_1498_ = l_Lean_Name_mkStr4(v___x_1469_, v___x_1470_, v___x_1471_, v___x_1497_);
lean_inc(v_stx_1472_);
v___x_1499_ = l_Lean_Syntax_isOfKind(v_stx_1472_, v___x_1498_);
lean_dec(v___x_1498_);
if (v___x_1499_ == 0)
{
lean_object* v___x_1500_; lean_object* v___x_1501_; uint8_t v___x_1502_; 
v___x_1500_ = ((lean_object*)(l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__44___closed__2));
lean_inc_ref(v___x_1471_);
lean_inc_ref(v___x_1470_);
lean_inc_ref(v___x_1469_);
v___x_1501_ = l_Lean_Name_mkStr4(v___x_1469_, v___x_1470_, v___x_1471_, v___x_1500_);
lean_inc(v_stx_1472_);
v___x_1502_ = l_Lean_Syntax_isOfKind(v_stx_1472_, v___x_1501_);
lean_dec(v___x_1501_);
if (v___x_1502_ == 0)
{
lean_object* v___x_1503_; lean_object* v___x_1504_; uint8_t v___x_1505_; 
lean_dec(v___f_1491_);
lean_dec_ref(v___f_1490_);
v___x_1503_ = ((lean_object*)(l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__44___closed__3));
lean_inc_ref(v___x_1471_);
lean_inc_ref(v___x_1470_);
lean_inc_ref(v___x_1469_);
v___x_1504_ = l_Lean_Name_mkStr4(v___x_1469_, v___x_1470_, v___x_1471_, v___x_1503_);
lean_inc(v_stx_1472_);
v___x_1505_ = l_Lean_Syntax_isOfKind(v_stx_1472_, v___x_1504_);
lean_dec(v___x_1504_);
if (v___x_1505_ == 0)
{
lean_object* v___f_1506_; lean_object* v___x_4274__overap_1507_; lean_object* v___x_1508_; lean_object* v___x_1509_; lean_object* v___x_1510_; 
lean_dec_ref(v___x_1489_);
lean_dec_ref(v___x_1488_);
lean_dec_ref(v___x_1487_);
lean_dec(v___f_1486_);
lean_dec(v___x_1485_);
lean_dec_ref(v___x_1484_);
lean_dec_ref(v___x_1483_);
lean_dec_ref(v___x_1482_);
lean_dec_ref(v___x_1481_);
lean_dec_ref(v___x_1480_);
lean_dec(v_reportDeprecated_1479_);
lean_dec_ref(v_inst_1478_);
lean_dec_ref(v___f_1477_);
lean_dec_ref(v___f_1476_);
lean_dec_ref(v___x_1475_);
lean_dec(v_stx_1472_);
lean_dec_ref(v___x_1471_);
lean_dec_ref(v___x_1470_);
lean_dec_ref(v___x_1469_);
lean_dec(v_inst_1466_);
lean_dec(v_toPure_1465_);
lean_inc(v_ref_1492_);
v___f_1506_ = lean_alloc_closure((void*)(l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__6), 3, 2);
lean_closure_set(v___f_1506_, 0, v___f_1473_);
lean_closure_set(v___f_1506_, 1, v_ref_1492_);
v___x_4274__overap_1507_ = l_Lean_Elab_throwUnsupportedSyntax___redArg(v___x_1474_);
v___x_1508_ = lean_apply_1(v___x_4274__overap_1507_, v_ref_1492_);
lean_inc(v_toBind_1467_);
v___x_1509_ = lean_apply_4(v_toBind_1467_, lean_box(0), lean_box(0), v___x_1508_, v___f_1506_);
v___x_1510_ = lean_apply_4(v_toBind_1467_, lean_box(0), lean_box(0), v___x_1509_, v___f_1493_);
return v___x_1510_;
}
else
{
lean_object* v___f_1511_; lean_object* v___f_1512_; lean_object* v___x_1513_; lean_object* v_nsStx_1514_; lean_object* v___x_1515_; lean_object* v___f_1516_; lean_object* v___y_1518_; lean_object* v___x_1538_; lean_object* v___x_1539_; lean_object* v___x_1540_; lean_object* v___x_1541_; lean_object* v___x_1542_; uint8_t v___x_1543_; 
lean_inc_n(v_ref_1492_, 2);
lean_inc(v___f_1473_);
v___f_1511_ = lean_alloc_closure((void*)(l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__7), 3, 2);
lean_closure_set(v___f_1511_, 0, v___f_1473_);
lean_closure_set(v___f_1511_, 1, v_ref_1492_);
v___f_1512_ = lean_alloc_closure((void*)(l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__6), 3, 2);
lean_closure_set(v___f_1512_, 0, v___f_1473_);
lean_closure_set(v___f_1512_, 1, v_ref_1492_);
v___x_1513_ = lean_unsigned_to_nat(0u);
v_nsStx_1514_ = l_Lean_Syntax_getArg(v_stx_1472_, v___x_1513_);
v___x_1515_ = lean_unsigned_to_nat(2u);
v___f_1516_ = lean_alloc_closure((void*)(l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__9___boxed), 6, 5);
lean_closure_set(v___f_1516_, 0, v___x_1469_);
lean_closure_set(v___f_1516_, 1, v___x_1470_);
lean_closure_set(v___f_1516_, 2, v___x_1471_);
lean_closure_set(v___f_1516_, 3, v___x_1513_);
lean_closure_set(v___f_1516_, 4, v___x_1515_);
v___x_1538_ = l_Lean_Syntax_getArg(v_stx_1472_, v___x_1515_);
lean_dec(v_stx_1472_);
v___x_1539_ = l_Lean_Syntax_getArgs(v___x_1538_);
lean_dec(v___x_1538_);
v___x_1540_ = ((lean_object*)(l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__44___closed__4));
v___x_1541_ = lean_array_get_size(v___x_1539_);
v___x_1542_ = ((lean_object*)(l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__6___closed__9));
v___x_1543_ = lean_nat_dec_lt(v___x_1513_, v___x_1541_);
if (v___x_1543_ == 0)
{
lean_dec_ref(v___x_1539_);
v___y_1518_ = v___x_1540_;
goto v___jp_1517_;
}
else
{
lean_object* v___x_1544_; lean_object* v___x_1545_; lean_object* v___f_1546_; lean_object* v___x_1547_; lean_object* v___x_1548_; size_t v___x_1549_; size_t v___x_1550_; lean_object* v___x_1551_; lean_object* v_snd_1552_; 
v___x_1544_ = lean_box(v___x_1505_);
v___x_1545_ = lean_box(v___x_1502_);
v___f_1546_ = lean_alloc_closure((void*)(l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__19___boxed), 4, 2);
lean_closure_set(v___f_1546_, 0, v___x_1544_);
lean_closure_set(v___f_1546_, 1, v___x_1545_);
v___x_1547_ = lean_box(v___x_1543_);
v___x_1548_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1548_, 0, v___x_1547_);
lean_ctor_set(v___x_1548_, 1, v___x_1540_);
v___x_1549_ = ((size_t)0ULL);
v___x_1550_ = lean_usize_of_nat(v___x_1541_);
v___x_1551_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_1542_, v___f_1546_, v___x_1539_, v___x_1549_, v___x_1550_, v___x_1548_);
v_snd_1552_ = lean_ctor_get(v___x_1551_, 1);
lean_inc(v_snd_1552_);
lean_dec(v___x_1551_);
v___y_1518_ = v_snd_1552_;
goto v___jp_1517_;
}
v___jp_1517_:
{
size_t v_sz_1519_; size_t v___x_1520_; lean_object* v___x_1521_; 
v_sz_1519_ = lean_array_size(v___y_1518_);
v___x_1520_ = ((size_t)0ULL);
v___x_1521_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_1475_, v___f_1516_, v_sz_1519_, v___x_1520_, v___y_1518_);
if (lean_obj_tag(v___x_1521_) == 0)
{
lean_object* v___x_4286__overap_1522_; lean_object* v___x_1523_; lean_object* v___x_1524_; lean_object* v___x_1525_; 
lean_dec(v_nsStx_1514_);
lean_dec_ref(v___f_1511_);
lean_dec_ref(v___x_1489_);
lean_dec_ref(v___x_1488_);
lean_dec_ref(v___x_1487_);
lean_dec(v___f_1486_);
lean_dec(v___x_1485_);
lean_dec_ref(v___x_1484_);
lean_dec_ref(v___x_1483_);
lean_dec_ref(v___x_1482_);
lean_dec_ref(v___x_1481_);
lean_dec_ref(v___x_1480_);
lean_dec(v_reportDeprecated_1479_);
lean_dec_ref(v_inst_1478_);
lean_dec_ref(v___f_1477_);
lean_dec_ref(v___f_1476_);
lean_dec(v_inst_1466_);
lean_dec(v_toPure_1465_);
v___x_4286__overap_1522_ = l_Lean_Elab_throwUnsupportedSyntax___redArg(v___x_1474_);
v___x_1523_ = lean_apply_1(v___x_4286__overap_1522_, v_ref_1492_);
lean_inc(v_toBind_1467_);
v___x_1524_ = lean_apply_4(v_toBind_1467_, lean_box(0), lean_box(0), v___x_1523_, v___f_1512_);
v___x_1525_ = lean_apply_4(v_toBind_1467_, lean_box(0), lean_box(0), v___x_1524_, v___f_1493_);
return v___x_1525_;
}
else
{
lean_object* v_val_1526_; lean_object* v___x_1527_; size_t v_sz_1528_; lean_object* v_tos_1529_; lean_object* v_froms_1530_; lean_object* v___x_1531_; lean_object* v___x_1532_; lean_object* v___f_1533_; lean_object* v___x_4302__overap_1534_; lean_object* v___x_1535_; lean_object* v___x_1536_; lean_object* v___x_1537_; 
lean_dec_ref(v___f_1512_);
v_val_1526_ = lean_ctor_get(v___x_1521_, 0);
lean_inc_n(v_val_1526_, 2);
lean_dec_ref_known(v___x_1521_, 1);
v___x_1527_ = ((lean_object*)(l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg___lam__6___closed__9));
v_sz_1528_ = lean_array_size(v_val_1526_);
v_tos_1529_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_1527_, v___f_1476_, v_sz_1528_, v___x_1520_, v_val_1526_);
v_froms_1530_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_1527_, v___f_1477_, v_sz_1528_, v___x_1520_, v_val_1526_);
v___x_1531_ = lean_box(0);
v___x_1532_ = ((lean_object*)(l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__44___boxed__const__1));
lean_inc(v_nsStx_1514_);
lean_inc(v_ref_1492_);
lean_inc_ref(v___x_1489_);
lean_inc_ref(v___x_1483_);
lean_inc_ref(v___x_1482_);
lean_inc_ref(v___x_1480_);
lean_inc_n(v_toBind_1467_, 2);
v___f_1533_ = lean_alloc_closure((void*)(l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__18___boxed), 24, 23);
lean_closure_set(v___f_1533_, 0, v_froms_1530_);
lean_closure_set(v___f_1533_, 1, v_tos_1529_);
lean_closure_set(v___f_1533_, 2, v_toPure_1465_);
lean_closure_set(v___f_1533_, 3, v_inst_1478_);
lean_closure_set(v___f_1533_, 4, v_inst_1466_);
lean_closure_set(v___f_1533_, 5, v_toBind_1467_);
lean_closure_set(v___f_1533_, 6, v_reportDeprecated_1479_);
lean_closure_set(v___f_1533_, 7, v___x_1480_);
lean_closure_set(v___f_1533_, 8, v___x_1481_);
lean_closure_set(v___f_1533_, 9, v___x_1482_);
lean_closure_set(v___f_1533_, 10, v___x_1483_);
lean_closure_set(v___f_1533_, 11, v___x_1474_);
lean_closure_set(v___f_1533_, 12, v___x_1484_);
lean_closure_set(v___f_1533_, 13, v___x_1485_);
lean_closure_set(v___f_1533_, 14, v___f_1486_);
lean_closure_set(v___f_1533_, 15, v___x_1487_);
lean_closure_set(v___f_1533_, 16, v___x_1488_);
lean_closure_set(v___f_1533_, 17, v___x_1489_);
lean_closure_set(v___f_1533_, 18, v___x_1532_);
lean_closure_set(v___f_1533_, 19, v_ref_1492_);
lean_closure_set(v___f_1533_, 20, v___f_1511_);
lean_closure_set(v___f_1533_, 21, v___x_1531_);
lean_closure_set(v___f_1533_, 22, v_nsStx_1514_);
v___x_4302__overap_1534_ = l_Lean_resolveUniqueNamespace___redArg(v___x_1480_, v___x_1489_, v___x_1482_, v___x_1483_, v_nsStx_1514_);
v___x_1535_ = lean_apply_1(v___x_4302__overap_1534_, v_ref_1492_);
v___x_1536_ = lean_apply_4(v_toBind_1467_, lean_box(0), lean_box(0), v___x_1535_, v___f_1533_);
v___x_1537_ = lean_apply_4(v_toBind_1467_, lean_box(0), lean_box(0), v___x_1536_, v___f_1493_);
return v___x_1537_;
}
}
}
}
else
{
lean_object* v___f_1553_; lean_object* v___x_1554_; lean_object* v_nsStx_1555_; lean_object* v___x_1556_; lean_object* v___x_1557_; lean_object* v___x_1558_; lean_object* v_ids_1559_; lean_object* v___f_1560_; lean_object* v___x_4331__overap_1561_; lean_object* v___x_1562_; lean_object* v___x_1563_; lean_object* v___x_1564_; 
lean_dec(v_reportDeprecated_1479_);
lean_dec_ref(v___f_1477_);
lean_dec_ref(v___f_1476_);
lean_dec_ref(v___x_1475_);
lean_dec_ref(v___x_1471_);
lean_dec_ref(v___x_1470_);
lean_dec_ref(v___x_1469_);
lean_inc_n(v_ref_1492_, 2);
v___f_1553_ = lean_alloc_closure((void*)(l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__6), 3, 2);
lean_closure_set(v___f_1553_, 0, v___f_1473_);
lean_closure_set(v___f_1553_, 1, v_ref_1492_);
v___x_1554_ = lean_unsigned_to_nat(0u);
v_nsStx_1555_ = l_Lean_Syntax_getArg(v_stx_1472_, v___x_1554_);
v___x_1556_ = lean_unsigned_to_nat(2u);
v___x_1557_ = l_Lean_Syntax_getArg(v_stx_1472_, v___x_1556_);
lean_dec(v_stx_1472_);
v___x_1558_ = lean_box(0);
v_ids_1559_ = l_Lean_Syntax_getArgs(v___x_1557_);
lean_dec(v___x_1557_);
lean_inc(v_nsStx_1555_);
lean_inc_ref(v___x_1489_);
lean_inc_ref(v___x_1483_);
lean_inc_ref(v___x_1482_);
lean_inc_ref(v___x_1480_);
lean_inc_n(v_toBind_1467_, 2);
v___f_1560_ = lean_alloc_closure((void*)(l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__26___boxed), 23, 22);
lean_closure_set(v___f_1560_, 0, v_ids_1559_);
lean_closure_set(v___f_1560_, 1, v___f_1490_);
lean_closure_set(v___f_1560_, 2, v_inst_1466_);
lean_closure_set(v___f_1560_, 3, v_ref_1492_);
lean_closure_set(v___f_1560_, 4, v_toBind_1467_);
lean_closure_set(v___f_1560_, 5, v___f_1553_);
lean_closure_set(v___f_1560_, 6, v_toPure_1465_);
lean_closure_set(v___f_1560_, 7, v_inst_1478_);
lean_closure_set(v___f_1560_, 8, v___x_1480_);
lean_closure_set(v___f_1560_, 9, v___x_1481_);
lean_closure_set(v___f_1560_, 10, v___x_1482_);
lean_closure_set(v___f_1560_, 11, v___x_1483_);
lean_closure_set(v___f_1560_, 12, v___x_1474_);
lean_closure_set(v___f_1560_, 13, v___x_1484_);
lean_closure_set(v___f_1560_, 14, v___x_1485_);
lean_closure_set(v___f_1560_, 15, v___f_1486_);
lean_closure_set(v___f_1560_, 16, v___x_1487_);
lean_closure_set(v___f_1560_, 17, v___x_1488_);
lean_closure_set(v___f_1560_, 18, v___x_1489_);
lean_closure_set(v___f_1560_, 19, v___f_1491_);
lean_closure_set(v___f_1560_, 20, v___x_1558_);
lean_closure_set(v___f_1560_, 21, v_nsStx_1555_);
v___x_4331__overap_1561_ = l_Lean_resolveUniqueNamespace___redArg(v___x_1480_, v___x_1489_, v___x_1482_, v___x_1483_, v_nsStx_1555_);
v___x_1562_ = lean_apply_1(v___x_4331__overap_1561_, v_ref_1492_);
v___x_1563_ = lean_apply_4(v_toBind_1467_, lean_box(0), lean_box(0), v___x_1562_, v___f_1560_);
v___x_1564_ = lean_apply_4(v_toBind_1467_, lean_box(0), lean_box(0), v___x_1563_, v___f_1493_);
return v___x_1564_;
}
}
else
{
lean_object* v___f_1565_; lean_object* v___x_1566_; lean_object* v_ns_1567_; lean_object* v___x_1568_; lean_object* v___x_1569_; lean_object* v_ids_1570_; lean_object* v___f_1571_; lean_object* v___x_4339__overap_1572_; lean_object* v___x_1573_; lean_object* v___x_1574_; lean_object* v___x_1575_; 
lean_dec(v___f_1491_);
lean_dec_ref(v___f_1490_);
lean_dec_ref(v___f_1477_);
lean_dec_ref(v___f_1476_);
lean_dec_ref(v___x_1475_);
lean_dec_ref(v___x_1471_);
lean_dec_ref(v___x_1470_);
lean_dec_ref(v___x_1469_);
lean_inc_n(v_ref_1492_, 2);
v___f_1565_ = lean_alloc_closure((void*)(l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__7), 3, 2);
lean_closure_set(v___f_1565_, 0, v___f_1473_);
lean_closure_set(v___f_1565_, 1, v_ref_1492_);
v___x_1566_ = lean_unsigned_to_nat(0u);
v_ns_1567_ = l_Lean_Syntax_getArg(v_stx_1472_, v___x_1566_);
v___x_1568_ = lean_unsigned_to_nat(2u);
v___x_1569_ = l_Lean_Syntax_getArg(v_stx_1472_, v___x_1568_);
lean_dec(v_stx_1472_);
v_ids_1570_ = l_Lean_Syntax_getArgs(v___x_1569_);
lean_dec(v___x_1569_);
lean_inc(v_ns_1567_);
lean_inc_ref(v___x_1489_);
lean_inc_ref(v___x_1483_);
lean_inc_ref(v___x_1482_);
lean_inc_ref(v___x_1480_);
lean_inc_n(v_toBind_1467_, 2);
v___f_1571_ = lean_alloc_closure((void*)(l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__33___boxed), 21, 20);
lean_closure_set(v___f_1571_, 0, v_toPure_1465_);
lean_closure_set(v___f_1571_, 1, v_inst_1478_);
lean_closure_set(v___f_1571_, 2, v_inst_1466_);
lean_closure_set(v___f_1571_, 3, v_toBind_1467_);
lean_closure_set(v___f_1571_, 4, v_reportDeprecated_1479_);
lean_closure_set(v___f_1571_, 5, v___x_1480_);
lean_closure_set(v___f_1571_, 6, v___x_1481_);
lean_closure_set(v___f_1571_, 7, v___x_1482_);
lean_closure_set(v___f_1571_, 8, v___x_1483_);
lean_closure_set(v___f_1571_, 9, v___x_1474_);
lean_closure_set(v___f_1571_, 10, v___x_1484_);
lean_closure_set(v___f_1571_, 11, v___x_1485_);
lean_closure_set(v___f_1571_, 12, v___f_1486_);
lean_closure_set(v___f_1571_, 13, v___x_1487_);
lean_closure_set(v___f_1571_, 14, v___x_1488_);
lean_closure_set(v___f_1571_, 15, v___x_1489_);
lean_closure_set(v___f_1571_, 16, v_ids_1570_);
lean_closure_set(v___f_1571_, 17, v_ref_1492_);
lean_closure_set(v___f_1571_, 18, v___f_1565_);
lean_closure_set(v___f_1571_, 19, v_ns_1567_);
v___x_4339__overap_1572_ = l_Lean_resolveNamespace___redArg(v___x_1480_, v___x_1489_, v___x_1482_, v___x_1483_, v_ns_1567_);
v___x_1573_ = lean_apply_1(v___x_4339__overap_1572_, v_ref_1492_);
v___x_1574_ = lean_apply_4(v_toBind_1467_, lean_box(0), lean_box(0), v___x_1573_, v___f_1571_);
v___x_1575_ = lean_apply_4(v_toBind_1467_, lean_box(0), lean_box(0), v___x_1574_, v___f_1493_);
return v___x_1575_;
}
}
else
{
lean_object* v___f_1576_; lean_object* v___x_1577_; lean_object* v___x_1578_; lean_object* v_nss_1579_; lean_object* v___x_1580_; lean_object* v___f_1581_; lean_object* v___f_1582_; lean_object* v___f_1583_; size_t v_sz_1584_; size_t v___x_1585_; lean_object* v___x_4351__overap_1586_; lean_object* v___x_1587_; lean_object* v___x_1588_; lean_object* v___x_1589_; 
lean_dec_ref(v___f_1490_);
lean_dec(v___x_1485_);
lean_dec_ref(v___x_1484_);
lean_dec_ref(v___x_1481_);
lean_dec(v_reportDeprecated_1479_);
lean_dec_ref(v_inst_1478_);
lean_dec_ref(v___f_1477_);
lean_dec_ref(v___f_1476_);
lean_dec_ref(v___x_1475_);
lean_dec_ref(v___x_1474_);
lean_dec_ref(v___x_1471_);
lean_dec_ref(v___x_1470_);
lean_dec_ref(v___x_1469_);
lean_dec(v_inst_1466_);
lean_inc(v_ref_1492_);
v___f_1576_ = lean_alloc_closure((void*)(l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__7), 3, 2);
lean_closure_set(v___f_1576_, 0, v___f_1473_);
lean_closure_set(v___f_1576_, 1, v_ref_1492_);
v___x_1577_ = lean_unsigned_to_nat(1u);
v___x_1578_ = l_Lean_Syntax_getArg(v_stx_1472_, v___x_1577_);
lean_dec(v_stx_1472_);
v_nss_1579_ = l_Lean_Syntax_getArgs(v___x_1578_);
lean_dec(v___x_1578_);
v___x_1580_ = lean_box(0);
v___f_1581_ = lean_alloc_closure((void*)(l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__8), 3, 2);
lean_closure_set(v___f_1581_, 0, v___x_1580_);
lean_closure_set(v___f_1581_, 1, v_toPure_1465_);
lean_inc_ref(v___f_1581_);
lean_inc_n(v_toBind_1467_, 3);
lean_inc_ref(v___x_1482_);
lean_inc_ref_n(v___x_1480_, 2);
v___f_1582_ = lean_alloc_closure((void*)(l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__36___boxed), 9, 5);
lean_closure_set(v___f_1582_, 0, v___x_1480_);
lean_closure_set(v___f_1582_, 1, v___x_1482_);
lean_closure_set(v___f_1582_, 2, v___f_1491_);
lean_closure_set(v___f_1582_, 3, v_toBind_1467_);
lean_closure_set(v___f_1582_, 4, v___f_1581_);
v___f_1583_ = lean_alloc_closure((void*)(l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__37___boxed), 15, 11);
lean_closure_set(v___f_1583_, 0, v___x_1480_);
lean_closure_set(v___f_1583_, 1, v___f_1582_);
lean_closure_set(v___f_1583_, 2, v___x_1580_);
lean_closure_set(v___f_1583_, 3, v_toBind_1467_);
lean_closure_set(v___f_1583_, 4, v___f_1581_);
lean_closure_set(v___f_1583_, 5, v___x_1482_);
lean_closure_set(v___f_1583_, 6, v___x_1488_);
lean_closure_set(v___f_1583_, 7, v___x_1487_);
lean_closure_set(v___f_1583_, 8, v___f_1486_);
lean_closure_set(v___f_1583_, 9, v___x_1489_);
lean_closure_set(v___f_1583_, 10, v___x_1483_);
v_sz_1584_ = lean_array_size(v_nss_1579_);
v___x_1585_ = ((size_t)0ULL);
v___x_4351__overap_1586_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_1480_, v_nss_1579_, v___f_1583_, v_sz_1584_, v___x_1585_, v___x_1580_);
v___x_1587_ = lean_apply_1(v___x_4351__overap_1586_, v_ref_1492_);
v___x_1588_ = lean_apply_4(v_toBind_1467_, lean_box(0), lean_box(0), v___x_1587_, v___f_1576_);
v___x_1589_ = lean_apply_4(v_toBind_1467_, lean_box(0), lean_box(0), v___x_1588_, v___f_1493_);
return v___x_1589_;
}
}
else
{
lean_object* v___f_1590_; lean_object* v___x_1591_; lean_object* v___x_1592_; lean_object* v___x_1593_; lean_object* v_nss_1594_; lean_object* v___x_1595_; lean_object* v___f_1596_; lean_object* v___f_1597_; lean_object* v___f_1598_; size_t v_sz_1599_; size_t v___x_1600_; lean_object* v___x_4364__overap_1601_; lean_object* v___x_1602_; lean_object* v___x_1603_; lean_object* v___x_1604_; 
lean_dec_ref(v___f_1490_);
lean_dec(v___x_1485_);
lean_dec_ref(v___x_1484_);
lean_dec_ref(v___x_1481_);
lean_dec(v_reportDeprecated_1479_);
lean_dec_ref(v_inst_1478_);
lean_dec_ref(v___f_1477_);
lean_dec_ref(v___f_1476_);
lean_dec_ref(v___x_1475_);
lean_dec_ref(v___x_1474_);
lean_dec_ref(v___x_1471_);
lean_dec_ref(v___x_1470_);
lean_dec_ref(v___x_1469_);
lean_inc(v_ref_1492_);
v___f_1590_ = lean_alloc_closure((void*)(l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__7), 3, 2);
lean_closure_set(v___f_1590_, 0, v___f_1473_);
lean_closure_set(v___f_1590_, 1, v_ref_1492_);
v___x_1591_ = lean_unsigned_to_nat(0u);
v___x_1592_ = l_Lean_Syntax_getArg(v_stx_1472_, v___x_1591_);
lean_dec(v_stx_1472_);
v___x_1593_ = lean_box(0);
v_nss_1594_ = l_Lean_Syntax_getArgs(v___x_1592_);
lean_dec(v___x_1592_);
v___x_1595_ = lean_box(0);
v___f_1596_ = lean_alloc_closure((void*)(l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__8), 3, 2);
lean_closure_set(v___f_1596_, 0, v___x_1595_);
lean_closure_set(v___f_1596_, 1, v_toPure_1465_);
lean_inc_ref(v___f_1596_);
lean_inc_n(v_toBind_1467_, 3);
lean_inc_ref(v___x_1482_);
lean_inc_ref_n(v___x_1480_, 2);
v___f_1597_ = lean_alloc_closure((void*)(l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__38___boxed), 11, 7);
lean_closure_set(v___f_1597_, 0, v___x_1480_);
lean_closure_set(v___f_1597_, 1, v___x_1482_);
lean_closure_set(v___f_1597_, 2, v___f_1491_);
lean_closure_set(v___f_1597_, 3, v_toBind_1467_);
lean_closure_set(v___f_1597_, 4, v___f_1596_);
lean_closure_set(v___f_1597_, 5, v___x_1593_);
lean_closure_set(v___f_1597_, 6, v_inst_1466_);
v___f_1598_ = lean_alloc_closure((void*)(l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__37___boxed), 15, 11);
lean_closure_set(v___f_1598_, 0, v___x_1480_);
lean_closure_set(v___f_1598_, 1, v___f_1597_);
lean_closure_set(v___f_1598_, 2, v___x_1595_);
lean_closure_set(v___f_1598_, 3, v_toBind_1467_);
lean_closure_set(v___f_1598_, 4, v___f_1596_);
lean_closure_set(v___f_1598_, 5, v___x_1482_);
lean_closure_set(v___f_1598_, 6, v___x_1488_);
lean_closure_set(v___f_1598_, 7, v___x_1487_);
lean_closure_set(v___f_1598_, 8, v___f_1486_);
lean_closure_set(v___f_1598_, 9, v___x_1489_);
lean_closure_set(v___f_1598_, 10, v___x_1483_);
v_sz_1599_ = lean_array_size(v_nss_1594_);
v___x_1600_ = ((size_t)0ULL);
v___x_4364__overap_1601_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_1480_, v_nss_1594_, v___f_1598_, v_sz_1599_, v___x_1600_, v___x_1595_);
v___x_1602_ = lean_apply_1(v___x_4364__overap_1601_, v_ref_1492_);
v___x_1603_ = lean_apply_4(v_toBind_1467_, lean_box(0), lean_box(0), v___x_1602_, v___f_1590_);
v___x_1604_ = lean_apply_4(v_toBind_1467_, lean_box(0), lean_box(0), v___x_1603_, v___f_1493_);
return v___x_1604_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__44___boxed(lean_object** _args){
lean_object* v_toPure_1605_ = _args[0];
lean_object* v_inst_1606_ = _args[1];
lean_object* v_toBind_1607_ = _args[2];
lean_object* v___x_1608_ = _args[3];
lean_object* v___x_1609_ = _args[4];
lean_object* v___x_1610_ = _args[5];
lean_object* v___x_1611_ = _args[6];
lean_object* v_stx_1612_ = _args[7];
lean_object* v___f_1613_ = _args[8];
lean_object* v___x_1614_ = _args[9];
lean_object* v___x_1615_ = _args[10];
lean_object* v___f_1616_ = _args[11];
lean_object* v___f_1617_ = _args[12];
lean_object* v_inst_1618_ = _args[13];
lean_object* v_reportDeprecated_1619_ = _args[14];
lean_object* v___x_1620_ = _args[15];
lean_object* v___x_1621_ = _args[16];
lean_object* v___x_1622_ = _args[17];
lean_object* v___x_1623_ = _args[18];
lean_object* v___x_1624_ = _args[19];
lean_object* v___x_1625_ = _args[20];
lean_object* v___f_1626_ = _args[21];
lean_object* v___x_1627_ = _args[22];
lean_object* v___x_1628_ = _args[23];
lean_object* v___x_1629_ = _args[24];
lean_object* v___f_1630_ = _args[25];
lean_object* v___f_1631_ = _args[26];
lean_object* v_ref_1632_ = _args[27];
_start:
{
uint8_t v___x_5707__boxed_1633_; lean_object* v_res_1634_; 
v___x_5707__boxed_1633_ = lean_unbox(v___x_1608_);
v_res_1634_ = l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__44(v_toPure_1605_, v_inst_1606_, v_toBind_1607_, v___x_5707__boxed_1633_, v___x_1609_, v___x_1610_, v___x_1611_, v_stx_1612_, v___f_1613_, v___x_1614_, v___x_1615_, v___f_1616_, v___f_1617_, v_inst_1618_, v_reportDeprecated_1619_, v___x_1620_, v___x_1621_, v___x_1622_, v___x_1623_, v___x_1624_, v___x_1625_, v___f_1626_, v___x_1627_, v___x_1628_, v___x_1629_, v___f_1630_, v___f_1631_, v_ref_1632_);
return v_res_1634_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__39(lean_object* v_toPure_1635_, lean_object* v_____x_1636_){
_start:
{
lean_object* v_fst_1637_; lean_object* v___x_1638_; 
v_fst_1637_ = lean_ctor_get(v_____x_1636_, 0);
lean_inc(v_fst_1637_);
lean_dec_ref(v_____x_1636_);
v___x_1638_ = lean_apply_2(v_toPure_1635_, lean_box(0), v_fst_1637_);
return v___x_1638_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__41(lean_object* v_toApplicative_1648_, lean_object* v_stx_1649_, lean_object* v_____do__lift_1650_, lean_object* v_inst_1651_, lean_object* v_toBind_1652_, lean_object* v___f_1653_, lean_object* v___x_1654_, lean_object* v___x_1655_, lean_object* v___f_1656_, lean_object* v___f_1657_, lean_object* v_inst_1658_, lean_object* v_reportDeprecated_1659_, lean_object* v___x_1660_, lean_object* v___x_1661_, lean_object* v___x_1662_, lean_object* v___x_1663_, lean_object* v___x_1664_, lean_object* v___x_1665_, lean_object* v___f_1666_, lean_object* v___x_1667_, lean_object* v___x_1668_, lean_object* v___x_1669_, lean_object* v___f_1670_, lean_object* v___f_1671_, lean_object* v_____do__lift_1672_){
_start:
{
lean_object* v_toPure_1673_; lean_object* v___x_1674_; lean_object* v___x_1675_; lean_object* v___x_1676_; lean_object* v___x_1677_; uint8_t v___x_1678_; lean_object* v___x_1679_; lean_object* v___x_1680_; lean_object* v___x_1681_; lean_object* v___x_1682_; lean_object* v___f_1683_; lean_object* v___f_1684_; lean_object* v___x_1685_; lean_object* v___x_1686_; 
v_toPure_1673_ = lean_ctor_get(v_toApplicative_1648_, 1);
lean_inc_n(v_toPure_1673_, 2);
lean_dec_ref(v_toApplicative_1648_);
v___x_1674_ = ((lean_object*)(l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__41___closed__0));
v___x_1675_ = ((lean_object*)(l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__41___closed__1));
v___x_1676_ = ((lean_object*)(l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__41___closed__2));
v___x_1677_ = ((lean_object*)(l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__41___closed__4));
lean_inc(v_stx_1649_);
v___x_1678_ = l_Lean_Syntax_isOfKind(v_stx_1649_, v___x_1677_);
v___x_1679_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1679_, 0, v_____do__lift_1650_);
lean_ctor_set(v___x_1679_, 1, v_____do__lift_1672_);
v___x_1680_ = lean_alloc_closure((void*)(l_ST_Prim_mkRef___boxed), 4, 3);
lean_closure_set(v___x_1680_, 0, lean_box(0));
lean_closure_set(v___x_1680_, 1, lean_box(0));
lean_closure_set(v___x_1680_, 2, v___x_1679_);
lean_inc(v_inst_1651_);
v___x_1681_ = lean_apply_2(v_inst_1651_, lean_box(0), v___x_1680_);
v___x_1682_ = lean_box(v___x_1678_);
lean_inc_n(v_toBind_1652_, 2);
v___f_1683_ = lean_alloc_closure((void*)(l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__44___boxed), 28, 27);
lean_closure_set(v___f_1683_, 0, v_toPure_1673_);
lean_closure_set(v___f_1683_, 1, v_inst_1651_);
lean_closure_set(v___f_1683_, 2, v_toBind_1652_);
lean_closure_set(v___f_1683_, 3, v___x_1682_);
lean_closure_set(v___f_1683_, 4, v___x_1674_);
lean_closure_set(v___f_1683_, 5, v___x_1675_);
lean_closure_set(v___f_1683_, 6, v___x_1676_);
lean_closure_set(v___f_1683_, 7, v_stx_1649_);
lean_closure_set(v___f_1683_, 8, v___f_1653_);
lean_closure_set(v___f_1683_, 9, v___x_1654_);
lean_closure_set(v___f_1683_, 10, v___x_1655_);
lean_closure_set(v___f_1683_, 11, v___f_1656_);
lean_closure_set(v___f_1683_, 12, v___f_1657_);
lean_closure_set(v___f_1683_, 13, v_inst_1658_);
lean_closure_set(v___f_1683_, 14, v_reportDeprecated_1659_);
lean_closure_set(v___f_1683_, 15, v___x_1660_);
lean_closure_set(v___f_1683_, 16, v___x_1661_);
lean_closure_set(v___f_1683_, 17, v___x_1662_);
lean_closure_set(v___f_1683_, 18, v___x_1663_);
lean_closure_set(v___f_1683_, 19, v___x_1664_);
lean_closure_set(v___f_1683_, 20, v___x_1665_);
lean_closure_set(v___f_1683_, 21, v___f_1666_);
lean_closure_set(v___f_1683_, 22, v___x_1667_);
lean_closure_set(v___f_1683_, 23, v___x_1668_);
lean_closure_set(v___f_1683_, 24, v___x_1669_);
lean_closure_set(v___f_1683_, 25, v___f_1670_);
lean_closure_set(v___f_1683_, 26, v___f_1671_);
v___f_1684_ = lean_alloc_closure((void*)(l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__39), 2, 1);
lean_closure_set(v___f_1684_, 0, v_toPure_1673_);
v___x_1685_ = lean_apply_4(v_toBind_1652_, lean_box(0), lean_box(0), v___x_1681_, v___f_1683_);
v___x_1686_ = lean_apply_4(v_toBind_1652_, lean_box(0), lean_box(0), v___x_1685_, v___f_1684_);
return v___x_1686_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__41___boxed(lean_object** _args){
lean_object* v_toApplicative_1687_ = _args[0];
lean_object* v_stx_1688_ = _args[1];
lean_object* v_____do__lift_1689_ = _args[2];
lean_object* v_inst_1690_ = _args[3];
lean_object* v_toBind_1691_ = _args[4];
lean_object* v___f_1692_ = _args[5];
lean_object* v___x_1693_ = _args[6];
lean_object* v___x_1694_ = _args[7];
lean_object* v___f_1695_ = _args[8];
lean_object* v___f_1696_ = _args[9];
lean_object* v_inst_1697_ = _args[10];
lean_object* v_reportDeprecated_1698_ = _args[11];
lean_object* v___x_1699_ = _args[12];
lean_object* v___x_1700_ = _args[13];
lean_object* v___x_1701_ = _args[14];
lean_object* v___x_1702_ = _args[15];
lean_object* v___x_1703_ = _args[16];
lean_object* v___x_1704_ = _args[17];
lean_object* v___f_1705_ = _args[18];
lean_object* v___x_1706_ = _args[19];
lean_object* v___x_1707_ = _args[20];
lean_object* v___x_1708_ = _args[21];
lean_object* v___f_1709_ = _args[22];
lean_object* v___f_1710_ = _args[23];
lean_object* v_____do__lift_1711_ = _args[24];
_start:
{
lean_object* v_res_1712_; 
v_res_1712_ = l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__41(v_toApplicative_1687_, v_stx_1688_, v_____do__lift_1689_, v_inst_1690_, v_toBind_1691_, v___f_1692_, v___x_1693_, v___x_1694_, v___f_1695_, v___f_1696_, v_inst_1697_, v_reportDeprecated_1698_, v___x_1699_, v___x_1700_, v___x_1701_, v___x_1702_, v___x_1703_, v___x_1704_, v___f_1705_, v___x_1706_, v___x_1707_, v___x_1708_, v___f_1709_, v___f_1710_, v_____do__lift_1711_);
return v_res_1712_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__42(lean_object* v_toApplicative_1713_, lean_object* v_stx_1714_, lean_object* v_inst_1715_, lean_object* v_toBind_1716_, lean_object* v___f_1717_, lean_object* v___x_1718_, lean_object* v___x_1719_, lean_object* v___f_1720_, lean_object* v___f_1721_, lean_object* v_inst_1722_, lean_object* v_reportDeprecated_1723_, lean_object* v___x_1724_, lean_object* v___x_1725_, lean_object* v___x_1726_, lean_object* v___x_1727_, lean_object* v___x_1728_, lean_object* v___x_1729_, lean_object* v___f_1730_, lean_object* v___x_1731_, lean_object* v___x_1732_, lean_object* v___x_1733_, lean_object* v___f_1734_, lean_object* v___f_1735_, lean_object* v_getCurrNamespace_1736_, lean_object* v_____do__lift_1737_){
_start:
{
lean_object* v___f_1738_; lean_object* v___x_1739_; 
lean_inc(v_toBind_1716_);
v___f_1738_ = lean_alloc_closure((void*)(l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__41___boxed), 25, 24);
lean_closure_set(v___f_1738_, 0, v_toApplicative_1713_);
lean_closure_set(v___f_1738_, 1, v_stx_1714_);
lean_closure_set(v___f_1738_, 2, v_____do__lift_1737_);
lean_closure_set(v___f_1738_, 3, v_inst_1715_);
lean_closure_set(v___f_1738_, 4, v_toBind_1716_);
lean_closure_set(v___f_1738_, 5, v___f_1717_);
lean_closure_set(v___f_1738_, 6, v___x_1718_);
lean_closure_set(v___f_1738_, 7, v___x_1719_);
lean_closure_set(v___f_1738_, 8, v___f_1720_);
lean_closure_set(v___f_1738_, 9, v___f_1721_);
lean_closure_set(v___f_1738_, 10, v_inst_1722_);
lean_closure_set(v___f_1738_, 11, v_reportDeprecated_1723_);
lean_closure_set(v___f_1738_, 12, v___x_1724_);
lean_closure_set(v___f_1738_, 13, v___x_1725_);
lean_closure_set(v___f_1738_, 14, v___x_1726_);
lean_closure_set(v___f_1738_, 15, v___x_1727_);
lean_closure_set(v___f_1738_, 16, v___x_1728_);
lean_closure_set(v___f_1738_, 17, v___x_1729_);
lean_closure_set(v___f_1738_, 18, v___f_1730_);
lean_closure_set(v___f_1738_, 19, v___x_1731_);
lean_closure_set(v___f_1738_, 20, v___x_1732_);
lean_closure_set(v___f_1738_, 21, v___x_1733_);
lean_closure_set(v___f_1738_, 22, v___f_1734_);
lean_closure_set(v___f_1738_, 23, v___f_1735_);
v___x_1739_ = lean_apply_4(v_toBind_1716_, lean_box(0), lean_box(0), v_getCurrNamespace_1736_, v___f_1738_);
return v___x_1739_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__42___boxed(lean_object** _args){
lean_object* v_toApplicative_1740_ = _args[0];
lean_object* v_stx_1741_ = _args[1];
lean_object* v_inst_1742_ = _args[2];
lean_object* v_toBind_1743_ = _args[3];
lean_object* v___f_1744_ = _args[4];
lean_object* v___x_1745_ = _args[5];
lean_object* v___x_1746_ = _args[6];
lean_object* v___f_1747_ = _args[7];
lean_object* v___f_1748_ = _args[8];
lean_object* v_inst_1749_ = _args[9];
lean_object* v_reportDeprecated_1750_ = _args[10];
lean_object* v___x_1751_ = _args[11];
lean_object* v___x_1752_ = _args[12];
lean_object* v___x_1753_ = _args[13];
lean_object* v___x_1754_ = _args[14];
lean_object* v___x_1755_ = _args[15];
lean_object* v___x_1756_ = _args[16];
lean_object* v___f_1757_ = _args[17];
lean_object* v___x_1758_ = _args[18];
lean_object* v___x_1759_ = _args[19];
lean_object* v___x_1760_ = _args[20];
lean_object* v___f_1761_ = _args[21];
lean_object* v___f_1762_ = _args[22];
lean_object* v_getCurrNamespace_1763_ = _args[23];
lean_object* v_____do__lift_1764_ = _args[24];
_start:
{
lean_object* v_res_1765_; 
v_res_1765_ = l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__42(v_toApplicative_1740_, v_stx_1741_, v_inst_1742_, v_toBind_1743_, v___f_1744_, v___x_1745_, v___x_1746_, v___f_1747_, v___f_1748_, v_inst_1749_, v_reportDeprecated_1750_, v___x_1751_, v___x_1752_, v___x_1753_, v___x_1754_, v___x_1755_, v___x_1756_, v___f_1757_, v___x_1758_, v___x_1759_, v___x_1760_, v___f_1761_, v___f_1762_, v_getCurrNamespace_1763_, v_____do__lift_1764_);
return v_res_1765_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl___redArg(lean_object* v_inst_1790_, lean_object* v_inst_1791_, lean_object* v_inst_1792_, lean_object* v_inst_1793_, lean_object* v_inst_1794_, lean_object* v_inst_1795_, lean_object* v_inst_1796_, lean_object* v_inst_1797_, lean_object* v_inst_1798_, lean_object* v_inst_1799_, lean_object* v_stx_1800_, lean_object* v_reportDeprecated_1801_){
_start:
{
lean_object* v___x_1802_; lean_object* v_toApplicative_1803_; lean_object* v_toBind_1804_; lean_object* v_getCurrNamespace_1805_; lean_object* v_getOpenDecls_1806_; lean_object* v___x_1808_; uint8_t v_isShared_1809_; uint8_t v_isSharedCheck_1845_; 
v___x_1802_ = ((lean_object*)(l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___closed__9));
v_toApplicative_1803_ = lean_ctor_get(v_inst_1790_, 0);
lean_inc_ref(v_toApplicative_1803_);
v_toBind_1804_ = lean_ctor_get(v_inst_1790_, 1);
lean_inc(v_toBind_1804_);
v_getCurrNamespace_1805_ = lean_ctor_get(v_inst_1798_, 0);
v_getOpenDecls_1806_ = lean_ctor_get(v_inst_1798_, 1);
v_isSharedCheck_1845_ = !lean_is_exclusive(v_inst_1798_);
if (v_isSharedCheck_1845_ == 0)
{
v___x_1808_ = v_inst_1798_;
v_isShared_1809_ = v_isSharedCheck_1845_;
goto v_resetjp_1807_;
}
else
{
lean_inc(v_getOpenDecls_1806_);
lean_inc(v_getCurrNamespace_1805_);
lean_dec(v_inst_1798_);
v___x_1808_ = lean_box(0);
v_isShared_1809_ = v_isSharedCheck_1845_;
goto v_resetjp_1807_;
}
v_resetjp_1807_:
{
lean_object* v___x_1810_; lean_object* v___f_1811_; lean_object* v___f_1812_; lean_object* v___x_1814_; 
lean_inc_ref(v_inst_1790_);
v___x_1810_ = l_StateRefT_x27_instMonad___redArg(v_inst_1790_);
lean_inc_ref(v_inst_1792_);
v___f_1811_ = lean_alloc_closure((void*)(l_StateRefT_x27_instMonadExceptOf___redArg___lam__0___boxed), 4, 1);
lean_closure_set(v___f_1811_, 0, v_inst_1792_);
v___f_1812_ = lean_alloc_closure((void*)(l_StateRefT_x27_instMonadExceptOf___redArg___lam__2), 5, 1);
lean_closure_set(v___f_1812_, 0, v_inst_1792_);
if (v_isShared_1809_ == 0)
{
lean_ctor_set(v___x_1808_, 1, v___f_1812_);
lean_ctor_set(v___x_1808_, 0, v___f_1811_);
v___x_1814_ = v___x_1808_;
goto v_reusejp_1813_;
}
else
{
lean_object* v_reuseFailAlloc_1844_; 
v_reuseFailAlloc_1844_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1844_, 0, v___f_1811_);
lean_ctor_set(v_reuseFailAlloc_1844_, 1, v___f_1812_);
v___x_1814_ = v_reuseFailAlloc_1844_;
goto v_reusejp_1813_;
}
v_reusejp_1813_:
{
lean_object* v___x_1815_; lean_object* v_getEnv_1816_; lean_object* v_modifyEnv_1817_; lean_object* v___x_1819_; uint8_t v_isShared_1820_; uint8_t v_isSharedCheck_1843_; 
lean_inc(v_inst_1795_);
v___x_1815_ = l_Lean_Elab_OpenDecl_instMonadResolveNameM___redArg(v_inst_1790_, v_inst_1795_);
v_getEnv_1816_ = lean_ctor_get(v_inst_1791_, 0);
v_modifyEnv_1817_ = lean_ctor_get(v_inst_1791_, 1);
v_isSharedCheck_1843_ = !lean_is_exclusive(v_inst_1791_);
if (v_isSharedCheck_1843_ == 0)
{
v___x_1819_ = v_inst_1791_;
v_isShared_1820_ = v_isSharedCheck_1843_;
goto v_resetjp_1818_;
}
else
{
lean_inc(v_modifyEnv_1817_);
lean_inc(v_getEnv_1816_);
lean_dec(v_inst_1791_);
v___x_1819_ = lean_box(0);
v_isShared_1820_ = v_isSharedCheck_1843_;
goto v_resetjp_1818_;
}
v_resetjp_1818_:
{
lean_object* v___f_1821_; lean_object* v___f_1822_; lean_object* v___f_1823_; lean_object* v___f_1824_; lean_object* v___f_1825_; lean_object* v___x_1826_; lean_object* v___f_1827_; lean_object* v___x_1828_; lean_object* v___x_1830_; 
lean_inc_ref(v_toApplicative_1803_);
v___f_1821_ = lean_alloc_closure((void*)(l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__0), 2, 1);
lean_closure_set(v___f_1821_, 0, v_toApplicative_1803_);
lean_inc(v_toBind_1804_);
lean_inc(v_inst_1795_);
v___f_1822_ = lean_alloc_closure((void*)(l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__1___boxed), 5, 3);
lean_closure_set(v___f_1822_, 0, v_inst_1795_);
lean_closure_set(v___f_1822_, 1, v_toBind_1804_);
lean_closure_set(v___f_1822_, 2, v___f_1821_);
v___f_1823_ = ((lean_object*)(l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___closed__10));
v___f_1824_ = ((lean_object*)(l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___closed__11));
v___f_1825_ = ((lean_object*)(l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___closed__12));
v___x_1826_ = ((lean_object*)(l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___closed__13));
v___f_1827_ = lean_alloc_closure((void*)(l_Lean_instMonadEnvOfMonadLift___redArg___lam__0), 3, 2);
lean_closure_set(v___f_1827_, 0, v_modifyEnv_1817_);
lean_closure_set(v___f_1827_, 1, v___x_1826_);
v___x_1828_ = lean_alloc_closure((void*)(l_StateRefT_x27_lift___boxed), 6, 5);
lean_closure_set(v___x_1828_, 0, lean_box(0));
lean_closure_set(v___x_1828_, 1, lean_box(0));
lean_closure_set(v___x_1828_, 2, lean_box(0));
lean_closure_set(v___x_1828_, 3, lean_box(0));
lean_closure_set(v___x_1828_, 4, v_getEnv_1816_);
if (v_isShared_1820_ == 0)
{
lean_ctor_set(v___x_1819_, 1, v___f_1827_);
lean_ctor_set(v___x_1819_, 0, v___x_1828_);
v___x_1830_ = v___x_1819_;
goto v_reusejp_1829_;
}
else
{
lean_object* v_reuseFailAlloc_1842_; 
v_reuseFailAlloc_1842_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1842_, 0, v___x_1828_);
lean_ctor_set(v_reuseFailAlloc_1842_, 1, v___f_1827_);
v___x_1830_ = v_reuseFailAlloc_1842_;
goto v_reusejp_1829_;
}
v_reusejp_1829_:
{
lean_object* v___x_1831_; lean_object* v___x_1832_; lean_object* v___f_1833_; lean_object* v___x_1834_; lean_object* v___x_1835_; lean_object* v___x_1836_; lean_object* v___x_1837_; lean_object* v___x_1838_; lean_object* v___f_1839_; lean_object* v___f_1840_; lean_object* v___x_1841_; 
v___x_1831_ = ((lean_object*)(l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___closed__14));
v___x_1832_ = l_Lean_instMonadRefOfMonadLiftOfMonadFunctor___redArg(v___x_1826_, v___x_1831_, v_inst_1793_);
v___f_1833_ = lean_alloc_closure((void*)(l_Lean_instAddMessageContextOfMonadLift___redArg___lam__0), 3, 2);
lean_closure_set(v___f_1833_, 0, v_inst_1794_);
lean_closure_set(v___f_1833_, 1, v___x_1826_);
lean_inc_ref(v___x_1810_);
lean_inc_ref(v___f_1833_);
v___x_1834_ = l_Lean_instAddErrorMessageContextOfAddMessageContextOfMonad___redArg(v___f_1833_, v___x_1810_);
lean_inc(v___x_1834_);
lean_inc_ref(v___x_1832_);
lean_inc_ref(v___x_1814_);
v___x_1835_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1835_, 0, v___x_1814_);
lean_ctor_set(v___x_1835_, 1, v___x_1832_);
lean_ctor_set(v___x_1835_, 2, v___x_1834_);
v___x_1836_ = l_Lean_instMonadOptionsOfMonadLift___redArg(v___x_1826_, v_inst_1797_);
v___x_1837_ = l_Lean_instMonadLogOfMonadLift___redArg(v___x_1826_, v_inst_1796_);
lean_inc_ref(v_inst_1799_);
v___x_1838_ = l_Lean_Elab_instMonadInfoTreeOfMonadLift___redArg(v___x_1826_, v_inst_1799_);
lean_inc(v_inst_1795_);
v___f_1839_ = lean_alloc_closure((void*)(l_instMonadLiftTOfMonadLift___redArg___lam__0), 4, 2);
lean_closure_set(v___f_1839_, 0, v_inst_1795_);
lean_closure_set(v___f_1839_, 1, v___x_1826_);
lean_inc(v_toBind_1804_);
v___f_1840_ = lean_alloc_closure((void*)(l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___lam__42___boxed), 25, 24);
lean_closure_set(v___f_1840_, 0, v_toApplicative_1803_);
lean_closure_set(v___f_1840_, 1, v_stx_1800_);
lean_closure_set(v___f_1840_, 2, v_inst_1795_);
lean_closure_set(v___f_1840_, 3, v_toBind_1804_);
lean_closure_set(v___f_1840_, 4, v___f_1822_);
lean_closure_set(v___f_1840_, 5, v___x_1814_);
lean_closure_set(v___f_1840_, 6, v___x_1802_);
lean_closure_set(v___f_1840_, 7, v___f_1825_);
lean_closure_set(v___f_1840_, 8, v___f_1824_);
lean_closure_set(v___f_1840_, 9, v_inst_1799_);
lean_closure_set(v___f_1840_, 10, v_reportDeprecated_1801_);
lean_closure_set(v___f_1840_, 11, v___x_1810_);
lean_closure_set(v___f_1840_, 12, v___x_1838_);
lean_closure_set(v___f_1840_, 13, v___x_1830_);
lean_closure_set(v___f_1840_, 14, v___x_1835_);
lean_closure_set(v___f_1840_, 15, v___x_1832_);
lean_closure_set(v___f_1840_, 16, v___x_1834_);
lean_closure_set(v___f_1840_, 17, v___f_1833_);
lean_closure_set(v___f_1840_, 18, v___x_1837_);
lean_closure_set(v___f_1840_, 19, v___x_1836_);
lean_closure_set(v___f_1840_, 20, v___x_1815_);
lean_closure_set(v___f_1840_, 21, v___f_1823_);
lean_closure_set(v___f_1840_, 22, v___f_1839_);
lean_closure_set(v___f_1840_, 23, v_getCurrNamespace_1805_);
v___x_1841_ = lean_apply_4(v_toBind_1804_, lean_box(0), lean_box(0), v_getOpenDecls_1806_, v___f_1840_);
return v___x_1841_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_elabOpenDecl(lean_object* v_m_1846_, lean_object* v_inst_1847_, lean_object* v_inst_1848_, lean_object* v_inst_1849_, lean_object* v_inst_1850_, lean_object* v_inst_1851_, lean_object* v_inst_1852_, lean_object* v_inst_1853_, lean_object* v_inst_1854_, lean_object* v_inst_1855_, lean_object* v_inst_1856_, lean_object* v_stx_1857_, lean_object* v_reportDeprecated_1858_){
_start:
{
lean_object* v___x_1859_; 
v___x_1859_ = l_Lean_Elab_OpenDecl_elabOpenDecl___redArg(v_inst_1847_, v_inst_1848_, v_inst_1849_, v_inst_1850_, v_inst_1851_, v_inst_1852_, v_inst_1853_, v_inst_1854_, v_inst_1855_, v_inst_1856_, v_stx_1857_, v_reportDeprecated_1858_);
return v___x_1859_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_checkDeprecatedOpenedName___lam__0(lean_object* v_ns_1860_, lean_object* v_idStx_1861_, lean_object* v_newName_1862_, lean_object* v___y_1863_, lean_object* v___y_1864_, lean_object* v___y_1865_, lean_object* v___y_1866_){
_start:
{
uint8_t v___x_1871_; 
v___x_1871_ = l_Lean_Name_isPrefixOf(v_ns_1860_, v_newName_1862_);
if (v___x_1871_ == 0)
{
lean_dec(v_newName_1862_);
lean_dec(v_idStx_1861_);
goto v___jp_1868_;
}
else
{
uint8_t v___x_1872_; 
v___x_1872_ = lean_name_eq(v_newName_1862_, v_ns_1860_);
if (v___x_1872_ == 0)
{
lean_object* v___x_1873_; lean_object* v___x_1874_; lean_object* v___x_1875_; lean_object* v___x_1876_; 
v___x_1873_ = lean_box(0);
v___x_1874_ = l_Lean_Name_replacePrefix(v_newName_1862_, v_ns_1860_, v___x_1873_);
v___x_1875_ = l_Lean_Name_toString(v___x_1874_, v___x_1871_);
v___x_1876_ = l_Lean_Linter_mkReplacementHint___redArg(v_idStx_1861_, v___x_1875_, v___y_1865_, v___y_1866_);
return v___x_1876_;
}
else
{
lean_dec(v_newName_1862_);
lean_dec(v_idStx_1861_);
goto v___jp_1868_;
}
}
v___jp_1868_:
{
lean_object* v___x_1869_; lean_object* v___x_1870_; 
v___x_1869_ = l_Lean_MessageData_nil;
v___x_1870_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1870_, 0, v___x_1869_);
return v___x_1870_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_checkDeprecatedOpenedName___lam__0___boxed(lean_object* v_ns_1877_, lean_object* v_idStx_1878_, lean_object* v_newName_1879_, lean_object* v___y_1880_, lean_object* v___y_1881_, lean_object* v___y_1882_, lean_object* v___y_1883_, lean_object* v___y_1884_){
_start:
{
lean_object* v_res_1885_; 
v_res_1885_ = l_Lean_Elab_OpenDecl_checkDeprecatedOpenedName___lam__0(v_ns_1877_, v_idStx_1878_, v_newName_1879_, v___y_1880_, v___y_1881_, v___y_1882_, v___y_1883_);
lean_dec(v___y_1883_);
lean_dec_ref(v___y_1882_);
lean_dec(v___y_1881_);
lean_dec_ref(v___y_1880_);
lean_dec(v_ns_1877_);
return v_res_1885_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Lean_Elab_OpenDecl_checkDeprecatedOpenedName_spec__0(lean_object* v_x_1886_, lean_object* v_x_1887_){
_start:
{
if (lean_obj_tag(v_x_1887_) == 0)
{
return v_x_1886_;
}
else
{
lean_object* v_tail_1888_; lean_object* v___x_1889_; 
v_tail_1888_ = lean_ctor_get(v_x_1887_, 1);
v___x_1889_ = l_Lean_Name_getPrefix(v_x_1886_);
lean_dec(v_x_1886_);
v_x_1886_ = v___x_1889_;
v_x_1887_ = v_tail_1888_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Lean_Elab_OpenDecl_checkDeprecatedOpenedName_spec__0___boxed(lean_object* v_x_1891_, lean_object* v_x_1892_){
_start:
{
lean_object* v_res_1893_; 
v_res_1893_ = l_List_foldl___at___00Lean_Elab_OpenDecl_checkDeprecatedOpenedName_spec__0(v_x_1891_, v_x_1892_);
lean_dec(v_x_1892_);
return v_res_1893_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_checkDeprecatedOpenedName(lean_object* v_idStx_1894_, lean_object* v_declName_1895_, lean_object* v_a_1896_, lean_object* v_a_1897_, lean_object* v_a_1898_, lean_object* v_a_1899_){
_start:
{
lean_object* v___x_1901_; lean_object* v___x_1902_; lean_object* v_numParts_1903_; lean_object* v___x_1904_; lean_object* v_ns_1905_; lean_object* v___f_1906_; lean_object* v___x_1907_; lean_object* v___x_1908_; 
v___x_1901_ = l_Lean_Syntax_getId(v_idStx_1894_);
v___x_1902_ = l_Lean_Name_eraseMacroScopes(v___x_1901_);
lean_dec(v___x_1901_);
v_numParts_1903_ = l_Lean_Name_getNumParts(v___x_1902_);
lean_dec(v___x_1902_);
v___x_1904_ = l_List_range(v_numParts_1903_);
lean_inc(v_declName_1895_);
v_ns_1905_ = l_List_foldl___at___00Lean_Elab_OpenDecl_checkDeprecatedOpenedName_spec__0(v_declName_1895_, v___x_1904_);
lean_dec(v___x_1904_);
lean_inc(v_idStx_1894_);
v___f_1906_ = lean_alloc_closure((void*)(l_Lean_Elab_OpenDecl_checkDeprecatedOpenedName___lam__0___boxed), 8, 2);
lean_closure_set(v___f_1906_, 0, v_ns_1905_);
lean_closure_set(v___f_1906_, 1, v_idStx_1894_);
v___x_1907_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_1907_, 0, v___f_1906_);
v___x_1908_ = l_Lean_Linter_checkDeprecatedAt(v_idStx_1894_, v_declName_1895_, v___x_1907_, v_a_1896_, v_a_1897_, v_a_1898_, v_a_1899_);
lean_dec(v_idStx_1894_);
return v___x_1908_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_checkDeprecatedOpenedName___boxed(lean_object* v_idStx_1909_, lean_object* v_declName_1910_, lean_object* v_a_1911_, lean_object* v_a_1912_, lean_object* v_a_1913_, lean_object* v_a_1914_, lean_object* v_a_1915_){
_start:
{
lean_object* v_res_1916_; 
v_res_1916_ = l_Lean_Elab_OpenDecl_checkDeprecatedOpenedName(v_idStx_1909_, v_declName_1910_, v_a_1911_, v_a_1912_, v_a_1913_, v_a_1914_);
lean_dec(v_a_1914_);
lean_dec_ref(v_a_1913_);
lean_dec(v_a_1912_);
lean_dec_ref(v_a_1911_);
return v_res_1916_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_resolveNameUsingNamespaces___redArg___lam__0(lean_object* v_a_1917_, lean_object* v_toPure_1918_, lean_object* v_s_1919_){
_start:
{
lean_object* v___x_1920_; lean_object* v___x_1921_; 
v___x_1920_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1920_, 0, v_a_1917_);
lean_ctor_set(v___x_1920_, 1, v_s_1919_);
v___x_1921_ = lean_apply_2(v_toPure_1918_, lean_box(0), v___x_1920_);
return v___x_1921_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_resolveNameUsingNamespaces___redArg___lam__1(lean_object* v_toPure_1922_, lean_object* v_ref_1923_, lean_object* v_inst_1924_, lean_object* v_toBind_1925_, lean_object* v_a_1926_){
_start:
{
lean_object* v___f_1927_; lean_object* v___x_1928_; lean_object* v___x_1929_; lean_object* v___x_1930_; 
v___f_1927_ = lean_alloc_closure((void*)(l_Lean_Elab_OpenDecl_resolveNameUsingNamespaces___redArg___lam__0), 3, 2);
lean_closure_set(v___f_1927_, 0, v_a_1926_);
lean_closure_set(v___f_1927_, 1, v_toPure_1922_);
v___x_1928_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_get___boxed), 4, 3);
lean_closure_set(v___x_1928_, 0, lean_box(0));
lean_closure_set(v___x_1928_, 1, lean_box(0));
lean_closure_set(v___x_1928_, 2, v_ref_1923_);
v___x_1929_ = lean_apply_2(v_inst_1924_, lean_box(0), v___x_1928_);
v___x_1930_ = lean_apply_4(v_toBind_1925_, lean_box(0), lean_box(0), v___x_1929_, v___f_1927_);
return v___x_1930_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_resolveNameUsingNamespaces___redArg___lam__2(lean_object* v_toPure_1931_, lean_object* v_inst_1932_, lean_object* v_toBind_1933_, lean_object* v___x_1934_, lean_object* v___x_1935_, lean_object* v___x_1936_, lean_object* v___x_1937_, lean_object* v___x_1938_, lean_object* v___f_1939_, lean_object* v___x_1940_, lean_object* v___x_1941_, lean_object* v___x_1942_, lean_object* v_nss_1943_, lean_object* v_idStx_1944_, lean_object* v_ref_1945_){
_start:
{
lean_object* v___f_1946_; lean_object* v___x_107__overap_1947_; lean_object* v___x_1948_; lean_object* v___x_1949_; 
lean_inc(v_toBind_1933_);
lean_inc(v_ref_1945_);
v___f_1946_ = lean_alloc_closure((void*)(l_Lean_Elab_OpenDecl_resolveNameUsingNamespaces___redArg___lam__1), 5, 4);
lean_closure_set(v___f_1946_, 0, v_toPure_1931_);
lean_closure_set(v___f_1946_, 1, v_ref_1945_);
lean_closure_set(v___f_1946_, 2, v_inst_1932_);
lean_closure_set(v___f_1946_, 3, v_toBind_1933_);
v___x_107__overap_1947_ = l_Lean_Elab_OpenDecl_resolveNameUsingNamespacesCore___redArg(v___x_1934_, v___x_1935_, v___x_1936_, v___x_1937_, v___x_1938_, v___f_1939_, v___x_1940_, v___x_1941_, v___x_1942_, v_nss_1943_, v_idStx_1944_);
v___x_1948_ = lean_apply_1(v___x_107__overap_1947_, v_ref_1945_);
v___x_1949_ = lean_apply_4(v_toBind_1933_, lean_box(0), lean_box(0), v___x_1948_, v___f_1946_);
return v___x_1949_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_resolveNameUsingNamespaces___redArg___lam__3(lean_object* v_toPure_1950_, lean_object* v_____x_1951_){
_start:
{
lean_object* v_fst_1952_; lean_object* v___x_1953_; 
v_fst_1952_ = lean_ctor_get(v_____x_1951_, 0);
lean_inc(v_fst_1952_);
lean_dec_ref(v_____x_1951_);
v___x_1953_ = lean_apply_2(v_toPure_1950_, lean_box(0), v_fst_1952_);
return v___x_1953_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_resolveNameUsingNamespaces___redArg___lam__4(lean_object* v_toApplicative_1954_, lean_object* v_____do__lift_1955_, lean_object* v_inst_1956_, lean_object* v_toBind_1957_, lean_object* v___x_1958_, lean_object* v___x_1959_, lean_object* v___x_1960_, lean_object* v___x_1961_, lean_object* v___x_1962_, lean_object* v___f_1963_, lean_object* v___x_1964_, lean_object* v___x_1965_, lean_object* v___x_1966_, lean_object* v_nss_1967_, lean_object* v_idStx_1968_, lean_object* v_____do__lift_1969_){
_start:
{
lean_object* v_toPure_1970_; lean_object* v___x_1971_; lean_object* v___x_1972_; lean_object* v___x_1973_; lean_object* v___f_1974_; lean_object* v___f_1975_; lean_object* v___x_1976_; lean_object* v___x_1977_; 
v_toPure_1970_ = lean_ctor_get(v_toApplicative_1954_, 1);
lean_inc_n(v_toPure_1970_, 2);
lean_dec_ref(v_toApplicative_1954_);
v___x_1971_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1971_, 0, v_____do__lift_1955_);
lean_ctor_set(v___x_1971_, 1, v_____do__lift_1969_);
v___x_1972_ = lean_alloc_closure((void*)(l_ST_Prim_mkRef___boxed), 4, 3);
lean_closure_set(v___x_1972_, 0, lean_box(0));
lean_closure_set(v___x_1972_, 1, lean_box(0));
lean_closure_set(v___x_1972_, 2, v___x_1971_);
lean_inc(v_inst_1956_);
v___x_1973_ = lean_apply_2(v_inst_1956_, lean_box(0), v___x_1972_);
lean_inc_n(v_toBind_1957_, 2);
v___f_1974_ = lean_alloc_closure((void*)(l_Lean_Elab_OpenDecl_resolveNameUsingNamespaces___redArg___lam__2), 15, 14);
lean_closure_set(v___f_1974_, 0, v_toPure_1970_);
lean_closure_set(v___f_1974_, 1, v_inst_1956_);
lean_closure_set(v___f_1974_, 2, v_toBind_1957_);
lean_closure_set(v___f_1974_, 3, v___x_1958_);
lean_closure_set(v___f_1974_, 4, v___x_1959_);
lean_closure_set(v___f_1974_, 5, v___x_1960_);
lean_closure_set(v___f_1974_, 6, v___x_1961_);
lean_closure_set(v___f_1974_, 7, v___x_1962_);
lean_closure_set(v___f_1974_, 8, v___f_1963_);
lean_closure_set(v___f_1974_, 9, v___x_1964_);
lean_closure_set(v___f_1974_, 10, v___x_1965_);
lean_closure_set(v___f_1974_, 11, v___x_1966_);
lean_closure_set(v___f_1974_, 12, v_nss_1967_);
lean_closure_set(v___f_1974_, 13, v_idStx_1968_);
v___f_1975_ = lean_alloc_closure((void*)(l_Lean_Elab_OpenDecl_resolveNameUsingNamespaces___redArg___lam__3), 2, 1);
lean_closure_set(v___f_1975_, 0, v_toPure_1970_);
v___x_1976_ = lean_apply_4(v_toBind_1957_, lean_box(0), lean_box(0), v___x_1973_, v___f_1974_);
v___x_1977_ = lean_apply_4(v_toBind_1957_, lean_box(0), lean_box(0), v___x_1976_, v___f_1975_);
return v___x_1977_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_resolveNameUsingNamespaces___redArg___lam__5(lean_object* v_toApplicative_1978_, lean_object* v_inst_1979_, lean_object* v_toBind_1980_, lean_object* v___x_1981_, lean_object* v___x_1982_, lean_object* v___x_1983_, lean_object* v___x_1984_, lean_object* v___x_1985_, lean_object* v___f_1986_, lean_object* v___x_1987_, lean_object* v___x_1988_, lean_object* v___x_1989_, lean_object* v_nss_1990_, lean_object* v_idStx_1991_, lean_object* v_getCurrNamespace_1992_, lean_object* v_____do__lift_1993_){
_start:
{
lean_object* v___f_1994_; lean_object* v___x_1995_; 
lean_inc(v_toBind_1980_);
v___f_1994_ = lean_alloc_closure((void*)(l_Lean_Elab_OpenDecl_resolveNameUsingNamespaces___redArg___lam__4), 16, 15);
lean_closure_set(v___f_1994_, 0, v_toApplicative_1978_);
lean_closure_set(v___f_1994_, 1, v_____do__lift_1993_);
lean_closure_set(v___f_1994_, 2, v_inst_1979_);
lean_closure_set(v___f_1994_, 3, v_toBind_1980_);
lean_closure_set(v___f_1994_, 4, v___x_1981_);
lean_closure_set(v___f_1994_, 5, v___x_1982_);
lean_closure_set(v___f_1994_, 6, v___x_1983_);
lean_closure_set(v___f_1994_, 7, v___x_1984_);
lean_closure_set(v___f_1994_, 8, v___x_1985_);
lean_closure_set(v___f_1994_, 9, v___f_1986_);
lean_closure_set(v___f_1994_, 10, v___x_1987_);
lean_closure_set(v___f_1994_, 11, v___x_1988_);
lean_closure_set(v___f_1994_, 12, v___x_1989_);
lean_closure_set(v___f_1994_, 13, v_nss_1990_);
lean_closure_set(v___f_1994_, 14, v_idStx_1991_);
v___x_1995_ = lean_apply_4(v_toBind_1980_, lean_box(0), lean_box(0), v_getCurrNamespace_1992_, v___f_1994_);
return v___x_1995_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_resolveNameUsingNamespaces___redArg(lean_object* v_inst_1996_, lean_object* v_inst_1997_, lean_object* v_inst_1998_, lean_object* v_inst_1999_, lean_object* v_inst_2000_, lean_object* v_inst_2001_, lean_object* v_inst_2002_, lean_object* v_inst_2003_, lean_object* v_inst_2004_, lean_object* v_nss_2005_, lean_object* v_idStx_2006_){
_start:
{
lean_object* v_toApplicative_2007_; lean_object* v_toBind_2008_; lean_object* v_getCurrNamespace_2009_; lean_object* v_getOpenDecls_2010_; lean_object* v___x_2012_; uint8_t v_isShared_2013_; uint8_t v_isSharedCheck_2041_; 
v_toApplicative_2007_ = lean_ctor_get(v_inst_1996_, 0);
lean_inc_ref(v_toApplicative_2007_);
v_toBind_2008_ = lean_ctor_get(v_inst_1996_, 1);
lean_inc(v_toBind_2008_);
v_getCurrNamespace_2009_ = lean_ctor_get(v_inst_2004_, 0);
v_getOpenDecls_2010_ = lean_ctor_get(v_inst_2004_, 1);
v_isSharedCheck_2041_ = !lean_is_exclusive(v_inst_2004_);
if (v_isSharedCheck_2041_ == 0)
{
v___x_2012_ = v_inst_2004_;
v_isShared_2013_ = v_isSharedCheck_2041_;
goto v_resetjp_2011_;
}
else
{
lean_inc(v_getOpenDecls_2010_);
lean_inc(v_getCurrNamespace_2009_);
lean_dec(v_inst_2004_);
v___x_2012_ = lean_box(0);
v_isShared_2013_ = v_isSharedCheck_2041_;
goto v_resetjp_2011_;
}
v_resetjp_2011_:
{
lean_object* v___x_2014_; lean_object* v_getEnv_2015_; lean_object* v_modifyEnv_2016_; lean_object* v___x_2018_; uint8_t v_isShared_2019_; uint8_t v_isSharedCheck_2040_; 
lean_inc_ref(v_inst_1996_);
v___x_2014_ = l_StateRefT_x27_instMonad___redArg(v_inst_1996_);
v_getEnv_2015_ = lean_ctor_get(v_inst_1997_, 0);
v_modifyEnv_2016_ = lean_ctor_get(v_inst_1997_, 1);
v_isSharedCheck_2040_ = !lean_is_exclusive(v_inst_1997_);
if (v_isSharedCheck_2040_ == 0)
{
v___x_2018_ = v_inst_1997_;
v_isShared_2019_ = v_isSharedCheck_2040_;
goto v_resetjp_2017_;
}
else
{
lean_inc(v_modifyEnv_2016_);
lean_inc(v_getEnv_2015_);
lean_dec(v_inst_1997_);
v___x_2018_ = lean_box(0);
v_isShared_2019_ = v_isSharedCheck_2040_;
goto v_resetjp_2017_;
}
v_resetjp_2017_:
{
lean_object* v___x_2020_; lean_object* v___f_2021_; lean_object* v___x_2022_; lean_object* v___x_2024_; 
v___x_2020_ = ((lean_object*)(l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___closed__13));
v___f_2021_ = lean_alloc_closure((void*)(l_Lean_instMonadEnvOfMonadLift___redArg___lam__0), 3, 2);
lean_closure_set(v___f_2021_, 0, v_modifyEnv_2016_);
lean_closure_set(v___f_2021_, 1, v___x_2020_);
v___x_2022_ = lean_alloc_closure((void*)(l_StateRefT_x27_lift___boxed), 6, 5);
lean_closure_set(v___x_2022_, 0, lean_box(0));
lean_closure_set(v___x_2022_, 1, lean_box(0));
lean_closure_set(v___x_2022_, 2, lean_box(0));
lean_closure_set(v___x_2022_, 3, lean_box(0));
lean_closure_set(v___x_2022_, 4, v_getEnv_2015_);
if (v_isShared_2019_ == 0)
{
lean_ctor_set(v___x_2018_, 1, v___f_2021_);
lean_ctor_set(v___x_2018_, 0, v___x_2022_);
v___x_2024_ = v___x_2018_;
goto v_reusejp_2023_;
}
else
{
lean_object* v_reuseFailAlloc_2039_; 
v_reuseFailAlloc_2039_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2039_, 0, v___x_2022_);
lean_ctor_set(v_reuseFailAlloc_2039_, 1, v___f_2021_);
v___x_2024_ = v_reuseFailAlloc_2039_;
goto v_reusejp_2023_;
}
v_reusejp_2023_:
{
lean_object* v___f_2025_; lean_object* v___f_2026_; lean_object* v___x_2028_; 
lean_inc_ref(v_inst_1998_);
v___f_2025_ = lean_alloc_closure((void*)(l_StateRefT_x27_instMonadExceptOf___redArg___lam__0___boxed), 4, 1);
lean_closure_set(v___f_2025_, 0, v_inst_1998_);
v___f_2026_ = lean_alloc_closure((void*)(l_StateRefT_x27_instMonadExceptOf___redArg___lam__2), 5, 1);
lean_closure_set(v___f_2026_, 0, v_inst_1998_);
if (v_isShared_2013_ == 0)
{
lean_ctor_set(v___x_2012_, 1, v___f_2026_);
lean_ctor_set(v___x_2012_, 0, v___f_2025_);
v___x_2028_ = v___x_2012_;
goto v_reusejp_2027_;
}
else
{
lean_object* v_reuseFailAlloc_2038_; 
v_reuseFailAlloc_2038_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2038_, 0, v___f_2025_);
lean_ctor_set(v_reuseFailAlloc_2038_, 1, v___f_2026_);
v___x_2028_ = v_reuseFailAlloc_2038_;
goto v_reusejp_2027_;
}
v_reusejp_2027_:
{
lean_object* v___x_2029_; lean_object* v___x_2030_; lean_object* v___f_2031_; lean_object* v___x_2032_; lean_object* v___x_2033_; lean_object* v___x_2034_; lean_object* v___x_2035_; lean_object* v___f_2036_; lean_object* v___x_2037_; 
v___x_2029_ = ((lean_object*)(l_Lean_Elab_OpenDecl_elabOpenDecl___redArg___closed__14));
v___x_2030_ = l_Lean_instMonadRefOfMonadLiftOfMonadFunctor___redArg(v___x_2020_, v___x_2029_, v_inst_1999_);
v___f_2031_ = lean_alloc_closure((void*)(l_Lean_instAddMessageContextOfMonadLift___redArg___lam__0), 3, 2);
lean_closure_set(v___f_2031_, 0, v_inst_2000_);
lean_closure_set(v___f_2031_, 1, v___x_2020_);
lean_inc_ref(v___x_2014_);
lean_inc_ref(v___f_2031_);
v___x_2032_ = l_Lean_instAddErrorMessageContextOfAddMessageContextOfMonad___redArg(v___f_2031_, v___x_2014_);
v___x_2033_ = l_Lean_instMonadLogOfMonadLift___redArg(v___x_2020_, v_inst_2002_);
v___x_2034_ = l_Lean_instMonadOptionsOfMonadLift___redArg(v___x_2020_, v_inst_2003_);
lean_inc(v_inst_2001_);
v___x_2035_ = l_Lean_Elab_OpenDecl_instMonadResolveNameM___redArg(v_inst_1996_, v_inst_2001_);
lean_inc(v_toBind_2008_);
v___f_2036_ = lean_alloc_closure((void*)(l_Lean_Elab_OpenDecl_resolveNameUsingNamespaces___redArg___lam__5), 16, 15);
lean_closure_set(v___f_2036_, 0, v_toApplicative_2007_);
lean_closure_set(v___f_2036_, 1, v_inst_2001_);
lean_closure_set(v___f_2036_, 2, v_toBind_2008_);
lean_closure_set(v___f_2036_, 3, v___x_2014_);
lean_closure_set(v___f_2036_, 4, v___x_2024_);
lean_closure_set(v___f_2036_, 5, v___x_2028_);
lean_closure_set(v___f_2036_, 6, v___x_2030_);
lean_closure_set(v___f_2036_, 7, v___x_2032_);
lean_closure_set(v___f_2036_, 8, v___f_2031_);
lean_closure_set(v___f_2036_, 9, v___x_2033_);
lean_closure_set(v___f_2036_, 10, v___x_2034_);
lean_closure_set(v___f_2036_, 11, v___x_2035_);
lean_closure_set(v___f_2036_, 12, v_nss_2005_);
lean_closure_set(v___f_2036_, 13, v_idStx_2006_);
lean_closure_set(v___f_2036_, 14, v_getCurrNamespace_2009_);
v___x_2037_ = lean_apply_4(v_toBind_2008_, lean_box(0), lean_box(0), v_getOpenDecls_2010_, v___f_2036_);
return v___x_2037_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_OpenDecl_resolveNameUsingNamespaces(lean_object* v_m_2042_, lean_object* v_inst_2043_, lean_object* v_inst_2044_, lean_object* v_inst_2045_, lean_object* v_inst_2046_, lean_object* v_inst_2047_, lean_object* v_inst_2048_, lean_object* v_inst_2049_, lean_object* v_inst_2050_, lean_object* v_inst_2051_, lean_object* v_nss_2052_, lean_object* v_idStx_2053_){
_start:
{
lean_object* v___x_2054_; 
v___x_2054_ = l_Lean_Elab_OpenDecl_resolveNameUsingNamespaces___redArg(v_inst_2043_, v_inst_2044_, v_inst_2045_, v_inst_2046_, v_inst_2047_, v_inst_2048_, v_inst_2049_, v_inst_2050_, v_inst_2051_, v_nss_2052_, v_idStx_2053_);
return v___x_2054_;
}
}
lean_object* runtime_initialize_Lean_Elab_Util(uint8_t builtin);
lean_object* runtime_initialize_Lean_Parser_Command(uint8_t builtin);
lean_object* runtime_initialize_Lean_Linter_AmbiguousOpen(uint8_t builtin);
lean_object* runtime_initialize_Lean_Linter_Deprecated(uint8_t builtin);
lean_object* runtime_initialize_Init_Omega(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Elab_Open(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Elab_Util(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Parser_Command(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Linter_AmbiguousOpen(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Linter_Deprecated(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* runtime_initialize_Lean_Parser_Command(uint8_t builtin);
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Elab_Open(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
res = runtime_initialize_Lean_Parser_Command(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Elab_Util(uint8_t builtin);
lean_object* initialize_Lean_Parser_Command(uint8_t builtin);
lean_object* initialize_Lean_Parser_Command(uint8_t builtin);
lean_object* initialize_Lean_Linter_AmbiguousOpen(uint8_t builtin);
lean_object* initialize_Lean_Linter_Deprecated(uint8_t builtin);
lean_object* initialize_Init_Omega(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Elab_Open(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Elab_Util(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Parser_Command(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Parser_Command(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Linter_AmbiguousOpen(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Linter_Deprecated(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Elab_Open(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Elab_Open(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Elab_Open(builtin);
}
#ifdef __cplusplus
}
#endif
