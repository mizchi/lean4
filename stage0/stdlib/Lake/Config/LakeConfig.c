// Lean compiler output
// Module: Lake.Config.LakeConfig
// Imports: public import Lake.Config.Cache public import Lake.Config.MetaClasses meta import Lake.Config.Meta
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
typedef struct lean_struct_o_o_u8 { lean_object* f0; lean_object* f1; uint8_t f2; } lean_struct_o_o_u8;
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
static const lean_string_object l_Lake_instInhabitedCacheServiceS3Config_default___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lake_instInhabitedCacheServiceS3Config_default___redArg___closed__0 = (const lean_object*)&l_Lake_instInhabitedCacheServiceS3Config_default___redArg___closed__0_value;
static const lean_ctor_object l_Lake_instInhabitedCacheServiceS3Config_default___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_instInhabitedCacheServiceS3Config_default___redArg___closed__0_value),((lean_object*)&l_Lake_instInhabitedCacheServiceS3Config_default___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(1, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lake_instInhabitedCacheServiceS3Config_default___redArg___closed__1 = (const lean_object*)&l_Lake_instInhabitedCacheServiceS3Config_default___redArg___closed__1_value;
LEAN_EXPORT lean_struct_o_o_u8 l_Lake_instInhabitedCacheServiceS3Config_default___redArg___unboxed();
LEAN_EXPORT lean_object* l_Lake_instInhabitedCacheServiceS3Config_default___redArg();
LEAN_EXPORT lean_object* l_Lake_instInhabitedCacheServiceS3Config_default___redArg___unboxed___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_instInhabitedCacheServiceS3Config_default___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lake_instInhabitedCacheServiceS3Config_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instInhabitedCacheServiceS3Config_default___closed__0;
LEAN_EXPORT lean_object* l_Lake_instInhabitedCacheServiceS3Config_default(lean_object*);
LEAN_EXPORT lean_object* l_Lake_instInhabitedCacheServiceS3Config_default___boxed(lean_object*);
LEAN_EXPORT lean_struct_o_o_u8 l_Lake_instInhabitedCacheServiceS3Config___redArg___unboxed();
LEAN_EXPORT lean_object* l_Lake_instInhabitedCacheServiceS3Config___redArg();
LEAN_EXPORT lean_object* l_Lake_instInhabitedCacheServiceS3Config___redArg___unboxed___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_instInhabitedCacheServiceS3Config___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_instInhabitedCacheServiceS3Config(lean_object*);
LEAN_EXPORT lean_object* l_Lake_instInhabitedCacheServiceS3Config___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_CacheServiceS3Config_artifactEndpoint___proj___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_CacheServiceS3Config_artifactEndpoint___proj___redArg___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_CacheServiceS3Config_artifactEndpoint___proj___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_CacheServiceS3Config_artifactEndpoint___proj___redArg___lam__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_CacheServiceS3Config_artifactEndpoint___proj___redArg___lam__3(lean_object*);
LEAN_EXPORT lean_object* l_Lake_CacheServiceS3Config_artifactEndpoint___proj___redArg___lam__3___boxed(lean_object*);
static const lean_closure_object l_Lake_CacheServiceS3Config_artifactEndpoint___proj___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_CacheServiceS3Config_artifactEndpoint___proj___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_CacheServiceS3Config_artifactEndpoint___proj___redArg___closed__0 = (const lean_object*)&l_Lake_CacheServiceS3Config_artifactEndpoint___proj___redArg___closed__0_value;
static const lean_closure_object l_Lake_CacheServiceS3Config_artifactEndpoint___proj___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_CacheServiceS3Config_artifactEndpoint___proj___redArg___lam__1, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_CacheServiceS3Config_artifactEndpoint___proj___redArg___closed__1 = (const lean_object*)&l_Lake_CacheServiceS3Config_artifactEndpoint___proj___redArg___closed__1_value;
static const lean_closure_object l_Lake_CacheServiceS3Config_artifactEndpoint___proj___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_CacheServiceS3Config_artifactEndpoint___proj___redArg___lam__2, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_CacheServiceS3Config_artifactEndpoint___proj___redArg___closed__2 = (const lean_object*)&l_Lake_CacheServiceS3Config_artifactEndpoint___proj___redArg___closed__2_value;
static const lean_closure_object l_Lake_CacheServiceS3Config_artifactEndpoint___proj___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_CacheServiceS3Config_artifactEndpoint___proj___redArg___lam__3___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_CacheServiceS3Config_artifactEndpoint___proj___redArg___closed__3 = (const lean_object*)&l_Lake_CacheServiceS3Config_artifactEndpoint___proj___redArg___closed__3_value;
static const lean_ctor_object l_Lake_CacheServiceS3Config_artifactEndpoint___proj___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_CacheServiceS3Config_artifactEndpoint___proj___redArg___closed__0_value),((lean_object*)&l_Lake_CacheServiceS3Config_artifactEndpoint___proj___redArg___closed__1_value),((lean_object*)&l_Lake_CacheServiceS3Config_artifactEndpoint___proj___redArg___closed__2_value),((lean_object*)&l_Lake_CacheServiceS3Config_artifactEndpoint___proj___redArg___closed__3_value)}};
static const lean_object* l_Lake_CacheServiceS3Config_artifactEndpoint___proj___redArg___closed__4 = (const lean_object*)&l_Lake_CacheServiceS3Config_artifactEndpoint___proj___redArg___closed__4_value;
LEAN_EXPORT lean_object* l_Lake_CacheServiceS3Config_artifactEndpoint___proj___redArg();
LEAN_EXPORT lean_object* l_Lake_CacheServiceS3Config_artifactEndpoint___proj___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lake_CacheServiceS3Config_artifactEndpoint___proj___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_CacheServiceS3Config_artifactEndpoint___proj___closed__0;
LEAN_EXPORT lean_object* l_Lake_CacheServiceS3Config_artifactEndpoint___proj(lean_object*);
LEAN_EXPORT lean_object* l_Lake_CacheServiceS3Config_artifactEndpoint___proj___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_CacheServiceS3Config_artifactEndpoint_instConfigField___redArg();
LEAN_EXPORT lean_object* l_Lake_CacheServiceS3Config_artifactEndpoint_instConfigField___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_CacheServiceS3Config_artifactEndpoint_instConfigField(lean_object*);
LEAN_EXPORT lean_object* l_Lake_CacheServiceS3Config_artifactEndpoint_instConfigField___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_CacheServiceS3Config_revisionEndpoint___proj___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_CacheServiceS3Config_revisionEndpoint___proj___redArg___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_CacheServiceS3Config_revisionEndpoint___proj___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_CacheServiceS3Config_revisionEndpoint___proj___redArg___lam__2(lean_object*, lean_object*);
static const lean_closure_object l_Lake_CacheServiceS3Config_revisionEndpoint___proj___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_CacheServiceS3Config_revisionEndpoint___proj___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_CacheServiceS3Config_revisionEndpoint___proj___redArg___closed__0 = (const lean_object*)&l_Lake_CacheServiceS3Config_revisionEndpoint___proj___redArg___closed__0_value;
static const lean_closure_object l_Lake_CacheServiceS3Config_revisionEndpoint___proj___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_CacheServiceS3Config_revisionEndpoint___proj___redArg___lam__1, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_CacheServiceS3Config_revisionEndpoint___proj___redArg___closed__1 = (const lean_object*)&l_Lake_CacheServiceS3Config_revisionEndpoint___proj___redArg___closed__1_value;
static const lean_closure_object l_Lake_CacheServiceS3Config_revisionEndpoint___proj___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_CacheServiceS3Config_revisionEndpoint___proj___redArg___lam__2, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_CacheServiceS3Config_revisionEndpoint___proj___redArg___closed__2 = (const lean_object*)&l_Lake_CacheServiceS3Config_revisionEndpoint___proj___redArg___closed__2_value;
static const lean_ctor_object l_Lake_CacheServiceS3Config_revisionEndpoint___proj___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_CacheServiceS3Config_revisionEndpoint___proj___redArg___closed__0_value),((lean_object*)&l_Lake_CacheServiceS3Config_revisionEndpoint___proj___redArg___closed__1_value),((lean_object*)&l_Lake_CacheServiceS3Config_revisionEndpoint___proj___redArg___closed__2_value),((lean_object*)&l_Lake_CacheServiceS3Config_artifactEndpoint___proj___redArg___closed__3_value)}};
static const lean_object* l_Lake_CacheServiceS3Config_revisionEndpoint___proj___redArg___closed__3 = (const lean_object*)&l_Lake_CacheServiceS3Config_revisionEndpoint___proj___redArg___closed__3_value;
LEAN_EXPORT lean_object* l_Lake_CacheServiceS3Config_revisionEndpoint___proj___redArg();
LEAN_EXPORT lean_object* l_Lake_CacheServiceS3Config_revisionEndpoint___proj___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lake_CacheServiceS3Config_revisionEndpoint___proj___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_CacheServiceS3Config_revisionEndpoint___proj___closed__0;
LEAN_EXPORT lean_object* l_Lake_CacheServiceS3Config_revisionEndpoint___proj(lean_object*);
LEAN_EXPORT lean_object* l_Lake_CacheServiceS3Config_revisionEndpoint___proj___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_CacheServiceS3Config_revisionEndpoint_instConfigField___redArg();
LEAN_EXPORT lean_object* l_Lake_CacheServiceS3Config_revisionEndpoint_instConfigField___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_CacheServiceS3Config_revisionEndpoint_instConfigField(lean_object*);
LEAN_EXPORT lean_object* l_Lake_CacheServiceS3Config_revisionEndpoint_instConfigField___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lake_CacheServiceS3Config_hasPackageScopes___proj___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_CacheServiceS3Config_hasPackageScopes___proj___redArg___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_CacheServiceS3Config_hasPackageScopes___proj___redArg___lam__1(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_CacheServiceS3Config_hasPackageScopes___proj___redArg___lam__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_CacheServiceS3Config_hasPackageScopes___proj___redArg___lam__2(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_CacheServiceS3Config_hasPackageScopes___proj___redArg___lam__3(lean_object*);
LEAN_EXPORT lean_object* l_Lake_CacheServiceS3Config_hasPackageScopes___proj___redArg___lam__3___boxed(lean_object*);
static const lean_closure_object l_Lake_CacheServiceS3Config_hasPackageScopes___proj___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_CacheServiceS3Config_hasPackageScopes___proj___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_CacheServiceS3Config_hasPackageScopes___proj___redArg___closed__0 = (const lean_object*)&l_Lake_CacheServiceS3Config_hasPackageScopes___proj___redArg___closed__0_value;
static const lean_closure_object l_Lake_CacheServiceS3Config_hasPackageScopes___proj___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_CacheServiceS3Config_hasPackageScopes___proj___redArg___lam__1___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_CacheServiceS3Config_hasPackageScopes___proj___redArg___closed__1 = (const lean_object*)&l_Lake_CacheServiceS3Config_hasPackageScopes___proj___redArg___closed__1_value;
static const lean_closure_object l_Lake_CacheServiceS3Config_hasPackageScopes___proj___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_CacheServiceS3Config_hasPackageScopes___proj___redArg___lam__2, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_CacheServiceS3Config_hasPackageScopes___proj___redArg___closed__2 = (const lean_object*)&l_Lake_CacheServiceS3Config_hasPackageScopes___proj___redArg___closed__2_value;
static const lean_closure_object l_Lake_CacheServiceS3Config_hasPackageScopes___proj___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_CacheServiceS3Config_hasPackageScopes___proj___redArg___lam__3___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_CacheServiceS3Config_hasPackageScopes___proj___redArg___closed__3 = (const lean_object*)&l_Lake_CacheServiceS3Config_hasPackageScopes___proj___redArg___closed__3_value;
static const lean_ctor_object l_Lake_CacheServiceS3Config_hasPackageScopes___proj___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_CacheServiceS3Config_hasPackageScopes___proj___redArg___closed__0_value),((lean_object*)&l_Lake_CacheServiceS3Config_hasPackageScopes___proj___redArg___closed__1_value),((lean_object*)&l_Lake_CacheServiceS3Config_hasPackageScopes___proj___redArg___closed__2_value),((lean_object*)&l_Lake_CacheServiceS3Config_hasPackageScopes___proj___redArg___closed__3_value)}};
static const lean_object* l_Lake_CacheServiceS3Config_hasPackageScopes___proj___redArg___closed__4 = (const lean_object*)&l_Lake_CacheServiceS3Config_hasPackageScopes___proj___redArg___closed__4_value;
LEAN_EXPORT lean_object* l_Lake_CacheServiceS3Config_hasPackageScopes___proj___redArg();
LEAN_EXPORT lean_object* l_Lake_CacheServiceS3Config_hasPackageScopes___proj___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lake_CacheServiceS3Config_hasPackageScopes___proj___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_CacheServiceS3Config_hasPackageScopes___proj___closed__0;
LEAN_EXPORT lean_object* l_Lake_CacheServiceS3Config_hasPackageScopes___proj(lean_object*);
LEAN_EXPORT lean_object* l_Lake_CacheServiceS3Config_hasPackageScopes___proj___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_CacheServiceS3Config_hasPackageScopes_instConfigField___redArg();
LEAN_EXPORT lean_object* l_Lake_CacheServiceS3Config_hasPackageScopes_instConfigField___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_CacheServiceS3Config_hasPackageScopes_instConfigField(lean_object*);
LEAN_EXPORT lean_object* l_Lake_CacheServiceS3Config_hasPackageScopes_instConfigField___boxed(lean_object*);
static const lean_array_object l_Lake_CacheServiceS3Config___fields___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_CacheServiceS3Config___fields___closed__0 = (const lean_object*)&l_Lake_CacheServiceS3Config___fields___closed__0_value;
static const lean_string_object l_Lake_CacheServiceS3Config___fields___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "artifactEndpoint"};
static const lean_object* l_Lake_CacheServiceS3Config___fields___closed__1 = (const lean_object*)&l_Lake_CacheServiceS3Config___fields___closed__1_value;
static const lean_ctor_object l_Lake_CacheServiceS3Config___fields___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_CacheServiceS3Config___fields___closed__1_value),LEAN_SCALAR_PTR_LITERAL(245, 122, 147, 109, 179, 215, 132, 47)}};
static const lean_object* l_Lake_CacheServiceS3Config___fields___closed__2 = (const lean_object*)&l_Lake_CacheServiceS3Config___fields___closed__2_value;
static const lean_ctor_object l_Lake_CacheServiceS3Config___fields___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_CacheServiceS3Config___fields___closed__2_value),((lean_object*)&l_Lake_CacheServiceS3Config___fields___closed__2_value),LEAN_SCALAR_PTR_LITERAL(1, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lake_CacheServiceS3Config___fields___closed__3 = (const lean_object*)&l_Lake_CacheServiceS3Config___fields___closed__3_value;
static lean_once_cell_t l_Lake_CacheServiceS3Config___fields___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_CacheServiceS3Config___fields___closed__4;
static const lean_string_object l_Lake_CacheServiceS3Config___fields___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "revisionEndpoint"};
static const lean_object* l_Lake_CacheServiceS3Config___fields___closed__5 = (const lean_object*)&l_Lake_CacheServiceS3Config___fields___closed__5_value;
static const lean_ctor_object l_Lake_CacheServiceS3Config___fields___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_CacheServiceS3Config___fields___closed__5_value),LEAN_SCALAR_PTR_LITERAL(239, 62, 117, 68, 41, 112, 183, 121)}};
static const lean_object* l_Lake_CacheServiceS3Config___fields___closed__6 = (const lean_object*)&l_Lake_CacheServiceS3Config___fields___closed__6_value;
static const lean_ctor_object l_Lake_CacheServiceS3Config___fields___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_CacheServiceS3Config___fields___closed__6_value),((lean_object*)&l_Lake_CacheServiceS3Config___fields___closed__6_value),LEAN_SCALAR_PTR_LITERAL(1, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lake_CacheServiceS3Config___fields___closed__7 = (const lean_object*)&l_Lake_CacheServiceS3Config___fields___closed__7_value;
static lean_once_cell_t l_Lake_CacheServiceS3Config___fields___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_CacheServiceS3Config___fields___closed__8;
static const lean_string_object l_Lake_CacheServiceS3Config___fields___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "hasPackageScopes"};
static const lean_object* l_Lake_CacheServiceS3Config___fields___closed__9 = (const lean_object*)&l_Lake_CacheServiceS3Config___fields___closed__9_value;
static const lean_ctor_object l_Lake_CacheServiceS3Config___fields___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_CacheServiceS3Config___fields___closed__9_value),LEAN_SCALAR_PTR_LITERAL(31, 221, 186, 202, 209, 166, 55, 209)}};
static const lean_object* l_Lake_CacheServiceS3Config___fields___closed__10 = (const lean_object*)&l_Lake_CacheServiceS3Config___fields___closed__10_value;
static const lean_ctor_object l_Lake_CacheServiceS3Config___fields___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_CacheServiceS3Config___fields___closed__10_value),((lean_object*)&l_Lake_CacheServiceS3Config___fields___closed__10_value),LEAN_SCALAR_PTR_LITERAL(1, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lake_CacheServiceS3Config___fields___closed__11 = (const lean_object*)&l_Lake_CacheServiceS3Config___fields___closed__11_value;
static lean_once_cell_t l_Lake_CacheServiceS3Config___fields___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_CacheServiceS3Config___fields___closed__12;
LEAN_EXPORT lean_object* l_Lake_CacheServiceS3Config___fields;
LEAN_EXPORT lean_object* l_Lake_CacheServiceS3Config_instConfigFields___redArg();
LEAN_EXPORT lean_object* l_Lake_CacheServiceS3Config_instConfigFields___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_CacheServiceS3Config_instConfigFields(lean_object*);
LEAN_EXPORT lean_object* l_Lake_CacheServiceS3Config_instConfigFields___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_CacheServiceS3Config_instConfigInfo___lam__0(lean_object*, lean_object*);
static lean_once_cell_t l_Lake_CacheServiceS3Config_instConfigInfo___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_CacheServiceS3Config_instConfigInfo___closed__0;
static const lean_closure_object l_Lake_CacheServiceS3Config_instConfigInfo___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_CacheServiceS3Config_instConfigInfo___closed__1 = (const lean_object*)&l_Lake_CacheServiceS3Config_instConfigInfo___closed__1_value;
static const lean_closure_object l_Lake_CacheServiceS3Config_instConfigInfo___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_CacheServiceS3Config_instConfigInfo___closed__2 = (const lean_object*)&l_Lake_CacheServiceS3Config_instConfigInfo___closed__2_value;
static const lean_closure_object l_Lake_CacheServiceS3Config_instConfigInfo___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_CacheServiceS3Config_instConfigInfo___closed__3 = (const lean_object*)&l_Lake_CacheServiceS3Config_instConfigInfo___closed__3_value;
static const lean_closure_object l_Lake_CacheServiceS3Config_instConfigInfo___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_CacheServiceS3Config_instConfigInfo___closed__4 = (const lean_object*)&l_Lake_CacheServiceS3Config_instConfigInfo___closed__4_value;
static const lean_closure_object l_Lake_CacheServiceS3Config_instConfigInfo___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_CacheServiceS3Config_instConfigInfo___closed__5 = (const lean_object*)&l_Lake_CacheServiceS3Config_instConfigInfo___closed__5_value;
static const lean_closure_object l_Lake_CacheServiceS3Config_instConfigInfo___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_CacheServiceS3Config_instConfigInfo___closed__6 = (const lean_object*)&l_Lake_CacheServiceS3Config_instConfigInfo___closed__6_value;
static const lean_closure_object l_Lake_CacheServiceS3Config_instConfigInfo___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_CacheServiceS3Config_instConfigInfo___closed__7 = (const lean_object*)&l_Lake_CacheServiceS3Config_instConfigInfo___closed__7_value;
static const lean_ctor_object l_Lake_CacheServiceS3Config_instConfigInfo___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_CacheServiceS3Config_instConfigInfo___closed__1_value),((lean_object*)&l_Lake_CacheServiceS3Config_instConfigInfo___closed__2_value)}};
static const lean_object* l_Lake_CacheServiceS3Config_instConfigInfo___closed__8 = (const lean_object*)&l_Lake_CacheServiceS3Config_instConfigInfo___closed__8_value;
static const lean_ctor_object l_Lake_CacheServiceS3Config_instConfigInfo___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_CacheServiceS3Config_instConfigInfo___closed__8_value),((lean_object*)&l_Lake_CacheServiceS3Config_instConfigInfo___closed__3_value),((lean_object*)&l_Lake_CacheServiceS3Config_instConfigInfo___closed__4_value),((lean_object*)&l_Lake_CacheServiceS3Config_instConfigInfo___closed__5_value),((lean_object*)&l_Lake_CacheServiceS3Config_instConfigInfo___closed__6_value)}};
static const lean_object* l_Lake_CacheServiceS3Config_instConfigInfo___closed__9 = (const lean_object*)&l_Lake_CacheServiceS3Config_instConfigInfo___closed__9_value;
static const lean_ctor_object l_Lake_CacheServiceS3Config_instConfigInfo___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_CacheServiceS3Config_instConfigInfo___closed__9_value),((lean_object*)&l_Lake_CacheServiceS3Config_instConfigInfo___closed__7_value)}};
static const lean_object* l_Lake_CacheServiceS3Config_instConfigInfo___closed__10 = (const lean_object*)&l_Lake_CacheServiceS3Config_instConfigInfo___closed__10_value;
static lean_once_cell_t l_Lake_CacheServiceS3Config_instConfigInfo___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Lake_CacheServiceS3Config_instConfigInfo___closed__11;
static const lean_closure_object l_Lake_CacheServiceS3Config_instConfigInfo___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_CacheServiceS3Config_instConfigInfo___lam__0, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_CacheServiceS3Config_instConfigInfo___closed__12 = (const lean_object*)&l_Lake_CacheServiceS3Config_instConfigInfo___closed__12_value;
static lean_once_cell_t l_Lake_CacheServiceS3Config_instConfigInfo___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static size_t l_Lake_CacheServiceS3Config_instConfigInfo___closed__13;
static lean_once_cell_t l_Lake_CacheServiceS3Config_instConfigInfo___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_CacheServiceS3Config_instConfigInfo___closed__14;
LEAN_EXPORT lean_object* l_Lake_CacheServiceS3Config_instConfigInfo;
LEAN_EXPORT lean_struct_o_o_u8 l_Lake_CacheServiceS3Config_instEmptyCollection___redArg___unboxed();
LEAN_EXPORT lean_object* l_Lake_CacheServiceS3Config_instEmptyCollection___redArg();
LEAN_EXPORT lean_object* l_Lake_CacheServiceS3Config_instEmptyCollection___redArg___unboxed___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_CacheServiceS3Config_instEmptyCollection___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lake_CacheServiceS3Config_instEmptyCollection___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_CacheServiceS3Config_instEmptyCollection___closed__0;
LEAN_EXPORT lean_object* l_Lake_CacheServiceS3Config_instEmptyCollection(lean_object*);
LEAN_EXPORT lean_object* l_Lake_CacheServiceS3Config_instEmptyCollection___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_instInhabitedCacheServiceReservoirConfig_default___redArg();
LEAN_EXPORT lean_object* l_Lake_instInhabitedCacheServiceReservoirConfig_default___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_instInhabitedCacheServiceReservoirConfig_default(lean_object*);
LEAN_EXPORT lean_object* l_Lake_instInhabitedCacheServiceReservoirConfig_default___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_instInhabitedCacheServiceReservoirConfig___redArg();
LEAN_EXPORT lean_object* l_Lake_instInhabitedCacheServiceReservoirConfig___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_instInhabitedCacheServiceReservoirConfig(lean_object*);
LEAN_EXPORT lean_object* l_Lake_instInhabitedCacheServiceReservoirConfig___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_CacheServiceReservoirConfig_apiEndpoint___proj___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_CacheServiceReservoirConfig_apiEndpoint___proj___redArg___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_CacheServiceReservoirConfig_apiEndpoint___proj___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_CacheServiceReservoirConfig_apiEndpoint___proj___redArg___lam__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_CacheServiceReservoirConfig_apiEndpoint___proj___redArg___lam__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_CacheServiceReservoirConfig_apiEndpoint___proj___redArg___lam__3(lean_object*);
LEAN_EXPORT lean_object* l_Lake_CacheServiceReservoirConfig_apiEndpoint___proj___redArg___lam__3___boxed(lean_object*);
static const lean_closure_object l_Lake_CacheServiceReservoirConfig_apiEndpoint___proj___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_CacheServiceReservoirConfig_apiEndpoint___proj___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_CacheServiceReservoirConfig_apiEndpoint___proj___redArg___closed__0 = (const lean_object*)&l_Lake_CacheServiceReservoirConfig_apiEndpoint___proj___redArg___closed__0_value;
static const lean_closure_object l_Lake_CacheServiceReservoirConfig_apiEndpoint___proj___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_CacheServiceReservoirConfig_apiEndpoint___proj___redArg___lam__1___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_CacheServiceReservoirConfig_apiEndpoint___proj___redArg___closed__1 = (const lean_object*)&l_Lake_CacheServiceReservoirConfig_apiEndpoint___proj___redArg___closed__1_value;
static const lean_closure_object l_Lake_CacheServiceReservoirConfig_apiEndpoint___proj___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_CacheServiceReservoirConfig_apiEndpoint___proj___redArg___lam__2, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_CacheServiceReservoirConfig_apiEndpoint___proj___redArg___closed__2 = (const lean_object*)&l_Lake_CacheServiceReservoirConfig_apiEndpoint___proj___redArg___closed__2_value;
static const lean_closure_object l_Lake_CacheServiceReservoirConfig_apiEndpoint___proj___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_CacheServiceReservoirConfig_apiEndpoint___proj___redArg___lam__3___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_CacheServiceReservoirConfig_apiEndpoint___proj___redArg___closed__3 = (const lean_object*)&l_Lake_CacheServiceReservoirConfig_apiEndpoint___proj___redArg___closed__3_value;
static const lean_ctor_object l_Lake_CacheServiceReservoirConfig_apiEndpoint___proj___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_CacheServiceReservoirConfig_apiEndpoint___proj___redArg___closed__0_value),((lean_object*)&l_Lake_CacheServiceReservoirConfig_apiEndpoint___proj___redArg___closed__1_value),((lean_object*)&l_Lake_CacheServiceReservoirConfig_apiEndpoint___proj___redArg___closed__2_value),((lean_object*)&l_Lake_CacheServiceReservoirConfig_apiEndpoint___proj___redArg___closed__3_value)}};
static const lean_object* l_Lake_CacheServiceReservoirConfig_apiEndpoint___proj___redArg___closed__4 = (const lean_object*)&l_Lake_CacheServiceReservoirConfig_apiEndpoint___proj___redArg___closed__4_value;
LEAN_EXPORT lean_object* l_Lake_CacheServiceReservoirConfig_apiEndpoint___proj___redArg();
LEAN_EXPORT lean_object* l_Lake_CacheServiceReservoirConfig_apiEndpoint___proj___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lake_CacheServiceReservoirConfig_apiEndpoint___proj___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_CacheServiceReservoirConfig_apiEndpoint___proj___closed__0;
LEAN_EXPORT lean_object* l_Lake_CacheServiceReservoirConfig_apiEndpoint___proj(lean_object*);
LEAN_EXPORT lean_object* l_Lake_CacheServiceReservoirConfig_apiEndpoint___proj___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_CacheServiceReservoirConfig_apiEndpoint_instConfigField___redArg();
LEAN_EXPORT lean_object* l_Lake_CacheServiceReservoirConfig_apiEndpoint_instConfigField___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_CacheServiceReservoirConfig_apiEndpoint_instConfigField(lean_object*);
LEAN_EXPORT lean_object* l_Lake_CacheServiceReservoirConfig_apiEndpoint_instConfigField___boxed(lean_object*);
static const lean_string_object l_Lake_CacheServiceReservoirConfig___fields___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "apiEndpoint"};
static const lean_object* l_Lake_CacheServiceReservoirConfig___fields___closed__0 = (const lean_object*)&l_Lake_CacheServiceReservoirConfig___fields___closed__0_value;
static const lean_ctor_object l_Lake_CacheServiceReservoirConfig___fields___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_CacheServiceReservoirConfig___fields___closed__0_value),LEAN_SCALAR_PTR_LITERAL(89, 173, 152, 220, 1, 2, 136, 98)}};
static const lean_object* l_Lake_CacheServiceReservoirConfig___fields___closed__1 = (const lean_object*)&l_Lake_CacheServiceReservoirConfig___fields___closed__1_value;
static const lean_ctor_object l_Lake_CacheServiceReservoirConfig___fields___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_CacheServiceReservoirConfig___fields___closed__1_value),((lean_object*)&l_Lake_CacheServiceReservoirConfig___fields___closed__1_value),LEAN_SCALAR_PTR_LITERAL(1, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lake_CacheServiceReservoirConfig___fields___closed__2 = (const lean_object*)&l_Lake_CacheServiceReservoirConfig___fields___closed__2_value;
static lean_once_cell_t l_Lake_CacheServiceReservoirConfig___fields___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_CacheServiceReservoirConfig___fields___closed__3;
LEAN_EXPORT lean_object* l_Lake_CacheServiceReservoirConfig___fields;
LEAN_EXPORT lean_object* l_Lake_CacheServiceReservoirConfig_instConfigFields___redArg();
LEAN_EXPORT lean_object* l_Lake_CacheServiceReservoirConfig_instConfigFields___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_CacheServiceReservoirConfig_instConfigFields(lean_object*);
LEAN_EXPORT lean_object* l_Lake_CacheServiceReservoirConfig_instConfigFields___boxed(lean_object*);
static lean_once_cell_t l_Lake_CacheServiceReservoirConfig_instConfigInfo___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_CacheServiceReservoirConfig_instConfigInfo___closed__0;
static lean_once_cell_t l_Lake_CacheServiceReservoirConfig_instConfigInfo___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Lake_CacheServiceReservoirConfig_instConfigInfo___closed__1;
static lean_once_cell_t l_Lake_CacheServiceReservoirConfig_instConfigInfo___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static size_t l_Lake_CacheServiceReservoirConfig_instConfigInfo___closed__2;
static lean_once_cell_t l_Lake_CacheServiceReservoirConfig_instConfigInfo___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_CacheServiceReservoirConfig_instConfigInfo___closed__3;
LEAN_EXPORT lean_object* l_Lake_CacheServiceReservoirConfig_instConfigInfo;
LEAN_EXPORT lean_object* l_Lake_CacheServiceReservoirConfig_instEmptyCollection___redArg();
LEAN_EXPORT lean_object* l_Lake_CacheServiceReservoirConfig_instEmptyCollection___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_CacheServiceReservoirConfig_instEmptyCollection(lean_object*);
LEAN_EXPORT lean_object* l_Lake_CacheServiceReservoirConfig_instEmptyCollection___boxed(lean_object*);
static const lean_ctor_object l_Lake_instInhabitedCacheConfig_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_instInhabitedCacheServiceS3Config_default___redArg___closed__0_value),((lean_object*)&l_Lake_instInhabitedCacheServiceS3Config_default___redArg___closed__0_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lake_instInhabitedCacheConfig_default___closed__0 = (const lean_object*)&l_Lake_instInhabitedCacheConfig_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instInhabitedCacheConfig_default = (const lean_object*)&l_Lake_instInhabitedCacheConfig_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instInhabitedCacheConfig = (const lean_object*)&l_Lake_instInhabitedCacheConfig_default___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_CacheConfig_defaultService___proj___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_CacheConfig_defaultService___proj___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_CacheConfig_defaultService___proj___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_CacheConfig_defaultService___proj___lam__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_CacheConfig_defaultService___proj___lam__3(lean_object*);
LEAN_EXPORT lean_object* l_Lake_CacheConfig_defaultService___proj___lam__3___boxed(lean_object*);
static const lean_closure_object l_Lake_CacheConfig_defaultService___proj___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_CacheConfig_defaultService___proj___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_CacheConfig_defaultService___proj___closed__0 = (const lean_object*)&l_Lake_CacheConfig_defaultService___proj___closed__0_value;
static const lean_closure_object l_Lake_CacheConfig_defaultService___proj___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_CacheConfig_defaultService___proj___lam__1, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_CacheConfig_defaultService___proj___closed__1 = (const lean_object*)&l_Lake_CacheConfig_defaultService___proj___closed__1_value;
static const lean_closure_object l_Lake_CacheConfig_defaultService___proj___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_CacheConfig_defaultService___proj___lam__2, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_CacheConfig_defaultService___proj___closed__2 = (const lean_object*)&l_Lake_CacheConfig_defaultService___proj___closed__2_value;
static const lean_closure_object l_Lake_CacheConfig_defaultService___proj___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_CacheConfig_defaultService___proj___lam__3___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_CacheConfig_defaultService___proj___closed__3 = (const lean_object*)&l_Lake_CacheConfig_defaultService___proj___closed__3_value;
static const lean_ctor_object l_Lake_CacheConfig_defaultService___proj___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_CacheConfig_defaultService___proj___closed__0_value),((lean_object*)&l_Lake_CacheConfig_defaultService___proj___closed__1_value),((lean_object*)&l_Lake_CacheConfig_defaultService___proj___closed__2_value),((lean_object*)&l_Lake_CacheConfig_defaultService___proj___closed__3_value)}};
static const lean_object* l_Lake_CacheConfig_defaultService___proj___closed__4 = (const lean_object*)&l_Lake_CacheConfig_defaultService___proj___closed__4_value;
LEAN_EXPORT const lean_object* l_Lake_CacheConfig_defaultService___proj = (const lean_object*)&l_Lake_CacheConfig_defaultService___proj___closed__4_value;
LEAN_EXPORT const lean_object* l_Lake_CacheConfig_defaultService_instConfigField = (const lean_object*)&l_Lake_CacheConfig_defaultService___proj___closed__4_value;
LEAN_EXPORT lean_object* l_Lake_CacheConfig_defaultUploadService___proj___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_CacheConfig_defaultUploadService___proj___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_CacheConfig_defaultUploadService___proj___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_CacheConfig_defaultUploadService___proj___lam__2(lean_object*, lean_object*);
static const lean_closure_object l_Lake_CacheConfig_defaultUploadService___proj___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_CacheConfig_defaultUploadService___proj___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_CacheConfig_defaultUploadService___proj___closed__0 = (const lean_object*)&l_Lake_CacheConfig_defaultUploadService___proj___closed__0_value;
static const lean_closure_object l_Lake_CacheConfig_defaultUploadService___proj___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_CacheConfig_defaultUploadService___proj___lam__1, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_CacheConfig_defaultUploadService___proj___closed__1 = (const lean_object*)&l_Lake_CacheConfig_defaultUploadService___proj___closed__1_value;
static const lean_closure_object l_Lake_CacheConfig_defaultUploadService___proj___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_CacheConfig_defaultUploadService___proj___lam__2, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_CacheConfig_defaultUploadService___proj___closed__2 = (const lean_object*)&l_Lake_CacheConfig_defaultUploadService___proj___closed__2_value;
static const lean_ctor_object l_Lake_CacheConfig_defaultUploadService___proj___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_CacheConfig_defaultUploadService___proj___closed__0_value),((lean_object*)&l_Lake_CacheConfig_defaultUploadService___proj___closed__1_value),((lean_object*)&l_Lake_CacheConfig_defaultUploadService___proj___closed__2_value),((lean_object*)&l_Lake_CacheConfig_defaultService___proj___closed__3_value)}};
static const lean_object* l_Lake_CacheConfig_defaultUploadService___proj___closed__3 = (const lean_object*)&l_Lake_CacheConfig_defaultUploadService___proj___closed__3_value;
LEAN_EXPORT const lean_object* l_Lake_CacheConfig_defaultUploadService___proj = (const lean_object*)&l_Lake_CacheConfig_defaultUploadService___proj___closed__3_value;
LEAN_EXPORT const lean_object* l_Lake_CacheConfig_defaultUploadService_instConfigField = (const lean_object*)&l_Lake_CacheConfig_defaultUploadService___proj___closed__3_value;
LEAN_EXPORT lean_object* l_Lake_CacheConfig_services___proj___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_CacheConfig_services___proj___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_CacheConfig_services___proj___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_CacheConfig_services___proj___lam__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_CacheConfig_services___proj___lam__3(lean_object*);
LEAN_EXPORT lean_object* l_Lake_CacheConfig_services___proj___lam__3___boxed(lean_object*);
static const lean_closure_object l_Lake_CacheConfig_services___proj___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_CacheConfig_services___proj___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_CacheConfig_services___proj___closed__0 = (const lean_object*)&l_Lake_CacheConfig_services___proj___closed__0_value;
static const lean_closure_object l_Lake_CacheConfig_services___proj___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_CacheConfig_services___proj___lam__1, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_CacheConfig_services___proj___closed__1 = (const lean_object*)&l_Lake_CacheConfig_services___proj___closed__1_value;
static const lean_closure_object l_Lake_CacheConfig_services___proj___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_CacheConfig_services___proj___lam__2, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_CacheConfig_services___proj___closed__2 = (const lean_object*)&l_Lake_CacheConfig_services___proj___closed__2_value;
static const lean_closure_object l_Lake_CacheConfig_services___proj___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_CacheConfig_services___proj___lam__3___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_CacheConfig_services___proj___closed__3 = (const lean_object*)&l_Lake_CacheConfig_services___proj___closed__3_value;
static const lean_ctor_object l_Lake_CacheConfig_services___proj___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_CacheConfig_services___proj___closed__0_value),((lean_object*)&l_Lake_CacheConfig_services___proj___closed__1_value),((lean_object*)&l_Lake_CacheConfig_services___proj___closed__2_value),((lean_object*)&l_Lake_CacheConfig_services___proj___closed__3_value)}};
static const lean_object* l_Lake_CacheConfig_services___proj___closed__4 = (const lean_object*)&l_Lake_CacheConfig_services___proj___closed__4_value;
LEAN_EXPORT const lean_object* l_Lake_CacheConfig_services___proj = (const lean_object*)&l_Lake_CacheConfig_services___proj___closed__4_value;
LEAN_EXPORT const lean_object* l_Lake_CacheConfig_service_instConfigField = (const lean_object*)&l_Lake_CacheConfig_services___proj___closed__4_value;
static const lean_string_object l_Lake_CacheConfig___fields___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "defaultService"};
static const lean_object* l_Lake_CacheConfig___fields___closed__0 = (const lean_object*)&l_Lake_CacheConfig___fields___closed__0_value;
static const lean_ctor_object l_Lake_CacheConfig___fields___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_CacheConfig___fields___closed__0_value),LEAN_SCALAR_PTR_LITERAL(180, 73, 131, 193, 205, 87, 118, 106)}};
static const lean_object* l_Lake_CacheConfig___fields___closed__1 = (const lean_object*)&l_Lake_CacheConfig___fields___closed__1_value;
static const lean_ctor_object l_Lake_CacheConfig___fields___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_CacheConfig___fields___closed__1_value),((lean_object*)&l_Lake_CacheConfig___fields___closed__1_value),LEAN_SCALAR_PTR_LITERAL(1, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lake_CacheConfig___fields___closed__2 = (const lean_object*)&l_Lake_CacheConfig___fields___closed__2_value;
static lean_once_cell_t l_Lake_CacheConfig___fields___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_CacheConfig___fields___closed__3;
static const lean_string_object l_Lake_CacheConfig___fields___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "defaultUploadService"};
static const lean_object* l_Lake_CacheConfig___fields___closed__4 = (const lean_object*)&l_Lake_CacheConfig___fields___closed__4_value;
static const lean_ctor_object l_Lake_CacheConfig___fields___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_CacheConfig___fields___closed__4_value),LEAN_SCALAR_PTR_LITERAL(80, 223, 100, 30, 22, 52, 44, 164)}};
static const lean_object* l_Lake_CacheConfig___fields___closed__5 = (const lean_object*)&l_Lake_CacheConfig___fields___closed__5_value;
static const lean_ctor_object l_Lake_CacheConfig___fields___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_CacheConfig___fields___closed__5_value),((lean_object*)&l_Lake_CacheConfig___fields___closed__5_value),LEAN_SCALAR_PTR_LITERAL(1, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lake_CacheConfig___fields___closed__6 = (const lean_object*)&l_Lake_CacheConfig___fields___closed__6_value;
static lean_once_cell_t l_Lake_CacheConfig___fields___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_CacheConfig___fields___closed__7;
static const lean_string_object l_Lake_CacheConfig___fields___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "service"};
static const lean_object* l_Lake_CacheConfig___fields___closed__8 = (const lean_object*)&l_Lake_CacheConfig___fields___closed__8_value;
static const lean_ctor_object l_Lake_CacheConfig___fields___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_CacheConfig___fields___closed__8_value),LEAN_SCALAR_PTR_LITERAL(254, 133, 224, 172, 100, 98, 172, 218)}};
static const lean_object* l_Lake_CacheConfig___fields___closed__9 = (const lean_object*)&l_Lake_CacheConfig___fields___closed__9_value;
static const lean_string_object l_Lake_CacheConfig___fields___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "services"};
static const lean_object* l_Lake_CacheConfig___fields___closed__10 = (const lean_object*)&l_Lake_CacheConfig___fields___closed__10_value;
static const lean_ctor_object l_Lake_CacheConfig___fields___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_CacheConfig___fields___closed__10_value),LEAN_SCALAR_PTR_LITERAL(110, 53, 101, 59, 216, 160, 192, 145)}};
static const lean_object* l_Lake_CacheConfig___fields___closed__11 = (const lean_object*)&l_Lake_CacheConfig___fields___closed__11_value;
static const lean_ctor_object l_Lake_CacheConfig___fields___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_CacheConfig___fields___closed__9_value),((lean_object*)&l_Lake_CacheConfig___fields___closed__11_value),LEAN_SCALAR_PTR_LITERAL(1, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lake_CacheConfig___fields___closed__12 = (const lean_object*)&l_Lake_CacheConfig___fields___closed__12_value;
static lean_once_cell_t l_Lake_CacheConfig___fields___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_CacheConfig___fields___closed__13;
LEAN_EXPORT lean_object* l_Lake_CacheConfig___fields;
LEAN_EXPORT lean_object* l_Lake_CacheConfig_instConfigFields;
static lean_once_cell_t l_Lake_CacheConfig_instConfigInfo___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_CacheConfig_instConfigInfo___closed__0;
static lean_once_cell_t l_Lake_CacheConfig_instConfigInfo___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Lake_CacheConfig_instConfigInfo___closed__1;
static lean_once_cell_t l_Lake_CacheConfig_instConfigInfo___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_CacheConfig_instConfigInfo___closed__2;
static lean_once_cell_t l_Lake_CacheConfig_instConfigInfo___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static size_t l_Lake_CacheConfig_instConfigInfo___closed__3;
static lean_once_cell_t l_Lake_CacheConfig_instConfigInfo___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_CacheConfig_instConfigInfo___closed__4;
static lean_once_cell_t l_Lake_CacheConfig_instConfigInfo___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_CacheConfig_instConfigInfo___closed__5;
LEAN_EXPORT lean_object* l_Lake_CacheConfig_instConfigInfo;
LEAN_EXPORT const lean_object* l_Lake_CacheConfig_instEmptyCollection = (const lean_object*)&l_Lake_instInhabitedCacheConfig_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instInhabitedLakeConfig_default = (const lean_object*)&l_Lake_instInhabitedCacheConfig_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instInhabitedLakeConfig = (const lean_object*)&l_Lake_instInhabitedCacheConfig_default___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_LakeConfig_cache___proj___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LakeConfig_cache___proj___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LakeConfig_cache___proj___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LakeConfig_cache___proj___lam__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LakeConfig_cache___proj___lam__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LakeConfig_cache___proj___lam__3(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LakeConfig_cache___proj___lam__3___boxed(lean_object*);
static const lean_closure_object l_Lake_LakeConfig_cache___proj___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_LakeConfig_cache___proj___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LakeConfig_cache___proj___closed__0 = (const lean_object*)&l_Lake_LakeConfig_cache___proj___closed__0_value;
static const lean_closure_object l_Lake_LakeConfig_cache___proj___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_LakeConfig_cache___proj___lam__1___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LakeConfig_cache___proj___closed__1 = (const lean_object*)&l_Lake_LakeConfig_cache___proj___closed__1_value;
static const lean_closure_object l_Lake_LakeConfig_cache___proj___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_LakeConfig_cache___proj___lam__2, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LakeConfig_cache___proj___closed__2 = (const lean_object*)&l_Lake_LakeConfig_cache___proj___closed__2_value;
static const lean_closure_object l_Lake_LakeConfig_cache___proj___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_LakeConfig_cache___proj___lam__3___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LakeConfig_cache___proj___closed__3 = (const lean_object*)&l_Lake_LakeConfig_cache___proj___closed__3_value;
static const lean_ctor_object l_Lake_LakeConfig_cache___proj___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_LakeConfig_cache___proj___closed__0_value),((lean_object*)&l_Lake_LakeConfig_cache___proj___closed__1_value),((lean_object*)&l_Lake_LakeConfig_cache___proj___closed__2_value),((lean_object*)&l_Lake_LakeConfig_cache___proj___closed__3_value)}};
static const lean_object* l_Lake_LakeConfig_cache___proj___closed__4 = (const lean_object*)&l_Lake_LakeConfig_cache___proj___closed__4_value;
LEAN_EXPORT const lean_object* l_Lake_LakeConfig_cache___proj = (const lean_object*)&l_Lake_LakeConfig_cache___proj___closed__4_value;
LEAN_EXPORT const lean_object* l_Lake_LakeConfig_cache_instConfigField = (const lean_object*)&l_Lake_LakeConfig_cache___proj___closed__4_value;
static const lean_string_object l_Lake_LakeConfig___fields___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "cache"};
static const lean_object* l_Lake_LakeConfig___fields___closed__0 = (const lean_object*)&l_Lake_LakeConfig___fields___closed__0_value;
static const lean_ctor_object l_Lake_LakeConfig___fields___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_LakeConfig___fields___closed__0_value),LEAN_SCALAR_PTR_LITERAL(178, 124, 124, 22, 3, 188, 172, 87)}};
static const lean_object* l_Lake_LakeConfig___fields___closed__1 = (const lean_object*)&l_Lake_LakeConfig___fields___closed__1_value;
static const lean_ctor_object l_Lake_LakeConfig___fields___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_LakeConfig___fields___closed__1_value),((lean_object*)&l_Lake_LakeConfig___fields___closed__1_value),LEAN_SCALAR_PTR_LITERAL(1, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lake_LakeConfig___fields___closed__2 = (const lean_object*)&l_Lake_LakeConfig___fields___closed__2_value;
static lean_once_cell_t l_Lake_LakeConfig___fields___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_LakeConfig___fields___closed__3;
LEAN_EXPORT lean_object* l_Lake_LakeConfig___fields;
LEAN_EXPORT lean_object* l_Lake_LakeConfig_instConfigFields;
static lean_once_cell_t l_Lake_LakeConfig_instConfigInfo___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_LakeConfig_instConfigInfo___closed__0;
static lean_once_cell_t l_Lake_LakeConfig_instConfigInfo___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Lake_LakeConfig_instConfigInfo___closed__1;
static lean_once_cell_t l_Lake_LakeConfig_instConfigInfo___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_LakeConfig_instConfigInfo___closed__2;
static lean_once_cell_t l_Lake_LakeConfig_instConfigInfo___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static size_t l_Lake_LakeConfig_instConfigInfo___closed__3;
static lean_once_cell_t l_Lake_LakeConfig_instConfigInfo___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_LakeConfig_instConfigInfo___closed__4;
static lean_once_cell_t l_Lake_LakeConfig_instConfigInfo___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_LakeConfig_instConfigInfo___closed__5;
LEAN_EXPORT lean_object* l_Lake_LakeConfig_instConfigInfo;
LEAN_EXPORT const lean_object* l_Lake_LakeConfig_instEmptyCollection = (const lean_object*)&l_Lake_instInhabitedCacheConfig_default___closed__0_value;
LEAN_EXPORT lean_struct_o_o_u8 l_Lake_instInhabitedCacheServiceS3Config_default___redArg___unboxed(){
_start:
{
lean_object* v___x_6_; lean_object* v___f_7_; lean_object* v___f_8_; uint8_t v___f_9_; lean_struct_o_o_u8 v___s_10_; 
v___x_6_ = ((lean_object*)(l_Lake_instInhabitedCacheServiceS3Config_default___redArg___closed__1));
v___f_7_ = lean_ctor_get(v___x_6_, 0);
v___f_8_ = lean_ctor_get(v___x_6_, 1);
v___f_9_ = lean_ctor_get_uint8(v___x_6_, sizeof(void*)*2);
lean_inc_ref(v___f_8_);
lean_inc_ref(v___f_7_);
v___s_10_.f0 = v___f_7_;
v___s_10_.f1 = v___f_8_;
v___s_10_.f2 = v___f_9_;
return v___s_10_;
}
}
LEAN_EXPORT lean_object* l_Lake_instInhabitedCacheServiceS3Config_default___redArg(){
_start:
{
lean_struct_o_o_u8 v___r_12_; lean_object* v___f_13_; lean_object* v___f_14_; uint8_t v___f_15_; lean_object* v___y_16_; 
v___r_12_ = l_Lake_instInhabitedCacheServiceS3Config_default___redArg___unboxed();
v___f_13_ = v___r_12_.f0;
v___f_14_ = v___r_12_.f1;
v___f_15_ = v___r_12_.f2;
v___y_16_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___y_16_, 0, v___f_13_);
lean_ctor_set(v___y_16_, 1, v___f_14_);
lean_ctor_set_uint8(v___y_16_, sizeof(void*)*2, v___f_15_);
return v___y_16_;
}
}
LEAN_EXPORT lean_object* l_Lake_instInhabitedCacheServiceS3Config_default___redArg___unboxed___boxed(lean_object* v___dummy_17_){
_start:
{
lean_struct_o_o_u8 v_res_18_; lean_object* v_r_19_; 
v_res_18_ = l_Lake_instInhabitedCacheServiceS3Config_default___redArg___unboxed();
v_r_19_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_r_19_, 0, v_res_18_.f0);
lean_ctor_set(v_r_19_, 1, v_res_18_.f1);
lean_ctor_set(v_r_19_, 2, lean_box(v_res_18_.f2));
return v_r_19_;
}
}
LEAN_EXPORT lean_object* l_Lake_instInhabitedCacheServiceS3Config_default___redArg___boxed(lean_object* v___dummy_20_){
_start:
{
lean_object* v_res_21_; 
v_res_21_ = l_Lake_instInhabitedCacheServiceS3Config_default___redArg();
return v_res_21_;
}
}
static lean_object* _init_l_Lake_instInhabitedCacheServiceS3Config_default___closed__0(void){
_start:
{
lean_object* v___x_22_; 
v___x_22_ = l_Lake_instInhabitedCacheServiceS3Config_default___redArg();
return v___x_22_;
}
}
LEAN_EXPORT lean_object* l_Lake_instInhabitedCacheServiceS3Config_default(lean_object* v_name_23_){
_start:
{
lean_object* v___x_24_; 
v___x_24_ = lean_obj_once(&l_Lake_instInhabitedCacheServiceS3Config_default___closed__0, &l_Lake_instInhabitedCacheServiceS3Config_default___closed__0_once, _init_l_Lake_instInhabitedCacheServiceS3Config_default___closed__0);
return v___x_24_;
}
}
LEAN_EXPORT lean_object* l_Lake_instInhabitedCacheServiceS3Config_default___boxed(lean_object* v_name_25_){
_start:
{
lean_object* v_res_26_; 
v_res_26_ = l_Lake_instInhabitedCacheServiceS3Config_default(v_name_25_);
lean_dec_ref(v_name_25_);
return v_res_26_;
}
}
LEAN_EXPORT lean_struct_o_o_u8 l_Lake_instInhabitedCacheServiceS3Config___redArg___unboxed(){
_start:
{
lean_object* v___x_28_; lean_object* v___f_29_; lean_object* v___f_30_; uint8_t v___f_31_; lean_struct_o_o_u8 v___s_32_; 
v___x_28_ = lean_obj_once(&l_Lake_instInhabitedCacheServiceS3Config_default___closed__0, &l_Lake_instInhabitedCacheServiceS3Config_default___closed__0_once, _init_l_Lake_instInhabitedCacheServiceS3Config_default___closed__0);
v___f_29_ = lean_ctor_get(v___x_28_, 0);
v___f_30_ = lean_ctor_get(v___x_28_, 1);
v___f_31_ = lean_ctor_get_uint8(v___x_28_, sizeof(void*)*2);
lean_inc_ref(v___f_30_);
lean_inc_ref(v___f_29_);
v___s_32_.f0 = v___f_29_;
v___s_32_.f1 = v___f_30_;
v___s_32_.f2 = v___f_31_;
return v___s_32_;
}
}
LEAN_EXPORT lean_object* l_Lake_instInhabitedCacheServiceS3Config___redArg(){
_start:
{
lean_struct_o_o_u8 v___r_34_; lean_object* v___f_35_; lean_object* v___f_36_; uint8_t v___f_37_; lean_object* v___y_38_; 
v___r_34_ = l_Lake_instInhabitedCacheServiceS3Config___redArg___unboxed();
v___f_35_ = v___r_34_.f0;
v___f_36_ = v___r_34_.f1;
v___f_37_ = v___r_34_.f2;
v___y_38_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___y_38_, 0, v___f_35_);
lean_ctor_set(v___y_38_, 1, v___f_36_);
lean_ctor_set_uint8(v___y_38_, sizeof(void*)*2, v___f_37_);
return v___y_38_;
}
}
LEAN_EXPORT lean_object* l_Lake_instInhabitedCacheServiceS3Config___redArg___unboxed___boxed(lean_object* v___dummy_39_){
_start:
{
lean_struct_o_o_u8 v_res_40_; lean_object* v_r_41_; 
v_res_40_ = l_Lake_instInhabitedCacheServiceS3Config___redArg___unboxed();
v_r_41_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_r_41_, 0, v_res_40_.f0);
lean_ctor_set(v_r_41_, 1, v_res_40_.f1);
lean_ctor_set(v_r_41_, 2, lean_box(v_res_40_.f2));
return v_r_41_;
}
}
LEAN_EXPORT lean_object* l_Lake_instInhabitedCacheServiceS3Config___redArg___boxed(lean_object* v___dummy_42_){
_start:
{
lean_object* v_res_43_; 
v_res_43_ = l_Lake_instInhabitedCacheServiceS3Config___redArg();
return v_res_43_;
}
}
LEAN_EXPORT lean_object* l_Lake_instInhabitedCacheServiceS3Config(lean_object* v_a_44_){
_start:
{
lean_object* v___x_45_; 
v___x_45_ = lean_obj_once(&l_Lake_instInhabitedCacheServiceS3Config_default___closed__0, &l_Lake_instInhabitedCacheServiceS3Config_default___closed__0_once, _init_l_Lake_instInhabitedCacheServiceS3Config_default___closed__0);
return v___x_45_;
}
}
LEAN_EXPORT lean_object* l_Lake_instInhabitedCacheServiceS3Config___boxed(lean_object* v_a_46_){
_start:
{
lean_object* v_res_47_; 
v_res_47_ = l_Lake_instInhabitedCacheServiceS3Config(v_a_46_);
lean_dec_ref(v_a_46_);
return v_res_47_;
}
}
LEAN_EXPORT lean_object* l_Lake_CacheServiceS3Config_artifactEndpoint___proj___redArg___lam__0(lean_object* v_cfg_48_){
_start:
{
lean_object* v_artifactEndpoint_49_; 
v_artifactEndpoint_49_ = lean_ctor_get(v_cfg_48_, 0);
lean_inc_ref(v_artifactEndpoint_49_);
return v_artifactEndpoint_49_;
}
}
LEAN_EXPORT lean_object* l_Lake_CacheServiceS3Config_artifactEndpoint___proj___redArg___lam__0___boxed(lean_object* v_cfg_50_){
_start:
{
lean_object* v_res_51_; 
v_res_51_ = l_Lake_CacheServiceS3Config_artifactEndpoint___proj___redArg___lam__0(v_cfg_50_);
lean_dec_ref(v_cfg_50_);
return v_res_51_;
}
}
LEAN_EXPORT lean_object* l_Lake_CacheServiceS3Config_artifactEndpoint___proj___redArg___lam__1(lean_object* v_val_52_, lean_object* v_cfg_53_){
_start:
{
lean_object* v_revisionEndpoint_54_; uint8_t v_hasPackageScopes_55_; lean_object* v___x_57_; uint8_t v_isShared_58_; uint8_t v_isSharedCheck_62_; 
v_revisionEndpoint_54_ = lean_ctor_get(v_cfg_53_, 1);
v_hasPackageScopes_55_ = lean_ctor_get_uint8(v_cfg_53_, sizeof(void*)*2);
v_isSharedCheck_62_ = !lean_is_exclusive(v_cfg_53_);
if (v_isSharedCheck_62_ == 0)
{
lean_object* v_unused_63_; 
v_unused_63_ = lean_ctor_get(v_cfg_53_, 0);
lean_dec(v_unused_63_);
v___x_57_ = v_cfg_53_;
v_isShared_58_ = v_isSharedCheck_62_;
goto v_resetjp_56_;
}
else
{
lean_inc(v_revisionEndpoint_54_);
lean_dec(v_cfg_53_);
v___x_57_ = lean_box(0);
v_isShared_58_ = v_isSharedCheck_62_;
goto v_resetjp_56_;
}
v_resetjp_56_:
{
lean_object* v___x_60_; 
if (v_isShared_58_ == 0)
{
lean_ctor_set(v___x_57_, 0, v_val_52_);
v___x_60_ = v___x_57_;
goto v_reusejp_59_;
}
else
{
lean_object* v_reuseFailAlloc_61_; 
v_reuseFailAlloc_61_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v_reuseFailAlloc_61_, 0, v_val_52_);
lean_ctor_set(v_reuseFailAlloc_61_, 1, v_revisionEndpoint_54_);
lean_ctor_set_uint8(v_reuseFailAlloc_61_, sizeof(void*)*2, v_hasPackageScopes_55_);
v___x_60_ = v_reuseFailAlloc_61_;
goto v_reusejp_59_;
}
v_reusejp_59_:
{
return v___x_60_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_CacheServiceS3Config_artifactEndpoint___proj___redArg___lam__2(lean_object* v_f_64_, lean_object* v_cfg_65_){
_start:
{
lean_object* v_artifactEndpoint_66_; lean_object* v_revisionEndpoint_67_; uint8_t v_hasPackageScopes_68_; lean_object* v___x_70_; uint8_t v_isShared_71_; uint8_t v_isSharedCheck_76_; 
v_artifactEndpoint_66_ = lean_ctor_get(v_cfg_65_, 0);
v_revisionEndpoint_67_ = lean_ctor_get(v_cfg_65_, 1);
v_hasPackageScopes_68_ = lean_ctor_get_uint8(v_cfg_65_, sizeof(void*)*2);
v_isSharedCheck_76_ = !lean_is_exclusive(v_cfg_65_);
if (v_isSharedCheck_76_ == 0)
{
v___x_70_ = v_cfg_65_;
v_isShared_71_ = v_isSharedCheck_76_;
goto v_resetjp_69_;
}
else
{
lean_inc(v_revisionEndpoint_67_);
lean_inc(v_artifactEndpoint_66_);
lean_dec(v_cfg_65_);
v___x_70_ = lean_box(0);
v_isShared_71_ = v_isSharedCheck_76_;
goto v_resetjp_69_;
}
v_resetjp_69_:
{
lean_object* v___x_72_; lean_object* v___x_74_; 
v___x_72_ = lean_apply_1(v_f_64_, v_artifactEndpoint_66_);
if (v_isShared_71_ == 0)
{
lean_ctor_set(v___x_70_, 0, v___x_72_);
v___x_74_ = v___x_70_;
goto v_reusejp_73_;
}
else
{
lean_object* v_reuseFailAlloc_75_; 
v_reuseFailAlloc_75_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v_reuseFailAlloc_75_, 0, v___x_72_);
lean_ctor_set(v_reuseFailAlloc_75_, 1, v_revisionEndpoint_67_);
lean_ctor_set_uint8(v_reuseFailAlloc_75_, sizeof(void*)*2, v_hasPackageScopes_68_);
v___x_74_ = v_reuseFailAlloc_75_;
goto v_reusejp_73_;
}
v_reusejp_73_:
{
return v___x_74_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_CacheServiceS3Config_artifactEndpoint___proj___redArg___lam__3(lean_object* v_x_77_){
_start:
{
lean_object* v___x_78_; 
v___x_78_ = ((lean_object*)(l_Lake_instInhabitedCacheServiceS3Config_default___redArg___closed__0));
return v___x_78_;
}
}
LEAN_EXPORT lean_object* l_Lake_CacheServiceS3Config_artifactEndpoint___proj___redArg___lam__3___boxed(lean_object* v_x_79_){
_start:
{
lean_object* v_res_80_; 
v_res_80_ = l_Lake_CacheServiceS3Config_artifactEndpoint___proj___redArg___lam__3(v_x_79_);
lean_dec_ref(v_x_79_);
return v_res_80_;
}
}
LEAN_EXPORT lean_object* l_Lake_CacheServiceS3Config_artifactEndpoint___proj___redArg(){
_start:
{
lean_object* v___x_91_; 
v___x_91_ = ((lean_object*)(l_Lake_CacheServiceS3Config_artifactEndpoint___proj___redArg___closed__4));
return v___x_91_;
}
}
LEAN_EXPORT lean_object* l_Lake_CacheServiceS3Config_artifactEndpoint___proj___redArg___boxed(lean_object* v___dummy_92_){
_start:
{
lean_object* v_res_93_; 
v_res_93_ = l_Lake_CacheServiceS3Config_artifactEndpoint___proj___redArg();
return v_res_93_;
}
}
static lean_object* _init_l_Lake_CacheServiceS3Config_artifactEndpoint___proj___closed__0(void){
_start:
{
lean_object* v___x_94_; 
v___x_94_ = l_Lake_CacheServiceS3Config_artifactEndpoint___proj___redArg();
return v___x_94_;
}
}
LEAN_EXPORT lean_object* l_Lake_CacheServiceS3Config_artifactEndpoint___proj(lean_object* v_name_95_){
_start:
{
lean_object* v___x_96_; 
v___x_96_ = lean_obj_once(&l_Lake_CacheServiceS3Config_artifactEndpoint___proj___closed__0, &l_Lake_CacheServiceS3Config_artifactEndpoint___proj___closed__0_once, _init_l_Lake_CacheServiceS3Config_artifactEndpoint___proj___closed__0);
return v___x_96_;
}
}
LEAN_EXPORT lean_object* l_Lake_CacheServiceS3Config_artifactEndpoint___proj___boxed(lean_object* v_name_97_){
_start:
{
lean_object* v_res_98_; 
v_res_98_ = l_Lake_CacheServiceS3Config_artifactEndpoint___proj(v_name_97_);
lean_dec_ref(v_name_97_);
return v_res_98_;
}
}
LEAN_EXPORT lean_object* l_Lake_CacheServiceS3Config_artifactEndpoint_instConfigField___redArg(){
_start:
{
lean_object* v___x_100_; 
v___x_100_ = lean_obj_once(&l_Lake_CacheServiceS3Config_artifactEndpoint___proj___closed__0, &l_Lake_CacheServiceS3Config_artifactEndpoint___proj___closed__0_once, _init_l_Lake_CacheServiceS3Config_artifactEndpoint___proj___closed__0);
return v___x_100_;
}
}
LEAN_EXPORT lean_object* l_Lake_CacheServiceS3Config_artifactEndpoint_instConfigField___redArg___boxed(lean_object* v___dummy_101_){
_start:
{
lean_object* v_res_102_; 
v_res_102_ = l_Lake_CacheServiceS3Config_artifactEndpoint_instConfigField___redArg();
return v_res_102_;
}
}
LEAN_EXPORT lean_object* l_Lake_CacheServiceS3Config_artifactEndpoint_instConfigField(lean_object* v_name_103_){
_start:
{
lean_object* v___x_104_; 
v___x_104_ = lean_obj_once(&l_Lake_CacheServiceS3Config_artifactEndpoint___proj___closed__0, &l_Lake_CacheServiceS3Config_artifactEndpoint___proj___closed__0_once, _init_l_Lake_CacheServiceS3Config_artifactEndpoint___proj___closed__0);
return v___x_104_;
}
}
LEAN_EXPORT lean_object* l_Lake_CacheServiceS3Config_artifactEndpoint_instConfigField___boxed(lean_object* v_name_105_){
_start:
{
lean_object* v_res_106_; 
v_res_106_ = l_Lake_CacheServiceS3Config_artifactEndpoint_instConfigField(v_name_105_);
lean_dec_ref(v_name_105_);
return v_res_106_;
}
}
LEAN_EXPORT lean_object* l_Lake_CacheServiceS3Config_revisionEndpoint___proj___redArg___lam__0(lean_object* v_cfg_107_){
_start:
{
lean_object* v_revisionEndpoint_108_; 
v_revisionEndpoint_108_ = lean_ctor_get(v_cfg_107_, 1);
lean_inc_ref(v_revisionEndpoint_108_);
return v_revisionEndpoint_108_;
}
}
LEAN_EXPORT lean_object* l_Lake_CacheServiceS3Config_revisionEndpoint___proj___redArg___lam__0___boxed(lean_object* v_cfg_109_){
_start:
{
lean_object* v_res_110_; 
v_res_110_ = l_Lake_CacheServiceS3Config_revisionEndpoint___proj___redArg___lam__0(v_cfg_109_);
lean_dec_ref(v_cfg_109_);
return v_res_110_;
}
}
LEAN_EXPORT lean_object* l_Lake_CacheServiceS3Config_revisionEndpoint___proj___redArg___lam__1(lean_object* v_val_111_, lean_object* v_cfg_112_){
_start:
{
lean_object* v_artifactEndpoint_113_; uint8_t v_hasPackageScopes_114_; lean_object* v___x_116_; uint8_t v_isShared_117_; uint8_t v_isSharedCheck_121_; 
v_artifactEndpoint_113_ = lean_ctor_get(v_cfg_112_, 0);
v_hasPackageScopes_114_ = lean_ctor_get_uint8(v_cfg_112_, sizeof(void*)*2);
v_isSharedCheck_121_ = !lean_is_exclusive(v_cfg_112_);
if (v_isSharedCheck_121_ == 0)
{
lean_object* v_unused_122_; 
v_unused_122_ = lean_ctor_get(v_cfg_112_, 1);
lean_dec(v_unused_122_);
v___x_116_ = v_cfg_112_;
v_isShared_117_ = v_isSharedCheck_121_;
goto v_resetjp_115_;
}
else
{
lean_inc(v_artifactEndpoint_113_);
lean_dec(v_cfg_112_);
v___x_116_ = lean_box(0);
v_isShared_117_ = v_isSharedCheck_121_;
goto v_resetjp_115_;
}
v_resetjp_115_:
{
lean_object* v___x_119_; 
if (v_isShared_117_ == 0)
{
lean_ctor_set(v___x_116_, 1, v_val_111_);
v___x_119_ = v___x_116_;
goto v_reusejp_118_;
}
else
{
lean_object* v_reuseFailAlloc_120_; 
v_reuseFailAlloc_120_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v_reuseFailAlloc_120_, 0, v_artifactEndpoint_113_);
lean_ctor_set(v_reuseFailAlloc_120_, 1, v_val_111_);
lean_ctor_set_uint8(v_reuseFailAlloc_120_, sizeof(void*)*2, v_hasPackageScopes_114_);
v___x_119_ = v_reuseFailAlloc_120_;
goto v_reusejp_118_;
}
v_reusejp_118_:
{
return v___x_119_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_CacheServiceS3Config_revisionEndpoint___proj___redArg___lam__2(lean_object* v_f_123_, lean_object* v_cfg_124_){
_start:
{
lean_object* v_artifactEndpoint_125_; lean_object* v_revisionEndpoint_126_; uint8_t v_hasPackageScopes_127_; lean_object* v___x_129_; uint8_t v_isShared_130_; uint8_t v_isSharedCheck_135_; 
v_artifactEndpoint_125_ = lean_ctor_get(v_cfg_124_, 0);
v_revisionEndpoint_126_ = lean_ctor_get(v_cfg_124_, 1);
v_hasPackageScopes_127_ = lean_ctor_get_uint8(v_cfg_124_, sizeof(void*)*2);
v_isSharedCheck_135_ = !lean_is_exclusive(v_cfg_124_);
if (v_isSharedCheck_135_ == 0)
{
v___x_129_ = v_cfg_124_;
v_isShared_130_ = v_isSharedCheck_135_;
goto v_resetjp_128_;
}
else
{
lean_inc(v_revisionEndpoint_126_);
lean_inc(v_artifactEndpoint_125_);
lean_dec(v_cfg_124_);
v___x_129_ = lean_box(0);
v_isShared_130_ = v_isSharedCheck_135_;
goto v_resetjp_128_;
}
v_resetjp_128_:
{
lean_object* v___x_131_; lean_object* v___x_133_; 
v___x_131_ = lean_apply_1(v_f_123_, v_revisionEndpoint_126_);
if (v_isShared_130_ == 0)
{
lean_ctor_set(v___x_129_, 1, v___x_131_);
v___x_133_ = v___x_129_;
goto v_reusejp_132_;
}
else
{
lean_object* v_reuseFailAlloc_134_; 
v_reuseFailAlloc_134_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v_reuseFailAlloc_134_, 0, v_artifactEndpoint_125_);
lean_ctor_set(v_reuseFailAlloc_134_, 1, v___x_131_);
lean_ctor_set_uint8(v_reuseFailAlloc_134_, sizeof(void*)*2, v_hasPackageScopes_127_);
v___x_133_ = v_reuseFailAlloc_134_;
goto v_reusejp_132_;
}
v_reusejp_132_:
{
return v___x_133_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_CacheServiceS3Config_revisionEndpoint___proj___redArg(){
_start:
{
lean_object* v___x_145_; 
v___x_145_ = ((lean_object*)(l_Lake_CacheServiceS3Config_revisionEndpoint___proj___redArg___closed__3));
return v___x_145_;
}
}
LEAN_EXPORT lean_object* l_Lake_CacheServiceS3Config_revisionEndpoint___proj___redArg___boxed(lean_object* v___dummy_146_){
_start:
{
lean_object* v_res_147_; 
v_res_147_ = l_Lake_CacheServiceS3Config_revisionEndpoint___proj___redArg();
return v_res_147_;
}
}
static lean_object* _init_l_Lake_CacheServiceS3Config_revisionEndpoint___proj___closed__0(void){
_start:
{
lean_object* v___x_148_; 
v___x_148_ = l_Lake_CacheServiceS3Config_revisionEndpoint___proj___redArg();
return v___x_148_;
}
}
LEAN_EXPORT lean_object* l_Lake_CacheServiceS3Config_revisionEndpoint___proj(lean_object* v_name_149_){
_start:
{
lean_object* v___x_150_; 
v___x_150_ = lean_obj_once(&l_Lake_CacheServiceS3Config_revisionEndpoint___proj___closed__0, &l_Lake_CacheServiceS3Config_revisionEndpoint___proj___closed__0_once, _init_l_Lake_CacheServiceS3Config_revisionEndpoint___proj___closed__0);
return v___x_150_;
}
}
LEAN_EXPORT lean_object* l_Lake_CacheServiceS3Config_revisionEndpoint___proj___boxed(lean_object* v_name_151_){
_start:
{
lean_object* v_res_152_; 
v_res_152_ = l_Lake_CacheServiceS3Config_revisionEndpoint___proj(v_name_151_);
lean_dec_ref(v_name_151_);
return v_res_152_;
}
}
LEAN_EXPORT lean_object* l_Lake_CacheServiceS3Config_revisionEndpoint_instConfigField___redArg(){
_start:
{
lean_object* v___x_154_; 
v___x_154_ = lean_obj_once(&l_Lake_CacheServiceS3Config_revisionEndpoint___proj___closed__0, &l_Lake_CacheServiceS3Config_revisionEndpoint___proj___closed__0_once, _init_l_Lake_CacheServiceS3Config_revisionEndpoint___proj___closed__0);
return v___x_154_;
}
}
LEAN_EXPORT lean_object* l_Lake_CacheServiceS3Config_revisionEndpoint_instConfigField___redArg___boxed(lean_object* v___dummy_155_){
_start:
{
lean_object* v_res_156_; 
v_res_156_ = l_Lake_CacheServiceS3Config_revisionEndpoint_instConfigField___redArg();
return v_res_156_;
}
}
LEAN_EXPORT lean_object* l_Lake_CacheServiceS3Config_revisionEndpoint_instConfigField(lean_object* v_name_157_){
_start:
{
lean_object* v___x_158_; 
v___x_158_ = lean_obj_once(&l_Lake_CacheServiceS3Config_revisionEndpoint___proj___closed__0, &l_Lake_CacheServiceS3Config_revisionEndpoint___proj___closed__0_once, _init_l_Lake_CacheServiceS3Config_revisionEndpoint___proj___closed__0);
return v___x_158_;
}
}
LEAN_EXPORT lean_object* l_Lake_CacheServiceS3Config_revisionEndpoint_instConfigField___boxed(lean_object* v_name_159_){
_start:
{
lean_object* v_res_160_; 
v_res_160_ = l_Lake_CacheServiceS3Config_revisionEndpoint_instConfigField(v_name_159_);
lean_dec_ref(v_name_159_);
return v_res_160_;
}
}
LEAN_EXPORT uint8_t l_Lake_CacheServiceS3Config_hasPackageScopes___proj___redArg___lam__0(lean_object* v_cfg_161_){
_start:
{
uint8_t v_hasPackageScopes_162_; 
v_hasPackageScopes_162_ = lean_ctor_get_uint8(v_cfg_161_, sizeof(void*)*2);
return v_hasPackageScopes_162_;
}
}
LEAN_EXPORT lean_object* l_Lake_CacheServiceS3Config_hasPackageScopes___proj___redArg___lam__0___boxed(lean_object* v_cfg_163_){
_start:
{
uint8_t v_res_164_; lean_object* v_r_165_; 
v_res_164_ = l_Lake_CacheServiceS3Config_hasPackageScopes___proj___redArg___lam__0(v_cfg_163_);
lean_dec_ref(v_cfg_163_);
v_r_165_ = lean_box(v_res_164_);
return v_r_165_;
}
}
LEAN_EXPORT lean_object* l_Lake_CacheServiceS3Config_hasPackageScopes___proj___redArg___lam__1(uint8_t v_val_166_, lean_object* v_cfg_167_){
_start:
{
lean_object* v_artifactEndpoint_168_; lean_object* v_revisionEndpoint_169_; lean_object* v___x_171_; uint8_t v_isShared_172_; uint8_t v_isSharedCheck_176_; 
v_artifactEndpoint_168_ = lean_ctor_get(v_cfg_167_, 0);
v_revisionEndpoint_169_ = lean_ctor_get(v_cfg_167_, 1);
v_isSharedCheck_176_ = !lean_is_exclusive(v_cfg_167_);
if (v_isSharedCheck_176_ == 0)
{
v___x_171_ = v_cfg_167_;
v_isShared_172_ = v_isSharedCheck_176_;
goto v_resetjp_170_;
}
else
{
lean_inc(v_revisionEndpoint_169_);
lean_inc(v_artifactEndpoint_168_);
lean_dec(v_cfg_167_);
v___x_171_ = lean_box(0);
v_isShared_172_ = v_isSharedCheck_176_;
goto v_resetjp_170_;
}
v_resetjp_170_:
{
lean_object* v___x_174_; 
if (v_isShared_172_ == 0)
{
v___x_174_ = v___x_171_;
goto v_reusejp_173_;
}
else
{
lean_object* v_reuseFailAlloc_175_; 
v_reuseFailAlloc_175_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v_reuseFailAlloc_175_, 0, v_artifactEndpoint_168_);
lean_ctor_set(v_reuseFailAlloc_175_, 1, v_revisionEndpoint_169_);
v___x_174_ = v_reuseFailAlloc_175_;
goto v_reusejp_173_;
}
v_reusejp_173_:
{
lean_ctor_set_uint8(v___x_174_, sizeof(void*)*2, v_val_166_);
return v___x_174_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_CacheServiceS3Config_hasPackageScopes___proj___redArg___lam__1___boxed(lean_object* v_val_177_, lean_object* v_cfg_178_){
_start:
{
uint8_t v_val_45__boxed_179_; lean_object* v_res_180_; 
v_val_45__boxed_179_ = lean_unbox(v_val_177_);
v_res_180_ = l_Lake_CacheServiceS3Config_hasPackageScopes___proj___redArg___lam__1(v_val_45__boxed_179_, v_cfg_178_);
return v_res_180_;
}
}
LEAN_EXPORT lean_object* l_Lake_CacheServiceS3Config_hasPackageScopes___proj___redArg___lam__2(lean_object* v_f_181_, lean_object* v_cfg_182_){
_start:
{
lean_object* v_artifactEndpoint_183_; lean_object* v_revisionEndpoint_184_; uint8_t v_hasPackageScopes_185_; lean_object* v___x_187_; uint8_t v_isShared_188_; uint8_t v_isSharedCheck_195_; 
v_artifactEndpoint_183_ = lean_ctor_get(v_cfg_182_, 0);
v_revisionEndpoint_184_ = lean_ctor_get(v_cfg_182_, 1);
v_hasPackageScopes_185_ = lean_ctor_get_uint8(v_cfg_182_, sizeof(void*)*2);
v_isSharedCheck_195_ = !lean_is_exclusive(v_cfg_182_);
if (v_isSharedCheck_195_ == 0)
{
v___x_187_ = v_cfg_182_;
v_isShared_188_ = v_isSharedCheck_195_;
goto v_resetjp_186_;
}
else
{
lean_inc(v_revisionEndpoint_184_);
lean_inc(v_artifactEndpoint_183_);
lean_dec(v_cfg_182_);
v___x_187_ = lean_box(0);
v_isShared_188_ = v_isSharedCheck_195_;
goto v_resetjp_186_;
}
v_resetjp_186_:
{
lean_object* v___x_189_; lean_object* v___x_190_; lean_object* v___x_192_; 
v___x_189_ = lean_box(v_hasPackageScopes_185_);
v___x_190_ = lean_apply_1(v_f_181_, v___x_189_);
if (v_isShared_188_ == 0)
{
v___x_192_ = v___x_187_;
goto v_reusejp_191_;
}
else
{
lean_object* v_reuseFailAlloc_194_; 
v_reuseFailAlloc_194_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v_reuseFailAlloc_194_, 0, v_artifactEndpoint_183_);
lean_ctor_set(v_reuseFailAlloc_194_, 1, v_revisionEndpoint_184_);
v___x_192_ = v_reuseFailAlloc_194_;
goto v_reusejp_191_;
}
v_reusejp_191_:
{
uint8_t v___x_193_; 
v___x_193_ = lean_unbox(v___x_190_);
lean_ctor_set_uint8(v___x_192_, sizeof(void*)*2, v___x_193_);
return v___x_192_;
}
}
}
}
LEAN_EXPORT uint8_t l_Lake_CacheServiceS3Config_hasPackageScopes___proj___redArg___lam__3(lean_object* v_x_196_){
_start:
{
uint8_t v___x_197_; 
v___x_197_ = 1;
return v___x_197_;
}
}
LEAN_EXPORT lean_object* l_Lake_CacheServiceS3Config_hasPackageScopes___proj___redArg___lam__3___boxed(lean_object* v_x_198_){
_start:
{
uint8_t v_res_199_; lean_object* v_r_200_; 
v_res_199_ = l_Lake_CacheServiceS3Config_hasPackageScopes___proj___redArg___lam__3(v_x_198_);
lean_dec_ref(v_x_198_);
v_r_200_ = lean_box(v_res_199_);
return v_r_200_;
}
}
LEAN_EXPORT lean_object* l_Lake_CacheServiceS3Config_hasPackageScopes___proj___redArg(){
_start:
{
lean_object* v___x_211_; 
v___x_211_ = ((lean_object*)(l_Lake_CacheServiceS3Config_hasPackageScopes___proj___redArg___closed__4));
return v___x_211_;
}
}
LEAN_EXPORT lean_object* l_Lake_CacheServiceS3Config_hasPackageScopes___proj___redArg___boxed(lean_object* v___dummy_212_){
_start:
{
lean_object* v_res_213_; 
v_res_213_ = l_Lake_CacheServiceS3Config_hasPackageScopes___proj___redArg();
return v_res_213_;
}
}
static lean_object* _init_l_Lake_CacheServiceS3Config_hasPackageScopes___proj___closed__0(void){
_start:
{
lean_object* v___x_214_; 
v___x_214_ = l_Lake_CacheServiceS3Config_hasPackageScopes___proj___redArg();
return v___x_214_;
}
}
LEAN_EXPORT lean_object* l_Lake_CacheServiceS3Config_hasPackageScopes___proj(lean_object* v_name_215_){
_start:
{
lean_object* v___x_216_; 
v___x_216_ = lean_obj_once(&l_Lake_CacheServiceS3Config_hasPackageScopes___proj___closed__0, &l_Lake_CacheServiceS3Config_hasPackageScopes___proj___closed__0_once, _init_l_Lake_CacheServiceS3Config_hasPackageScopes___proj___closed__0);
return v___x_216_;
}
}
LEAN_EXPORT lean_object* l_Lake_CacheServiceS3Config_hasPackageScopes___proj___boxed(lean_object* v_name_217_){
_start:
{
lean_object* v_res_218_; 
v_res_218_ = l_Lake_CacheServiceS3Config_hasPackageScopes___proj(v_name_217_);
lean_dec_ref(v_name_217_);
return v_res_218_;
}
}
LEAN_EXPORT lean_object* l_Lake_CacheServiceS3Config_hasPackageScopes_instConfigField___redArg(){
_start:
{
lean_object* v___x_220_; 
v___x_220_ = lean_obj_once(&l_Lake_CacheServiceS3Config_hasPackageScopes___proj___closed__0, &l_Lake_CacheServiceS3Config_hasPackageScopes___proj___closed__0_once, _init_l_Lake_CacheServiceS3Config_hasPackageScopes___proj___closed__0);
return v___x_220_;
}
}
LEAN_EXPORT lean_object* l_Lake_CacheServiceS3Config_hasPackageScopes_instConfigField___redArg___boxed(lean_object* v___dummy_221_){
_start:
{
lean_object* v_res_222_; 
v_res_222_ = l_Lake_CacheServiceS3Config_hasPackageScopes_instConfigField___redArg();
return v_res_222_;
}
}
LEAN_EXPORT lean_object* l_Lake_CacheServiceS3Config_hasPackageScopes_instConfigField(lean_object* v_name_223_){
_start:
{
lean_object* v___x_224_; 
v___x_224_ = lean_obj_once(&l_Lake_CacheServiceS3Config_hasPackageScopes___proj___closed__0, &l_Lake_CacheServiceS3Config_hasPackageScopes___proj___closed__0_once, _init_l_Lake_CacheServiceS3Config_hasPackageScopes___proj___closed__0);
return v___x_224_;
}
}
LEAN_EXPORT lean_object* l_Lake_CacheServiceS3Config_hasPackageScopes_instConfigField___boxed(lean_object* v_name_225_){
_start:
{
lean_object* v_res_226_; 
v_res_226_ = l_Lake_CacheServiceS3Config_hasPackageScopes_instConfigField(v_name_225_);
lean_dec_ref(v_name_225_);
return v_res_226_;
}
}
static lean_object* _init_l_Lake_CacheServiceS3Config___fields___closed__4(void){
_start:
{
lean_object* v___x_236_; lean_object* v___x_237_; lean_object* v___x_238_; 
v___x_236_ = ((lean_object*)(l_Lake_CacheServiceS3Config___fields___closed__3));
v___x_237_ = ((lean_object*)(l_Lake_CacheServiceS3Config___fields___closed__0));
v___x_238_ = lean_array_push(v___x_237_, v___x_236_);
return v___x_238_;
}
}
static lean_object* _init_l_Lake_CacheServiceS3Config___fields___closed__8(void){
_start:
{
lean_object* v___x_246_; lean_object* v___x_247_; lean_object* v___x_248_; 
v___x_246_ = ((lean_object*)(l_Lake_CacheServiceS3Config___fields___closed__7));
v___x_247_ = lean_obj_once(&l_Lake_CacheServiceS3Config___fields___closed__4, &l_Lake_CacheServiceS3Config___fields___closed__4_once, _init_l_Lake_CacheServiceS3Config___fields___closed__4);
v___x_248_ = lean_array_push(v___x_247_, v___x_246_);
return v___x_248_;
}
}
static lean_object* _init_l_Lake_CacheServiceS3Config___fields___closed__12(void){
_start:
{
lean_object* v___x_256_; lean_object* v___x_257_; lean_object* v___x_258_; 
v___x_256_ = ((lean_object*)(l_Lake_CacheServiceS3Config___fields___closed__11));
v___x_257_ = lean_obj_once(&l_Lake_CacheServiceS3Config___fields___closed__8, &l_Lake_CacheServiceS3Config___fields___closed__8_once, _init_l_Lake_CacheServiceS3Config___fields___closed__8);
v___x_258_ = lean_array_push(v___x_257_, v___x_256_);
return v___x_258_;
}
}
static lean_object* _init_l_Lake_CacheServiceS3Config___fields(void){
_start:
{
lean_object* v___x_259_; 
v___x_259_ = lean_obj_once(&l_Lake_CacheServiceS3Config___fields___closed__12, &l_Lake_CacheServiceS3Config___fields___closed__12_once, _init_l_Lake_CacheServiceS3Config___fields___closed__12);
return v___x_259_;
}
}
LEAN_EXPORT lean_object* l_Lake_CacheServiceS3Config_instConfigFields___redArg(){
_start:
{
lean_object* v___x_261_; 
v___x_261_ = l_Lake_CacheServiceS3Config___fields;
return v___x_261_;
}
}
LEAN_EXPORT lean_object* l_Lake_CacheServiceS3Config_instConfigFields___redArg___boxed(lean_object* v___dummy_262_){
_start:
{
lean_object* v_res_263_; 
v_res_263_ = l_Lake_CacheServiceS3Config_instConfigFields___redArg();
return v_res_263_;
}
}
LEAN_EXPORT lean_object* l_Lake_CacheServiceS3Config_instConfigFields(lean_object* v_name_264_){
_start:
{
lean_object* v___x_265_; 
v___x_265_ = l_Lake_CacheServiceS3Config___fields;
return v___x_265_;
}
}
LEAN_EXPORT lean_object* l_Lake_CacheServiceS3Config_instConfigFields___boxed(lean_object* v_name_266_){
_start:
{
lean_object* v_res_267_; 
v_res_267_ = l_Lake_CacheServiceS3Config_instConfigFields(v_name_266_);
lean_dec_ref(v_name_266_);
return v_res_267_;
}
}
LEAN_EXPORT lean_object* l_Lake_CacheServiceS3Config_instConfigInfo___lam__0(lean_object* v_x1_268_, lean_object* v_x2_269_){
_start:
{
lean_object* v_name_270_; lean_object* v___x_271_; 
v_name_270_ = lean_ctor_get(v_x2_269_, 0);
lean_inc(v_name_270_);
v___x_271_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_name_270_, v_x2_269_, v_x1_268_);
return v___x_271_;
}
}
static lean_object* _init_l_Lake_CacheServiceS3Config_instConfigInfo___closed__0(void){
_start:
{
lean_object* v___x_272_; lean_object* v___x_273_; 
v___x_272_ = l_Lake_CacheServiceS3Config___fields;
v___x_273_ = lean_array_get_size(v___x_272_);
return v___x_273_;
}
}
static uint8_t _init_l_Lake_CacheServiceS3Config_instConfigInfo___closed__11(void){
_start:
{
lean_object* v___x_293_; lean_object* v___x_294_; uint8_t v___x_295_; 
v___x_293_ = lean_obj_once(&l_Lake_CacheServiceS3Config_instConfigInfo___closed__0, &l_Lake_CacheServiceS3Config_instConfigInfo___closed__0_once, _init_l_Lake_CacheServiceS3Config_instConfigInfo___closed__0);
v___x_294_ = lean_unsigned_to_nat(0u);
v___x_295_ = lean_nat_dec_lt(v___x_294_, v___x_293_);
return v___x_295_;
}
}
static size_t _init_l_Lake_CacheServiceS3Config_instConfigInfo___closed__13(void){
_start:
{
lean_object* v___x_297_; size_t v___x_298_; 
v___x_297_ = lean_obj_once(&l_Lake_CacheServiceS3Config_instConfigInfo___closed__0, &l_Lake_CacheServiceS3Config_instConfigInfo___closed__0_once, _init_l_Lake_CacheServiceS3Config_instConfigInfo___closed__0);
v___x_298_ = lean_usize_of_nat(v___x_297_);
return v___x_298_;
}
}
static lean_object* _init_l_Lake_CacheServiceS3Config_instConfigInfo___closed__14(void){
_start:
{
lean_object* v___x_299_; size_t v___x_300_; size_t v___x_301_; lean_object* v___x_302_; lean_object* v___f_303_; lean_object* v___x_304_; lean_object* v___x_305_; 
v___x_299_ = lean_box(1);
v___x_300_ = lean_usize_once(&l_Lake_CacheServiceS3Config_instConfigInfo___closed__13, &l_Lake_CacheServiceS3Config_instConfigInfo___closed__13_once, _init_l_Lake_CacheServiceS3Config_instConfigInfo___closed__13);
v___x_301_ = ((size_t)0ULL);
v___x_302_ = l_Lake_CacheServiceS3Config___fields;
v___f_303_ = ((lean_object*)(l_Lake_CacheServiceS3Config_instConfigInfo___closed__12));
v___x_304_ = ((lean_object*)(l_Lake_CacheServiceS3Config_instConfigInfo___closed__10));
v___x_305_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_304_, v___f_303_, v___x_302_, v___x_301_, v___x_300_, v___x_299_);
return v___x_305_;
}
}
static lean_object* _init_l_Lake_CacheServiceS3Config_instConfigInfo(void){
_start:
{
lean_object* v___x_306_; lean_object* v___y_308_; lean_object* v___x_311_; uint8_t v___x_312_; 
v___x_306_ = l_Lake_CacheServiceS3Config___fields;
v___x_311_ = lean_box(1);
v___x_312_ = lean_uint8_once(&l_Lake_CacheServiceS3Config_instConfigInfo___closed__11, &l_Lake_CacheServiceS3Config_instConfigInfo___closed__11_once, _init_l_Lake_CacheServiceS3Config_instConfigInfo___closed__11);
if (v___x_312_ == 0)
{
v___y_308_ = v___x_311_;
goto v___jp_307_;
}
else
{
lean_object* v___x_313_; 
v___x_313_ = lean_obj_once(&l_Lake_CacheServiceS3Config_instConfigInfo___closed__14, &l_Lake_CacheServiceS3Config_instConfigInfo___closed__14_once, _init_l_Lake_CacheServiceS3Config_instConfigInfo___closed__14);
v___y_308_ = v___x_313_;
goto v___jp_307_;
}
v___jp_307_:
{
lean_object* v___x_309_; lean_object* v___x_310_; 
v___x_309_ = lean_unsigned_to_nat(1u);
lean_inc(v___y_308_);
v___x_310_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_310_, 0, v___x_306_);
lean_ctor_set(v___x_310_, 1, v___y_308_);
lean_ctor_set(v___x_310_, 2, v___x_309_);
return v___x_310_;
}
}
}
LEAN_EXPORT lean_struct_o_o_u8 l_Lake_CacheServiceS3Config_instEmptyCollection___redArg___unboxed(){
_start:
{
lean_object* v___x_315_; lean_object* v___f_316_; lean_object* v___f_317_; uint8_t v___f_318_; lean_struct_o_o_u8 v___s_319_; 
v___x_315_ = ((lean_object*)(l_Lake_instInhabitedCacheServiceS3Config_default___redArg___closed__1));
v___f_316_ = lean_ctor_get(v___x_315_, 0);
v___f_317_ = lean_ctor_get(v___x_315_, 1);
v___f_318_ = lean_ctor_get_uint8(v___x_315_, sizeof(void*)*2);
lean_inc_ref(v___f_317_);
lean_inc_ref(v___f_316_);
v___s_319_.f0 = v___f_316_;
v___s_319_.f1 = v___f_317_;
v___s_319_.f2 = v___f_318_;
return v___s_319_;
}
}
LEAN_EXPORT lean_object* l_Lake_CacheServiceS3Config_instEmptyCollection___redArg(){
_start:
{
lean_struct_o_o_u8 v___r_321_; lean_object* v___f_322_; lean_object* v___f_323_; uint8_t v___f_324_; lean_object* v___y_325_; 
v___r_321_ = l_Lake_CacheServiceS3Config_instEmptyCollection___redArg___unboxed();
v___f_322_ = v___r_321_.f0;
v___f_323_ = v___r_321_.f1;
v___f_324_ = v___r_321_.f2;
v___y_325_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___y_325_, 0, v___f_322_);
lean_ctor_set(v___y_325_, 1, v___f_323_);
lean_ctor_set_uint8(v___y_325_, sizeof(void*)*2, v___f_324_);
return v___y_325_;
}
}
LEAN_EXPORT lean_object* l_Lake_CacheServiceS3Config_instEmptyCollection___redArg___unboxed___boxed(lean_object* v___dummy_326_){
_start:
{
lean_struct_o_o_u8 v_res_327_; lean_object* v_r_328_; 
v_res_327_ = l_Lake_CacheServiceS3Config_instEmptyCollection___redArg___unboxed();
v_r_328_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_r_328_, 0, v_res_327_.f0);
lean_ctor_set(v_r_328_, 1, v_res_327_.f1);
lean_ctor_set(v_r_328_, 2, lean_box(v_res_327_.f2));
return v_r_328_;
}
}
LEAN_EXPORT lean_object* l_Lake_CacheServiceS3Config_instEmptyCollection___redArg___boxed(lean_object* v___dummy_329_){
_start:
{
lean_object* v_res_330_; 
v_res_330_ = l_Lake_CacheServiceS3Config_instEmptyCollection___redArg();
return v_res_330_;
}
}
static lean_object* _init_l_Lake_CacheServiceS3Config_instEmptyCollection___closed__0(void){
_start:
{
lean_object* v___x_331_; 
v___x_331_ = l_Lake_CacheServiceS3Config_instEmptyCollection___redArg();
return v___x_331_;
}
}
LEAN_EXPORT lean_object* l_Lake_CacheServiceS3Config_instEmptyCollection(lean_object* v_name_332_){
_start:
{
lean_object* v___x_333_; 
v___x_333_ = lean_obj_once(&l_Lake_CacheServiceS3Config_instEmptyCollection___closed__0, &l_Lake_CacheServiceS3Config_instEmptyCollection___closed__0_once, _init_l_Lake_CacheServiceS3Config_instEmptyCollection___closed__0);
return v___x_333_;
}
}
LEAN_EXPORT lean_object* l_Lake_CacheServiceS3Config_instEmptyCollection___boxed(lean_object* v_name_334_){
_start:
{
lean_object* v_res_335_; 
v_res_335_ = l_Lake_CacheServiceS3Config_instEmptyCollection(v_name_334_);
lean_dec_ref(v_name_334_);
return v_res_335_;
}
}
LEAN_EXPORT lean_object* l_Lake_instInhabitedCacheServiceReservoirConfig_default___redArg(){
_start:
{
lean_object* v___x_337_; 
v___x_337_ = ((lean_object*)(l_Lake_instInhabitedCacheServiceS3Config_default___redArg___closed__0));
return v___x_337_;
}
}
LEAN_EXPORT lean_object* l_Lake_instInhabitedCacheServiceReservoirConfig_default___redArg___boxed(lean_object* v___dummy_338_){
_start:
{
lean_object* v_res_339_; 
v_res_339_ = l_Lake_instInhabitedCacheServiceReservoirConfig_default___redArg();
return v_res_339_;
}
}
LEAN_EXPORT lean_object* l_Lake_instInhabitedCacheServiceReservoirConfig_default(lean_object* v_name_340_){
_start:
{
lean_object* v___x_341_; 
v___x_341_ = ((lean_object*)(l_Lake_instInhabitedCacheServiceS3Config_default___redArg___closed__0));
return v___x_341_;
}
}
LEAN_EXPORT lean_object* l_Lake_instInhabitedCacheServiceReservoirConfig_default___boxed(lean_object* v_name_342_){
_start:
{
lean_object* v_res_343_; 
v_res_343_ = l_Lake_instInhabitedCacheServiceReservoirConfig_default(v_name_342_);
lean_dec_ref(v_name_342_);
return v_res_343_;
}
}
LEAN_EXPORT lean_object* l_Lake_instInhabitedCacheServiceReservoirConfig___redArg(){
_start:
{
lean_object* v___x_345_; 
v___x_345_ = ((lean_object*)(l_Lake_instInhabitedCacheServiceS3Config_default___redArg___closed__0));
return v___x_345_;
}
}
LEAN_EXPORT lean_object* l_Lake_instInhabitedCacheServiceReservoirConfig___redArg___boxed(lean_object* v___dummy_346_){
_start:
{
lean_object* v_res_347_; 
v_res_347_ = l_Lake_instInhabitedCacheServiceReservoirConfig___redArg();
return v_res_347_;
}
}
LEAN_EXPORT lean_object* l_Lake_instInhabitedCacheServiceReservoirConfig(lean_object* v_a_348_){
_start:
{
lean_object* v___x_349_; 
v___x_349_ = ((lean_object*)(l_Lake_instInhabitedCacheServiceS3Config_default___redArg___closed__0));
return v___x_349_;
}
}
LEAN_EXPORT lean_object* l_Lake_instInhabitedCacheServiceReservoirConfig___boxed(lean_object* v_a_350_){
_start:
{
lean_object* v_res_351_; 
v_res_351_ = l_Lake_instInhabitedCacheServiceReservoirConfig(v_a_350_);
lean_dec_ref(v_a_350_);
return v_res_351_;
}
}
LEAN_EXPORT lean_object* l_Lake_CacheServiceReservoirConfig_apiEndpoint___proj___redArg___lam__0(lean_object* v_cfg_352_){
_start:
{
lean_inc_ref(v_cfg_352_);
return v_cfg_352_;
}
}
LEAN_EXPORT lean_object* l_Lake_CacheServiceReservoirConfig_apiEndpoint___proj___redArg___lam__0___boxed(lean_object* v_cfg_353_){
_start:
{
lean_object* v_res_354_; 
v_res_354_ = l_Lake_CacheServiceReservoirConfig_apiEndpoint___proj___redArg___lam__0(v_cfg_353_);
lean_dec_ref(v_cfg_353_);
return v_res_354_;
}
}
LEAN_EXPORT lean_object* l_Lake_CacheServiceReservoirConfig_apiEndpoint___proj___redArg___lam__1(lean_object* v_val_355_, lean_object* v_cfg_356_){
_start:
{
lean_inc_ref(v_val_355_);
return v_val_355_;
}
}
LEAN_EXPORT lean_object* l_Lake_CacheServiceReservoirConfig_apiEndpoint___proj___redArg___lam__1___boxed(lean_object* v_val_357_, lean_object* v_cfg_358_){
_start:
{
lean_object* v_res_359_; 
v_res_359_ = l_Lake_CacheServiceReservoirConfig_apiEndpoint___proj___redArg___lam__1(v_val_357_, v_cfg_358_);
lean_dec_ref(v_cfg_358_);
lean_dec_ref(v_val_357_);
return v_res_359_;
}
}
LEAN_EXPORT lean_object* l_Lake_CacheServiceReservoirConfig_apiEndpoint___proj___redArg___lam__2(lean_object* v_f_360_, lean_object* v_cfg_361_){
_start:
{
lean_object* v___x_362_; 
v___x_362_ = lean_apply_1(v_f_360_, v_cfg_361_);
return v___x_362_;
}
}
LEAN_EXPORT lean_object* l_Lake_CacheServiceReservoirConfig_apiEndpoint___proj___redArg___lam__3(lean_object* v_x_363_){
_start:
{
lean_object* v___x_364_; 
v___x_364_ = ((lean_object*)(l_Lake_instInhabitedCacheServiceS3Config_default___redArg___closed__0));
return v___x_364_;
}
}
LEAN_EXPORT lean_object* l_Lake_CacheServiceReservoirConfig_apiEndpoint___proj___redArg___lam__3___boxed(lean_object* v_x_365_){
_start:
{
lean_object* v_res_366_; 
v_res_366_ = l_Lake_CacheServiceReservoirConfig_apiEndpoint___proj___redArg___lam__3(v_x_365_);
lean_dec_ref(v_x_365_);
return v_res_366_;
}
}
LEAN_EXPORT lean_object* l_Lake_CacheServiceReservoirConfig_apiEndpoint___proj___redArg(){
_start:
{
lean_object* v___x_377_; 
v___x_377_ = ((lean_object*)(l_Lake_CacheServiceReservoirConfig_apiEndpoint___proj___redArg___closed__4));
return v___x_377_;
}
}
LEAN_EXPORT lean_object* l_Lake_CacheServiceReservoirConfig_apiEndpoint___proj___redArg___boxed(lean_object* v___dummy_378_){
_start:
{
lean_object* v_res_379_; 
v_res_379_ = l_Lake_CacheServiceReservoirConfig_apiEndpoint___proj___redArg();
return v_res_379_;
}
}
static lean_object* _init_l_Lake_CacheServiceReservoirConfig_apiEndpoint___proj___closed__0(void){
_start:
{
lean_object* v___x_380_; 
v___x_380_ = l_Lake_CacheServiceReservoirConfig_apiEndpoint___proj___redArg();
return v___x_380_;
}
}
LEAN_EXPORT lean_object* l_Lake_CacheServiceReservoirConfig_apiEndpoint___proj(lean_object* v_name_381_){
_start:
{
lean_object* v___x_382_; 
v___x_382_ = lean_obj_once(&l_Lake_CacheServiceReservoirConfig_apiEndpoint___proj___closed__0, &l_Lake_CacheServiceReservoirConfig_apiEndpoint___proj___closed__0_once, _init_l_Lake_CacheServiceReservoirConfig_apiEndpoint___proj___closed__0);
return v___x_382_;
}
}
LEAN_EXPORT lean_object* l_Lake_CacheServiceReservoirConfig_apiEndpoint___proj___boxed(lean_object* v_name_383_){
_start:
{
lean_object* v_res_384_; 
v_res_384_ = l_Lake_CacheServiceReservoirConfig_apiEndpoint___proj(v_name_383_);
lean_dec_ref(v_name_383_);
return v_res_384_;
}
}
LEAN_EXPORT lean_object* l_Lake_CacheServiceReservoirConfig_apiEndpoint_instConfigField___redArg(){
_start:
{
lean_object* v___x_386_; 
v___x_386_ = lean_obj_once(&l_Lake_CacheServiceReservoirConfig_apiEndpoint___proj___closed__0, &l_Lake_CacheServiceReservoirConfig_apiEndpoint___proj___closed__0_once, _init_l_Lake_CacheServiceReservoirConfig_apiEndpoint___proj___closed__0);
return v___x_386_;
}
}
LEAN_EXPORT lean_object* l_Lake_CacheServiceReservoirConfig_apiEndpoint_instConfigField___redArg___boxed(lean_object* v___dummy_387_){
_start:
{
lean_object* v_res_388_; 
v_res_388_ = l_Lake_CacheServiceReservoirConfig_apiEndpoint_instConfigField___redArg();
return v_res_388_;
}
}
LEAN_EXPORT lean_object* l_Lake_CacheServiceReservoirConfig_apiEndpoint_instConfigField(lean_object* v_name_389_){
_start:
{
lean_object* v___x_390_; 
v___x_390_ = lean_obj_once(&l_Lake_CacheServiceReservoirConfig_apiEndpoint___proj___closed__0, &l_Lake_CacheServiceReservoirConfig_apiEndpoint___proj___closed__0_once, _init_l_Lake_CacheServiceReservoirConfig_apiEndpoint___proj___closed__0);
return v___x_390_;
}
}
LEAN_EXPORT lean_object* l_Lake_CacheServiceReservoirConfig_apiEndpoint_instConfigField___boxed(lean_object* v_name_391_){
_start:
{
lean_object* v_res_392_; 
v_res_392_ = l_Lake_CacheServiceReservoirConfig_apiEndpoint_instConfigField(v_name_391_);
lean_dec_ref(v_name_391_);
return v_res_392_;
}
}
static lean_object* _init_l_Lake_CacheServiceReservoirConfig___fields___closed__3(void){
_start:
{
lean_object* v___x_400_; lean_object* v___x_401_; lean_object* v___x_402_; 
v___x_400_ = ((lean_object*)(l_Lake_CacheServiceReservoirConfig___fields___closed__2));
v___x_401_ = ((lean_object*)(l_Lake_CacheServiceS3Config___fields___closed__0));
v___x_402_ = lean_array_push(v___x_401_, v___x_400_);
return v___x_402_;
}
}
static lean_object* _init_l_Lake_CacheServiceReservoirConfig___fields(void){
_start:
{
lean_object* v___x_403_; 
v___x_403_ = lean_obj_once(&l_Lake_CacheServiceReservoirConfig___fields___closed__3, &l_Lake_CacheServiceReservoirConfig___fields___closed__3_once, _init_l_Lake_CacheServiceReservoirConfig___fields___closed__3);
return v___x_403_;
}
}
LEAN_EXPORT lean_object* l_Lake_CacheServiceReservoirConfig_instConfigFields___redArg(){
_start:
{
lean_object* v___x_405_; 
v___x_405_ = l_Lake_CacheServiceReservoirConfig___fields;
return v___x_405_;
}
}
LEAN_EXPORT lean_object* l_Lake_CacheServiceReservoirConfig_instConfigFields___redArg___boxed(lean_object* v___dummy_406_){
_start:
{
lean_object* v_res_407_; 
v_res_407_ = l_Lake_CacheServiceReservoirConfig_instConfigFields___redArg();
return v_res_407_;
}
}
LEAN_EXPORT lean_object* l_Lake_CacheServiceReservoirConfig_instConfigFields(lean_object* v_name_408_){
_start:
{
lean_object* v___x_409_; 
v___x_409_ = l_Lake_CacheServiceReservoirConfig___fields;
return v___x_409_;
}
}
LEAN_EXPORT lean_object* l_Lake_CacheServiceReservoirConfig_instConfigFields___boxed(lean_object* v_name_410_){
_start:
{
lean_object* v_res_411_; 
v_res_411_ = l_Lake_CacheServiceReservoirConfig_instConfigFields(v_name_410_);
lean_dec_ref(v_name_410_);
return v_res_411_;
}
}
static lean_object* _init_l_Lake_CacheServiceReservoirConfig_instConfigInfo___closed__0(void){
_start:
{
lean_object* v___x_412_; lean_object* v___x_413_; 
v___x_412_ = l_Lake_CacheServiceReservoirConfig___fields;
v___x_413_ = lean_array_get_size(v___x_412_);
return v___x_413_;
}
}
static uint8_t _init_l_Lake_CacheServiceReservoirConfig_instConfigInfo___closed__1(void){
_start:
{
lean_object* v___x_414_; lean_object* v___x_415_; uint8_t v___x_416_; 
v___x_414_ = lean_obj_once(&l_Lake_CacheServiceReservoirConfig_instConfigInfo___closed__0, &l_Lake_CacheServiceReservoirConfig_instConfigInfo___closed__0_once, _init_l_Lake_CacheServiceReservoirConfig_instConfigInfo___closed__0);
v___x_415_ = lean_unsigned_to_nat(0u);
v___x_416_ = lean_nat_dec_lt(v___x_415_, v___x_414_);
return v___x_416_;
}
}
static size_t _init_l_Lake_CacheServiceReservoirConfig_instConfigInfo___closed__2(void){
_start:
{
lean_object* v___x_417_; size_t v___x_418_; 
v___x_417_ = lean_obj_once(&l_Lake_CacheServiceReservoirConfig_instConfigInfo___closed__0, &l_Lake_CacheServiceReservoirConfig_instConfigInfo___closed__0_once, _init_l_Lake_CacheServiceReservoirConfig_instConfigInfo___closed__0);
v___x_418_ = lean_usize_of_nat(v___x_417_);
return v___x_418_;
}
}
static lean_object* _init_l_Lake_CacheServiceReservoirConfig_instConfigInfo___closed__3(void){
_start:
{
lean_object* v___x_419_; size_t v___x_420_; size_t v___x_421_; lean_object* v___x_422_; lean_object* v___f_423_; lean_object* v___x_424_; lean_object* v___x_425_; 
v___x_419_ = lean_box(1);
v___x_420_ = lean_usize_once(&l_Lake_CacheServiceReservoirConfig_instConfigInfo___closed__2, &l_Lake_CacheServiceReservoirConfig_instConfigInfo___closed__2_once, _init_l_Lake_CacheServiceReservoirConfig_instConfigInfo___closed__2);
v___x_421_ = ((size_t)0ULL);
v___x_422_ = l_Lake_CacheServiceReservoirConfig___fields;
v___f_423_ = ((lean_object*)(l_Lake_CacheServiceS3Config_instConfigInfo___closed__12));
v___x_424_ = ((lean_object*)(l_Lake_CacheServiceS3Config_instConfigInfo___closed__10));
v___x_425_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_424_, v___f_423_, v___x_422_, v___x_421_, v___x_420_, v___x_419_);
return v___x_425_;
}
}
static lean_object* _init_l_Lake_CacheServiceReservoirConfig_instConfigInfo(void){
_start:
{
lean_object* v___x_426_; lean_object* v___y_428_; lean_object* v___x_431_; uint8_t v___x_432_; 
v___x_426_ = l_Lake_CacheServiceReservoirConfig___fields;
v___x_431_ = lean_box(1);
v___x_432_ = lean_uint8_once(&l_Lake_CacheServiceReservoirConfig_instConfigInfo___closed__1, &l_Lake_CacheServiceReservoirConfig_instConfigInfo___closed__1_once, _init_l_Lake_CacheServiceReservoirConfig_instConfigInfo___closed__1);
if (v___x_432_ == 0)
{
v___y_428_ = v___x_431_;
goto v___jp_427_;
}
else
{
lean_object* v___x_433_; 
v___x_433_ = lean_obj_once(&l_Lake_CacheServiceReservoirConfig_instConfigInfo___closed__3, &l_Lake_CacheServiceReservoirConfig_instConfigInfo___closed__3_once, _init_l_Lake_CacheServiceReservoirConfig_instConfigInfo___closed__3);
v___y_428_ = v___x_433_;
goto v___jp_427_;
}
v___jp_427_:
{
lean_object* v___x_429_; lean_object* v___x_430_; 
v___x_429_ = lean_unsigned_to_nat(1u);
lean_inc(v___y_428_);
v___x_430_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_430_, 0, v___x_426_);
lean_ctor_set(v___x_430_, 1, v___y_428_);
lean_ctor_set(v___x_430_, 2, v___x_429_);
return v___x_430_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_CacheServiceReservoirConfig_instEmptyCollection___redArg(){
_start:
{
lean_object* v___x_435_; 
v___x_435_ = ((lean_object*)(l_Lake_instInhabitedCacheServiceS3Config_default___redArg___closed__0));
return v___x_435_;
}
}
LEAN_EXPORT lean_object* l_Lake_CacheServiceReservoirConfig_instEmptyCollection___redArg___boxed(lean_object* v___dummy_436_){
_start:
{
lean_object* v_res_437_; 
v_res_437_ = l_Lake_CacheServiceReservoirConfig_instEmptyCollection___redArg();
return v_res_437_;
}
}
LEAN_EXPORT lean_object* l_Lake_CacheServiceReservoirConfig_instEmptyCollection(lean_object* v_name_438_){
_start:
{
lean_object* v___x_439_; 
v___x_439_ = ((lean_object*)(l_Lake_instInhabitedCacheServiceS3Config_default___redArg___closed__0));
return v___x_439_;
}
}
LEAN_EXPORT lean_object* l_Lake_CacheServiceReservoirConfig_instEmptyCollection___boxed(lean_object* v_name_440_){
_start:
{
lean_object* v_res_441_; 
v_res_441_ = l_Lake_CacheServiceReservoirConfig_instEmptyCollection(v_name_440_);
lean_dec_ref(v_name_440_);
return v_res_441_;
}
}
LEAN_EXPORT lean_object* l_Lake_CacheConfig_defaultService___proj___lam__0(lean_object* v_cfg_447_){
_start:
{
lean_object* v_defaultService_448_; 
v_defaultService_448_ = lean_ctor_get(v_cfg_447_, 0);
lean_inc_ref(v_defaultService_448_);
return v_defaultService_448_;
}
}
LEAN_EXPORT lean_object* l_Lake_CacheConfig_defaultService___proj___lam__0___boxed(lean_object* v_cfg_449_){
_start:
{
lean_object* v_res_450_; 
v_res_450_ = l_Lake_CacheConfig_defaultService___proj___lam__0(v_cfg_449_);
lean_dec_ref(v_cfg_449_);
return v_res_450_;
}
}
LEAN_EXPORT lean_object* l_Lake_CacheConfig_defaultService___proj___lam__1(lean_object* v_val_451_, lean_object* v_cfg_452_){
_start:
{
lean_object* v_defaultUploadService_453_; lean_object* v_services_454_; lean_object* v___x_456_; uint8_t v_isShared_457_; uint8_t v_isSharedCheck_461_; 
v_defaultUploadService_453_ = lean_ctor_get(v_cfg_452_, 1);
v_services_454_ = lean_ctor_get(v_cfg_452_, 2);
v_isSharedCheck_461_ = !lean_is_exclusive(v_cfg_452_);
if (v_isSharedCheck_461_ == 0)
{
lean_object* v_unused_462_; 
v_unused_462_ = lean_ctor_get(v_cfg_452_, 0);
lean_dec(v_unused_462_);
v___x_456_ = v_cfg_452_;
v_isShared_457_ = v_isSharedCheck_461_;
goto v_resetjp_455_;
}
else
{
lean_inc(v_services_454_);
lean_inc(v_defaultUploadService_453_);
lean_dec(v_cfg_452_);
v___x_456_ = lean_box(0);
v_isShared_457_ = v_isSharedCheck_461_;
goto v_resetjp_455_;
}
v_resetjp_455_:
{
lean_object* v___x_459_; 
if (v_isShared_457_ == 0)
{
lean_ctor_set(v___x_456_, 0, v_val_451_);
v___x_459_ = v___x_456_;
goto v_reusejp_458_;
}
else
{
lean_object* v_reuseFailAlloc_460_; 
v_reuseFailAlloc_460_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_460_, 0, v_val_451_);
lean_ctor_set(v_reuseFailAlloc_460_, 1, v_defaultUploadService_453_);
lean_ctor_set(v_reuseFailAlloc_460_, 2, v_services_454_);
v___x_459_ = v_reuseFailAlloc_460_;
goto v_reusejp_458_;
}
v_reusejp_458_:
{
return v___x_459_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_CacheConfig_defaultService___proj___lam__2(lean_object* v_f_463_, lean_object* v_cfg_464_){
_start:
{
lean_object* v_defaultService_465_; lean_object* v_defaultUploadService_466_; lean_object* v_services_467_; lean_object* v___x_469_; uint8_t v_isShared_470_; uint8_t v_isSharedCheck_475_; 
v_defaultService_465_ = lean_ctor_get(v_cfg_464_, 0);
v_defaultUploadService_466_ = lean_ctor_get(v_cfg_464_, 1);
v_services_467_ = lean_ctor_get(v_cfg_464_, 2);
v_isSharedCheck_475_ = !lean_is_exclusive(v_cfg_464_);
if (v_isSharedCheck_475_ == 0)
{
v___x_469_ = v_cfg_464_;
v_isShared_470_ = v_isSharedCheck_475_;
goto v_resetjp_468_;
}
else
{
lean_inc(v_services_467_);
lean_inc(v_defaultUploadService_466_);
lean_inc(v_defaultService_465_);
lean_dec(v_cfg_464_);
v___x_469_ = lean_box(0);
v_isShared_470_ = v_isSharedCheck_475_;
goto v_resetjp_468_;
}
v_resetjp_468_:
{
lean_object* v___x_471_; lean_object* v___x_473_; 
v___x_471_ = lean_apply_1(v_f_463_, v_defaultService_465_);
if (v_isShared_470_ == 0)
{
lean_ctor_set(v___x_469_, 0, v___x_471_);
v___x_473_ = v___x_469_;
goto v_reusejp_472_;
}
else
{
lean_object* v_reuseFailAlloc_474_; 
v_reuseFailAlloc_474_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_474_, 0, v___x_471_);
lean_ctor_set(v_reuseFailAlloc_474_, 1, v_defaultUploadService_466_);
lean_ctor_set(v_reuseFailAlloc_474_, 2, v_services_467_);
v___x_473_ = v_reuseFailAlloc_474_;
goto v_reusejp_472_;
}
v_reusejp_472_:
{
return v___x_473_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_CacheConfig_defaultService___proj___lam__3(lean_object* v_x_476_){
_start:
{
lean_object* v___x_477_; 
v___x_477_ = ((lean_object*)(l_Lake_instInhabitedCacheServiceS3Config_default___redArg___closed__0));
return v___x_477_;
}
}
LEAN_EXPORT lean_object* l_Lake_CacheConfig_defaultService___proj___lam__3___boxed(lean_object* v_x_478_){
_start:
{
lean_object* v_res_479_; 
v_res_479_ = l_Lake_CacheConfig_defaultService___proj___lam__3(v_x_478_);
lean_dec_ref(v_x_478_);
return v_res_479_;
}
}
LEAN_EXPORT lean_object* l_Lake_CacheConfig_defaultUploadService___proj___lam__0(lean_object* v_cfg_491_){
_start:
{
lean_object* v_defaultUploadService_492_; 
v_defaultUploadService_492_ = lean_ctor_get(v_cfg_491_, 1);
lean_inc_ref(v_defaultUploadService_492_);
return v_defaultUploadService_492_;
}
}
LEAN_EXPORT lean_object* l_Lake_CacheConfig_defaultUploadService___proj___lam__0___boxed(lean_object* v_cfg_493_){
_start:
{
lean_object* v_res_494_; 
v_res_494_ = l_Lake_CacheConfig_defaultUploadService___proj___lam__0(v_cfg_493_);
lean_dec_ref(v_cfg_493_);
return v_res_494_;
}
}
LEAN_EXPORT lean_object* l_Lake_CacheConfig_defaultUploadService___proj___lam__1(lean_object* v_val_495_, lean_object* v_cfg_496_){
_start:
{
lean_object* v_defaultService_497_; lean_object* v_services_498_; lean_object* v___x_500_; uint8_t v_isShared_501_; uint8_t v_isSharedCheck_505_; 
v_defaultService_497_ = lean_ctor_get(v_cfg_496_, 0);
v_services_498_ = lean_ctor_get(v_cfg_496_, 2);
v_isSharedCheck_505_ = !lean_is_exclusive(v_cfg_496_);
if (v_isSharedCheck_505_ == 0)
{
lean_object* v_unused_506_; 
v_unused_506_ = lean_ctor_get(v_cfg_496_, 1);
lean_dec(v_unused_506_);
v___x_500_ = v_cfg_496_;
v_isShared_501_ = v_isSharedCheck_505_;
goto v_resetjp_499_;
}
else
{
lean_inc(v_services_498_);
lean_inc(v_defaultService_497_);
lean_dec(v_cfg_496_);
v___x_500_ = lean_box(0);
v_isShared_501_ = v_isSharedCheck_505_;
goto v_resetjp_499_;
}
v_resetjp_499_:
{
lean_object* v___x_503_; 
if (v_isShared_501_ == 0)
{
lean_ctor_set(v___x_500_, 1, v_val_495_);
v___x_503_ = v___x_500_;
goto v_reusejp_502_;
}
else
{
lean_object* v_reuseFailAlloc_504_; 
v_reuseFailAlloc_504_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_504_, 0, v_defaultService_497_);
lean_ctor_set(v_reuseFailAlloc_504_, 1, v_val_495_);
lean_ctor_set(v_reuseFailAlloc_504_, 2, v_services_498_);
v___x_503_ = v_reuseFailAlloc_504_;
goto v_reusejp_502_;
}
v_reusejp_502_:
{
return v___x_503_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_CacheConfig_defaultUploadService___proj___lam__2(lean_object* v_f_507_, lean_object* v_cfg_508_){
_start:
{
lean_object* v_defaultService_509_; lean_object* v_defaultUploadService_510_; lean_object* v_services_511_; lean_object* v___x_513_; uint8_t v_isShared_514_; uint8_t v_isSharedCheck_519_; 
v_defaultService_509_ = lean_ctor_get(v_cfg_508_, 0);
v_defaultUploadService_510_ = lean_ctor_get(v_cfg_508_, 1);
v_services_511_ = lean_ctor_get(v_cfg_508_, 2);
v_isSharedCheck_519_ = !lean_is_exclusive(v_cfg_508_);
if (v_isSharedCheck_519_ == 0)
{
v___x_513_ = v_cfg_508_;
v_isShared_514_ = v_isSharedCheck_519_;
goto v_resetjp_512_;
}
else
{
lean_inc(v_services_511_);
lean_inc(v_defaultUploadService_510_);
lean_inc(v_defaultService_509_);
lean_dec(v_cfg_508_);
v___x_513_ = lean_box(0);
v_isShared_514_ = v_isSharedCheck_519_;
goto v_resetjp_512_;
}
v_resetjp_512_:
{
lean_object* v___x_515_; lean_object* v___x_517_; 
v___x_515_ = lean_apply_1(v_f_507_, v_defaultUploadService_510_);
if (v_isShared_514_ == 0)
{
lean_ctor_set(v___x_513_, 1, v___x_515_);
v___x_517_ = v___x_513_;
goto v_reusejp_516_;
}
else
{
lean_object* v_reuseFailAlloc_518_; 
v_reuseFailAlloc_518_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_518_, 0, v_defaultService_509_);
lean_ctor_set(v_reuseFailAlloc_518_, 1, v___x_515_);
lean_ctor_set(v_reuseFailAlloc_518_, 2, v_services_511_);
v___x_517_ = v_reuseFailAlloc_518_;
goto v_reusejp_516_;
}
v_reusejp_516_:
{
return v___x_517_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_CacheConfig_services___proj___lam__0(lean_object* v_cfg_530_){
_start:
{
lean_object* v_services_531_; 
v_services_531_ = lean_ctor_get(v_cfg_530_, 2);
lean_inc(v_services_531_);
return v_services_531_;
}
}
LEAN_EXPORT lean_object* l_Lake_CacheConfig_services___proj___lam__0___boxed(lean_object* v_cfg_532_){
_start:
{
lean_object* v_res_533_; 
v_res_533_ = l_Lake_CacheConfig_services___proj___lam__0(v_cfg_532_);
lean_dec_ref(v_cfg_532_);
return v_res_533_;
}
}
LEAN_EXPORT lean_object* l_Lake_CacheConfig_services___proj___lam__1(lean_object* v_val_534_, lean_object* v_cfg_535_){
_start:
{
lean_object* v_defaultService_536_; lean_object* v_defaultUploadService_537_; lean_object* v___x_539_; uint8_t v_isShared_540_; uint8_t v_isSharedCheck_544_; 
v_defaultService_536_ = lean_ctor_get(v_cfg_535_, 0);
v_defaultUploadService_537_ = lean_ctor_get(v_cfg_535_, 1);
v_isSharedCheck_544_ = !lean_is_exclusive(v_cfg_535_);
if (v_isSharedCheck_544_ == 0)
{
lean_object* v_unused_545_; 
v_unused_545_ = lean_ctor_get(v_cfg_535_, 2);
lean_dec(v_unused_545_);
v___x_539_ = v_cfg_535_;
v_isShared_540_ = v_isSharedCheck_544_;
goto v_resetjp_538_;
}
else
{
lean_inc(v_defaultUploadService_537_);
lean_inc(v_defaultService_536_);
lean_dec(v_cfg_535_);
v___x_539_ = lean_box(0);
v_isShared_540_ = v_isSharedCheck_544_;
goto v_resetjp_538_;
}
v_resetjp_538_:
{
lean_object* v___x_542_; 
if (v_isShared_540_ == 0)
{
lean_ctor_set(v___x_539_, 2, v_val_534_);
v___x_542_ = v___x_539_;
goto v_reusejp_541_;
}
else
{
lean_object* v_reuseFailAlloc_543_; 
v_reuseFailAlloc_543_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_543_, 0, v_defaultService_536_);
lean_ctor_set(v_reuseFailAlloc_543_, 1, v_defaultUploadService_537_);
lean_ctor_set(v_reuseFailAlloc_543_, 2, v_val_534_);
v___x_542_ = v_reuseFailAlloc_543_;
goto v_reusejp_541_;
}
v_reusejp_541_:
{
return v___x_542_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_CacheConfig_services___proj___lam__2(lean_object* v_f_546_, lean_object* v_cfg_547_){
_start:
{
lean_object* v_defaultService_548_; lean_object* v_defaultUploadService_549_; lean_object* v_services_550_; lean_object* v___x_552_; uint8_t v_isShared_553_; uint8_t v_isSharedCheck_558_; 
v_defaultService_548_ = lean_ctor_get(v_cfg_547_, 0);
v_defaultUploadService_549_ = lean_ctor_get(v_cfg_547_, 1);
v_services_550_ = lean_ctor_get(v_cfg_547_, 2);
v_isSharedCheck_558_ = !lean_is_exclusive(v_cfg_547_);
if (v_isSharedCheck_558_ == 0)
{
v___x_552_ = v_cfg_547_;
v_isShared_553_ = v_isSharedCheck_558_;
goto v_resetjp_551_;
}
else
{
lean_inc(v_services_550_);
lean_inc(v_defaultUploadService_549_);
lean_inc(v_defaultService_548_);
lean_dec(v_cfg_547_);
v___x_552_ = lean_box(0);
v_isShared_553_ = v_isSharedCheck_558_;
goto v_resetjp_551_;
}
v_resetjp_551_:
{
lean_object* v___x_554_; lean_object* v___x_556_; 
v___x_554_ = lean_apply_1(v_f_546_, v_services_550_);
if (v_isShared_553_ == 0)
{
lean_ctor_set(v___x_552_, 2, v___x_554_);
v___x_556_ = v___x_552_;
goto v_reusejp_555_;
}
else
{
lean_object* v_reuseFailAlloc_557_; 
v_reuseFailAlloc_557_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_557_, 0, v_defaultService_548_);
lean_ctor_set(v_reuseFailAlloc_557_, 1, v_defaultUploadService_549_);
lean_ctor_set(v_reuseFailAlloc_557_, 2, v___x_554_);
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
LEAN_EXPORT lean_object* l_Lake_CacheConfig_services___proj___lam__3(lean_object* v_x_559_){
_start:
{
lean_object* v___x_560_; 
v___x_560_ = lean_box(1);
return v___x_560_;
}
}
LEAN_EXPORT lean_object* l_Lake_CacheConfig_services___proj___lam__3___boxed(lean_object* v_x_561_){
_start:
{
lean_object* v_res_562_; 
v_res_562_ = l_Lake_CacheConfig_services___proj___lam__3(v_x_561_);
lean_dec_ref(v_x_561_);
return v_res_562_;
}
}
static lean_object* _init_l_Lake_CacheConfig___fields___closed__3(void){
_start:
{
lean_object* v___x_581_; lean_object* v___x_582_; lean_object* v___x_583_; 
v___x_581_ = ((lean_object*)(l_Lake_CacheConfig___fields___closed__2));
v___x_582_ = ((lean_object*)(l_Lake_CacheServiceS3Config___fields___closed__0));
v___x_583_ = lean_array_push(v___x_582_, v___x_581_);
return v___x_583_;
}
}
static lean_object* _init_l_Lake_CacheConfig___fields___closed__7(void){
_start:
{
lean_object* v___x_591_; lean_object* v___x_592_; lean_object* v___x_593_; 
v___x_591_ = ((lean_object*)(l_Lake_CacheConfig___fields___closed__6));
v___x_592_ = lean_obj_once(&l_Lake_CacheConfig___fields___closed__3, &l_Lake_CacheConfig___fields___closed__3_once, _init_l_Lake_CacheConfig___fields___closed__3);
v___x_593_ = lean_array_push(v___x_592_, v___x_591_);
return v___x_593_;
}
}
static lean_object* _init_l_Lake_CacheConfig___fields___closed__13(void){
_start:
{
lean_object* v___x_605_; lean_object* v___x_606_; lean_object* v___x_607_; 
v___x_605_ = ((lean_object*)(l_Lake_CacheConfig___fields___closed__12));
v___x_606_ = lean_obj_once(&l_Lake_CacheConfig___fields___closed__7, &l_Lake_CacheConfig___fields___closed__7_once, _init_l_Lake_CacheConfig___fields___closed__7);
v___x_607_ = lean_array_push(v___x_606_, v___x_605_);
return v___x_607_;
}
}
static lean_object* _init_l_Lake_CacheConfig___fields(void){
_start:
{
lean_object* v___x_608_; 
v___x_608_ = lean_obj_once(&l_Lake_CacheConfig___fields___closed__13, &l_Lake_CacheConfig___fields___closed__13_once, _init_l_Lake_CacheConfig___fields___closed__13);
return v___x_608_;
}
}
static lean_object* _init_l_Lake_CacheConfig_instConfigFields(void){
_start:
{
lean_object* v___x_609_; 
v___x_609_ = l_Lake_CacheConfig___fields;
return v___x_609_;
}
}
static lean_object* _init_l_Lake_CacheConfig_instConfigInfo___closed__0(void){
_start:
{
lean_object* v___x_610_; lean_object* v___x_611_; 
v___x_610_ = l_Lake_CacheConfig___fields;
v___x_611_ = lean_array_get_size(v___x_610_);
return v___x_611_;
}
}
static uint8_t _init_l_Lake_CacheConfig_instConfigInfo___closed__1(void){
_start:
{
lean_object* v___x_612_; lean_object* v___x_613_; uint8_t v___x_614_; 
v___x_612_ = lean_obj_once(&l_Lake_CacheConfig_instConfigInfo___closed__0, &l_Lake_CacheConfig_instConfigInfo___closed__0_once, _init_l_Lake_CacheConfig_instConfigInfo___closed__0);
v___x_613_ = lean_unsigned_to_nat(0u);
v___x_614_ = lean_nat_dec_lt(v___x_613_, v___x_612_);
return v___x_614_;
}
}
static lean_object* _init_l_Lake_CacheConfig_instConfigInfo___closed__2(void){
_start:
{
lean_object* v___x_615_; lean_object* v___x_616_; lean_object* v___x_617_; lean_object* v___x_618_; 
v___x_615_ = lean_unsigned_to_nat(0u);
v___x_616_ = lean_box(1);
v___x_617_ = l_Lake_CacheConfig___fields;
v___x_618_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_618_, 0, v___x_617_);
lean_ctor_set(v___x_618_, 1, v___x_616_);
lean_ctor_set(v___x_618_, 2, v___x_615_);
return v___x_618_;
}
}
static size_t _init_l_Lake_CacheConfig_instConfigInfo___closed__3(void){
_start:
{
lean_object* v___x_619_; size_t v___x_620_; 
v___x_619_ = lean_obj_once(&l_Lake_CacheConfig_instConfigInfo___closed__0, &l_Lake_CacheConfig_instConfigInfo___closed__0_once, _init_l_Lake_CacheConfig_instConfigInfo___closed__0);
v___x_620_ = lean_usize_of_nat(v___x_619_);
return v___x_620_;
}
}
static lean_object* _init_l_Lake_CacheConfig_instConfigInfo___closed__4(void){
_start:
{
lean_object* v___x_621_; size_t v___x_622_; size_t v___x_623_; lean_object* v___x_624_; lean_object* v___f_625_; lean_object* v___x_626_; lean_object* v___x_627_; 
v___x_621_ = lean_box(1);
v___x_622_ = lean_usize_once(&l_Lake_CacheConfig_instConfigInfo___closed__3, &l_Lake_CacheConfig_instConfigInfo___closed__3_once, _init_l_Lake_CacheConfig_instConfigInfo___closed__3);
v___x_623_ = ((size_t)0ULL);
v___x_624_ = l_Lake_CacheConfig___fields;
v___f_625_ = ((lean_object*)(l_Lake_CacheServiceS3Config_instConfigInfo___closed__12));
v___x_626_ = ((lean_object*)(l_Lake_CacheServiceS3Config_instConfigInfo___closed__10));
v___x_627_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_626_, v___f_625_, v___x_624_, v___x_623_, v___x_622_, v___x_621_);
return v___x_627_;
}
}
static lean_object* _init_l_Lake_CacheConfig_instConfigInfo___closed__5(void){
_start:
{
lean_object* v___x_628_; lean_object* v___x_629_; lean_object* v___x_630_; lean_object* v___x_631_; 
v___x_628_ = lean_unsigned_to_nat(0u);
v___x_629_ = lean_obj_once(&l_Lake_CacheConfig_instConfigInfo___closed__4, &l_Lake_CacheConfig_instConfigInfo___closed__4_once, _init_l_Lake_CacheConfig_instConfigInfo___closed__4);
v___x_630_ = l_Lake_CacheConfig___fields;
v___x_631_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_631_, 0, v___x_630_);
lean_ctor_set(v___x_631_, 1, v___x_629_);
lean_ctor_set(v___x_631_, 2, v___x_628_);
return v___x_631_;
}
}
static lean_object* _init_l_Lake_CacheConfig_instConfigInfo(void){
_start:
{
uint8_t v___x_632_; 
v___x_632_ = lean_uint8_once(&l_Lake_CacheConfig_instConfigInfo___closed__1, &l_Lake_CacheConfig_instConfigInfo___closed__1_once, _init_l_Lake_CacheConfig_instConfigInfo___closed__1);
if (v___x_632_ == 0)
{
lean_object* v___x_633_; 
v___x_633_ = lean_obj_once(&l_Lake_CacheConfig_instConfigInfo___closed__2, &l_Lake_CacheConfig_instConfigInfo___closed__2_once, _init_l_Lake_CacheConfig_instConfigInfo___closed__2);
return v___x_633_;
}
else
{
lean_object* v___x_634_; 
v___x_634_ = lean_obj_once(&l_Lake_CacheConfig_instConfigInfo___closed__5, &l_Lake_CacheConfig_instConfigInfo___closed__5_once, _init_l_Lake_CacheConfig_instConfigInfo___closed__5);
return v___x_634_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_LakeConfig_cache___proj___lam__0(lean_object* v_cfg_638_){
_start:
{
lean_inc_ref(v_cfg_638_);
return v_cfg_638_;
}
}
LEAN_EXPORT lean_object* l_Lake_LakeConfig_cache___proj___lam__0___boxed(lean_object* v_cfg_639_){
_start:
{
lean_object* v_res_640_; 
v_res_640_ = l_Lake_LakeConfig_cache___proj___lam__0(v_cfg_639_);
lean_dec_ref(v_cfg_639_);
return v_res_640_;
}
}
LEAN_EXPORT lean_object* l_Lake_LakeConfig_cache___proj___lam__1(lean_object* v_val_641_, lean_object* v_cfg_642_){
_start:
{
lean_inc_ref(v_val_641_);
return v_val_641_;
}
}
LEAN_EXPORT lean_object* l_Lake_LakeConfig_cache___proj___lam__1___boxed(lean_object* v_val_643_, lean_object* v_cfg_644_){
_start:
{
lean_object* v_res_645_; 
v_res_645_ = l_Lake_LakeConfig_cache___proj___lam__1(v_val_643_, v_cfg_644_);
lean_dec_ref(v_cfg_644_);
lean_dec_ref(v_val_643_);
return v_res_645_;
}
}
LEAN_EXPORT lean_object* l_Lake_LakeConfig_cache___proj___lam__2(lean_object* v_f_646_, lean_object* v_cfg_647_){
_start:
{
lean_object* v___x_648_; 
v___x_648_ = lean_apply_1(v_f_646_, v_cfg_647_);
return v___x_648_;
}
}
LEAN_EXPORT lean_object* l_Lake_LakeConfig_cache___proj___lam__3(lean_object* v_x_649_){
_start:
{
lean_object* v___x_650_; 
v___x_650_ = ((lean_object*)(l_Lake_instInhabitedCacheConfig_default___closed__0));
return v___x_650_;
}
}
LEAN_EXPORT lean_object* l_Lake_LakeConfig_cache___proj___lam__3___boxed(lean_object* v_x_651_){
_start:
{
lean_object* v_res_652_; 
v_res_652_ = l_Lake_LakeConfig_cache___proj___lam__3(v_x_651_);
lean_dec_ref(v_x_651_);
return v_res_652_;
}
}
static lean_object* _init_l_Lake_LakeConfig___fields___closed__3(void){
_start:
{
lean_object* v___x_671_; lean_object* v___x_672_; lean_object* v___x_673_; 
v___x_671_ = ((lean_object*)(l_Lake_LakeConfig___fields___closed__2));
v___x_672_ = ((lean_object*)(l_Lake_CacheServiceS3Config___fields___closed__0));
v___x_673_ = lean_array_push(v___x_672_, v___x_671_);
return v___x_673_;
}
}
static lean_object* _init_l_Lake_LakeConfig___fields(void){
_start:
{
lean_object* v___x_674_; 
v___x_674_ = lean_obj_once(&l_Lake_LakeConfig___fields___closed__3, &l_Lake_LakeConfig___fields___closed__3_once, _init_l_Lake_LakeConfig___fields___closed__3);
return v___x_674_;
}
}
static lean_object* _init_l_Lake_LakeConfig_instConfigFields(void){
_start:
{
lean_object* v___x_675_; 
v___x_675_ = l_Lake_LakeConfig___fields;
return v___x_675_;
}
}
static lean_object* _init_l_Lake_LakeConfig_instConfigInfo___closed__0(void){
_start:
{
lean_object* v___x_676_; lean_object* v___x_677_; 
v___x_676_ = l_Lake_LakeConfig___fields;
v___x_677_ = lean_array_get_size(v___x_676_);
return v___x_677_;
}
}
static uint8_t _init_l_Lake_LakeConfig_instConfigInfo___closed__1(void){
_start:
{
lean_object* v___x_678_; lean_object* v___x_679_; uint8_t v___x_680_; 
v___x_678_ = lean_obj_once(&l_Lake_LakeConfig_instConfigInfo___closed__0, &l_Lake_LakeConfig_instConfigInfo___closed__0_once, _init_l_Lake_LakeConfig_instConfigInfo___closed__0);
v___x_679_ = lean_unsigned_to_nat(0u);
v___x_680_ = lean_nat_dec_lt(v___x_679_, v___x_678_);
return v___x_680_;
}
}
static lean_object* _init_l_Lake_LakeConfig_instConfigInfo___closed__2(void){
_start:
{
lean_object* v___x_681_; lean_object* v___x_682_; lean_object* v___x_683_; lean_object* v___x_684_; 
v___x_681_ = lean_unsigned_to_nat(0u);
v___x_682_ = lean_box(1);
v___x_683_ = l_Lake_LakeConfig___fields;
v___x_684_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_684_, 0, v___x_683_);
lean_ctor_set(v___x_684_, 1, v___x_682_);
lean_ctor_set(v___x_684_, 2, v___x_681_);
return v___x_684_;
}
}
static size_t _init_l_Lake_LakeConfig_instConfigInfo___closed__3(void){
_start:
{
lean_object* v___x_685_; size_t v___x_686_; 
v___x_685_ = lean_obj_once(&l_Lake_LakeConfig_instConfigInfo___closed__0, &l_Lake_LakeConfig_instConfigInfo___closed__0_once, _init_l_Lake_LakeConfig_instConfigInfo___closed__0);
v___x_686_ = lean_usize_of_nat(v___x_685_);
return v___x_686_;
}
}
static lean_object* _init_l_Lake_LakeConfig_instConfigInfo___closed__4(void){
_start:
{
lean_object* v___x_687_; size_t v___x_688_; size_t v___x_689_; lean_object* v___x_690_; lean_object* v___f_691_; lean_object* v___x_692_; lean_object* v___x_693_; 
v___x_687_ = lean_box(1);
v___x_688_ = lean_usize_once(&l_Lake_LakeConfig_instConfigInfo___closed__3, &l_Lake_LakeConfig_instConfigInfo___closed__3_once, _init_l_Lake_LakeConfig_instConfigInfo___closed__3);
v___x_689_ = ((size_t)0ULL);
v___x_690_ = l_Lake_LakeConfig___fields;
v___f_691_ = ((lean_object*)(l_Lake_CacheServiceS3Config_instConfigInfo___closed__12));
v___x_692_ = ((lean_object*)(l_Lake_CacheServiceS3Config_instConfigInfo___closed__10));
v___x_693_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_692_, v___f_691_, v___x_690_, v___x_689_, v___x_688_, v___x_687_);
return v___x_693_;
}
}
static lean_object* _init_l_Lake_LakeConfig_instConfigInfo___closed__5(void){
_start:
{
lean_object* v___x_694_; lean_object* v___x_695_; lean_object* v___x_696_; lean_object* v___x_697_; 
v___x_694_ = lean_unsigned_to_nat(0u);
v___x_695_ = lean_obj_once(&l_Lake_LakeConfig_instConfigInfo___closed__4, &l_Lake_LakeConfig_instConfigInfo___closed__4_once, _init_l_Lake_LakeConfig_instConfigInfo___closed__4);
v___x_696_ = l_Lake_LakeConfig___fields;
v___x_697_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_697_, 0, v___x_696_);
lean_ctor_set(v___x_697_, 1, v___x_695_);
lean_ctor_set(v___x_697_, 2, v___x_694_);
return v___x_697_;
}
}
static lean_object* _init_l_Lake_LakeConfig_instConfigInfo(void){
_start:
{
uint8_t v___x_698_; 
v___x_698_ = lean_uint8_once(&l_Lake_LakeConfig_instConfigInfo___closed__1, &l_Lake_LakeConfig_instConfigInfo___closed__1_once, _init_l_Lake_LakeConfig_instConfigInfo___closed__1);
if (v___x_698_ == 0)
{
lean_object* v___x_699_; 
v___x_699_ = lean_obj_once(&l_Lake_LakeConfig_instConfigInfo___closed__2, &l_Lake_LakeConfig_instConfigInfo___closed__2_once, _init_l_Lake_LakeConfig_instConfigInfo___closed__2);
return v___x_699_;
}
else
{
lean_object* v___x_700_; 
v___x_700_ = lean_obj_once(&l_Lake_LakeConfig_instConfigInfo___closed__5, &l_Lake_LakeConfig_instConfigInfo___closed__5_once, _init_l_Lake_LakeConfig_instConfigInfo___closed__5);
return v___x_700_;
}
}
}
lean_object* runtime_initialize_Lake_Config_Cache(uint8_t builtin);
lean_object* runtime_initialize_Lake_Config_MetaClasses(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_Config_LakeConfig(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Lake_Config_Cache(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Config_MetaClasses(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lake_CacheServiceS3Config___fields = _init_l_Lake_CacheServiceS3Config___fields();
lean_mark_persistent(l_Lake_CacheServiceS3Config___fields);
l_Lake_CacheServiceS3Config_instConfigInfo = _init_l_Lake_CacheServiceS3Config_instConfigInfo();
lean_mark_persistent(l_Lake_CacheServiceS3Config_instConfigInfo);
l_Lake_CacheServiceReservoirConfig___fields = _init_l_Lake_CacheServiceReservoirConfig___fields();
lean_mark_persistent(l_Lake_CacheServiceReservoirConfig___fields);
l_Lake_CacheServiceReservoirConfig_instConfigInfo = _init_l_Lake_CacheServiceReservoirConfig_instConfigInfo();
lean_mark_persistent(l_Lake_CacheServiceReservoirConfig_instConfigInfo);
l_Lake_CacheConfig___fields = _init_l_Lake_CacheConfig___fields();
lean_mark_persistent(l_Lake_CacheConfig___fields);
l_Lake_CacheConfig_instConfigFields = _init_l_Lake_CacheConfig_instConfigFields();
lean_mark_persistent(l_Lake_CacheConfig_instConfigFields);
l_Lake_CacheConfig_instConfigInfo = _init_l_Lake_CacheConfig_instConfigInfo();
lean_mark_persistent(l_Lake_CacheConfig_instConfigInfo);
l_Lake_LakeConfig___fields = _init_l_Lake_LakeConfig___fields();
lean_mark_persistent(l_Lake_LakeConfig___fields);
l_Lake_LakeConfig_instConfigFields = _init_l_Lake_LakeConfig_instConfigFields();
lean_mark_persistent(l_Lake_LakeConfig_instConfigFields);
l_Lake_LakeConfig_instConfigInfo = _init_l_Lake_LakeConfig_instConfigInfo();
lean_mark_persistent(l_Lake_LakeConfig_instConfigInfo);
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* runtime_initialize_Lake_Config_Meta(uint8_t builtin);
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_Config_LakeConfig(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
res = runtime_initialize_Lake_Config_Meta(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lake_Config_Cache(uint8_t builtin);
lean_object* initialize_Lake_Config_MetaClasses(uint8_t builtin);
lean_object* initialize_Lake_Config_Meta(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_Config_LakeConfig(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lake_Config_Cache(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Config_MetaClasses(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Config_Meta(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Config_LakeConfig(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_Config_LakeConfig(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_Config_LakeConfig(builtin);
}
#ifdef __cplusplus
}
#endif
