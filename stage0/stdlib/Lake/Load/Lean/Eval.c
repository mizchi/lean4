// Lean compiler output
// Module: Lake.Load.Lean.Eval
// Imports: public import Lake.Config.Workspace public import Lake.Config.LakefileConfig import Lean.DocString import Lake.DSL.AttributesCore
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
uint8_t l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(lean_object*, lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
lean_object* lean_array_get_size(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
extern lean_object* l_Lake_instImpl_00___x40_Lake_Config_Package_1275829001____hygCtx___hyg_12_;
lean_object* l_Lean_Environment_find_x3f(lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_ConstantInfo_type(lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* l_Lean_Environment_evalConst___redArg(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl___boxed(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lake_instTypeNamePackageFacetDecl;
lean_object* l_Lake_OrderedTagAttribute_getAllEntries(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_RBArray_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_io_user_error(lean_object*);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l_Lake_RBArray_mkEmpty___redArg(lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
extern lean_object* l_Lake_instImpl_00___x40_Lake_Config_Dependency_35947708____hygCtx___hyg_24_;
extern lean_object* l_Lake_LeanExe_keyword;
uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_NameMap_contains_spec__0___redArg(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
extern lean_object* l_Lake_instImpl_00___x40_Lake_Config_ConfigDecl_1050678479____hygCtx___hyg_43_;
extern lean_object* l_Lake_instTypeNameScriptFn;
extern lean_object* l_Lake_packageAttr;
lean_object* lean_array_to_list(lean_object*);
extern lean_object* l_Lake_instImpl_00___x40_Lake_Config_PackageConfig_1370621153____hygCtx___hyg_18_;
lean_object* l_Lean_Name_toString(lean_object*, uint8_t);
extern lean_object* l_Lean_Options_empty;
lean_object* l_Lean_findDocString_x3f(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
lean_object* lean_io_error_to_string(lean_object*);
extern lean_object* l_Lake_targetAttr;
size_t lean_array_size(lean_object*);
extern lean_object* l_Lake_moduleFacetAttr;
extern lean_object* l_Lake_instTypeNameModuleFacetDecl;
extern lean_object* l_Lake_packageFacetAttr;
extern lean_object* l_Lake_libraryFacetAttr;
extern lean_object* l_Lake_instTypeNameLibraryFacetDecl;
extern lean_object* l_Lake_lintDriverAttr;
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
extern lean_object* l_Lake_scriptAttr;
extern lean_object* l_Lake_defaultScriptAttr;
extern lean_object* l_Lake_postUpdateAttr;
extern lean_object* l_Lake_packageDepAttr;
extern lean_object* l_Lake_testDriverAttr;
extern lean_object* l_Lake_defaultTargetAttr;
extern lean_object* l_Lake_cacheServiceAttr;
extern lean_object* l_Lake_instImpl_00___x40_Lake_Config_Cache_3424128028____hygCtx___hyg_18_;
lean_object* l_Lean_Name_str___override(lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck_throwUnexpectedType___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "unexpected type at '"};
static const lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck_throwUnexpectedType___redArg___closed__0 = (const lean_object*)&l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck_throwUnexpectedType___redArg___closed__0_value;
static const lean_string_object l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck_throwUnexpectedType___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "', `"};
static const lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck_throwUnexpectedType___redArg___closed__1 = (const lean_object*)&l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck_throwUnexpectedType___redArg___closed__1_value;
static const lean_string_object l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck_throwUnexpectedType___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "` expected"};
static const lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck_throwUnexpectedType___redArg___closed__2 = (const lean_object*)&l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck_throwUnexpectedType___redArg___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck_throwUnexpectedType___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck_throwUnexpectedType(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "unknown constant '"};
static const lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck___redArg___closed__0 = (const lean_object*)&l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck___redArg___closed__0_value;
static const lean_string_object l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "'"};
static const lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck___redArg___closed__1 = (const lean_object*)&l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck___redArg___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lake_Load_Lean_Eval_0__Lake_mkDTagMap___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_mkDTagMap___redArg___lam__0___closed__0 = (const lean_object*)&l___private_Lake_Load_Lean_Eval_0__Lake_mkDTagMap___redArg___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_mkDTagMap___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_mkDTagMap___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_mkDTagMap___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_mkDTagMap___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_mkDTagMap(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_mkDTagMap___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_mkTagMap___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_mkTagMap___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_mkTagMap___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_mkTagMap___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_mkTagMap(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_mkTagMap___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_mkOrdTagMap___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_mkOrdTagMap___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_mkOrdTagMap___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_mkOrdTagMap___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_mkOrdTagMap(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_mkOrdTagMap___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Load_Lean_Eval_0__Lake_PackageDecl_loadFromEnv___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 54, .m_capacity = 54, .m_length = 53, .m_data = "configuration file is missing a `package` declaration"};
static const lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_PackageDecl_loadFromEnv___closed__0 = (const lean_object*)&l___private_Lake_Load_Lean_Eval_0__Lake_PackageDecl_loadFromEnv___closed__0_value;
static const lean_ctor_object l___private_Lake_Load_Lean_Eval_0__Lake_PackageDecl_loadFromEnv___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_Load_Lean_Eval_0__Lake_PackageDecl_loadFromEnv___closed__0_value)}};
static const lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_PackageDecl_loadFromEnv___closed__1 = (const lean_object*)&l___private_Lake_Load_Lean_Eval_0__Lake_PackageDecl_loadFromEnv___closed__1_value;
static const lean_string_object l___private_Lake_Load_Lean_Eval_0__Lake_PackageDecl_loadFromEnv___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 55, .m_capacity = 55, .m_length = 54, .m_data = "configuration file has multiple `package` declarations"};
static const lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_PackageDecl_loadFromEnv___closed__2 = (const lean_object*)&l___private_Lake_Load_Lean_Eval_0__Lake_PackageDecl_loadFromEnv___closed__2_value;
static const lean_ctor_object l___private_Lake_Load_Lean_Eval_0__Lake_PackageDecl_loadFromEnv___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_Load_Lean_Eval_0__Lake_PackageDecl_loadFromEnv___closed__2_value)}};
static const lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_PackageDecl_loadFromEnv___closed__3 = (const lean_object*)&l___private_Lake_Load_Lean_Eval_0__Lake_PackageDecl_loadFromEnv___closed__3_value;
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_PackageDecl_loadFromEnv(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_PackageDecl_loadFromEnv___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00Lake_LakefileConfig_loadFromEnv_spec__0___redArg(lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00Lake_LakefileConfig_loadFromEnv_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00Lake_LakefileConfig_loadFromEnv_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00Lake_LakefileConfig_loadFromEnv_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LakefileConfig_loadFromEnv___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LakefileConfig_loadFromEnv___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_LakefileConfig_loadFromEnv___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "/"};
static const lean_object* l_Lake_LakefileConfig_loadFromEnv___lam__1___closed__0 = (const lean_object*)&l_Lake_LakefileConfig_loadFromEnv___lam__1___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_LakefileConfig_loadFromEnv___lam__1(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LakefileConfig_loadFromEnv___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lake_LakefileConfig_loadFromEnv_spec__5___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lake_LakefileConfig_loadFromEnv_spec__5___redArg___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__15___flat___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 40, .m_capacity = 40, .m_length = 39, .m_data = ": package is missing script or target '"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__15___flat___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__15___flat___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__15___flat___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "' marked as a lint driver"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__15___flat___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__15___flat___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__15___flat(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__15___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LakefileConfig_loadFromEnv_spec__17___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = ": executable '"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LakefileConfig_loadFromEnv_spec__17___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LakefileConfig_loadFromEnv_spec__17___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LakefileConfig_loadFromEnv_spec__17___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "' has the same root module '"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LakefileConfig_loadFromEnv_spec__17___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LakefileConfig_loadFromEnv_spec__17___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LakefileConfig_loadFromEnv_spec__17___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "' as executable '"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LakefileConfig_loadFromEnv_spec__17___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LakefileConfig_loadFromEnv_spec__17___closed__2_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LakefileConfig_loadFromEnv_spec__17(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LakefileConfig_loadFromEnv_spec__17___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__9___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "post-update hook was defined in '"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__9___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__9___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__9___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "', but was registered in '"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__9___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__9___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__9(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_get_x3f___at___00Lake_LakefileConfig_loadFromEnv_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_get_x3f___at___00Lake_LakefileConfig_loadFromEnv_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_LakefileConfig_loadFromEnv_spec__2___redArg(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LakefileConfig_loadFromEnv_spec__18___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = ": target '"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LakefileConfig_loadFromEnv_spec__18___redArg___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LakefileConfig_loadFromEnv_spec__18___redArg___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LakefileConfig_loadFromEnv_spec__18___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "' was already defined as a '"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LakefileConfig_loadFromEnv_spec__18___redArg___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LakefileConfig_loadFromEnv_spec__18___redArg___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LakefileConfig_loadFromEnv_spec__18___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "', but then redefined as a '"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LakefileConfig_loadFromEnv_spec__18___redArg___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LakefileConfig_loadFromEnv_spec__18___redArg___closed__2_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LakefileConfig_loadFromEnv_spec__18___redArg(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LakefileConfig_loadFromEnv_spec__18___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Lean_Eval_0__Lake_mkOrdTagMap___at___00Lake_LakefileConfig_loadFromEnv_spec__3_spec__3___redArg(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Lean_Eval_0__Lake_mkOrdTagMap___at___00Lake_LakefileConfig_loadFromEnv_spec__3_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_mkOrdTagMap___at___00Lake_LakefileConfig_loadFromEnv_spec__3___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_mkOrdTagMap___at___00Lake_LakefileConfig_loadFromEnv_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Lean_Eval_0__Lake_mkTagMap___at___00Lake_LakefileConfig_loadFromEnv_spec__7_spec__8___redArg(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Lean_Eval_0__Lake_mkTagMap___at___00Lake_LakefileConfig_loadFromEnv_spec__7_spec__8___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_mkTagMap___at___00Lake_LakefileConfig_loadFromEnv_spec__7___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_mkTagMap___at___00Lake_LakefileConfig_loadFromEnv_spec__7___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__4___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "target '"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__4___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__4___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__4___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "' was defined in package '"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__4___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__4___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__4___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "', but registered under '"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__4___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__4___closed__2_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__4(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_LakefileConfig_loadFromEnv_spec__12(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_LakefileConfig_loadFromEnv_spec__12___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LakefileConfig_loadFromEnv_spec__16___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = ": invalid cache service "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LakefileConfig_loadFromEnv_spec__16___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LakefileConfig_loadFromEnv_spec__16___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LakefileConfig_loadFromEnv_spec__16___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = ": missing name"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LakefileConfig_loadFromEnv_spec__16___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LakefileConfig_loadFromEnv_spec__16___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LakefileConfig_loadFromEnv_spec__16(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LakefileConfig_loadFromEnv_spec__16___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__6___flat___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 30, .m_capacity = 30, .m_length = 29, .m_data = ": package is missing target '"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__6___flat___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__6___flat___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__6___flat___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "' marked as a default"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__6___flat___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__6___flat___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__6___flat(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__6___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__8___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 30, .m_capacity = 30, .m_length = 29, .m_data = ": package is missing script '"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__8___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__8___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__8(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_LakefileConfig_loadFromEnv_spec__13(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_LakefileConfig_loadFromEnv_spec__13___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__10(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_LakefileConfig_loadFromEnv_spec__14(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_LakefileConfig_loadFromEnv_spec__14___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__11___flat___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "' marked as a test driver"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__11___flat___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__11___flat___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__11___flat(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__11___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lake_LakefileConfig_loadFromEnv___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_LakefileConfig_loadFromEnv___closed__0 = (const lean_object*)&l_Lake_LakefileConfig_loadFromEnv___closed__0_value;
static const lean_string_object l_Lake_LakefileConfig_loadFromEnv___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 52, .m_capacity = 52, .m_length = 51, .m_data = ": cannot both set lintDriver and use @[lint_driver]"};
static const lean_object* l_Lake_LakefileConfig_loadFromEnv___closed__1 = (const lean_object*)&l_Lake_LakefileConfig_loadFromEnv___closed__1_value;
static const lean_string_object l_Lake_LakefileConfig_loadFromEnv___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 61, .m_capacity = 61, .m_length = 60, .m_data = ": only one script or executable can be tagged @[lint_driver]"};
static const lean_object* l_Lake_LakefileConfig_loadFromEnv___closed__2 = (const lean_object*)&l_Lake_LakefileConfig_loadFromEnv___closed__2_value;
static const lean_string_object l_Lake_LakefileConfig_loadFromEnv___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 52, .m_capacity = 52, .m_length = 51, .m_data = ": cannot both set testDriver and use @[test_driver]"};
static const lean_object* l_Lake_LakefileConfig_loadFromEnv___closed__3 = (const lean_object*)&l_Lake_LakefileConfig_loadFromEnv___closed__3_value;
static const lean_string_object l_Lake_LakefileConfig_loadFromEnv___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 71, .m_capacity = 71, .m_length = 70, .m_data = ": only one script, executable, or library can be tagged @[test_driver]"};
static const lean_object* l_Lake_LakefileConfig_loadFromEnv___closed__4 = (const lean_object*)&l_Lake_LakefileConfig_loadFromEnv___closed__4_value;
LEAN_EXPORT lean_object* l_Lake_LakefileConfig_loadFromEnv(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LakefileConfig_loadFromEnv___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_get_x3f___at___00Lake_LakefileConfig_loadFromEnv_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_get_x3f___at___00Lake_LakefileConfig_loadFromEnv_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_LakefileConfig_loadFromEnv_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_mkOrdTagMap___at___00Lake_LakefileConfig_loadFromEnv_spec__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_mkOrdTagMap___at___00Lake_LakefileConfig_loadFromEnv_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lake_LakefileConfig_loadFromEnv_spec__5(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lake_LakefileConfig_loadFromEnv_spec__5___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__6(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_mkTagMap___at___00Lake_LakefileConfig_loadFromEnv_spec__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_mkTagMap___at___00Lake_LakefileConfig_loadFromEnv_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__11(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__11___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__15(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__15___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LakefileConfig_loadFromEnv_spec__18(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LakefileConfig_loadFromEnv_spec__18___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Lean_Eval_0__Lake_mkOrdTagMap___at___00Lake_LakefileConfig_loadFromEnv_spec__3_spec__3(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Lean_Eval_0__Lake_mkOrdTagMap___at___00Lake_LakefileConfig_loadFromEnv_spec__3_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Lean_Eval_0__Lake_mkTagMap___at___00Lake_LakefileConfig_loadFromEnv_spec__7_spec__8(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Lean_Eval_0__Lake_mkTagMap___at___00Lake_LakefileConfig_loadFromEnv_spec__7_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck_throwUnexpectedType___redArg(lean_object* v_inst_4_, lean_object* v_const_5_){
_start:
{
lean_object* v___x_6_; uint8_t v___x_7_; lean_object* v___x_8_; lean_object* v___x_9_; lean_object* v___x_10_; lean_object* v___x_11_; lean_object* v___x_12_; lean_object* v___x_13_; lean_object* v___x_14_; lean_object* v___x_15_; lean_object* v___x_16_; 
v___x_6_ = ((lean_object*)(l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck_throwUnexpectedType___redArg___closed__0));
v___x_7_ = 1;
v___x_8_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_const_5_, v___x_7_);
v___x_9_ = lean_string_append(v___x_6_, v___x_8_);
lean_dec_ref(v___x_8_);
v___x_10_ = ((lean_object*)(l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck_throwUnexpectedType___redArg___closed__1));
v___x_11_ = lean_string_append(v___x_9_, v___x_10_);
v___x_12_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_inst_4_, v___x_7_);
v___x_13_ = lean_string_append(v___x_11_, v___x_12_);
lean_dec_ref(v___x_12_);
v___x_14_ = ((lean_object*)(l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck_throwUnexpectedType___redArg___closed__2));
v___x_15_ = lean_string_append(v___x_13_, v___x_14_);
v___x_16_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_16_, 0, v___x_15_);
return v___x_16_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck_throwUnexpectedType(lean_object* v_00_u03b1_17_, lean_object* v_inst_18_, lean_object* v_const_19_){
_start:
{
lean_object* v___x_20_; 
v___x_20_ = l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck_throwUnexpectedType___redArg(v_inst_18_, v_const_19_);
return v___x_20_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck___redArg(lean_object* v_env_23_, lean_object* v_opts_24_, lean_object* v_inst_25_, lean_object* v_const_26_){
_start:
{
uint8_t v___x_27_; lean_object* v___x_28_; 
v___x_27_ = 0;
lean_inc(v_const_26_);
lean_inc_ref(v_env_23_);
v___x_28_ = l_Lean_Environment_find_x3f(v_env_23_, v_const_26_, v___x_27_);
if (lean_obj_tag(v___x_28_) == 0)
{
lean_object* v___x_29_; uint8_t v___x_30_; lean_object* v___x_31_; lean_object* v___x_32_; lean_object* v___x_33_; lean_object* v___x_34_; lean_object* v___x_35_; 
lean_dec(v_inst_25_);
lean_dec_ref(v_env_23_);
v___x_29_ = ((lean_object*)(l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck___redArg___closed__0));
v___x_30_ = 1;
v___x_31_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_const_26_, v___x_30_);
v___x_32_ = lean_string_append(v___x_29_, v___x_31_);
lean_dec_ref(v___x_31_);
v___x_33_ = ((lean_object*)(l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck___redArg___closed__1));
v___x_34_ = lean_string_append(v___x_32_, v___x_33_);
v___x_35_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_35_, 0, v___x_34_);
return v___x_35_;
}
else
{
lean_object* v_val_36_; lean_object* v___x_37_; 
v_val_36_ = lean_ctor_get(v___x_28_, 0);
lean_inc(v_val_36_);
lean_dec_ref_known(v___x_28_, 1);
v___x_37_ = l_Lean_ConstantInfo_type(v_val_36_);
lean_dec(v_val_36_);
if (lean_obj_tag(v___x_37_) == 4)
{
lean_object* v_declName_38_; uint8_t v___x_39_; 
v_declName_38_ = lean_ctor_get(v___x_37_, 0);
lean_inc(v_declName_38_);
lean_dec_ref_known(v___x_37_, 2);
v___x_39_ = lean_name_eq(v_declName_38_, v_inst_25_);
lean_dec(v_declName_38_);
if (v___x_39_ == 0)
{
lean_object* v___x_40_; 
lean_dec_ref(v_env_23_);
v___x_40_ = l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck_throwUnexpectedType___redArg(v_inst_25_, v_const_26_);
return v___x_40_;
}
else
{
lean_object* v___x_41_; 
lean_dec(v_inst_25_);
v___x_41_ = l_Lean_Environment_evalConst___redArg(v_env_23_, v_opts_24_, v_const_26_, v___x_39_);
lean_dec(v_const_26_);
lean_dec_ref(v_env_23_);
return v___x_41_;
}
}
else
{
lean_object* v___x_42_; 
lean_dec_ref(v___x_37_);
lean_dec_ref(v_env_23_);
v___x_42_ = l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck_throwUnexpectedType___redArg(v_inst_25_, v_const_26_);
return v___x_42_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck___redArg___boxed(lean_object* v_env_43_, lean_object* v_opts_44_, lean_object* v_inst_45_, lean_object* v_const_46_){
_start:
{
lean_object* v_res_47_; 
v_res_47_ = l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck___redArg(v_env_43_, v_opts_44_, v_inst_45_, v_const_46_);
lean_dec_ref(v_opts_44_);
return v_res_47_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck(lean_object* v_env_48_, lean_object* v_opts_49_, lean_object* v_00_u03b1_50_, lean_object* v_inst_51_, lean_object* v_const_52_){
_start:
{
lean_object* v___x_53_; 
v___x_53_ = l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck___redArg(v_env_48_, v_opts_49_, v_inst_51_, v_const_52_);
return v___x_53_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck___boxed(lean_object* v_env_54_, lean_object* v_opts_55_, lean_object* v_00_u03b1_56_, lean_object* v_inst_57_, lean_object* v_const_58_){
_start:
{
lean_object* v_res_59_; 
v_res_59_ = l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck(v_env_54_, v_opts_55_, v_00_u03b1_56_, v_inst_57_, v_const_58_);
lean_dec_ref(v_opts_55_);
return v_res_59_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_mkDTagMap___redArg___lam__0(lean_object* v_declName_61_, lean_object* v_map_62_, lean_object* v_toPure_63_, lean_object* v_____do__lift_64_){
_start:
{
lean_object* v___x_65_; lean_object* v___x_66_; lean_object* v___x_67_; 
v___x_65_ = ((lean_object*)(l___private_Lake_Load_Lean_Eval_0__Lake_mkDTagMap___redArg___lam__0___closed__0));
v___x_66_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v___x_65_, v_declName_61_, v_____do__lift_64_, v_map_62_);
v___x_67_ = lean_apply_2(v_toPure_63_, lean_box(0), v___x_66_);
return v___x_67_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_mkDTagMap___redArg___lam__1(lean_object* v_toPure_68_, lean_object* v_f_69_, lean_object* v_toBind_70_, lean_object* v_map_71_, lean_object* v_declName_72_){
_start:
{
lean_object* v___f_73_; lean_object* v___x_74_; lean_object* v___x_75_; 
lean_inc(v_declName_72_);
v___f_73_ = lean_alloc_closure((void*)(l___private_Lake_Load_Lean_Eval_0__Lake_mkDTagMap___redArg___lam__0), 4, 3);
lean_closure_set(v___f_73_, 0, v_declName_72_);
lean_closure_set(v___f_73_, 1, v_map_71_);
lean_closure_set(v___f_73_, 2, v_toPure_68_);
v___x_74_ = lean_apply_1(v_f_69_, v_declName_72_);
v___x_75_ = lean_apply_4(v_toBind_70_, lean_box(0), lean_box(0), v___x_74_, v___f_73_);
return v___x_75_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_mkDTagMap___redArg(lean_object* v_env_76_, lean_object* v_attr_77_, lean_object* v_inst_78_, lean_object* v_f_79_){
_start:
{
lean_object* v_toApplicative_80_; lean_object* v_toBind_81_; lean_object* v_toPure_82_; lean_object* v_entries_83_; lean_object* v___x_84_; lean_object* v___x_85_; lean_object* v___x_86_; uint8_t v___x_87_; 
v_toApplicative_80_ = lean_ctor_get(v_inst_78_, 0);
v_toBind_81_ = lean_ctor_get(v_inst_78_, 1);
v_toPure_82_ = lean_ctor_get(v_toApplicative_80_, 1);
v_entries_83_ = l_Lake_OrderedTagAttribute_getAllEntries(v_attr_77_, v_env_76_);
v___x_84_ = lean_box(1);
v___x_85_ = lean_unsigned_to_nat(0u);
v___x_86_ = lean_array_get_size(v_entries_83_);
v___x_87_ = lean_nat_dec_lt(v___x_85_, v___x_86_);
if (v___x_87_ == 0)
{
lean_object* v___x_88_; 
lean_inc(v_toPure_82_);
lean_dec_ref(v_entries_83_);
lean_dec(v_f_79_);
lean_dec_ref(v_inst_78_);
v___x_88_ = lean_apply_2(v_toPure_82_, lean_box(0), v___x_84_);
return v___x_88_;
}
else
{
lean_object* v___f_89_; size_t v___x_90_; size_t v___x_91_; lean_object* v___x_92_; 
lean_inc(v_toBind_81_);
lean_inc(v_toPure_82_);
v___f_89_ = lean_alloc_closure((void*)(l___private_Lake_Load_Lean_Eval_0__Lake_mkDTagMap___redArg___lam__1), 5, 3);
lean_closure_set(v___f_89_, 0, v_toPure_82_);
lean_closure_set(v___f_89_, 1, v_f_79_);
lean_closure_set(v___f_89_, 2, v_toBind_81_);
v___x_90_ = ((size_t)0ULL);
v___x_91_ = lean_usize_of_nat(v___x_86_);
v___x_92_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_78_, v___f_89_, v_entries_83_, v___x_90_, v___x_91_, v___x_84_);
return v___x_92_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_mkDTagMap___redArg___boxed(lean_object* v_env_93_, lean_object* v_attr_94_, lean_object* v_inst_95_, lean_object* v_f_96_){
_start:
{
lean_object* v_res_97_; 
v_res_97_ = l___private_Lake_Load_Lean_Eval_0__Lake_mkDTagMap___redArg(v_env_93_, v_attr_94_, v_inst_95_, v_f_96_);
lean_dec_ref(v_attr_94_);
return v_res_97_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_mkDTagMap(lean_object* v_m_98_, lean_object* v_00_u03b2_99_, lean_object* v_env_100_, lean_object* v_attr_101_, lean_object* v_inst_102_, lean_object* v_f_103_){
_start:
{
lean_object* v___x_104_; 
v___x_104_ = l___private_Lake_Load_Lean_Eval_0__Lake_mkDTagMap___redArg(v_env_100_, v_attr_101_, v_inst_102_, v_f_103_);
return v___x_104_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_mkDTagMap___boxed(lean_object* v_m_105_, lean_object* v_00_u03b2_106_, lean_object* v_env_107_, lean_object* v_attr_108_, lean_object* v_inst_109_, lean_object* v_f_110_){
_start:
{
lean_object* v_res_111_; 
v_res_111_ = l___private_Lake_Load_Lean_Eval_0__Lake_mkDTagMap(v_m_105_, v_00_u03b2_106_, v_env_107_, v_attr_108_, v_inst_109_, v_f_110_);
lean_dec_ref(v_attr_108_);
return v_res_111_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_mkTagMap___redArg___lam__0(lean_object* v_declName_112_, lean_object* v_map_113_, lean_object* v_toPure_114_, lean_object* v_____do__lift_115_){
_start:
{
lean_object* v___x_116_; lean_object* v___x_117_; 
v___x_116_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_declName_112_, v_____do__lift_115_, v_map_113_);
v___x_117_ = lean_apply_2(v_toPure_114_, lean_box(0), v___x_116_);
return v___x_117_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_mkTagMap___redArg___lam__1(lean_object* v_toPure_118_, lean_object* v_f_119_, lean_object* v_toBind_120_, lean_object* v_map_121_, lean_object* v_declName_122_){
_start:
{
lean_object* v___f_123_; lean_object* v___x_124_; lean_object* v___x_125_; 
lean_inc(v_declName_122_);
v___f_123_ = lean_alloc_closure((void*)(l___private_Lake_Load_Lean_Eval_0__Lake_mkTagMap___redArg___lam__0), 4, 3);
lean_closure_set(v___f_123_, 0, v_declName_122_);
lean_closure_set(v___f_123_, 1, v_map_121_);
lean_closure_set(v___f_123_, 2, v_toPure_118_);
v___x_124_ = lean_apply_1(v_f_119_, v_declName_122_);
v___x_125_ = lean_apply_4(v_toBind_120_, lean_box(0), lean_box(0), v___x_124_, v___f_123_);
return v___x_125_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_mkTagMap___redArg(lean_object* v_env_126_, lean_object* v_attr_127_, lean_object* v_inst_128_, lean_object* v_f_129_){
_start:
{
lean_object* v_toApplicative_130_; lean_object* v_toBind_131_; lean_object* v_toPure_132_; lean_object* v_entries_133_; lean_object* v___x_134_; lean_object* v___x_135_; lean_object* v___x_136_; uint8_t v___x_137_; 
v_toApplicative_130_ = lean_ctor_get(v_inst_128_, 0);
v_toBind_131_ = lean_ctor_get(v_inst_128_, 1);
v_toPure_132_ = lean_ctor_get(v_toApplicative_130_, 1);
v_entries_133_ = l_Lake_OrderedTagAttribute_getAllEntries(v_attr_127_, v_env_126_);
v___x_134_ = lean_box(1);
v___x_135_ = lean_unsigned_to_nat(0u);
v___x_136_ = lean_array_get_size(v_entries_133_);
v___x_137_ = lean_nat_dec_lt(v___x_135_, v___x_136_);
if (v___x_137_ == 0)
{
lean_object* v___x_138_; 
lean_inc(v_toPure_132_);
lean_dec_ref(v_entries_133_);
lean_dec(v_f_129_);
lean_dec_ref(v_inst_128_);
v___x_138_ = lean_apply_2(v_toPure_132_, lean_box(0), v___x_134_);
return v___x_138_;
}
else
{
lean_object* v___f_139_; size_t v___x_140_; size_t v___x_141_; lean_object* v___x_142_; 
lean_inc(v_toBind_131_);
lean_inc(v_toPure_132_);
v___f_139_ = lean_alloc_closure((void*)(l___private_Lake_Load_Lean_Eval_0__Lake_mkTagMap___redArg___lam__1), 5, 3);
lean_closure_set(v___f_139_, 0, v_toPure_132_);
lean_closure_set(v___f_139_, 1, v_f_129_);
lean_closure_set(v___f_139_, 2, v_toBind_131_);
v___x_140_ = ((size_t)0ULL);
v___x_141_ = lean_usize_of_nat(v___x_136_);
v___x_142_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_128_, v___f_139_, v_entries_133_, v___x_140_, v___x_141_, v___x_134_);
return v___x_142_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_mkTagMap___redArg___boxed(lean_object* v_env_143_, lean_object* v_attr_144_, lean_object* v_inst_145_, lean_object* v_f_146_){
_start:
{
lean_object* v_res_147_; 
v_res_147_ = l___private_Lake_Load_Lean_Eval_0__Lake_mkTagMap___redArg(v_env_143_, v_attr_144_, v_inst_145_, v_f_146_);
lean_dec_ref(v_attr_144_);
return v_res_147_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_mkTagMap(lean_object* v_m_148_, lean_object* v_00_u03b2_149_, lean_object* v_env_150_, lean_object* v_attr_151_, lean_object* v_inst_152_, lean_object* v_f_153_){
_start:
{
lean_object* v___x_154_; 
v___x_154_ = l___private_Lake_Load_Lean_Eval_0__Lake_mkTagMap___redArg(v_env_150_, v_attr_151_, v_inst_152_, v_f_153_);
return v___x_154_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_mkTagMap___boxed(lean_object* v_m_155_, lean_object* v_00_u03b2_156_, lean_object* v_env_157_, lean_object* v_attr_158_, lean_object* v_inst_159_, lean_object* v_f_160_){
_start:
{
lean_object* v_res_161_; 
v_res_161_ = l___private_Lake_Load_Lean_Eval_0__Lake_mkTagMap(v_m_155_, v_00_u03b2_156_, v_env_157_, v_attr_158_, v_inst_159_, v_f_160_);
lean_dec_ref(v_attr_158_);
return v_res_161_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_mkOrdTagMap___redArg___lam__0(lean_object* v_map_162_, lean_object* v_declName_163_, lean_object* v_toPure_164_, lean_object* v_____do__lift_165_){
_start:
{
lean_object* v___x_166_; lean_object* v___x_167_; lean_object* v___x_168_; 
v___x_166_ = ((lean_object*)(l___private_Lake_Load_Lean_Eval_0__Lake_mkDTagMap___redArg___lam__0___closed__0));
v___x_167_ = l_Lake_RBArray_insert___redArg(v___x_166_, v_map_162_, v_declName_163_, v_____do__lift_165_);
v___x_168_ = lean_apply_2(v_toPure_164_, lean_box(0), v___x_167_);
return v___x_168_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_mkOrdTagMap___redArg___lam__1(lean_object* v_toPure_169_, lean_object* v_f_170_, lean_object* v_toBind_171_, lean_object* v_map_172_, lean_object* v_declName_173_){
_start:
{
lean_object* v___f_174_; lean_object* v___x_175_; lean_object* v___x_176_; 
lean_inc(v_declName_173_);
v___f_174_ = lean_alloc_closure((void*)(l___private_Lake_Load_Lean_Eval_0__Lake_mkOrdTagMap___redArg___lam__0), 4, 3);
lean_closure_set(v___f_174_, 0, v_map_172_);
lean_closure_set(v___f_174_, 1, v_declName_173_);
lean_closure_set(v___f_174_, 2, v_toPure_169_);
v___x_175_ = lean_apply_1(v_f_170_, v_declName_173_);
v___x_176_ = lean_apply_4(v_toBind_171_, lean_box(0), lean_box(0), v___x_175_, v___f_174_);
return v___x_176_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_mkOrdTagMap___redArg(lean_object* v_env_177_, lean_object* v_attr_178_, lean_object* v_inst_179_, lean_object* v_f_180_){
_start:
{
lean_object* v_toApplicative_181_; lean_object* v_toBind_182_; lean_object* v_toPure_183_; lean_object* v_entries_184_; lean_object* v___x_185_; lean_object* v___x_186_; lean_object* v___x_187_; uint8_t v___x_188_; 
v_toApplicative_181_ = lean_ctor_get(v_inst_179_, 0);
v_toBind_182_ = lean_ctor_get(v_inst_179_, 1);
v_toPure_183_ = lean_ctor_get(v_toApplicative_181_, 1);
v_entries_184_ = l_Lake_OrderedTagAttribute_getAllEntries(v_attr_178_, v_env_177_);
v___x_185_ = lean_array_get_size(v_entries_184_);
v___x_186_ = l_Lake_RBArray_mkEmpty___redArg(v___x_185_);
v___x_187_ = lean_unsigned_to_nat(0u);
v___x_188_ = lean_nat_dec_lt(v___x_187_, v___x_185_);
if (v___x_188_ == 0)
{
lean_object* v___x_189_; 
lean_inc(v_toPure_183_);
lean_dec_ref(v_entries_184_);
lean_dec(v_f_180_);
lean_dec_ref(v_inst_179_);
v___x_189_ = lean_apply_2(v_toPure_183_, lean_box(0), v___x_186_);
return v___x_189_;
}
else
{
lean_object* v___f_190_; size_t v___x_191_; size_t v___x_192_; lean_object* v___x_193_; 
lean_inc(v_toBind_182_);
lean_inc(v_toPure_183_);
v___f_190_ = lean_alloc_closure((void*)(l___private_Lake_Load_Lean_Eval_0__Lake_mkOrdTagMap___redArg___lam__1), 5, 3);
lean_closure_set(v___f_190_, 0, v_toPure_183_);
lean_closure_set(v___f_190_, 1, v_f_180_);
lean_closure_set(v___f_190_, 2, v_toBind_182_);
v___x_191_ = ((size_t)0ULL);
v___x_192_ = lean_usize_of_nat(v___x_185_);
v___x_193_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_179_, v___f_190_, v_entries_184_, v___x_191_, v___x_192_, v___x_186_);
return v___x_193_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_mkOrdTagMap___redArg___boxed(lean_object* v_env_194_, lean_object* v_attr_195_, lean_object* v_inst_196_, lean_object* v_f_197_){
_start:
{
lean_object* v_res_198_; 
v_res_198_ = l___private_Lake_Load_Lean_Eval_0__Lake_mkOrdTagMap___redArg(v_env_194_, v_attr_195_, v_inst_196_, v_f_197_);
lean_dec_ref(v_attr_195_);
return v_res_198_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_mkOrdTagMap(lean_object* v_m_199_, lean_object* v_00_u03b2_200_, lean_object* v_env_201_, lean_object* v_attr_202_, lean_object* v_inst_203_, lean_object* v_f_204_){
_start:
{
lean_object* v___x_205_; 
v___x_205_ = l___private_Lake_Load_Lean_Eval_0__Lake_mkOrdTagMap___redArg(v_env_201_, v_attr_202_, v_inst_203_, v_f_204_);
return v___x_205_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_mkOrdTagMap___boxed(lean_object* v_m_206_, lean_object* v_00_u03b2_207_, lean_object* v_env_208_, lean_object* v_attr_209_, lean_object* v_inst_210_, lean_object* v_f_211_){
_start:
{
lean_object* v_res_212_; 
v_res_212_ = l___private_Lake_Load_Lean_Eval_0__Lake_mkOrdTagMap(v_m_206_, v_00_u03b2_207_, v_env_208_, v_attr_209_, v_inst_210_, v_f_211_);
lean_dec_ref(v_attr_209_);
return v_res_212_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_PackageDecl_loadFromEnv(lean_object* v_env_219_, lean_object* v_opts_220_){
_start:
{
lean_object* v___x_221_; lean_object* v___x_222_; lean_object* v___x_223_; 
v___x_221_ = l_Lake_packageAttr;
lean_inc_ref(v_env_219_);
v___x_222_ = l_Lake_OrderedTagAttribute_getAllEntries(v___x_221_, v_env_219_);
v___x_223_ = lean_array_to_list(v___x_222_);
if (lean_obj_tag(v___x_223_) == 0)
{
lean_object* v___x_224_; 
lean_dec_ref(v_env_219_);
v___x_224_ = ((lean_object*)(l___private_Lake_Load_Lean_Eval_0__Lake_PackageDecl_loadFromEnv___closed__1));
return v___x_224_;
}
else
{
lean_object* v_tail_225_; 
v_tail_225_ = lean_ctor_get(v___x_223_, 1);
if (lean_obj_tag(v_tail_225_) == 0)
{
lean_object* v_head_226_; lean_object* v___x_227_; lean_object* v___x_228_; 
v_head_226_ = lean_ctor_get(v___x_223_, 0);
lean_inc(v_head_226_);
lean_dec_ref_known(v___x_223_, 2);
v___x_227_ = l_Lake_instImpl_00___x40_Lake_Config_PackageConfig_1370621153____hygCtx___hyg_18_;
v___x_228_ = l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck___redArg(v_env_219_, v_opts_220_, v___x_227_, v_head_226_);
return v___x_228_;
}
else
{
lean_object* v___x_229_; 
lean_dec_ref_known(v___x_223_, 2);
lean_dec_ref(v_env_219_);
v___x_229_ = ((lean_object*)(l___private_Lake_Load_Lean_Eval_0__Lake_PackageDecl_loadFromEnv___closed__3));
return v___x_229_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_PackageDecl_loadFromEnv___boxed(lean_object* v_env_230_, lean_object* v_opts_231_){
_start:
{
lean_object* v_res_232_; 
v_res_232_ = l___private_Lake_Load_Lean_Eval_0__Lake_PackageDecl_loadFromEnv(v_env_230_, v_opts_231_);
lean_dec_ref(v_opts_231_);
return v_res_232_;
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00Lake_LakefileConfig_loadFromEnv_spec__0___redArg(lean_object* v_e_233_){
_start:
{
if (lean_obj_tag(v_e_233_) == 0)
{
lean_object* v_a_235_; lean_object* v___x_237_; uint8_t v_isShared_238_; uint8_t v_isSharedCheck_243_; 
v_a_235_ = lean_ctor_get(v_e_233_, 0);
v_isSharedCheck_243_ = !lean_is_exclusive(v_e_233_);
if (v_isSharedCheck_243_ == 0)
{
v___x_237_ = v_e_233_;
v_isShared_238_ = v_isSharedCheck_243_;
goto v_resetjp_236_;
}
else
{
lean_inc(v_a_235_);
lean_dec(v_e_233_);
v___x_237_ = lean_box(0);
v_isShared_238_ = v_isSharedCheck_243_;
goto v_resetjp_236_;
}
v_resetjp_236_:
{
lean_object* v___x_239_; lean_object* v___x_241_; 
v___x_239_ = lean_mk_io_user_error(v_a_235_);
if (v_isShared_238_ == 0)
{
lean_ctor_set_tag(v___x_237_, 1);
lean_ctor_set(v___x_237_, 0, v___x_239_);
v___x_241_ = v___x_237_;
goto v_reusejp_240_;
}
else
{
lean_object* v_reuseFailAlloc_242_; 
v_reuseFailAlloc_242_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_242_, 0, v___x_239_);
v___x_241_ = v_reuseFailAlloc_242_;
goto v_reusejp_240_;
}
v_reusejp_240_:
{
return v___x_241_;
}
}
}
else
{
lean_object* v_a_244_; lean_object* v___x_246_; uint8_t v_isShared_247_; uint8_t v_isSharedCheck_251_; 
v_a_244_ = lean_ctor_get(v_e_233_, 0);
v_isSharedCheck_251_ = !lean_is_exclusive(v_e_233_);
if (v_isSharedCheck_251_ == 0)
{
v___x_246_ = v_e_233_;
v_isShared_247_ = v_isSharedCheck_251_;
goto v_resetjp_245_;
}
else
{
lean_inc(v_a_244_);
lean_dec(v_e_233_);
v___x_246_ = lean_box(0);
v_isShared_247_ = v_isSharedCheck_251_;
goto v_resetjp_245_;
}
v_resetjp_245_:
{
lean_object* v___x_249_; 
if (v_isShared_247_ == 0)
{
lean_ctor_set_tag(v___x_246_, 0);
v___x_249_ = v___x_246_;
goto v_reusejp_248_;
}
else
{
lean_object* v_reuseFailAlloc_250_; 
v_reuseFailAlloc_250_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_250_, 0, v_a_244_);
v___x_249_ = v_reuseFailAlloc_250_;
goto v_reusejp_248_;
}
v_reusejp_248_:
{
return v___x_249_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00Lake_LakefileConfig_loadFromEnv_spec__0___redArg___boxed(lean_object* v_e_252_, lean_object* v_a_253_){
_start:
{
lean_object* v_res_254_; 
v_res_254_ = l_IO_ofExcept___at___00Lake_LakefileConfig_loadFromEnv_spec__0___redArg(v_e_252_);
return v_res_254_;
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00Lake_LakefileConfig_loadFromEnv_spec__0(lean_object* v_00_u03b1_255_, lean_object* v_e_256_){
_start:
{
lean_object* v___x_258_; 
v___x_258_ = l_IO_ofExcept___at___00Lake_LakefileConfig_loadFromEnv_spec__0___redArg(v_e_256_);
return v___x_258_;
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00Lake_LakefileConfig_loadFromEnv_spec__0___boxed(lean_object* v_00_u03b1_259_, lean_object* v_e_260_, lean_object* v_a_261_){
_start:
{
lean_object* v_res_262_; 
v_res_262_ = l_IO_ofExcept___at___00Lake_LakefileConfig_loadFromEnv_spec__0(v_00_u03b1_259_, v_e_260_);
return v_res_262_;
}
}
LEAN_EXPORT lean_object* l_Lake_LakefileConfig_loadFromEnv___lam__0(lean_object* v_env_263_, lean_object* v_opts_264_, lean_object* v___x_265_, lean_object* v_name_266_){
_start:
{
lean_object* v___x_267_; 
v___x_267_ = l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck___redArg(v_env_263_, v_opts_264_, v___x_265_, v_name_266_);
return v___x_267_;
}
}
LEAN_EXPORT lean_object* l_Lake_LakefileConfig_loadFromEnv___lam__0___boxed(lean_object* v_env_268_, lean_object* v_opts_269_, lean_object* v___x_270_, lean_object* v_name_271_){
_start:
{
lean_object* v_res_272_; 
v_res_272_ = l_Lake_LakefileConfig_loadFromEnv___lam__0(v_env_268_, v_opts_269_, v___x_270_, v_name_271_);
lean_dec_ref(v_opts_269_);
return v_res_272_;
}
}
LEAN_EXPORT lean_object* l_Lake_LakefileConfig_loadFromEnv___lam__1(lean_object* v___x_274_, uint8_t v___x_275_, lean_object* v_env_276_, lean_object* v_opts_277_, lean_object* v___x_278_, lean_object* v_scriptName_279_, lean_object* v___y_280_){
_start:
{
lean_object* v___x_282_; lean_object* v___x_283_; lean_object* v___x_284_; lean_object* v___x_285_; lean_object* v___x_286_; lean_object* v___x_287_; 
v___x_282_ = ((lean_object*)(l_Lake_LakefileConfig_loadFromEnv___lam__1___closed__0));
v___x_283_ = lean_string_append(v___x_274_, v___x_282_);
lean_inc_n(v_scriptName_279_, 2);
v___x_284_ = l_Lean_Name_toString(v_scriptName_279_, v___x_275_);
v___x_285_ = lean_string_append(v___x_283_, v___x_284_);
lean_dec_ref(v___x_284_);
lean_inc_ref(v_env_276_);
v___x_286_ = l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck___redArg(v_env_276_, v_opts_277_, v___x_278_, v_scriptName_279_);
v___x_287_ = l_IO_ofExcept___at___00Lake_LakefileConfig_loadFromEnv_spec__0___redArg(v___x_286_);
if (lean_obj_tag(v___x_287_) == 0)
{
lean_object* v_a_288_; uint8_t v___x_289_; lean_object* v___x_290_; lean_object* v___x_291_; lean_object* v___x_292_; lean_object* v___x_293_; 
v_a_288_ = lean_ctor_get(v___x_287_, 0);
lean_inc(v_a_288_);
lean_dec_ref_known(v___x_287_, 1);
v___x_289_ = 1;
v___x_290_ = l_Lean_Options_empty;
v___x_291_ = lean_box(0);
v___x_292_ = lean_box(0);
v___x_293_ = l_Lean_findDocString_x3f(v_env_276_, v_scriptName_279_, v___x_289_, v___x_290_, v___x_291_, v___x_292_);
if (lean_obj_tag(v___x_293_) == 0)
{
lean_object* v_a_294_; lean_object* v___x_295_; lean_object* v___x_296_; 
v_a_294_ = lean_ctor_get(v___x_293_, 0);
lean_inc(v_a_294_);
lean_dec_ref_known(v___x_293_, 1);
v___x_295_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_295_, 0, v___x_285_);
lean_ctor_set(v___x_295_, 1, v_a_288_);
lean_ctor_set(v___x_295_, 2, v_a_294_);
v___x_296_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_296_, 0, v___x_295_);
lean_ctor_set(v___x_296_, 1, v___y_280_);
return v___x_296_;
}
else
{
lean_object* v_a_297_; lean_object* v___x_298_; uint8_t v___x_299_; lean_object* v___x_300_; lean_object* v___x_301_; lean_object* v___x_302_; lean_object* v___x_303_; 
lean_dec(v_a_288_);
lean_dec_ref(v___x_285_);
v_a_297_ = lean_ctor_get(v___x_293_, 0);
lean_inc(v_a_297_);
lean_dec_ref_known(v___x_293_, 1);
v___x_298_ = lean_io_error_to_string(v_a_297_);
v___x_299_ = 3;
v___x_300_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_300_, 0, v___x_298_);
lean_ctor_set_uint8(v___x_300_, sizeof(void*)*1, v___x_299_);
v___x_301_ = lean_array_get_size(v___y_280_);
v___x_302_ = lean_array_push(v___y_280_, v___x_300_);
v___x_303_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_303_, 0, v___x_301_);
lean_ctor_set(v___x_303_, 1, v___x_302_);
return v___x_303_;
}
}
else
{
lean_object* v_a_304_; lean_object* v___x_305_; uint8_t v___x_306_; lean_object* v___x_307_; lean_object* v___x_308_; lean_object* v___x_309_; lean_object* v___x_310_; 
lean_dec_ref(v___x_285_);
lean_dec(v_scriptName_279_);
lean_dec_ref(v_env_276_);
v_a_304_ = lean_ctor_get(v___x_287_, 0);
lean_inc(v_a_304_);
lean_dec_ref_known(v___x_287_, 1);
v___x_305_ = lean_io_error_to_string(v_a_304_);
v___x_306_ = 3;
v___x_307_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_307_, 0, v___x_305_);
lean_ctor_set_uint8(v___x_307_, sizeof(void*)*1, v___x_306_);
v___x_308_ = lean_array_get_size(v___y_280_);
v___x_309_ = lean_array_push(v___y_280_, v___x_307_);
v___x_310_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_310_, 0, v___x_308_);
lean_ctor_set(v___x_310_, 1, v___x_309_);
return v___x_310_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_LakefileConfig_loadFromEnv___lam__1___boxed(lean_object* v___x_311_, lean_object* v___x_312_, lean_object* v_env_313_, lean_object* v_opts_314_, lean_object* v___x_315_, lean_object* v_scriptName_316_, lean_object* v___y_317_, lean_object* v___y_318_){
_start:
{
uint8_t v___x_56066__boxed_319_; lean_object* v_res_320_; 
v___x_56066__boxed_319_ = lean_unbox(v___x_312_);
v_res_320_ = l_Lake_LakefileConfig_loadFromEnv___lam__1(v___x_311_, v___x_56066__boxed_319_, v_env_313_, v_opts_314_, v___x_315_, v_scriptName_316_, v___y_317_);
lean_dec_ref(v_opts_314_);
return v_res_320_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lake_LakefileConfig_loadFromEnv_spec__5___redArg(lean_object* v_t_321_, lean_object* v_k_322_){
_start:
{
if (lean_obj_tag(v_t_321_) == 0)
{
lean_object* v_k_323_; lean_object* v_v_324_; lean_object* v_l_325_; lean_object* v_r_326_; uint8_t v___x_327_; 
v_k_323_ = lean_ctor_get(v_t_321_, 1);
v_v_324_ = lean_ctor_get(v_t_321_, 2);
v_l_325_ = lean_ctor_get(v_t_321_, 3);
v_r_326_ = lean_ctor_get(v_t_321_, 4);
v___x_327_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_k_322_, v_k_323_);
switch(v___x_327_)
{
case 0:
{
v_t_321_ = v_l_325_;
goto _start;
}
case 1:
{
lean_object* v___x_329_; 
lean_inc(v_v_324_);
v___x_329_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_329_, 0, v_v_324_);
return v___x_329_;
}
default: 
{
v_t_321_ = v_r_326_;
goto _start;
}
}
}
else
{
lean_object* v___x_331_; 
v___x_331_ = lean_box(0);
return v___x_331_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lake_LakefileConfig_loadFromEnv_spec__5___redArg___boxed(lean_object* v_t_332_, lean_object* v_k_333_){
_start:
{
lean_object* v_res_334_; 
v_res_334_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lake_LakefileConfig_loadFromEnv_spec__5___redArg(v_t_332_, v_k_333_);
lean_dec(v_k_333_);
lean_dec(v_t_332_);
return v_res_334_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__15___flat(lean_object* v_toTreeMap_337_, lean_object* v_toArray_338_, lean_object* v_a_339_, lean_object* v___x_340_, size_t v_sz_341_, size_t v_i_342_, lean_object* v_bs_343_, lean_object* v___y_344_){
_start:
{
uint8_t v___x_346_; 
v___x_346_ = lean_usize_dec_lt(v_i_342_, v_sz_341_);
if (v___x_346_ == 0)
{
lean_object* v___x_347_; 
lean_dec_ref(v___x_340_);
v___x_347_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_347_, 0, v_bs_343_);
lean_ctor_set(v___x_347_, 1, v___y_344_);
return v___x_347_;
}
else
{
lean_object* v_v_348_; lean_object* v___x_349_; lean_object* v_bs_x27_350_; lean_object* v_a_352_; lean_object* v_a_353_; lean_object* v___x_358_; 
v_v_348_ = lean_array_uget(v_bs_343_, v_i_342_);
v___x_349_ = lean_unsigned_to_nat(0u);
v_bs_x27_350_ = lean_array_uset(v_bs_343_, v_i_342_, v___x_349_);
v___x_358_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lake_LakefileConfig_loadFromEnv_spec__5___redArg(v_toTreeMap_337_, v_v_348_);
if (lean_obj_tag(v___x_358_) == 1)
{
lean_object* v_val_359_; lean_object* v_name_360_; 
lean_dec(v_v_348_);
v_val_359_ = lean_ctor_get(v___x_358_, 0);
lean_inc(v_val_359_);
lean_dec_ref_known(v___x_358_, 1);
v_name_360_ = lean_ctor_get(v_val_359_, 1);
lean_inc(v_name_360_);
lean_dec(v_val_359_);
v_a_352_ = v_name_360_;
v_a_353_ = v___y_344_;
goto v___jp_351_;
}
else
{
uint8_t v___x_361_; 
lean_dec(v___x_358_);
v___x_361_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_NameMap_contains_spec__0___redArg(v_v_348_, v_a_339_);
if (v___x_361_ == 0)
{
lean_object* v___x_362_; lean_object* v___x_363_; lean_object* v___x_364_; lean_object* v___x_365_; lean_object* v___x_366_; lean_object* v___x_367_; uint8_t v___x_368_; lean_object* v___x_369_; lean_object* v___x_370_; lean_object* v___x_371_; lean_object* v___x_372_; 
lean_dec_ref(v_bs_x27_350_);
v___x_362_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__15___flat___closed__0));
v___x_363_ = lean_string_append(v___x_340_, v___x_362_);
v___x_364_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_v_348_, v___x_346_);
v___x_365_ = lean_string_append(v___x_363_, v___x_364_);
lean_dec_ref(v___x_364_);
v___x_366_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__15___flat___closed__1));
v___x_367_ = lean_string_append(v___x_365_, v___x_366_);
v___x_368_ = 3;
v___x_369_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_369_, 0, v___x_367_);
lean_ctor_set_uint8(v___x_369_, sizeof(void*)*1, v___x_368_);
v___x_370_ = lean_array_get_size(v___y_344_);
v___x_371_ = lean_array_push(v___y_344_, v___x_369_);
v___x_372_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_372_, 0, v___x_370_);
lean_ctor_set(v___x_372_, 1, v___x_371_);
return v___x_372_;
}
else
{
v_a_352_ = v_v_348_;
v_a_353_ = v___y_344_;
goto v___jp_351_;
}
}
v___jp_351_:
{
size_t v___x_354_; size_t v___x_355_; lean_object* v___x_356_; 
v___x_354_ = ((size_t)1ULL);
v___x_355_ = lean_usize_add(v_i_342_, v___x_354_);
v___x_356_ = lean_array_uset(v_bs_x27_350_, v_i_342_, v_a_352_);
v_i_342_ = v___x_355_;
v_bs_343_ = v___x_356_;
v___y_344_ = v_a_353_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__15___flat___boxed(lean_object* v_toTreeMap_373_, lean_object* v_toArray_374_, lean_object* v_a_375_, lean_object* v___x_376_, lean_object* v_sz_377_, lean_object* v_i_378_, lean_object* v_bs_379_, lean_object* v___y_380_, lean_object* v___y_381_){
_start:
{
size_t v_sz_boxed_382_; size_t v_i_boxed_383_; lean_object* v_res_384_; 
v_sz_boxed_382_ = lean_unbox_usize(v_sz_377_);
lean_dec(v_sz_377_);
v_i_boxed_383_ = lean_unbox_usize(v_i_378_);
lean_dec(v_i_378_);
v_res_384_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__15___flat(v_toTreeMap_373_, v_toArray_374_, v_a_375_, v___x_376_, v_sz_boxed_382_, v_i_boxed_383_, v_bs_379_, v___y_380_);
lean_dec(v_a_375_);
lean_dec_ref(v_toArray_374_);
lean_dec(v_toTreeMap_373_);
return v_res_384_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LakefileConfig_loadFromEnv_spec__17(lean_object* v___x_388_, lean_object* v_as_389_, size_t v_i_390_, size_t v_stop_391_, lean_object* v_b_392_, lean_object* v___y_393_){
_start:
{
uint8_t v___x_395_; 
v___x_395_ = lean_usize_dec_eq(v_i_390_, v_stop_391_);
if (v___x_395_ == 0)
{
lean_object* v___x_396_; lean_object* v_name_397_; lean_object* v_kind_398_; lean_object* v_config_399_; lean_object* v_a_401_; lean_object* v_a_402_; lean_object* v___x_406_; uint8_t v___x_407_; 
v___x_396_ = lean_array_uget_borrowed(v_as_389_, v_i_390_);
v_name_397_ = lean_ctor_get(v___x_396_, 1);
v_kind_398_ = lean_ctor_get(v___x_396_, 2);
v_config_399_ = lean_ctor_get(v___x_396_, 3);
v___x_406_ = l_Lake_LeanExe_keyword;
v___x_407_ = lean_name_eq(v_kind_398_, v___x_406_);
if (v___x_407_ == 0)
{
v_a_401_ = v_b_392_;
v_a_402_ = v___y_393_;
goto v___jp_400_;
}
else
{
lean_object* v_root_408_; lean_object* v___x_409_; 
v_root_408_ = lean_ctor_get(v_config_399_, 2);
v___x_409_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lake_LakefileConfig_loadFromEnv_spec__5___redArg(v_b_392_, v_root_408_);
if (lean_obj_tag(v___x_409_) == 1)
{
lean_object* v_val_410_; lean_object* v___x_411_; lean_object* v___x_412_; lean_object* v___x_413_; lean_object* v___x_414_; lean_object* v___x_415_; lean_object* v___x_416_; lean_object* v___x_417_; lean_object* v___x_418_; lean_object* v___x_419_; lean_object* v___x_420_; lean_object* v___x_421_; lean_object* v___x_422_; lean_object* v___x_423_; lean_object* v___x_424_; uint8_t v___x_425_; lean_object* v___x_426_; lean_object* v___x_427_; lean_object* v___x_428_; lean_object* v___x_429_; 
lean_dec(v_b_392_);
v_val_410_ = lean_ctor_get(v___x_409_, 0);
lean_inc(v_val_410_);
lean_dec_ref_known(v___x_409_, 1);
v___x_411_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LakefileConfig_loadFromEnv_spec__17___closed__0));
v___x_412_ = lean_string_append(v___x_388_, v___x_411_);
lean_inc(v_name_397_);
v___x_413_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_397_, v___x_407_);
v___x_414_ = lean_string_append(v___x_412_, v___x_413_);
lean_dec_ref(v___x_413_);
v___x_415_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LakefileConfig_loadFromEnv_spec__17___closed__1));
v___x_416_ = lean_string_append(v___x_414_, v___x_415_);
lean_inc(v_root_408_);
v___x_417_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_root_408_, v___x_407_);
v___x_418_ = lean_string_append(v___x_416_, v___x_417_);
lean_dec_ref(v___x_417_);
v___x_419_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LakefileConfig_loadFromEnv_spec__17___closed__2));
v___x_420_ = lean_string_append(v___x_418_, v___x_419_);
v___x_421_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_val_410_, v___x_407_);
v___x_422_ = lean_string_append(v___x_420_, v___x_421_);
lean_dec_ref(v___x_421_);
v___x_423_ = ((lean_object*)(l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck___redArg___closed__1));
v___x_424_ = lean_string_append(v___x_422_, v___x_423_);
v___x_425_ = 3;
v___x_426_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_426_, 0, v___x_424_);
lean_ctor_set_uint8(v___x_426_, sizeof(void*)*1, v___x_425_);
v___x_427_ = lean_array_get_size(v___y_393_);
v___x_428_ = lean_array_push(v___y_393_, v___x_426_);
v___x_429_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_429_, 0, v___x_427_);
lean_ctor_set(v___x_429_, 1, v___x_428_);
return v___x_429_;
}
else
{
lean_object* v___x_430_; 
lean_dec(v___x_409_);
lean_inc(v_name_397_);
lean_inc(v_root_408_);
v___x_430_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_root_408_, v_name_397_, v_b_392_);
v_a_401_ = v___x_430_;
v_a_402_ = v___y_393_;
goto v___jp_400_;
}
}
v___jp_400_:
{
size_t v___x_403_; size_t v___x_404_; 
v___x_403_ = ((size_t)1ULL);
v___x_404_ = lean_usize_add(v_i_390_, v___x_403_);
v_i_390_ = v___x_404_;
v_b_392_ = v_a_401_;
v___y_393_ = v_a_402_;
goto _start;
}
}
else
{
lean_object* v___x_431_; 
lean_dec_ref(v___x_388_);
v___x_431_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_431_, 0, v_b_392_);
lean_ctor_set(v___x_431_, 1, v___y_393_);
return v___x_431_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LakefileConfig_loadFromEnv_spec__17___boxed(lean_object* v___x_432_, lean_object* v_as_433_, lean_object* v_i_434_, lean_object* v_stop_435_, lean_object* v_b_436_, lean_object* v___y_437_, lean_object* v___y_438_){
_start:
{
size_t v_i_boxed_439_; size_t v_stop_boxed_440_; lean_object* v_res_441_; 
v_i_boxed_439_ = lean_unbox_usize(v_i_434_);
lean_dec(v_i_434_);
v_stop_boxed_440_ = lean_unbox_usize(v_stop_435_);
lean_dec(v_stop_435_);
v_res_441_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LakefileConfig_loadFromEnv_spec__17(v___x_432_, v_as_433_, v_i_boxed_439_, v_stop_boxed_440_, v_b_436_, v___y_437_);
lean_dec_ref(v_as_433_);
return v_res_441_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__9(lean_object* v_env_444_, lean_object* v_opts_445_, lean_object* v___x_446_, size_t v_sz_447_, size_t v_i_448_, lean_object* v_bs_449_, lean_object* v___y_450_){
_start:
{
uint8_t v___x_452_; 
v___x_452_ = lean_usize_dec_lt(v_i_448_, v_sz_447_);
if (v___x_452_ == 0)
{
lean_object* v___x_453_; 
lean_dec(v___x_446_);
lean_dec_ref(v_env_444_);
v___x_453_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_453_, 0, v_bs_449_);
lean_ctor_set(v___x_453_, 1, v___y_450_);
return v___x_453_;
}
else
{
lean_object* v_a_455_; lean_object* v_a_456_; lean_object* v___x_458_; lean_object* v_v_459_; lean_object* v___x_460_; 
v___x_458_ = l_Lake_instImpl_00___x40_Lake_Config_Package_1275829001____hygCtx___hyg_12_;
v_v_459_ = lean_array_uget_borrowed(v_bs_449_, v_i_448_);
lean_inc(v_v_459_);
lean_inc_ref(v_env_444_);
v___x_460_ = l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck___redArg(v_env_444_, v_opts_445_, v___x_458_, v_v_459_);
if (lean_obj_tag(v___x_460_) == 0)
{
lean_object* v_a_461_; uint8_t v___x_462_; lean_object* v___x_463_; lean_object* v___x_464_; lean_object* v___x_465_; 
lean_dec_ref(v_bs_449_);
lean_dec(v___x_446_);
lean_dec_ref(v_env_444_);
v_a_461_ = lean_ctor_get(v___x_460_, 0);
lean_inc(v_a_461_);
lean_dec_ref_known(v___x_460_, 1);
v___x_462_ = 3;
v___x_463_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_463_, 0, v_a_461_);
lean_ctor_set_uint8(v___x_463_, sizeof(void*)*1, v___x_462_);
v___x_464_ = lean_array_get_size(v___y_450_);
v___x_465_ = lean_array_push(v___y_450_, v___x_463_);
v_a_455_ = v___x_464_;
v_a_456_ = v___x_465_;
goto v___jp_454_;
}
else
{
lean_object* v_a_466_; lean_object* v_pkg_467_; lean_object* v_fn_468_; uint8_t v___x_469_; 
v_a_466_ = lean_ctor_get(v___x_460_, 0);
lean_inc(v_a_466_);
lean_dec_ref_known(v___x_460_, 1);
v_pkg_467_ = lean_ctor_get(v_a_466_, 0);
lean_inc(v_pkg_467_);
v_fn_468_ = lean_ctor_get(v_a_466_, 1);
lean_inc_ref(v_fn_468_);
lean_dec(v_a_466_);
v___x_469_ = lean_name_eq(v_pkg_467_, v___x_446_);
if (v___x_469_ == 0)
{
lean_object* v___x_470_; lean_object* v___x_471_; lean_object* v___x_472_; lean_object* v___x_473_; lean_object* v___x_474_; lean_object* v___x_475_; lean_object* v___x_476_; lean_object* v___x_477_; lean_object* v___x_478_; uint8_t v___x_479_; lean_object* v___x_480_; lean_object* v___x_481_; lean_object* v___x_482_; 
lean_dec_ref(v_fn_468_);
lean_dec_ref(v_bs_449_);
lean_dec_ref(v_env_444_);
v___x_470_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__9___closed__0));
v___x_471_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_pkg_467_, v___x_452_);
v___x_472_ = lean_string_append(v___x_470_, v___x_471_);
lean_dec_ref(v___x_471_);
v___x_473_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__9___closed__1));
v___x_474_ = lean_string_append(v___x_472_, v___x_473_);
v___x_475_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_446_, v___x_452_);
v___x_476_ = lean_string_append(v___x_474_, v___x_475_);
lean_dec_ref(v___x_475_);
v___x_477_ = ((lean_object*)(l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck___redArg___closed__1));
v___x_478_ = lean_string_append(v___x_476_, v___x_477_);
v___x_479_ = 3;
v___x_480_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_480_, 0, v___x_478_);
lean_ctor_set_uint8(v___x_480_, sizeof(void*)*1, v___x_479_);
v___x_481_ = lean_array_get_size(v___y_450_);
v___x_482_ = lean_array_push(v___y_450_, v___x_480_);
v_a_455_ = v___x_481_;
v_a_456_ = v___x_482_;
goto v___jp_454_;
}
else
{
lean_object* v___x_483_; lean_object* v_bs_x27_484_; size_t v___x_485_; size_t v___x_486_; lean_object* v___x_487_; 
lean_dec(v_pkg_467_);
v___x_483_ = lean_unsigned_to_nat(0u);
v_bs_x27_484_ = lean_array_uset(v_bs_449_, v_i_448_, v___x_483_);
v___x_485_ = ((size_t)1ULL);
v___x_486_ = lean_usize_add(v_i_448_, v___x_485_);
v___x_487_ = lean_array_uset(v_bs_x27_484_, v_i_448_, v_fn_468_);
v_i_448_ = v___x_486_;
v_bs_449_ = v___x_487_;
goto _start;
}
}
v___jp_454_:
{
lean_object* v___x_457_; 
v___x_457_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_457_, 0, v_a_455_);
lean_ctor_set(v___x_457_, 1, v_a_456_);
return v___x_457_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__9___boxed(lean_object* v_env_489_, lean_object* v_opts_490_, lean_object* v___x_491_, lean_object* v_sz_492_, lean_object* v_i_493_, lean_object* v_bs_494_, lean_object* v___y_495_, lean_object* v___y_496_){
_start:
{
size_t v_sz_boxed_497_; size_t v_i_boxed_498_; lean_object* v_res_499_; 
v_sz_boxed_497_ = lean_unbox_usize(v_sz_492_);
lean_dec(v_sz_492_);
v_i_boxed_498_ = lean_unbox_usize(v_i_493_);
lean_dec(v_i_493_);
v_res_499_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__9(v_env_489_, v_opts_490_, v___x_491_, v_sz_boxed_497_, v_i_boxed_498_, v_bs_494_, v___y_495_);
lean_dec_ref(v_opts_490_);
return v_res_499_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_get_x3f___at___00Lake_LakefileConfig_loadFromEnv_spec__1___redArg(lean_object* v_t_500_, lean_object* v_k_501_){
_start:
{
if (lean_obj_tag(v_t_500_) == 0)
{
lean_object* v_k_502_; lean_object* v_v_503_; lean_object* v_l_504_; lean_object* v_r_505_; uint8_t v___x_506_; 
v_k_502_ = lean_ctor_get(v_t_500_, 1);
v_v_503_ = lean_ctor_get(v_t_500_, 2);
v_l_504_ = lean_ctor_get(v_t_500_, 3);
v_r_505_ = lean_ctor_get(v_t_500_, 4);
v___x_506_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_k_501_, v_k_502_);
switch(v___x_506_)
{
case 0:
{
v_t_500_ = v_l_504_;
goto _start;
}
case 1:
{
lean_object* v___x_508_; 
lean_inc(v_v_503_);
v___x_508_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_508_, 0, v_v_503_);
return v___x_508_;
}
default: 
{
v_t_500_ = v_r_505_;
goto _start;
}
}
}
else
{
lean_object* v___x_510_; 
v___x_510_ = lean_box(0);
return v___x_510_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_get_x3f___at___00Lake_LakefileConfig_loadFromEnv_spec__1___redArg___boxed(lean_object* v_t_511_, lean_object* v_k_512_){
_start:
{
lean_object* v_res_513_; 
v_res_513_ = l_Std_DTreeMap_Internal_Impl_get_x3f___at___00Lake_LakefileConfig_loadFromEnv_spec__1___redArg(v_t_511_, v_k_512_);
lean_dec(v_k_512_);
lean_dec(v_t_511_);
return v_res_513_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_LakefileConfig_loadFromEnv_spec__2___redArg(lean_object* v_k_514_, lean_object* v_v_515_, lean_object* v_t_516_){
_start:
{
if (lean_obj_tag(v_t_516_) == 0)
{
lean_object* v_size_517_; lean_object* v_k_518_; lean_object* v_v_519_; lean_object* v_l_520_; lean_object* v_r_521_; lean_object* v___x_523_; uint8_t v_isShared_524_; uint8_t v_isSharedCheck_801_; 
v_size_517_ = lean_ctor_get(v_t_516_, 0);
v_k_518_ = lean_ctor_get(v_t_516_, 1);
v_v_519_ = lean_ctor_get(v_t_516_, 2);
v_l_520_ = lean_ctor_get(v_t_516_, 3);
v_r_521_ = lean_ctor_get(v_t_516_, 4);
v_isSharedCheck_801_ = !lean_is_exclusive(v_t_516_);
if (v_isSharedCheck_801_ == 0)
{
v___x_523_ = v_t_516_;
v_isShared_524_ = v_isSharedCheck_801_;
goto v_resetjp_522_;
}
else
{
lean_inc(v_r_521_);
lean_inc(v_l_520_);
lean_inc(v_v_519_);
lean_inc(v_k_518_);
lean_inc(v_size_517_);
lean_dec(v_t_516_);
v___x_523_ = lean_box(0);
v_isShared_524_ = v_isSharedCheck_801_;
goto v_resetjp_522_;
}
v_resetjp_522_:
{
uint8_t v___x_525_; 
v___x_525_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_k_514_, v_k_518_);
switch(v___x_525_)
{
case 0:
{
lean_object* v_impl_526_; lean_object* v___x_527_; 
lean_dec(v_size_517_);
v_impl_526_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_LakefileConfig_loadFromEnv_spec__2___redArg(v_k_514_, v_v_515_, v_l_520_);
v___x_527_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_r_521_) == 0)
{
lean_object* v_size_528_; lean_object* v_size_529_; lean_object* v_k_530_; lean_object* v_v_531_; lean_object* v_l_532_; lean_object* v_r_533_; lean_object* v___x_534_; lean_object* v___x_535_; uint8_t v___x_536_; 
v_size_528_ = lean_ctor_get(v_r_521_, 0);
v_size_529_ = lean_ctor_get(v_impl_526_, 0);
v_k_530_ = lean_ctor_get(v_impl_526_, 1);
v_v_531_ = lean_ctor_get(v_impl_526_, 2);
v_l_532_ = lean_ctor_get(v_impl_526_, 3);
v_r_533_ = lean_ctor_get(v_impl_526_, 4);
lean_inc(v_r_533_);
v___x_534_ = lean_unsigned_to_nat(3u);
v___x_535_ = lean_nat_mul(v___x_534_, v_size_528_);
v___x_536_ = lean_nat_dec_lt(v___x_535_, v_size_529_);
lean_dec(v___x_535_);
if (v___x_536_ == 0)
{
lean_object* v___x_537_; lean_object* v___x_538_; lean_object* v___x_540_; 
lean_dec(v_r_533_);
v___x_537_ = lean_nat_add(v___x_527_, v_size_529_);
v___x_538_ = lean_nat_add(v___x_537_, v_size_528_);
lean_dec(v___x_537_);
if (v_isShared_524_ == 0)
{
lean_ctor_set(v___x_523_, 3, v_impl_526_);
lean_ctor_set(v___x_523_, 0, v___x_538_);
v___x_540_ = v___x_523_;
goto v_reusejp_539_;
}
else
{
lean_object* v_reuseFailAlloc_541_; 
v_reuseFailAlloc_541_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_541_, 0, v___x_538_);
lean_ctor_set(v_reuseFailAlloc_541_, 1, v_k_518_);
lean_ctor_set(v_reuseFailAlloc_541_, 2, v_v_519_);
lean_ctor_set(v_reuseFailAlloc_541_, 3, v_impl_526_);
lean_ctor_set(v_reuseFailAlloc_541_, 4, v_r_521_);
v___x_540_ = v_reuseFailAlloc_541_;
goto v_reusejp_539_;
}
v_reusejp_539_:
{
return v___x_540_;
}
}
else
{
lean_object* v___x_543_; uint8_t v_isShared_544_; uint8_t v_isSharedCheck_607_; 
lean_inc(v_l_532_);
lean_inc(v_v_531_);
lean_inc(v_k_530_);
lean_inc(v_size_529_);
v_isSharedCheck_607_ = !lean_is_exclusive(v_impl_526_);
if (v_isSharedCheck_607_ == 0)
{
lean_object* v_unused_608_; lean_object* v_unused_609_; lean_object* v_unused_610_; lean_object* v_unused_611_; lean_object* v_unused_612_; 
v_unused_608_ = lean_ctor_get(v_impl_526_, 4);
lean_dec(v_unused_608_);
v_unused_609_ = lean_ctor_get(v_impl_526_, 3);
lean_dec(v_unused_609_);
v_unused_610_ = lean_ctor_get(v_impl_526_, 2);
lean_dec(v_unused_610_);
v_unused_611_ = lean_ctor_get(v_impl_526_, 1);
lean_dec(v_unused_611_);
v_unused_612_ = lean_ctor_get(v_impl_526_, 0);
lean_dec(v_unused_612_);
v___x_543_ = v_impl_526_;
v_isShared_544_ = v_isSharedCheck_607_;
goto v_resetjp_542_;
}
else
{
lean_dec(v_impl_526_);
v___x_543_ = lean_box(0);
v_isShared_544_ = v_isSharedCheck_607_;
goto v_resetjp_542_;
}
v_resetjp_542_:
{
lean_object* v_size_545_; lean_object* v_size_546_; lean_object* v_k_547_; lean_object* v_v_548_; lean_object* v_l_549_; lean_object* v_r_550_; lean_object* v___x_551_; lean_object* v___x_552_; uint8_t v___x_553_; 
v_size_545_ = lean_ctor_get(v_l_532_, 0);
v_size_546_ = lean_ctor_get(v_r_533_, 0);
v_k_547_ = lean_ctor_get(v_r_533_, 1);
v_v_548_ = lean_ctor_get(v_r_533_, 2);
v_l_549_ = lean_ctor_get(v_r_533_, 3);
v_r_550_ = lean_ctor_get(v_r_533_, 4);
v___x_551_ = lean_unsigned_to_nat(2u);
v___x_552_ = lean_nat_mul(v___x_551_, v_size_545_);
v___x_553_ = lean_nat_dec_lt(v_size_546_, v___x_552_);
lean_dec(v___x_552_);
if (v___x_553_ == 0)
{
lean_object* v___x_555_; uint8_t v_isShared_556_; uint8_t v_isSharedCheck_582_; 
lean_inc(v_r_550_);
lean_inc(v_l_549_);
lean_inc(v_v_548_);
lean_inc(v_k_547_);
v_isSharedCheck_582_ = !lean_is_exclusive(v_r_533_);
if (v_isSharedCheck_582_ == 0)
{
lean_object* v_unused_583_; lean_object* v_unused_584_; lean_object* v_unused_585_; lean_object* v_unused_586_; lean_object* v_unused_587_; 
v_unused_583_ = lean_ctor_get(v_r_533_, 4);
lean_dec(v_unused_583_);
v_unused_584_ = lean_ctor_get(v_r_533_, 3);
lean_dec(v_unused_584_);
v_unused_585_ = lean_ctor_get(v_r_533_, 2);
lean_dec(v_unused_585_);
v_unused_586_ = lean_ctor_get(v_r_533_, 1);
lean_dec(v_unused_586_);
v_unused_587_ = lean_ctor_get(v_r_533_, 0);
lean_dec(v_unused_587_);
v___x_555_ = v_r_533_;
v_isShared_556_ = v_isSharedCheck_582_;
goto v_resetjp_554_;
}
else
{
lean_dec(v_r_533_);
v___x_555_ = lean_box(0);
v_isShared_556_ = v_isSharedCheck_582_;
goto v_resetjp_554_;
}
v_resetjp_554_:
{
lean_object* v___x_557_; lean_object* v___x_558_; lean_object* v___y_560_; lean_object* v___y_561_; lean_object* v___y_562_; lean_object* v___x_570_; lean_object* v___y_572_; 
v___x_557_ = lean_nat_add(v___x_527_, v_size_529_);
lean_dec(v_size_529_);
v___x_558_ = lean_nat_add(v___x_557_, v_size_528_);
lean_dec(v___x_557_);
v___x_570_ = lean_nat_add(v___x_527_, v_size_545_);
if (lean_obj_tag(v_l_549_) == 0)
{
lean_object* v_size_580_; 
v_size_580_ = lean_ctor_get(v_l_549_, 0);
lean_inc(v_size_580_);
v___y_572_ = v_size_580_;
goto v___jp_571_;
}
else
{
lean_object* v___x_581_; 
v___x_581_ = lean_unsigned_to_nat(0u);
v___y_572_ = v___x_581_;
goto v___jp_571_;
}
v___jp_559_:
{
lean_object* v___x_563_; lean_object* v___x_565_; 
v___x_563_ = lean_nat_add(v___y_561_, v___y_562_);
lean_dec(v___y_562_);
lean_dec(v___y_561_);
if (v_isShared_556_ == 0)
{
lean_ctor_set(v___x_555_, 4, v_r_521_);
lean_ctor_set(v___x_555_, 3, v_r_550_);
lean_ctor_set(v___x_555_, 2, v_v_519_);
lean_ctor_set(v___x_555_, 1, v_k_518_);
lean_ctor_set(v___x_555_, 0, v___x_563_);
v___x_565_ = v___x_555_;
goto v_reusejp_564_;
}
else
{
lean_object* v_reuseFailAlloc_569_; 
v_reuseFailAlloc_569_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_569_, 0, v___x_563_);
lean_ctor_set(v_reuseFailAlloc_569_, 1, v_k_518_);
lean_ctor_set(v_reuseFailAlloc_569_, 2, v_v_519_);
lean_ctor_set(v_reuseFailAlloc_569_, 3, v_r_550_);
lean_ctor_set(v_reuseFailAlloc_569_, 4, v_r_521_);
v___x_565_ = v_reuseFailAlloc_569_;
goto v_reusejp_564_;
}
v_reusejp_564_:
{
lean_object* v___x_567_; 
if (v_isShared_544_ == 0)
{
lean_ctor_set(v___x_543_, 4, v___x_565_);
lean_ctor_set(v___x_543_, 3, v___y_560_);
lean_ctor_set(v___x_543_, 2, v_v_548_);
lean_ctor_set(v___x_543_, 1, v_k_547_);
lean_ctor_set(v___x_543_, 0, v___x_558_);
v___x_567_ = v___x_543_;
goto v_reusejp_566_;
}
else
{
lean_object* v_reuseFailAlloc_568_; 
v_reuseFailAlloc_568_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_568_, 0, v___x_558_);
lean_ctor_set(v_reuseFailAlloc_568_, 1, v_k_547_);
lean_ctor_set(v_reuseFailAlloc_568_, 2, v_v_548_);
lean_ctor_set(v_reuseFailAlloc_568_, 3, v___y_560_);
lean_ctor_set(v_reuseFailAlloc_568_, 4, v___x_565_);
v___x_567_ = v_reuseFailAlloc_568_;
goto v_reusejp_566_;
}
v_reusejp_566_:
{
return v___x_567_;
}
}
}
v___jp_571_:
{
lean_object* v___x_573_; lean_object* v___x_575_; 
v___x_573_ = lean_nat_add(v___x_570_, v___y_572_);
lean_dec(v___y_572_);
lean_dec(v___x_570_);
if (v_isShared_524_ == 0)
{
lean_ctor_set(v___x_523_, 4, v_l_549_);
lean_ctor_set(v___x_523_, 3, v_l_532_);
lean_ctor_set(v___x_523_, 2, v_v_531_);
lean_ctor_set(v___x_523_, 1, v_k_530_);
lean_ctor_set(v___x_523_, 0, v___x_573_);
v___x_575_ = v___x_523_;
goto v_reusejp_574_;
}
else
{
lean_object* v_reuseFailAlloc_579_; 
v_reuseFailAlloc_579_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_579_, 0, v___x_573_);
lean_ctor_set(v_reuseFailAlloc_579_, 1, v_k_530_);
lean_ctor_set(v_reuseFailAlloc_579_, 2, v_v_531_);
lean_ctor_set(v_reuseFailAlloc_579_, 3, v_l_532_);
lean_ctor_set(v_reuseFailAlloc_579_, 4, v_l_549_);
v___x_575_ = v_reuseFailAlloc_579_;
goto v_reusejp_574_;
}
v_reusejp_574_:
{
lean_object* v___x_576_; 
v___x_576_ = lean_nat_add(v___x_527_, v_size_528_);
if (lean_obj_tag(v_r_550_) == 0)
{
lean_object* v_size_577_; 
v_size_577_ = lean_ctor_get(v_r_550_, 0);
lean_inc(v_size_577_);
v___y_560_ = v___x_575_;
v___y_561_ = v___x_576_;
v___y_562_ = v_size_577_;
goto v___jp_559_;
}
else
{
lean_object* v___x_578_; 
v___x_578_ = lean_unsigned_to_nat(0u);
v___y_560_ = v___x_575_;
v___y_561_ = v___x_576_;
v___y_562_ = v___x_578_;
goto v___jp_559_;
}
}
}
}
}
else
{
lean_object* v___x_588_; lean_object* v___x_589_; lean_object* v___x_590_; lean_object* v___x_591_; lean_object* v___x_593_; 
lean_del_object(v___x_523_);
v___x_588_ = lean_nat_add(v___x_527_, v_size_529_);
lean_dec(v_size_529_);
v___x_589_ = lean_nat_add(v___x_588_, v_size_528_);
lean_dec(v___x_588_);
v___x_590_ = lean_nat_add(v___x_527_, v_size_528_);
v___x_591_ = lean_nat_add(v___x_590_, v_size_546_);
lean_dec(v___x_590_);
lean_inc_ref(v_r_521_);
if (v_isShared_544_ == 0)
{
lean_ctor_set(v___x_543_, 4, v_r_521_);
lean_ctor_set(v___x_543_, 3, v_r_533_);
lean_ctor_set(v___x_543_, 2, v_v_519_);
lean_ctor_set(v___x_543_, 1, v_k_518_);
lean_ctor_set(v___x_543_, 0, v___x_591_);
v___x_593_ = v___x_543_;
goto v_reusejp_592_;
}
else
{
lean_object* v_reuseFailAlloc_606_; 
v_reuseFailAlloc_606_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_606_, 0, v___x_591_);
lean_ctor_set(v_reuseFailAlloc_606_, 1, v_k_518_);
lean_ctor_set(v_reuseFailAlloc_606_, 2, v_v_519_);
lean_ctor_set(v_reuseFailAlloc_606_, 3, v_r_533_);
lean_ctor_set(v_reuseFailAlloc_606_, 4, v_r_521_);
v___x_593_ = v_reuseFailAlloc_606_;
goto v_reusejp_592_;
}
v_reusejp_592_:
{
lean_object* v___x_595_; uint8_t v_isShared_596_; uint8_t v_isSharedCheck_600_; 
v_isSharedCheck_600_ = !lean_is_exclusive(v_r_521_);
if (v_isSharedCheck_600_ == 0)
{
lean_object* v_unused_601_; lean_object* v_unused_602_; lean_object* v_unused_603_; lean_object* v_unused_604_; lean_object* v_unused_605_; 
v_unused_601_ = lean_ctor_get(v_r_521_, 4);
lean_dec(v_unused_601_);
v_unused_602_ = lean_ctor_get(v_r_521_, 3);
lean_dec(v_unused_602_);
v_unused_603_ = lean_ctor_get(v_r_521_, 2);
lean_dec(v_unused_603_);
v_unused_604_ = lean_ctor_get(v_r_521_, 1);
lean_dec(v_unused_604_);
v_unused_605_ = lean_ctor_get(v_r_521_, 0);
lean_dec(v_unused_605_);
v___x_595_ = v_r_521_;
v_isShared_596_ = v_isSharedCheck_600_;
goto v_resetjp_594_;
}
else
{
lean_dec(v_r_521_);
v___x_595_ = lean_box(0);
v_isShared_596_ = v_isSharedCheck_600_;
goto v_resetjp_594_;
}
v_resetjp_594_:
{
lean_object* v___x_598_; 
if (v_isShared_596_ == 0)
{
lean_ctor_set(v___x_595_, 4, v___x_593_);
lean_ctor_set(v___x_595_, 3, v_l_532_);
lean_ctor_set(v___x_595_, 2, v_v_531_);
lean_ctor_set(v___x_595_, 1, v_k_530_);
lean_ctor_set(v___x_595_, 0, v___x_589_);
v___x_598_ = v___x_595_;
goto v_reusejp_597_;
}
else
{
lean_object* v_reuseFailAlloc_599_; 
v_reuseFailAlloc_599_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_599_, 0, v___x_589_);
lean_ctor_set(v_reuseFailAlloc_599_, 1, v_k_530_);
lean_ctor_set(v_reuseFailAlloc_599_, 2, v_v_531_);
lean_ctor_set(v_reuseFailAlloc_599_, 3, v_l_532_);
lean_ctor_set(v_reuseFailAlloc_599_, 4, v___x_593_);
v___x_598_ = v_reuseFailAlloc_599_;
goto v_reusejp_597_;
}
v_reusejp_597_:
{
return v___x_598_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_613_; 
v_l_613_ = lean_ctor_get(v_impl_526_, 3);
if (lean_obj_tag(v_l_613_) == 0)
{
lean_object* v_r_614_; lean_object* v_k_615_; lean_object* v_v_616_; lean_object* v___x_618_; uint8_t v_isShared_619_; uint8_t v_isSharedCheck_627_; 
lean_inc_ref(v_l_613_);
v_r_614_ = lean_ctor_get(v_impl_526_, 4);
v_k_615_ = lean_ctor_get(v_impl_526_, 1);
v_v_616_ = lean_ctor_get(v_impl_526_, 2);
v_isSharedCheck_627_ = !lean_is_exclusive(v_impl_526_);
if (v_isSharedCheck_627_ == 0)
{
lean_object* v_unused_628_; lean_object* v_unused_629_; 
v_unused_628_ = lean_ctor_get(v_impl_526_, 3);
lean_dec(v_unused_628_);
v_unused_629_ = lean_ctor_get(v_impl_526_, 0);
lean_dec(v_unused_629_);
v___x_618_ = v_impl_526_;
v_isShared_619_ = v_isSharedCheck_627_;
goto v_resetjp_617_;
}
else
{
lean_inc(v_r_614_);
lean_inc(v_v_616_);
lean_inc(v_k_615_);
lean_dec(v_impl_526_);
v___x_618_ = lean_box(0);
v_isShared_619_ = v_isSharedCheck_627_;
goto v_resetjp_617_;
}
v_resetjp_617_:
{
lean_object* v___x_620_; lean_object* v___x_622_; 
v___x_620_ = lean_unsigned_to_nat(3u);
lean_inc(v_r_614_);
if (v_isShared_619_ == 0)
{
lean_ctor_set(v___x_618_, 3, v_r_614_);
lean_ctor_set(v___x_618_, 2, v_v_519_);
lean_ctor_set(v___x_618_, 1, v_k_518_);
lean_ctor_set(v___x_618_, 0, v___x_527_);
v___x_622_ = v___x_618_;
goto v_reusejp_621_;
}
else
{
lean_object* v_reuseFailAlloc_626_; 
v_reuseFailAlloc_626_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_626_, 0, v___x_527_);
lean_ctor_set(v_reuseFailAlloc_626_, 1, v_k_518_);
lean_ctor_set(v_reuseFailAlloc_626_, 2, v_v_519_);
lean_ctor_set(v_reuseFailAlloc_626_, 3, v_r_614_);
lean_ctor_set(v_reuseFailAlloc_626_, 4, v_r_614_);
v___x_622_ = v_reuseFailAlloc_626_;
goto v_reusejp_621_;
}
v_reusejp_621_:
{
lean_object* v___x_624_; 
if (v_isShared_524_ == 0)
{
lean_ctor_set(v___x_523_, 4, v___x_622_);
lean_ctor_set(v___x_523_, 3, v_l_613_);
lean_ctor_set(v___x_523_, 2, v_v_616_);
lean_ctor_set(v___x_523_, 1, v_k_615_);
lean_ctor_set(v___x_523_, 0, v___x_620_);
v___x_624_ = v___x_523_;
goto v_reusejp_623_;
}
else
{
lean_object* v_reuseFailAlloc_625_; 
v_reuseFailAlloc_625_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_625_, 0, v___x_620_);
lean_ctor_set(v_reuseFailAlloc_625_, 1, v_k_615_);
lean_ctor_set(v_reuseFailAlloc_625_, 2, v_v_616_);
lean_ctor_set(v_reuseFailAlloc_625_, 3, v_l_613_);
lean_ctor_set(v_reuseFailAlloc_625_, 4, v___x_622_);
v___x_624_ = v_reuseFailAlloc_625_;
goto v_reusejp_623_;
}
v_reusejp_623_:
{
return v___x_624_;
}
}
}
}
else
{
lean_object* v_r_630_; 
v_r_630_ = lean_ctor_get(v_impl_526_, 4);
lean_inc(v_r_630_);
if (lean_obj_tag(v_r_630_) == 0)
{
lean_object* v_k_631_; lean_object* v_v_632_; lean_object* v___x_634_; uint8_t v_isShared_635_; uint8_t v_isSharedCheck_655_; 
lean_inc(v_l_613_);
v_k_631_ = lean_ctor_get(v_impl_526_, 1);
v_v_632_ = lean_ctor_get(v_impl_526_, 2);
v_isSharedCheck_655_ = !lean_is_exclusive(v_impl_526_);
if (v_isSharedCheck_655_ == 0)
{
lean_object* v_unused_656_; lean_object* v_unused_657_; lean_object* v_unused_658_; 
v_unused_656_ = lean_ctor_get(v_impl_526_, 4);
lean_dec(v_unused_656_);
v_unused_657_ = lean_ctor_get(v_impl_526_, 3);
lean_dec(v_unused_657_);
v_unused_658_ = lean_ctor_get(v_impl_526_, 0);
lean_dec(v_unused_658_);
v___x_634_ = v_impl_526_;
v_isShared_635_ = v_isSharedCheck_655_;
goto v_resetjp_633_;
}
else
{
lean_inc(v_v_632_);
lean_inc(v_k_631_);
lean_dec(v_impl_526_);
v___x_634_ = lean_box(0);
v_isShared_635_ = v_isSharedCheck_655_;
goto v_resetjp_633_;
}
v_resetjp_633_:
{
lean_object* v_k_636_; lean_object* v_v_637_; lean_object* v___x_639_; uint8_t v_isShared_640_; uint8_t v_isSharedCheck_651_; 
v_k_636_ = lean_ctor_get(v_r_630_, 1);
v_v_637_ = lean_ctor_get(v_r_630_, 2);
v_isSharedCheck_651_ = !lean_is_exclusive(v_r_630_);
if (v_isSharedCheck_651_ == 0)
{
lean_object* v_unused_652_; lean_object* v_unused_653_; lean_object* v_unused_654_; 
v_unused_652_ = lean_ctor_get(v_r_630_, 4);
lean_dec(v_unused_652_);
v_unused_653_ = lean_ctor_get(v_r_630_, 3);
lean_dec(v_unused_653_);
v_unused_654_ = lean_ctor_get(v_r_630_, 0);
lean_dec(v_unused_654_);
v___x_639_ = v_r_630_;
v_isShared_640_ = v_isSharedCheck_651_;
goto v_resetjp_638_;
}
else
{
lean_inc(v_v_637_);
lean_inc(v_k_636_);
lean_dec(v_r_630_);
v___x_639_ = lean_box(0);
v_isShared_640_ = v_isSharedCheck_651_;
goto v_resetjp_638_;
}
v_resetjp_638_:
{
lean_object* v___x_641_; lean_object* v___x_643_; 
v___x_641_ = lean_unsigned_to_nat(3u);
if (v_isShared_640_ == 0)
{
lean_ctor_set(v___x_639_, 4, v_l_613_);
lean_ctor_set(v___x_639_, 3, v_l_613_);
lean_ctor_set(v___x_639_, 2, v_v_632_);
lean_ctor_set(v___x_639_, 1, v_k_631_);
lean_ctor_set(v___x_639_, 0, v___x_527_);
v___x_643_ = v___x_639_;
goto v_reusejp_642_;
}
else
{
lean_object* v_reuseFailAlloc_650_; 
v_reuseFailAlloc_650_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_650_, 0, v___x_527_);
lean_ctor_set(v_reuseFailAlloc_650_, 1, v_k_631_);
lean_ctor_set(v_reuseFailAlloc_650_, 2, v_v_632_);
lean_ctor_set(v_reuseFailAlloc_650_, 3, v_l_613_);
lean_ctor_set(v_reuseFailAlloc_650_, 4, v_l_613_);
v___x_643_ = v_reuseFailAlloc_650_;
goto v_reusejp_642_;
}
v_reusejp_642_:
{
lean_object* v___x_645_; 
if (v_isShared_635_ == 0)
{
lean_ctor_set(v___x_634_, 4, v_l_613_);
lean_ctor_set(v___x_634_, 2, v_v_519_);
lean_ctor_set(v___x_634_, 1, v_k_518_);
lean_ctor_set(v___x_634_, 0, v___x_527_);
v___x_645_ = v___x_634_;
goto v_reusejp_644_;
}
else
{
lean_object* v_reuseFailAlloc_649_; 
v_reuseFailAlloc_649_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_649_, 0, v___x_527_);
lean_ctor_set(v_reuseFailAlloc_649_, 1, v_k_518_);
lean_ctor_set(v_reuseFailAlloc_649_, 2, v_v_519_);
lean_ctor_set(v_reuseFailAlloc_649_, 3, v_l_613_);
lean_ctor_set(v_reuseFailAlloc_649_, 4, v_l_613_);
v___x_645_ = v_reuseFailAlloc_649_;
goto v_reusejp_644_;
}
v_reusejp_644_:
{
lean_object* v___x_647_; 
if (v_isShared_524_ == 0)
{
lean_ctor_set(v___x_523_, 4, v___x_645_);
lean_ctor_set(v___x_523_, 3, v___x_643_);
lean_ctor_set(v___x_523_, 2, v_v_637_);
lean_ctor_set(v___x_523_, 1, v_k_636_);
lean_ctor_set(v___x_523_, 0, v___x_641_);
v___x_647_ = v___x_523_;
goto v_reusejp_646_;
}
else
{
lean_object* v_reuseFailAlloc_648_; 
v_reuseFailAlloc_648_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_648_, 0, v___x_641_);
lean_ctor_set(v_reuseFailAlloc_648_, 1, v_k_636_);
lean_ctor_set(v_reuseFailAlloc_648_, 2, v_v_637_);
lean_ctor_set(v_reuseFailAlloc_648_, 3, v___x_643_);
lean_ctor_set(v_reuseFailAlloc_648_, 4, v___x_645_);
v___x_647_ = v_reuseFailAlloc_648_;
goto v_reusejp_646_;
}
v_reusejp_646_:
{
return v___x_647_;
}
}
}
}
}
}
else
{
lean_object* v___x_659_; lean_object* v___x_661_; 
v___x_659_ = lean_unsigned_to_nat(2u);
if (v_isShared_524_ == 0)
{
lean_ctor_set(v___x_523_, 4, v_r_630_);
lean_ctor_set(v___x_523_, 3, v_impl_526_);
lean_ctor_set(v___x_523_, 0, v___x_659_);
v___x_661_ = v___x_523_;
goto v_reusejp_660_;
}
else
{
lean_object* v_reuseFailAlloc_662_; 
v_reuseFailAlloc_662_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_662_, 0, v___x_659_);
lean_ctor_set(v_reuseFailAlloc_662_, 1, v_k_518_);
lean_ctor_set(v_reuseFailAlloc_662_, 2, v_v_519_);
lean_ctor_set(v_reuseFailAlloc_662_, 3, v_impl_526_);
lean_ctor_set(v_reuseFailAlloc_662_, 4, v_r_630_);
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
case 1:
{
lean_object* v___x_664_; 
lean_dec(v_v_519_);
lean_dec(v_k_518_);
if (v_isShared_524_ == 0)
{
lean_ctor_set(v___x_523_, 2, v_v_515_);
lean_ctor_set(v___x_523_, 1, v_k_514_);
v___x_664_ = v___x_523_;
goto v_reusejp_663_;
}
else
{
lean_object* v_reuseFailAlloc_665_; 
v_reuseFailAlloc_665_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_665_, 0, v_size_517_);
lean_ctor_set(v_reuseFailAlloc_665_, 1, v_k_514_);
lean_ctor_set(v_reuseFailAlloc_665_, 2, v_v_515_);
lean_ctor_set(v_reuseFailAlloc_665_, 3, v_l_520_);
lean_ctor_set(v_reuseFailAlloc_665_, 4, v_r_521_);
v___x_664_ = v_reuseFailAlloc_665_;
goto v_reusejp_663_;
}
v_reusejp_663_:
{
return v___x_664_;
}
}
default: 
{
lean_object* v_impl_666_; lean_object* v___x_667_; 
lean_dec(v_size_517_);
v_impl_666_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_LakefileConfig_loadFromEnv_spec__2___redArg(v_k_514_, v_v_515_, v_r_521_);
v___x_667_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_l_520_) == 0)
{
lean_object* v_size_668_; lean_object* v_size_669_; lean_object* v_k_670_; lean_object* v_v_671_; lean_object* v_l_672_; lean_object* v_r_673_; lean_object* v___x_674_; lean_object* v___x_675_; uint8_t v___x_676_; 
v_size_668_ = lean_ctor_get(v_l_520_, 0);
v_size_669_ = lean_ctor_get(v_impl_666_, 0);
v_k_670_ = lean_ctor_get(v_impl_666_, 1);
v_v_671_ = lean_ctor_get(v_impl_666_, 2);
v_l_672_ = lean_ctor_get(v_impl_666_, 3);
lean_inc(v_l_672_);
v_r_673_ = lean_ctor_get(v_impl_666_, 4);
v___x_674_ = lean_unsigned_to_nat(3u);
v___x_675_ = lean_nat_mul(v___x_674_, v_size_668_);
v___x_676_ = lean_nat_dec_lt(v___x_675_, v_size_669_);
lean_dec(v___x_675_);
if (v___x_676_ == 0)
{
lean_object* v___x_677_; lean_object* v___x_678_; lean_object* v___x_680_; 
lean_dec(v_l_672_);
v___x_677_ = lean_nat_add(v___x_667_, v_size_668_);
v___x_678_ = lean_nat_add(v___x_677_, v_size_669_);
lean_dec(v___x_677_);
if (v_isShared_524_ == 0)
{
lean_ctor_set(v___x_523_, 4, v_impl_666_);
lean_ctor_set(v___x_523_, 0, v___x_678_);
v___x_680_ = v___x_523_;
goto v_reusejp_679_;
}
else
{
lean_object* v_reuseFailAlloc_681_; 
v_reuseFailAlloc_681_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_681_, 0, v___x_678_);
lean_ctor_set(v_reuseFailAlloc_681_, 1, v_k_518_);
lean_ctor_set(v_reuseFailAlloc_681_, 2, v_v_519_);
lean_ctor_set(v_reuseFailAlloc_681_, 3, v_l_520_);
lean_ctor_set(v_reuseFailAlloc_681_, 4, v_impl_666_);
v___x_680_ = v_reuseFailAlloc_681_;
goto v_reusejp_679_;
}
v_reusejp_679_:
{
return v___x_680_;
}
}
else
{
lean_object* v___x_683_; uint8_t v_isShared_684_; uint8_t v_isSharedCheck_745_; 
lean_inc(v_r_673_);
lean_inc(v_v_671_);
lean_inc(v_k_670_);
lean_inc(v_size_669_);
v_isSharedCheck_745_ = !lean_is_exclusive(v_impl_666_);
if (v_isSharedCheck_745_ == 0)
{
lean_object* v_unused_746_; lean_object* v_unused_747_; lean_object* v_unused_748_; lean_object* v_unused_749_; lean_object* v_unused_750_; 
v_unused_746_ = lean_ctor_get(v_impl_666_, 4);
lean_dec(v_unused_746_);
v_unused_747_ = lean_ctor_get(v_impl_666_, 3);
lean_dec(v_unused_747_);
v_unused_748_ = lean_ctor_get(v_impl_666_, 2);
lean_dec(v_unused_748_);
v_unused_749_ = lean_ctor_get(v_impl_666_, 1);
lean_dec(v_unused_749_);
v_unused_750_ = lean_ctor_get(v_impl_666_, 0);
lean_dec(v_unused_750_);
v___x_683_ = v_impl_666_;
v_isShared_684_ = v_isSharedCheck_745_;
goto v_resetjp_682_;
}
else
{
lean_dec(v_impl_666_);
v___x_683_ = lean_box(0);
v_isShared_684_ = v_isSharedCheck_745_;
goto v_resetjp_682_;
}
v_resetjp_682_:
{
lean_object* v_size_685_; lean_object* v_k_686_; lean_object* v_v_687_; lean_object* v_l_688_; lean_object* v_r_689_; lean_object* v_size_690_; lean_object* v___x_691_; lean_object* v___x_692_; uint8_t v___x_693_; 
v_size_685_ = lean_ctor_get(v_l_672_, 0);
v_k_686_ = lean_ctor_get(v_l_672_, 1);
v_v_687_ = lean_ctor_get(v_l_672_, 2);
v_l_688_ = lean_ctor_get(v_l_672_, 3);
v_r_689_ = lean_ctor_get(v_l_672_, 4);
v_size_690_ = lean_ctor_get(v_r_673_, 0);
v___x_691_ = lean_unsigned_to_nat(2u);
v___x_692_ = lean_nat_mul(v___x_691_, v_size_690_);
v___x_693_ = lean_nat_dec_lt(v_size_685_, v___x_692_);
lean_dec(v___x_692_);
if (v___x_693_ == 0)
{
lean_object* v___x_695_; uint8_t v_isShared_696_; uint8_t v_isSharedCheck_721_; 
lean_inc(v_r_689_);
lean_inc(v_l_688_);
lean_inc(v_v_687_);
lean_inc(v_k_686_);
v_isSharedCheck_721_ = !lean_is_exclusive(v_l_672_);
if (v_isSharedCheck_721_ == 0)
{
lean_object* v_unused_722_; lean_object* v_unused_723_; lean_object* v_unused_724_; lean_object* v_unused_725_; lean_object* v_unused_726_; 
v_unused_722_ = lean_ctor_get(v_l_672_, 4);
lean_dec(v_unused_722_);
v_unused_723_ = lean_ctor_get(v_l_672_, 3);
lean_dec(v_unused_723_);
v_unused_724_ = lean_ctor_get(v_l_672_, 2);
lean_dec(v_unused_724_);
v_unused_725_ = lean_ctor_get(v_l_672_, 1);
lean_dec(v_unused_725_);
v_unused_726_ = lean_ctor_get(v_l_672_, 0);
lean_dec(v_unused_726_);
v___x_695_ = v_l_672_;
v_isShared_696_ = v_isSharedCheck_721_;
goto v_resetjp_694_;
}
else
{
lean_dec(v_l_672_);
v___x_695_ = lean_box(0);
v_isShared_696_ = v_isSharedCheck_721_;
goto v_resetjp_694_;
}
v_resetjp_694_:
{
lean_object* v___x_697_; lean_object* v___x_698_; lean_object* v___y_700_; lean_object* v___y_701_; lean_object* v___y_702_; lean_object* v___y_711_; 
v___x_697_ = lean_nat_add(v___x_667_, v_size_668_);
v___x_698_ = lean_nat_add(v___x_697_, v_size_669_);
lean_dec(v_size_669_);
if (lean_obj_tag(v_l_688_) == 0)
{
lean_object* v_size_719_; 
v_size_719_ = lean_ctor_get(v_l_688_, 0);
lean_inc(v_size_719_);
v___y_711_ = v_size_719_;
goto v___jp_710_;
}
else
{
lean_object* v___x_720_; 
v___x_720_ = lean_unsigned_to_nat(0u);
v___y_711_ = v___x_720_;
goto v___jp_710_;
}
v___jp_699_:
{
lean_object* v___x_703_; lean_object* v___x_705_; 
v___x_703_ = lean_nat_add(v___y_700_, v___y_702_);
lean_dec(v___y_702_);
lean_dec(v___y_700_);
if (v_isShared_696_ == 0)
{
lean_ctor_set(v___x_695_, 4, v_r_673_);
lean_ctor_set(v___x_695_, 3, v_r_689_);
lean_ctor_set(v___x_695_, 2, v_v_671_);
lean_ctor_set(v___x_695_, 1, v_k_670_);
lean_ctor_set(v___x_695_, 0, v___x_703_);
v___x_705_ = v___x_695_;
goto v_reusejp_704_;
}
else
{
lean_object* v_reuseFailAlloc_709_; 
v_reuseFailAlloc_709_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_709_, 0, v___x_703_);
lean_ctor_set(v_reuseFailAlloc_709_, 1, v_k_670_);
lean_ctor_set(v_reuseFailAlloc_709_, 2, v_v_671_);
lean_ctor_set(v_reuseFailAlloc_709_, 3, v_r_689_);
lean_ctor_set(v_reuseFailAlloc_709_, 4, v_r_673_);
v___x_705_ = v_reuseFailAlloc_709_;
goto v_reusejp_704_;
}
v_reusejp_704_:
{
lean_object* v___x_707_; 
if (v_isShared_684_ == 0)
{
lean_ctor_set(v___x_683_, 4, v___x_705_);
lean_ctor_set(v___x_683_, 3, v___y_701_);
lean_ctor_set(v___x_683_, 2, v_v_687_);
lean_ctor_set(v___x_683_, 1, v_k_686_);
lean_ctor_set(v___x_683_, 0, v___x_698_);
v___x_707_ = v___x_683_;
goto v_reusejp_706_;
}
else
{
lean_object* v_reuseFailAlloc_708_; 
v_reuseFailAlloc_708_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_708_, 0, v___x_698_);
lean_ctor_set(v_reuseFailAlloc_708_, 1, v_k_686_);
lean_ctor_set(v_reuseFailAlloc_708_, 2, v_v_687_);
lean_ctor_set(v_reuseFailAlloc_708_, 3, v___y_701_);
lean_ctor_set(v_reuseFailAlloc_708_, 4, v___x_705_);
v___x_707_ = v_reuseFailAlloc_708_;
goto v_reusejp_706_;
}
v_reusejp_706_:
{
return v___x_707_;
}
}
}
v___jp_710_:
{
lean_object* v___x_712_; lean_object* v___x_714_; 
v___x_712_ = lean_nat_add(v___x_697_, v___y_711_);
lean_dec(v___y_711_);
lean_dec(v___x_697_);
if (v_isShared_524_ == 0)
{
lean_ctor_set(v___x_523_, 4, v_l_688_);
lean_ctor_set(v___x_523_, 0, v___x_712_);
v___x_714_ = v___x_523_;
goto v_reusejp_713_;
}
else
{
lean_object* v_reuseFailAlloc_718_; 
v_reuseFailAlloc_718_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_718_, 0, v___x_712_);
lean_ctor_set(v_reuseFailAlloc_718_, 1, v_k_518_);
lean_ctor_set(v_reuseFailAlloc_718_, 2, v_v_519_);
lean_ctor_set(v_reuseFailAlloc_718_, 3, v_l_520_);
lean_ctor_set(v_reuseFailAlloc_718_, 4, v_l_688_);
v___x_714_ = v_reuseFailAlloc_718_;
goto v_reusejp_713_;
}
v_reusejp_713_:
{
lean_object* v___x_715_; 
v___x_715_ = lean_nat_add(v___x_667_, v_size_690_);
if (lean_obj_tag(v_r_689_) == 0)
{
lean_object* v_size_716_; 
v_size_716_ = lean_ctor_get(v_r_689_, 0);
lean_inc(v_size_716_);
v___y_700_ = v___x_715_;
v___y_701_ = v___x_714_;
v___y_702_ = v_size_716_;
goto v___jp_699_;
}
else
{
lean_object* v___x_717_; 
v___x_717_ = lean_unsigned_to_nat(0u);
v___y_700_ = v___x_715_;
v___y_701_ = v___x_714_;
v___y_702_ = v___x_717_;
goto v___jp_699_;
}
}
}
}
}
else
{
lean_object* v___x_727_; lean_object* v___x_728_; lean_object* v___x_729_; lean_object* v___x_731_; 
lean_del_object(v___x_523_);
v___x_727_ = lean_nat_add(v___x_667_, v_size_668_);
v___x_728_ = lean_nat_add(v___x_727_, v_size_669_);
lean_dec(v_size_669_);
v___x_729_ = lean_nat_add(v___x_727_, v_size_685_);
lean_dec(v___x_727_);
lean_inc_ref(v_l_520_);
if (v_isShared_684_ == 0)
{
lean_ctor_set(v___x_683_, 4, v_l_672_);
lean_ctor_set(v___x_683_, 3, v_l_520_);
lean_ctor_set(v___x_683_, 2, v_v_519_);
lean_ctor_set(v___x_683_, 1, v_k_518_);
lean_ctor_set(v___x_683_, 0, v___x_729_);
v___x_731_ = v___x_683_;
goto v_reusejp_730_;
}
else
{
lean_object* v_reuseFailAlloc_744_; 
v_reuseFailAlloc_744_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_744_, 0, v___x_729_);
lean_ctor_set(v_reuseFailAlloc_744_, 1, v_k_518_);
lean_ctor_set(v_reuseFailAlloc_744_, 2, v_v_519_);
lean_ctor_set(v_reuseFailAlloc_744_, 3, v_l_520_);
lean_ctor_set(v_reuseFailAlloc_744_, 4, v_l_672_);
v___x_731_ = v_reuseFailAlloc_744_;
goto v_reusejp_730_;
}
v_reusejp_730_:
{
lean_object* v___x_733_; uint8_t v_isShared_734_; uint8_t v_isSharedCheck_738_; 
v_isSharedCheck_738_ = !lean_is_exclusive(v_l_520_);
if (v_isSharedCheck_738_ == 0)
{
lean_object* v_unused_739_; lean_object* v_unused_740_; lean_object* v_unused_741_; lean_object* v_unused_742_; lean_object* v_unused_743_; 
v_unused_739_ = lean_ctor_get(v_l_520_, 4);
lean_dec(v_unused_739_);
v_unused_740_ = lean_ctor_get(v_l_520_, 3);
lean_dec(v_unused_740_);
v_unused_741_ = lean_ctor_get(v_l_520_, 2);
lean_dec(v_unused_741_);
v_unused_742_ = lean_ctor_get(v_l_520_, 1);
lean_dec(v_unused_742_);
v_unused_743_ = lean_ctor_get(v_l_520_, 0);
lean_dec(v_unused_743_);
v___x_733_ = v_l_520_;
v_isShared_734_ = v_isSharedCheck_738_;
goto v_resetjp_732_;
}
else
{
lean_dec(v_l_520_);
v___x_733_ = lean_box(0);
v_isShared_734_ = v_isSharedCheck_738_;
goto v_resetjp_732_;
}
v_resetjp_732_:
{
lean_object* v___x_736_; 
if (v_isShared_734_ == 0)
{
lean_ctor_set(v___x_733_, 4, v_r_673_);
lean_ctor_set(v___x_733_, 3, v___x_731_);
lean_ctor_set(v___x_733_, 2, v_v_671_);
lean_ctor_set(v___x_733_, 1, v_k_670_);
lean_ctor_set(v___x_733_, 0, v___x_728_);
v___x_736_ = v___x_733_;
goto v_reusejp_735_;
}
else
{
lean_object* v_reuseFailAlloc_737_; 
v_reuseFailAlloc_737_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_737_, 0, v___x_728_);
lean_ctor_set(v_reuseFailAlloc_737_, 1, v_k_670_);
lean_ctor_set(v_reuseFailAlloc_737_, 2, v_v_671_);
lean_ctor_set(v_reuseFailAlloc_737_, 3, v___x_731_);
lean_ctor_set(v_reuseFailAlloc_737_, 4, v_r_673_);
v___x_736_ = v_reuseFailAlloc_737_;
goto v_reusejp_735_;
}
v_reusejp_735_:
{
return v___x_736_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_751_; 
v_l_751_ = lean_ctor_get(v_impl_666_, 3);
lean_inc(v_l_751_);
if (lean_obj_tag(v_l_751_) == 0)
{
lean_object* v_r_752_; lean_object* v_k_753_; lean_object* v_v_754_; lean_object* v___x_756_; uint8_t v_isShared_757_; uint8_t v_isSharedCheck_777_; 
v_r_752_ = lean_ctor_get(v_impl_666_, 4);
v_k_753_ = lean_ctor_get(v_impl_666_, 1);
v_v_754_ = lean_ctor_get(v_impl_666_, 2);
v_isSharedCheck_777_ = !lean_is_exclusive(v_impl_666_);
if (v_isSharedCheck_777_ == 0)
{
lean_object* v_unused_778_; lean_object* v_unused_779_; 
v_unused_778_ = lean_ctor_get(v_impl_666_, 3);
lean_dec(v_unused_778_);
v_unused_779_ = lean_ctor_get(v_impl_666_, 0);
lean_dec(v_unused_779_);
v___x_756_ = v_impl_666_;
v_isShared_757_ = v_isSharedCheck_777_;
goto v_resetjp_755_;
}
else
{
lean_inc(v_r_752_);
lean_inc(v_v_754_);
lean_inc(v_k_753_);
lean_dec(v_impl_666_);
v___x_756_ = lean_box(0);
v_isShared_757_ = v_isSharedCheck_777_;
goto v_resetjp_755_;
}
v_resetjp_755_:
{
lean_object* v_k_758_; lean_object* v_v_759_; lean_object* v___x_761_; uint8_t v_isShared_762_; uint8_t v_isSharedCheck_773_; 
v_k_758_ = lean_ctor_get(v_l_751_, 1);
v_v_759_ = lean_ctor_get(v_l_751_, 2);
v_isSharedCheck_773_ = !lean_is_exclusive(v_l_751_);
if (v_isSharedCheck_773_ == 0)
{
lean_object* v_unused_774_; lean_object* v_unused_775_; lean_object* v_unused_776_; 
v_unused_774_ = lean_ctor_get(v_l_751_, 4);
lean_dec(v_unused_774_);
v_unused_775_ = lean_ctor_get(v_l_751_, 3);
lean_dec(v_unused_775_);
v_unused_776_ = lean_ctor_get(v_l_751_, 0);
lean_dec(v_unused_776_);
v___x_761_ = v_l_751_;
v_isShared_762_ = v_isSharedCheck_773_;
goto v_resetjp_760_;
}
else
{
lean_inc(v_v_759_);
lean_inc(v_k_758_);
lean_dec(v_l_751_);
v___x_761_ = lean_box(0);
v_isShared_762_ = v_isSharedCheck_773_;
goto v_resetjp_760_;
}
v_resetjp_760_:
{
lean_object* v___x_763_; lean_object* v___x_765_; 
v___x_763_ = lean_unsigned_to_nat(3u);
lean_inc_n(v_r_752_, 2);
if (v_isShared_762_ == 0)
{
lean_ctor_set(v___x_761_, 4, v_r_752_);
lean_ctor_set(v___x_761_, 3, v_r_752_);
lean_ctor_set(v___x_761_, 2, v_v_519_);
lean_ctor_set(v___x_761_, 1, v_k_518_);
lean_ctor_set(v___x_761_, 0, v___x_667_);
v___x_765_ = v___x_761_;
goto v_reusejp_764_;
}
else
{
lean_object* v_reuseFailAlloc_772_; 
v_reuseFailAlloc_772_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_772_, 0, v___x_667_);
lean_ctor_set(v_reuseFailAlloc_772_, 1, v_k_518_);
lean_ctor_set(v_reuseFailAlloc_772_, 2, v_v_519_);
lean_ctor_set(v_reuseFailAlloc_772_, 3, v_r_752_);
lean_ctor_set(v_reuseFailAlloc_772_, 4, v_r_752_);
v___x_765_ = v_reuseFailAlloc_772_;
goto v_reusejp_764_;
}
v_reusejp_764_:
{
lean_object* v___x_767_; 
lean_inc(v_r_752_);
if (v_isShared_757_ == 0)
{
lean_ctor_set(v___x_756_, 3, v_r_752_);
lean_ctor_set(v___x_756_, 0, v___x_667_);
v___x_767_ = v___x_756_;
goto v_reusejp_766_;
}
else
{
lean_object* v_reuseFailAlloc_771_; 
v_reuseFailAlloc_771_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_771_, 0, v___x_667_);
lean_ctor_set(v_reuseFailAlloc_771_, 1, v_k_753_);
lean_ctor_set(v_reuseFailAlloc_771_, 2, v_v_754_);
lean_ctor_set(v_reuseFailAlloc_771_, 3, v_r_752_);
lean_ctor_set(v_reuseFailAlloc_771_, 4, v_r_752_);
v___x_767_ = v_reuseFailAlloc_771_;
goto v_reusejp_766_;
}
v_reusejp_766_:
{
lean_object* v___x_769_; 
if (v_isShared_524_ == 0)
{
lean_ctor_set(v___x_523_, 4, v___x_767_);
lean_ctor_set(v___x_523_, 3, v___x_765_);
lean_ctor_set(v___x_523_, 2, v_v_759_);
lean_ctor_set(v___x_523_, 1, v_k_758_);
lean_ctor_set(v___x_523_, 0, v___x_763_);
v___x_769_ = v___x_523_;
goto v_reusejp_768_;
}
else
{
lean_object* v_reuseFailAlloc_770_; 
v_reuseFailAlloc_770_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_770_, 0, v___x_763_);
lean_ctor_set(v_reuseFailAlloc_770_, 1, v_k_758_);
lean_ctor_set(v_reuseFailAlloc_770_, 2, v_v_759_);
lean_ctor_set(v_reuseFailAlloc_770_, 3, v___x_765_);
lean_ctor_set(v_reuseFailAlloc_770_, 4, v___x_767_);
v___x_769_ = v_reuseFailAlloc_770_;
goto v_reusejp_768_;
}
v_reusejp_768_:
{
return v___x_769_;
}
}
}
}
}
}
else
{
lean_object* v_r_780_; 
v_r_780_ = lean_ctor_get(v_impl_666_, 4);
lean_inc(v_r_780_);
if (lean_obj_tag(v_r_780_) == 0)
{
lean_object* v_k_781_; lean_object* v_v_782_; lean_object* v___x_784_; uint8_t v_isShared_785_; uint8_t v_isSharedCheck_793_; 
v_k_781_ = lean_ctor_get(v_impl_666_, 1);
v_v_782_ = lean_ctor_get(v_impl_666_, 2);
v_isSharedCheck_793_ = !lean_is_exclusive(v_impl_666_);
if (v_isSharedCheck_793_ == 0)
{
lean_object* v_unused_794_; lean_object* v_unused_795_; lean_object* v_unused_796_; 
v_unused_794_ = lean_ctor_get(v_impl_666_, 4);
lean_dec(v_unused_794_);
v_unused_795_ = lean_ctor_get(v_impl_666_, 3);
lean_dec(v_unused_795_);
v_unused_796_ = lean_ctor_get(v_impl_666_, 0);
lean_dec(v_unused_796_);
v___x_784_ = v_impl_666_;
v_isShared_785_ = v_isSharedCheck_793_;
goto v_resetjp_783_;
}
else
{
lean_inc(v_v_782_);
lean_inc(v_k_781_);
lean_dec(v_impl_666_);
v___x_784_ = lean_box(0);
v_isShared_785_ = v_isSharedCheck_793_;
goto v_resetjp_783_;
}
v_resetjp_783_:
{
lean_object* v___x_786_; lean_object* v___x_788_; 
v___x_786_ = lean_unsigned_to_nat(3u);
if (v_isShared_785_ == 0)
{
lean_ctor_set(v___x_784_, 4, v_l_751_);
lean_ctor_set(v___x_784_, 2, v_v_519_);
lean_ctor_set(v___x_784_, 1, v_k_518_);
lean_ctor_set(v___x_784_, 0, v___x_667_);
v___x_788_ = v___x_784_;
goto v_reusejp_787_;
}
else
{
lean_object* v_reuseFailAlloc_792_; 
v_reuseFailAlloc_792_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_792_, 0, v___x_667_);
lean_ctor_set(v_reuseFailAlloc_792_, 1, v_k_518_);
lean_ctor_set(v_reuseFailAlloc_792_, 2, v_v_519_);
lean_ctor_set(v_reuseFailAlloc_792_, 3, v_l_751_);
lean_ctor_set(v_reuseFailAlloc_792_, 4, v_l_751_);
v___x_788_ = v_reuseFailAlloc_792_;
goto v_reusejp_787_;
}
v_reusejp_787_:
{
lean_object* v___x_790_; 
if (v_isShared_524_ == 0)
{
lean_ctor_set(v___x_523_, 4, v_r_780_);
lean_ctor_set(v___x_523_, 3, v___x_788_);
lean_ctor_set(v___x_523_, 2, v_v_782_);
lean_ctor_set(v___x_523_, 1, v_k_781_);
lean_ctor_set(v___x_523_, 0, v___x_786_);
v___x_790_ = v___x_523_;
goto v_reusejp_789_;
}
else
{
lean_object* v_reuseFailAlloc_791_; 
v_reuseFailAlloc_791_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_791_, 0, v___x_786_);
lean_ctor_set(v_reuseFailAlloc_791_, 1, v_k_781_);
lean_ctor_set(v_reuseFailAlloc_791_, 2, v_v_782_);
lean_ctor_set(v_reuseFailAlloc_791_, 3, v___x_788_);
lean_ctor_set(v_reuseFailAlloc_791_, 4, v_r_780_);
v___x_790_ = v_reuseFailAlloc_791_;
goto v_reusejp_789_;
}
v_reusejp_789_:
{
return v___x_790_;
}
}
}
}
else
{
lean_object* v___x_797_; lean_object* v___x_799_; 
v___x_797_ = lean_unsigned_to_nat(2u);
if (v_isShared_524_ == 0)
{
lean_ctor_set(v___x_523_, 4, v_impl_666_);
lean_ctor_set(v___x_523_, 3, v_r_780_);
lean_ctor_set(v___x_523_, 0, v___x_797_);
v___x_799_ = v___x_523_;
goto v_reusejp_798_;
}
else
{
lean_object* v_reuseFailAlloc_800_; 
v_reuseFailAlloc_800_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_800_, 0, v___x_797_);
lean_ctor_set(v_reuseFailAlloc_800_, 1, v_k_518_);
lean_ctor_set(v_reuseFailAlloc_800_, 2, v_v_519_);
lean_ctor_set(v_reuseFailAlloc_800_, 3, v_r_780_);
lean_ctor_set(v_reuseFailAlloc_800_, 4, v_impl_666_);
v___x_799_ = v_reuseFailAlloc_800_;
goto v_reusejp_798_;
}
v_reusejp_798_:
{
return v___x_799_;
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
lean_object* v___x_802_; lean_object* v___x_803_; 
v___x_802_ = lean_unsigned_to_nat(1u);
v___x_803_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_803_, 0, v___x_802_);
lean_ctor_set(v___x_803_, 1, v_k_514_);
lean_ctor_set(v___x_803_, 2, v_v_515_);
lean_ctor_set(v___x_803_, 3, v_t_516_);
lean_ctor_set(v___x_803_, 4, v_t_516_);
return v___x_803_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LakefileConfig_loadFromEnv_spec__18___redArg(lean_object* v___x_807_, lean_object* v_as_808_, size_t v_i_809_, size_t v_stop_810_, lean_object* v_b_811_, lean_object* v___y_812_){
_start:
{
uint8_t v___x_814_; 
v___x_814_ = lean_usize_dec_eq(v_i_809_, v_stop_810_);
if (v___x_814_ == 0)
{
lean_object* v___x_815_; lean_object* v_name_816_; lean_object* v_kind_817_; lean_object* v___x_818_; 
v___x_815_ = lean_array_uget_borrowed(v_as_808_, v_i_809_);
v_name_816_ = lean_ctor_get(v___x_815_, 1);
v_kind_817_ = lean_ctor_get(v___x_815_, 2);
v___x_818_ = l_Std_DTreeMap_Internal_Impl_get_x3f___at___00Lake_LakefileConfig_loadFromEnv_spec__1___redArg(v_b_811_, v_name_816_);
if (lean_obj_tag(v___x_818_) == 1)
{
lean_object* v_val_819_; lean_object* v_kind_820_; lean_object* v___x_821_; lean_object* v___x_822_; uint8_t v___x_823_; lean_object* v___x_824_; lean_object* v___x_825_; lean_object* v___x_826_; lean_object* v___x_827_; lean_object* v___x_828_; lean_object* v___x_829_; lean_object* v___x_830_; lean_object* v___x_831_; lean_object* v___x_832_; lean_object* v___x_833_; lean_object* v___x_834_; lean_object* v___x_835_; uint8_t v___x_836_; lean_object* v___x_837_; lean_object* v___x_838_; lean_object* v___x_839_; lean_object* v___x_840_; 
lean_dec(v_b_811_);
v_val_819_ = lean_ctor_get(v___x_818_, 0);
lean_inc(v_val_819_);
lean_dec_ref_known(v___x_818_, 1);
v_kind_820_ = lean_ctor_get(v_val_819_, 2);
lean_inc(v_kind_820_);
lean_dec(v_val_819_);
v___x_821_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LakefileConfig_loadFromEnv_spec__18___redArg___closed__0));
v___x_822_ = lean_string_append(v___x_807_, v___x_821_);
v___x_823_ = 1;
lean_inc(v_name_816_);
v___x_824_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_816_, v___x_823_);
v___x_825_ = lean_string_append(v___x_822_, v___x_824_);
lean_dec_ref(v___x_824_);
v___x_826_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LakefileConfig_loadFromEnv_spec__18___redArg___closed__1));
v___x_827_ = lean_string_append(v___x_825_, v___x_826_);
v___x_828_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_kind_820_, v___x_823_);
v___x_829_ = lean_string_append(v___x_827_, v___x_828_);
lean_dec_ref(v___x_828_);
v___x_830_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LakefileConfig_loadFromEnv_spec__18___redArg___closed__2));
v___x_831_ = lean_string_append(v___x_829_, v___x_830_);
lean_inc(v_kind_817_);
v___x_832_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_kind_817_, v___x_823_);
v___x_833_ = lean_string_append(v___x_831_, v___x_832_);
lean_dec_ref(v___x_832_);
v___x_834_ = ((lean_object*)(l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck___redArg___closed__1));
v___x_835_ = lean_string_append(v___x_833_, v___x_834_);
v___x_836_ = 3;
v___x_837_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_837_, 0, v___x_835_);
lean_ctor_set_uint8(v___x_837_, sizeof(void*)*1, v___x_836_);
v___x_838_ = lean_array_get_size(v___y_812_);
v___x_839_ = lean_array_push(v___y_812_, v___x_837_);
v___x_840_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_840_, 0, v___x_838_);
lean_ctor_set(v___x_840_, 1, v___x_839_);
return v___x_840_;
}
else
{
lean_object* v___x_841_; size_t v___x_842_; size_t v___x_843_; 
lean_dec(v___x_818_);
lean_inc(v___x_815_);
lean_inc(v_name_816_);
v___x_841_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_LakefileConfig_loadFromEnv_spec__2___redArg(v_name_816_, v___x_815_, v_b_811_);
v___x_842_ = ((size_t)1ULL);
v___x_843_ = lean_usize_add(v_i_809_, v___x_842_);
v_i_809_ = v___x_843_;
v_b_811_ = v___x_841_;
goto _start;
}
}
else
{
lean_object* v___x_845_; 
lean_dec_ref(v___x_807_);
v___x_845_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_845_, 0, v_b_811_);
lean_ctor_set(v___x_845_, 1, v___y_812_);
return v___x_845_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LakefileConfig_loadFromEnv_spec__18___redArg___boxed(lean_object* v___x_846_, lean_object* v_as_847_, lean_object* v_i_848_, lean_object* v_stop_849_, lean_object* v_b_850_, lean_object* v___y_851_, lean_object* v___y_852_){
_start:
{
size_t v_i_boxed_853_; size_t v_stop_boxed_854_; lean_object* v_res_855_; 
v_i_boxed_853_ = lean_unbox_usize(v_i_848_);
lean_dec(v_i_848_);
v_stop_boxed_854_ = lean_unbox_usize(v_stop_849_);
lean_dec(v_stop_849_);
v_res_855_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LakefileConfig_loadFromEnv_spec__18___redArg(v___x_846_, v_as_847_, v_i_boxed_853_, v_stop_boxed_854_, v_b_850_, v___y_851_);
lean_dec_ref(v_as_847_);
return v_res_855_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Lean_Eval_0__Lake_mkOrdTagMap___at___00Lake_LakefileConfig_loadFromEnv_spec__3_spec__3___redArg(lean_object* v_f_856_, lean_object* v_as_857_, size_t v_i_858_, size_t v_stop_859_, lean_object* v_b_860_){
_start:
{
uint8_t v___x_861_; 
v___x_861_ = lean_usize_dec_eq(v_i_858_, v_stop_859_);
if (v___x_861_ == 0)
{
lean_object* v___x_862_; lean_object* v___x_863_; 
v___x_862_ = lean_array_uget_borrowed(v_as_857_, v_i_858_);
lean_inc_ref(v_f_856_);
lean_inc(v___x_862_);
v___x_863_ = lean_apply_1(v_f_856_, v___x_862_);
if (lean_obj_tag(v___x_863_) == 0)
{
lean_object* v_a_864_; lean_object* v___x_866_; uint8_t v_isShared_867_; uint8_t v_isSharedCheck_871_; 
lean_dec_ref(v_b_860_);
lean_dec_ref(v_f_856_);
v_a_864_ = lean_ctor_get(v___x_863_, 0);
v_isSharedCheck_871_ = !lean_is_exclusive(v___x_863_);
if (v_isSharedCheck_871_ == 0)
{
v___x_866_ = v___x_863_;
v_isShared_867_ = v_isSharedCheck_871_;
goto v_resetjp_865_;
}
else
{
lean_inc(v_a_864_);
lean_dec(v___x_863_);
v___x_866_ = lean_box(0);
v_isShared_867_ = v_isSharedCheck_871_;
goto v_resetjp_865_;
}
v_resetjp_865_:
{
lean_object* v___x_869_; 
if (v_isShared_867_ == 0)
{
v___x_869_ = v___x_866_;
goto v_reusejp_868_;
}
else
{
lean_object* v_reuseFailAlloc_870_; 
v_reuseFailAlloc_870_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_870_, 0, v_a_864_);
v___x_869_ = v_reuseFailAlloc_870_;
goto v_reusejp_868_;
}
v_reusejp_868_:
{
return v___x_869_;
}
}
}
else
{
lean_object* v_a_872_; lean_object* v___x_873_; lean_object* v___x_874_; size_t v___x_875_; size_t v___x_876_; 
v_a_872_ = lean_ctor_get(v___x_863_, 0);
lean_inc(v_a_872_);
lean_dec_ref_known(v___x_863_, 1);
v___x_873_ = ((lean_object*)(l___private_Lake_Load_Lean_Eval_0__Lake_mkDTagMap___redArg___lam__0___closed__0));
lean_inc(v___x_862_);
v___x_874_ = l_Lake_RBArray_insert___redArg(v___x_873_, v_b_860_, v___x_862_, v_a_872_);
v___x_875_ = ((size_t)1ULL);
v___x_876_ = lean_usize_add(v_i_858_, v___x_875_);
v_i_858_ = v___x_876_;
v_b_860_ = v___x_874_;
goto _start;
}
}
else
{
lean_object* v___x_878_; 
lean_dec_ref(v_f_856_);
v___x_878_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_878_, 0, v_b_860_);
return v___x_878_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Lean_Eval_0__Lake_mkOrdTagMap___at___00Lake_LakefileConfig_loadFromEnv_spec__3_spec__3___redArg___boxed(lean_object* v_f_879_, lean_object* v_as_880_, lean_object* v_i_881_, lean_object* v_stop_882_, lean_object* v_b_883_){
_start:
{
size_t v_i_boxed_884_; size_t v_stop_boxed_885_; lean_object* v_res_886_; 
v_i_boxed_884_ = lean_unbox_usize(v_i_881_);
lean_dec(v_i_881_);
v_stop_boxed_885_ = lean_unbox_usize(v_stop_882_);
lean_dec(v_stop_882_);
v_res_886_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Lean_Eval_0__Lake_mkOrdTagMap___at___00Lake_LakefileConfig_loadFromEnv_spec__3_spec__3___redArg(v_f_879_, v_as_880_, v_i_boxed_884_, v_stop_boxed_885_, v_b_883_);
lean_dec_ref(v_as_880_);
return v_res_886_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_mkOrdTagMap___at___00Lake_LakefileConfig_loadFromEnv_spec__3___redArg(lean_object* v_env_887_, lean_object* v_attr_888_, lean_object* v_f_889_){
_start:
{
lean_object* v_entries_890_; lean_object* v___x_891_; lean_object* v___x_892_; lean_object* v___x_893_; uint8_t v___x_894_; 
v_entries_890_ = l_Lake_OrderedTagAttribute_getAllEntries(v_attr_888_, v_env_887_);
v___x_891_ = lean_array_get_size(v_entries_890_);
v___x_892_ = l_Lake_RBArray_mkEmpty___redArg(v___x_891_);
v___x_893_ = lean_unsigned_to_nat(0u);
v___x_894_ = lean_nat_dec_lt(v___x_893_, v___x_891_);
if (v___x_894_ == 0)
{
lean_object* v___x_895_; 
lean_dec_ref(v_entries_890_);
lean_dec_ref(v_f_889_);
v___x_895_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_895_, 0, v___x_892_);
return v___x_895_;
}
else
{
size_t v___x_896_; size_t v___x_897_; lean_object* v___x_898_; 
v___x_896_ = ((size_t)0ULL);
v___x_897_ = lean_usize_of_nat(v___x_891_);
v___x_898_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Lean_Eval_0__Lake_mkOrdTagMap___at___00Lake_LakefileConfig_loadFromEnv_spec__3_spec__3___redArg(v_f_889_, v_entries_890_, v___x_896_, v___x_897_, v___x_892_);
lean_dec_ref(v_entries_890_);
return v___x_898_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_mkOrdTagMap___at___00Lake_LakefileConfig_loadFromEnv_spec__3___redArg___boxed(lean_object* v_env_899_, lean_object* v_attr_900_, lean_object* v_f_901_){
_start:
{
lean_object* v_res_902_; 
v_res_902_ = l___private_Lake_Load_Lean_Eval_0__Lake_mkOrdTagMap___at___00Lake_LakefileConfig_loadFromEnv_spec__3___redArg(v_env_899_, v_attr_900_, v_f_901_);
lean_dec_ref(v_attr_900_);
return v_res_902_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Lean_Eval_0__Lake_mkTagMap___at___00Lake_LakefileConfig_loadFromEnv_spec__7_spec__8___redArg(lean_object* v_f_903_, lean_object* v_as_904_, size_t v_i_905_, size_t v_stop_906_, lean_object* v_b_907_, lean_object* v___y_908_){
_start:
{
uint8_t v___x_910_; 
v___x_910_ = lean_usize_dec_eq(v_i_905_, v_stop_906_);
if (v___x_910_ == 0)
{
lean_object* v___x_911_; lean_object* v___x_912_; 
v___x_911_ = lean_array_uget_borrowed(v_as_904_, v_i_905_);
lean_inc_ref(v_f_903_);
lean_inc(v___x_911_);
v___x_912_ = lean_apply_3(v_f_903_, v___x_911_, v___y_908_, lean_box(0));
if (lean_obj_tag(v___x_912_) == 0)
{
lean_object* v_a_913_; lean_object* v_a_914_; lean_object* v___x_915_; size_t v___x_916_; size_t v___x_917_; 
v_a_913_ = lean_ctor_get(v___x_912_, 0);
lean_inc(v_a_913_);
v_a_914_ = lean_ctor_get(v___x_912_, 1);
lean_inc(v_a_914_);
lean_dec_ref_known(v___x_912_, 2);
lean_inc(v___x_911_);
v___x_915_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v___x_911_, v_a_913_, v_b_907_);
v___x_916_ = ((size_t)1ULL);
v___x_917_ = lean_usize_add(v_i_905_, v___x_916_);
v_i_905_ = v___x_917_;
v_b_907_ = v___x_915_;
v___y_908_ = v_a_914_;
goto _start;
}
else
{
lean_object* v_a_919_; lean_object* v_a_920_; lean_object* v___x_922_; uint8_t v_isShared_923_; uint8_t v_isSharedCheck_927_; 
lean_dec(v_b_907_);
lean_dec_ref(v_f_903_);
v_a_919_ = lean_ctor_get(v___x_912_, 0);
v_a_920_ = lean_ctor_get(v___x_912_, 1);
v_isSharedCheck_927_ = !lean_is_exclusive(v___x_912_);
if (v_isSharedCheck_927_ == 0)
{
v___x_922_ = v___x_912_;
v_isShared_923_ = v_isSharedCheck_927_;
goto v_resetjp_921_;
}
else
{
lean_inc(v_a_920_);
lean_inc(v_a_919_);
lean_dec(v___x_912_);
v___x_922_ = lean_box(0);
v_isShared_923_ = v_isSharedCheck_927_;
goto v_resetjp_921_;
}
v_resetjp_921_:
{
lean_object* v___x_925_; 
if (v_isShared_923_ == 0)
{
v___x_925_ = v___x_922_;
goto v_reusejp_924_;
}
else
{
lean_object* v_reuseFailAlloc_926_; 
v_reuseFailAlloc_926_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_926_, 0, v_a_919_);
lean_ctor_set(v_reuseFailAlloc_926_, 1, v_a_920_);
v___x_925_ = v_reuseFailAlloc_926_;
goto v_reusejp_924_;
}
v_reusejp_924_:
{
return v___x_925_;
}
}
}
}
else
{
lean_object* v___x_928_; 
lean_dec_ref(v_f_903_);
v___x_928_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_928_, 0, v_b_907_);
lean_ctor_set(v___x_928_, 1, v___y_908_);
return v___x_928_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Lean_Eval_0__Lake_mkTagMap___at___00Lake_LakefileConfig_loadFromEnv_spec__7_spec__8___redArg___boxed(lean_object* v_f_929_, lean_object* v_as_930_, lean_object* v_i_931_, lean_object* v_stop_932_, lean_object* v_b_933_, lean_object* v___y_934_, lean_object* v___y_935_){
_start:
{
size_t v_i_boxed_936_; size_t v_stop_boxed_937_; lean_object* v_res_938_; 
v_i_boxed_936_ = lean_unbox_usize(v_i_931_);
lean_dec(v_i_931_);
v_stop_boxed_937_ = lean_unbox_usize(v_stop_932_);
lean_dec(v_stop_932_);
v_res_938_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Lean_Eval_0__Lake_mkTagMap___at___00Lake_LakefileConfig_loadFromEnv_spec__7_spec__8___redArg(v_f_929_, v_as_930_, v_i_boxed_936_, v_stop_boxed_937_, v_b_933_, v___y_934_);
lean_dec_ref(v_as_930_);
return v_res_938_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_mkTagMap___at___00Lake_LakefileConfig_loadFromEnv_spec__7___redArg(lean_object* v_env_939_, lean_object* v_attr_940_, lean_object* v_f_941_, lean_object* v___y_942_){
_start:
{
lean_object* v_entries_944_; lean_object* v___x_945_; lean_object* v___x_946_; lean_object* v___x_947_; uint8_t v___x_948_; 
v_entries_944_ = l_Lake_OrderedTagAttribute_getAllEntries(v_attr_940_, v_env_939_);
v___x_945_ = lean_box(1);
v___x_946_ = lean_unsigned_to_nat(0u);
v___x_947_ = lean_array_get_size(v_entries_944_);
v___x_948_ = lean_nat_dec_lt(v___x_946_, v___x_947_);
if (v___x_948_ == 0)
{
lean_object* v___x_949_; 
lean_dec_ref(v_entries_944_);
lean_dec_ref(v_f_941_);
v___x_949_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_949_, 0, v___x_945_);
lean_ctor_set(v___x_949_, 1, v___y_942_);
return v___x_949_;
}
else
{
size_t v___x_950_; size_t v___x_951_; lean_object* v___x_952_; 
v___x_950_ = ((size_t)0ULL);
v___x_951_ = lean_usize_of_nat(v___x_947_);
v___x_952_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Lean_Eval_0__Lake_mkTagMap___at___00Lake_LakefileConfig_loadFromEnv_spec__7_spec__8___redArg(v_f_941_, v_entries_944_, v___x_950_, v___x_951_, v___x_945_, v___y_942_);
lean_dec_ref(v_entries_944_);
return v___x_952_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_mkTagMap___at___00Lake_LakefileConfig_loadFromEnv_spec__7___redArg___boxed(lean_object* v_env_953_, lean_object* v_attr_954_, lean_object* v_f_955_, lean_object* v___y_956_, lean_object* v___y_957_){
_start:
{
lean_object* v_res_958_; 
v_res_958_ = l___private_Lake_Load_Lean_Eval_0__Lake_mkTagMap___at___00Lake_LakefileConfig_loadFromEnv_spec__7___redArg(v_env_953_, v_attr_954_, v_f_955_, v___y_956_);
lean_dec_ref(v_attr_954_);
return v_res_958_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__4(lean_object* v___x_962_, size_t v_sz_963_, size_t v_i_964_, lean_object* v_bs_965_, lean_object* v___y_966_){
_start:
{
uint8_t v___x_968_; 
v___x_968_ = lean_usize_dec_lt(v_i_964_, v_sz_963_);
if (v___x_968_ == 0)
{
lean_object* v___x_969_; 
lean_dec(v___x_962_);
v___x_969_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_969_, 0, v_bs_965_);
lean_ctor_set(v___x_969_, 1, v___y_966_);
return v___x_969_;
}
else
{
lean_object* v_v_970_; lean_object* v_pkg_971_; lean_object* v_name_972_; uint8_t v___x_973_; 
v_v_970_ = lean_array_uget(v_bs_965_, v_i_964_);
v_pkg_971_ = lean_ctor_get(v_v_970_, 0);
v_name_972_ = lean_ctor_get(v_v_970_, 1);
v___x_973_ = lean_name_eq(v_pkg_971_, v___x_962_);
if (v___x_973_ == 0)
{
lean_object* v___x_974_; lean_object* v___x_975_; lean_object* v___x_976_; lean_object* v___x_977_; lean_object* v___x_978_; lean_object* v___x_979_; lean_object* v___x_980_; lean_object* v___x_981_; lean_object* v___x_982_; lean_object* v___x_983_; lean_object* v___x_984_; lean_object* v___x_985_; lean_object* v___x_986_; uint8_t v___x_987_; lean_object* v___x_988_; lean_object* v___x_989_; lean_object* v___x_990_; lean_object* v___x_991_; 
lean_inc(v_name_972_);
lean_inc(v_pkg_971_);
lean_dec(v_v_970_);
lean_dec_ref(v_bs_965_);
v___x_974_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__4___closed__0));
v___x_975_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_972_, v___x_968_);
v___x_976_ = lean_string_append(v___x_974_, v___x_975_);
lean_dec_ref(v___x_975_);
v___x_977_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__4___closed__1));
v___x_978_ = lean_string_append(v___x_976_, v___x_977_);
v___x_979_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_pkg_971_, v___x_968_);
v___x_980_ = lean_string_append(v___x_978_, v___x_979_);
lean_dec_ref(v___x_979_);
v___x_981_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__4___closed__2));
v___x_982_ = lean_string_append(v___x_980_, v___x_981_);
v___x_983_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_962_, v___x_968_);
v___x_984_ = lean_string_append(v___x_982_, v___x_983_);
lean_dec_ref(v___x_983_);
v___x_985_ = ((lean_object*)(l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck___redArg___closed__1));
v___x_986_ = lean_string_append(v___x_984_, v___x_985_);
v___x_987_ = 3;
v___x_988_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_988_, 0, v___x_986_);
lean_ctor_set_uint8(v___x_988_, sizeof(void*)*1, v___x_987_);
v___x_989_ = lean_array_get_size(v___y_966_);
v___x_990_ = lean_array_push(v___y_966_, v___x_988_);
v___x_991_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_991_, 0, v___x_989_);
lean_ctor_set(v___x_991_, 1, v___x_990_);
return v___x_991_;
}
else
{
lean_object* v___x_992_; lean_object* v_bs_x27_993_; size_t v___x_994_; size_t v___x_995_; lean_object* v___x_996_; 
v___x_992_ = lean_unsigned_to_nat(0u);
v_bs_x27_993_ = lean_array_uset(v_bs_965_, v_i_964_, v___x_992_);
v___x_994_ = ((size_t)1ULL);
v___x_995_ = lean_usize_add(v_i_964_, v___x_994_);
v___x_996_ = lean_array_uset(v_bs_x27_993_, v_i_964_, v_v_970_);
v_i_964_ = v___x_995_;
v_bs_965_ = v___x_996_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__4___boxed(lean_object* v___x_998_, lean_object* v_sz_999_, lean_object* v_i_1000_, lean_object* v_bs_1001_, lean_object* v___y_1002_, lean_object* v___y_1003_){
_start:
{
size_t v_sz_boxed_1004_; size_t v_i_boxed_1005_; lean_object* v_res_1006_; 
v_sz_boxed_1004_ = lean_unbox_usize(v_sz_999_);
lean_dec(v_sz_999_);
v_i_boxed_1005_ = lean_unbox_usize(v_i_1000_);
lean_dec(v_i_1000_);
v_res_1006_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__4(v___x_998_, v_sz_boxed_1004_, v_i_boxed_1005_, v_bs_1001_, v___y_1002_);
return v_res_1006_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_LakefileConfig_loadFromEnv_spec__12(lean_object* v_env_1007_, lean_object* v_opts_1008_, lean_object* v_as_1009_, size_t v_sz_1010_, size_t v_i_1011_, lean_object* v_b_1012_){
_start:
{
uint8_t v___x_1013_; 
v___x_1013_ = lean_usize_dec_lt(v_i_1011_, v_sz_1010_);
if (v___x_1013_ == 0)
{
lean_object* v___x_1014_; 
lean_dec_ref(v_env_1007_);
v___x_1014_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1014_, 0, v_b_1012_);
return v___x_1014_;
}
else
{
lean_object* v___x_1015_; lean_object* v_a_1016_; lean_object* v___x_1017_; 
v___x_1015_ = l_Lake_instTypeNameModuleFacetDecl;
v_a_1016_ = lean_array_uget_borrowed(v_as_1009_, v_i_1011_);
lean_inc(v_a_1016_);
lean_inc_ref(v_env_1007_);
v___x_1017_ = l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck___redArg(v_env_1007_, v_opts_1008_, v___x_1015_, v_a_1016_);
if (lean_obj_tag(v___x_1017_) == 0)
{
lean_object* v_a_1018_; lean_object* v___x_1020_; uint8_t v_isShared_1021_; uint8_t v_isSharedCheck_1025_; 
lean_dec_ref(v_b_1012_);
lean_dec_ref(v_env_1007_);
v_a_1018_ = lean_ctor_get(v___x_1017_, 0);
v_isSharedCheck_1025_ = !lean_is_exclusive(v___x_1017_);
if (v_isSharedCheck_1025_ == 0)
{
v___x_1020_ = v___x_1017_;
v_isShared_1021_ = v_isSharedCheck_1025_;
goto v_resetjp_1019_;
}
else
{
lean_inc(v_a_1018_);
lean_dec(v___x_1017_);
v___x_1020_ = lean_box(0);
v_isShared_1021_ = v_isSharedCheck_1025_;
goto v_resetjp_1019_;
}
v_resetjp_1019_:
{
lean_object* v___x_1023_; 
if (v_isShared_1021_ == 0)
{
v___x_1023_ = v___x_1020_;
goto v_reusejp_1022_;
}
else
{
lean_object* v_reuseFailAlloc_1024_; 
v_reuseFailAlloc_1024_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1024_, 0, v_a_1018_);
v___x_1023_ = v_reuseFailAlloc_1024_;
goto v_reusejp_1022_;
}
v_reusejp_1022_:
{
return v___x_1023_;
}
}
}
else
{
lean_object* v_a_1026_; lean_object* v_name_1027_; lean_object* v_config_1028_; lean_object* v___x_1030_; uint8_t v_isShared_1031_; uint8_t v_isSharedCheck_1039_; 
v_a_1026_ = lean_ctor_get(v___x_1017_, 0);
lean_inc(v_a_1026_);
lean_dec_ref_known(v___x_1017_, 1);
v_name_1027_ = lean_ctor_get(v_a_1026_, 0);
v_config_1028_ = lean_ctor_get(v_a_1026_, 1);
v_isSharedCheck_1039_ = !lean_is_exclusive(v_a_1026_);
if (v_isSharedCheck_1039_ == 0)
{
v___x_1030_ = v_a_1026_;
v_isShared_1031_ = v_isSharedCheck_1039_;
goto v_resetjp_1029_;
}
else
{
lean_inc(v_config_1028_);
lean_inc(v_name_1027_);
lean_dec(v_a_1026_);
v___x_1030_ = lean_box(0);
v_isShared_1031_ = v_isSharedCheck_1039_;
goto v_resetjp_1029_;
}
v_resetjp_1029_:
{
lean_object* v___x_1033_; 
if (v_isShared_1031_ == 0)
{
v___x_1033_ = v___x_1030_;
goto v_reusejp_1032_;
}
else
{
lean_object* v_reuseFailAlloc_1038_; 
v_reuseFailAlloc_1038_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1038_, 0, v_name_1027_);
lean_ctor_set(v_reuseFailAlloc_1038_, 1, v_config_1028_);
v___x_1033_ = v_reuseFailAlloc_1038_;
goto v_reusejp_1032_;
}
v_reusejp_1032_:
{
lean_object* v___x_1034_; size_t v___x_1035_; size_t v___x_1036_; 
v___x_1034_ = lean_array_push(v_b_1012_, v___x_1033_);
v___x_1035_ = ((size_t)1ULL);
v___x_1036_ = lean_usize_add(v_i_1011_, v___x_1035_);
v_i_1011_ = v___x_1036_;
v_b_1012_ = v___x_1034_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_LakefileConfig_loadFromEnv_spec__12___boxed(lean_object* v_env_1040_, lean_object* v_opts_1041_, lean_object* v_as_1042_, lean_object* v_sz_1043_, lean_object* v_i_1044_, lean_object* v_b_1045_){
_start:
{
size_t v_sz_boxed_1046_; size_t v_i_boxed_1047_; lean_object* v_res_1048_; 
v_sz_boxed_1046_ = lean_unbox_usize(v_sz_1043_);
lean_dec(v_sz_1043_);
v_i_boxed_1047_ = lean_unbox_usize(v_i_1044_);
lean_dec(v_i_1044_);
v_res_1048_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_LakefileConfig_loadFromEnv_spec__12(v_env_1040_, v_opts_1041_, v_as_1042_, v_sz_boxed_1046_, v_i_boxed_1047_, v_b_1045_);
lean_dec_ref(v_as_1042_);
lean_dec_ref(v_opts_1041_);
return v_res_1048_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LakefileConfig_loadFromEnv_spec__16(lean_object* v_env_1051_, lean_object* v_opts_1052_, lean_object* v___x_1053_, lean_object* v_as_1054_, size_t v_i_1055_, size_t v_stop_1056_, lean_object* v_b_1057_, lean_object* v___y_1058_){
_start:
{
uint8_t v___x_1060_; 
v___x_1060_ = lean_usize_dec_eq(v_i_1055_, v_stop_1056_);
if (v___x_1060_ == 0)
{
lean_object* v___x_1061_; lean_object* v___x_1062_; lean_object* v___x_1063_; lean_object* v___x_1064_; 
v___x_1061_ = l_Lake_instImpl_00___x40_Lake_Config_Cache_3424128028____hygCtx___hyg_18_;
v___x_1062_ = lean_array_uget_borrowed(v_as_1054_, v_i_1055_);
lean_inc(v___x_1062_);
lean_inc_ref(v_env_1051_);
v___x_1063_ = l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck___redArg(v_env_1051_, v_opts_1052_, v___x_1061_, v___x_1062_);
v___x_1064_ = l_IO_ofExcept___at___00Lake_LakefileConfig_loadFromEnv_spec__0___redArg(v___x_1063_);
if (lean_obj_tag(v___x_1064_) == 0)
{
lean_object* v_a_1065_; lean_object* v_name_x3f_1066_; 
v_a_1065_ = lean_ctor_get(v___x_1064_, 0);
lean_inc(v_a_1065_);
lean_dec_ref_known(v___x_1064_, 1);
v_name_x3f_1066_ = lean_ctor_get(v_a_1065_, 0);
if (lean_obj_tag(v_name_x3f_1066_) == 1)
{
lean_object* v_val_1067_; lean_object* v___x_1068_; lean_object* v___x_1069_; lean_object* v___x_1070_; size_t v___x_1071_; size_t v___x_1072_; 
v_val_1067_ = lean_ctor_get(v_name_x3f_1066_, 0);
v___x_1068_ = lean_box(0);
lean_inc(v_val_1067_);
v___x_1069_ = l_Lean_Name_str___override(v___x_1068_, v_val_1067_);
v___x_1070_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v___x_1069_, v_a_1065_, v_b_1057_);
v___x_1071_ = ((size_t)1ULL);
v___x_1072_ = lean_usize_add(v_i_1055_, v___x_1071_);
v_i_1055_ = v___x_1072_;
v_b_1057_ = v___x_1070_;
goto _start;
}
else
{
lean_object* v___x_1074_; lean_object* v___x_1075_; uint8_t v___x_1076_; lean_object* v___x_1077_; lean_object* v___x_1078_; lean_object* v___x_1079_; lean_object* v___x_1080_; uint8_t v___x_1081_; lean_object* v___x_1082_; lean_object* v___x_1083_; lean_object* v___x_1084_; lean_object* v___x_1085_; 
lean_dec(v_a_1065_);
lean_dec(v_b_1057_);
lean_dec_ref(v_env_1051_);
v___x_1074_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LakefileConfig_loadFromEnv_spec__16___closed__0));
v___x_1075_ = lean_string_append(v___x_1053_, v___x_1074_);
v___x_1076_ = 1;
lean_inc(v___x_1062_);
v___x_1077_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_1062_, v___x_1076_);
v___x_1078_ = lean_string_append(v___x_1075_, v___x_1077_);
lean_dec_ref(v___x_1077_);
v___x_1079_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LakefileConfig_loadFromEnv_spec__16___closed__1));
v___x_1080_ = lean_string_append(v___x_1078_, v___x_1079_);
v___x_1081_ = 3;
v___x_1082_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1082_, 0, v___x_1080_);
lean_ctor_set_uint8(v___x_1082_, sizeof(void*)*1, v___x_1081_);
v___x_1083_ = lean_array_get_size(v___y_1058_);
v___x_1084_ = lean_array_push(v___y_1058_, v___x_1082_);
v___x_1085_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1085_, 0, v___x_1083_);
lean_ctor_set(v___x_1085_, 1, v___x_1084_);
return v___x_1085_;
}
}
else
{
lean_object* v_a_1086_; lean_object* v___x_1087_; uint8_t v___x_1088_; lean_object* v___x_1089_; lean_object* v___x_1090_; lean_object* v___x_1091_; lean_object* v___x_1092_; 
lean_dec(v_b_1057_);
lean_dec_ref(v___x_1053_);
lean_dec_ref(v_env_1051_);
v_a_1086_ = lean_ctor_get(v___x_1064_, 0);
lean_inc(v_a_1086_);
lean_dec_ref_known(v___x_1064_, 1);
v___x_1087_ = lean_io_error_to_string(v_a_1086_);
v___x_1088_ = 3;
v___x_1089_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1089_, 0, v___x_1087_);
lean_ctor_set_uint8(v___x_1089_, sizeof(void*)*1, v___x_1088_);
v___x_1090_ = lean_array_get_size(v___y_1058_);
v___x_1091_ = lean_array_push(v___y_1058_, v___x_1089_);
v___x_1092_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1092_, 0, v___x_1090_);
lean_ctor_set(v___x_1092_, 1, v___x_1091_);
return v___x_1092_;
}
}
else
{
lean_object* v___x_1093_; 
lean_dec_ref(v___x_1053_);
lean_dec_ref(v_env_1051_);
v___x_1093_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1093_, 0, v_b_1057_);
lean_ctor_set(v___x_1093_, 1, v___y_1058_);
return v___x_1093_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LakefileConfig_loadFromEnv_spec__16___boxed(lean_object* v_env_1094_, lean_object* v_opts_1095_, lean_object* v___x_1096_, lean_object* v_as_1097_, lean_object* v_i_1098_, lean_object* v_stop_1099_, lean_object* v_b_1100_, lean_object* v___y_1101_, lean_object* v___y_1102_){
_start:
{
size_t v_i_boxed_1103_; size_t v_stop_boxed_1104_; lean_object* v_res_1105_; 
v_i_boxed_1103_ = lean_unbox_usize(v_i_1098_);
lean_dec(v_i_1098_);
v_stop_boxed_1104_ = lean_unbox_usize(v_stop_1099_);
lean_dec(v_stop_1099_);
v_res_1105_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LakefileConfig_loadFromEnv_spec__16(v_env_1094_, v_opts_1095_, v___x_1096_, v_as_1097_, v_i_boxed_1103_, v_stop_boxed_1104_, v_b_1100_, v___y_1101_);
lean_dec_ref(v_as_1097_);
lean_dec_ref(v_opts_1095_);
return v_res_1105_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__6___flat(lean_object* v_toTreeMap_1108_, lean_object* v_toArray_1109_, lean_object* v___x_1110_, size_t v_sz_1111_, size_t v_i_1112_, lean_object* v_bs_1113_, lean_object* v___y_1114_){
_start:
{
uint8_t v___x_1116_; 
v___x_1116_ = lean_usize_dec_lt(v_i_1112_, v_sz_1111_);
if (v___x_1116_ == 0)
{
lean_object* v___x_1117_; 
lean_dec_ref(v___x_1110_);
v___x_1117_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1117_, 0, v_bs_1113_);
lean_ctor_set(v___x_1117_, 1, v___y_1114_);
return v___x_1117_;
}
else
{
lean_object* v_v_1118_; lean_object* v___x_1119_; 
v_v_1118_ = lean_array_uget_borrowed(v_bs_1113_, v_i_1112_);
v___x_1119_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lake_LakefileConfig_loadFromEnv_spec__5___redArg(v_toTreeMap_1108_, v_v_1118_);
if (lean_obj_tag(v___x_1119_) == 1)
{
lean_object* v_val_1120_; lean_object* v_name_1121_; lean_object* v___x_1122_; lean_object* v_bs_x27_1123_; size_t v___x_1124_; size_t v___x_1125_; lean_object* v___x_1126_; 
v_val_1120_ = lean_ctor_get(v___x_1119_, 0);
lean_inc(v_val_1120_);
lean_dec_ref_known(v___x_1119_, 1);
v_name_1121_ = lean_ctor_get(v_val_1120_, 1);
lean_inc(v_name_1121_);
lean_dec(v_val_1120_);
v___x_1122_ = lean_unsigned_to_nat(0u);
v_bs_x27_1123_ = lean_array_uset(v_bs_1113_, v_i_1112_, v___x_1122_);
v___x_1124_ = ((size_t)1ULL);
v___x_1125_ = lean_usize_add(v_i_1112_, v___x_1124_);
v___x_1126_ = lean_array_uset(v_bs_x27_1123_, v_i_1112_, v_name_1121_);
v_i_1112_ = v___x_1125_;
v_bs_1113_ = v___x_1126_;
goto _start;
}
else
{
lean_object* v___x_1128_; lean_object* v___x_1129_; lean_object* v___x_1130_; lean_object* v___x_1131_; lean_object* v___x_1132_; lean_object* v___x_1133_; uint8_t v___x_1134_; lean_object* v___x_1135_; lean_object* v___x_1136_; lean_object* v___x_1137_; lean_object* v___x_1138_; 
lean_inc(v_v_1118_);
lean_dec(v___x_1119_);
lean_dec_ref(v_bs_1113_);
v___x_1128_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__6___flat___closed__0));
v___x_1129_ = lean_string_append(v___x_1110_, v___x_1128_);
v___x_1130_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_v_1118_, v___x_1116_);
v___x_1131_ = lean_string_append(v___x_1129_, v___x_1130_);
lean_dec_ref(v___x_1130_);
v___x_1132_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__6___flat___closed__1));
v___x_1133_ = lean_string_append(v___x_1131_, v___x_1132_);
v___x_1134_ = 3;
v___x_1135_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1135_, 0, v___x_1133_);
lean_ctor_set_uint8(v___x_1135_, sizeof(void*)*1, v___x_1134_);
v___x_1136_ = lean_array_get_size(v___y_1114_);
v___x_1137_ = lean_array_push(v___y_1114_, v___x_1135_);
v___x_1138_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1138_, 0, v___x_1136_);
lean_ctor_set(v___x_1138_, 1, v___x_1137_);
return v___x_1138_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__6___flat___boxed(lean_object* v_toTreeMap_1139_, lean_object* v_toArray_1140_, lean_object* v___x_1141_, lean_object* v_sz_1142_, lean_object* v_i_1143_, lean_object* v_bs_1144_, lean_object* v___y_1145_, lean_object* v___y_1146_){
_start:
{
size_t v_sz_boxed_1147_; size_t v_i_boxed_1148_; lean_object* v_res_1149_; 
v_sz_boxed_1147_ = lean_unbox_usize(v_sz_1142_);
lean_dec(v_sz_1142_);
v_i_boxed_1148_ = lean_unbox_usize(v_i_1143_);
lean_dec(v_i_1143_);
v_res_1149_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__6___flat(v_toTreeMap_1139_, v_toArray_1140_, v___x_1141_, v_sz_boxed_1147_, v_i_boxed_1148_, v_bs_1144_, v___y_1145_);
lean_dec_ref(v_toArray_1140_);
lean_dec(v_toTreeMap_1139_);
return v_res_1149_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__8(lean_object* v_a_1151_, lean_object* v___x_1152_, size_t v_sz_1153_, size_t v_i_1154_, lean_object* v_bs_1155_, lean_object* v___y_1156_){
_start:
{
uint8_t v___x_1158_; 
v___x_1158_ = lean_usize_dec_lt(v_i_1154_, v_sz_1153_);
if (v___x_1158_ == 0)
{
lean_object* v___x_1159_; 
lean_dec_ref(v___x_1152_);
v___x_1159_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1159_, 0, v_bs_1155_);
lean_ctor_set(v___x_1159_, 1, v___y_1156_);
return v___x_1159_;
}
else
{
lean_object* v_v_1160_; lean_object* v___x_1161_; 
v_v_1160_ = lean_array_uget_borrowed(v_bs_1155_, v_i_1154_);
v___x_1161_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lake_LakefileConfig_loadFromEnv_spec__5___redArg(v_a_1151_, v_v_1160_);
if (lean_obj_tag(v___x_1161_) == 1)
{
lean_object* v_val_1162_; lean_object* v___x_1163_; lean_object* v_bs_x27_1164_; size_t v___x_1165_; size_t v___x_1166_; lean_object* v___x_1167_; 
v_val_1162_ = lean_ctor_get(v___x_1161_, 0);
lean_inc(v_val_1162_);
lean_dec_ref_known(v___x_1161_, 1);
v___x_1163_ = lean_unsigned_to_nat(0u);
v_bs_x27_1164_ = lean_array_uset(v_bs_1155_, v_i_1154_, v___x_1163_);
v___x_1165_ = ((size_t)1ULL);
v___x_1166_ = lean_usize_add(v_i_1154_, v___x_1165_);
v___x_1167_ = lean_array_uset(v_bs_x27_1164_, v_i_1154_, v_val_1162_);
v_i_1154_ = v___x_1166_;
v_bs_1155_ = v___x_1167_;
goto _start;
}
else
{
lean_object* v___x_1169_; lean_object* v___x_1170_; lean_object* v___x_1171_; lean_object* v___x_1172_; lean_object* v___x_1173_; lean_object* v___x_1174_; uint8_t v___x_1175_; lean_object* v___x_1176_; lean_object* v___x_1177_; lean_object* v___x_1178_; lean_object* v___x_1179_; 
lean_inc(v_v_1160_);
lean_dec(v___x_1161_);
lean_dec_ref(v_bs_1155_);
v___x_1169_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__8___closed__0));
v___x_1170_ = lean_string_append(v___x_1152_, v___x_1169_);
v___x_1171_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_v_1160_, v___x_1158_);
v___x_1172_ = lean_string_append(v___x_1170_, v___x_1171_);
lean_dec_ref(v___x_1171_);
v___x_1173_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__6___flat___closed__1));
v___x_1174_ = lean_string_append(v___x_1172_, v___x_1173_);
v___x_1175_ = 3;
v___x_1176_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1176_, 0, v___x_1174_);
lean_ctor_set_uint8(v___x_1176_, sizeof(void*)*1, v___x_1175_);
v___x_1177_ = lean_array_get_size(v___y_1156_);
v___x_1178_ = lean_array_push(v___y_1156_, v___x_1176_);
v___x_1179_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1179_, 0, v___x_1177_);
lean_ctor_set(v___x_1179_, 1, v___x_1178_);
return v___x_1179_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__8___boxed(lean_object* v_a_1180_, lean_object* v___x_1181_, lean_object* v_sz_1182_, lean_object* v_i_1183_, lean_object* v_bs_1184_, lean_object* v___y_1185_, lean_object* v___y_1186_){
_start:
{
size_t v_sz_boxed_1187_; size_t v_i_boxed_1188_; lean_object* v_res_1189_; 
v_sz_boxed_1187_ = lean_unbox_usize(v_sz_1182_);
lean_dec(v_sz_1182_);
v_i_boxed_1188_ = lean_unbox_usize(v_i_1183_);
lean_dec(v_i_1183_);
v_res_1189_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__8(v_a_1180_, v___x_1181_, v_sz_boxed_1187_, v_i_boxed_1188_, v_bs_1184_, v___y_1185_);
lean_dec(v_a_1180_);
return v_res_1189_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_LakefileConfig_loadFromEnv_spec__13(lean_object* v_env_1190_, lean_object* v_opts_1191_, lean_object* v_as_1192_, size_t v_sz_1193_, size_t v_i_1194_, lean_object* v_b_1195_){
_start:
{
uint8_t v___x_1196_; 
v___x_1196_ = lean_usize_dec_lt(v_i_1194_, v_sz_1193_);
if (v___x_1196_ == 0)
{
lean_object* v___x_1197_; 
lean_dec_ref(v_env_1190_);
v___x_1197_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1197_, 0, v_b_1195_);
return v___x_1197_;
}
else
{
lean_object* v___x_1198_; lean_object* v_a_1199_; lean_object* v___x_1200_; 
v___x_1198_ = l_Lake_instTypeNamePackageFacetDecl;
v_a_1199_ = lean_array_uget_borrowed(v_as_1192_, v_i_1194_);
lean_inc(v_a_1199_);
lean_inc_ref(v_env_1190_);
v___x_1200_ = l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck___redArg(v_env_1190_, v_opts_1191_, v___x_1198_, v_a_1199_);
if (lean_obj_tag(v___x_1200_) == 0)
{
lean_object* v_a_1201_; lean_object* v___x_1203_; uint8_t v_isShared_1204_; uint8_t v_isSharedCheck_1208_; 
lean_dec_ref(v_b_1195_);
lean_dec_ref(v_env_1190_);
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
v_reuseFailAlloc_1207_ = lean_alloc_ctor(0, 1, 0);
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
lean_object* v_a_1209_; lean_object* v_name_1210_; lean_object* v_config_1211_; lean_object* v___x_1213_; uint8_t v_isShared_1214_; uint8_t v_isSharedCheck_1222_; 
v_a_1209_ = lean_ctor_get(v___x_1200_, 0);
lean_inc(v_a_1209_);
lean_dec_ref_known(v___x_1200_, 1);
v_name_1210_ = lean_ctor_get(v_a_1209_, 0);
v_config_1211_ = lean_ctor_get(v_a_1209_, 1);
v_isSharedCheck_1222_ = !lean_is_exclusive(v_a_1209_);
if (v_isSharedCheck_1222_ == 0)
{
v___x_1213_ = v_a_1209_;
v_isShared_1214_ = v_isSharedCheck_1222_;
goto v_resetjp_1212_;
}
else
{
lean_inc(v_config_1211_);
lean_inc(v_name_1210_);
lean_dec(v_a_1209_);
v___x_1213_ = lean_box(0);
v_isShared_1214_ = v_isSharedCheck_1222_;
goto v_resetjp_1212_;
}
v_resetjp_1212_:
{
lean_object* v___x_1216_; 
if (v_isShared_1214_ == 0)
{
v___x_1216_ = v___x_1213_;
goto v_reusejp_1215_;
}
else
{
lean_object* v_reuseFailAlloc_1221_; 
v_reuseFailAlloc_1221_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1221_, 0, v_name_1210_);
lean_ctor_set(v_reuseFailAlloc_1221_, 1, v_config_1211_);
v___x_1216_ = v_reuseFailAlloc_1221_;
goto v_reusejp_1215_;
}
v_reusejp_1215_:
{
lean_object* v___x_1217_; size_t v___x_1218_; size_t v___x_1219_; 
v___x_1217_ = lean_array_push(v_b_1195_, v___x_1216_);
v___x_1218_ = ((size_t)1ULL);
v___x_1219_ = lean_usize_add(v_i_1194_, v___x_1218_);
v_i_1194_ = v___x_1219_;
v_b_1195_ = v___x_1217_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_LakefileConfig_loadFromEnv_spec__13___boxed(lean_object* v_env_1223_, lean_object* v_opts_1224_, lean_object* v_as_1225_, lean_object* v_sz_1226_, lean_object* v_i_1227_, lean_object* v_b_1228_){
_start:
{
size_t v_sz_boxed_1229_; size_t v_i_boxed_1230_; lean_object* v_res_1231_; 
v_sz_boxed_1229_ = lean_unbox_usize(v_sz_1226_);
lean_dec(v_sz_1226_);
v_i_boxed_1230_ = lean_unbox_usize(v_i_1227_);
lean_dec(v_i_1227_);
v_res_1231_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_LakefileConfig_loadFromEnv_spec__13(v_env_1223_, v_opts_1224_, v_as_1225_, v_sz_boxed_1229_, v_i_boxed_1230_, v_b_1228_);
lean_dec_ref(v_as_1225_);
lean_dec_ref(v_opts_1224_);
return v_res_1231_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__10(lean_object* v_env_1232_, lean_object* v_opts_1233_, size_t v_sz_1234_, size_t v_i_1235_, lean_object* v_bs_1236_){
_start:
{
uint8_t v___x_1237_; 
v___x_1237_ = lean_usize_dec_lt(v_i_1235_, v_sz_1234_);
if (v___x_1237_ == 0)
{
lean_object* v___x_1238_; 
lean_dec_ref(v_env_1232_);
v___x_1238_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1238_, 0, v_bs_1236_);
return v___x_1238_;
}
else
{
lean_object* v___x_1239_; lean_object* v_v_1240_; lean_object* v___x_1241_; 
v___x_1239_ = l_Lake_instImpl_00___x40_Lake_Config_Dependency_35947708____hygCtx___hyg_24_;
v_v_1240_ = lean_array_uget_borrowed(v_bs_1236_, v_i_1235_);
lean_inc(v_v_1240_);
lean_inc_ref(v_env_1232_);
v___x_1241_ = l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck___redArg(v_env_1232_, v_opts_1233_, v___x_1239_, v_v_1240_);
if (lean_obj_tag(v___x_1241_) == 0)
{
lean_object* v_a_1242_; lean_object* v___x_1244_; uint8_t v_isShared_1245_; uint8_t v_isSharedCheck_1249_; 
lean_dec_ref(v_bs_1236_);
lean_dec_ref(v_env_1232_);
v_a_1242_ = lean_ctor_get(v___x_1241_, 0);
v_isSharedCheck_1249_ = !lean_is_exclusive(v___x_1241_);
if (v_isSharedCheck_1249_ == 0)
{
v___x_1244_ = v___x_1241_;
v_isShared_1245_ = v_isSharedCheck_1249_;
goto v_resetjp_1243_;
}
else
{
lean_inc(v_a_1242_);
lean_dec(v___x_1241_);
v___x_1244_ = lean_box(0);
v_isShared_1245_ = v_isSharedCheck_1249_;
goto v_resetjp_1243_;
}
v_resetjp_1243_:
{
lean_object* v___x_1247_; 
if (v_isShared_1245_ == 0)
{
v___x_1247_ = v___x_1244_;
goto v_reusejp_1246_;
}
else
{
lean_object* v_reuseFailAlloc_1248_; 
v_reuseFailAlloc_1248_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1248_, 0, v_a_1242_);
v___x_1247_ = v_reuseFailAlloc_1248_;
goto v_reusejp_1246_;
}
v_reusejp_1246_:
{
return v___x_1247_;
}
}
}
else
{
lean_object* v_a_1250_; lean_object* v___x_1251_; lean_object* v_bs_x27_1252_; size_t v___x_1253_; size_t v___x_1254_; lean_object* v___x_1255_; 
v_a_1250_ = lean_ctor_get(v___x_1241_, 0);
lean_inc(v_a_1250_);
lean_dec_ref_known(v___x_1241_, 1);
v___x_1251_ = lean_unsigned_to_nat(0u);
v_bs_x27_1252_ = lean_array_uset(v_bs_1236_, v_i_1235_, v___x_1251_);
v___x_1253_ = ((size_t)1ULL);
v___x_1254_ = lean_usize_add(v_i_1235_, v___x_1253_);
v___x_1255_ = lean_array_uset(v_bs_x27_1252_, v_i_1235_, v_a_1250_);
v_i_1235_ = v___x_1254_;
v_bs_1236_ = v___x_1255_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__10___boxed(lean_object* v_env_1257_, lean_object* v_opts_1258_, lean_object* v_sz_1259_, lean_object* v_i_1260_, lean_object* v_bs_1261_){
_start:
{
size_t v_sz_boxed_1262_; size_t v_i_boxed_1263_; lean_object* v_res_1264_; 
v_sz_boxed_1262_ = lean_unbox_usize(v_sz_1259_);
lean_dec(v_sz_1259_);
v_i_boxed_1263_ = lean_unbox_usize(v_i_1260_);
lean_dec(v_i_1260_);
v_res_1264_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__10(v_env_1257_, v_opts_1258_, v_sz_boxed_1262_, v_i_boxed_1263_, v_bs_1261_);
lean_dec_ref(v_opts_1258_);
return v_res_1264_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_LakefileConfig_loadFromEnv_spec__14(lean_object* v_env_1265_, lean_object* v_opts_1266_, lean_object* v_as_1267_, size_t v_sz_1268_, size_t v_i_1269_, lean_object* v_b_1270_){
_start:
{
uint8_t v___x_1271_; 
v___x_1271_ = lean_usize_dec_lt(v_i_1269_, v_sz_1268_);
if (v___x_1271_ == 0)
{
lean_object* v___x_1272_; 
lean_dec_ref(v_env_1265_);
v___x_1272_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1272_, 0, v_b_1270_);
return v___x_1272_;
}
else
{
lean_object* v___x_1273_; lean_object* v_a_1274_; lean_object* v___x_1275_; 
v___x_1273_ = l_Lake_instTypeNameLibraryFacetDecl;
v_a_1274_ = lean_array_uget_borrowed(v_as_1267_, v_i_1269_);
lean_inc(v_a_1274_);
lean_inc_ref(v_env_1265_);
v___x_1275_ = l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck___redArg(v_env_1265_, v_opts_1266_, v___x_1273_, v_a_1274_);
if (lean_obj_tag(v___x_1275_) == 0)
{
lean_object* v_a_1276_; lean_object* v___x_1278_; uint8_t v_isShared_1279_; uint8_t v_isSharedCheck_1283_; 
lean_dec_ref(v_b_1270_);
lean_dec_ref(v_env_1265_);
v_a_1276_ = lean_ctor_get(v___x_1275_, 0);
v_isSharedCheck_1283_ = !lean_is_exclusive(v___x_1275_);
if (v_isSharedCheck_1283_ == 0)
{
v___x_1278_ = v___x_1275_;
v_isShared_1279_ = v_isSharedCheck_1283_;
goto v_resetjp_1277_;
}
else
{
lean_inc(v_a_1276_);
lean_dec(v___x_1275_);
v___x_1278_ = lean_box(0);
v_isShared_1279_ = v_isSharedCheck_1283_;
goto v_resetjp_1277_;
}
v_resetjp_1277_:
{
lean_object* v___x_1281_; 
if (v_isShared_1279_ == 0)
{
v___x_1281_ = v___x_1278_;
goto v_reusejp_1280_;
}
else
{
lean_object* v_reuseFailAlloc_1282_; 
v_reuseFailAlloc_1282_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1282_, 0, v_a_1276_);
v___x_1281_ = v_reuseFailAlloc_1282_;
goto v_reusejp_1280_;
}
v_reusejp_1280_:
{
return v___x_1281_;
}
}
}
else
{
lean_object* v_a_1284_; lean_object* v_name_1285_; lean_object* v_config_1286_; lean_object* v___x_1288_; uint8_t v_isShared_1289_; uint8_t v_isSharedCheck_1297_; 
v_a_1284_ = lean_ctor_get(v___x_1275_, 0);
lean_inc(v_a_1284_);
lean_dec_ref_known(v___x_1275_, 1);
v_name_1285_ = lean_ctor_get(v_a_1284_, 0);
v_config_1286_ = lean_ctor_get(v_a_1284_, 1);
v_isSharedCheck_1297_ = !lean_is_exclusive(v_a_1284_);
if (v_isSharedCheck_1297_ == 0)
{
v___x_1288_ = v_a_1284_;
v_isShared_1289_ = v_isSharedCheck_1297_;
goto v_resetjp_1287_;
}
else
{
lean_inc(v_config_1286_);
lean_inc(v_name_1285_);
lean_dec(v_a_1284_);
v___x_1288_ = lean_box(0);
v_isShared_1289_ = v_isSharedCheck_1297_;
goto v_resetjp_1287_;
}
v_resetjp_1287_:
{
lean_object* v___x_1291_; 
if (v_isShared_1289_ == 0)
{
v___x_1291_ = v___x_1288_;
goto v_reusejp_1290_;
}
else
{
lean_object* v_reuseFailAlloc_1296_; 
v_reuseFailAlloc_1296_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1296_, 0, v_name_1285_);
lean_ctor_set(v_reuseFailAlloc_1296_, 1, v_config_1286_);
v___x_1291_ = v_reuseFailAlloc_1296_;
goto v_reusejp_1290_;
}
v_reusejp_1290_:
{
lean_object* v___x_1292_; size_t v___x_1293_; size_t v___x_1294_; 
v___x_1292_ = lean_array_push(v_b_1270_, v___x_1291_);
v___x_1293_ = ((size_t)1ULL);
v___x_1294_ = lean_usize_add(v_i_1269_, v___x_1293_);
v_i_1269_ = v___x_1294_;
v_b_1270_ = v___x_1292_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_LakefileConfig_loadFromEnv_spec__14___boxed(lean_object* v_env_1298_, lean_object* v_opts_1299_, lean_object* v_as_1300_, lean_object* v_sz_1301_, lean_object* v_i_1302_, lean_object* v_b_1303_){
_start:
{
size_t v_sz_boxed_1304_; size_t v_i_boxed_1305_; lean_object* v_res_1306_; 
v_sz_boxed_1304_ = lean_unbox_usize(v_sz_1301_);
lean_dec(v_sz_1301_);
v_i_boxed_1305_ = lean_unbox_usize(v_i_1302_);
lean_dec(v_i_1302_);
v_res_1306_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_LakefileConfig_loadFromEnv_spec__14(v_env_1298_, v_opts_1299_, v_as_1300_, v_sz_boxed_1304_, v_i_boxed_1305_, v_b_1303_);
lean_dec_ref(v_as_1300_);
lean_dec_ref(v_opts_1299_);
return v_res_1306_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__11___flat(lean_object* v_toTreeMap_1308_, lean_object* v_toArray_1309_, lean_object* v_a_1310_, lean_object* v___x_1311_, size_t v_sz_1312_, size_t v_i_1313_, lean_object* v_bs_1314_, lean_object* v___y_1315_){
_start:
{
uint8_t v___x_1317_; 
v___x_1317_ = lean_usize_dec_lt(v_i_1313_, v_sz_1312_);
if (v___x_1317_ == 0)
{
lean_object* v___x_1318_; 
lean_dec_ref(v___x_1311_);
v___x_1318_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1318_, 0, v_bs_1314_);
lean_ctor_set(v___x_1318_, 1, v___y_1315_);
return v___x_1318_;
}
else
{
lean_object* v_v_1319_; lean_object* v___x_1320_; lean_object* v_bs_x27_1321_; lean_object* v_a_1323_; lean_object* v_a_1324_; lean_object* v___x_1329_; 
v_v_1319_ = lean_array_uget(v_bs_1314_, v_i_1313_);
v___x_1320_ = lean_unsigned_to_nat(0u);
v_bs_x27_1321_ = lean_array_uset(v_bs_1314_, v_i_1313_, v___x_1320_);
v___x_1329_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lake_LakefileConfig_loadFromEnv_spec__5___redArg(v_toTreeMap_1308_, v_v_1319_);
if (lean_obj_tag(v___x_1329_) == 1)
{
lean_object* v_val_1330_; lean_object* v_name_1331_; 
lean_dec(v_v_1319_);
v_val_1330_ = lean_ctor_get(v___x_1329_, 0);
lean_inc(v_val_1330_);
lean_dec_ref_known(v___x_1329_, 1);
v_name_1331_ = lean_ctor_get(v_val_1330_, 1);
lean_inc(v_name_1331_);
lean_dec(v_val_1330_);
v_a_1323_ = v_name_1331_;
v_a_1324_ = v___y_1315_;
goto v___jp_1322_;
}
else
{
uint8_t v___x_1332_; 
lean_dec(v___x_1329_);
v___x_1332_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_NameMap_contains_spec__0___redArg(v_v_1319_, v_a_1310_);
if (v___x_1332_ == 0)
{
lean_object* v___x_1333_; lean_object* v___x_1334_; lean_object* v___x_1335_; lean_object* v___x_1336_; lean_object* v___x_1337_; lean_object* v___x_1338_; uint8_t v___x_1339_; lean_object* v___x_1340_; lean_object* v___x_1341_; lean_object* v___x_1342_; lean_object* v___x_1343_; 
lean_dec_ref(v_bs_x27_1321_);
v___x_1333_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__15___flat___closed__0));
v___x_1334_ = lean_string_append(v___x_1311_, v___x_1333_);
v___x_1335_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_v_1319_, v___x_1317_);
v___x_1336_ = lean_string_append(v___x_1334_, v___x_1335_);
lean_dec_ref(v___x_1335_);
v___x_1337_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__11___flat___closed__0));
v___x_1338_ = lean_string_append(v___x_1336_, v___x_1337_);
v___x_1339_ = 3;
v___x_1340_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1340_, 0, v___x_1338_);
lean_ctor_set_uint8(v___x_1340_, sizeof(void*)*1, v___x_1339_);
v___x_1341_ = lean_array_get_size(v___y_1315_);
v___x_1342_ = lean_array_push(v___y_1315_, v___x_1340_);
v___x_1343_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1343_, 0, v___x_1341_);
lean_ctor_set(v___x_1343_, 1, v___x_1342_);
return v___x_1343_;
}
else
{
v_a_1323_ = v_v_1319_;
v_a_1324_ = v___y_1315_;
goto v___jp_1322_;
}
}
v___jp_1322_:
{
size_t v___x_1325_; size_t v___x_1326_; lean_object* v___x_1327_; 
v___x_1325_ = ((size_t)1ULL);
v___x_1326_ = lean_usize_add(v_i_1313_, v___x_1325_);
v___x_1327_ = lean_array_uset(v_bs_x27_1321_, v_i_1313_, v_a_1323_);
v_i_1313_ = v___x_1326_;
v_bs_1314_ = v___x_1327_;
v___y_1315_ = v_a_1324_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__11___flat___boxed(lean_object* v_toTreeMap_1344_, lean_object* v_toArray_1345_, lean_object* v_a_1346_, lean_object* v___x_1347_, lean_object* v_sz_1348_, lean_object* v_i_1349_, lean_object* v_bs_1350_, lean_object* v___y_1351_, lean_object* v___y_1352_){
_start:
{
size_t v_sz_boxed_1353_; size_t v_i_boxed_1354_; lean_object* v_res_1355_; 
v_sz_boxed_1353_ = lean_unbox_usize(v_sz_1348_);
lean_dec(v_sz_1348_);
v_i_boxed_1354_ = lean_unbox_usize(v_i_1349_);
lean_dec(v_i_1349_);
v_res_1355_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__11___flat(v_toTreeMap_1344_, v_toArray_1345_, v_a_1346_, v___x_1347_, v_sz_boxed_1353_, v_i_boxed_1354_, v_bs_1350_, v___y_1351_);
lean_dec(v_a_1346_);
lean_dec_ref(v_toArray_1345_);
lean_dec(v_toTreeMap_1344_);
return v_res_1355_;
}
}
LEAN_EXPORT lean_object* l_Lake_LakefileConfig_loadFromEnv(lean_object* v_env_1362_, lean_object* v_opts_1363_, lean_object* v_a_1364_){
_start:
{
lean_object* v_a_1367_; lean_object* v_a_1368_; lean_object* v_a_1371_; lean_object* v_a_1372_; lean_object* v___x_1374_; lean_object* v___f_1375_; lean_object* v___x_1376_; lean_object* v___x_1377_; lean_object* v___x_1378_; 
v___x_1374_ = l_Lake_instImpl_00___x40_Lake_Config_ConfigDecl_1050678479____hygCtx___hyg_43_;
lean_inc_ref(v_opts_1363_);
lean_inc_ref_n(v_env_1362_, 2);
v___f_1375_ = lean_alloc_closure((void*)(l_Lake_LakefileConfig_loadFromEnv___lam__0___boxed), 4, 3);
lean_closure_set(v___f_1375_, 0, v_env_1362_);
lean_closure_set(v___f_1375_, 1, v_opts_1363_);
lean_closure_set(v___f_1375_, 2, v___x_1374_);
v___x_1376_ = l_Lake_instTypeNameScriptFn;
v___x_1377_ = l___private_Lake_Load_Lean_Eval_0__Lake_PackageDecl_loadFromEnv(v_env_1362_, v_opts_1363_);
v___x_1378_ = l_IO_ofExcept___at___00Lake_LakefileConfig_loadFromEnv_spec__0___redArg(v___x_1377_);
if (lean_obj_tag(v___x_1378_) == 0)
{
lean_object* v_a_1379_; lean_object* v_baseName_1380_; lean_object* v_keyName_1381_; lean_object* v_config_1382_; uint8_t v___x_1383_; lean_object* v___x_1384_; lean_object* v___x_1385_; lean_object* v___f_1386_; lean_object* v___x_1387_; lean_object* v___x_1388_; lean_object* v___x_1389_; 
v_a_1379_ = lean_ctor_get(v___x_1378_, 0);
lean_inc(v_a_1379_);
lean_dec_ref_known(v___x_1378_, 1);
v_baseName_1380_ = lean_ctor_get(v_a_1379_, 0);
v_keyName_1381_ = lean_ctor_get(v_a_1379_, 1);
v_config_1382_ = lean_ctor_get(v_a_1379_, 3);
v___x_1383_ = 0;
lean_inc(v_baseName_1380_);
v___x_1384_ = l_Lean_Name_toString(v_baseName_1380_, v___x_1383_);
v___x_1385_ = lean_box(v___x_1383_);
lean_inc_ref(v_opts_1363_);
lean_inc_ref_n(v_env_1362_, 2);
lean_inc_ref(v___x_1384_);
v___f_1386_ = lean_alloc_closure((void*)(l_Lake_LakefileConfig_loadFromEnv___lam__1___boxed), 8, 5);
lean_closure_set(v___f_1386_, 0, v___x_1384_);
lean_closure_set(v___f_1386_, 1, v___x_1385_);
lean_closure_set(v___f_1386_, 2, v_env_1362_);
lean_closure_set(v___f_1386_, 3, v_opts_1363_);
lean_closure_set(v___f_1386_, 4, v___x_1376_);
v___x_1387_ = l_Lake_targetAttr;
v___x_1388_ = l___private_Lake_Load_Lean_Eval_0__Lake_mkOrdTagMap___at___00Lake_LakefileConfig_loadFromEnv_spec__3___redArg(v_env_1362_, v___x_1387_, v___f_1375_);
v___x_1389_ = l_IO_ofExcept___at___00Lake_LakefileConfig_loadFromEnv_spec__0___redArg(v___x_1388_);
if (lean_obj_tag(v___x_1389_) == 0)
{
lean_object* v_a_1390_; lean_object* v_toTreeMap_1391_; lean_object* v_toArray_1392_; size_t v_sz_1393_; size_t v___x_1394_; lean_object* v___x_1395_; 
v_a_1390_ = lean_ctor_get(v___x_1389_, 0);
lean_inc(v_a_1390_);
lean_dec_ref_known(v___x_1389_, 1);
v_toTreeMap_1391_ = lean_ctor_get(v_a_1390_, 0);
lean_inc(v_toTreeMap_1391_);
v_toArray_1392_ = lean_ctor_get(v_a_1390_, 1);
lean_inc_ref_n(v_toArray_1392_, 2);
lean_dec(v_a_1390_);
v_sz_1393_ = lean_array_size(v_toArray_1392_);
v___x_1394_ = ((size_t)0ULL);
lean_inc(v_keyName_1381_);
v___x_1395_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__4(v_keyName_1381_, v_sz_1393_, v___x_1394_, v_toArray_1392_, v_a_1364_);
if (lean_obj_tag(v___x_1395_) == 0)
{
lean_object* v_a_1396_; lean_object* v_a_1397_; lean_object* v___x_1399_; uint8_t v_isShared_1400_; uint8_t v_isSharedCheck_1696_; 
v_a_1396_ = lean_ctor_get(v___x_1395_, 0);
v_a_1397_ = lean_ctor_get(v___x_1395_, 1);
v_isSharedCheck_1696_ = !lean_is_exclusive(v___x_1395_);
if (v_isSharedCheck_1696_ == 0)
{
v___x_1399_ = v___x_1395_;
v_isShared_1400_ = v_isSharedCheck_1696_;
goto v_resetjp_1398_;
}
else
{
lean_inc(v_a_1397_);
lean_inc(v_a_1396_);
lean_dec(v___x_1395_);
v___x_1399_ = lean_box(0);
v_isShared_1400_ = v_isSharedCheck_1696_;
goto v_resetjp_1398_;
}
v_resetjp_1398_:
{
lean_object* v___y_1402_; lean_object* v___y_1403_; lean_object* v___y_1404_; lean_object* v___y_1405_; lean_object* v___y_1406_; lean_object* v___y_1407_; lean_object* v___y_1408_; lean_object* v___y_1409_; lean_object* v___y_1410_; lean_object* v___y_1411_; lean_object* v___y_1412_; lean_object* v___x_1428_; lean_object* v___x_1429_; lean_object* v___y_1431_; lean_object* v___y_1432_; lean_object* v___y_1433_; lean_object* v___y_1434_; lean_object* v___y_1435_; lean_object* v___y_1436_; lean_object* v___y_1437_; lean_object* v___y_1438_; lean_object* v_a_1439_; lean_object* v_a_1440_; lean_object* v___y_1457_; lean_object* v___y_1458_; lean_object* v___y_1459_; lean_object* v___y_1460_; lean_object* v___y_1461_; lean_object* v___y_1462_; lean_object* v___y_1463_; lean_object* v___y_1464_; lean_object* v_a_1465_; lean_object* v_a_1466_; lean_object* v___y_1504_; lean_object* v___y_1505_; lean_object* v_a_1506_; lean_object* v_a_1507_; lean_object* v___y_1608_; lean_object* v_a_1609_; lean_object* v___x_1642_; uint8_t v___x_1643_; 
v___x_1428_ = lean_box(1);
v___x_1429_ = lean_unsigned_to_nat(0u);
v___x_1642_ = lean_array_get_size(v_a_1396_);
v___x_1643_ = lean_nat_dec_lt(v___x_1429_, v___x_1642_);
if (v___x_1643_ == 0)
{
lean_object* v_a_1645_; lean_object* v_a_1646_; 
if (v___x_1643_ == 0)
{
v_a_1645_ = v___x_1428_;
v_a_1646_ = v_a_1397_;
goto v___jp_1644_;
}
else
{
size_t v___x_1659_; lean_object* v___x_1660_; 
v___x_1659_ = lean_usize_of_nat(v___x_1642_);
lean_inc_ref(v___x_1384_);
v___x_1660_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LakefileConfig_loadFromEnv_spec__18___redArg(v___x_1384_, v_a_1396_, v___x_1394_, v___x_1659_, v___x_1428_, v_a_1397_);
if (lean_obj_tag(v___x_1660_) == 0)
{
lean_object* v_a_1661_; lean_object* v_a_1662_; 
v_a_1661_ = lean_ctor_get(v___x_1660_, 0);
lean_inc(v_a_1661_);
v_a_1662_ = lean_ctor_get(v___x_1660_, 1);
lean_inc(v_a_1662_);
lean_dec_ref_known(v___x_1660_, 2);
v_a_1645_ = v_a_1661_;
v_a_1646_ = v_a_1662_;
goto v___jp_1644_;
}
else
{
lean_object* v_a_1663_; lean_object* v_a_1664_; lean_object* v___x_1666_; uint8_t v_isShared_1667_; uint8_t v_isSharedCheck_1671_; 
lean_del_object(v___x_1399_);
lean_dec(v_a_1396_);
lean_dec_ref(v_toArray_1392_);
lean_dec(v_toTreeMap_1391_);
lean_dec_ref(v___f_1386_);
lean_dec_ref(v___x_1384_);
lean_dec(v_a_1379_);
lean_dec_ref(v_opts_1363_);
lean_dec_ref(v_env_1362_);
v_a_1663_ = lean_ctor_get(v___x_1660_, 0);
v_a_1664_ = lean_ctor_get(v___x_1660_, 1);
v_isSharedCheck_1671_ = !lean_is_exclusive(v___x_1660_);
if (v_isSharedCheck_1671_ == 0)
{
v___x_1666_ = v___x_1660_;
v_isShared_1667_ = v_isSharedCheck_1671_;
goto v_resetjp_1665_;
}
else
{
lean_inc(v_a_1664_);
lean_inc(v_a_1663_);
lean_dec(v___x_1660_);
v___x_1666_ = lean_box(0);
v_isShared_1667_ = v_isSharedCheck_1671_;
goto v_resetjp_1665_;
}
v_resetjp_1665_:
{
lean_object* v___x_1669_; 
if (v_isShared_1667_ == 0)
{
v___x_1669_ = v___x_1666_;
goto v_reusejp_1668_;
}
else
{
lean_object* v_reuseFailAlloc_1670_; 
v_reuseFailAlloc_1670_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1670_, 0, v_a_1663_);
lean_ctor_set(v_reuseFailAlloc_1670_, 1, v_a_1664_);
v___x_1669_ = v_reuseFailAlloc_1670_;
goto v_reusejp_1668_;
}
v_reusejp_1668_:
{
return v___x_1669_;
}
}
}
}
v___jp_1644_:
{
if (v___x_1643_ == 0)
{
v___y_1608_ = v_a_1645_;
v_a_1609_ = v_a_1646_;
goto v___jp_1607_;
}
else
{
size_t v___x_1647_; lean_object* v___x_1648_; 
v___x_1647_ = lean_usize_of_nat(v___x_1642_);
lean_inc_ref(v___x_1384_);
v___x_1648_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LakefileConfig_loadFromEnv_spec__17(v___x_1384_, v_a_1396_, v___x_1394_, v___x_1647_, v___x_1428_, v_a_1646_);
if (lean_obj_tag(v___x_1648_) == 0)
{
lean_object* v_a_1649_; 
v_a_1649_ = lean_ctor_get(v___x_1648_, 1);
lean_inc(v_a_1649_);
lean_dec_ref_known(v___x_1648_, 2);
v___y_1608_ = v_a_1645_;
v_a_1609_ = v_a_1649_;
goto v___jp_1607_;
}
else
{
lean_object* v_a_1650_; lean_object* v_a_1651_; lean_object* v___x_1653_; uint8_t v_isShared_1654_; uint8_t v_isSharedCheck_1658_; 
lean_dec(v_a_1645_);
lean_del_object(v___x_1399_);
lean_dec(v_a_1396_);
lean_dec_ref(v_toArray_1392_);
lean_dec(v_toTreeMap_1391_);
lean_dec_ref(v___f_1386_);
lean_dec_ref(v___x_1384_);
lean_dec(v_a_1379_);
lean_dec_ref(v_opts_1363_);
lean_dec_ref(v_env_1362_);
v_a_1650_ = lean_ctor_get(v___x_1648_, 0);
v_a_1651_ = lean_ctor_get(v___x_1648_, 1);
v_isSharedCheck_1658_ = !lean_is_exclusive(v___x_1648_);
if (v_isSharedCheck_1658_ == 0)
{
v___x_1653_ = v___x_1648_;
v_isShared_1654_ = v_isSharedCheck_1658_;
goto v_resetjp_1652_;
}
else
{
lean_inc(v_a_1651_);
lean_inc(v_a_1650_);
lean_dec(v___x_1648_);
v___x_1653_ = lean_box(0);
v_isShared_1654_ = v_isSharedCheck_1658_;
goto v_resetjp_1652_;
}
v_resetjp_1652_:
{
lean_object* v___x_1656_; 
if (v_isShared_1654_ == 0)
{
v___x_1656_ = v___x_1653_;
goto v_reusejp_1655_;
}
else
{
lean_object* v_reuseFailAlloc_1657_; 
v_reuseFailAlloc_1657_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1657_, 0, v_a_1650_);
lean_ctor_set(v_reuseFailAlloc_1657_, 1, v_a_1651_);
v___x_1656_ = v_reuseFailAlloc_1657_;
goto v_reusejp_1655_;
}
v_reusejp_1655_:
{
return v___x_1656_;
}
}
}
}
}
}
else
{
size_t v___x_1672_; lean_object* v___x_1673_; 
v___x_1672_ = lean_usize_of_nat(v___x_1642_);
lean_inc_ref(v___x_1384_);
v___x_1673_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LakefileConfig_loadFromEnv_spec__18___redArg(v___x_1384_, v_a_1396_, v___x_1394_, v___x_1672_, v___x_1428_, v_a_1397_);
if (lean_obj_tag(v___x_1673_) == 0)
{
lean_object* v_a_1674_; lean_object* v_a_1675_; lean_object* v___x_1676_; 
v_a_1674_ = lean_ctor_get(v___x_1673_, 0);
lean_inc(v_a_1674_);
v_a_1675_ = lean_ctor_get(v___x_1673_, 1);
lean_inc(v_a_1675_);
lean_dec_ref_known(v___x_1673_, 2);
lean_inc_ref(v___x_1384_);
v___x_1676_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LakefileConfig_loadFromEnv_spec__17(v___x_1384_, v_a_1396_, v___x_1394_, v___x_1672_, v___x_1428_, v_a_1675_);
if (lean_obj_tag(v___x_1676_) == 0)
{
lean_object* v_a_1677_; 
v_a_1677_ = lean_ctor_get(v___x_1676_, 1);
lean_inc(v_a_1677_);
lean_dec_ref_known(v___x_1676_, 2);
v___y_1608_ = v_a_1674_;
v_a_1609_ = v_a_1677_;
goto v___jp_1607_;
}
else
{
lean_object* v_a_1678_; lean_object* v_a_1679_; lean_object* v___x_1681_; uint8_t v_isShared_1682_; uint8_t v_isSharedCheck_1686_; 
lean_dec(v_a_1674_);
lean_del_object(v___x_1399_);
lean_dec(v_a_1396_);
lean_dec_ref(v_toArray_1392_);
lean_dec(v_toTreeMap_1391_);
lean_dec_ref(v___f_1386_);
lean_dec_ref(v___x_1384_);
lean_dec(v_a_1379_);
lean_dec_ref(v_opts_1363_);
lean_dec_ref(v_env_1362_);
v_a_1678_ = lean_ctor_get(v___x_1676_, 0);
v_a_1679_ = lean_ctor_get(v___x_1676_, 1);
v_isSharedCheck_1686_ = !lean_is_exclusive(v___x_1676_);
if (v_isSharedCheck_1686_ == 0)
{
v___x_1681_ = v___x_1676_;
v_isShared_1682_ = v_isSharedCheck_1686_;
goto v_resetjp_1680_;
}
else
{
lean_inc(v_a_1679_);
lean_inc(v_a_1678_);
lean_dec(v___x_1676_);
v___x_1681_ = lean_box(0);
v_isShared_1682_ = v_isSharedCheck_1686_;
goto v_resetjp_1680_;
}
v_resetjp_1680_:
{
lean_object* v___x_1684_; 
if (v_isShared_1682_ == 0)
{
v___x_1684_ = v___x_1681_;
goto v_reusejp_1683_;
}
else
{
lean_object* v_reuseFailAlloc_1685_; 
v_reuseFailAlloc_1685_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1685_, 0, v_a_1678_);
lean_ctor_set(v_reuseFailAlloc_1685_, 1, v_a_1679_);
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
else
{
lean_object* v_a_1687_; lean_object* v_a_1688_; lean_object* v___x_1690_; uint8_t v_isShared_1691_; uint8_t v_isSharedCheck_1695_; 
lean_del_object(v___x_1399_);
lean_dec(v_a_1396_);
lean_dec_ref(v_toArray_1392_);
lean_dec(v_toTreeMap_1391_);
lean_dec_ref(v___f_1386_);
lean_dec_ref(v___x_1384_);
lean_dec(v_a_1379_);
lean_dec_ref(v_opts_1363_);
lean_dec_ref(v_env_1362_);
v_a_1687_ = lean_ctor_get(v___x_1673_, 0);
v_a_1688_ = lean_ctor_get(v___x_1673_, 1);
v_isSharedCheck_1695_ = !lean_is_exclusive(v___x_1673_);
if (v_isSharedCheck_1695_ == 0)
{
v___x_1690_ = v___x_1673_;
v_isShared_1691_ = v_isSharedCheck_1695_;
goto v_resetjp_1689_;
}
else
{
lean_inc(v_a_1688_);
lean_inc(v_a_1687_);
lean_dec(v___x_1673_);
v___x_1690_ = lean_box(0);
v_isShared_1691_ = v_isSharedCheck_1695_;
goto v_resetjp_1689_;
}
v_resetjp_1689_:
{
lean_object* v___x_1693_; 
if (v_isShared_1691_ == 0)
{
v___x_1693_ = v___x_1690_;
goto v_reusejp_1692_;
}
else
{
lean_object* v_reuseFailAlloc_1694_; 
v_reuseFailAlloc_1694_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1694_, 0, v_a_1687_);
lean_ctor_set(v_reuseFailAlloc_1694_, 1, v_a_1688_);
v___x_1693_ = v_reuseFailAlloc_1694_;
goto v_reusejp_1692_;
}
v_reusejp_1692_:
{
return v___x_1693_;
}
}
}
}
v___jp_1401_:
{
lean_object* v___x_1413_; 
v___x_1413_ = l_IO_ofExcept___at___00Lake_LakefileConfig_loadFromEnv_spec__0___redArg(v___y_1412_);
if (lean_obj_tag(v___x_1413_) == 0)
{
lean_object* v_a_1414_; lean_object* v___x_1415_; lean_object* v___x_1417_; 
v_a_1414_ = lean_ctor_get(v___x_1413_, 0);
lean_inc(v_a_1414_);
lean_dec_ref_known(v___x_1413_, 1);
v___x_1415_ = lean_alloc_ctor(0, 12, 0);
lean_ctor_set(v___x_1415_, 0, v_a_1379_);
lean_ctor_set(v___x_1415_, 1, v___y_1405_);
lean_ctor_set(v___x_1415_, 2, v_a_1414_);
lean_ctor_set(v___x_1415_, 3, v_a_1396_);
lean_ctor_set(v___x_1415_, 4, v___y_1407_);
lean_ctor_set(v___x_1415_, 5, v___y_1411_);
lean_ctor_set(v___x_1415_, 6, v___y_1408_);
lean_ctor_set(v___x_1415_, 7, v___y_1404_);
lean_ctor_set(v___x_1415_, 8, v___y_1403_);
lean_ctor_set(v___x_1415_, 9, v___y_1402_);
lean_ctor_set(v___x_1415_, 10, v___y_1410_);
lean_ctor_set(v___x_1415_, 11, v___y_1406_);
if (v_isShared_1400_ == 0)
{
lean_ctor_set(v___x_1399_, 1, v___y_1409_);
lean_ctor_set(v___x_1399_, 0, v___x_1415_);
v___x_1417_ = v___x_1399_;
goto v_reusejp_1416_;
}
else
{
lean_object* v_reuseFailAlloc_1418_; 
v_reuseFailAlloc_1418_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1418_, 0, v___x_1415_);
lean_ctor_set(v_reuseFailAlloc_1418_, 1, v___y_1409_);
v___x_1417_ = v_reuseFailAlloc_1418_;
goto v_reusejp_1416_;
}
v_reusejp_1416_:
{
return v___x_1417_;
}
}
else
{
lean_object* v_a_1419_; lean_object* v___x_1420_; uint8_t v___x_1421_; lean_object* v___x_1422_; lean_object* v___x_1423_; lean_object* v___x_1424_; lean_object* v___x_1426_; 
lean_dec_ref(v___y_1411_);
lean_dec_ref(v___y_1410_);
lean_dec(v___y_1408_);
lean_dec(v___y_1407_);
lean_dec_ref(v___y_1406_);
lean_dec_ref(v___y_1405_);
lean_dec(v___y_1404_);
lean_dec_ref(v___y_1403_);
lean_dec_ref(v___y_1402_);
lean_dec(v_a_1396_);
lean_dec(v_a_1379_);
v_a_1419_ = lean_ctor_get(v___x_1413_, 0);
lean_inc(v_a_1419_);
lean_dec_ref_known(v___x_1413_, 1);
v___x_1420_ = lean_io_error_to_string(v_a_1419_);
v___x_1421_ = 3;
v___x_1422_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1422_, 0, v___x_1420_);
lean_ctor_set_uint8(v___x_1422_, sizeof(void*)*1, v___x_1421_);
v___x_1423_ = lean_array_get_size(v___y_1409_);
v___x_1424_ = lean_array_push(v___y_1409_, v___x_1422_);
if (v_isShared_1400_ == 0)
{
lean_ctor_set_tag(v___x_1399_, 1);
lean_ctor_set(v___x_1399_, 1, v___x_1424_);
lean_ctor_set(v___x_1399_, 0, v___x_1423_);
v___x_1426_ = v___x_1399_;
goto v_reusejp_1425_;
}
else
{
lean_object* v_reuseFailAlloc_1427_; 
v_reuseFailAlloc_1427_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1427_, 0, v___x_1423_);
lean_ctor_set(v_reuseFailAlloc_1427_, 1, v___x_1424_);
v___x_1426_ = v_reuseFailAlloc_1427_;
goto v_reusejp_1425_;
}
v_reusejp_1425_:
{
return v___x_1426_;
}
}
}
v___jp_1430_:
{
lean_object* v___x_1441_; lean_object* v___x_1442_; lean_object* v___x_1443_; size_t v_sz_1444_; lean_object* v___x_1445_; 
v___x_1441_ = ((lean_object*)(l_Lake_LakefileConfig_loadFromEnv___closed__0));
v___x_1442_ = l_Lake_moduleFacetAttr;
lean_inc_ref_n(v_env_1362_, 2);
v___x_1443_ = l_Lake_OrderedTagAttribute_getAllEntries(v___x_1442_, v_env_1362_);
v_sz_1444_ = lean_array_size(v___x_1443_);
v___x_1445_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_LakefileConfig_loadFromEnv_spec__12(v_env_1362_, v_opts_1363_, v___x_1443_, v_sz_1444_, v___x_1394_, v___x_1441_);
lean_dec_ref(v___x_1443_);
if (lean_obj_tag(v___x_1445_) == 0)
{
lean_dec_ref(v_opts_1363_);
lean_dec_ref(v_env_1362_);
v___y_1402_ = v___y_1432_;
v___y_1403_ = v___y_1431_;
v___y_1404_ = v___y_1433_;
v___y_1405_ = v___y_1434_;
v___y_1406_ = v_a_1439_;
v___y_1407_ = v___y_1435_;
v___y_1408_ = v___y_1436_;
v___y_1409_ = v_a_1440_;
v___y_1410_ = v___y_1438_;
v___y_1411_ = v___y_1437_;
v___y_1412_ = v___x_1445_;
goto v___jp_1401_;
}
else
{
lean_object* v_a_1446_; lean_object* v___x_1447_; lean_object* v___x_1448_; size_t v_sz_1449_; lean_object* v___x_1450_; 
v_a_1446_ = lean_ctor_get(v___x_1445_, 0);
lean_inc(v_a_1446_);
lean_dec_ref_known(v___x_1445_, 1);
v___x_1447_ = l_Lake_packageFacetAttr;
lean_inc_ref_n(v_env_1362_, 2);
v___x_1448_ = l_Lake_OrderedTagAttribute_getAllEntries(v___x_1447_, v_env_1362_);
v_sz_1449_ = lean_array_size(v___x_1448_);
v___x_1450_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_LakefileConfig_loadFromEnv_spec__13(v_env_1362_, v_opts_1363_, v___x_1448_, v_sz_1449_, v___x_1394_, v_a_1446_);
lean_dec_ref(v___x_1448_);
if (lean_obj_tag(v___x_1450_) == 0)
{
lean_dec_ref(v_opts_1363_);
lean_dec_ref(v_env_1362_);
v___y_1402_ = v___y_1432_;
v___y_1403_ = v___y_1431_;
v___y_1404_ = v___y_1433_;
v___y_1405_ = v___y_1434_;
v___y_1406_ = v_a_1439_;
v___y_1407_ = v___y_1435_;
v___y_1408_ = v___y_1436_;
v___y_1409_ = v_a_1440_;
v___y_1410_ = v___y_1438_;
v___y_1411_ = v___y_1437_;
v___y_1412_ = v___x_1450_;
goto v___jp_1401_;
}
else
{
lean_object* v_a_1451_; lean_object* v___x_1452_; lean_object* v___x_1453_; size_t v_sz_1454_; lean_object* v___x_1455_; 
v_a_1451_ = lean_ctor_get(v___x_1450_, 0);
lean_inc(v_a_1451_);
lean_dec_ref_known(v___x_1450_, 1);
v___x_1452_ = l_Lake_libraryFacetAttr;
lean_inc_ref(v_env_1362_);
v___x_1453_ = l_Lake_OrderedTagAttribute_getAllEntries(v___x_1452_, v_env_1362_);
v_sz_1454_ = lean_array_size(v___x_1453_);
v___x_1455_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_LakefileConfig_loadFromEnv_spec__14(v_env_1362_, v_opts_1363_, v___x_1453_, v_sz_1454_, v___x_1394_, v_a_1451_);
lean_dec_ref(v___x_1453_);
lean_dec_ref(v_opts_1363_);
v___y_1402_ = v___y_1432_;
v___y_1403_ = v___y_1431_;
v___y_1404_ = v___y_1433_;
v___y_1405_ = v___y_1434_;
v___y_1406_ = v_a_1439_;
v___y_1407_ = v___y_1435_;
v___y_1408_ = v___y_1436_;
v___y_1409_ = v_a_1440_;
v___y_1410_ = v___y_1438_;
v___y_1411_ = v___y_1437_;
v___y_1412_ = v___x_1455_;
goto v___jp_1401_;
}
}
}
v___jp_1456_:
{
lean_object* v___x_1467_; lean_object* v___x_1468_; size_t v_sz_1469_; lean_object* v___x_1470_; 
v___x_1467_ = l_Lake_lintDriverAttr;
lean_inc_ref(v_env_1362_);
v___x_1468_ = l_Lake_OrderedTagAttribute_getAllEntries(v___x_1467_, v_env_1362_);
v_sz_1469_ = lean_array_size(v___x_1468_);
lean_inc_ref(v___x_1384_);
v___x_1470_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__15___flat(v_toTreeMap_1391_, v_toArray_1392_, v___y_1460_, v___x_1384_, v_sz_1469_, v___x_1394_, v___x_1468_, v_a_1466_);
lean_dec_ref(v_toArray_1392_);
lean_dec(v_toTreeMap_1391_);
if (lean_obj_tag(v___x_1470_) == 0)
{
lean_object* v_a_1471_; lean_object* v_a_1472_; lean_object* v___x_1473_; uint8_t v___x_1474_; 
v_a_1471_ = lean_ctor_get(v___x_1470_, 0);
lean_inc(v_a_1471_);
v_a_1472_ = lean_ctor_get(v___x_1470_, 1);
lean_inc(v_a_1472_);
lean_dec_ref_known(v___x_1470_, 2);
v___x_1473_ = lean_array_get_size(v_a_1471_);
v___x_1474_ = lean_nat_dec_lt(v___y_1457_, v___x_1473_);
if (v___x_1474_ == 0)
{
uint8_t v___x_1475_; 
v___x_1475_ = lean_nat_dec_lt(v___x_1429_, v___x_1473_);
if (v___x_1475_ == 0)
{
lean_object* v_lintDriver_1476_; 
lean_dec(v_a_1471_);
lean_dec_ref(v___x_1384_);
v_lintDriver_1476_ = lean_ctor_get(v_config_1382_, 15);
lean_inc_ref(v_lintDriver_1476_);
v___y_1431_ = v___y_1459_;
v___y_1432_ = v___y_1458_;
v___y_1433_ = v___y_1460_;
v___y_1434_ = v___y_1461_;
v___y_1435_ = v___y_1462_;
v___y_1436_ = v___y_1463_;
v___y_1437_ = v___y_1464_;
v___y_1438_ = v_a_1465_;
v_a_1439_ = v_lintDriver_1476_;
v_a_1440_ = v_a_1472_;
goto v___jp_1430_;
}
else
{
lean_object* v_lintDriver_1477_; lean_object* v___x_1478_; uint8_t v___x_1479_; 
v_lintDriver_1477_ = lean_ctor_get(v_config_1382_, 15);
v___x_1478_ = lean_string_utf8_byte_size(v_lintDriver_1477_);
v___x_1479_ = lean_nat_dec_eq(v___x_1478_, v___x_1429_);
if (v___x_1479_ == 0)
{
lean_object* v___x_1480_; lean_object* v___x_1481_; uint8_t v___x_1482_; lean_object* v___x_1483_; lean_object* v___x_1484_; lean_object* v___x_1485_; 
lean_dec(v_a_1471_);
lean_dec_ref(v_a_1465_);
lean_dec_ref(v___y_1464_);
lean_dec(v___y_1463_);
lean_dec(v___y_1462_);
lean_dec_ref(v___y_1461_);
lean_dec(v___y_1460_);
lean_dec_ref(v___y_1459_);
lean_dec_ref(v___y_1458_);
lean_del_object(v___x_1399_);
lean_dec(v_a_1396_);
lean_dec(v_a_1379_);
lean_dec_ref(v_opts_1363_);
lean_dec_ref(v_env_1362_);
v___x_1480_ = ((lean_object*)(l_Lake_LakefileConfig_loadFromEnv___closed__1));
v___x_1481_ = lean_string_append(v___x_1384_, v___x_1480_);
v___x_1482_ = 3;
v___x_1483_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1483_, 0, v___x_1481_);
lean_ctor_set_uint8(v___x_1483_, sizeof(void*)*1, v___x_1482_);
v___x_1484_ = lean_array_get_size(v_a_1472_);
v___x_1485_ = lean_array_push(v_a_1472_, v___x_1483_);
v_a_1371_ = v___x_1484_;
v_a_1372_ = v___x_1485_;
goto v___jp_1370_;
}
else
{
lean_object* v___x_1486_; lean_object* v___x_1487_; 
lean_dec_ref(v___x_1384_);
v___x_1486_ = lean_array_fget(v_a_1471_, v___x_1429_);
lean_dec(v_a_1471_);
v___x_1487_ = l_Lean_Name_toString(v___x_1486_, v___x_1475_);
v___y_1431_ = v___y_1459_;
v___y_1432_ = v___y_1458_;
v___y_1433_ = v___y_1460_;
v___y_1434_ = v___y_1461_;
v___y_1435_ = v___y_1462_;
v___y_1436_ = v___y_1463_;
v___y_1437_ = v___y_1464_;
v___y_1438_ = v_a_1465_;
v_a_1439_ = v___x_1487_;
v_a_1440_ = v_a_1472_;
goto v___jp_1430_;
}
}
}
else
{
lean_object* v___x_1488_; lean_object* v___x_1489_; uint8_t v___x_1490_; lean_object* v___x_1491_; lean_object* v___x_1492_; lean_object* v___x_1493_; 
lean_dec(v_a_1471_);
lean_dec_ref(v_a_1465_);
lean_dec_ref(v___y_1464_);
lean_dec(v___y_1463_);
lean_dec(v___y_1462_);
lean_dec_ref(v___y_1461_);
lean_dec(v___y_1460_);
lean_dec_ref(v___y_1459_);
lean_dec_ref(v___y_1458_);
lean_del_object(v___x_1399_);
lean_dec(v_a_1396_);
lean_dec(v_a_1379_);
lean_dec_ref(v_opts_1363_);
lean_dec_ref(v_env_1362_);
v___x_1488_ = ((lean_object*)(l_Lake_LakefileConfig_loadFromEnv___closed__2));
v___x_1489_ = lean_string_append(v___x_1384_, v___x_1488_);
v___x_1490_ = 3;
v___x_1491_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1491_, 0, v___x_1489_);
lean_ctor_set_uint8(v___x_1491_, sizeof(void*)*1, v___x_1490_);
v___x_1492_ = lean_array_get_size(v_a_1472_);
v___x_1493_ = lean_array_push(v_a_1472_, v___x_1491_);
v_a_1371_ = v___x_1492_;
v_a_1372_ = v___x_1493_;
goto v___jp_1370_;
}
}
else
{
lean_object* v_a_1494_; lean_object* v_a_1495_; lean_object* v___x_1497_; uint8_t v_isShared_1498_; uint8_t v_isSharedCheck_1502_; 
lean_dec_ref(v_a_1465_);
lean_dec_ref(v___y_1464_);
lean_dec(v___y_1463_);
lean_dec(v___y_1462_);
lean_dec_ref(v___y_1461_);
lean_dec(v___y_1460_);
lean_dec_ref(v___y_1459_);
lean_dec_ref(v___y_1458_);
lean_del_object(v___x_1399_);
lean_dec(v_a_1396_);
lean_dec_ref(v___x_1384_);
lean_dec(v_a_1379_);
lean_dec_ref(v_opts_1363_);
lean_dec_ref(v_env_1362_);
v_a_1494_ = lean_ctor_get(v___x_1470_, 0);
v_a_1495_ = lean_ctor_get(v___x_1470_, 1);
v_isSharedCheck_1502_ = !lean_is_exclusive(v___x_1470_);
if (v_isSharedCheck_1502_ == 0)
{
v___x_1497_ = v___x_1470_;
v_isShared_1498_ = v_isSharedCheck_1502_;
goto v_resetjp_1496_;
}
else
{
lean_inc(v_a_1495_);
lean_inc(v_a_1494_);
lean_dec(v___x_1470_);
v___x_1497_ = lean_box(0);
v_isShared_1498_ = v_isSharedCheck_1502_;
goto v_resetjp_1496_;
}
v_resetjp_1496_:
{
lean_object* v___x_1500_; 
if (v_isShared_1498_ == 0)
{
v___x_1500_ = v___x_1497_;
goto v_reusejp_1499_;
}
else
{
lean_object* v_reuseFailAlloc_1501_; 
v_reuseFailAlloc_1501_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1501_, 0, v_a_1494_);
lean_ctor_set(v_reuseFailAlloc_1501_, 1, v_a_1495_);
v___x_1500_ = v_reuseFailAlloc_1501_;
goto v_reusejp_1499_;
}
v_reusejp_1499_:
{
return v___x_1500_;
}
}
}
}
v___jp_1503_:
{
lean_object* v___x_1508_; lean_object* v___x_1509_; 
v___x_1508_ = l_Lake_scriptAttr;
lean_inc_ref(v_env_1362_);
v___x_1509_ = l___private_Lake_Load_Lean_Eval_0__Lake_mkTagMap___at___00Lake_LakefileConfig_loadFromEnv_spec__7___redArg(v_env_1362_, v___x_1508_, v___f_1386_, v_a_1507_);
if (lean_obj_tag(v___x_1509_) == 0)
{
lean_object* v_a_1510_; lean_object* v_a_1511_; lean_object* v___x_1512_; lean_object* v___x_1513_; size_t v_sz_1514_; lean_object* v___x_1515_; 
v_a_1510_ = lean_ctor_get(v___x_1509_, 0);
lean_inc(v_a_1510_);
v_a_1511_ = lean_ctor_get(v___x_1509_, 1);
lean_inc(v_a_1511_);
lean_dec_ref_known(v___x_1509_, 2);
v___x_1512_ = l_Lake_defaultScriptAttr;
lean_inc_ref(v_env_1362_);
v___x_1513_ = l_Lake_OrderedTagAttribute_getAllEntries(v___x_1512_, v_env_1362_);
v_sz_1514_ = lean_array_size(v___x_1513_);
lean_inc_ref(v___x_1384_);
v___x_1515_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__8(v_a_1510_, v___x_1384_, v_sz_1514_, v___x_1394_, v___x_1513_, v_a_1511_);
if (lean_obj_tag(v___x_1515_) == 0)
{
lean_object* v_a_1516_; lean_object* v_a_1517_; lean_object* v___x_1518_; lean_object* v___x_1519_; size_t v_sz_1520_; lean_object* v___x_1521_; 
v_a_1516_ = lean_ctor_get(v___x_1515_, 0);
lean_inc(v_a_1516_);
v_a_1517_ = lean_ctor_get(v___x_1515_, 1);
lean_inc(v_a_1517_);
lean_dec_ref_known(v___x_1515_, 2);
v___x_1518_ = l_Lake_postUpdateAttr;
lean_inc_ref_n(v_env_1362_, 2);
v___x_1519_ = l_Lake_OrderedTagAttribute_getAllEntries(v___x_1518_, v_env_1362_);
v_sz_1520_ = lean_array_size(v___x_1519_);
lean_inc(v_keyName_1381_);
v___x_1521_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__9(v_env_1362_, v_opts_1363_, v_keyName_1381_, v_sz_1520_, v___x_1394_, v___x_1519_, v_a_1517_);
if (lean_obj_tag(v___x_1521_) == 0)
{
lean_object* v_a_1522_; lean_object* v_a_1523_; lean_object* v___x_1525_; uint8_t v_isShared_1526_; uint8_t v_isSharedCheck_1579_; 
v_a_1522_ = lean_ctor_get(v___x_1521_, 0);
v_a_1523_ = lean_ctor_get(v___x_1521_, 1);
v_isSharedCheck_1579_ = !lean_is_exclusive(v___x_1521_);
if (v_isSharedCheck_1579_ == 0)
{
v___x_1525_ = v___x_1521_;
v_isShared_1526_ = v_isSharedCheck_1579_;
goto v_resetjp_1524_;
}
else
{
lean_inc(v_a_1523_);
lean_inc(v_a_1522_);
lean_dec(v___x_1521_);
v___x_1525_ = lean_box(0);
v_isShared_1526_ = v_isSharedCheck_1579_;
goto v_resetjp_1524_;
}
v_resetjp_1524_:
{
lean_object* v___x_1527_; lean_object* v___x_1528_; size_t v_sz_1529_; lean_object* v___x_1530_; lean_object* v___x_1531_; 
v___x_1527_ = l_Lake_packageDepAttr;
lean_inc_ref_n(v_env_1362_, 2);
v___x_1528_ = l_Lake_OrderedTagAttribute_getAllEntries(v___x_1527_, v_env_1362_);
v_sz_1529_ = lean_array_size(v___x_1528_);
v___x_1530_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__10(v_env_1362_, v_opts_1363_, v_sz_1529_, v___x_1394_, v___x_1528_);
v___x_1531_ = l_IO_ofExcept___at___00Lake_LakefileConfig_loadFromEnv_spec__0___redArg(v___x_1530_);
if (lean_obj_tag(v___x_1531_) == 0)
{
lean_object* v_a_1532_; lean_object* v___x_1533_; lean_object* v___x_1534_; size_t v_sz_1535_; lean_object* v___x_1536_; 
lean_del_object(v___x_1525_);
v_a_1532_ = lean_ctor_get(v___x_1531_, 0);
lean_inc(v_a_1532_);
lean_dec_ref_known(v___x_1531_, 1);
v___x_1533_ = l_Lake_testDriverAttr;
lean_inc_ref(v_env_1362_);
v___x_1534_ = l_Lake_OrderedTagAttribute_getAllEntries(v___x_1533_, v_env_1362_);
v_sz_1535_ = lean_array_size(v___x_1534_);
lean_inc_ref(v___x_1384_);
v___x_1536_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__11___flat(v_toTreeMap_1391_, v_toArray_1392_, v_a_1510_, v___x_1384_, v_sz_1535_, v___x_1394_, v___x_1534_, v_a_1523_);
if (lean_obj_tag(v___x_1536_) == 0)
{
lean_object* v_a_1537_; lean_object* v_a_1538_; lean_object* v___x_1539_; lean_object* v___x_1540_; uint8_t v___x_1541_; 
v_a_1537_ = lean_ctor_get(v___x_1536_, 0);
lean_inc(v_a_1537_);
v_a_1538_ = lean_ctor_get(v___x_1536_, 1);
lean_inc(v_a_1538_);
lean_dec_ref_known(v___x_1536_, 2);
v___x_1539_ = lean_unsigned_to_nat(1u);
v___x_1540_ = lean_array_get_size(v_a_1537_);
v___x_1541_ = lean_nat_dec_lt(v___x_1539_, v___x_1540_);
if (v___x_1541_ == 0)
{
uint8_t v___x_1542_; 
v___x_1542_ = lean_nat_dec_lt(v___x_1429_, v___x_1540_);
if (v___x_1542_ == 0)
{
lean_object* v_testDriver_1543_; 
lean_dec(v_a_1537_);
v_testDriver_1543_ = lean_ctor_get(v_config_1382_, 13);
lean_inc_ref(v_testDriver_1543_);
v___y_1457_ = v___x_1539_;
v___y_1458_ = v_a_1522_;
v___y_1459_ = v_a_1516_;
v___y_1460_ = v_a_1510_;
v___y_1461_ = v_a_1532_;
v___y_1462_ = v___y_1504_;
v___y_1463_ = v_a_1506_;
v___y_1464_ = v___y_1505_;
v_a_1465_ = v_testDriver_1543_;
v_a_1466_ = v_a_1538_;
goto v___jp_1456_;
}
else
{
lean_object* v_testDriver_1544_; lean_object* v___x_1545_; uint8_t v___x_1546_; 
v_testDriver_1544_ = lean_ctor_get(v_config_1382_, 13);
v___x_1545_ = lean_string_utf8_byte_size(v_testDriver_1544_);
v___x_1546_ = lean_nat_dec_eq(v___x_1545_, v___x_1429_);
if (v___x_1546_ == 0)
{
lean_object* v___x_1547_; lean_object* v___x_1548_; uint8_t v___x_1549_; lean_object* v___x_1550_; lean_object* v___x_1551_; lean_object* v___x_1552_; 
lean_dec(v_a_1537_);
lean_dec(v_a_1532_);
lean_dec(v_a_1522_);
lean_dec(v_a_1516_);
lean_dec(v_a_1510_);
lean_dec(v_a_1506_);
lean_dec_ref(v___y_1505_);
lean_dec(v___y_1504_);
lean_del_object(v___x_1399_);
lean_dec(v_a_1396_);
lean_dec_ref(v_toArray_1392_);
lean_dec(v_toTreeMap_1391_);
lean_dec(v_a_1379_);
lean_dec_ref(v_opts_1363_);
lean_dec_ref(v_env_1362_);
v___x_1547_ = ((lean_object*)(l_Lake_LakefileConfig_loadFromEnv___closed__3));
v___x_1548_ = lean_string_append(v___x_1384_, v___x_1547_);
v___x_1549_ = 3;
v___x_1550_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1550_, 0, v___x_1548_);
lean_ctor_set_uint8(v___x_1550_, sizeof(void*)*1, v___x_1549_);
v___x_1551_ = lean_array_get_size(v_a_1538_);
v___x_1552_ = lean_array_push(v_a_1538_, v___x_1550_);
v_a_1367_ = v___x_1551_;
v_a_1368_ = v___x_1552_;
goto v___jp_1366_;
}
else
{
lean_object* v___x_1553_; lean_object* v___x_1554_; 
v___x_1553_ = lean_array_fget(v_a_1537_, v___x_1429_);
lean_dec(v_a_1537_);
v___x_1554_ = l_Lean_Name_toString(v___x_1553_, v___x_1542_);
v___y_1457_ = v___x_1539_;
v___y_1458_ = v_a_1522_;
v___y_1459_ = v_a_1516_;
v___y_1460_ = v_a_1510_;
v___y_1461_ = v_a_1532_;
v___y_1462_ = v___y_1504_;
v___y_1463_ = v_a_1506_;
v___y_1464_ = v___y_1505_;
v_a_1465_ = v___x_1554_;
v_a_1466_ = v_a_1538_;
goto v___jp_1456_;
}
}
}
else
{
lean_object* v___x_1555_; lean_object* v___x_1556_; uint8_t v___x_1557_; lean_object* v___x_1558_; lean_object* v___x_1559_; lean_object* v___x_1560_; 
lean_dec(v_a_1537_);
lean_dec(v_a_1532_);
lean_dec(v_a_1522_);
lean_dec(v_a_1516_);
lean_dec(v_a_1510_);
lean_dec(v_a_1506_);
lean_dec_ref(v___y_1505_);
lean_dec(v___y_1504_);
lean_del_object(v___x_1399_);
lean_dec(v_a_1396_);
lean_dec_ref(v_toArray_1392_);
lean_dec(v_toTreeMap_1391_);
lean_dec(v_a_1379_);
lean_dec_ref(v_opts_1363_);
lean_dec_ref(v_env_1362_);
v___x_1555_ = ((lean_object*)(l_Lake_LakefileConfig_loadFromEnv___closed__4));
v___x_1556_ = lean_string_append(v___x_1384_, v___x_1555_);
v___x_1557_ = 3;
v___x_1558_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1558_, 0, v___x_1556_);
lean_ctor_set_uint8(v___x_1558_, sizeof(void*)*1, v___x_1557_);
v___x_1559_ = lean_array_get_size(v_a_1538_);
v___x_1560_ = lean_array_push(v_a_1538_, v___x_1558_);
v_a_1367_ = v___x_1559_;
v_a_1368_ = v___x_1560_;
goto v___jp_1366_;
}
}
else
{
lean_object* v_a_1561_; lean_object* v_a_1562_; lean_object* v___x_1564_; uint8_t v_isShared_1565_; uint8_t v_isSharedCheck_1569_; 
lean_dec(v_a_1532_);
lean_dec(v_a_1522_);
lean_dec(v_a_1516_);
lean_dec(v_a_1510_);
lean_dec(v_a_1506_);
lean_dec_ref(v___y_1505_);
lean_dec(v___y_1504_);
lean_del_object(v___x_1399_);
lean_dec(v_a_1396_);
lean_dec_ref(v_toArray_1392_);
lean_dec(v_toTreeMap_1391_);
lean_dec_ref(v___x_1384_);
lean_dec(v_a_1379_);
lean_dec_ref(v_opts_1363_);
lean_dec_ref(v_env_1362_);
v_a_1561_ = lean_ctor_get(v___x_1536_, 0);
v_a_1562_ = lean_ctor_get(v___x_1536_, 1);
v_isSharedCheck_1569_ = !lean_is_exclusive(v___x_1536_);
if (v_isSharedCheck_1569_ == 0)
{
v___x_1564_ = v___x_1536_;
v_isShared_1565_ = v_isSharedCheck_1569_;
goto v_resetjp_1563_;
}
else
{
lean_inc(v_a_1562_);
lean_inc(v_a_1561_);
lean_dec(v___x_1536_);
v___x_1564_ = lean_box(0);
v_isShared_1565_ = v_isSharedCheck_1569_;
goto v_resetjp_1563_;
}
v_resetjp_1563_:
{
lean_object* v___x_1567_; 
if (v_isShared_1565_ == 0)
{
v___x_1567_ = v___x_1564_;
goto v_reusejp_1566_;
}
else
{
lean_object* v_reuseFailAlloc_1568_; 
v_reuseFailAlloc_1568_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1568_, 0, v_a_1561_);
lean_ctor_set(v_reuseFailAlloc_1568_, 1, v_a_1562_);
v___x_1567_ = v_reuseFailAlloc_1568_;
goto v_reusejp_1566_;
}
v_reusejp_1566_:
{
return v___x_1567_;
}
}
}
}
else
{
lean_object* v_a_1570_; lean_object* v___x_1571_; uint8_t v___x_1572_; lean_object* v___x_1573_; lean_object* v___x_1574_; lean_object* v___x_1575_; lean_object* v___x_1577_; 
lean_dec(v_a_1522_);
lean_dec(v_a_1516_);
lean_dec(v_a_1510_);
lean_dec(v_a_1506_);
lean_dec_ref(v___y_1505_);
lean_dec(v___y_1504_);
lean_del_object(v___x_1399_);
lean_dec(v_a_1396_);
lean_dec_ref(v_toArray_1392_);
lean_dec(v_toTreeMap_1391_);
lean_dec_ref(v___x_1384_);
lean_dec(v_a_1379_);
lean_dec_ref(v_opts_1363_);
lean_dec_ref(v_env_1362_);
v_a_1570_ = lean_ctor_get(v___x_1531_, 0);
lean_inc(v_a_1570_);
lean_dec_ref_known(v___x_1531_, 1);
v___x_1571_ = lean_io_error_to_string(v_a_1570_);
v___x_1572_ = 3;
v___x_1573_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1573_, 0, v___x_1571_);
lean_ctor_set_uint8(v___x_1573_, sizeof(void*)*1, v___x_1572_);
v___x_1574_ = lean_array_get_size(v_a_1523_);
v___x_1575_ = lean_array_push(v_a_1523_, v___x_1573_);
if (v_isShared_1526_ == 0)
{
lean_ctor_set_tag(v___x_1525_, 1);
lean_ctor_set(v___x_1525_, 1, v___x_1575_);
lean_ctor_set(v___x_1525_, 0, v___x_1574_);
v___x_1577_ = v___x_1525_;
goto v_reusejp_1576_;
}
else
{
lean_object* v_reuseFailAlloc_1578_; 
v_reuseFailAlloc_1578_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1578_, 0, v___x_1574_);
lean_ctor_set(v_reuseFailAlloc_1578_, 1, v___x_1575_);
v___x_1577_ = v_reuseFailAlloc_1578_;
goto v_reusejp_1576_;
}
v_reusejp_1576_:
{
return v___x_1577_;
}
}
}
}
else
{
lean_object* v_a_1580_; lean_object* v_a_1581_; lean_object* v___x_1583_; uint8_t v_isShared_1584_; uint8_t v_isSharedCheck_1588_; 
lean_dec(v_a_1516_);
lean_dec(v_a_1510_);
lean_dec(v_a_1506_);
lean_dec_ref(v___y_1505_);
lean_dec(v___y_1504_);
lean_del_object(v___x_1399_);
lean_dec(v_a_1396_);
lean_dec_ref(v_toArray_1392_);
lean_dec(v_toTreeMap_1391_);
lean_dec_ref(v___x_1384_);
lean_dec(v_a_1379_);
lean_dec_ref(v_opts_1363_);
lean_dec_ref(v_env_1362_);
v_a_1580_ = lean_ctor_get(v___x_1521_, 0);
v_a_1581_ = lean_ctor_get(v___x_1521_, 1);
v_isSharedCheck_1588_ = !lean_is_exclusive(v___x_1521_);
if (v_isSharedCheck_1588_ == 0)
{
v___x_1583_ = v___x_1521_;
v_isShared_1584_ = v_isSharedCheck_1588_;
goto v_resetjp_1582_;
}
else
{
lean_inc(v_a_1581_);
lean_inc(v_a_1580_);
lean_dec(v___x_1521_);
v___x_1583_ = lean_box(0);
v_isShared_1584_ = v_isSharedCheck_1588_;
goto v_resetjp_1582_;
}
v_resetjp_1582_:
{
lean_object* v___x_1586_; 
if (v_isShared_1584_ == 0)
{
v___x_1586_ = v___x_1583_;
goto v_reusejp_1585_;
}
else
{
lean_object* v_reuseFailAlloc_1587_; 
v_reuseFailAlloc_1587_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1587_, 0, v_a_1580_);
lean_ctor_set(v_reuseFailAlloc_1587_, 1, v_a_1581_);
v___x_1586_ = v_reuseFailAlloc_1587_;
goto v_reusejp_1585_;
}
v_reusejp_1585_:
{
return v___x_1586_;
}
}
}
}
else
{
lean_object* v_a_1589_; lean_object* v_a_1590_; lean_object* v___x_1592_; uint8_t v_isShared_1593_; uint8_t v_isSharedCheck_1597_; 
lean_dec(v_a_1510_);
lean_dec(v_a_1506_);
lean_dec_ref(v___y_1505_);
lean_dec(v___y_1504_);
lean_del_object(v___x_1399_);
lean_dec(v_a_1396_);
lean_dec_ref(v_toArray_1392_);
lean_dec(v_toTreeMap_1391_);
lean_dec_ref(v___x_1384_);
lean_dec(v_a_1379_);
lean_dec_ref(v_opts_1363_);
lean_dec_ref(v_env_1362_);
v_a_1589_ = lean_ctor_get(v___x_1515_, 0);
v_a_1590_ = lean_ctor_get(v___x_1515_, 1);
v_isSharedCheck_1597_ = !lean_is_exclusive(v___x_1515_);
if (v_isSharedCheck_1597_ == 0)
{
v___x_1592_ = v___x_1515_;
v_isShared_1593_ = v_isSharedCheck_1597_;
goto v_resetjp_1591_;
}
else
{
lean_inc(v_a_1590_);
lean_inc(v_a_1589_);
lean_dec(v___x_1515_);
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
v_reuseFailAlloc_1596_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1596_, 0, v_a_1589_);
lean_ctor_set(v_reuseFailAlloc_1596_, 1, v_a_1590_);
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
else
{
lean_object* v_a_1598_; lean_object* v_a_1599_; lean_object* v___x_1601_; uint8_t v_isShared_1602_; uint8_t v_isSharedCheck_1606_; 
lean_dec(v_a_1506_);
lean_dec_ref(v___y_1505_);
lean_dec(v___y_1504_);
lean_del_object(v___x_1399_);
lean_dec(v_a_1396_);
lean_dec_ref(v_toArray_1392_);
lean_dec(v_toTreeMap_1391_);
lean_dec_ref(v___x_1384_);
lean_dec(v_a_1379_);
lean_dec_ref(v_opts_1363_);
lean_dec_ref(v_env_1362_);
v_a_1598_ = lean_ctor_get(v___x_1509_, 0);
v_a_1599_ = lean_ctor_get(v___x_1509_, 1);
v_isSharedCheck_1606_ = !lean_is_exclusive(v___x_1509_);
if (v_isSharedCheck_1606_ == 0)
{
v___x_1601_ = v___x_1509_;
v_isShared_1602_ = v_isSharedCheck_1606_;
goto v_resetjp_1600_;
}
else
{
lean_inc(v_a_1599_);
lean_inc(v_a_1598_);
lean_dec(v___x_1509_);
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
v_reuseFailAlloc_1605_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1605_, 0, v_a_1598_);
lean_ctor_set(v_reuseFailAlloc_1605_, 1, v_a_1599_);
v___x_1604_ = v_reuseFailAlloc_1605_;
goto v_reusejp_1603_;
}
v_reusejp_1603_:
{
return v___x_1604_;
}
}
}
}
v___jp_1607_:
{
lean_object* v___x_1610_; lean_object* v___x_1611_; size_t v_sz_1612_; lean_object* v___x_1613_; 
v___x_1610_ = l_Lake_defaultTargetAttr;
lean_inc_ref(v_env_1362_);
v___x_1611_ = l_Lake_OrderedTagAttribute_getAllEntries(v___x_1610_, v_env_1362_);
v_sz_1612_ = lean_array_size(v___x_1611_);
lean_inc_ref(v___x_1384_);
v___x_1613_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__6___flat(v_toTreeMap_1391_, v_toArray_1392_, v___x_1384_, v_sz_1612_, v___x_1394_, v___x_1611_, v_a_1609_);
if (lean_obj_tag(v___x_1613_) == 0)
{
lean_object* v_a_1614_; lean_object* v_a_1615_; lean_object* v___x_1616_; lean_object* v___x_1617_; lean_object* v___x_1618_; uint8_t v___x_1619_; 
v_a_1614_ = lean_ctor_get(v___x_1613_, 0);
lean_inc(v_a_1614_);
v_a_1615_ = lean_ctor_get(v___x_1613_, 1);
lean_inc(v_a_1615_);
lean_dec_ref_known(v___x_1613_, 2);
v___x_1616_ = l_Lake_cacheServiceAttr;
lean_inc_ref(v_env_1362_);
v___x_1617_ = l_Lake_OrderedTagAttribute_getAllEntries(v___x_1616_, v_env_1362_);
v___x_1618_ = lean_array_get_size(v___x_1617_);
v___x_1619_ = lean_nat_dec_lt(v___x_1429_, v___x_1618_);
if (v___x_1619_ == 0)
{
lean_dec_ref(v___x_1617_);
v___y_1504_ = v___y_1608_;
v___y_1505_ = v_a_1614_;
v_a_1506_ = v___x_1428_;
v_a_1507_ = v_a_1615_;
goto v___jp_1503_;
}
else
{
size_t v___x_1620_; lean_object* v___x_1621_; 
v___x_1620_ = lean_usize_of_nat(v___x_1618_);
lean_inc_ref(v___x_1384_);
lean_inc_ref(v_env_1362_);
v___x_1621_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LakefileConfig_loadFromEnv_spec__16(v_env_1362_, v_opts_1363_, v___x_1384_, v___x_1617_, v___x_1394_, v___x_1620_, v___x_1428_, v_a_1615_);
lean_dec_ref(v___x_1617_);
if (lean_obj_tag(v___x_1621_) == 0)
{
lean_object* v_a_1622_; lean_object* v_a_1623_; 
v_a_1622_ = lean_ctor_get(v___x_1621_, 0);
lean_inc(v_a_1622_);
v_a_1623_ = lean_ctor_get(v___x_1621_, 1);
lean_inc(v_a_1623_);
lean_dec_ref_known(v___x_1621_, 2);
v___y_1504_ = v___y_1608_;
v___y_1505_ = v_a_1614_;
v_a_1506_ = v_a_1622_;
v_a_1507_ = v_a_1623_;
goto v___jp_1503_;
}
else
{
lean_object* v_a_1624_; lean_object* v_a_1625_; lean_object* v___x_1627_; uint8_t v_isShared_1628_; uint8_t v_isSharedCheck_1632_; 
lean_dec(v_a_1614_);
lean_dec(v___y_1608_);
lean_del_object(v___x_1399_);
lean_dec(v_a_1396_);
lean_dec_ref(v_toArray_1392_);
lean_dec(v_toTreeMap_1391_);
lean_dec_ref(v___f_1386_);
lean_dec_ref(v___x_1384_);
lean_dec(v_a_1379_);
lean_dec_ref(v_opts_1363_);
lean_dec_ref(v_env_1362_);
v_a_1624_ = lean_ctor_get(v___x_1621_, 0);
v_a_1625_ = lean_ctor_get(v___x_1621_, 1);
v_isSharedCheck_1632_ = !lean_is_exclusive(v___x_1621_);
if (v_isSharedCheck_1632_ == 0)
{
v___x_1627_ = v___x_1621_;
v_isShared_1628_ = v_isSharedCheck_1632_;
goto v_resetjp_1626_;
}
else
{
lean_inc(v_a_1625_);
lean_inc(v_a_1624_);
lean_dec(v___x_1621_);
v___x_1627_ = lean_box(0);
v_isShared_1628_ = v_isSharedCheck_1632_;
goto v_resetjp_1626_;
}
v_resetjp_1626_:
{
lean_object* v___x_1630_; 
if (v_isShared_1628_ == 0)
{
v___x_1630_ = v___x_1627_;
goto v_reusejp_1629_;
}
else
{
lean_object* v_reuseFailAlloc_1631_; 
v_reuseFailAlloc_1631_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1631_, 0, v_a_1624_);
lean_ctor_set(v_reuseFailAlloc_1631_, 1, v_a_1625_);
v___x_1630_ = v_reuseFailAlloc_1631_;
goto v_reusejp_1629_;
}
v_reusejp_1629_:
{
return v___x_1630_;
}
}
}
}
}
else
{
lean_object* v_a_1633_; lean_object* v_a_1634_; lean_object* v___x_1636_; uint8_t v_isShared_1637_; uint8_t v_isSharedCheck_1641_; 
lean_dec(v___y_1608_);
lean_del_object(v___x_1399_);
lean_dec(v_a_1396_);
lean_dec_ref(v_toArray_1392_);
lean_dec(v_toTreeMap_1391_);
lean_dec_ref(v___f_1386_);
lean_dec_ref(v___x_1384_);
lean_dec(v_a_1379_);
lean_dec_ref(v_opts_1363_);
lean_dec_ref(v_env_1362_);
v_a_1633_ = lean_ctor_get(v___x_1613_, 0);
v_a_1634_ = lean_ctor_get(v___x_1613_, 1);
v_isSharedCheck_1641_ = !lean_is_exclusive(v___x_1613_);
if (v_isSharedCheck_1641_ == 0)
{
v___x_1636_ = v___x_1613_;
v_isShared_1637_ = v_isSharedCheck_1641_;
goto v_resetjp_1635_;
}
else
{
lean_inc(v_a_1634_);
lean_inc(v_a_1633_);
lean_dec(v___x_1613_);
v___x_1636_ = lean_box(0);
v_isShared_1637_ = v_isSharedCheck_1641_;
goto v_resetjp_1635_;
}
v_resetjp_1635_:
{
lean_object* v___x_1639_; 
if (v_isShared_1637_ == 0)
{
v___x_1639_ = v___x_1636_;
goto v_reusejp_1638_;
}
else
{
lean_object* v_reuseFailAlloc_1640_; 
v_reuseFailAlloc_1640_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1640_, 0, v_a_1633_);
lean_ctor_set(v_reuseFailAlloc_1640_, 1, v_a_1634_);
v___x_1639_ = v_reuseFailAlloc_1640_;
goto v_reusejp_1638_;
}
v_reusejp_1638_:
{
return v___x_1639_;
}
}
}
}
}
}
else
{
lean_object* v_a_1697_; lean_object* v_a_1698_; lean_object* v___x_1700_; uint8_t v_isShared_1701_; uint8_t v_isSharedCheck_1705_; 
lean_dec_ref(v_toArray_1392_);
lean_dec(v_toTreeMap_1391_);
lean_dec_ref(v___f_1386_);
lean_dec_ref(v___x_1384_);
lean_dec(v_a_1379_);
lean_dec_ref(v_opts_1363_);
lean_dec_ref(v_env_1362_);
v_a_1697_ = lean_ctor_get(v___x_1395_, 0);
v_a_1698_ = lean_ctor_get(v___x_1395_, 1);
v_isSharedCheck_1705_ = !lean_is_exclusive(v___x_1395_);
if (v_isSharedCheck_1705_ == 0)
{
v___x_1700_ = v___x_1395_;
v_isShared_1701_ = v_isSharedCheck_1705_;
goto v_resetjp_1699_;
}
else
{
lean_inc(v_a_1698_);
lean_inc(v_a_1697_);
lean_dec(v___x_1395_);
v___x_1700_ = lean_box(0);
v_isShared_1701_ = v_isSharedCheck_1705_;
goto v_resetjp_1699_;
}
v_resetjp_1699_:
{
lean_object* v___x_1703_; 
if (v_isShared_1701_ == 0)
{
v___x_1703_ = v___x_1700_;
goto v_reusejp_1702_;
}
else
{
lean_object* v_reuseFailAlloc_1704_; 
v_reuseFailAlloc_1704_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1704_, 0, v_a_1697_);
lean_ctor_set(v_reuseFailAlloc_1704_, 1, v_a_1698_);
v___x_1703_ = v_reuseFailAlloc_1704_;
goto v_reusejp_1702_;
}
v_reusejp_1702_:
{
return v___x_1703_;
}
}
}
}
else
{
lean_object* v_a_1706_; lean_object* v___x_1707_; uint8_t v___x_1708_; lean_object* v___x_1709_; lean_object* v___x_1710_; lean_object* v___x_1711_; lean_object* v___x_1712_; 
lean_dec_ref(v___f_1386_);
lean_dec_ref(v___x_1384_);
lean_dec(v_a_1379_);
lean_dec_ref(v_opts_1363_);
lean_dec_ref(v_env_1362_);
v_a_1706_ = lean_ctor_get(v___x_1389_, 0);
lean_inc(v_a_1706_);
lean_dec_ref_known(v___x_1389_, 1);
v___x_1707_ = lean_io_error_to_string(v_a_1706_);
v___x_1708_ = 3;
v___x_1709_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1709_, 0, v___x_1707_);
lean_ctor_set_uint8(v___x_1709_, sizeof(void*)*1, v___x_1708_);
v___x_1710_ = lean_array_get_size(v_a_1364_);
v___x_1711_ = lean_array_push(v_a_1364_, v___x_1709_);
v___x_1712_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1712_, 0, v___x_1710_);
lean_ctor_set(v___x_1712_, 1, v___x_1711_);
return v___x_1712_;
}
}
else
{
lean_object* v_a_1713_; lean_object* v___x_1714_; uint8_t v___x_1715_; lean_object* v___x_1716_; lean_object* v___x_1717_; lean_object* v___x_1718_; lean_object* v___x_1719_; 
lean_dec_ref(v___f_1375_);
lean_dec_ref(v_opts_1363_);
lean_dec_ref(v_env_1362_);
v_a_1713_ = lean_ctor_get(v___x_1378_, 0);
lean_inc(v_a_1713_);
lean_dec_ref_known(v___x_1378_, 1);
v___x_1714_ = lean_io_error_to_string(v_a_1713_);
v___x_1715_ = 3;
v___x_1716_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1716_, 0, v___x_1714_);
lean_ctor_set_uint8(v___x_1716_, sizeof(void*)*1, v___x_1715_);
v___x_1717_ = lean_array_get_size(v_a_1364_);
v___x_1718_ = lean_array_push(v_a_1364_, v___x_1716_);
v___x_1719_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1719_, 0, v___x_1717_);
lean_ctor_set(v___x_1719_, 1, v___x_1718_);
return v___x_1719_;
}
v___jp_1366_:
{
lean_object* v___x_1369_; 
v___x_1369_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1369_, 0, v_a_1367_);
lean_ctor_set(v___x_1369_, 1, v_a_1368_);
return v___x_1369_;
}
v___jp_1370_:
{
lean_object* v___x_1373_; 
v___x_1373_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1373_, 0, v_a_1371_);
lean_ctor_set(v___x_1373_, 1, v_a_1372_);
return v___x_1373_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_LakefileConfig_loadFromEnv___boxed(lean_object* v_env_1720_, lean_object* v_opts_1721_, lean_object* v_a_1722_, lean_object* v_a_1723_){
_start:
{
lean_object* v_res_1724_; 
v_res_1724_ = l_Lake_LakefileConfig_loadFromEnv(v_env_1720_, v_opts_1721_, v_a_1722_);
return v_res_1724_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_get_x3f___at___00Lake_LakefileConfig_loadFromEnv_spec__1(lean_object* v_00_u03b2_1725_, lean_object* v_inst_1726_, lean_object* v_t_1727_, lean_object* v_k_1728_){
_start:
{
lean_object* v___x_1729_; 
v___x_1729_ = l_Std_DTreeMap_Internal_Impl_get_x3f___at___00Lake_LakefileConfig_loadFromEnv_spec__1___redArg(v_t_1727_, v_k_1728_);
return v___x_1729_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_get_x3f___at___00Lake_LakefileConfig_loadFromEnv_spec__1___boxed(lean_object* v_00_u03b2_1730_, lean_object* v_inst_1731_, lean_object* v_t_1732_, lean_object* v_k_1733_){
_start:
{
lean_object* v_res_1734_; 
v_res_1734_ = l_Std_DTreeMap_Internal_Impl_get_x3f___at___00Lake_LakefileConfig_loadFromEnv_spec__1(v_00_u03b2_1730_, v_inst_1731_, v_t_1732_, v_k_1733_);
lean_dec(v_k_1733_);
lean_dec(v_t_1732_);
return v_res_1734_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_LakefileConfig_loadFromEnv_spec__2(lean_object* v_00_u03b2_1735_, lean_object* v_k_1736_, lean_object* v_v_1737_, lean_object* v_t_1738_, lean_object* v_hl_1739_){
_start:
{
lean_object* v___x_1740_; 
v___x_1740_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_LakefileConfig_loadFromEnv_spec__2___redArg(v_k_1736_, v_v_1737_, v_t_1738_);
return v___x_1740_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_mkOrdTagMap___at___00Lake_LakefileConfig_loadFromEnv_spec__3(lean_object* v_00_u03b2_1741_, lean_object* v_env_1742_, lean_object* v_attr_1743_, lean_object* v_f_1744_){
_start:
{
lean_object* v___x_1745_; 
v___x_1745_ = l___private_Lake_Load_Lean_Eval_0__Lake_mkOrdTagMap___at___00Lake_LakefileConfig_loadFromEnv_spec__3___redArg(v_env_1742_, v_attr_1743_, v_f_1744_);
return v___x_1745_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_mkOrdTagMap___at___00Lake_LakefileConfig_loadFromEnv_spec__3___boxed(lean_object* v_00_u03b2_1746_, lean_object* v_env_1747_, lean_object* v_attr_1748_, lean_object* v_f_1749_){
_start:
{
lean_object* v_res_1750_; 
v_res_1750_ = l___private_Lake_Load_Lean_Eval_0__Lake_mkOrdTagMap___at___00Lake_LakefileConfig_loadFromEnv_spec__3(v_00_u03b2_1746_, v_env_1747_, v_attr_1748_, v_f_1749_);
lean_dec_ref(v_attr_1748_);
return v_res_1750_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lake_LakefileConfig_loadFromEnv_spec__5(lean_object* v_00_u03b4_1751_, lean_object* v_t_1752_, lean_object* v_k_1753_){
_start:
{
lean_object* v___x_1754_; 
v___x_1754_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lake_LakefileConfig_loadFromEnv_spec__5___redArg(v_t_1752_, v_k_1753_);
return v___x_1754_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lake_LakefileConfig_loadFromEnv_spec__5___boxed(lean_object* v_00_u03b4_1755_, lean_object* v_t_1756_, lean_object* v_k_1757_){
_start:
{
lean_object* v_res_1758_; 
v_res_1758_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lake_LakefileConfig_loadFromEnv_spec__5(v_00_u03b4_1755_, v_t_1756_, v_k_1757_);
lean_dec(v_k_1757_);
lean_dec(v_t_1756_);
return v_res_1758_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__6(lean_object* v_a_1759_, lean_object* v___x_1760_, size_t v_sz_1761_, size_t v_i_1762_, lean_object* v_bs_1763_, lean_object* v___y_1764_){
_start:
{
lean_object* v___f_1766_; lean_object* v___f_1767_; lean_object* v___x_1768_; 
v___f_1766_ = lean_ctor_get(v_a_1759_, 0);
v___f_1767_ = lean_ctor_get(v_a_1759_, 1);
v___x_1768_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__6___flat(v___f_1766_, v___f_1767_, v___x_1760_, v_sz_1761_, v_i_1762_, v_bs_1763_, v___y_1764_);
return v___x_1768_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__6___boxed(lean_object* v_a_1769_, lean_object* v___x_1770_, lean_object* v_sz_1771_, lean_object* v_i_1772_, lean_object* v_bs_1773_, lean_object* v___y_1774_, lean_object* v___y_1775_){
_start:
{
size_t v_sz_boxed_1776_; size_t v_i_boxed_1777_; lean_object* v_res_1778_; 
v_sz_boxed_1776_ = lean_unbox_usize(v_sz_1771_);
lean_dec(v_sz_1771_);
v_i_boxed_1777_ = lean_unbox_usize(v_i_1772_);
lean_dec(v_i_1772_);
v_res_1778_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__6(v_a_1769_, v___x_1770_, v_sz_boxed_1776_, v_i_boxed_1777_, v_bs_1773_, v___y_1774_);
lean_dec_ref(v_a_1769_);
return v_res_1778_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_mkTagMap___at___00Lake_LakefileConfig_loadFromEnv_spec__7(lean_object* v_00_u03b2_1779_, lean_object* v_env_1780_, lean_object* v_attr_1781_, lean_object* v_f_1782_, lean_object* v___y_1783_){
_start:
{
lean_object* v___x_1785_; 
v___x_1785_ = l___private_Lake_Load_Lean_Eval_0__Lake_mkTagMap___at___00Lake_LakefileConfig_loadFromEnv_spec__7___redArg(v_env_1780_, v_attr_1781_, v_f_1782_, v___y_1783_);
return v___x_1785_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_mkTagMap___at___00Lake_LakefileConfig_loadFromEnv_spec__7___boxed(lean_object* v_00_u03b2_1786_, lean_object* v_env_1787_, lean_object* v_attr_1788_, lean_object* v_f_1789_, lean_object* v___y_1790_, lean_object* v___y_1791_){
_start:
{
lean_object* v_res_1792_; 
v_res_1792_ = l___private_Lake_Load_Lean_Eval_0__Lake_mkTagMap___at___00Lake_LakefileConfig_loadFromEnv_spec__7(v_00_u03b2_1786_, v_env_1787_, v_attr_1788_, v_f_1789_, v___y_1790_);
lean_dec_ref(v_attr_1788_);
return v_res_1792_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__11(lean_object* v_a_1793_, lean_object* v_a_1794_, lean_object* v___x_1795_, size_t v_sz_1796_, size_t v_i_1797_, lean_object* v_bs_1798_, lean_object* v___y_1799_){
_start:
{
lean_object* v___f_1801_; lean_object* v___f_1802_; lean_object* v___x_1803_; 
v___f_1801_ = lean_ctor_get(v_a_1793_, 0);
v___f_1802_ = lean_ctor_get(v_a_1793_, 1);
v___x_1803_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__11___flat(v___f_1801_, v___f_1802_, v_a_1794_, v___x_1795_, v_sz_1796_, v_i_1797_, v_bs_1798_, v___y_1799_);
return v___x_1803_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__11___boxed(lean_object* v_a_1804_, lean_object* v_a_1805_, lean_object* v___x_1806_, lean_object* v_sz_1807_, lean_object* v_i_1808_, lean_object* v_bs_1809_, lean_object* v___y_1810_, lean_object* v___y_1811_){
_start:
{
size_t v_sz_boxed_1812_; size_t v_i_boxed_1813_; lean_object* v_res_1814_; 
v_sz_boxed_1812_ = lean_unbox_usize(v_sz_1807_);
lean_dec(v_sz_1807_);
v_i_boxed_1813_ = lean_unbox_usize(v_i_1808_);
lean_dec(v_i_1808_);
v_res_1814_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__11(v_a_1804_, v_a_1805_, v___x_1806_, v_sz_boxed_1812_, v_i_boxed_1813_, v_bs_1809_, v___y_1810_);
lean_dec(v_a_1805_);
lean_dec_ref(v_a_1804_);
return v_res_1814_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__15(lean_object* v_a_1815_, lean_object* v_a_1816_, lean_object* v___x_1817_, size_t v_sz_1818_, size_t v_i_1819_, lean_object* v_bs_1820_, lean_object* v___y_1821_){
_start:
{
lean_object* v___f_1823_; lean_object* v___f_1824_; lean_object* v___x_1825_; 
v___f_1823_ = lean_ctor_get(v_a_1815_, 0);
v___f_1824_ = lean_ctor_get(v_a_1815_, 1);
v___x_1825_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__15___flat(v___f_1823_, v___f_1824_, v_a_1816_, v___x_1817_, v_sz_1818_, v_i_1819_, v_bs_1820_, v___y_1821_);
return v___x_1825_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__15___boxed(lean_object* v_a_1826_, lean_object* v_a_1827_, lean_object* v___x_1828_, lean_object* v_sz_1829_, lean_object* v_i_1830_, lean_object* v_bs_1831_, lean_object* v___y_1832_, lean_object* v___y_1833_){
_start:
{
size_t v_sz_boxed_1834_; size_t v_i_boxed_1835_; lean_object* v_res_1836_; 
v_sz_boxed_1834_ = lean_unbox_usize(v_sz_1829_);
lean_dec(v_sz_1829_);
v_i_boxed_1835_ = lean_unbox_usize(v_i_1830_);
lean_dec(v_i_1830_);
v_res_1836_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__15(v_a_1826_, v_a_1827_, v___x_1828_, v_sz_boxed_1834_, v_i_boxed_1835_, v_bs_1831_, v___y_1832_);
lean_dec(v_a_1827_);
lean_dec_ref(v_a_1826_);
return v_res_1836_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LakefileConfig_loadFromEnv_spec__18(lean_object* v___x_1837_, lean_object* v___x_1838_, lean_object* v_as_1839_, size_t v_i_1840_, size_t v_stop_1841_, lean_object* v_b_1842_, lean_object* v___y_1843_){
_start:
{
lean_object* v___x_1845_; 
v___x_1845_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LakefileConfig_loadFromEnv_spec__18___redArg(v___x_1837_, v_as_1839_, v_i_1840_, v_stop_1841_, v_b_1842_, v___y_1843_);
return v___x_1845_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LakefileConfig_loadFromEnv_spec__18___boxed(lean_object* v___x_1846_, lean_object* v___x_1847_, lean_object* v_as_1848_, lean_object* v_i_1849_, lean_object* v_stop_1850_, lean_object* v_b_1851_, lean_object* v___y_1852_, lean_object* v___y_1853_){
_start:
{
size_t v_i_boxed_1854_; size_t v_stop_boxed_1855_; lean_object* v_res_1856_; 
v_i_boxed_1854_ = lean_unbox_usize(v_i_1849_);
lean_dec(v_i_1849_);
v_stop_boxed_1855_ = lean_unbox_usize(v_stop_1850_);
lean_dec(v_stop_1850_);
v_res_1856_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LakefileConfig_loadFromEnv_spec__18(v___x_1846_, v___x_1847_, v_as_1848_, v_i_boxed_1854_, v_stop_boxed_1855_, v_b_1851_, v___y_1852_);
lean_dec_ref(v_as_1848_);
lean_dec(v___x_1847_);
return v_res_1856_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Lean_Eval_0__Lake_mkOrdTagMap___at___00Lake_LakefileConfig_loadFromEnv_spec__3_spec__3(lean_object* v_00_u03b2_1857_, lean_object* v_f_1858_, lean_object* v_as_1859_, size_t v_i_1860_, size_t v_stop_1861_, lean_object* v_b_1862_){
_start:
{
lean_object* v___x_1863_; 
v___x_1863_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Lean_Eval_0__Lake_mkOrdTagMap___at___00Lake_LakefileConfig_loadFromEnv_spec__3_spec__3___redArg(v_f_1858_, v_as_1859_, v_i_1860_, v_stop_1861_, v_b_1862_);
return v___x_1863_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Lean_Eval_0__Lake_mkOrdTagMap___at___00Lake_LakefileConfig_loadFromEnv_spec__3_spec__3___boxed(lean_object* v_00_u03b2_1864_, lean_object* v_f_1865_, lean_object* v_as_1866_, lean_object* v_i_1867_, lean_object* v_stop_1868_, lean_object* v_b_1869_){
_start:
{
size_t v_i_boxed_1870_; size_t v_stop_boxed_1871_; lean_object* v_res_1872_; 
v_i_boxed_1870_ = lean_unbox_usize(v_i_1867_);
lean_dec(v_i_1867_);
v_stop_boxed_1871_ = lean_unbox_usize(v_stop_1868_);
lean_dec(v_stop_1868_);
v_res_1872_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Lean_Eval_0__Lake_mkOrdTagMap___at___00Lake_LakefileConfig_loadFromEnv_spec__3_spec__3(v_00_u03b2_1864_, v_f_1865_, v_as_1866_, v_i_boxed_1870_, v_stop_boxed_1871_, v_b_1869_);
lean_dec_ref(v_as_1866_);
return v_res_1872_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Lean_Eval_0__Lake_mkTagMap___at___00Lake_LakefileConfig_loadFromEnv_spec__7_spec__8(lean_object* v_00_u03b2_1873_, lean_object* v_f_1874_, lean_object* v_as_1875_, size_t v_i_1876_, size_t v_stop_1877_, lean_object* v_b_1878_, lean_object* v___y_1879_){
_start:
{
lean_object* v___x_1881_; 
v___x_1881_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Lean_Eval_0__Lake_mkTagMap___at___00Lake_LakefileConfig_loadFromEnv_spec__7_spec__8___redArg(v_f_1874_, v_as_1875_, v_i_1876_, v_stop_1877_, v_b_1878_, v___y_1879_);
return v___x_1881_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Lean_Eval_0__Lake_mkTagMap___at___00Lake_LakefileConfig_loadFromEnv_spec__7_spec__8___boxed(lean_object* v_00_u03b2_1882_, lean_object* v_f_1883_, lean_object* v_as_1884_, lean_object* v_i_1885_, lean_object* v_stop_1886_, lean_object* v_b_1887_, lean_object* v___y_1888_, lean_object* v___y_1889_){
_start:
{
size_t v_i_boxed_1890_; size_t v_stop_boxed_1891_; lean_object* v_res_1892_; 
v_i_boxed_1890_ = lean_unbox_usize(v_i_1885_);
lean_dec(v_i_1885_);
v_stop_boxed_1891_ = lean_unbox_usize(v_stop_1886_);
lean_dec(v_stop_1886_);
v_res_1892_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Lean_Eval_0__Lake_mkTagMap___at___00Lake_LakefileConfig_loadFromEnv_spec__7_spec__8(v_00_u03b2_1882_, v_f_1883_, v_as_1884_, v_i_boxed_1890_, v_stop_boxed_1891_, v_b_1887_, v___y_1888_);
lean_dec_ref(v_as_1884_);
return v_res_1892_;
}
}
lean_object* runtime_initialize_Lake_Config_Workspace(uint8_t builtin);
lean_object* runtime_initialize_Lake_Config_LakefileConfig(uint8_t builtin);
lean_object* runtime_initialize_Lean_DocString(uint8_t builtin);
lean_object* runtime_initialize_Lake_DSL_AttributesCore(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_Load_Lean_Eval(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Lake_Config_Workspace(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Config_LakefileConfig(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_DocString(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_DSL_AttributesCore(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_Load_Lean_Eval(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lake_Config_Workspace(uint8_t builtin);
lean_object* initialize_Lake_Config_LakefileConfig(uint8_t builtin);
lean_object* initialize_Lean_DocString(uint8_t builtin);
lean_object* initialize_Lake_DSL_AttributesCore(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_Load_Lean_Eval(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lake_Config_Workspace(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Config_LakefileConfig(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_DocString(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_DSL_AttributesCore(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Load_Lean_Eval(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_Load_Lean_Eval(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_Load_Lean_Eval(builtin);
}
#ifdef __cplusplus
}
#endif
