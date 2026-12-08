// Lean compiler output
// Module: Lake.Config.InputFileConfig
// Imports: public import Lake.Config.Pattern public import Lake.Config.MetaClasses public import Init.Data.ToString.Name meta import all Lake.Config.Meta import Lake.Config.Meta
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
typedef struct lean_struct_o_u8 { lean_object* f0; uint8_t f1; } lean_struct_o_u8;
typedef struct lean_struct_o_u8_o { lean_object* f0; uint8_t f1; lean_object* f2; } lean_struct_o_u8_o;
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Lake_Pattern_star___redArg();
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Lean_Name_toString(lean_object*, uint8_t);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_InputFileConfig_path___proj___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_InputFileConfig_path___proj___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_InputFileConfig_path___proj___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_InputFileConfig_path___proj___lam__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_InputFileConfig_path___proj___lam__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_InputFileConfig_path___proj___lam__3___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_InputFileConfig_path___proj___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_InputFileConfig_path___proj___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_InputFileConfig_path___proj___closed__0 = (const lean_object*)&l_Lake_InputFileConfig_path___proj___closed__0_value;
static const lean_closure_object l_Lake_InputFileConfig_path___proj___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_InputFileConfig_path___proj___lam__1, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_InputFileConfig_path___proj___closed__1 = (const lean_object*)&l_Lake_InputFileConfig_path___proj___closed__1_value;
static const lean_closure_object l_Lake_InputFileConfig_path___proj___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_InputFileConfig_path___proj___lam__2, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_InputFileConfig_path___proj___closed__2 = (const lean_object*)&l_Lake_InputFileConfig_path___proj___closed__2_value;
LEAN_EXPORT lean_object* l_Lake_InputFileConfig_path___proj(lean_object*);
LEAN_EXPORT lean_object* l_Lake_InputFileConfig_path_instConfigField(lean_object*);
LEAN_EXPORT uint8_t l_Lake_InputFileConfig_text___proj___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_InputFileConfig_text___proj___redArg___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_InputFileConfig_text___proj___redArg___lam__1(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_InputFileConfig_text___proj___redArg___lam__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_InputFileConfig_text___proj___redArg___lam__2(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_InputFileConfig_text___proj___redArg___lam__3(lean_object*);
LEAN_EXPORT lean_object* l_Lake_InputFileConfig_text___proj___redArg___lam__3___boxed(lean_object*);
static const lean_closure_object l_Lake_InputFileConfig_text___proj___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_InputFileConfig_text___proj___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_InputFileConfig_text___proj___redArg___closed__0 = (const lean_object*)&l_Lake_InputFileConfig_text___proj___redArg___closed__0_value;
static const lean_closure_object l_Lake_InputFileConfig_text___proj___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_InputFileConfig_text___proj___redArg___lam__1___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_InputFileConfig_text___proj___redArg___closed__1 = (const lean_object*)&l_Lake_InputFileConfig_text___proj___redArg___closed__1_value;
static const lean_closure_object l_Lake_InputFileConfig_text___proj___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_InputFileConfig_text___proj___redArg___lam__2, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_InputFileConfig_text___proj___redArg___closed__2 = (const lean_object*)&l_Lake_InputFileConfig_text___proj___redArg___closed__2_value;
static const lean_closure_object l_Lake_InputFileConfig_text___proj___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_InputFileConfig_text___proj___redArg___lam__3___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_InputFileConfig_text___proj___redArg___closed__3 = (const lean_object*)&l_Lake_InputFileConfig_text___proj___redArg___closed__3_value;
static const lean_ctor_object l_Lake_InputFileConfig_text___proj___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_InputFileConfig_text___proj___redArg___closed__0_value),((lean_object*)&l_Lake_InputFileConfig_text___proj___redArg___closed__1_value),((lean_object*)&l_Lake_InputFileConfig_text___proj___redArg___closed__2_value),((lean_object*)&l_Lake_InputFileConfig_text___proj___redArg___closed__3_value)}};
static const lean_object* l_Lake_InputFileConfig_text___proj___redArg___closed__4 = (const lean_object*)&l_Lake_InputFileConfig_text___proj___redArg___closed__4_value;
LEAN_EXPORT lean_object* l_Lake_InputFileConfig_text___proj___redArg();
LEAN_EXPORT lean_object* l_Lake_InputFileConfig_text___proj___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lake_InputFileConfig_text___proj___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_InputFileConfig_text___proj___closed__0;
LEAN_EXPORT lean_object* l_Lake_InputFileConfig_text___proj(lean_object*);
LEAN_EXPORT lean_object* l_Lake_InputFileConfig_text___proj___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_InputFileConfig_text_instConfigField___redArg();
LEAN_EXPORT lean_object* l_Lake_InputFileConfig_text_instConfigField___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_InputFileConfig_text_instConfigField(lean_object*);
LEAN_EXPORT lean_object* l_Lake_InputFileConfig_text_instConfigField___boxed(lean_object*);
static const lean_array_object l_Lake_InputFileConfig___fields___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_InputFileConfig___fields___closed__0 = (const lean_object*)&l_Lake_InputFileConfig___fields___closed__0_value;
static const lean_string_object l_Lake_InputFileConfig___fields___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "path"};
static const lean_object* l_Lake_InputFileConfig___fields___closed__1 = (const lean_object*)&l_Lake_InputFileConfig___fields___closed__1_value;
static const lean_ctor_object l_Lake_InputFileConfig___fields___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_InputFileConfig___fields___closed__1_value),LEAN_SCALAR_PTR_LITERAL(13, 173, 251, 55, 140, 124, 51, 22)}};
static const lean_object* l_Lake_InputFileConfig___fields___closed__2 = (const lean_object*)&l_Lake_InputFileConfig___fields___closed__2_value;
static const lean_ctor_object l_Lake_InputFileConfig___fields___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_InputFileConfig___fields___closed__2_value),((lean_object*)&l_Lake_InputFileConfig___fields___closed__2_value),LEAN_SCALAR_PTR_LITERAL(1, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lake_InputFileConfig___fields___closed__3 = (const lean_object*)&l_Lake_InputFileConfig___fields___closed__3_value;
static lean_once_cell_t l_Lake_InputFileConfig___fields___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_InputFileConfig___fields___closed__4;
static const lean_string_object l_Lake_InputFileConfig___fields___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "text"};
static const lean_object* l_Lake_InputFileConfig___fields___closed__5 = (const lean_object*)&l_Lake_InputFileConfig___fields___closed__5_value;
static const lean_ctor_object l_Lake_InputFileConfig___fields___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_InputFileConfig___fields___closed__5_value),LEAN_SCALAR_PTR_LITERAL(26, 32, 191, 158, 22, 157, 236, 165)}};
static const lean_object* l_Lake_InputFileConfig___fields___closed__6 = (const lean_object*)&l_Lake_InputFileConfig___fields___closed__6_value;
static const lean_ctor_object l_Lake_InputFileConfig___fields___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_InputFileConfig___fields___closed__6_value),((lean_object*)&l_Lake_InputFileConfig___fields___closed__6_value),LEAN_SCALAR_PTR_LITERAL(1, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lake_InputFileConfig___fields___closed__7 = (const lean_object*)&l_Lake_InputFileConfig___fields___closed__7_value;
static lean_once_cell_t l_Lake_InputFileConfig___fields___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_InputFileConfig___fields___closed__8;
LEAN_EXPORT lean_object* l_Lake_InputFileConfig___fields;
LEAN_EXPORT lean_object* l_Lake_InputFileConfig_instConfigFields___redArg();
LEAN_EXPORT lean_object* l_Lake_InputFileConfig_instConfigFields___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_InputFileConfig_instConfigFields(lean_object*);
LEAN_EXPORT lean_object* l_Lake_InputFileConfig_instConfigFields___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_InputFileConfig_instConfigInfo___lam__0(lean_object*, lean_object*);
static lean_once_cell_t l_Lake_InputFileConfig_instConfigInfo___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_InputFileConfig_instConfigInfo___closed__0;
static const lean_closure_object l_Lake_InputFileConfig_instConfigInfo___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_InputFileConfig_instConfigInfo___closed__1 = (const lean_object*)&l_Lake_InputFileConfig_instConfigInfo___closed__1_value;
static const lean_closure_object l_Lake_InputFileConfig_instConfigInfo___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_InputFileConfig_instConfigInfo___closed__2 = (const lean_object*)&l_Lake_InputFileConfig_instConfigInfo___closed__2_value;
static const lean_closure_object l_Lake_InputFileConfig_instConfigInfo___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_InputFileConfig_instConfigInfo___closed__3 = (const lean_object*)&l_Lake_InputFileConfig_instConfigInfo___closed__3_value;
static const lean_closure_object l_Lake_InputFileConfig_instConfigInfo___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_InputFileConfig_instConfigInfo___closed__4 = (const lean_object*)&l_Lake_InputFileConfig_instConfigInfo___closed__4_value;
static const lean_closure_object l_Lake_InputFileConfig_instConfigInfo___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_InputFileConfig_instConfigInfo___closed__5 = (const lean_object*)&l_Lake_InputFileConfig_instConfigInfo___closed__5_value;
static const lean_closure_object l_Lake_InputFileConfig_instConfigInfo___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_InputFileConfig_instConfigInfo___closed__6 = (const lean_object*)&l_Lake_InputFileConfig_instConfigInfo___closed__6_value;
static const lean_closure_object l_Lake_InputFileConfig_instConfigInfo___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_InputFileConfig_instConfigInfo___closed__7 = (const lean_object*)&l_Lake_InputFileConfig_instConfigInfo___closed__7_value;
static const lean_ctor_object l_Lake_InputFileConfig_instConfigInfo___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_InputFileConfig_instConfigInfo___closed__1_value),((lean_object*)&l_Lake_InputFileConfig_instConfigInfo___closed__2_value)}};
static const lean_object* l_Lake_InputFileConfig_instConfigInfo___closed__8 = (const lean_object*)&l_Lake_InputFileConfig_instConfigInfo___closed__8_value;
static const lean_ctor_object l_Lake_InputFileConfig_instConfigInfo___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_InputFileConfig_instConfigInfo___closed__8_value),((lean_object*)&l_Lake_InputFileConfig_instConfigInfo___closed__3_value),((lean_object*)&l_Lake_InputFileConfig_instConfigInfo___closed__4_value),((lean_object*)&l_Lake_InputFileConfig_instConfigInfo___closed__5_value),((lean_object*)&l_Lake_InputFileConfig_instConfigInfo___closed__6_value)}};
static const lean_object* l_Lake_InputFileConfig_instConfigInfo___closed__9 = (const lean_object*)&l_Lake_InputFileConfig_instConfigInfo___closed__9_value;
static const lean_ctor_object l_Lake_InputFileConfig_instConfigInfo___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_InputFileConfig_instConfigInfo___closed__9_value),((lean_object*)&l_Lake_InputFileConfig_instConfigInfo___closed__7_value)}};
static const lean_object* l_Lake_InputFileConfig_instConfigInfo___closed__10 = (const lean_object*)&l_Lake_InputFileConfig_instConfigInfo___closed__10_value;
static lean_once_cell_t l_Lake_InputFileConfig_instConfigInfo___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Lake_InputFileConfig_instConfigInfo___closed__11;
static const lean_closure_object l_Lake_InputFileConfig_instConfigInfo___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_InputFileConfig_instConfigInfo___lam__0, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_InputFileConfig_instConfigInfo___closed__12 = (const lean_object*)&l_Lake_InputFileConfig_instConfigInfo___closed__12_value;
static lean_once_cell_t l_Lake_InputFileConfig_instConfigInfo___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static size_t l_Lake_InputFileConfig_instConfigInfo___closed__13;
static lean_once_cell_t l_Lake_InputFileConfig_instConfigInfo___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_InputFileConfig_instConfigInfo___closed__14;
LEAN_EXPORT lean_object* l_Lake_InputFileConfig_instConfigInfo;
LEAN_EXPORT lean_struct_o_u8 l_Lake_InputFileConfig_instEmptyCollection___unboxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_InputFileConfig_instEmptyCollection(lean_object*);
LEAN_EXPORT lean_object* l_Lake_InputFileConfig_instEmptyCollection___unboxed___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_InputDirConfig_path___proj___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_InputDirConfig_path___proj___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_InputDirConfig_path___proj___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_InputDirConfig_path___proj___lam__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_InputDirConfig_path___proj___lam__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_InputDirConfig_path___proj___lam__3___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_InputDirConfig_path___proj___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_InputDirConfig_path___proj___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_InputDirConfig_path___proj___closed__0 = (const lean_object*)&l_Lake_InputDirConfig_path___proj___closed__0_value;
static const lean_closure_object l_Lake_InputDirConfig_path___proj___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_InputDirConfig_path___proj___lam__1, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_InputDirConfig_path___proj___closed__1 = (const lean_object*)&l_Lake_InputDirConfig_path___proj___closed__1_value;
static const lean_closure_object l_Lake_InputDirConfig_path___proj___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_InputDirConfig_path___proj___lam__2, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_InputDirConfig_path___proj___closed__2 = (const lean_object*)&l_Lake_InputDirConfig_path___proj___closed__2_value;
LEAN_EXPORT lean_object* l_Lake_InputDirConfig_path___proj(lean_object*);
LEAN_EXPORT lean_object* l_Lake_InputDirConfig_path_instConfigField(lean_object*);
LEAN_EXPORT uint8_t l_Lake_InputDirConfig_text___proj___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_InputDirConfig_text___proj___redArg___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_InputDirConfig_text___proj___redArg___lam__1(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_InputDirConfig_text___proj___redArg___lam__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_InputDirConfig_text___proj___redArg___lam__2(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_InputDirConfig_text___proj___redArg___lam__3(lean_object*);
LEAN_EXPORT lean_object* l_Lake_InputDirConfig_text___proj___redArg___lam__3___boxed(lean_object*);
static const lean_closure_object l_Lake_InputDirConfig_text___proj___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_InputDirConfig_text___proj___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_InputDirConfig_text___proj___redArg___closed__0 = (const lean_object*)&l_Lake_InputDirConfig_text___proj___redArg___closed__0_value;
static const lean_closure_object l_Lake_InputDirConfig_text___proj___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_InputDirConfig_text___proj___redArg___lam__1___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_InputDirConfig_text___proj___redArg___closed__1 = (const lean_object*)&l_Lake_InputDirConfig_text___proj___redArg___closed__1_value;
static const lean_closure_object l_Lake_InputDirConfig_text___proj___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_InputDirConfig_text___proj___redArg___lam__2, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_InputDirConfig_text___proj___redArg___closed__2 = (const lean_object*)&l_Lake_InputDirConfig_text___proj___redArg___closed__2_value;
static const lean_closure_object l_Lake_InputDirConfig_text___proj___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_InputDirConfig_text___proj___redArg___lam__3___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_InputDirConfig_text___proj___redArg___closed__3 = (const lean_object*)&l_Lake_InputDirConfig_text___proj___redArg___closed__3_value;
static const lean_ctor_object l_Lake_InputDirConfig_text___proj___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_InputDirConfig_text___proj___redArg___closed__0_value),((lean_object*)&l_Lake_InputDirConfig_text___proj___redArg___closed__1_value),((lean_object*)&l_Lake_InputDirConfig_text___proj___redArg___closed__2_value),((lean_object*)&l_Lake_InputDirConfig_text___proj___redArg___closed__3_value)}};
static const lean_object* l_Lake_InputDirConfig_text___proj___redArg___closed__4 = (const lean_object*)&l_Lake_InputDirConfig_text___proj___redArg___closed__4_value;
LEAN_EXPORT lean_object* l_Lake_InputDirConfig_text___proj___redArg();
LEAN_EXPORT lean_object* l_Lake_InputDirConfig_text___proj___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lake_InputDirConfig_text___proj___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_InputDirConfig_text___proj___closed__0;
LEAN_EXPORT lean_object* l_Lake_InputDirConfig_text___proj(lean_object*);
LEAN_EXPORT lean_object* l_Lake_InputDirConfig_text___proj___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_InputDirConfig_text_instConfigField___redArg();
LEAN_EXPORT lean_object* l_Lake_InputDirConfig_text_instConfigField___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_InputDirConfig_text_instConfigField(lean_object*);
LEAN_EXPORT lean_object* l_Lake_InputDirConfig_text_instConfigField___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_InputDirConfig_filter___proj___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_InputDirConfig_filter___proj___redArg___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_InputDirConfig_filter___proj___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_InputDirConfig_filter___proj___redArg___lam__2(lean_object*, lean_object*);
static lean_once_cell_t l_Lake_InputDirConfig_filter___proj___redArg___lam__3___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_InputDirConfig_filter___proj___redArg___lam__3___closed__0;
LEAN_EXPORT lean_object* l_Lake_InputDirConfig_filter___proj___redArg___lam__3(lean_object*);
LEAN_EXPORT lean_object* l_Lake_InputDirConfig_filter___proj___redArg___lam__3___boxed(lean_object*);
static const lean_closure_object l_Lake_InputDirConfig_filter___proj___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_InputDirConfig_filter___proj___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_InputDirConfig_filter___proj___redArg___closed__0 = (const lean_object*)&l_Lake_InputDirConfig_filter___proj___redArg___closed__0_value;
static const lean_closure_object l_Lake_InputDirConfig_filter___proj___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_InputDirConfig_filter___proj___redArg___lam__1, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_InputDirConfig_filter___proj___redArg___closed__1 = (const lean_object*)&l_Lake_InputDirConfig_filter___proj___redArg___closed__1_value;
static const lean_closure_object l_Lake_InputDirConfig_filter___proj___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_InputDirConfig_filter___proj___redArg___lam__2, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_InputDirConfig_filter___proj___redArg___closed__2 = (const lean_object*)&l_Lake_InputDirConfig_filter___proj___redArg___closed__2_value;
static const lean_closure_object l_Lake_InputDirConfig_filter___proj___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_InputDirConfig_filter___proj___redArg___lam__3___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_InputDirConfig_filter___proj___redArg___closed__3 = (const lean_object*)&l_Lake_InputDirConfig_filter___proj___redArg___closed__3_value;
static const lean_ctor_object l_Lake_InputDirConfig_filter___proj___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_InputDirConfig_filter___proj___redArg___closed__0_value),((lean_object*)&l_Lake_InputDirConfig_filter___proj___redArg___closed__1_value),((lean_object*)&l_Lake_InputDirConfig_filter___proj___redArg___closed__2_value),((lean_object*)&l_Lake_InputDirConfig_filter___proj___redArg___closed__3_value)}};
static const lean_object* l_Lake_InputDirConfig_filter___proj___redArg___closed__4 = (const lean_object*)&l_Lake_InputDirConfig_filter___proj___redArg___closed__4_value;
LEAN_EXPORT lean_object* l_Lake_InputDirConfig_filter___proj___redArg();
LEAN_EXPORT lean_object* l_Lake_InputDirConfig_filter___proj___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lake_InputDirConfig_filter___proj___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_InputDirConfig_filter___proj___closed__0;
LEAN_EXPORT lean_object* l_Lake_InputDirConfig_filter___proj(lean_object*);
LEAN_EXPORT lean_object* l_Lake_InputDirConfig_filter___proj___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_InputDirConfig_filter_instConfigField___redArg();
LEAN_EXPORT lean_object* l_Lake_InputDirConfig_filter_instConfigField___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_InputDirConfig_filter_instConfigField(lean_object*);
LEAN_EXPORT lean_object* l_Lake_InputDirConfig_filter_instConfigField___boxed(lean_object*);
static const lean_string_object l_Lake_InputDirConfig___fields___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "filter"};
static const lean_object* l_Lake_InputDirConfig___fields___closed__0 = (const lean_object*)&l_Lake_InputDirConfig___fields___closed__0_value;
static const lean_ctor_object l_Lake_InputDirConfig___fields___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_InputDirConfig___fields___closed__0_value),LEAN_SCALAR_PTR_LITERAL(164, 153, 84, 166, 255, 252, 251, 161)}};
static const lean_object* l_Lake_InputDirConfig___fields___closed__1 = (const lean_object*)&l_Lake_InputDirConfig___fields___closed__1_value;
static const lean_ctor_object l_Lake_InputDirConfig___fields___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_InputDirConfig___fields___closed__1_value),((lean_object*)&l_Lake_InputDirConfig___fields___closed__1_value),LEAN_SCALAR_PTR_LITERAL(1, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lake_InputDirConfig___fields___closed__2 = (const lean_object*)&l_Lake_InputDirConfig___fields___closed__2_value;
static lean_once_cell_t l_Lake_InputDirConfig___fields___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_InputDirConfig___fields___closed__3;
LEAN_EXPORT lean_object* l_Lake_InputDirConfig___fields;
LEAN_EXPORT lean_object* l_Lake_InputDirConfig_instConfigFields___redArg();
LEAN_EXPORT lean_object* l_Lake_InputDirConfig_instConfigFields___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_InputDirConfig_instConfigFields(lean_object*);
LEAN_EXPORT lean_object* l_Lake_InputDirConfig_instConfigFields___boxed(lean_object*);
static lean_once_cell_t l_Lake_InputDirConfig_instConfigInfo___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_InputDirConfig_instConfigInfo___closed__0;
static lean_once_cell_t l_Lake_InputDirConfig_instConfigInfo___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Lake_InputDirConfig_instConfigInfo___closed__1;
static lean_once_cell_t l_Lake_InputDirConfig_instConfigInfo___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static size_t l_Lake_InputDirConfig_instConfigInfo___closed__2;
static lean_once_cell_t l_Lake_InputDirConfig_instConfigInfo___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_InputDirConfig_instConfigInfo___closed__3;
LEAN_EXPORT lean_object* l_Lake_InputDirConfig_instConfigInfo;
LEAN_EXPORT lean_struct_o_u8_o l_Lake_InputDirConfig_instEmptyCollection___unboxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_InputDirConfig_instEmptyCollection(lean_object*);
LEAN_EXPORT lean_object* l_Lake_InputDirConfig_instEmptyCollection___unboxed___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_InputFileConfig_path___proj___lam__0(lean_object* v_cfg_1_){
_start:
{
lean_object* v_path_2_; 
v_path_2_ = lean_ctor_get(v_cfg_1_, 0);
lean_inc_ref(v_path_2_);
return v_path_2_;
}
}
LEAN_EXPORT lean_object* l_Lake_InputFileConfig_path___proj___lam__0___boxed(lean_object* v_cfg_3_){
_start:
{
lean_object* v_res_4_; 
v_res_4_ = l_Lake_InputFileConfig_path___proj___lam__0(v_cfg_3_);
lean_dec_ref(v_cfg_3_);
return v_res_4_;
}
}
LEAN_EXPORT lean_object* l_Lake_InputFileConfig_path___proj___lam__1(lean_object* v_val_5_, lean_object* v_cfg_6_){
_start:
{
uint8_t v_text_7_; lean_object* v___x_9_; uint8_t v_isShared_10_; uint8_t v_isSharedCheck_14_; 
v_text_7_ = lean_ctor_get_uint8(v_cfg_6_, sizeof(void*)*1);
v_isSharedCheck_14_ = !lean_is_exclusive(v_cfg_6_);
if (v_isSharedCheck_14_ == 0)
{
lean_object* v_unused_15_; 
v_unused_15_ = lean_ctor_get(v_cfg_6_, 0);
lean_dec(v_unused_15_);
v___x_9_ = v_cfg_6_;
v_isShared_10_ = v_isSharedCheck_14_;
goto v_resetjp_8_;
}
else
{
lean_dec(v_cfg_6_);
v___x_9_ = lean_box(0);
v_isShared_10_ = v_isSharedCheck_14_;
goto v_resetjp_8_;
}
v_resetjp_8_:
{
lean_object* v___x_12_; 
if (v_isShared_10_ == 0)
{
lean_ctor_set(v___x_9_, 0, v_val_5_);
v___x_12_ = v___x_9_;
goto v_reusejp_11_;
}
else
{
lean_object* v_reuseFailAlloc_13_; 
v_reuseFailAlloc_13_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_13_, 0, v_val_5_);
lean_ctor_set_uint8(v_reuseFailAlloc_13_, sizeof(void*)*1, v_text_7_);
v___x_12_ = v_reuseFailAlloc_13_;
goto v_reusejp_11_;
}
v_reusejp_11_:
{
return v___x_12_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_InputFileConfig_path___proj___lam__2(lean_object* v_f_16_, lean_object* v_cfg_17_){
_start:
{
lean_object* v_path_18_; uint8_t v_text_19_; lean_object* v___x_21_; uint8_t v_isShared_22_; uint8_t v_isSharedCheck_27_; 
v_path_18_ = lean_ctor_get(v_cfg_17_, 0);
v_text_19_ = lean_ctor_get_uint8(v_cfg_17_, sizeof(void*)*1);
v_isSharedCheck_27_ = !lean_is_exclusive(v_cfg_17_);
if (v_isSharedCheck_27_ == 0)
{
v___x_21_ = v_cfg_17_;
v_isShared_22_ = v_isSharedCheck_27_;
goto v_resetjp_20_;
}
else
{
lean_inc(v_path_18_);
lean_dec(v_cfg_17_);
v___x_21_ = lean_box(0);
v_isShared_22_ = v_isSharedCheck_27_;
goto v_resetjp_20_;
}
v_resetjp_20_:
{
lean_object* v___x_23_; lean_object* v___x_25_; 
v___x_23_ = lean_apply_1(v_f_16_, v_path_18_);
if (v_isShared_22_ == 0)
{
lean_ctor_set(v___x_21_, 0, v___x_23_);
v___x_25_ = v___x_21_;
goto v_reusejp_24_;
}
else
{
lean_object* v_reuseFailAlloc_26_; 
v_reuseFailAlloc_26_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_26_, 0, v___x_23_);
lean_ctor_set_uint8(v_reuseFailAlloc_26_, sizeof(void*)*1, v_text_19_);
v___x_25_ = v_reuseFailAlloc_26_;
goto v_reusejp_24_;
}
v_reusejp_24_:
{
return v___x_25_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_InputFileConfig_path___proj___lam__3(lean_object* v_name_28_, lean_object* v_x_29_){
_start:
{
uint8_t v___x_30_; lean_object* v___x_31_; 
v___x_30_ = 0;
v___x_31_ = l_Lean_Name_toString(v_name_28_, v___x_30_);
return v___x_31_;
}
}
LEAN_EXPORT lean_object* l_Lake_InputFileConfig_path___proj___lam__3___boxed(lean_object* v_name_32_, lean_object* v_x_33_){
_start:
{
lean_object* v_res_34_; 
v_res_34_ = l_Lake_InputFileConfig_path___proj___lam__3(v_name_32_, v_x_33_);
lean_dec_ref(v_x_33_);
return v_res_34_;
}
}
LEAN_EXPORT lean_object* l_Lake_InputFileConfig_path___proj(lean_object* v_name_38_){
_start:
{
lean_object* v___f_39_; lean_object* v___f_40_; lean_object* v___f_41_; lean_object* v___f_42_; lean_object* v___x_43_; 
v___f_39_ = ((lean_object*)(l_Lake_InputFileConfig_path___proj___closed__0));
v___f_40_ = ((lean_object*)(l_Lake_InputFileConfig_path___proj___closed__1));
v___f_41_ = ((lean_object*)(l_Lake_InputFileConfig_path___proj___closed__2));
v___f_42_ = lean_alloc_closure((void*)(l_Lake_InputFileConfig_path___proj___lam__3___boxed), 2, 1);
lean_closure_set(v___f_42_, 0, v_name_38_);
v___x_43_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_43_, 0, v___f_39_);
lean_ctor_set(v___x_43_, 1, v___f_40_);
lean_ctor_set(v___x_43_, 2, v___f_41_);
lean_ctor_set(v___x_43_, 3, v___f_42_);
return v___x_43_;
}
}
LEAN_EXPORT lean_object* l_Lake_InputFileConfig_path_instConfigField(lean_object* v_name_44_){
_start:
{
lean_object* v___x_45_; 
v___x_45_ = l_Lake_InputFileConfig_path___proj(v_name_44_);
return v___x_45_;
}
}
LEAN_EXPORT uint8_t l_Lake_InputFileConfig_text___proj___redArg___lam__0(lean_object* v_cfg_46_){
_start:
{
uint8_t v_text_47_; 
v_text_47_ = lean_ctor_get_uint8(v_cfg_46_, sizeof(void*)*1);
return v_text_47_;
}
}
LEAN_EXPORT lean_object* l_Lake_InputFileConfig_text___proj___redArg___lam__0___boxed(lean_object* v_cfg_48_){
_start:
{
uint8_t v_res_49_; lean_object* v_r_50_; 
v_res_49_ = l_Lake_InputFileConfig_text___proj___redArg___lam__0(v_cfg_48_);
lean_dec_ref(v_cfg_48_);
v_r_50_ = lean_box(v_res_49_);
return v_r_50_;
}
}
LEAN_EXPORT lean_object* l_Lake_InputFileConfig_text___proj___redArg___lam__1(uint8_t v_val_51_, lean_object* v_cfg_52_){
_start:
{
lean_object* v_path_53_; lean_object* v___x_55_; uint8_t v_isShared_56_; uint8_t v_isSharedCheck_60_; 
v_path_53_ = lean_ctor_get(v_cfg_52_, 0);
v_isSharedCheck_60_ = !lean_is_exclusive(v_cfg_52_);
if (v_isSharedCheck_60_ == 0)
{
v___x_55_ = v_cfg_52_;
v_isShared_56_ = v_isSharedCheck_60_;
goto v_resetjp_54_;
}
else
{
lean_inc(v_path_53_);
lean_dec(v_cfg_52_);
v___x_55_ = lean_box(0);
v_isShared_56_ = v_isSharedCheck_60_;
goto v_resetjp_54_;
}
v_resetjp_54_:
{
lean_object* v___x_58_; 
if (v_isShared_56_ == 0)
{
v___x_58_ = v___x_55_;
goto v_reusejp_57_;
}
else
{
lean_object* v_reuseFailAlloc_59_; 
v_reuseFailAlloc_59_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_59_, 0, v_path_53_);
v___x_58_ = v_reuseFailAlloc_59_;
goto v_reusejp_57_;
}
v_reusejp_57_:
{
lean_ctor_set_uint8(v___x_58_, sizeof(void*)*1, v_val_51_);
return v___x_58_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_InputFileConfig_text___proj___redArg___lam__1___boxed(lean_object* v_val_61_, lean_object* v_cfg_62_){
_start:
{
uint8_t v_val_42__boxed_63_; lean_object* v_res_64_; 
v_val_42__boxed_63_ = lean_unbox(v_val_61_);
v_res_64_ = l_Lake_InputFileConfig_text___proj___redArg___lam__1(v_val_42__boxed_63_, v_cfg_62_);
return v_res_64_;
}
}
LEAN_EXPORT lean_object* l_Lake_InputFileConfig_text___proj___redArg___lam__2(lean_object* v_f_65_, lean_object* v_cfg_66_){
_start:
{
lean_object* v_path_67_; uint8_t v_text_68_; lean_object* v___x_70_; uint8_t v_isShared_71_; uint8_t v_isSharedCheck_78_; 
v_path_67_ = lean_ctor_get(v_cfg_66_, 0);
v_text_68_ = lean_ctor_get_uint8(v_cfg_66_, sizeof(void*)*1);
v_isSharedCheck_78_ = !lean_is_exclusive(v_cfg_66_);
if (v_isSharedCheck_78_ == 0)
{
v___x_70_ = v_cfg_66_;
v_isShared_71_ = v_isSharedCheck_78_;
goto v_resetjp_69_;
}
else
{
lean_inc(v_path_67_);
lean_dec(v_cfg_66_);
v___x_70_ = lean_box(0);
v_isShared_71_ = v_isSharedCheck_78_;
goto v_resetjp_69_;
}
v_resetjp_69_:
{
lean_object* v___x_72_; lean_object* v___x_73_; lean_object* v___x_75_; 
v___x_72_ = lean_box(v_text_68_);
v___x_73_ = lean_apply_1(v_f_65_, v___x_72_);
if (v_isShared_71_ == 0)
{
v___x_75_ = v___x_70_;
goto v_reusejp_74_;
}
else
{
lean_object* v_reuseFailAlloc_77_; 
v_reuseFailAlloc_77_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_77_, 0, v_path_67_);
v___x_75_ = v_reuseFailAlloc_77_;
goto v_reusejp_74_;
}
v_reusejp_74_:
{
uint8_t v___x_76_; 
v___x_76_ = lean_unbox(v___x_73_);
lean_ctor_set_uint8(v___x_75_, sizeof(void*)*1, v___x_76_);
return v___x_75_;
}
}
}
}
LEAN_EXPORT uint8_t l_Lake_InputFileConfig_text___proj___redArg___lam__3(lean_object* v_x_79_){
_start:
{
uint8_t v___x_80_; 
v___x_80_ = 0;
return v___x_80_;
}
}
LEAN_EXPORT lean_object* l_Lake_InputFileConfig_text___proj___redArg___lam__3___boxed(lean_object* v_x_81_){
_start:
{
uint8_t v_res_82_; lean_object* v_r_83_; 
v_res_82_ = l_Lake_InputFileConfig_text___proj___redArg___lam__3(v_x_81_);
lean_dec_ref(v_x_81_);
v_r_83_ = lean_box(v_res_82_);
return v_r_83_;
}
}
LEAN_EXPORT lean_object* l_Lake_InputFileConfig_text___proj___redArg(){
_start:
{
lean_object* v___x_94_; 
v___x_94_ = ((lean_object*)(l_Lake_InputFileConfig_text___proj___redArg___closed__4));
return v___x_94_;
}
}
LEAN_EXPORT lean_object* l_Lake_InputFileConfig_text___proj___redArg___boxed(lean_object* v___dummy_95_){
_start:
{
lean_object* v_res_96_; 
v_res_96_ = l_Lake_InputFileConfig_text___proj___redArg();
return v_res_96_;
}
}
static lean_object* _init_l_Lake_InputFileConfig_text___proj___closed__0(void){
_start:
{
lean_object* v___x_97_; 
v___x_97_ = l_Lake_InputFileConfig_text___proj___redArg();
return v___x_97_;
}
}
LEAN_EXPORT lean_object* l_Lake_InputFileConfig_text___proj(lean_object* v_name_98_){
_start:
{
lean_object* v___x_99_; 
v___x_99_ = lean_obj_once(&l_Lake_InputFileConfig_text___proj___closed__0, &l_Lake_InputFileConfig_text___proj___closed__0_once, _init_l_Lake_InputFileConfig_text___proj___closed__0);
return v___x_99_;
}
}
LEAN_EXPORT lean_object* l_Lake_InputFileConfig_text___proj___boxed(lean_object* v_name_100_){
_start:
{
lean_object* v_res_101_; 
v_res_101_ = l_Lake_InputFileConfig_text___proj(v_name_100_);
lean_dec(v_name_100_);
return v_res_101_;
}
}
LEAN_EXPORT lean_object* l_Lake_InputFileConfig_text_instConfigField___redArg(){
_start:
{
lean_object* v___x_103_; 
v___x_103_ = lean_obj_once(&l_Lake_InputFileConfig_text___proj___closed__0, &l_Lake_InputFileConfig_text___proj___closed__0_once, _init_l_Lake_InputFileConfig_text___proj___closed__0);
return v___x_103_;
}
}
LEAN_EXPORT lean_object* l_Lake_InputFileConfig_text_instConfigField___redArg___boxed(lean_object* v___dummy_104_){
_start:
{
lean_object* v_res_105_; 
v_res_105_ = l_Lake_InputFileConfig_text_instConfigField___redArg();
return v_res_105_;
}
}
LEAN_EXPORT lean_object* l_Lake_InputFileConfig_text_instConfigField(lean_object* v_name_106_){
_start:
{
lean_object* v___x_107_; 
v___x_107_ = lean_obj_once(&l_Lake_InputFileConfig_text___proj___closed__0, &l_Lake_InputFileConfig_text___proj___closed__0_once, _init_l_Lake_InputFileConfig_text___proj___closed__0);
return v___x_107_;
}
}
LEAN_EXPORT lean_object* l_Lake_InputFileConfig_text_instConfigField___boxed(lean_object* v_name_108_){
_start:
{
lean_object* v_res_109_; 
v_res_109_ = l_Lake_InputFileConfig_text_instConfigField(v_name_108_);
lean_dec(v_name_108_);
return v_res_109_;
}
}
static lean_object* _init_l_Lake_InputFileConfig___fields___closed__4(void){
_start:
{
lean_object* v___x_119_; lean_object* v___x_120_; lean_object* v___x_121_; 
v___x_119_ = ((lean_object*)(l_Lake_InputFileConfig___fields___closed__3));
v___x_120_ = ((lean_object*)(l_Lake_InputFileConfig___fields___closed__0));
v___x_121_ = lean_array_push(v___x_120_, v___x_119_);
return v___x_121_;
}
}
static lean_object* _init_l_Lake_InputFileConfig___fields___closed__8(void){
_start:
{
lean_object* v___x_129_; lean_object* v___x_130_; lean_object* v___x_131_; 
v___x_129_ = ((lean_object*)(l_Lake_InputFileConfig___fields___closed__7));
v___x_130_ = lean_obj_once(&l_Lake_InputFileConfig___fields___closed__4, &l_Lake_InputFileConfig___fields___closed__4_once, _init_l_Lake_InputFileConfig___fields___closed__4);
v___x_131_ = lean_array_push(v___x_130_, v___x_129_);
return v___x_131_;
}
}
static lean_object* _init_l_Lake_InputFileConfig___fields(void){
_start:
{
lean_object* v___x_132_; 
v___x_132_ = lean_obj_once(&l_Lake_InputFileConfig___fields___closed__8, &l_Lake_InputFileConfig___fields___closed__8_once, _init_l_Lake_InputFileConfig___fields___closed__8);
return v___x_132_;
}
}
LEAN_EXPORT lean_object* l_Lake_InputFileConfig_instConfigFields___redArg(){
_start:
{
lean_object* v___x_134_; 
v___x_134_ = l_Lake_InputFileConfig___fields;
return v___x_134_;
}
}
LEAN_EXPORT lean_object* l_Lake_InputFileConfig_instConfigFields___redArg___boxed(lean_object* v___dummy_135_){
_start:
{
lean_object* v_res_136_; 
v_res_136_ = l_Lake_InputFileConfig_instConfigFields___redArg();
return v_res_136_;
}
}
LEAN_EXPORT lean_object* l_Lake_InputFileConfig_instConfigFields(lean_object* v_name_137_){
_start:
{
lean_object* v___x_138_; 
v___x_138_ = l_Lake_InputFileConfig___fields;
return v___x_138_;
}
}
LEAN_EXPORT lean_object* l_Lake_InputFileConfig_instConfigFields___boxed(lean_object* v_name_139_){
_start:
{
lean_object* v_res_140_; 
v_res_140_ = l_Lake_InputFileConfig_instConfigFields(v_name_139_);
lean_dec(v_name_139_);
return v_res_140_;
}
}
LEAN_EXPORT lean_object* l_Lake_InputFileConfig_instConfigInfo___lam__0(lean_object* v_x1_141_, lean_object* v_x2_142_){
_start:
{
lean_object* v_name_143_; lean_object* v___x_144_; 
v_name_143_ = lean_ctor_get(v_x2_142_, 0);
lean_inc(v_name_143_);
v___x_144_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_name_143_, v_x2_142_, v_x1_141_);
return v___x_144_;
}
}
static lean_object* _init_l_Lake_InputFileConfig_instConfigInfo___closed__0(void){
_start:
{
lean_object* v___x_145_; lean_object* v___x_146_; 
v___x_145_ = l_Lake_InputFileConfig___fields;
v___x_146_ = lean_array_get_size(v___x_145_);
return v___x_146_;
}
}
static uint8_t _init_l_Lake_InputFileConfig_instConfigInfo___closed__11(void){
_start:
{
lean_object* v___x_166_; lean_object* v___x_167_; uint8_t v___x_168_; 
v___x_166_ = lean_obj_once(&l_Lake_InputFileConfig_instConfigInfo___closed__0, &l_Lake_InputFileConfig_instConfigInfo___closed__0_once, _init_l_Lake_InputFileConfig_instConfigInfo___closed__0);
v___x_167_ = lean_unsigned_to_nat(0u);
v___x_168_ = lean_nat_dec_lt(v___x_167_, v___x_166_);
return v___x_168_;
}
}
static size_t _init_l_Lake_InputFileConfig_instConfigInfo___closed__13(void){
_start:
{
lean_object* v___x_170_; size_t v___x_171_; 
v___x_170_ = lean_obj_once(&l_Lake_InputFileConfig_instConfigInfo___closed__0, &l_Lake_InputFileConfig_instConfigInfo___closed__0_once, _init_l_Lake_InputFileConfig_instConfigInfo___closed__0);
v___x_171_ = lean_usize_of_nat(v___x_170_);
return v___x_171_;
}
}
static lean_object* _init_l_Lake_InputFileConfig_instConfigInfo___closed__14(void){
_start:
{
lean_object* v___x_172_; size_t v___x_173_; size_t v___x_174_; lean_object* v___x_175_; lean_object* v___f_176_; lean_object* v___x_177_; lean_object* v___x_178_; 
v___x_172_ = lean_box(1);
v___x_173_ = lean_usize_once(&l_Lake_InputFileConfig_instConfigInfo___closed__13, &l_Lake_InputFileConfig_instConfigInfo___closed__13_once, _init_l_Lake_InputFileConfig_instConfigInfo___closed__13);
v___x_174_ = ((size_t)0ULL);
v___x_175_ = l_Lake_InputFileConfig___fields;
v___f_176_ = ((lean_object*)(l_Lake_InputFileConfig_instConfigInfo___closed__12));
v___x_177_ = ((lean_object*)(l_Lake_InputFileConfig_instConfigInfo___closed__10));
v___x_178_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_177_, v___f_176_, v___x_175_, v___x_174_, v___x_173_, v___x_172_);
return v___x_178_;
}
}
static lean_object* _init_l_Lake_InputFileConfig_instConfigInfo(void){
_start:
{
lean_object* v___x_179_; lean_object* v___y_181_; lean_object* v___x_184_; uint8_t v___x_185_; 
v___x_179_ = l_Lake_InputFileConfig___fields;
v___x_184_ = lean_box(1);
v___x_185_ = lean_uint8_once(&l_Lake_InputFileConfig_instConfigInfo___closed__11, &l_Lake_InputFileConfig_instConfigInfo___closed__11_once, _init_l_Lake_InputFileConfig_instConfigInfo___closed__11);
if (v___x_185_ == 0)
{
v___y_181_ = v___x_184_;
goto v___jp_180_;
}
else
{
lean_object* v___x_186_; 
v___x_186_ = lean_obj_once(&l_Lake_InputFileConfig_instConfigInfo___closed__14, &l_Lake_InputFileConfig_instConfigInfo___closed__14_once, _init_l_Lake_InputFileConfig_instConfigInfo___closed__14);
v___y_181_ = v___x_186_;
goto v___jp_180_;
}
v___jp_180_:
{
lean_object* v___x_182_; lean_object* v___x_183_; 
v___x_182_ = lean_unsigned_to_nat(1u);
lean_inc(v___y_181_);
v___x_183_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_183_, 0, v___x_179_);
lean_ctor_set(v___x_183_, 1, v___y_181_);
lean_ctor_set(v___x_183_, 2, v___x_182_);
return v___x_183_;
}
}
}
LEAN_EXPORT lean_struct_o_u8 l_Lake_InputFileConfig_instEmptyCollection___unboxed(lean_object* v_name_187_){
_start:
{
uint8_t v___x_188_; lean_object* v___x_189_; lean_struct_o_u8 v___s_190_; 
v___x_188_ = 0;
v___x_189_ = l_Lean_Name_toString(v_name_187_, v___x_188_);
v___s_190_.f0 = v___x_189_;
v___s_190_.f1 = v___x_188_;
return v___s_190_;
}
}
LEAN_EXPORT lean_object* l_Lake_InputFileConfig_instEmptyCollection(lean_object* v_name_191_){
_start:
{
lean_struct_o_u8 v___r_192_; lean_object* v___f_193_; uint8_t v___f_194_; lean_object* v___y_195_; 
v___r_192_ = l_Lake_InputFileConfig_instEmptyCollection___unboxed(v_name_191_);
v___f_193_ = v___r_192_.f0;
v___f_194_ = v___r_192_.f1;
v___y_195_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___y_195_, 0, v___f_193_);
lean_ctor_set_uint8(v___y_195_, sizeof(void*)*1, v___f_194_);
return v___y_195_;
}
}
LEAN_EXPORT lean_object* l_Lake_InputFileConfig_instEmptyCollection___unboxed___boxed(lean_object* v_name_196_){
_start:
{
lean_struct_o_u8 v_res_197_; lean_object* v_r_198_; 
v_res_197_ = l_Lake_InputFileConfig_instEmptyCollection___unboxed(v_name_196_);
v_r_198_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_r_198_, 0, v_res_197_.f0);
lean_ctor_set(v_r_198_, 1, lean_box(v_res_197_.f1));
return v_r_198_;
}
}
LEAN_EXPORT lean_object* l_Lake_InputDirConfig_path___proj___lam__0(lean_object* v_cfg_199_){
_start:
{
lean_object* v_path_200_; 
v_path_200_ = lean_ctor_get(v_cfg_199_, 0);
lean_inc_ref(v_path_200_);
return v_path_200_;
}
}
LEAN_EXPORT lean_object* l_Lake_InputDirConfig_path___proj___lam__0___boxed(lean_object* v_cfg_201_){
_start:
{
lean_object* v_res_202_; 
v_res_202_ = l_Lake_InputDirConfig_path___proj___lam__0(v_cfg_201_);
lean_dec_ref(v_cfg_201_);
return v_res_202_;
}
}
LEAN_EXPORT lean_object* l_Lake_InputDirConfig_path___proj___lam__1(lean_object* v_val_203_, lean_object* v_cfg_204_){
_start:
{
uint8_t v_text_205_; lean_object* v_filter_206_; lean_object* v___x_208_; uint8_t v_isShared_209_; uint8_t v_isSharedCheck_213_; 
v_text_205_ = lean_ctor_get_uint8(v_cfg_204_, sizeof(void*)*2);
v_filter_206_ = lean_ctor_get(v_cfg_204_, 1);
v_isSharedCheck_213_ = !lean_is_exclusive(v_cfg_204_);
if (v_isSharedCheck_213_ == 0)
{
lean_object* v_unused_214_; 
v_unused_214_ = lean_ctor_get(v_cfg_204_, 0);
lean_dec(v_unused_214_);
v___x_208_ = v_cfg_204_;
v_isShared_209_ = v_isSharedCheck_213_;
goto v_resetjp_207_;
}
else
{
lean_inc(v_filter_206_);
lean_dec(v_cfg_204_);
v___x_208_ = lean_box(0);
v_isShared_209_ = v_isSharedCheck_213_;
goto v_resetjp_207_;
}
v_resetjp_207_:
{
lean_object* v___x_211_; 
if (v_isShared_209_ == 0)
{
lean_ctor_set(v___x_208_, 0, v_val_203_);
v___x_211_ = v___x_208_;
goto v_reusejp_210_;
}
else
{
lean_object* v_reuseFailAlloc_212_; 
v_reuseFailAlloc_212_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v_reuseFailAlloc_212_, 0, v_val_203_);
lean_ctor_set(v_reuseFailAlloc_212_, 1, v_filter_206_);
lean_ctor_set_uint8(v_reuseFailAlloc_212_, sizeof(void*)*2, v_text_205_);
v___x_211_ = v_reuseFailAlloc_212_;
goto v_reusejp_210_;
}
v_reusejp_210_:
{
return v___x_211_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_InputDirConfig_path___proj___lam__2(lean_object* v_f_215_, lean_object* v_cfg_216_){
_start:
{
lean_object* v_path_217_; uint8_t v_text_218_; lean_object* v_filter_219_; lean_object* v___x_221_; uint8_t v_isShared_222_; uint8_t v_isSharedCheck_227_; 
v_path_217_ = lean_ctor_get(v_cfg_216_, 0);
v_text_218_ = lean_ctor_get_uint8(v_cfg_216_, sizeof(void*)*2);
v_filter_219_ = lean_ctor_get(v_cfg_216_, 1);
v_isSharedCheck_227_ = !lean_is_exclusive(v_cfg_216_);
if (v_isSharedCheck_227_ == 0)
{
v___x_221_ = v_cfg_216_;
v_isShared_222_ = v_isSharedCheck_227_;
goto v_resetjp_220_;
}
else
{
lean_inc(v_filter_219_);
lean_inc(v_path_217_);
lean_dec(v_cfg_216_);
v___x_221_ = lean_box(0);
v_isShared_222_ = v_isSharedCheck_227_;
goto v_resetjp_220_;
}
v_resetjp_220_:
{
lean_object* v___x_223_; lean_object* v___x_225_; 
v___x_223_ = lean_apply_1(v_f_215_, v_path_217_);
if (v_isShared_222_ == 0)
{
lean_ctor_set(v___x_221_, 0, v___x_223_);
v___x_225_ = v___x_221_;
goto v_reusejp_224_;
}
else
{
lean_object* v_reuseFailAlloc_226_; 
v_reuseFailAlloc_226_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v_reuseFailAlloc_226_, 0, v___x_223_);
lean_ctor_set(v_reuseFailAlloc_226_, 1, v_filter_219_);
lean_ctor_set_uint8(v_reuseFailAlloc_226_, sizeof(void*)*2, v_text_218_);
v___x_225_ = v_reuseFailAlloc_226_;
goto v_reusejp_224_;
}
v_reusejp_224_:
{
return v___x_225_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_InputDirConfig_path___proj___lam__3(lean_object* v_name_228_, lean_object* v_x_229_){
_start:
{
uint8_t v___x_230_; lean_object* v___x_231_; 
v___x_230_ = 0;
v___x_231_ = l_Lean_Name_toString(v_name_228_, v___x_230_);
return v___x_231_;
}
}
LEAN_EXPORT lean_object* l_Lake_InputDirConfig_path___proj___lam__3___boxed(lean_object* v_name_232_, lean_object* v_x_233_){
_start:
{
lean_object* v_res_234_; 
v_res_234_ = l_Lake_InputDirConfig_path___proj___lam__3(v_name_232_, v_x_233_);
lean_dec_ref(v_x_233_);
return v_res_234_;
}
}
LEAN_EXPORT lean_object* l_Lake_InputDirConfig_path___proj(lean_object* v_name_238_){
_start:
{
lean_object* v___f_239_; lean_object* v___f_240_; lean_object* v___f_241_; lean_object* v___f_242_; lean_object* v___x_243_; 
v___f_239_ = ((lean_object*)(l_Lake_InputDirConfig_path___proj___closed__0));
v___f_240_ = ((lean_object*)(l_Lake_InputDirConfig_path___proj___closed__1));
v___f_241_ = ((lean_object*)(l_Lake_InputDirConfig_path___proj___closed__2));
v___f_242_ = lean_alloc_closure((void*)(l_Lake_InputDirConfig_path___proj___lam__3___boxed), 2, 1);
lean_closure_set(v___f_242_, 0, v_name_238_);
v___x_243_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_243_, 0, v___f_239_);
lean_ctor_set(v___x_243_, 1, v___f_240_);
lean_ctor_set(v___x_243_, 2, v___f_241_);
lean_ctor_set(v___x_243_, 3, v___f_242_);
return v___x_243_;
}
}
LEAN_EXPORT lean_object* l_Lake_InputDirConfig_path_instConfigField(lean_object* v_name_244_){
_start:
{
lean_object* v___x_245_; 
v___x_245_ = l_Lake_InputDirConfig_path___proj(v_name_244_);
return v___x_245_;
}
}
LEAN_EXPORT uint8_t l_Lake_InputDirConfig_text___proj___redArg___lam__0(lean_object* v_cfg_246_){
_start:
{
uint8_t v_text_247_; 
v_text_247_ = lean_ctor_get_uint8(v_cfg_246_, sizeof(void*)*2);
return v_text_247_;
}
}
LEAN_EXPORT lean_object* l_Lake_InputDirConfig_text___proj___redArg___lam__0___boxed(lean_object* v_cfg_248_){
_start:
{
uint8_t v_res_249_; lean_object* v_r_250_; 
v_res_249_ = l_Lake_InputDirConfig_text___proj___redArg___lam__0(v_cfg_248_);
lean_dec_ref(v_cfg_248_);
v_r_250_ = lean_box(v_res_249_);
return v_r_250_;
}
}
LEAN_EXPORT lean_object* l_Lake_InputDirConfig_text___proj___redArg___lam__1(uint8_t v_val_251_, lean_object* v_cfg_252_){
_start:
{
lean_object* v_path_253_; lean_object* v_filter_254_; lean_object* v___x_256_; uint8_t v_isShared_257_; uint8_t v_isSharedCheck_261_; 
v_path_253_ = lean_ctor_get(v_cfg_252_, 0);
v_filter_254_ = lean_ctor_get(v_cfg_252_, 1);
v_isSharedCheck_261_ = !lean_is_exclusive(v_cfg_252_);
if (v_isSharedCheck_261_ == 0)
{
v___x_256_ = v_cfg_252_;
v_isShared_257_ = v_isSharedCheck_261_;
goto v_resetjp_255_;
}
else
{
lean_inc(v_filter_254_);
lean_inc(v_path_253_);
lean_dec(v_cfg_252_);
v___x_256_ = lean_box(0);
v_isShared_257_ = v_isSharedCheck_261_;
goto v_resetjp_255_;
}
v_resetjp_255_:
{
lean_object* v___x_259_; 
if (v_isShared_257_ == 0)
{
v___x_259_ = v___x_256_;
goto v_reusejp_258_;
}
else
{
lean_object* v_reuseFailAlloc_260_; 
v_reuseFailAlloc_260_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v_reuseFailAlloc_260_, 0, v_path_253_);
lean_ctor_set(v_reuseFailAlloc_260_, 1, v_filter_254_);
v___x_259_ = v_reuseFailAlloc_260_;
goto v_reusejp_258_;
}
v_reusejp_258_:
{
lean_ctor_set_uint8(v___x_259_, sizeof(void*)*2, v_val_251_);
return v___x_259_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_InputDirConfig_text___proj___redArg___lam__1___boxed(lean_object* v_val_262_, lean_object* v_cfg_263_){
_start:
{
uint8_t v_val_45__boxed_264_; lean_object* v_res_265_; 
v_val_45__boxed_264_ = lean_unbox(v_val_262_);
v_res_265_ = l_Lake_InputDirConfig_text___proj___redArg___lam__1(v_val_45__boxed_264_, v_cfg_263_);
return v_res_265_;
}
}
LEAN_EXPORT lean_object* l_Lake_InputDirConfig_text___proj___redArg___lam__2(lean_object* v_f_266_, lean_object* v_cfg_267_){
_start:
{
lean_object* v_path_268_; uint8_t v_text_269_; lean_object* v_filter_270_; lean_object* v___x_272_; uint8_t v_isShared_273_; uint8_t v_isSharedCheck_280_; 
v_path_268_ = lean_ctor_get(v_cfg_267_, 0);
v_text_269_ = lean_ctor_get_uint8(v_cfg_267_, sizeof(void*)*2);
v_filter_270_ = lean_ctor_get(v_cfg_267_, 1);
v_isSharedCheck_280_ = !lean_is_exclusive(v_cfg_267_);
if (v_isSharedCheck_280_ == 0)
{
v___x_272_ = v_cfg_267_;
v_isShared_273_ = v_isSharedCheck_280_;
goto v_resetjp_271_;
}
else
{
lean_inc(v_filter_270_);
lean_inc(v_path_268_);
lean_dec(v_cfg_267_);
v___x_272_ = lean_box(0);
v_isShared_273_ = v_isSharedCheck_280_;
goto v_resetjp_271_;
}
v_resetjp_271_:
{
lean_object* v___x_274_; lean_object* v___x_275_; lean_object* v___x_277_; 
v___x_274_ = lean_box(v_text_269_);
v___x_275_ = lean_apply_1(v_f_266_, v___x_274_);
if (v_isShared_273_ == 0)
{
v___x_277_ = v___x_272_;
goto v_reusejp_276_;
}
else
{
lean_object* v_reuseFailAlloc_279_; 
v_reuseFailAlloc_279_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v_reuseFailAlloc_279_, 0, v_path_268_);
lean_ctor_set(v_reuseFailAlloc_279_, 1, v_filter_270_);
v___x_277_ = v_reuseFailAlloc_279_;
goto v_reusejp_276_;
}
v_reusejp_276_:
{
uint8_t v___x_278_; 
v___x_278_ = lean_unbox(v___x_275_);
lean_ctor_set_uint8(v___x_277_, sizeof(void*)*2, v___x_278_);
return v___x_277_;
}
}
}
}
LEAN_EXPORT uint8_t l_Lake_InputDirConfig_text___proj___redArg___lam__3(lean_object* v_x_281_){
_start:
{
uint8_t v___x_282_; 
v___x_282_ = 0;
return v___x_282_;
}
}
LEAN_EXPORT lean_object* l_Lake_InputDirConfig_text___proj___redArg___lam__3___boxed(lean_object* v_x_283_){
_start:
{
uint8_t v_res_284_; lean_object* v_r_285_; 
v_res_284_ = l_Lake_InputDirConfig_text___proj___redArg___lam__3(v_x_283_);
lean_dec_ref(v_x_283_);
v_r_285_ = lean_box(v_res_284_);
return v_r_285_;
}
}
LEAN_EXPORT lean_object* l_Lake_InputDirConfig_text___proj___redArg(){
_start:
{
lean_object* v___x_296_; 
v___x_296_ = ((lean_object*)(l_Lake_InputDirConfig_text___proj___redArg___closed__4));
return v___x_296_;
}
}
LEAN_EXPORT lean_object* l_Lake_InputDirConfig_text___proj___redArg___boxed(lean_object* v___dummy_297_){
_start:
{
lean_object* v_res_298_; 
v_res_298_ = l_Lake_InputDirConfig_text___proj___redArg();
return v_res_298_;
}
}
static lean_object* _init_l_Lake_InputDirConfig_text___proj___closed__0(void){
_start:
{
lean_object* v___x_299_; 
v___x_299_ = l_Lake_InputDirConfig_text___proj___redArg();
return v___x_299_;
}
}
LEAN_EXPORT lean_object* l_Lake_InputDirConfig_text___proj(lean_object* v_name_300_){
_start:
{
lean_object* v___x_301_; 
v___x_301_ = lean_obj_once(&l_Lake_InputDirConfig_text___proj___closed__0, &l_Lake_InputDirConfig_text___proj___closed__0_once, _init_l_Lake_InputDirConfig_text___proj___closed__0);
return v___x_301_;
}
}
LEAN_EXPORT lean_object* l_Lake_InputDirConfig_text___proj___boxed(lean_object* v_name_302_){
_start:
{
lean_object* v_res_303_; 
v_res_303_ = l_Lake_InputDirConfig_text___proj(v_name_302_);
lean_dec(v_name_302_);
return v_res_303_;
}
}
LEAN_EXPORT lean_object* l_Lake_InputDirConfig_text_instConfigField___redArg(){
_start:
{
lean_object* v___x_305_; 
v___x_305_ = lean_obj_once(&l_Lake_InputDirConfig_text___proj___closed__0, &l_Lake_InputDirConfig_text___proj___closed__0_once, _init_l_Lake_InputDirConfig_text___proj___closed__0);
return v___x_305_;
}
}
LEAN_EXPORT lean_object* l_Lake_InputDirConfig_text_instConfigField___redArg___boxed(lean_object* v___dummy_306_){
_start:
{
lean_object* v_res_307_; 
v_res_307_ = l_Lake_InputDirConfig_text_instConfigField___redArg();
return v_res_307_;
}
}
LEAN_EXPORT lean_object* l_Lake_InputDirConfig_text_instConfigField(lean_object* v_name_308_){
_start:
{
lean_object* v___x_309_; 
v___x_309_ = lean_obj_once(&l_Lake_InputDirConfig_text___proj___closed__0, &l_Lake_InputDirConfig_text___proj___closed__0_once, _init_l_Lake_InputDirConfig_text___proj___closed__0);
return v___x_309_;
}
}
LEAN_EXPORT lean_object* l_Lake_InputDirConfig_text_instConfigField___boxed(lean_object* v_name_310_){
_start:
{
lean_object* v_res_311_; 
v_res_311_ = l_Lake_InputDirConfig_text_instConfigField(v_name_310_);
lean_dec(v_name_310_);
return v_res_311_;
}
}
LEAN_EXPORT lean_object* l_Lake_InputDirConfig_filter___proj___redArg___lam__0(lean_object* v_cfg_312_){
_start:
{
lean_object* v_filter_313_; 
v_filter_313_ = lean_ctor_get(v_cfg_312_, 1);
lean_inc_ref(v_filter_313_);
return v_filter_313_;
}
}
LEAN_EXPORT lean_object* l_Lake_InputDirConfig_filter___proj___redArg___lam__0___boxed(lean_object* v_cfg_314_){
_start:
{
lean_object* v_res_315_; 
v_res_315_ = l_Lake_InputDirConfig_filter___proj___redArg___lam__0(v_cfg_314_);
lean_dec_ref(v_cfg_314_);
return v_res_315_;
}
}
LEAN_EXPORT lean_object* l_Lake_InputDirConfig_filter___proj___redArg___lam__1(lean_object* v_val_316_, lean_object* v_cfg_317_){
_start:
{
lean_object* v_path_318_; uint8_t v_text_319_; lean_object* v___x_321_; uint8_t v_isShared_322_; uint8_t v_isSharedCheck_326_; 
v_path_318_ = lean_ctor_get(v_cfg_317_, 0);
v_text_319_ = lean_ctor_get_uint8(v_cfg_317_, sizeof(void*)*2);
v_isSharedCheck_326_ = !lean_is_exclusive(v_cfg_317_);
if (v_isSharedCheck_326_ == 0)
{
lean_object* v_unused_327_; 
v_unused_327_ = lean_ctor_get(v_cfg_317_, 1);
lean_dec(v_unused_327_);
v___x_321_ = v_cfg_317_;
v_isShared_322_ = v_isSharedCheck_326_;
goto v_resetjp_320_;
}
else
{
lean_inc(v_path_318_);
lean_dec(v_cfg_317_);
v___x_321_ = lean_box(0);
v_isShared_322_ = v_isSharedCheck_326_;
goto v_resetjp_320_;
}
v_resetjp_320_:
{
lean_object* v___x_324_; 
if (v_isShared_322_ == 0)
{
lean_ctor_set(v___x_321_, 1, v_val_316_);
v___x_324_ = v___x_321_;
goto v_reusejp_323_;
}
else
{
lean_object* v_reuseFailAlloc_325_; 
v_reuseFailAlloc_325_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v_reuseFailAlloc_325_, 0, v_path_318_);
lean_ctor_set(v_reuseFailAlloc_325_, 1, v_val_316_);
lean_ctor_set_uint8(v_reuseFailAlloc_325_, sizeof(void*)*2, v_text_319_);
v___x_324_ = v_reuseFailAlloc_325_;
goto v_reusejp_323_;
}
v_reusejp_323_:
{
return v___x_324_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_InputDirConfig_filter___proj___redArg___lam__2(lean_object* v_f_328_, lean_object* v_cfg_329_){
_start:
{
lean_object* v_path_330_; uint8_t v_text_331_; lean_object* v_filter_332_; lean_object* v___x_334_; uint8_t v_isShared_335_; uint8_t v_isSharedCheck_340_; 
v_path_330_ = lean_ctor_get(v_cfg_329_, 0);
v_text_331_ = lean_ctor_get_uint8(v_cfg_329_, sizeof(void*)*2);
v_filter_332_ = lean_ctor_get(v_cfg_329_, 1);
v_isSharedCheck_340_ = !lean_is_exclusive(v_cfg_329_);
if (v_isSharedCheck_340_ == 0)
{
v___x_334_ = v_cfg_329_;
v_isShared_335_ = v_isSharedCheck_340_;
goto v_resetjp_333_;
}
else
{
lean_inc(v_filter_332_);
lean_inc(v_path_330_);
lean_dec(v_cfg_329_);
v___x_334_ = lean_box(0);
v_isShared_335_ = v_isSharedCheck_340_;
goto v_resetjp_333_;
}
v_resetjp_333_:
{
lean_object* v___x_336_; lean_object* v___x_338_; 
v___x_336_ = lean_apply_1(v_f_328_, v_filter_332_);
if (v_isShared_335_ == 0)
{
lean_ctor_set(v___x_334_, 1, v___x_336_);
v___x_338_ = v___x_334_;
goto v_reusejp_337_;
}
else
{
lean_object* v_reuseFailAlloc_339_; 
v_reuseFailAlloc_339_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v_reuseFailAlloc_339_, 0, v_path_330_);
lean_ctor_set(v_reuseFailAlloc_339_, 1, v___x_336_);
lean_ctor_set_uint8(v_reuseFailAlloc_339_, sizeof(void*)*2, v_text_331_);
v___x_338_ = v_reuseFailAlloc_339_;
goto v_reusejp_337_;
}
v_reusejp_337_:
{
return v___x_338_;
}
}
}
}
static lean_object* _init_l_Lake_InputDirConfig_filter___proj___redArg___lam__3___closed__0(void){
_start:
{
lean_object* v___x_341_; 
v___x_341_ = l_Lake_Pattern_star___redArg();
return v___x_341_;
}
}
LEAN_EXPORT lean_object* l_Lake_InputDirConfig_filter___proj___redArg___lam__3(lean_object* v_x_342_){
_start:
{
lean_object* v___x_343_; 
v___x_343_ = lean_obj_once(&l_Lake_InputDirConfig_filter___proj___redArg___lam__3___closed__0, &l_Lake_InputDirConfig_filter___proj___redArg___lam__3___closed__0_once, _init_l_Lake_InputDirConfig_filter___proj___redArg___lam__3___closed__0);
return v___x_343_;
}
}
LEAN_EXPORT lean_object* l_Lake_InputDirConfig_filter___proj___redArg___lam__3___boxed(lean_object* v_x_344_){
_start:
{
lean_object* v_res_345_; 
v_res_345_ = l_Lake_InputDirConfig_filter___proj___redArg___lam__3(v_x_344_);
lean_dec_ref(v_x_344_);
return v_res_345_;
}
}
LEAN_EXPORT lean_object* l_Lake_InputDirConfig_filter___proj___redArg(){
_start:
{
lean_object* v___x_356_; 
v___x_356_ = ((lean_object*)(l_Lake_InputDirConfig_filter___proj___redArg___closed__4));
return v___x_356_;
}
}
LEAN_EXPORT lean_object* l_Lake_InputDirConfig_filter___proj___redArg___boxed(lean_object* v___dummy_357_){
_start:
{
lean_object* v_res_358_; 
v_res_358_ = l_Lake_InputDirConfig_filter___proj___redArg();
return v_res_358_;
}
}
static lean_object* _init_l_Lake_InputDirConfig_filter___proj___closed__0(void){
_start:
{
lean_object* v___x_359_; 
v___x_359_ = l_Lake_InputDirConfig_filter___proj___redArg();
return v___x_359_;
}
}
LEAN_EXPORT lean_object* l_Lake_InputDirConfig_filter___proj(lean_object* v_name_360_){
_start:
{
lean_object* v___x_361_; 
v___x_361_ = lean_obj_once(&l_Lake_InputDirConfig_filter___proj___closed__0, &l_Lake_InputDirConfig_filter___proj___closed__0_once, _init_l_Lake_InputDirConfig_filter___proj___closed__0);
return v___x_361_;
}
}
LEAN_EXPORT lean_object* l_Lake_InputDirConfig_filter___proj___boxed(lean_object* v_name_362_){
_start:
{
lean_object* v_res_363_; 
v_res_363_ = l_Lake_InputDirConfig_filter___proj(v_name_362_);
lean_dec(v_name_362_);
return v_res_363_;
}
}
LEAN_EXPORT lean_object* l_Lake_InputDirConfig_filter_instConfigField___redArg(){
_start:
{
lean_object* v___x_365_; 
v___x_365_ = lean_obj_once(&l_Lake_InputDirConfig_filter___proj___closed__0, &l_Lake_InputDirConfig_filter___proj___closed__0_once, _init_l_Lake_InputDirConfig_filter___proj___closed__0);
return v___x_365_;
}
}
LEAN_EXPORT lean_object* l_Lake_InputDirConfig_filter_instConfigField___redArg___boxed(lean_object* v___dummy_366_){
_start:
{
lean_object* v_res_367_; 
v_res_367_ = l_Lake_InputDirConfig_filter_instConfigField___redArg();
return v_res_367_;
}
}
LEAN_EXPORT lean_object* l_Lake_InputDirConfig_filter_instConfigField(lean_object* v_name_368_){
_start:
{
lean_object* v___x_369_; 
v___x_369_ = lean_obj_once(&l_Lake_InputDirConfig_filter___proj___closed__0, &l_Lake_InputDirConfig_filter___proj___closed__0_once, _init_l_Lake_InputDirConfig_filter___proj___closed__0);
return v___x_369_;
}
}
LEAN_EXPORT lean_object* l_Lake_InputDirConfig_filter_instConfigField___boxed(lean_object* v_name_370_){
_start:
{
lean_object* v_res_371_; 
v_res_371_ = l_Lake_InputDirConfig_filter_instConfigField(v_name_370_);
lean_dec(v_name_370_);
return v_res_371_;
}
}
static lean_object* _init_l_Lake_InputDirConfig___fields___closed__3(void){
_start:
{
lean_object* v___x_379_; lean_object* v___x_380_; lean_object* v___x_381_; 
v___x_379_ = ((lean_object*)(l_Lake_InputDirConfig___fields___closed__2));
v___x_380_ = lean_obj_once(&l_Lake_InputFileConfig___fields___closed__8, &l_Lake_InputFileConfig___fields___closed__8_once, _init_l_Lake_InputFileConfig___fields___closed__8);
v___x_381_ = lean_array_push(v___x_380_, v___x_379_);
return v___x_381_;
}
}
static lean_object* _init_l_Lake_InputDirConfig___fields(void){
_start:
{
lean_object* v___x_382_; 
v___x_382_ = lean_obj_once(&l_Lake_InputDirConfig___fields___closed__3, &l_Lake_InputDirConfig___fields___closed__3_once, _init_l_Lake_InputDirConfig___fields___closed__3);
return v___x_382_;
}
}
LEAN_EXPORT lean_object* l_Lake_InputDirConfig_instConfigFields___redArg(){
_start:
{
lean_object* v___x_384_; 
v___x_384_ = l_Lake_InputDirConfig___fields;
return v___x_384_;
}
}
LEAN_EXPORT lean_object* l_Lake_InputDirConfig_instConfigFields___redArg___boxed(lean_object* v___dummy_385_){
_start:
{
lean_object* v_res_386_; 
v_res_386_ = l_Lake_InputDirConfig_instConfigFields___redArg();
return v_res_386_;
}
}
LEAN_EXPORT lean_object* l_Lake_InputDirConfig_instConfigFields(lean_object* v_name_387_){
_start:
{
lean_object* v___x_388_; 
v___x_388_ = l_Lake_InputDirConfig___fields;
return v___x_388_;
}
}
LEAN_EXPORT lean_object* l_Lake_InputDirConfig_instConfigFields___boxed(lean_object* v_name_389_){
_start:
{
lean_object* v_res_390_; 
v_res_390_ = l_Lake_InputDirConfig_instConfigFields(v_name_389_);
lean_dec(v_name_389_);
return v_res_390_;
}
}
static lean_object* _init_l_Lake_InputDirConfig_instConfigInfo___closed__0(void){
_start:
{
lean_object* v___x_391_; lean_object* v___x_392_; 
v___x_391_ = l_Lake_InputDirConfig___fields;
v___x_392_ = lean_array_get_size(v___x_391_);
return v___x_392_;
}
}
static uint8_t _init_l_Lake_InputDirConfig_instConfigInfo___closed__1(void){
_start:
{
lean_object* v___x_393_; lean_object* v___x_394_; uint8_t v___x_395_; 
v___x_393_ = lean_obj_once(&l_Lake_InputDirConfig_instConfigInfo___closed__0, &l_Lake_InputDirConfig_instConfigInfo___closed__0_once, _init_l_Lake_InputDirConfig_instConfigInfo___closed__0);
v___x_394_ = lean_unsigned_to_nat(0u);
v___x_395_ = lean_nat_dec_lt(v___x_394_, v___x_393_);
return v___x_395_;
}
}
static size_t _init_l_Lake_InputDirConfig_instConfigInfo___closed__2(void){
_start:
{
lean_object* v___x_396_; size_t v___x_397_; 
v___x_396_ = lean_obj_once(&l_Lake_InputDirConfig_instConfigInfo___closed__0, &l_Lake_InputDirConfig_instConfigInfo___closed__0_once, _init_l_Lake_InputDirConfig_instConfigInfo___closed__0);
v___x_397_ = lean_usize_of_nat(v___x_396_);
return v___x_397_;
}
}
static lean_object* _init_l_Lake_InputDirConfig_instConfigInfo___closed__3(void){
_start:
{
lean_object* v___x_398_; size_t v___x_399_; size_t v___x_400_; lean_object* v___x_401_; lean_object* v___f_402_; lean_object* v___x_403_; lean_object* v___x_404_; 
v___x_398_ = lean_box(1);
v___x_399_ = lean_usize_once(&l_Lake_InputDirConfig_instConfigInfo___closed__2, &l_Lake_InputDirConfig_instConfigInfo___closed__2_once, _init_l_Lake_InputDirConfig_instConfigInfo___closed__2);
v___x_400_ = ((size_t)0ULL);
v___x_401_ = l_Lake_InputDirConfig___fields;
v___f_402_ = ((lean_object*)(l_Lake_InputFileConfig_instConfigInfo___closed__12));
v___x_403_ = ((lean_object*)(l_Lake_InputFileConfig_instConfigInfo___closed__10));
v___x_404_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_403_, v___f_402_, v___x_401_, v___x_400_, v___x_399_, v___x_398_);
return v___x_404_;
}
}
static lean_object* _init_l_Lake_InputDirConfig_instConfigInfo(void){
_start:
{
lean_object* v___x_405_; lean_object* v___y_407_; lean_object* v___x_410_; uint8_t v___x_411_; 
v___x_405_ = l_Lake_InputDirConfig___fields;
v___x_410_ = lean_box(1);
v___x_411_ = lean_uint8_once(&l_Lake_InputDirConfig_instConfigInfo___closed__1, &l_Lake_InputDirConfig_instConfigInfo___closed__1_once, _init_l_Lake_InputDirConfig_instConfigInfo___closed__1);
if (v___x_411_ == 0)
{
v___y_407_ = v___x_410_;
goto v___jp_406_;
}
else
{
lean_object* v___x_412_; 
v___x_412_ = lean_obj_once(&l_Lake_InputDirConfig_instConfigInfo___closed__3, &l_Lake_InputDirConfig_instConfigInfo___closed__3_once, _init_l_Lake_InputDirConfig_instConfigInfo___closed__3);
v___y_407_ = v___x_412_;
goto v___jp_406_;
}
v___jp_406_:
{
lean_object* v___x_408_; lean_object* v___x_409_; 
v___x_408_ = lean_unsigned_to_nat(1u);
lean_inc(v___y_407_);
v___x_409_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_409_, 0, v___x_405_);
lean_ctor_set(v___x_409_, 1, v___y_407_);
lean_ctor_set(v___x_409_, 2, v___x_408_);
return v___x_409_;
}
}
}
LEAN_EXPORT lean_struct_o_u8_o l_Lake_InputDirConfig_instEmptyCollection___unboxed(lean_object* v_name_413_){
_start:
{
uint8_t v___x_414_; lean_object* v___x_415_; lean_object* v___x_416_; lean_struct_o_u8_o v___s_417_; 
v___x_414_ = 0;
v___x_415_ = l_Lean_Name_toString(v_name_413_, v___x_414_);
v___x_416_ = lean_obj_once(&l_Lake_InputDirConfig_filter___proj___redArg___lam__3___closed__0, &l_Lake_InputDirConfig_filter___proj___redArg___lam__3___closed__0_once, _init_l_Lake_InputDirConfig_filter___proj___redArg___lam__3___closed__0);
v___s_417_.f0 = v___x_415_;
v___s_417_.f1 = v___x_414_;
v___s_417_.f2 = v___x_416_;
return v___s_417_;
}
}
LEAN_EXPORT lean_object* l_Lake_InputDirConfig_instEmptyCollection(lean_object* v_name_418_){
_start:
{
lean_struct_o_u8_o v___r_419_; lean_object* v___f_420_; uint8_t v___f_421_; lean_object* v___f_422_; lean_object* v___y_423_; 
v___r_419_ = l_Lake_InputDirConfig_instEmptyCollection___unboxed(v_name_418_);
v___f_420_ = v___r_419_.f0;
v___f_421_ = v___r_419_.f1;
v___f_422_ = v___r_419_.f2;
v___y_423_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___y_423_, 0, v___f_420_);
lean_ctor_set(v___y_423_, 1, v___f_422_);
lean_ctor_set_uint8(v___y_423_, sizeof(void*)*2, v___f_421_);
return v___y_423_;
}
}
LEAN_EXPORT lean_object* l_Lake_InputDirConfig_instEmptyCollection___unboxed___boxed(lean_object* v_name_424_){
_start:
{
lean_struct_o_u8_o v_res_425_; lean_object* v_r_426_; 
v_res_425_ = l_Lake_InputDirConfig_instEmptyCollection___unboxed(v_name_424_);
v_r_426_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_r_426_, 0, v_res_425_.f0);
lean_ctor_set(v_r_426_, 1, lean_box(v_res_425_.f1));
lean_ctor_set(v_r_426_, 2, v_res_425_.f2);
return v_r_426_;
}
}
lean_object* runtime_initialize_Lake_Config_Pattern(uint8_t builtin);
lean_object* runtime_initialize_Lake_Config_MetaClasses(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_ToString_Name(uint8_t builtin);
lean_object* runtime_initialize_Lake_Config_Meta(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_Config_InputFileConfig(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Lake_Config_Pattern(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Config_MetaClasses(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_ToString_Name(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Config_Meta(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lake_InputFileConfig___fields = _init_l_Lake_InputFileConfig___fields();
lean_mark_persistent(l_Lake_InputFileConfig___fields);
l_Lake_InputFileConfig_instConfigInfo = _init_l_Lake_InputFileConfig_instConfigInfo();
lean_mark_persistent(l_Lake_InputFileConfig_instConfigInfo);
l_Lake_InputDirConfig___fields = _init_l_Lake_InputDirConfig___fields();
lean_mark_persistent(l_Lake_InputDirConfig___fields);
l_Lake_InputDirConfig_instConfigInfo = _init_l_Lake_InputDirConfig_instConfigInfo();
lean_mark_persistent(l_Lake_InputDirConfig_instConfigInfo);
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* runtime_initialize_Lake_Config_Meta(uint8_t builtin);
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_Config_InputFileConfig(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
res = runtime_initialize_Lake_Config_Meta(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lake_Config_Pattern(uint8_t builtin);
lean_object* initialize_Lake_Config_MetaClasses(uint8_t builtin);
lean_object* initialize_Init_Data_ToString_Name(uint8_t builtin);
lean_object* initialize_Lake_Config_Meta(uint8_t builtin);
lean_object* initialize_Lake_Config_Meta(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_Config_InputFileConfig(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lake_Config_Pattern(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Config_MetaClasses(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_ToString_Name(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Config_Meta(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Config_Meta(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Config_InputFileConfig(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_Config_InputFileConfig(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_Config_InputFileConfig(builtin);
}
#ifdef __cplusplus
}
#endif
