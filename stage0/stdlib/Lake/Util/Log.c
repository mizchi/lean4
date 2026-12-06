// Lean compiler output
// Module: Lake.Util.Log
// Imports: public import Lean.Data.Json public import Lake.Util.Error public import Lake.Util.EStateT public import Lean.Message public import Lake.Util.Lift import Init.Data.String.TakeDrop import Init.Data.String.Modify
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
typedef struct lean_struct_u8_o { uint8_t f0; lean_object* f1; } lean_struct_u8_o;
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_Json_getObjValD(lean_object*, lean_object*);
lean_object* l_Lean_Json_getTag_x3f(lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_Lean_Json_getStr_x3f(lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* l_IO_FS_Stream_putStrLn(lean_object*, lean_object*);
lean_object* lean_st_mk_ref(lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
lean_object* l_String_Slice_trimAscii(lean_object*);
lean_object* l_Lean_mkErrorStringWithPos(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* l_String_Slice_toString(lean_object*);
lean_object* lean_string_utf8_extract_fast(lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_instMonadEIO___redArg();
lean_object* l_ReaderT_instMonad___redArg(lean_object*);
lean_object* l_Lake_EResult_result_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* lean_get_stdout();
lean_object* lean_get_stderr();
lean_object* l_Array_shrink___redArg(lean_object*, lean_object*);
lean_object* lean_io_error_to_string(lean_object*);
lean_object* l_Array_extract___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_nat_to_int(lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_string_utf8_set(lean_object*, lean_object*, uint32_t);
uint8_t lean_uint32_dec_le(uint32_t, uint32_t);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
uint32_t lean_uint32_add(uint32_t, uint32_t);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_List_foldl___at___00Array_appendList_spec__0___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Json_mkObj(lean_object*);
lean_object* l_Lake_EResult_toProd(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_MessageData_toString(lean_object*);
lean_object* l_Lake_EResult_toProd_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_EResult_toExcept___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t);
lean_object* l_IO_setStderr___boxed(lean_object*, lean_object*);
lean_object* l_IO_setStdout___boxed(lean_object*, lean_object*);
uint8_t lean_string_validate_utf8(lean_object*);
lean_object* l_panic___redArg(lean_object*, lean_object*);
lean_object* lean_string_from_utf8_unchecked(lean_object*);
extern lean_object* l_ByteArray_empty;
lean_object* l_IO_mkRef___boxed(lean_object*, lean_object*, lean_object*);
lean_object* l_IO_FS_Stream_ofBuffer(lean_object*);
extern lean_object* l_instMonadBaseIO;
lean_object* lean_stream_of_handle(lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Array_toJson___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Array_fromJson_x3f___redArg(lean_object*, lean_object*);
lean_object* l_instMonadStateOfStateTOfMonad___redArg(lean_object*);
lean_object* l_Lake_EStateT_instMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_EStateT_instMonad___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_EStateT_instMonad___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_EStateT_instMonad___redArg___lam__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_EStateT_instFunctor___redArg(lean_object*);
lean_object* l_Lake_EStateT_instPure___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_EStateT_instMonadStateOfOfPure___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Verbosity_ctorIdx___impl(uint8_t);
LEAN_EXPORT lean_object* l_Lake_Verbosity_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Verbosity_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Verbosity_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Verbosity_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Verbosity_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Verbosity_quiet_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Verbosity_quiet_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Verbosity_quiet_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Verbosity_quiet_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Verbosity_normal_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Verbosity_normal_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Verbosity_normal_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Verbosity_normal_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Verbosity_verbose_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Verbosity_verbose_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Verbosity_verbose_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Verbosity_verbose_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_instReprVerbosity_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "Lake.Verbosity.quiet"};
static const lean_object* l_Lake_instReprVerbosity_repr___closed__0 = (const lean_object*)&l_Lake_instReprVerbosity_repr___closed__0_value;
static const lean_ctor_object l_Lake_instReprVerbosity_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprVerbosity_repr___closed__0_value)}};
static const lean_object* l_Lake_instReprVerbosity_repr___closed__1 = (const lean_object*)&l_Lake_instReprVerbosity_repr___closed__1_value;
static lean_once_cell_t l_Lake_instReprVerbosity_repr___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instReprVerbosity_repr___closed__2;
static lean_once_cell_t l_Lake_instReprVerbosity_repr___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instReprVerbosity_repr___closed__3;
static const lean_string_object l_Lake_instReprVerbosity_repr___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "Lake.Verbosity.normal"};
static const lean_object* l_Lake_instReprVerbosity_repr___closed__4 = (const lean_object*)&l_Lake_instReprVerbosity_repr___closed__4_value;
static const lean_ctor_object l_Lake_instReprVerbosity_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprVerbosity_repr___closed__4_value)}};
static const lean_object* l_Lake_instReprVerbosity_repr___closed__5 = (const lean_object*)&l_Lake_instReprVerbosity_repr___closed__5_value;
static const lean_string_object l_Lake_instReprVerbosity_repr___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "Lake.Verbosity.verbose"};
static const lean_object* l_Lake_instReprVerbosity_repr___closed__6 = (const lean_object*)&l_Lake_instReprVerbosity_repr___closed__6_value;
static const lean_ctor_object l_Lake_instReprVerbosity_repr___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprVerbosity_repr___closed__6_value)}};
static const lean_object* l_Lake_instReprVerbosity_repr___closed__7 = (const lean_object*)&l_Lake_instReprVerbosity_repr___closed__7_value;
LEAN_EXPORT lean_object* l_Lake_instReprVerbosity_repr(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instReprVerbosity_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_instReprVerbosity___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instReprVerbosity_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instReprVerbosity___closed__0 = (const lean_object*)&l_Lake_instReprVerbosity___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instReprVerbosity = (const lean_object*)&l_Lake_instReprVerbosity___closed__0_value;
LEAN_EXPORT uint8_t l_Lake_Verbosity_ofNat(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Verbosity_ofNat___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lake_instDecidableEqVerbosity(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lake_instDecidableEqVerbosity___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_instOrdVerbosity_ord(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lake_instOrdVerbosity_ord___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_instOrdVerbosity___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instOrdVerbosity_ord___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instOrdVerbosity___closed__0 = (const lean_object*)&l_Lake_instOrdVerbosity___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instOrdVerbosity = (const lean_object*)&l_Lake_instOrdVerbosity___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_instLTVerbosity;
LEAN_EXPORT lean_object* l_Lake_instLEVerbosity;
LEAN_EXPORT uint8_t l_Lake_instMinVerbosity___lam__0(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lake_instMinVerbosity___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_instMinVerbosity___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instMinVerbosity___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instMinVerbosity___closed__0 = (const lean_object*)&l_Lake_instMinVerbosity___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instMinVerbosity = (const lean_object*)&l_Lake_instMinVerbosity___closed__0_value;
LEAN_EXPORT uint8_t l_Lake_instMaxVerbosity___lam__0(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lake_instMaxVerbosity___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_instMaxVerbosity___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instMaxVerbosity___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instMaxVerbosity___closed__0 = (const lean_object*)&l_Lake_instMaxVerbosity___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instMaxVerbosity = (const lean_object*)&l_Lake_instMaxVerbosity___closed__0_value;
LEAN_EXPORT uint8_t l_Lake_instInhabitedVerbosity;
LEAN_EXPORT lean_object* l_Lake_AnsiMode_ctorIdx___impl(uint8_t);
LEAN_EXPORT lean_object* l_Lake_AnsiMode_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_AnsiMode_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_AnsiMode_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_AnsiMode_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_AnsiMode_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_AnsiMode_auto_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_AnsiMode_auto_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_AnsiMode_auto_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_AnsiMode_auto_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_AnsiMode_ansi_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_AnsiMode_ansi_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_AnsiMode_ansi_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_AnsiMode_ansi_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_AnsiMode_noAnsi_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_AnsiMode_noAnsi_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_AnsiMode_noAnsi_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_AnsiMode_noAnsi_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_instReprAnsiMode_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "Lake.AnsiMode.auto"};
static const lean_object* l_Lake_instReprAnsiMode_repr___closed__0 = (const lean_object*)&l_Lake_instReprAnsiMode_repr___closed__0_value;
static const lean_ctor_object l_Lake_instReprAnsiMode_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprAnsiMode_repr___closed__0_value)}};
static const lean_object* l_Lake_instReprAnsiMode_repr___closed__1 = (const lean_object*)&l_Lake_instReprAnsiMode_repr___closed__1_value;
static const lean_string_object l_Lake_instReprAnsiMode_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "Lake.AnsiMode.ansi"};
static const lean_object* l_Lake_instReprAnsiMode_repr___closed__2 = (const lean_object*)&l_Lake_instReprAnsiMode_repr___closed__2_value;
static const lean_ctor_object l_Lake_instReprAnsiMode_repr___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprAnsiMode_repr___closed__2_value)}};
static const lean_object* l_Lake_instReprAnsiMode_repr___closed__3 = (const lean_object*)&l_Lake_instReprAnsiMode_repr___closed__3_value;
static const lean_string_object l_Lake_instReprAnsiMode_repr___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "Lake.AnsiMode.noAnsi"};
static const lean_object* l_Lake_instReprAnsiMode_repr___closed__4 = (const lean_object*)&l_Lake_instReprAnsiMode_repr___closed__4_value;
static const lean_ctor_object l_Lake_instReprAnsiMode_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprAnsiMode_repr___closed__4_value)}};
static const lean_object* l_Lake_instReprAnsiMode_repr___closed__5 = (const lean_object*)&l_Lake_instReprAnsiMode_repr___closed__5_value;
LEAN_EXPORT lean_object* l_Lake_instReprAnsiMode_repr(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instReprAnsiMode_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_instReprAnsiMode___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instReprAnsiMode_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instReprAnsiMode___closed__0 = (const lean_object*)&l_Lake_instReprAnsiMode___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instReprAnsiMode = (const lean_object*)&l_Lake_instReprAnsiMode___closed__0_value;
LEAN_EXPORT uint8_t l_Lake_AnsiMode_isEnabled(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lake_AnsiMode_isEnabled___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_Ansi_chalk___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "\033[1;"};
static const lean_object* l_Lake_Ansi_chalk___closed__0 = (const lean_object*)&l_Lake_Ansi_chalk___closed__0_value;
static const lean_string_object l_Lake_Ansi_chalk___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "m"};
static const lean_object* l_Lake_Ansi_chalk___closed__1 = (const lean_object*)&l_Lake_Ansi_chalk___closed__1_value;
static const lean_string_object l_Lake_Ansi_chalk___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "\033[m"};
static const lean_object* l_Lake_Ansi_chalk___closed__2 = (const lean_object*)&l_Lake_Ansi_chalk___closed__2_value;
LEAN_EXPORT lean_object* l_Lake_Ansi_chalk(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Ansi_chalk___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_OutStream_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Lake_OutStream_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_OutStream_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_OutStream_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_OutStream_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_OutStream_stdout_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_OutStream_stdout_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_OutStream_stderr_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_OutStream_stderr_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_OutStream_stream_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_OutStream_stream_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_OutStream_get(lean_object*);
LEAN_EXPORT lean_object* l_Lake_OutStream_get___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instCoeStreamOutStream___lam__0(lean_object*);
static const lean_closure_object l_Lake_instCoeStreamOutStream___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instCoeStreamOutStream___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instCoeStreamOutStream___closed__0 = (const lean_object*)&l_Lake_instCoeStreamOutStream___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instCoeStreamOutStream = (const lean_object*)&l_Lake_instCoeStreamOutStream___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_instCoeHandleOutStream___lam__0(lean_object*);
static const lean_closure_object l_Lake_instCoeHandleOutStream___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instCoeHandleOutStream___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instCoeHandleOutStream___closed__0 = (const lean_object*)&l_Lake_instCoeHandleOutStream___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instCoeHandleOutStream = (const lean_object*)&l_Lake_instCoeHandleOutStream___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_LogLevel_ctorIdx___impl(uint8_t);
LEAN_EXPORT lean_object* l_Lake_LogLevel_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogLevel_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogLevel_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogLevel_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogLevel_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogLevel_trace_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogLevel_trace_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogLevel_trace_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogLevel_trace_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogLevel_info_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogLevel_info_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogLevel_info_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogLevel_info_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogLevel_warning_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogLevel_warning_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogLevel_warning_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogLevel_warning_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogLevel_error_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogLevel_error_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogLevel_error_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogLevel_error_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_instInhabitedLogLevel_default;
LEAN_EXPORT uint8_t l_Lake_instInhabitedLogLevel;
static const lean_string_object l_Lake_instReprLogLevel_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "Lake.LogLevel.trace"};
static const lean_object* l_Lake_instReprLogLevel_repr___closed__0 = (const lean_object*)&l_Lake_instReprLogLevel_repr___closed__0_value;
static const lean_ctor_object l_Lake_instReprLogLevel_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprLogLevel_repr___closed__0_value)}};
static const lean_object* l_Lake_instReprLogLevel_repr___closed__1 = (const lean_object*)&l_Lake_instReprLogLevel_repr___closed__1_value;
static const lean_string_object l_Lake_instReprLogLevel_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "Lake.LogLevel.info"};
static const lean_object* l_Lake_instReprLogLevel_repr___closed__2 = (const lean_object*)&l_Lake_instReprLogLevel_repr___closed__2_value;
static const lean_ctor_object l_Lake_instReprLogLevel_repr___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprLogLevel_repr___closed__2_value)}};
static const lean_object* l_Lake_instReprLogLevel_repr___closed__3 = (const lean_object*)&l_Lake_instReprLogLevel_repr___closed__3_value;
static const lean_string_object l_Lake_instReprLogLevel_repr___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "Lake.LogLevel.warning"};
static const lean_object* l_Lake_instReprLogLevel_repr___closed__4 = (const lean_object*)&l_Lake_instReprLogLevel_repr___closed__4_value;
static const lean_ctor_object l_Lake_instReprLogLevel_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprLogLevel_repr___closed__4_value)}};
static const lean_object* l_Lake_instReprLogLevel_repr___closed__5 = (const lean_object*)&l_Lake_instReprLogLevel_repr___closed__5_value;
static const lean_string_object l_Lake_instReprLogLevel_repr___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "Lake.LogLevel.error"};
static const lean_object* l_Lake_instReprLogLevel_repr___closed__6 = (const lean_object*)&l_Lake_instReprLogLevel_repr___closed__6_value;
static const lean_ctor_object l_Lake_instReprLogLevel_repr___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprLogLevel_repr___closed__6_value)}};
static const lean_object* l_Lake_instReprLogLevel_repr___closed__7 = (const lean_object*)&l_Lake_instReprLogLevel_repr___closed__7_value;
LEAN_EXPORT lean_object* l_Lake_instReprLogLevel_repr(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instReprLogLevel_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_instReprLogLevel___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instReprLogLevel_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instReprLogLevel___closed__0 = (const lean_object*)&l_Lake_instReprLogLevel___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instReprLogLevel = (const lean_object*)&l_Lake_instReprLogLevel___closed__0_value;
LEAN_EXPORT uint8_t l_Lake_LogLevel_ofNat(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogLevel_ofNat___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lake_instDecidableEqLogLevel(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lake_instDecidableEqLogLevel___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_instOrdLogLevel_ord(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lake_instOrdLogLevel_ord___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_instOrdLogLevel___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instOrdLogLevel_ord___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instOrdLogLevel___closed__0 = (const lean_object*)&l_Lake_instOrdLogLevel___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instOrdLogLevel = (const lean_object*)&l_Lake_instOrdLogLevel___closed__0_value;
static const lean_string_object l_Lake_instToJsonLogLevel_toJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "trace"};
static const lean_object* l_Lake_instToJsonLogLevel_toJson___closed__0 = (const lean_object*)&l_Lake_instToJsonLogLevel_toJson___closed__0_value;
static const lean_ctor_object l_Lake_instToJsonLogLevel_toJson___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instToJsonLogLevel_toJson___closed__0_value)}};
static const lean_object* l_Lake_instToJsonLogLevel_toJson___closed__1 = (const lean_object*)&l_Lake_instToJsonLogLevel_toJson___closed__1_value;
static const lean_string_object l_Lake_instToJsonLogLevel_toJson___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "info"};
static const lean_object* l_Lake_instToJsonLogLevel_toJson___closed__2 = (const lean_object*)&l_Lake_instToJsonLogLevel_toJson___closed__2_value;
static const lean_ctor_object l_Lake_instToJsonLogLevel_toJson___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instToJsonLogLevel_toJson___closed__2_value)}};
static const lean_object* l_Lake_instToJsonLogLevel_toJson___closed__3 = (const lean_object*)&l_Lake_instToJsonLogLevel_toJson___closed__3_value;
static const lean_string_object l_Lake_instToJsonLogLevel_toJson___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "warning"};
static const lean_object* l_Lake_instToJsonLogLevel_toJson___closed__4 = (const lean_object*)&l_Lake_instToJsonLogLevel_toJson___closed__4_value;
static const lean_ctor_object l_Lake_instToJsonLogLevel_toJson___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instToJsonLogLevel_toJson___closed__4_value)}};
static const lean_object* l_Lake_instToJsonLogLevel_toJson___closed__5 = (const lean_object*)&l_Lake_instToJsonLogLevel_toJson___closed__5_value;
static const lean_string_object l_Lake_instToJsonLogLevel_toJson___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "error"};
static const lean_object* l_Lake_instToJsonLogLevel_toJson___closed__6 = (const lean_object*)&l_Lake_instToJsonLogLevel_toJson___closed__6_value;
static const lean_ctor_object l_Lake_instToJsonLogLevel_toJson___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instToJsonLogLevel_toJson___closed__6_value)}};
static const lean_object* l_Lake_instToJsonLogLevel_toJson___closed__7 = (const lean_object*)&l_Lake_instToJsonLogLevel_toJson___closed__7_value;
LEAN_EXPORT lean_object* l_Lake_instToJsonLogLevel_toJson(uint8_t);
LEAN_EXPORT lean_object* l_Lake_instToJsonLogLevel_toJson___boxed(lean_object*);
static const lean_closure_object l_Lake_instToJsonLogLevel___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instToJsonLogLevel_toJson___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instToJsonLogLevel___closed__0 = (const lean_object*)&l_Lake_instToJsonLogLevel___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instToJsonLogLevel = (const lean_object*)&l_Lake_instToJsonLogLevel___closed__0_value;
static const lean_string_object l_Lake_instFromJsonLogLevel_fromJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "no inductive tag found"};
static const lean_object* l_Lake_instFromJsonLogLevel_fromJson___closed__0 = (const lean_object*)&l_Lake_instFromJsonLogLevel_fromJson___closed__0_value;
static const lean_ctor_object l_Lake_instFromJsonLogLevel_fromJson___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_instFromJsonLogLevel_fromJson___closed__0_value)}};
static const lean_object* l_Lake_instFromJsonLogLevel_fromJson___closed__1 = (const lean_object*)&l_Lake_instFromJsonLogLevel_fromJson___closed__1_value;
static const lean_string_object l_Lake_instFromJsonLogLevel_fromJson___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "no inductive constructor matched"};
static const lean_object* l_Lake_instFromJsonLogLevel_fromJson___closed__2 = (const lean_object*)&l_Lake_instFromJsonLogLevel_fromJson___closed__2_value;
static const lean_ctor_object l_Lake_instFromJsonLogLevel_fromJson___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_instFromJsonLogLevel_fromJson___closed__2_value)}};
static const lean_object* l_Lake_instFromJsonLogLevel_fromJson___closed__3 = (const lean_object*)&l_Lake_instFromJsonLogLevel_fromJson___closed__3_value;
static const lean_ctor_object l_Lake_instFromJsonLogLevel_fromJson___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1))}};
static const lean_object* l_Lake_instFromJsonLogLevel_fromJson___closed__4 = (const lean_object*)&l_Lake_instFromJsonLogLevel_fromJson___closed__4_value;
static const lean_ctor_object l_Lake_instFromJsonLogLevel_fromJson___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lake_instFromJsonLogLevel_fromJson___closed__5 = (const lean_object*)&l_Lake_instFromJsonLogLevel_fromJson___closed__5_value;
static const lean_ctor_object l_Lake_instFromJsonLogLevel_fromJson___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_instFromJsonLogLevel_fromJson___closed__6 = (const lean_object*)&l_Lake_instFromJsonLogLevel_fromJson___closed__6_value;
static const lean_ctor_object l_Lake_instFromJsonLogLevel_fromJson___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(3) << 1) | 1))}};
static const lean_object* l_Lake_instFromJsonLogLevel_fromJson___closed__7 = (const lean_object*)&l_Lake_instFromJsonLogLevel_fromJson___closed__7_value;
LEAN_EXPORT lean_object* l_Lake_instFromJsonLogLevel_fromJson(lean_object*);
static const lean_closure_object l_Lake_instFromJsonLogLevel___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instFromJsonLogLevel_fromJson, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instFromJsonLogLevel___closed__0 = (const lean_object*)&l_Lake_instFromJsonLogLevel___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instFromJsonLogLevel = (const lean_object*)&l_Lake_instFromJsonLogLevel___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_instLTLogLevel;
LEAN_EXPORT lean_object* l_Lake_instLELogLevel;
LEAN_EXPORT uint8_t l_Lake_instMinLogLevel___lam__0(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lake_instMinLogLevel___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_instMinLogLevel___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instMinLogLevel___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instMinLogLevel___closed__0 = (const lean_object*)&l_Lake_instMinLogLevel___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instMinLogLevel = (const lean_object*)&l_Lake_instMinLogLevel___closed__0_value;
LEAN_EXPORT uint8_t l_Lake_instMaxLogLevel___lam__0(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lake_instMaxLogLevel___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_instMaxLogLevel___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instMaxLogLevel___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instMaxLogLevel___closed__0 = (const lean_object*)&l_Lake_instMaxLogLevel___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instMaxLogLevel = (const lean_object*)&l_Lake_instMaxLogLevel___closed__0_value;
LEAN_EXPORT uint32_t l_Lake_LogLevel_icon(uint8_t);
LEAN_EXPORT lean_object* l_Lake_LogLevel_icon___boxed(lean_object*);
static const lean_string_object l_Lake_LogLevel_ansiColor___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "33"};
static const lean_object* l_Lake_LogLevel_ansiColor___closed__0 = (const lean_object*)&l_Lake_LogLevel_ansiColor___closed__0_value;
static const lean_string_object l_Lake_LogLevel_ansiColor___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "31"};
static const lean_object* l_Lake_LogLevel_ansiColor___closed__1 = (const lean_object*)&l_Lake_LogLevel_ansiColor___closed__1_value;
static const lean_string_object l_Lake_LogLevel_ansiColor___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "34"};
static const lean_object* l_Lake_LogLevel_ansiColor___closed__2 = (const lean_object*)&l_Lake_LogLevel_ansiColor___closed__2_value;
LEAN_EXPORT lean_object* l_Lake_LogLevel_ansiColor(uint8_t);
LEAN_EXPORT lean_object* l_Lake_LogLevel_ansiColor___boxed(lean_object*);
LEAN_EXPORT lean_object* l_String_mapAux___at___00Lake_LogLevel_ofString_x3f_spec__0(lean_object*, lean_object*);
static const lean_ctor_object l_Lake_LogLevel_ofString_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lake_LogLevel_ofString_x3f___closed__0 = (const lean_object*)&l_Lake_LogLevel_ofString_x3f___closed__0_value;
static const lean_string_object l_Lake_LogLevel_ofString_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "information"};
static const lean_object* l_Lake_LogLevel_ofString_x3f___closed__1 = (const lean_object*)&l_Lake_LogLevel_ofString_x3f___closed__1_value;
static const lean_ctor_object l_Lake_LogLevel_ofString_x3f___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1))}};
static const lean_object* l_Lake_LogLevel_ofString_x3f___closed__2 = (const lean_object*)&l_Lake_LogLevel_ofString_x3f___closed__2_value;
static const lean_string_object l_Lake_LogLevel_ofString_x3f___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "warn"};
static const lean_object* l_Lake_LogLevel_ofString_x3f___closed__3 = (const lean_object*)&l_Lake_LogLevel_ofString_x3f___closed__3_value;
static const lean_ctor_object l_Lake_LogLevel_ofString_x3f___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(3) << 1) | 1))}};
static const lean_object* l_Lake_LogLevel_ofString_x3f___closed__4 = (const lean_object*)&l_Lake_LogLevel_ofString_x3f___closed__4_value;
static const lean_ctor_object l_Lake_LogLevel_ofString_x3f___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_LogLevel_ofString_x3f___closed__5 = (const lean_object*)&l_Lake_LogLevel_ofString_x3f___closed__5_value;
LEAN_EXPORT lean_object* l_Lake_LogLevel_ofString_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogLevel_toString(uint8_t);
LEAN_EXPORT lean_object* l_Lake_LogLevel_toString___boxed(lean_object*);
static const lean_closure_object l___private_Lake_Util_Log_0__Lake_instToStringLogLevel___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_LogLevel_toString___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_Util_Log_0__Lake_instToStringLogLevel___closed__0 = (const lean_object*)&l___private_Lake_Util_Log_0__Lake_instToStringLogLevel___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lake_Util_Log_0__Lake_instToStringLogLevel = (const lean_object*)&l___private_Lake_Util_Log_0__Lake_instToStringLogLevel___closed__0_value;
LEAN_EXPORT uint8_t l_Lake_LogLevel_ofMessageSeverity(uint8_t);
LEAN_EXPORT lean_object* l_Lake_LogLevel_ofMessageSeverity___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lake_LogLevel_toMessageSeverity(uint8_t);
LEAN_EXPORT lean_object* l_Lake_LogLevel_toMessageSeverity___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lake_Verbosity_minLogLv(uint8_t);
LEAN_EXPORT lean_object* l_Lake_Verbosity_minLogLv___boxed(lean_object*);
static const lean_string_object l_Lake_instInhabitedLogEntry_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lake_instInhabitedLogEntry_default___closed__0 = (const lean_object*)&l_Lake_instInhabitedLogEntry_default___closed__0_value;
static const lean_ctor_object l_Lake_instInhabitedLogEntry_default___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_instInhabitedLogEntry_default___closed__0_value),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lake_instInhabitedLogEntry_default___closed__1 = (const lean_object*)&l_Lake_instInhabitedLogEntry_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lake_instInhabitedLogEntry_default = (const lean_object*)&l_Lake_instInhabitedLogEntry_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lake_instInhabitedLogEntry = (const lean_object*)&l_Lake_instInhabitedLogEntry_default___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lake_instToJsonLogEntry_toJson_spec__0(lean_object*, lean_object*);
static const lean_string_object l_Lake_instToJsonLogEntry_toJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "level"};
static const lean_object* l_Lake_instToJsonLogEntry_toJson___closed__0 = (const lean_object*)&l_Lake_instToJsonLogEntry_toJson___closed__0_value;
static const lean_string_object l_Lake_instToJsonLogEntry_toJson___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "message"};
static const lean_object* l_Lake_instToJsonLogEntry_toJson___closed__1 = (const lean_object*)&l_Lake_instToJsonLogEntry_toJson___closed__1_value;
static const lean_array_object l_Lake_instToJsonLogEntry_toJson___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_instToJsonLogEntry_toJson___closed__2 = (const lean_object*)&l_Lake_instToJsonLogEntry_toJson___closed__2_value;
LEAN_EXPORT lean_object* l_Lake_instToJsonLogEntry_toJson(lean_object*);
LEAN_EXPORT lean_object* l_Lake_instToJsonLogEntry_toJson___boxed(lean_object*);
static const lean_closure_object l_Lake_instToJsonLogEntry___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instToJsonLogEntry_toJson___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instToJsonLogEntry___closed__0 = (const lean_object*)&l_Lake_instToJsonLogEntry___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instToJsonLogEntry = (const lean_object*)&l_Lake_instToJsonLogEntry___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lake_instFromJsonLogEntry_fromJson_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lake_instFromJsonLogEntry_fromJson_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lake_instFromJsonLogEntry_fromJson_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lake_instFromJsonLogEntry_fromJson_spec__1___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lake_instFromJsonLogEntry_fromJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lake"};
static const lean_object* l_Lake_instFromJsonLogEntry_fromJson___closed__0 = (const lean_object*)&l_Lake_instFromJsonLogEntry_fromJson___closed__0_value;
static const lean_string_object l_Lake_instFromJsonLogEntry_fromJson___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "LogEntry"};
static const lean_object* l_Lake_instFromJsonLogEntry_fromJson___closed__1 = (const lean_object*)&l_Lake_instFromJsonLogEntry_fromJson___closed__1_value;
static const lean_ctor_object l_Lake_instFromJsonLogEntry_fromJson___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_instFromJsonLogEntry_fromJson___closed__0_value),LEAN_SCALAR_PTR_LITERAL(111, 69, 182, 10, 108, 181, 149, 180)}};
static const lean_ctor_object l_Lake_instFromJsonLogEntry_fromJson___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lake_instFromJsonLogEntry_fromJson___closed__2_value_aux_0),((lean_object*)&l_Lake_instFromJsonLogEntry_fromJson___closed__1_value),LEAN_SCALAR_PTR_LITERAL(32, 96, 108, 55, 70, 212, 138, 58)}};
static const lean_object* l_Lake_instFromJsonLogEntry_fromJson___closed__2 = (const lean_object*)&l_Lake_instFromJsonLogEntry_fromJson___closed__2_value;
static lean_once_cell_t l_Lake_instFromJsonLogEntry_fromJson___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instFromJsonLogEntry_fromJson___closed__3;
static const lean_string_object l_Lake_instFromJsonLogEntry_fromJson___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "."};
static const lean_object* l_Lake_instFromJsonLogEntry_fromJson___closed__4 = (const lean_object*)&l_Lake_instFromJsonLogEntry_fromJson___closed__4_value;
static lean_once_cell_t l_Lake_instFromJsonLogEntry_fromJson___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instFromJsonLogEntry_fromJson___closed__5;
static const lean_ctor_object l_Lake_instFromJsonLogEntry_fromJson___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_instToJsonLogEntry_toJson___closed__0_value),LEAN_SCALAR_PTR_LITERAL(248, 87, 114, 95, 43, 103, 70, 253)}};
static const lean_object* l_Lake_instFromJsonLogEntry_fromJson___closed__6 = (const lean_object*)&l_Lake_instFromJsonLogEntry_fromJson___closed__6_value;
static lean_once_cell_t l_Lake_instFromJsonLogEntry_fromJson___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instFromJsonLogEntry_fromJson___closed__7;
static lean_once_cell_t l_Lake_instFromJsonLogEntry_fromJson___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instFromJsonLogEntry_fromJson___closed__8;
static const lean_string_object l_Lake_instFromJsonLogEntry_fromJson___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ": "};
static const lean_object* l_Lake_instFromJsonLogEntry_fromJson___closed__9 = (const lean_object*)&l_Lake_instFromJsonLogEntry_fromJson___closed__9_value;
static lean_once_cell_t l_Lake_instFromJsonLogEntry_fromJson___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instFromJsonLogEntry_fromJson___closed__10;
static const lean_ctor_object l_Lake_instFromJsonLogEntry_fromJson___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_instToJsonLogEntry_toJson___closed__1_value),LEAN_SCALAR_PTR_LITERAL(149, 62, 76, 216, 222, 7, 163, 13)}};
static const lean_object* l_Lake_instFromJsonLogEntry_fromJson___closed__11 = (const lean_object*)&l_Lake_instFromJsonLogEntry_fromJson___closed__11_value;
static lean_once_cell_t l_Lake_instFromJsonLogEntry_fromJson___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instFromJsonLogEntry_fromJson___closed__12;
static lean_once_cell_t l_Lake_instFromJsonLogEntry_fromJson___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instFromJsonLogEntry_fromJson___closed__13;
static lean_once_cell_t l_Lake_instFromJsonLogEntry_fromJson___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instFromJsonLogEntry_fromJson___closed__14;
LEAN_EXPORT lean_object* l_Lake_instFromJsonLogEntry_fromJson(lean_object*);
static const lean_closure_object l_Lake_instFromJsonLogEntry___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instFromJsonLogEntry_fromJson, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instFromJsonLogEntry___closed__0 = (const lean_object*)&l_Lake_instFromJsonLogEntry___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instFromJsonLogEntry = (const lean_object*)&l_Lake_instFromJsonLogEntry___closed__0_value;
static const lean_string_object l_Lake_LogEntry_toString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ":"};
static const lean_object* l_Lake_LogEntry_toString___closed__0 = (const lean_object*)&l_Lake_LogEntry_toString___closed__0_value;
static const lean_string_object l_Lake_LogEntry_toString___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = " "};
static const lean_object* l_Lake_LogEntry_toString___closed__1 = (const lean_object*)&l_Lake_LogEntry_toString___closed__1_value;
LEAN_EXPORT lean_object* l_Lake_LogEntry_toString(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lake_LogEntry_toString___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instToStringLogEntry___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_instToStringLogEntry___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lake_instToStringLogEntry___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instToStringLogEntry___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instToStringLogEntry___closed__0 = (const lean_object*)&l_Lake_instToStringLogEntry___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instToStringLogEntry = (const lean_object*)&l_Lake_instToStringLogEntry___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_LogEntry_trace(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogEntry_info(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogEntry_warning(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogEntry_error(lean_object*);
static const lean_string_object l_Lake_LogEntry_ofSerialMessage___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ":\n"};
static const lean_object* l_Lake_LogEntry_ofSerialMessage___closed__0 = (const lean_object*)&l_Lake_LogEntry_ofSerialMessage___closed__0_value;
LEAN_EXPORT lean_struct_u8_o l_Lake_LogEntry_ofSerialMessage___unboxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogEntry_ofSerialMessage(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogEntry_ofSerialMessage___unboxed___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogEntry_ofMessage(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogEntry_ofMessage___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_logVerbose___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_logVerbose(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_logVerbose___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_logInfo___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_logInfo(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_logInfo___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_logWarning___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_logWarning(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_logError___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_logError(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_logSerialMessage___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_logSerialMessage(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_logMessage___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_logMessage___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_logMessage(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_logToStream(lean_object*, lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lake_logToStream___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_MonadLog_nop___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_MonadLog_nop___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_MonadLog_nop___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_MonadLog_nop(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_MonadLog_instInhabitedOfPure___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_MonadLog_instInhabitedOfPure(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_MonadLog_lift___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_MonadLog_lift___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_MonadLog_lift(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_MonadLog_instOfMonadLift___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_MonadLog_instOfMonadLift___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_MonadLog_instOfMonadLift(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_MonadLog_stream___redArg___lam__0(lean_object*, uint8_t, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_MonadLog_stream___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_MonadLog_stream___redArg(lean_object*, lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lake_MonadLog_stream___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_MonadLog_stream(lean_object*, lean_object*, lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lake_MonadLog_stream___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_MonadLog_error___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_MonadLog_error___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_MonadLog_error(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_OutStream_logEntry(lean_object*, lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lake_OutStream_logEntry___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_OutStream_logger___redArg___lam__0(lean_object*, uint8_t, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_OutStream_logger___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_OutStream_logger___redArg(lean_object*, lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lake_OutStream_logger___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_OutStream_logger(lean_object*, lean_object*, lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lake_OutStream_logger___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_MonadLog_stdout___redArg___lam__0(lean_object*, uint8_t, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_MonadLog_stdout___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_MonadLog_stdout___redArg(lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lake_MonadLog_stdout___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_MonadLog_stdout(lean_object*, lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lake_MonadLog_stdout___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_MonadLog_stderr___redArg(lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lake_MonadLog_stderr___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_MonadLog_stderr(lean_object*, lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lake_MonadLog_stderr___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_OutStream_getLogger___redArg___lam__0(lean_object*, uint8_t, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_OutStream_getLogger___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_OutStream_getLogger___redArg(lean_object*, lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lake_OutStream_getLogger___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_OutStream_getLogger(lean_object*, lean_object*, lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lake_OutStream_getLogger___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_MonadLogT_instInhabitedOfPure___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_MonadLogT_instInhabitedOfPure___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_MonadLogT_instInhabitedOfPure___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_MonadLogT_instInhabitedOfPure(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_MonadLogT_instMonadLogOfMonadOfMonadLiftT___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_MonadLogT_instMonadLogOfMonadOfMonadLiftT___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_MonadLogT_instMonadLogOfMonadOfMonadLiftT___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_MonadLogT_instMonadLogOfMonadOfMonadLiftT___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_MonadLogT_instMonadLogOfMonadOfMonadLiftT(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_MonadLogT_adaptMethods___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_MonadLogT_adaptMethods___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_MonadLogT_adaptMethods(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_MonadLogT_adaptMethods___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_MonadLogT_ignoreLog___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_MonadLogT_ignoreLog(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lake_instInhabitedLog_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_instInhabitedLog_default___closed__0 = (const lean_object*)&l_Lake_instInhabitedLog_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instInhabitedLog_default = (const lean_object*)&l_Lake_instInhabitedLog_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instInhabitedLog = (const lean_object*)&l_Lake_instInhabitedLog_default___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_instToJsonLog___lam__0(lean_object*, lean_object*);
static const lean_closure_object l_Lake_instToJsonLog___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instToJsonLog___lam__0, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Lake_instToJsonLogEntry___closed__0_value)} };
static const lean_object* l_Lake_instToJsonLog___closed__0 = (const lean_object*)&l_Lake_instToJsonLog___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instToJsonLog = (const lean_object*)&l_Lake_instToJsonLog___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_instFromJsonLog___lam__0(lean_object*, lean_object*);
static const lean_closure_object l_Lake_instFromJsonLog___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instFromJsonLog___lam__0, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Lake_instFromJsonLogEntry___closed__0_value)} };
static const lean_object* l_Lake_instFromJsonLog___closed__0 = (const lean_object*)&l_Lake_instFromJsonLog___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instFromJsonLog = (const lean_object*)&l_Lake_instFromJsonLog___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Log_instInhabitedPos_default;
LEAN_EXPORT lean_object* l_Lake_Log_instInhabitedPos;
LEAN_EXPORT uint8_t l_Lake_Log_instDecidableEqPos_decEq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Log_instDecidableEqPos_decEq___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_Log_instDecidableEqPos(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Log_instDecidableEqPos___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instOfNatPos;
LEAN_EXPORT uint8_t l_Lake_instOrdPos___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instOrdPos___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_instOrdPos___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instOrdPos___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instOrdPos___closed__0 = (const lean_object*)&l_Lake_instOrdPos___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instOrdPos = (const lean_object*)&l_Lake_instOrdPos___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_instLTPos;
LEAN_EXPORT uint8_t l_Lake_instDecidableRelPosLt(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instDecidableRelPosLt___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instLEPos;
LEAN_EXPORT uint8_t l_Lake_instDecidableRelPosLe(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instDecidableRelPosLe___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMinPos___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMinPos___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_instMinPos___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instMinPos___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instMinPos___closed__0 = (const lean_object*)&l_Lake_instMinPos___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instMinPos = (const lean_object*)&l_Lake_instMinPos___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_instMaxPos___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMaxPos___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_instMaxPos___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instMaxPos___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instMaxPos___closed__0 = (const lean_object*)&l_Lake_instMaxPos___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instMaxPos = (const lean_object*)&l_Lake_instMaxPos___closed__0_value;
static const lean_array_object l_Lake_Log_empty___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_Log_empty___closed__0 = (const lean_object*)&l_Lake_Log_empty___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_Log_empty = (const lean_object*)&l_Lake_Log_empty___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_Log_instEmptyCollection = (const lean_object*)&l_Lake_Log_empty___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Log_size(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Log_size___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lake_Log_isEmpty(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Log_isEmpty___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lake_Log_hasEntries(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Log_hasEntries___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Log_endPos(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Log_endPos___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Log_push(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Log_append(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Log_append___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_Log_instAppend___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_Log_append___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Log_instAppend___closed__0 = (const lean_object*)&l_Lake_Log_instAppend___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_Log_instAppend = (const lean_object*)&l_Lake_Log_instAppend___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Log_extract(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Log_extract___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Log_dropFrom(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Log_dropFrom___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Log_takeFrom(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Log_takeFrom___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Log_split(lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Log_toString_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\n"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Log_toString_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Log_toString_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Log_toString_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Log_toString_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Log_toString(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Log_toString___boxed(lean_object*);
static const lean_closure_object l_Lake_Log_instToString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_Log_toString___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Log_instToString___closed__0 = (const lean_object*)&l_Lake_Log_instToString___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_Log_instToString = (const lean_object*)&l_Lake_Log_instToString___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Log_replay___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Log_replay___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Log_replay(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Log_filter___lam__0(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_Log_filter___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Log_filter___closed__0 = (const lean_object*)&l_Lake_Log_filter___closed__0_value;
static const lean_closure_object l_Lake_Log_filter___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Log_filter___closed__1 = (const lean_object*)&l_Lake_Log_filter___closed__1_value;
static const lean_closure_object l_Lake_Log_filter___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Log_filter___closed__2 = (const lean_object*)&l_Lake_Log_filter___closed__2_value;
static const lean_closure_object l_Lake_Log_filter___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Log_filter___closed__3 = (const lean_object*)&l_Lake_Log_filter___closed__3_value;
static const lean_closure_object l_Lake_Log_filter___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Log_filter___closed__4 = (const lean_object*)&l_Lake_Log_filter___closed__4_value;
static const lean_closure_object l_Lake_Log_filter___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Log_filter___closed__5 = (const lean_object*)&l_Lake_Log_filter___closed__5_value;
static const lean_closure_object l_Lake_Log_filter___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Log_filter___closed__6 = (const lean_object*)&l_Lake_Log_filter___closed__6_value;
static const lean_ctor_object l_Lake_Log_filter___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_Log_filter___closed__0_value),((lean_object*)&l_Lake_Log_filter___closed__1_value)}};
static const lean_object* l_Lake_Log_filter___closed__7 = (const lean_object*)&l_Lake_Log_filter___closed__7_value;
static const lean_ctor_object l_Lake_Log_filter___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_Log_filter___closed__7_value),((lean_object*)&l_Lake_Log_filter___closed__2_value),((lean_object*)&l_Lake_Log_filter___closed__3_value),((lean_object*)&l_Lake_Log_filter___closed__4_value),((lean_object*)&l_Lake_Log_filter___closed__5_value)}};
static const lean_object* l_Lake_Log_filter___closed__8 = (const lean_object*)&l_Lake_Log_filter___closed__8_value;
static const lean_ctor_object l_Lake_Log_filter___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_Log_filter___closed__8_value),((lean_object*)&l_Lake_Log_filter___closed__6_value)}};
static const lean_object* l_Lake_Log_filter___closed__9 = (const lean_object*)&l_Lake_Log_filter___closed__9_value;
LEAN_EXPORT lean_object* l_Lake_Log_filter(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_Log_any___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Log_any___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_Log_any___cold(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Log_any___cold___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_Log_any(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Log_any___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Log_maxLv_spec__0(lean_object*, size_t, size_t, uint8_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Log_maxLv_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_Log_maxLv(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Log_maxLv___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_pushLogEntry___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_pushLogEntry___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_pushLogEntry(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_MonadLog_ofMonadState___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_MonadLog_ofMonadState(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_getLog___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_getLog___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_getLog(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_getLog___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_getLogPos___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_getLogPos___redArg___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lake_getLogPos___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_getLogPos___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_getLogPos___redArg___closed__0 = (const lean_object*)&l_Lake_getLogPos___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_getLogPos___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_getLogPos(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_takeLog___redArg___lam__0(lean_object*);
static const lean_closure_object l_Lake_takeLog___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_takeLog___redArg___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_takeLog___redArg___closed__0 = (const lean_object*)&l_Lake_takeLog___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_takeLog___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_takeLog(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_takeLogFrom___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_takeLogFrom___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_takeLogFrom(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_dropLogFrom___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_dropLogFrom___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_dropLogFrom___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_dropLogFrom(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_extractLog___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_extractLog___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_extractLog___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_extractLog___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_extractLog___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_extractLog(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withExtractLog___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withExtractLog___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withExtractLog___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withExtractLog___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withExtractLog___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withExtractLog(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_throwIfLogs___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_throwIfLogs___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_throwIfLogs___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_throwIfLogs___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_throwIfLogs___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_throwIfLogs(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withLogErrorPos___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withLogErrorPos___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withLogErrorPos___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withLogErrorPos___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withLogErrorPos(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_errorWithLog___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_errorWithLog___redArg___lam__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_errorWithLog___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_errorWithLog___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_errorWithLog___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_errorWithLog(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withLoggedIO___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_withLoggedIO___redArg___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_withLoggedIO___redArg___lam__1(lean_object*);
LEAN_EXPORT lean_object* l_Lake_withLoggedIO___redArg___lam__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withLoggedIO___redArg___lam__2(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_withLoggedIO___redArg___lam__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "stdout/stderr:\n"};
static const lean_object* l_Lake_withLoggedIO___redArg___lam__3___closed__0 = (const lean_object*)&l_Lake_withLoggedIO___redArg___lam__3___closed__0_value;
static const lean_string_object l_Lake_withLoggedIO___redArg___lam__3___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "Init.Data.String.Basic"};
static const lean_object* l_Lake_withLoggedIO___redArg___lam__3___closed__1 = (const lean_object*)&l_Lake_withLoggedIO___redArg___lam__3___closed__1_value;
static const lean_string_object l_Lake_withLoggedIO___redArg___lam__3___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "String.fromUTF8!"};
static const lean_object* l_Lake_withLoggedIO___redArg___lam__3___closed__2 = (const lean_object*)&l_Lake_withLoggedIO___redArg___lam__3___closed__2_value;
static const lean_string_object l_Lake_withLoggedIO___redArg___lam__3___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "invalid UTF-8 string"};
static const lean_object* l_Lake_withLoggedIO___redArg___lam__3___closed__3 = (const lean_object*)&l_Lake_withLoggedIO___redArg___lam__3___closed__3_value;
static lean_once_cell_t l_Lake_withLoggedIO___redArg___lam__3___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_withLoggedIO___redArg___lam__3___closed__4;
LEAN_EXPORT lean_object* l_Lake_withLoggedIO___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withLoggedIO___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withLoggedIO___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withLoggedIO___redArg___lam__6(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withLoggedIO___redArg___lam__6___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withLoggedIO___redArg___lam__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withLoggedIO___redArg___lam__8(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withLoggedIO___redArg___lam__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_withLoggedIO___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_withLoggedIO___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_withLoggedIO___redArg___closed__0 = (const lean_object*)&l_Lake_withLoggedIO___redArg___closed__0_value;
static lean_once_cell_t l_Lake_withLoggedIO___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_withLoggedIO___redArg___closed__1;
static lean_once_cell_t l_Lake_withLoggedIO___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_withLoggedIO___redArg___closed__2;
LEAN_EXPORT lean_object* l_Lake_withLoggedIO___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withLoggedIO(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ELog_error___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ELog_error___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ELog_error(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ELog_monadError___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ELog_monadError___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ELog_monadError(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ELog_failure___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ELog_failure___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ELog_failure(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ELog_orElse___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ELog_orElse___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ELog_orElse___redArg___lam__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ELog_orElse___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ELog_orElse___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ELog_orElse(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ELog_alternative___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ELog_alternative___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ELog_alternative___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ELog_alternative___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ELog_alternative(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadLogLogTOfMonad___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadLogLogTOfMonad(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogT_run___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogT_run(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogT_run_x27___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogT_run_x27___redArg___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lake_LogT_run_x27___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_LogT_run_x27___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LogT_run_x27___redArg___closed__0 = (const lean_object*)&l_Lake_LogT_run_x27___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_LogT_run_x27___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogT_run_x27(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogT_takeAndRun___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogT_takeAndRun___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogT_takeAndRun___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogT_takeAndRun___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogT_takeAndRun(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogT_takeAndRun___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogT_replayLog___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogT_replayLog___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogT_replayLog___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogT_replayLog(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadLogELogTOfMonad___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadLogELogTOfMonad(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadErrorELogTOfMonad___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadErrorELogTOfMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadErrorELogTOfMonad___redArg___lam__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadErrorELogTOfMonad___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadErrorELogTOfMonad___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_instMonadErrorELogTOfMonad___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instMonadErrorELogTOfMonad___redArg___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instMonadErrorELogTOfMonad___redArg___closed__0 = (const lean_object*)&l_Lake_instMonadErrorELogTOfMonad___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_instMonadErrorELogTOfMonad___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadErrorELogTOfMonad(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instAlternativeELogTOfMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instAlternativeELogTOfMonad___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instAlternativeELogTOfMonad___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instAlternativeELogTOfMonad___redArg___lam__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instAlternativeELogTOfMonad___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instAlternativeELogTOfMonad___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_instAlternativeELogTOfMonad(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ELogT_run___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ELogT_run(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_ELogT_run_x27___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*3, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_EResult_toExcept___boxed, .m_arity = 4, .m_num_fixed = 3, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Lake_ELogT_run_x27___redArg___closed__0 = (const lean_object*)&l_Lake_ELogT_run_x27___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_ELogT_run_x27___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ELogT_run_x27(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_ELogT_toLogT___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*3, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_EResult_toProd, .m_arity = 4, .m_num_fixed = 3, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Lake_ELogT_toLogT___redArg___closed__0 = (const lean_object*)&l_Lake_ELogT_toLogT___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_ELogT_toLogT___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ELogT_toLogT(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_ELogT_toLogT_x3f___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*3, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_EResult_toProd_x3f, .m_arity = 4, .m_num_fixed = 3, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Lake_ELogT_toLogT_x3f___redArg___closed__0 = (const lean_object*)&l_Lake_ELogT_toLogT_x3f___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_ELogT_toLogT_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ELogT_toLogT_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ELogT_run_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ELogT_run_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_ELogT_run_x3f_x27___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*3, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_EResult_result_x3f___boxed, .m_arity = 4, .m_num_fixed = 3, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Lake_ELogT_run_x3f_x27___redArg___closed__0 = (const lean_object*)&l_Lake_ELogT_run_x3f_x27___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_ELogT_run_x3f_x27___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ELogT_run_x3f_x27(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ELogT_catchLog___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ELogT_catchLog___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ELogT_catchLog___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ELogT_catchLog(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ELogT_takeAndRun___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ELogT_takeAndRun___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ELogT_takeAndRun___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ELogT_takeAndRun___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ELogT_takeAndRun___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ELogT_takeAndRun(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ELogT_replayLog_x3f___redArg___lam__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ELogT_replayLog_x3f___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ELogT_replayLog_x3f___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ELogT_replayLog_x3f___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ELogT_replayLog_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ELogT_replayLog_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ELogT_replayLog___redArg___lam__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ELogT_replayLog___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ELogT_replayLog___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ELogT_replayLog___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ELogT_replayLog(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogConfig_getLogger___redArg___lam__0(lean_object*, uint8_t, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogConfig_getLogger___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogConfig_getLogger___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogConfig_getLogger___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogConfig_getLogger(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogConfig_getLogger___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogIO_instMonadLiftIO___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogIO_instMonadLiftIO___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_LogIO_instMonadLiftIO___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_LogIO_instMonadLiftIO___lam__0___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LogIO_instMonadLiftIO___closed__0 = (const lean_object*)&l_Lake_LogIO_instMonadLiftIO___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_LogIO_instMonadLiftIO = (const lean_object*)&l_Lake_LogIO_instMonadLiftIO___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_LogIO_toBaseIO___redArg___lam__0(lean_object*, uint8_t, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogIO_toBaseIO___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogIO_toBaseIO___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogIO_toBaseIO___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogIO_toBaseIO(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogIO_toBaseIO___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogIO_captureLog___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LogIO_captureLog(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LoggerIO_instMonadError___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LoggerIO_instMonadError___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_LoggerIO_instMonadError___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_LoggerIO_instMonadError___lam__0___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LoggerIO_instMonadError___closed__0 = (const lean_object*)&l_Lake_LoggerIO_instMonadError___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_LoggerIO_instMonadError = (const lean_object*)&l_Lake_LoggerIO_instMonadError___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_LoggerIO_instMonadLiftIO___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LoggerIO_instMonadLiftIO___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_LoggerIO_instMonadLiftIO___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_LoggerIO_instMonadLiftIO___lam__0___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LoggerIO_instMonadLiftIO___closed__0 = (const lean_object*)&l_Lake_LoggerIO_instMonadLiftIO___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_LoggerIO_instMonadLiftIO = (const lean_object*)&l_Lake_LoggerIO_instMonadLiftIO___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_LoggerIO_instMonadLiftLogIO___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LoggerIO_instMonadLiftLogIO___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LoggerIO_instMonadLiftLogIO___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LoggerIO_instMonadLiftLogIO___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_LoggerIO_instMonadLiftLogIO___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_LoggerIO_instMonadLiftLogIO___lam__0___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LoggerIO_instMonadLiftLogIO___closed__0 = (const lean_object*)&l_Lake_LoggerIO_instMonadLiftLogIO___closed__0_value;
static lean_once_cell_t l_Lake_LoggerIO_instMonadLiftLogIO___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_LoggerIO_instMonadLiftLogIO___closed__1;
static lean_once_cell_t l_Lake_LoggerIO_instMonadLiftLogIO___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_LoggerIO_instMonadLiftLogIO___closed__2;
static lean_once_cell_t l_Lake_LoggerIO_instMonadLiftLogIO___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_LoggerIO_instMonadLiftLogIO___closed__3;
LEAN_EXPORT lean_object* l_Lake_LoggerIO_instMonadLiftLogIO;
LEAN_EXPORT lean_object* l_Lake_LoggerIO_toBaseIO___redArg___lam__0(lean_object*, uint8_t, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LoggerIO_toBaseIO___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LoggerIO_toBaseIO___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LoggerIO_toBaseIO___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LoggerIO_toBaseIO(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LoggerIO_toBaseIO___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LoggerIO_captureLog___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LoggerIO_captureLog___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LoggerIO_captureLog___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LoggerIO_captureLog___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LoggerIO_captureLog(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LoggerIO_captureLog___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LoggerIO_run_x3f___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LoggerIO_run_x3f___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LoggerIO_run_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LoggerIO_run_x3f___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LoggerIO_run_x3f_x27___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LoggerIO_run_x3f_x27___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LoggerIO_run_x3f_x27(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LoggerIO_run_x3f_x27___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LoggerIO_toLogIO___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LoggerIO_toLogIO___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LoggerIO_toLogIO(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LoggerIO_toLogIO___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Verbosity_ctorIdx___impl(uint8_t v_x_1_){
_start:
{
lean_object* v___x_2_; lean_object* v___x_3_; 
v___x_2_ = lean_box(v_x_1_);
v___x_3_ = lean_obj_tag_nat(v___x_2_);
lean_dec(v___x_2_);
return v___x_3_;
}
}
LEAN_EXPORT lean_object* l_Lake_Verbosity_ctorIdx___impl___boxed(lean_object* v_x_4_){
_start:
{
uint8_t v_x_4__boxed_5_; lean_object* v_res_6_; 
v_x_4__boxed_5_ = lean_unbox(v_x_4_);
v_res_6_ = l_Lake_Verbosity_ctorIdx___impl(v_x_4__boxed_5_);
return v_res_6_;
}
}
LEAN_EXPORT lean_object* l_Lake_Verbosity_ctorElim___redArg(lean_object* v_k_7_){
_start:
{
lean_inc(v_k_7_);
return v_k_7_;
}
}
LEAN_EXPORT lean_object* l_Lake_Verbosity_ctorElim___redArg___boxed(lean_object* v_k_8_){
_start:
{
lean_object* v_res_9_; 
v_res_9_ = l_Lake_Verbosity_ctorElim___redArg(v_k_8_);
lean_dec(v_k_8_);
return v_res_9_;
}
}
LEAN_EXPORT lean_object* l_Lake_Verbosity_ctorElim(lean_object* v_motive_10_, lean_object* v_ctorIdx_11_, uint8_t v_t_12_, lean_object* v_h_13_, lean_object* v_k_14_){
_start:
{
lean_inc(v_k_14_);
return v_k_14_;
}
}
LEAN_EXPORT lean_object* l_Lake_Verbosity_ctorElim___boxed(lean_object* v_motive_15_, lean_object* v_ctorIdx_16_, lean_object* v_t_17_, lean_object* v_h_18_, lean_object* v_k_19_){
_start:
{
uint8_t v_t_boxed_20_; lean_object* v_res_21_; 
v_t_boxed_20_ = lean_unbox(v_t_17_);
v_res_21_ = l_Lake_Verbosity_ctorElim(v_motive_15_, v_ctorIdx_16_, v_t_boxed_20_, v_h_18_, v_k_19_);
lean_dec(v_k_19_);
lean_dec(v_ctorIdx_16_);
return v_res_21_;
}
}
LEAN_EXPORT lean_object* l_Lake_Verbosity_quiet_elim___redArg(lean_object* v_quiet_22_){
_start:
{
lean_inc(v_quiet_22_);
return v_quiet_22_;
}
}
LEAN_EXPORT lean_object* l_Lake_Verbosity_quiet_elim___redArg___boxed(lean_object* v_quiet_23_){
_start:
{
lean_object* v_res_24_; 
v_res_24_ = l_Lake_Verbosity_quiet_elim___redArg(v_quiet_23_);
lean_dec(v_quiet_23_);
return v_res_24_;
}
}
LEAN_EXPORT lean_object* l_Lake_Verbosity_quiet_elim(lean_object* v_motive_25_, uint8_t v_t_26_, lean_object* v_h_27_, lean_object* v_quiet_28_){
_start:
{
lean_inc(v_quiet_28_);
return v_quiet_28_;
}
}
LEAN_EXPORT lean_object* l_Lake_Verbosity_quiet_elim___boxed(lean_object* v_motive_29_, lean_object* v_t_30_, lean_object* v_h_31_, lean_object* v_quiet_32_){
_start:
{
uint8_t v_t_boxed_33_; lean_object* v_res_34_; 
v_t_boxed_33_ = lean_unbox(v_t_30_);
v_res_34_ = l_Lake_Verbosity_quiet_elim(v_motive_29_, v_t_boxed_33_, v_h_31_, v_quiet_32_);
lean_dec(v_quiet_32_);
return v_res_34_;
}
}
LEAN_EXPORT lean_object* l_Lake_Verbosity_normal_elim___redArg(lean_object* v_normal_35_){
_start:
{
lean_inc(v_normal_35_);
return v_normal_35_;
}
}
LEAN_EXPORT lean_object* l_Lake_Verbosity_normal_elim___redArg___boxed(lean_object* v_normal_36_){
_start:
{
lean_object* v_res_37_; 
v_res_37_ = l_Lake_Verbosity_normal_elim___redArg(v_normal_36_);
lean_dec(v_normal_36_);
return v_res_37_;
}
}
LEAN_EXPORT lean_object* l_Lake_Verbosity_normal_elim(lean_object* v_motive_38_, uint8_t v_t_39_, lean_object* v_h_40_, lean_object* v_normal_41_){
_start:
{
lean_inc(v_normal_41_);
return v_normal_41_;
}
}
LEAN_EXPORT lean_object* l_Lake_Verbosity_normal_elim___boxed(lean_object* v_motive_42_, lean_object* v_t_43_, lean_object* v_h_44_, lean_object* v_normal_45_){
_start:
{
uint8_t v_t_boxed_46_; lean_object* v_res_47_; 
v_t_boxed_46_ = lean_unbox(v_t_43_);
v_res_47_ = l_Lake_Verbosity_normal_elim(v_motive_42_, v_t_boxed_46_, v_h_44_, v_normal_45_);
lean_dec(v_normal_45_);
return v_res_47_;
}
}
LEAN_EXPORT lean_object* l_Lake_Verbosity_verbose_elim___redArg(lean_object* v_verbose_48_){
_start:
{
lean_inc(v_verbose_48_);
return v_verbose_48_;
}
}
LEAN_EXPORT lean_object* l_Lake_Verbosity_verbose_elim___redArg___boxed(lean_object* v_verbose_49_){
_start:
{
lean_object* v_res_50_; 
v_res_50_ = l_Lake_Verbosity_verbose_elim___redArg(v_verbose_49_);
lean_dec(v_verbose_49_);
return v_res_50_;
}
}
LEAN_EXPORT lean_object* l_Lake_Verbosity_verbose_elim(lean_object* v_motive_51_, uint8_t v_t_52_, lean_object* v_h_53_, lean_object* v_verbose_54_){
_start:
{
lean_inc(v_verbose_54_);
return v_verbose_54_;
}
}
LEAN_EXPORT lean_object* l_Lake_Verbosity_verbose_elim___boxed(lean_object* v_motive_55_, lean_object* v_t_56_, lean_object* v_h_57_, lean_object* v_verbose_58_){
_start:
{
uint8_t v_t_boxed_59_; lean_object* v_res_60_; 
v_t_boxed_59_ = lean_unbox(v_t_56_);
v_res_60_ = l_Lake_Verbosity_verbose_elim(v_motive_55_, v_t_boxed_59_, v_h_57_, v_verbose_58_);
lean_dec(v_verbose_58_);
return v_res_60_;
}
}
static lean_object* _init_l_Lake_instReprVerbosity_repr___closed__2(void){
_start:
{
lean_object* v___x_64_; lean_object* v___x_65_; 
v___x_64_ = lean_unsigned_to_nat(2u);
v___x_65_ = lean_nat_to_int(v___x_64_);
return v___x_65_;
}
}
static lean_object* _init_l_Lake_instReprVerbosity_repr___closed__3(void){
_start:
{
lean_object* v___x_66_; lean_object* v___x_67_; 
v___x_66_ = lean_unsigned_to_nat(1u);
v___x_67_ = lean_nat_to_int(v___x_66_);
return v___x_67_;
}
}
LEAN_EXPORT lean_object* l_Lake_instReprVerbosity_repr(uint8_t v_x_74_, lean_object* v_prec_75_){
_start:
{
switch(v_x_74_)
{
case 0:
{
lean_object* v___y_77_; lean_object* v___x_83_; uint8_t v___x_84_; 
v___x_83_ = lean_unsigned_to_nat(1024u);
v___x_84_ = lean_nat_dec_le(v___x_83_, v_prec_75_);
if (v___x_84_ == 0)
{
lean_object* v___x_85_; 
v___x_85_ = lean_obj_once(&l_Lake_instReprVerbosity_repr___closed__2, &l_Lake_instReprVerbosity_repr___closed__2_once, _init_l_Lake_instReprVerbosity_repr___closed__2);
v___y_77_ = v___x_85_;
goto v___jp_76_;
}
else
{
lean_object* v___x_86_; 
v___x_86_ = lean_obj_once(&l_Lake_instReprVerbosity_repr___closed__3, &l_Lake_instReprVerbosity_repr___closed__3_once, _init_l_Lake_instReprVerbosity_repr___closed__3);
v___y_77_ = v___x_86_;
goto v___jp_76_;
}
v___jp_76_:
{
lean_object* v___x_78_; lean_object* v___x_79_; uint8_t v___x_80_; lean_object* v___x_81_; lean_object* v___x_82_; 
v___x_78_ = ((lean_object*)(l_Lake_instReprVerbosity_repr___closed__1));
lean_inc(v___y_77_);
v___x_79_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_79_, 0, v___y_77_);
lean_ctor_set(v___x_79_, 1, v___x_78_);
v___x_80_ = 0;
v___x_81_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_81_, 0, v___x_79_);
lean_ctor_set_uint8(v___x_81_, sizeof(void*)*1, v___x_80_);
v___x_82_ = l_Repr_addAppParen(v___x_81_, v_prec_75_);
return v___x_82_;
}
}
case 1:
{
lean_object* v___y_88_; lean_object* v___x_94_; uint8_t v___x_95_; 
v___x_94_ = lean_unsigned_to_nat(1024u);
v___x_95_ = lean_nat_dec_le(v___x_94_, v_prec_75_);
if (v___x_95_ == 0)
{
lean_object* v___x_96_; 
v___x_96_ = lean_obj_once(&l_Lake_instReprVerbosity_repr___closed__2, &l_Lake_instReprVerbosity_repr___closed__2_once, _init_l_Lake_instReprVerbosity_repr___closed__2);
v___y_88_ = v___x_96_;
goto v___jp_87_;
}
else
{
lean_object* v___x_97_; 
v___x_97_ = lean_obj_once(&l_Lake_instReprVerbosity_repr___closed__3, &l_Lake_instReprVerbosity_repr___closed__3_once, _init_l_Lake_instReprVerbosity_repr___closed__3);
v___y_88_ = v___x_97_;
goto v___jp_87_;
}
v___jp_87_:
{
lean_object* v___x_89_; lean_object* v___x_90_; uint8_t v___x_91_; lean_object* v___x_92_; lean_object* v___x_93_; 
v___x_89_ = ((lean_object*)(l_Lake_instReprVerbosity_repr___closed__5));
lean_inc(v___y_88_);
v___x_90_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_90_, 0, v___y_88_);
lean_ctor_set(v___x_90_, 1, v___x_89_);
v___x_91_ = 0;
v___x_92_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_92_, 0, v___x_90_);
lean_ctor_set_uint8(v___x_92_, sizeof(void*)*1, v___x_91_);
v___x_93_ = l_Repr_addAppParen(v___x_92_, v_prec_75_);
return v___x_93_;
}
}
default: 
{
lean_object* v___y_99_; lean_object* v___x_105_; uint8_t v___x_106_; 
v___x_105_ = lean_unsigned_to_nat(1024u);
v___x_106_ = lean_nat_dec_le(v___x_105_, v_prec_75_);
if (v___x_106_ == 0)
{
lean_object* v___x_107_; 
v___x_107_ = lean_obj_once(&l_Lake_instReprVerbosity_repr___closed__2, &l_Lake_instReprVerbosity_repr___closed__2_once, _init_l_Lake_instReprVerbosity_repr___closed__2);
v___y_99_ = v___x_107_;
goto v___jp_98_;
}
else
{
lean_object* v___x_108_; 
v___x_108_ = lean_obj_once(&l_Lake_instReprVerbosity_repr___closed__3, &l_Lake_instReprVerbosity_repr___closed__3_once, _init_l_Lake_instReprVerbosity_repr___closed__3);
v___y_99_ = v___x_108_;
goto v___jp_98_;
}
v___jp_98_:
{
lean_object* v___x_100_; lean_object* v___x_101_; uint8_t v___x_102_; lean_object* v___x_103_; lean_object* v___x_104_; 
v___x_100_ = ((lean_object*)(l_Lake_instReprVerbosity_repr___closed__7));
lean_inc(v___y_99_);
v___x_101_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_101_, 0, v___y_99_);
lean_ctor_set(v___x_101_, 1, v___x_100_);
v___x_102_ = 0;
v___x_103_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_103_, 0, v___x_101_);
lean_ctor_set_uint8(v___x_103_, sizeof(void*)*1, v___x_102_);
v___x_104_ = l_Repr_addAppParen(v___x_103_, v_prec_75_);
return v___x_104_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_instReprVerbosity_repr___boxed(lean_object* v_x_109_, lean_object* v_prec_110_){
_start:
{
uint8_t v_x_171__boxed_111_; lean_object* v_res_112_; 
v_x_171__boxed_111_ = lean_unbox(v_x_109_);
v_res_112_ = l_Lake_instReprVerbosity_repr(v_x_171__boxed_111_, v_prec_110_);
lean_dec(v_prec_110_);
return v_res_112_;
}
}
LEAN_EXPORT uint8_t l_Lake_Verbosity_ofNat(lean_object* v_n_115_){
_start:
{
lean_object* v___x_116_; uint8_t v___x_117_; 
v___x_116_ = lean_unsigned_to_nat(0u);
v___x_117_ = lean_nat_dec_le(v_n_115_, v___x_116_);
if (v___x_117_ == 0)
{
lean_object* v___x_118_; uint8_t v___x_119_; 
v___x_118_ = lean_unsigned_to_nat(1u);
v___x_119_ = lean_nat_dec_le(v_n_115_, v___x_118_);
if (v___x_119_ == 0)
{
uint8_t v___x_120_; 
v___x_120_ = 2;
return v___x_120_;
}
else
{
uint8_t v___x_121_; 
v___x_121_ = 1;
return v___x_121_;
}
}
else
{
uint8_t v___x_122_; 
v___x_122_ = 0;
return v___x_122_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Verbosity_ofNat___boxed(lean_object* v_n_123_){
_start:
{
uint8_t v_res_124_; lean_object* v_r_125_; 
v_res_124_ = l_Lake_Verbosity_ofNat(v_n_123_);
lean_dec(v_n_123_);
v_r_125_ = lean_box(v_res_124_);
return v_r_125_;
}
}
LEAN_EXPORT uint8_t l_Lake_instDecidableEqVerbosity(uint8_t v_x_126_, uint8_t v_y_127_){
_start:
{
lean_object* v___x_128_; lean_object* v___x_129_; lean_object* v___x_130_; lean_object* v___x_131_; uint8_t v___x_132_; 
v___x_128_ = lean_box(v_x_126_);
v___x_129_ = lean_obj_tag_nat(v___x_128_);
lean_dec(v___x_128_);
v___x_130_ = lean_box(v_y_127_);
v___x_131_ = lean_obj_tag_nat(v___x_130_);
lean_dec(v___x_130_);
v___x_132_ = lean_nat_dec_eq(v___x_129_, v___x_131_);
return v___x_132_;
}
}
LEAN_EXPORT lean_object* l_Lake_instDecidableEqVerbosity___boxed(lean_object* v_x_133_, lean_object* v_y_134_){
_start:
{
uint8_t v_x_23__boxed_135_; uint8_t v_y_24__boxed_136_; uint8_t v_res_137_; lean_object* v_r_138_; 
v_x_23__boxed_135_ = lean_unbox(v_x_133_);
v_y_24__boxed_136_ = lean_unbox(v_y_134_);
v_res_137_ = l_Lake_instDecidableEqVerbosity(v_x_23__boxed_135_, v_y_24__boxed_136_);
v_r_138_ = lean_box(v_res_137_);
return v_r_138_;
}
}
LEAN_EXPORT uint8_t l_Lake_instOrdVerbosity_ord(uint8_t v_x_139_, uint8_t v_y_140_){
_start:
{
lean_object* v___x_141_; lean_object* v___x_142_; lean_object* v___x_143_; lean_object* v___x_144_; uint8_t v___x_145_; 
v___x_141_ = lean_box(v_x_139_);
v___x_142_ = lean_obj_tag_nat(v___x_141_);
lean_dec(v___x_141_);
v___x_143_ = lean_box(v_y_140_);
v___x_144_ = lean_obj_tag_nat(v___x_143_);
lean_dec(v___x_143_);
v___x_145_ = lean_nat_dec_lt(v___x_142_, v___x_144_);
if (v___x_145_ == 0)
{
uint8_t v___x_146_; 
v___x_146_ = lean_nat_dec_eq(v___x_142_, v___x_144_);
if (v___x_146_ == 0)
{
uint8_t v___x_147_; 
v___x_147_ = 2;
return v___x_147_;
}
else
{
uint8_t v___x_148_; 
v___x_148_ = 1;
return v___x_148_;
}
}
else
{
uint8_t v___x_149_; 
v___x_149_ = 0;
return v___x_149_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_instOrdVerbosity_ord___boxed(lean_object* v_x_150_, lean_object* v_y_151_){
_start:
{
uint8_t v_x_33__boxed_152_; uint8_t v_y_34__boxed_153_; uint8_t v_res_154_; lean_object* v_r_155_; 
v_x_33__boxed_152_ = lean_unbox(v_x_150_);
v_y_34__boxed_153_ = lean_unbox(v_y_151_);
v_res_154_ = l_Lake_instOrdVerbosity_ord(v_x_33__boxed_152_, v_y_34__boxed_153_);
v_r_155_ = lean_box(v_res_154_);
return v_r_155_;
}
}
static lean_object* _init_l_Lake_instLTVerbosity(void){
_start:
{
lean_object* v___x_158_; 
v___x_158_ = lean_box(0);
return v___x_158_;
}
}
static lean_object* _init_l_Lake_instLEVerbosity(void){
_start:
{
lean_object* v___x_159_; 
v___x_159_ = lean_box(0);
return v___x_159_;
}
}
LEAN_EXPORT uint8_t l_Lake_instMinVerbosity___lam__0(uint8_t v_x_160_, uint8_t v_y_161_){
_start:
{
uint8_t v___x_162_; 
v___x_162_ = l_Lake_instOrdVerbosity_ord(v_x_160_, v_y_161_);
if (v___x_162_ == 2)
{
return v_y_161_;
}
else
{
return v_x_160_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_instMinVerbosity___lam__0___boxed(lean_object* v_x_163_, lean_object* v_y_164_){
_start:
{
uint8_t v_x_boxed_165_; uint8_t v_y_boxed_166_; uint8_t v_res_167_; lean_object* v_r_168_; 
v_x_boxed_165_ = lean_unbox(v_x_163_);
v_y_boxed_166_ = lean_unbox(v_y_164_);
v_res_167_ = l_Lake_instMinVerbosity___lam__0(v_x_boxed_165_, v_y_boxed_166_);
v_r_168_ = lean_box(v_res_167_);
return v_r_168_;
}
}
LEAN_EXPORT uint8_t l_Lake_instMaxVerbosity___lam__0(uint8_t v_x_171_, uint8_t v_y_172_){
_start:
{
uint8_t v___x_173_; 
v___x_173_ = l_Lake_instOrdVerbosity_ord(v_x_171_, v_y_172_);
if (v___x_173_ == 2)
{
return v_x_171_;
}
else
{
return v_y_172_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_instMaxVerbosity___lam__0___boxed(lean_object* v_x_174_, lean_object* v_y_175_){
_start:
{
uint8_t v_x_boxed_176_; uint8_t v_y_boxed_177_; uint8_t v_res_178_; lean_object* v_r_179_; 
v_x_boxed_176_ = lean_unbox(v_x_174_);
v_y_boxed_177_ = lean_unbox(v_y_175_);
v_res_178_ = l_Lake_instMaxVerbosity___lam__0(v_x_boxed_176_, v_y_boxed_177_);
v_r_179_ = lean_box(v_res_178_);
return v_r_179_;
}
}
static uint8_t _init_l_Lake_instInhabitedVerbosity(void){
_start:
{
uint8_t v___x_182_; 
v___x_182_ = 1;
return v___x_182_;
}
}
LEAN_EXPORT lean_object* l_Lake_AnsiMode_ctorIdx___impl(uint8_t v_x_183_){
_start:
{
lean_object* v___x_184_; lean_object* v___x_185_; 
v___x_184_ = lean_box(v_x_183_);
v___x_185_ = lean_obj_tag_nat(v___x_184_);
lean_dec(v___x_184_);
return v___x_185_;
}
}
LEAN_EXPORT lean_object* l_Lake_AnsiMode_ctorIdx___impl___boxed(lean_object* v_x_186_){
_start:
{
uint8_t v_x_4__boxed_187_; lean_object* v_res_188_; 
v_x_4__boxed_187_ = lean_unbox(v_x_186_);
v_res_188_ = l_Lake_AnsiMode_ctorIdx___impl(v_x_4__boxed_187_);
return v_res_188_;
}
}
LEAN_EXPORT lean_object* l_Lake_AnsiMode_ctorElim___redArg(lean_object* v_k_189_){
_start:
{
lean_inc(v_k_189_);
return v_k_189_;
}
}
LEAN_EXPORT lean_object* l_Lake_AnsiMode_ctorElim___redArg___boxed(lean_object* v_k_190_){
_start:
{
lean_object* v_res_191_; 
v_res_191_ = l_Lake_AnsiMode_ctorElim___redArg(v_k_190_);
lean_dec(v_k_190_);
return v_res_191_;
}
}
LEAN_EXPORT lean_object* l_Lake_AnsiMode_ctorElim(lean_object* v_motive_192_, lean_object* v_ctorIdx_193_, uint8_t v_t_194_, lean_object* v_h_195_, lean_object* v_k_196_){
_start:
{
lean_inc(v_k_196_);
return v_k_196_;
}
}
LEAN_EXPORT lean_object* l_Lake_AnsiMode_ctorElim___boxed(lean_object* v_motive_197_, lean_object* v_ctorIdx_198_, lean_object* v_t_199_, lean_object* v_h_200_, lean_object* v_k_201_){
_start:
{
uint8_t v_t_boxed_202_; lean_object* v_res_203_; 
v_t_boxed_202_ = lean_unbox(v_t_199_);
v_res_203_ = l_Lake_AnsiMode_ctorElim(v_motive_197_, v_ctorIdx_198_, v_t_boxed_202_, v_h_200_, v_k_201_);
lean_dec(v_k_201_);
lean_dec(v_ctorIdx_198_);
return v_res_203_;
}
}
LEAN_EXPORT lean_object* l_Lake_AnsiMode_auto_elim___redArg(lean_object* v_auto_204_){
_start:
{
lean_inc(v_auto_204_);
return v_auto_204_;
}
}
LEAN_EXPORT lean_object* l_Lake_AnsiMode_auto_elim___redArg___boxed(lean_object* v_auto_205_){
_start:
{
lean_object* v_res_206_; 
v_res_206_ = l_Lake_AnsiMode_auto_elim___redArg(v_auto_205_);
lean_dec(v_auto_205_);
return v_res_206_;
}
}
LEAN_EXPORT lean_object* l_Lake_AnsiMode_auto_elim(lean_object* v_motive_207_, uint8_t v_t_208_, lean_object* v_h_209_, lean_object* v_auto_210_){
_start:
{
lean_inc(v_auto_210_);
return v_auto_210_;
}
}
LEAN_EXPORT lean_object* l_Lake_AnsiMode_auto_elim___boxed(lean_object* v_motive_211_, lean_object* v_t_212_, lean_object* v_h_213_, lean_object* v_auto_214_){
_start:
{
uint8_t v_t_boxed_215_; lean_object* v_res_216_; 
v_t_boxed_215_ = lean_unbox(v_t_212_);
v_res_216_ = l_Lake_AnsiMode_auto_elim(v_motive_211_, v_t_boxed_215_, v_h_213_, v_auto_214_);
lean_dec(v_auto_214_);
return v_res_216_;
}
}
LEAN_EXPORT lean_object* l_Lake_AnsiMode_ansi_elim___redArg(lean_object* v_ansi_217_){
_start:
{
lean_inc(v_ansi_217_);
return v_ansi_217_;
}
}
LEAN_EXPORT lean_object* l_Lake_AnsiMode_ansi_elim___redArg___boxed(lean_object* v_ansi_218_){
_start:
{
lean_object* v_res_219_; 
v_res_219_ = l_Lake_AnsiMode_ansi_elim___redArg(v_ansi_218_);
lean_dec(v_ansi_218_);
return v_res_219_;
}
}
LEAN_EXPORT lean_object* l_Lake_AnsiMode_ansi_elim(lean_object* v_motive_220_, uint8_t v_t_221_, lean_object* v_h_222_, lean_object* v_ansi_223_){
_start:
{
lean_inc(v_ansi_223_);
return v_ansi_223_;
}
}
LEAN_EXPORT lean_object* l_Lake_AnsiMode_ansi_elim___boxed(lean_object* v_motive_224_, lean_object* v_t_225_, lean_object* v_h_226_, lean_object* v_ansi_227_){
_start:
{
uint8_t v_t_boxed_228_; lean_object* v_res_229_; 
v_t_boxed_228_ = lean_unbox(v_t_225_);
v_res_229_ = l_Lake_AnsiMode_ansi_elim(v_motive_224_, v_t_boxed_228_, v_h_226_, v_ansi_227_);
lean_dec(v_ansi_227_);
return v_res_229_;
}
}
LEAN_EXPORT lean_object* l_Lake_AnsiMode_noAnsi_elim___redArg(lean_object* v_noAnsi_230_){
_start:
{
lean_inc(v_noAnsi_230_);
return v_noAnsi_230_;
}
}
LEAN_EXPORT lean_object* l_Lake_AnsiMode_noAnsi_elim___redArg___boxed(lean_object* v_noAnsi_231_){
_start:
{
lean_object* v_res_232_; 
v_res_232_ = l_Lake_AnsiMode_noAnsi_elim___redArg(v_noAnsi_231_);
lean_dec(v_noAnsi_231_);
return v_res_232_;
}
}
LEAN_EXPORT lean_object* l_Lake_AnsiMode_noAnsi_elim(lean_object* v_motive_233_, uint8_t v_t_234_, lean_object* v_h_235_, lean_object* v_noAnsi_236_){
_start:
{
lean_inc(v_noAnsi_236_);
return v_noAnsi_236_;
}
}
LEAN_EXPORT lean_object* l_Lake_AnsiMode_noAnsi_elim___boxed(lean_object* v_motive_237_, lean_object* v_t_238_, lean_object* v_h_239_, lean_object* v_noAnsi_240_){
_start:
{
uint8_t v_t_boxed_241_; lean_object* v_res_242_; 
v_t_boxed_241_ = lean_unbox(v_t_238_);
v_res_242_ = l_Lake_AnsiMode_noAnsi_elim(v_motive_237_, v_t_boxed_241_, v_h_239_, v_noAnsi_240_);
lean_dec(v_noAnsi_240_);
return v_res_242_;
}
}
LEAN_EXPORT lean_object* l_Lake_instReprAnsiMode_repr(uint8_t v_x_252_, lean_object* v_prec_253_){
_start:
{
switch(v_x_252_)
{
case 0:
{
lean_object* v___y_255_; lean_object* v___x_261_; uint8_t v___x_262_; 
v___x_261_ = lean_unsigned_to_nat(1024u);
v___x_262_ = lean_nat_dec_le(v___x_261_, v_prec_253_);
if (v___x_262_ == 0)
{
lean_object* v___x_263_; 
v___x_263_ = lean_obj_once(&l_Lake_instReprVerbosity_repr___closed__2, &l_Lake_instReprVerbosity_repr___closed__2_once, _init_l_Lake_instReprVerbosity_repr___closed__2);
v___y_255_ = v___x_263_;
goto v___jp_254_;
}
else
{
lean_object* v___x_264_; 
v___x_264_ = lean_obj_once(&l_Lake_instReprVerbosity_repr___closed__3, &l_Lake_instReprVerbosity_repr___closed__3_once, _init_l_Lake_instReprVerbosity_repr___closed__3);
v___y_255_ = v___x_264_;
goto v___jp_254_;
}
v___jp_254_:
{
lean_object* v___x_256_; lean_object* v___x_257_; uint8_t v___x_258_; lean_object* v___x_259_; lean_object* v___x_260_; 
v___x_256_ = ((lean_object*)(l_Lake_instReprAnsiMode_repr___closed__1));
lean_inc(v___y_255_);
v___x_257_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_257_, 0, v___y_255_);
lean_ctor_set(v___x_257_, 1, v___x_256_);
v___x_258_ = 0;
v___x_259_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_259_, 0, v___x_257_);
lean_ctor_set_uint8(v___x_259_, sizeof(void*)*1, v___x_258_);
v___x_260_ = l_Repr_addAppParen(v___x_259_, v_prec_253_);
return v___x_260_;
}
}
case 1:
{
lean_object* v___y_266_; lean_object* v___x_272_; uint8_t v___x_273_; 
v___x_272_ = lean_unsigned_to_nat(1024u);
v___x_273_ = lean_nat_dec_le(v___x_272_, v_prec_253_);
if (v___x_273_ == 0)
{
lean_object* v___x_274_; 
v___x_274_ = lean_obj_once(&l_Lake_instReprVerbosity_repr___closed__2, &l_Lake_instReprVerbosity_repr___closed__2_once, _init_l_Lake_instReprVerbosity_repr___closed__2);
v___y_266_ = v___x_274_;
goto v___jp_265_;
}
else
{
lean_object* v___x_275_; 
v___x_275_ = lean_obj_once(&l_Lake_instReprVerbosity_repr___closed__3, &l_Lake_instReprVerbosity_repr___closed__3_once, _init_l_Lake_instReprVerbosity_repr___closed__3);
v___y_266_ = v___x_275_;
goto v___jp_265_;
}
v___jp_265_:
{
lean_object* v___x_267_; lean_object* v___x_268_; uint8_t v___x_269_; lean_object* v___x_270_; lean_object* v___x_271_; 
v___x_267_ = ((lean_object*)(l_Lake_instReprAnsiMode_repr___closed__3));
lean_inc(v___y_266_);
v___x_268_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_268_, 0, v___y_266_);
lean_ctor_set(v___x_268_, 1, v___x_267_);
v___x_269_ = 0;
v___x_270_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_270_, 0, v___x_268_);
lean_ctor_set_uint8(v___x_270_, sizeof(void*)*1, v___x_269_);
v___x_271_ = l_Repr_addAppParen(v___x_270_, v_prec_253_);
return v___x_271_;
}
}
default: 
{
lean_object* v___y_277_; lean_object* v___x_283_; uint8_t v___x_284_; 
v___x_283_ = lean_unsigned_to_nat(1024u);
v___x_284_ = lean_nat_dec_le(v___x_283_, v_prec_253_);
if (v___x_284_ == 0)
{
lean_object* v___x_285_; 
v___x_285_ = lean_obj_once(&l_Lake_instReprVerbosity_repr___closed__2, &l_Lake_instReprVerbosity_repr___closed__2_once, _init_l_Lake_instReprVerbosity_repr___closed__2);
v___y_277_ = v___x_285_;
goto v___jp_276_;
}
else
{
lean_object* v___x_286_; 
v___x_286_ = lean_obj_once(&l_Lake_instReprVerbosity_repr___closed__3, &l_Lake_instReprVerbosity_repr___closed__3_once, _init_l_Lake_instReprVerbosity_repr___closed__3);
v___y_277_ = v___x_286_;
goto v___jp_276_;
}
v___jp_276_:
{
lean_object* v___x_278_; lean_object* v___x_279_; uint8_t v___x_280_; lean_object* v___x_281_; lean_object* v___x_282_; 
v___x_278_ = ((lean_object*)(l_Lake_instReprAnsiMode_repr___closed__5));
lean_inc(v___y_277_);
v___x_279_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_279_, 0, v___y_277_);
lean_ctor_set(v___x_279_, 1, v___x_278_);
v___x_280_ = 0;
v___x_281_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_281_, 0, v___x_279_);
lean_ctor_set_uint8(v___x_281_, sizeof(void*)*1, v___x_280_);
v___x_282_ = l_Repr_addAppParen(v___x_281_, v_prec_253_);
return v___x_282_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_instReprAnsiMode_repr___boxed(lean_object* v_x_287_, lean_object* v_prec_288_){
_start:
{
uint8_t v_x_167__boxed_289_; lean_object* v_res_290_; 
v_x_167__boxed_289_ = lean_unbox(v_x_287_);
v_res_290_ = l_Lake_instReprAnsiMode_repr(v_x_167__boxed_289_, v_prec_288_);
lean_dec(v_prec_288_);
return v_res_290_;
}
}
LEAN_EXPORT uint8_t l_Lake_AnsiMode_isEnabled(lean_object* v_out_293_, uint8_t v_x_294_){
_start:
{
switch(v_x_294_)
{
case 0:
{
lean_object* v_isTty_296_; lean_object* v___x_297_; uint8_t v___x_298_; 
v_isTty_296_ = lean_ctor_get(v_out_293_, 5);
lean_inc_ref(v_isTty_296_);
lean_dec_ref(v_out_293_);
v___x_297_ = lean_apply_1(v_isTty_296_, lean_box(0));
v___x_298_ = lean_unbox(v___x_297_);
return v___x_298_;
}
case 1:
{
uint8_t v___x_299_; 
lean_dec_ref(v_out_293_);
v___x_299_ = 1;
return v___x_299_;
}
default: 
{
uint8_t v___x_300_; 
lean_dec_ref(v_out_293_);
v___x_300_ = 0;
return v___x_300_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_AnsiMode_isEnabled___boxed(lean_object* v_out_301_, lean_object* v_x_302_, lean_object* v_a_303_){
_start:
{
uint8_t v_x_91__boxed_304_; uint8_t v_res_305_; lean_object* v_r_306_; 
v_x_91__boxed_304_ = lean_unbox(v_x_302_);
v_res_305_ = l_Lake_AnsiMode_isEnabled(v_out_301_, v_x_91__boxed_304_);
v_r_306_ = lean_box(v_res_305_);
return v_r_306_;
}
}
LEAN_EXPORT lean_object* l_Lake_Ansi_chalk(lean_object* v_colorCode_310_, lean_object* v_text_311_){
_start:
{
lean_object* v___x_312_; lean_object* v___x_313_; lean_object* v___x_314_; lean_object* v___x_315_; lean_object* v___x_316_; lean_object* v___x_317_; lean_object* v___x_318_; 
v___x_312_ = ((lean_object*)(l_Lake_Ansi_chalk___closed__0));
v___x_313_ = lean_string_append(v___x_312_, v_colorCode_310_);
v___x_314_ = ((lean_object*)(l_Lake_Ansi_chalk___closed__1));
v___x_315_ = lean_string_append(v___x_313_, v___x_314_);
v___x_316_ = lean_string_append(v___x_315_, v_text_311_);
v___x_317_ = ((lean_object*)(l_Lake_Ansi_chalk___closed__2));
v___x_318_ = lean_string_append(v___x_316_, v___x_317_);
return v___x_318_;
}
}
LEAN_EXPORT lean_object* l_Lake_Ansi_chalk___boxed(lean_object* v_colorCode_319_, lean_object* v_text_320_){
_start:
{
lean_object* v_res_321_; 
v_res_321_ = l_Lake_Ansi_chalk(v_colorCode_319_, v_text_320_);
lean_dec_ref(v_text_320_);
lean_dec_ref(v_colorCode_319_);
return v_res_321_;
}
}
LEAN_EXPORT lean_object* l_Lake_OutStream_ctorIdx___impl(lean_object* v_x_322_){
_start:
{
lean_object* v___x_323_; 
v___x_323_ = lean_obj_tag_nat(v_x_322_);
return v___x_323_;
}
}
LEAN_EXPORT lean_object* l_Lake_OutStream_ctorIdx___impl___boxed(lean_object* v_x_324_){
_start:
{
lean_object* v_res_325_; 
v_res_325_ = l_Lake_OutStream_ctorIdx___impl(v_x_324_);
lean_dec(v_x_324_);
return v_res_325_;
}
}
LEAN_EXPORT lean_object* l_Lake_OutStream_ctorElim___redArg(lean_object* v_t_326_, lean_object* v_k_327_){
_start:
{
if (lean_obj_tag(v_t_326_) == 2)
{
lean_object* v_s_328_; lean_object* v___x_329_; 
v_s_328_ = lean_ctor_get(v_t_326_, 0);
lean_inc_ref(v_s_328_);
lean_dec_ref_known(v_t_326_, 1);
v___x_329_ = lean_apply_1(v_k_327_, v_s_328_);
return v___x_329_;
}
else
{
lean_dec(v_t_326_);
return v_k_327_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_OutStream_ctorElim(lean_object* v_motive_330_, lean_object* v_ctorIdx_331_, lean_object* v_t_332_, lean_object* v_h_333_, lean_object* v_k_334_){
_start:
{
lean_object* v___x_335_; 
v___x_335_ = l_Lake_OutStream_ctorElim___redArg(v_t_332_, v_k_334_);
return v___x_335_;
}
}
LEAN_EXPORT lean_object* l_Lake_OutStream_ctorElim___boxed(lean_object* v_motive_336_, lean_object* v_ctorIdx_337_, lean_object* v_t_338_, lean_object* v_h_339_, lean_object* v_k_340_){
_start:
{
lean_object* v_res_341_; 
v_res_341_ = l_Lake_OutStream_ctorElim(v_motive_336_, v_ctorIdx_337_, v_t_338_, v_h_339_, v_k_340_);
lean_dec(v_ctorIdx_337_);
return v_res_341_;
}
}
LEAN_EXPORT lean_object* l_Lake_OutStream_stdout_elim___redArg(lean_object* v_t_342_, lean_object* v_stdout_343_){
_start:
{
lean_object* v___x_344_; 
v___x_344_ = l_Lake_OutStream_ctorElim___redArg(v_t_342_, v_stdout_343_);
return v___x_344_;
}
}
LEAN_EXPORT lean_object* l_Lake_OutStream_stdout_elim(lean_object* v_motive_345_, lean_object* v_t_346_, lean_object* v_h_347_, lean_object* v_stdout_348_){
_start:
{
lean_object* v___x_349_; 
v___x_349_ = l_Lake_OutStream_ctorElim___redArg(v_t_346_, v_stdout_348_);
return v___x_349_;
}
}
LEAN_EXPORT lean_object* l_Lake_OutStream_stderr_elim___redArg(lean_object* v_t_350_, lean_object* v_stderr_351_){
_start:
{
lean_object* v___x_352_; 
v___x_352_ = l_Lake_OutStream_ctorElim___redArg(v_t_350_, v_stderr_351_);
return v___x_352_;
}
}
LEAN_EXPORT lean_object* l_Lake_OutStream_stderr_elim(lean_object* v_motive_353_, lean_object* v_t_354_, lean_object* v_h_355_, lean_object* v_stderr_356_){
_start:
{
lean_object* v___x_357_; 
v___x_357_ = l_Lake_OutStream_ctorElim___redArg(v_t_354_, v_stderr_356_);
return v___x_357_;
}
}
LEAN_EXPORT lean_object* l_Lake_OutStream_stream_elim___redArg(lean_object* v_t_358_, lean_object* v_stream_359_){
_start:
{
lean_object* v___x_360_; 
v___x_360_ = l_Lake_OutStream_ctorElim___redArg(v_t_358_, v_stream_359_);
return v___x_360_;
}
}
LEAN_EXPORT lean_object* l_Lake_OutStream_stream_elim(lean_object* v_motive_361_, lean_object* v_t_362_, lean_object* v_h_363_, lean_object* v_stream_364_){
_start:
{
lean_object* v___x_365_; 
v___x_365_ = l_Lake_OutStream_ctorElim___redArg(v_t_362_, v_stream_364_);
return v___x_365_;
}
}
LEAN_EXPORT lean_object* l_Lake_OutStream_get(lean_object* v_x_366_){
_start:
{
switch(lean_obj_tag(v_x_366_))
{
case 0:
{
lean_object* v___x_368_; 
v___x_368_ = lean_get_stdout();
return v___x_368_;
}
case 1:
{
lean_object* v___x_369_; 
v___x_369_ = lean_get_stderr();
return v___x_369_;
}
default: 
{
lean_object* v_s_370_; 
v_s_370_ = lean_ctor_get(v_x_366_, 0);
lean_inc_ref(v_s_370_);
return v_s_370_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_OutStream_get___boxed(lean_object* v_x_371_, lean_object* v_a_372_){
_start:
{
lean_object* v_res_373_; 
v_res_373_ = l_Lake_OutStream_get(v_x_371_);
lean_dec(v_x_371_);
return v_res_373_;
}
}
LEAN_EXPORT lean_object* l_Lake_instCoeStreamOutStream___lam__0(lean_object* v_s_374_){
_start:
{
lean_object* v___x_375_; 
v___x_375_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_375_, 0, v_s_374_);
return v___x_375_;
}
}
LEAN_EXPORT lean_object* l_Lake_instCoeHandleOutStream___lam__0(lean_object* v_h_378_){
_start:
{
lean_object* v___x_379_; lean_object* v___x_380_; 
v___x_379_ = lean_stream_of_handle(v_h_378_);
v___x_380_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_380_, 0, v___x_379_);
return v___x_380_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogLevel_ctorIdx___impl(uint8_t v_x_383_){
_start:
{
lean_object* v___x_384_; lean_object* v___x_385_; 
v___x_384_ = lean_box(v_x_383_);
v___x_385_ = lean_obj_tag_nat(v___x_384_);
lean_dec(v___x_384_);
return v___x_385_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogLevel_ctorIdx___impl___boxed(lean_object* v_x_386_){
_start:
{
uint8_t v_x_4__boxed_387_; lean_object* v_res_388_; 
v_x_4__boxed_387_ = lean_unbox(v_x_386_);
v_res_388_ = l_Lake_LogLevel_ctorIdx___impl(v_x_4__boxed_387_);
return v_res_388_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogLevel_ctorElim___redArg(lean_object* v_k_389_){
_start:
{
lean_inc(v_k_389_);
return v_k_389_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogLevel_ctorElim___redArg___boxed(lean_object* v_k_390_){
_start:
{
lean_object* v_res_391_; 
v_res_391_ = l_Lake_LogLevel_ctorElim___redArg(v_k_390_);
lean_dec(v_k_390_);
return v_res_391_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogLevel_ctorElim(lean_object* v_motive_392_, lean_object* v_ctorIdx_393_, uint8_t v_t_394_, lean_object* v_h_395_, lean_object* v_k_396_){
_start:
{
lean_inc(v_k_396_);
return v_k_396_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogLevel_ctorElim___boxed(lean_object* v_motive_397_, lean_object* v_ctorIdx_398_, lean_object* v_t_399_, lean_object* v_h_400_, lean_object* v_k_401_){
_start:
{
uint8_t v_t_boxed_402_; lean_object* v_res_403_; 
v_t_boxed_402_ = lean_unbox(v_t_399_);
v_res_403_ = l_Lake_LogLevel_ctorElim(v_motive_397_, v_ctorIdx_398_, v_t_boxed_402_, v_h_400_, v_k_401_);
lean_dec(v_k_401_);
lean_dec(v_ctorIdx_398_);
return v_res_403_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogLevel_trace_elim___redArg(lean_object* v_trace_404_){
_start:
{
lean_inc(v_trace_404_);
return v_trace_404_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogLevel_trace_elim___redArg___boxed(lean_object* v_trace_405_){
_start:
{
lean_object* v_res_406_; 
v_res_406_ = l_Lake_LogLevel_trace_elim___redArg(v_trace_405_);
lean_dec(v_trace_405_);
return v_res_406_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogLevel_trace_elim(lean_object* v_motive_407_, uint8_t v_t_408_, lean_object* v_h_409_, lean_object* v_trace_410_){
_start:
{
lean_inc(v_trace_410_);
return v_trace_410_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogLevel_trace_elim___boxed(lean_object* v_motive_411_, lean_object* v_t_412_, lean_object* v_h_413_, lean_object* v_trace_414_){
_start:
{
uint8_t v_t_boxed_415_; lean_object* v_res_416_; 
v_t_boxed_415_ = lean_unbox(v_t_412_);
v_res_416_ = l_Lake_LogLevel_trace_elim(v_motive_411_, v_t_boxed_415_, v_h_413_, v_trace_414_);
lean_dec(v_trace_414_);
return v_res_416_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogLevel_info_elim___redArg(lean_object* v_info_417_){
_start:
{
lean_inc(v_info_417_);
return v_info_417_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogLevel_info_elim___redArg___boxed(lean_object* v_info_418_){
_start:
{
lean_object* v_res_419_; 
v_res_419_ = l_Lake_LogLevel_info_elim___redArg(v_info_418_);
lean_dec(v_info_418_);
return v_res_419_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogLevel_info_elim(lean_object* v_motive_420_, uint8_t v_t_421_, lean_object* v_h_422_, lean_object* v_info_423_){
_start:
{
lean_inc(v_info_423_);
return v_info_423_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogLevel_info_elim___boxed(lean_object* v_motive_424_, lean_object* v_t_425_, lean_object* v_h_426_, lean_object* v_info_427_){
_start:
{
uint8_t v_t_boxed_428_; lean_object* v_res_429_; 
v_t_boxed_428_ = lean_unbox(v_t_425_);
v_res_429_ = l_Lake_LogLevel_info_elim(v_motive_424_, v_t_boxed_428_, v_h_426_, v_info_427_);
lean_dec(v_info_427_);
return v_res_429_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogLevel_warning_elim___redArg(lean_object* v_warning_430_){
_start:
{
lean_inc(v_warning_430_);
return v_warning_430_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogLevel_warning_elim___redArg___boxed(lean_object* v_warning_431_){
_start:
{
lean_object* v_res_432_; 
v_res_432_ = l_Lake_LogLevel_warning_elim___redArg(v_warning_431_);
lean_dec(v_warning_431_);
return v_res_432_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogLevel_warning_elim(lean_object* v_motive_433_, uint8_t v_t_434_, lean_object* v_h_435_, lean_object* v_warning_436_){
_start:
{
lean_inc(v_warning_436_);
return v_warning_436_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogLevel_warning_elim___boxed(lean_object* v_motive_437_, lean_object* v_t_438_, lean_object* v_h_439_, lean_object* v_warning_440_){
_start:
{
uint8_t v_t_boxed_441_; lean_object* v_res_442_; 
v_t_boxed_441_ = lean_unbox(v_t_438_);
v_res_442_ = l_Lake_LogLevel_warning_elim(v_motive_437_, v_t_boxed_441_, v_h_439_, v_warning_440_);
lean_dec(v_warning_440_);
return v_res_442_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogLevel_error_elim___redArg(lean_object* v_error_443_){
_start:
{
lean_inc(v_error_443_);
return v_error_443_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogLevel_error_elim___redArg___boxed(lean_object* v_error_444_){
_start:
{
lean_object* v_res_445_; 
v_res_445_ = l_Lake_LogLevel_error_elim___redArg(v_error_444_);
lean_dec(v_error_444_);
return v_res_445_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogLevel_error_elim(lean_object* v_motive_446_, uint8_t v_t_447_, lean_object* v_h_448_, lean_object* v_error_449_){
_start:
{
lean_inc(v_error_449_);
return v_error_449_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogLevel_error_elim___boxed(lean_object* v_motive_450_, lean_object* v_t_451_, lean_object* v_h_452_, lean_object* v_error_453_){
_start:
{
uint8_t v_t_boxed_454_; lean_object* v_res_455_; 
v_t_boxed_454_ = lean_unbox(v_t_451_);
v_res_455_ = l_Lake_LogLevel_error_elim(v_motive_450_, v_t_boxed_454_, v_h_452_, v_error_453_);
lean_dec(v_error_453_);
return v_res_455_;
}
}
static uint8_t _init_l_Lake_instInhabitedLogLevel_default(void){
_start:
{
uint8_t v___x_456_; 
v___x_456_ = 0;
return v___x_456_;
}
}
static uint8_t _init_l_Lake_instInhabitedLogLevel(void){
_start:
{
uint8_t v___x_457_; 
v___x_457_ = 0;
return v___x_457_;
}
}
LEAN_EXPORT lean_object* l_Lake_instReprLogLevel_repr(uint8_t v_x_470_, lean_object* v_prec_471_){
_start:
{
switch(v_x_470_)
{
case 0:
{
lean_object* v___y_473_; lean_object* v___x_479_; uint8_t v___x_480_; 
v___x_479_ = lean_unsigned_to_nat(1024u);
v___x_480_ = lean_nat_dec_le(v___x_479_, v_prec_471_);
if (v___x_480_ == 0)
{
lean_object* v___x_481_; 
v___x_481_ = lean_obj_once(&l_Lake_instReprVerbosity_repr___closed__2, &l_Lake_instReprVerbosity_repr___closed__2_once, _init_l_Lake_instReprVerbosity_repr___closed__2);
v___y_473_ = v___x_481_;
goto v___jp_472_;
}
else
{
lean_object* v___x_482_; 
v___x_482_ = lean_obj_once(&l_Lake_instReprVerbosity_repr___closed__3, &l_Lake_instReprVerbosity_repr___closed__3_once, _init_l_Lake_instReprVerbosity_repr___closed__3);
v___y_473_ = v___x_482_;
goto v___jp_472_;
}
v___jp_472_:
{
lean_object* v___x_474_; lean_object* v___x_475_; uint8_t v___x_476_; lean_object* v___x_477_; lean_object* v___x_478_; 
v___x_474_ = ((lean_object*)(l_Lake_instReprLogLevel_repr___closed__1));
lean_inc(v___y_473_);
v___x_475_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_475_, 0, v___y_473_);
lean_ctor_set(v___x_475_, 1, v___x_474_);
v___x_476_ = 0;
v___x_477_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_477_, 0, v___x_475_);
lean_ctor_set_uint8(v___x_477_, sizeof(void*)*1, v___x_476_);
v___x_478_ = l_Repr_addAppParen(v___x_477_, v_prec_471_);
return v___x_478_;
}
}
case 1:
{
lean_object* v___y_484_; lean_object* v___x_490_; uint8_t v___x_491_; 
v___x_490_ = lean_unsigned_to_nat(1024u);
v___x_491_ = lean_nat_dec_le(v___x_490_, v_prec_471_);
if (v___x_491_ == 0)
{
lean_object* v___x_492_; 
v___x_492_ = lean_obj_once(&l_Lake_instReprVerbosity_repr___closed__2, &l_Lake_instReprVerbosity_repr___closed__2_once, _init_l_Lake_instReprVerbosity_repr___closed__2);
v___y_484_ = v___x_492_;
goto v___jp_483_;
}
else
{
lean_object* v___x_493_; 
v___x_493_ = lean_obj_once(&l_Lake_instReprVerbosity_repr___closed__3, &l_Lake_instReprVerbosity_repr___closed__3_once, _init_l_Lake_instReprVerbosity_repr___closed__3);
v___y_484_ = v___x_493_;
goto v___jp_483_;
}
v___jp_483_:
{
lean_object* v___x_485_; lean_object* v___x_486_; uint8_t v___x_487_; lean_object* v___x_488_; lean_object* v___x_489_; 
v___x_485_ = ((lean_object*)(l_Lake_instReprLogLevel_repr___closed__3));
lean_inc(v___y_484_);
v___x_486_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_486_, 0, v___y_484_);
lean_ctor_set(v___x_486_, 1, v___x_485_);
v___x_487_ = 0;
v___x_488_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_488_, 0, v___x_486_);
lean_ctor_set_uint8(v___x_488_, sizeof(void*)*1, v___x_487_);
v___x_489_ = l_Repr_addAppParen(v___x_488_, v_prec_471_);
return v___x_489_;
}
}
case 2:
{
lean_object* v___y_495_; lean_object* v___x_501_; uint8_t v___x_502_; 
v___x_501_ = lean_unsigned_to_nat(1024u);
v___x_502_ = lean_nat_dec_le(v___x_501_, v_prec_471_);
if (v___x_502_ == 0)
{
lean_object* v___x_503_; 
v___x_503_ = lean_obj_once(&l_Lake_instReprVerbosity_repr___closed__2, &l_Lake_instReprVerbosity_repr___closed__2_once, _init_l_Lake_instReprVerbosity_repr___closed__2);
v___y_495_ = v___x_503_;
goto v___jp_494_;
}
else
{
lean_object* v___x_504_; 
v___x_504_ = lean_obj_once(&l_Lake_instReprVerbosity_repr___closed__3, &l_Lake_instReprVerbosity_repr___closed__3_once, _init_l_Lake_instReprVerbosity_repr___closed__3);
v___y_495_ = v___x_504_;
goto v___jp_494_;
}
v___jp_494_:
{
lean_object* v___x_496_; lean_object* v___x_497_; uint8_t v___x_498_; lean_object* v___x_499_; lean_object* v___x_500_; 
v___x_496_ = ((lean_object*)(l_Lake_instReprLogLevel_repr___closed__5));
lean_inc(v___y_495_);
v___x_497_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_497_, 0, v___y_495_);
lean_ctor_set(v___x_497_, 1, v___x_496_);
v___x_498_ = 0;
v___x_499_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_499_, 0, v___x_497_);
lean_ctor_set_uint8(v___x_499_, sizeof(void*)*1, v___x_498_);
v___x_500_ = l_Repr_addAppParen(v___x_499_, v_prec_471_);
return v___x_500_;
}
}
default: 
{
lean_object* v___y_506_; lean_object* v___x_512_; uint8_t v___x_513_; 
v___x_512_ = lean_unsigned_to_nat(1024u);
v___x_513_ = lean_nat_dec_le(v___x_512_, v_prec_471_);
if (v___x_513_ == 0)
{
lean_object* v___x_514_; 
v___x_514_ = lean_obj_once(&l_Lake_instReprVerbosity_repr___closed__2, &l_Lake_instReprVerbosity_repr___closed__2_once, _init_l_Lake_instReprVerbosity_repr___closed__2);
v___y_506_ = v___x_514_;
goto v___jp_505_;
}
else
{
lean_object* v___x_515_; 
v___x_515_ = lean_obj_once(&l_Lake_instReprVerbosity_repr___closed__3, &l_Lake_instReprVerbosity_repr___closed__3_once, _init_l_Lake_instReprVerbosity_repr___closed__3);
v___y_506_ = v___x_515_;
goto v___jp_505_;
}
v___jp_505_:
{
lean_object* v___x_507_; lean_object* v___x_508_; uint8_t v___x_509_; lean_object* v___x_510_; lean_object* v___x_511_; 
v___x_507_ = ((lean_object*)(l_Lake_instReprLogLevel_repr___closed__7));
lean_inc(v___y_506_);
v___x_508_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_508_, 0, v___y_506_);
lean_ctor_set(v___x_508_, 1, v___x_507_);
v___x_509_ = 0;
v___x_510_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_510_, 0, v___x_508_);
lean_ctor_set_uint8(v___x_510_, sizeof(void*)*1, v___x_509_);
v___x_511_ = l_Repr_addAppParen(v___x_510_, v_prec_471_);
return v___x_511_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_instReprLogLevel_repr___boxed(lean_object* v_x_516_, lean_object* v_prec_517_){
_start:
{
uint8_t v_x_221__boxed_518_; lean_object* v_res_519_; 
v_x_221__boxed_518_ = lean_unbox(v_x_516_);
v_res_519_ = l_Lake_instReprLogLevel_repr(v_x_221__boxed_518_, v_prec_517_);
lean_dec(v_prec_517_);
return v_res_519_;
}
}
LEAN_EXPORT uint8_t l_Lake_LogLevel_ofNat(lean_object* v_n_522_){
_start:
{
lean_object* v___x_523_; uint8_t v___x_524_; 
v___x_523_ = lean_unsigned_to_nat(1u);
v___x_524_ = lean_nat_dec_le(v_n_522_, v___x_523_);
if (v___x_524_ == 0)
{
lean_object* v___x_525_; uint8_t v___x_526_; 
v___x_525_ = lean_unsigned_to_nat(2u);
v___x_526_ = lean_nat_dec_le(v_n_522_, v___x_525_);
if (v___x_526_ == 0)
{
uint8_t v___x_527_; 
v___x_527_ = 3;
return v___x_527_;
}
else
{
uint8_t v___x_528_; 
v___x_528_ = 2;
return v___x_528_;
}
}
else
{
lean_object* v___x_529_; uint8_t v___x_530_; 
v___x_529_ = lean_unsigned_to_nat(0u);
v___x_530_ = lean_nat_dec_le(v_n_522_, v___x_529_);
if (v___x_530_ == 0)
{
uint8_t v___x_531_; 
v___x_531_ = 1;
return v___x_531_;
}
else
{
uint8_t v___x_532_; 
v___x_532_ = 0;
return v___x_532_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_LogLevel_ofNat___boxed(lean_object* v_n_533_){
_start:
{
uint8_t v_res_534_; lean_object* v_r_535_; 
v_res_534_ = l_Lake_LogLevel_ofNat(v_n_533_);
lean_dec(v_n_533_);
v_r_535_ = lean_box(v_res_534_);
return v_r_535_;
}
}
LEAN_EXPORT uint8_t l_Lake_instDecidableEqLogLevel(uint8_t v_x_536_, uint8_t v_y_537_){
_start:
{
lean_object* v___x_538_; lean_object* v___x_539_; lean_object* v___x_540_; lean_object* v___x_541_; uint8_t v___x_542_; 
v___x_538_ = lean_box(v_x_536_);
v___x_539_ = lean_obj_tag_nat(v___x_538_);
lean_dec(v___x_538_);
v___x_540_ = lean_box(v_y_537_);
v___x_541_ = lean_obj_tag_nat(v___x_540_);
lean_dec(v___x_540_);
v___x_542_ = lean_nat_dec_eq(v___x_539_, v___x_541_);
return v___x_542_;
}
}
LEAN_EXPORT lean_object* l_Lake_instDecidableEqLogLevel___boxed(lean_object* v_x_543_, lean_object* v_y_544_){
_start:
{
uint8_t v_x_23__boxed_545_; uint8_t v_y_24__boxed_546_; uint8_t v_res_547_; lean_object* v_r_548_; 
v_x_23__boxed_545_ = lean_unbox(v_x_543_);
v_y_24__boxed_546_ = lean_unbox(v_y_544_);
v_res_547_ = l_Lake_instDecidableEqLogLevel(v_x_23__boxed_545_, v_y_24__boxed_546_);
v_r_548_ = lean_box(v_res_547_);
return v_r_548_;
}
}
LEAN_EXPORT uint8_t l_Lake_instOrdLogLevel_ord(uint8_t v_x_549_, uint8_t v_y_550_){
_start:
{
lean_object* v___x_551_; lean_object* v___x_552_; lean_object* v___x_553_; lean_object* v___x_554_; uint8_t v___x_555_; 
v___x_551_ = lean_box(v_x_549_);
v___x_552_ = lean_obj_tag_nat(v___x_551_);
lean_dec(v___x_551_);
v___x_553_ = lean_box(v_y_550_);
v___x_554_ = lean_obj_tag_nat(v___x_553_);
lean_dec(v___x_553_);
v___x_555_ = lean_nat_dec_lt(v___x_552_, v___x_554_);
if (v___x_555_ == 0)
{
uint8_t v___x_556_; 
v___x_556_ = lean_nat_dec_eq(v___x_552_, v___x_554_);
if (v___x_556_ == 0)
{
uint8_t v___x_557_; 
v___x_557_ = 2;
return v___x_557_;
}
else
{
uint8_t v___x_558_; 
v___x_558_ = 1;
return v___x_558_;
}
}
else
{
uint8_t v___x_559_; 
v___x_559_ = 0;
return v___x_559_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_instOrdLogLevel_ord___boxed(lean_object* v_x_560_, lean_object* v_y_561_){
_start:
{
uint8_t v_x_33__boxed_562_; uint8_t v_y_34__boxed_563_; uint8_t v_res_564_; lean_object* v_r_565_; 
v_x_33__boxed_562_ = lean_unbox(v_x_560_);
v_y_34__boxed_563_ = lean_unbox(v_y_561_);
v_res_564_ = l_Lake_instOrdLogLevel_ord(v_x_33__boxed_562_, v_y_34__boxed_563_);
v_r_565_ = lean_box(v_res_564_);
return v_r_565_;
}
}
LEAN_EXPORT lean_object* l_Lake_instToJsonLogLevel_toJson(uint8_t v_x_580_){
_start:
{
switch(v_x_580_)
{
case 0:
{
lean_object* v___x_581_; 
v___x_581_ = ((lean_object*)(l_Lake_instToJsonLogLevel_toJson___closed__1));
return v___x_581_;
}
case 1:
{
lean_object* v___x_582_; 
v___x_582_ = ((lean_object*)(l_Lake_instToJsonLogLevel_toJson___closed__3));
return v___x_582_;
}
case 2:
{
lean_object* v___x_583_; 
v___x_583_ = ((lean_object*)(l_Lake_instToJsonLogLevel_toJson___closed__5));
return v___x_583_;
}
default: 
{
lean_object* v___x_584_; 
v___x_584_ = ((lean_object*)(l_Lake_instToJsonLogLevel_toJson___closed__7));
return v___x_584_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_instToJsonLogLevel_toJson___boxed(lean_object* v_x_585_){
_start:
{
uint8_t v_x_88__boxed_586_; lean_object* v_res_587_; 
v_x_88__boxed_586_ = lean_unbox(v_x_585_);
v_res_587_ = l_Lake_instToJsonLogLevel_toJson(v_x_88__boxed_586_);
return v_res_587_;
}
}
LEAN_EXPORT lean_object* l_Lake_instFromJsonLogLevel_fromJson(lean_object* v_json_608_){
_start:
{
lean_object* v___x_609_; 
v___x_609_ = l_Lean_Json_getTag_x3f(v_json_608_);
if (lean_obj_tag(v___x_609_) == 0)
{
lean_object* v___x_610_; 
v___x_610_ = ((lean_object*)(l_Lake_instFromJsonLogLevel_fromJson___closed__1));
return v___x_610_;
}
else
{
lean_object* v_val_611_; lean_object* v___x_612_; uint8_t v___x_613_; 
v_val_611_ = lean_ctor_get(v___x_609_, 0);
lean_inc(v_val_611_);
lean_dec_ref_known(v___x_609_, 1);
v___x_612_ = ((lean_object*)(l_Lake_instToJsonLogLevel_toJson___closed__6));
v___x_613_ = lean_string_dec_eq(v_val_611_, v___x_612_);
if (v___x_613_ == 0)
{
lean_object* v___x_614_; uint8_t v___x_615_; 
v___x_614_ = ((lean_object*)(l_Lake_instToJsonLogLevel_toJson___closed__0));
v___x_615_ = lean_string_dec_eq(v_val_611_, v___x_614_);
if (v___x_615_ == 0)
{
lean_object* v___x_616_; uint8_t v___x_617_; 
v___x_616_ = ((lean_object*)(l_Lake_instToJsonLogLevel_toJson___closed__2));
v___x_617_ = lean_string_dec_eq(v_val_611_, v___x_616_);
if (v___x_617_ == 0)
{
lean_object* v___x_618_; uint8_t v___x_619_; 
v___x_618_ = ((lean_object*)(l_Lake_instToJsonLogLevel_toJson___closed__4));
v___x_619_ = lean_string_dec_eq(v_val_611_, v___x_618_);
lean_dec(v_val_611_);
if (v___x_619_ == 0)
{
lean_object* v___x_620_; 
v___x_620_ = ((lean_object*)(l_Lake_instFromJsonLogLevel_fromJson___closed__3));
return v___x_620_;
}
else
{
lean_object* v___x_621_; 
v___x_621_ = ((lean_object*)(l_Lake_instFromJsonLogLevel_fromJson___closed__4));
return v___x_621_;
}
}
else
{
lean_object* v___x_622_; 
lean_dec(v_val_611_);
v___x_622_ = ((lean_object*)(l_Lake_instFromJsonLogLevel_fromJson___closed__5));
return v___x_622_;
}
}
else
{
lean_object* v___x_623_; 
lean_dec(v_val_611_);
v___x_623_ = ((lean_object*)(l_Lake_instFromJsonLogLevel_fromJson___closed__6));
return v___x_623_;
}
}
else
{
lean_object* v___x_624_; 
lean_dec(v_val_611_);
v___x_624_ = ((lean_object*)(l_Lake_instFromJsonLogLevel_fromJson___closed__7));
return v___x_624_;
}
}
}
}
static lean_object* _init_l_Lake_instLTLogLevel(void){
_start:
{
lean_object* v___x_627_; 
v___x_627_ = lean_box(0);
return v___x_627_;
}
}
static lean_object* _init_l_Lake_instLELogLevel(void){
_start:
{
lean_object* v___x_628_; 
v___x_628_ = lean_box(0);
return v___x_628_;
}
}
LEAN_EXPORT uint8_t l_Lake_instMinLogLevel___lam__0(uint8_t v_x_629_, uint8_t v_y_630_){
_start:
{
uint8_t v___x_631_; 
v___x_631_ = l_Lake_instOrdLogLevel_ord(v_x_629_, v_y_630_);
if (v___x_631_ == 2)
{
return v_y_630_;
}
else
{
return v_x_629_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_instMinLogLevel___lam__0___boxed(lean_object* v_x_632_, lean_object* v_y_633_){
_start:
{
uint8_t v_x_boxed_634_; uint8_t v_y_boxed_635_; uint8_t v_res_636_; lean_object* v_r_637_; 
v_x_boxed_634_ = lean_unbox(v_x_632_);
v_y_boxed_635_ = lean_unbox(v_y_633_);
v_res_636_ = l_Lake_instMinLogLevel___lam__0(v_x_boxed_634_, v_y_boxed_635_);
v_r_637_ = lean_box(v_res_636_);
return v_r_637_;
}
}
LEAN_EXPORT uint8_t l_Lake_instMaxLogLevel___lam__0(uint8_t v_x_640_, uint8_t v_y_641_){
_start:
{
uint8_t v___x_642_; 
v___x_642_ = l_Lake_instOrdLogLevel_ord(v_x_640_, v_y_641_);
if (v___x_642_ == 2)
{
return v_x_640_;
}
else
{
return v_y_641_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_instMaxLogLevel___lam__0___boxed(lean_object* v_x_643_, lean_object* v_y_644_){
_start:
{
uint8_t v_x_boxed_645_; uint8_t v_y_boxed_646_; uint8_t v_res_647_; lean_object* v_r_648_; 
v_x_boxed_645_ = lean_unbox(v_x_643_);
v_y_boxed_646_ = lean_unbox(v_y_644_);
v_res_647_ = l_Lake_instMaxLogLevel___lam__0(v_x_boxed_645_, v_y_boxed_646_);
v_r_648_ = lean_box(v_res_647_);
return v_r_648_;
}
}
LEAN_EXPORT uint32_t l_Lake_LogLevel_icon(uint8_t v_x_651_){
_start:
{
switch(v_x_651_)
{
case 2:
{
uint32_t v___x_652_; 
v___x_652_ = 9888;
return v___x_652_;
}
case 3:
{
uint32_t v___x_653_; 
v___x_653_ = 10006;
return v___x_653_;
}
default: 
{
uint32_t v___x_654_; 
v___x_654_ = 8505;
return v___x_654_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_LogLevel_icon___boxed(lean_object* v_x_655_){
_start:
{
uint8_t v_x_35__boxed_656_; uint32_t v_res_657_; lean_object* v_r_658_; 
v_x_35__boxed_656_ = lean_unbox(v_x_655_);
v_res_657_ = l_Lake_LogLevel_icon(v_x_35__boxed_656_);
v_r_658_ = lean_box_uint32(v_res_657_);
return v_r_658_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogLevel_ansiColor(uint8_t v_x_662_){
_start:
{
switch(v_x_662_)
{
case 2:
{
lean_object* v___x_663_; 
v___x_663_ = ((lean_object*)(l_Lake_LogLevel_ansiColor___closed__0));
return v___x_663_;
}
case 3:
{
lean_object* v___x_664_; 
v___x_664_ = ((lean_object*)(l_Lake_LogLevel_ansiColor___closed__1));
return v___x_664_;
}
default: 
{
lean_object* v___x_665_; 
v___x_665_ = ((lean_object*)(l_Lake_LogLevel_ansiColor___closed__2));
return v___x_665_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_LogLevel_ansiColor___boxed(lean_object* v_x_666_){
_start:
{
uint8_t v_x_36__boxed_667_; lean_object* v_res_668_; 
v_x_36__boxed_667_ = lean_unbox(v_x_666_);
v_res_668_ = l_Lake_LogLevel_ansiColor(v_x_36__boxed_667_);
return v_res_668_;
}
}
LEAN_EXPORT lean_object* l_String_mapAux___at___00Lake_LogLevel_ofString_x3f_spec__0(lean_object* v_s_669_, lean_object* v_p_670_){
_start:
{
lean_object* v___x_671_; uint8_t v_decide_672_; 
v___x_671_ = lean_string_utf8_byte_size(v_s_669_);
v_decide_672_ = lean_nat_dec_eq(v_p_670_, v___x_671_);
if (v_decide_672_ == 0)
{
lean_object* v___y_674_; lean_object* v___y_675_; uint32_t v___y_679_; uint32_t v___x_691_; uint32_t v___x_692_; uint8_t v___x_693_; 
v___x_691_ = lean_string_utf8_get_fast(v_s_669_, v_p_670_);
v___x_692_ = 65;
v___x_693_ = lean_uint32_dec_le(v___x_692_, v___x_691_);
if (v___x_693_ == 0)
{
v___y_679_ = v___x_691_;
goto v___jp_678_;
}
else
{
uint32_t v___x_694_; uint8_t v___x_695_; 
v___x_694_ = 90;
v___x_695_ = lean_uint32_dec_le(v___x_691_, v___x_694_);
if (v___x_695_ == 0)
{
v___y_679_ = v___x_691_;
goto v___jp_678_;
}
else
{
uint32_t v___x_696_; uint32_t v___x_697_; 
v___x_696_ = 32;
v___x_697_ = lean_uint32_add(v___x_691_, v___x_696_);
v___y_679_ = v___x_697_;
goto v___jp_678_;
}
}
v___jp_673_:
{
lean_object* v___x_676_; 
v___x_676_ = lean_nat_add(v_p_670_, v___y_675_);
lean_dec(v_p_670_);
v_s_669_ = v___y_674_;
v_p_670_ = v___x_676_;
goto _start;
}
v___jp_678_:
{
lean_object* v___x_680_; uint32_t v___x_681_; uint8_t v___x_682_; 
lean_inc(v_p_670_);
v___x_680_ = lean_string_utf8_set(v_s_669_, v_p_670_, v___y_679_);
v___x_681_ = 127;
v___x_682_ = lean_uint32_dec_le(v___y_679_, v___x_681_);
if (v___x_682_ == 0)
{
uint32_t v___x_683_; uint8_t v___x_684_; 
v___x_683_ = 2047;
v___x_684_ = lean_uint32_dec_le(v___y_679_, v___x_683_);
if (v___x_684_ == 0)
{
uint32_t v___x_685_; uint8_t v___x_686_; 
v___x_685_ = 65535;
v___x_686_ = lean_uint32_dec_le(v___y_679_, v___x_685_);
if (v___x_686_ == 0)
{
lean_object* v___x_687_; 
v___x_687_ = lean_unsigned_to_nat(4u);
v___y_674_ = v___x_680_;
v___y_675_ = v___x_687_;
goto v___jp_673_;
}
else
{
lean_object* v___x_688_; 
v___x_688_ = lean_unsigned_to_nat(3u);
v___y_674_ = v___x_680_;
v___y_675_ = v___x_688_;
goto v___jp_673_;
}
}
else
{
lean_object* v___x_689_; 
v___x_689_ = lean_unsigned_to_nat(2u);
v___y_674_ = v___x_680_;
v___y_675_ = v___x_689_;
goto v___jp_673_;
}
}
else
{
lean_object* v___x_690_; 
v___x_690_ = lean_unsigned_to_nat(1u);
v___y_674_ = v___x_680_;
v___y_675_ = v___x_690_;
goto v___jp_673_;
}
}
}
else
{
lean_dec(v_p_670_);
return v_s_669_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_LogLevel_ofString_x3f(lean_object* v_s_712_){
_start:
{
lean_object* v___x_713_; lean_object* v___x_714_; lean_object* v___x_715_; uint8_t v___x_716_; 
v___x_713_ = lean_unsigned_to_nat(0u);
v___x_714_ = l_String_mapAux___at___00Lake_LogLevel_ofString_x3f_spec__0(v_s_712_, v___x_713_);
v___x_715_ = ((lean_object*)(l_Lake_instToJsonLogLevel_toJson___closed__0));
v___x_716_ = lean_string_dec_eq(v___x_714_, v___x_715_);
if (v___x_716_ == 0)
{
lean_object* v___x_719_; uint8_t v___x_720_; 
v___x_719_ = ((lean_object*)(l_Lake_instToJsonLogLevel_toJson___closed__2));
v___x_720_ = lean_string_dec_eq(v___x_714_, v___x_719_);
if (v___x_720_ == 0)
{
lean_object* v___x_721_; uint8_t v___x_722_; 
v___x_721_ = ((lean_object*)(l_Lake_LogLevel_ofString_x3f___closed__1));
v___x_722_ = lean_string_dec_eq(v___x_714_, v___x_721_);
if (v___x_722_ == 0)
{
lean_object* v___x_725_; uint8_t v___x_726_; 
v___x_725_ = ((lean_object*)(l_Lake_LogLevel_ofString_x3f___closed__3));
v___x_726_ = lean_string_dec_eq(v___x_714_, v___x_725_);
if (v___x_726_ == 0)
{
lean_object* v___x_727_; uint8_t v___x_728_; 
v___x_727_ = ((lean_object*)(l_Lake_instToJsonLogLevel_toJson___closed__4));
v___x_728_ = lean_string_dec_eq(v___x_714_, v___x_727_);
if (v___x_728_ == 0)
{
lean_object* v___x_729_; uint8_t v___x_730_; 
v___x_729_ = ((lean_object*)(l_Lake_instToJsonLogLevel_toJson___closed__6));
v___x_730_ = lean_string_dec_eq(v___x_714_, v___x_729_);
lean_dec_ref(v___x_714_);
if (v___x_730_ == 0)
{
lean_object* v___x_731_; 
v___x_731_ = lean_box(0);
return v___x_731_;
}
else
{
lean_object* v___x_732_; 
v___x_732_ = ((lean_object*)(l_Lake_LogLevel_ofString_x3f___closed__4));
return v___x_732_;
}
}
else
{
lean_dec_ref(v___x_714_);
goto v___jp_723_;
}
}
else
{
lean_dec_ref(v___x_714_);
goto v___jp_723_;
}
v___jp_723_:
{
lean_object* v___x_724_; 
v___x_724_ = ((lean_object*)(l_Lake_LogLevel_ofString_x3f___closed__2));
return v___x_724_;
}
}
else
{
lean_dec_ref(v___x_714_);
goto v___jp_717_;
}
}
else
{
lean_dec_ref(v___x_714_);
goto v___jp_717_;
}
v___jp_717_:
{
lean_object* v___x_718_; 
v___x_718_ = ((lean_object*)(l_Lake_LogLevel_ofString_x3f___closed__0));
return v___x_718_;
}
}
else
{
lean_object* v___x_733_; 
lean_dec_ref(v___x_714_);
v___x_733_ = ((lean_object*)(l_Lake_LogLevel_ofString_x3f___closed__5));
return v___x_733_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_LogLevel_toString(uint8_t v_x_734_){
_start:
{
switch(v_x_734_)
{
case 0:
{
lean_object* v___x_735_; 
v___x_735_ = ((lean_object*)(l_Lake_instToJsonLogLevel_toJson___closed__0));
return v___x_735_;
}
case 1:
{
lean_object* v___x_736_; 
v___x_736_ = ((lean_object*)(l_Lake_instToJsonLogLevel_toJson___closed__2));
return v___x_736_;
}
case 2:
{
lean_object* v___x_737_; 
v___x_737_ = ((lean_object*)(l_Lake_instToJsonLogLevel_toJson___closed__4));
return v___x_737_;
}
default: 
{
lean_object* v___x_738_; 
v___x_738_ = ((lean_object*)(l_Lake_instToJsonLogLevel_toJson___closed__6));
return v___x_738_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_LogLevel_toString___boxed(lean_object* v_x_739_){
_start:
{
uint8_t v_x_36__boxed_740_; lean_object* v_res_741_; 
v_x_36__boxed_740_ = lean_unbox(v_x_739_);
v_res_741_ = l_Lake_LogLevel_toString(v_x_36__boxed_740_);
return v_res_741_;
}
}
LEAN_EXPORT uint8_t l_Lake_LogLevel_ofMessageSeverity(uint8_t v_x_744_){
_start:
{
switch(v_x_744_)
{
case 0:
{
uint8_t v___x_745_; 
v___x_745_ = 1;
return v___x_745_;
}
case 1:
{
uint8_t v___x_746_; 
v___x_746_ = 2;
return v___x_746_;
}
default: 
{
uint8_t v___x_747_; 
v___x_747_ = 3;
return v___x_747_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_LogLevel_ofMessageSeverity___boxed(lean_object* v_x_748_){
_start:
{
uint8_t v_x_25__boxed_749_; uint8_t v_res_750_; lean_object* v_r_751_; 
v_x_25__boxed_749_ = lean_unbox(v_x_748_);
v_res_750_ = l_Lake_LogLevel_ofMessageSeverity(v_x_25__boxed_749_);
v_r_751_ = lean_box(v_res_750_);
return v_r_751_;
}
}
LEAN_EXPORT uint8_t l_Lake_LogLevel_toMessageSeverity(uint8_t v_x_752_){
_start:
{
switch(v_x_752_)
{
case 2:
{
uint8_t v___x_753_; 
v___x_753_ = 1;
return v___x_753_;
}
case 3:
{
uint8_t v___x_754_; 
v___x_754_ = 2;
return v___x_754_;
}
default: 
{
uint8_t v___x_755_; 
v___x_755_ = 0;
return v___x_755_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_LogLevel_toMessageSeverity___boxed(lean_object* v_x_756_){
_start:
{
uint8_t v_x_30__boxed_757_; uint8_t v_res_758_; lean_object* v_r_759_; 
v_x_30__boxed_757_ = lean_unbox(v_x_756_);
v_res_758_ = l_Lake_LogLevel_toMessageSeverity(v_x_30__boxed_757_);
v_r_759_ = lean_box(v_res_758_);
return v_r_759_;
}
}
LEAN_EXPORT uint8_t l_Lake_Verbosity_minLogLv(uint8_t v_x_760_){
_start:
{
switch(v_x_760_)
{
case 0:
{
uint8_t v___x_761_; 
v___x_761_ = 2;
return v___x_761_;
}
case 1:
{
uint8_t v___x_762_; 
v___x_762_ = 1;
return v___x_762_;
}
default: 
{
uint8_t v___x_763_; 
v___x_763_ = 0;
return v___x_763_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Verbosity_minLogLv___boxed(lean_object* v_x_764_){
_start:
{
uint8_t v_x_25__boxed_765_; uint8_t v_res_766_; lean_object* v_r_767_; 
v_x_25__boxed_765_ = lean_unbox(v_x_764_);
v_res_766_ = l_Lake_Verbosity_minLogLv(v_x_25__boxed_765_);
v_r_767_ = lean_box(v_res_766_);
return v_r_767_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lake_instToJsonLogEntry_toJson_spec__0(lean_object* v_a_774_, lean_object* v_a_775_){
_start:
{
if (lean_obj_tag(v_a_774_) == 0)
{
lean_object* v___x_776_; 
v___x_776_ = lean_array_to_list(v_a_775_);
return v___x_776_;
}
else
{
lean_object* v_head_777_; lean_object* v_tail_778_; lean_object* v___x_779_; 
v_head_777_ = lean_ctor_get(v_a_774_, 0);
lean_inc(v_head_777_);
v_tail_778_ = lean_ctor_get(v_a_774_, 1);
lean_inc(v_tail_778_);
lean_dec_ref_known(v_a_774_, 2);
v___x_779_ = l_List_foldl___at___00Array_appendList_spec__0___redArg(v_a_775_, v_head_777_);
v_a_774_ = v_tail_778_;
v_a_775_ = v___x_779_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Lake_instToJsonLogEntry_toJson(lean_object* v_x_785_){
_start:
{
uint8_t v_level_786_; lean_object* v_message_787_; lean_object* v___x_788_; lean_object* v___x_789_; lean_object* v___x_790_; lean_object* v___x_791_; lean_object* v___x_792_; lean_object* v___x_793_; lean_object* v___x_794_; lean_object* v___x_795_; lean_object* v___x_796_; lean_object* v___x_797_; lean_object* v___x_798_; lean_object* v___x_799_; lean_object* v___x_800_; lean_object* v___x_801_; 
v_level_786_ = lean_ctor_get_uint8(v_x_785_, sizeof(void*)*1);
v_message_787_ = lean_ctor_get(v_x_785_, 0);
v___x_788_ = ((lean_object*)(l_Lake_instToJsonLogEntry_toJson___closed__0));
v___x_789_ = l_Lake_instToJsonLogLevel_toJson(v_level_786_);
v___x_790_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_790_, 0, v___x_788_);
lean_ctor_set(v___x_790_, 1, v___x_789_);
v___x_791_ = lean_box(0);
v___x_792_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_792_, 0, v___x_790_);
lean_ctor_set(v___x_792_, 1, v___x_791_);
v___x_793_ = ((lean_object*)(l_Lake_instToJsonLogEntry_toJson___closed__1));
lean_inc_ref(v_message_787_);
v___x_794_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_794_, 0, v_message_787_);
v___x_795_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_795_, 0, v___x_793_);
lean_ctor_set(v___x_795_, 1, v___x_794_);
v___x_796_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_796_, 0, v___x_795_);
lean_ctor_set(v___x_796_, 1, v___x_791_);
v___x_797_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_797_, 0, v___x_796_);
lean_ctor_set(v___x_797_, 1, v___x_791_);
v___x_798_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_798_, 0, v___x_792_);
lean_ctor_set(v___x_798_, 1, v___x_797_);
v___x_799_ = ((lean_object*)(l_Lake_instToJsonLogEntry_toJson___closed__2));
v___x_800_ = l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lake_instToJsonLogEntry_toJson_spec__0(v___x_798_, v___x_799_);
v___x_801_ = l_Lean_Json_mkObj(v___x_800_);
lean_dec(v___x_800_);
return v___x_801_;
}
}
LEAN_EXPORT lean_object* l_Lake_instToJsonLogEntry_toJson___boxed(lean_object* v_x_802_){
_start:
{
lean_object* v_res_803_; 
v_res_803_ = l_Lake_instToJsonLogEntry_toJson(v_x_802_);
lean_dec_ref(v_x_802_);
return v_res_803_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lake_instFromJsonLogEntry_fromJson_spec__0(lean_object* v_j_806_, lean_object* v_k_807_){
_start:
{
lean_object* v___x_808_; lean_object* v___x_809_; 
v___x_808_ = l_Lean_Json_getObjValD(v_j_806_, v_k_807_);
v___x_809_ = l_Lake_instFromJsonLogLevel_fromJson(v___x_808_);
return v___x_809_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lake_instFromJsonLogEntry_fromJson_spec__0___boxed(lean_object* v_j_810_, lean_object* v_k_811_){
_start:
{
lean_object* v_res_812_; 
v_res_812_ = l_Lean_Json_getObjValAs_x3f___at___00Lake_instFromJsonLogEntry_fromJson_spec__0(v_j_810_, v_k_811_);
lean_dec_ref(v_k_811_);
return v_res_812_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lake_instFromJsonLogEntry_fromJson_spec__1(lean_object* v_j_813_, lean_object* v_k_814_){
_start:
{
lean_object* v___x_815_; lean_object* v___x_816_; 
v___x_815_ = l_Lean_Json_getObjValD(v_j_813_, v_k_814_);
v___x_816_ = l_Lean_Json_getStr_x3f(v___x_815_);
return v___x_816_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lake_instFromJsonLogEntry_fromJson_spec__1___boxed(lean_object* v_j_817_, lean_object* v_k_818_){
_start:
{
lean_object* v_res_819_; 
v_res_819_ = l_Lean_Json_getObjValAs_x3f___at___00Lake_instFromJsonLogEntry_fromJson_spec__1(v_j_817_, v_k_818_);
lean_dec_ref(v_k_818_);
return v_res_819_;
}
}
static lean_object* _init_l_Lake_instFromJsonLogEntry_fromJson___closed__3(void){
_start:
{
uint8_t v___x_825_; lean_object* v___x_826_; lean_object* v___x_827_; 
v___x_825_ = 1;
v___x_826_ = ((lean_object*)(l_Lake_instFromJsonLogEntry_fromJson___closed__2));
v___x_827_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_826_, v___x_825_);
return v___x_827_;
}
}
static lean_object* _init_l_Lake_instFromJsonLogEntry_fromJson___closed__5(void){
_start:
{
lean_object* v___x_829_; lean_object* v___x_830_; lean_object* v___x_831_; 
v___x_829_ = ((lean_object*)(l_Lake_instFromJsonLogEntry_fromJson___closed__4));
v___x_830_ = lean_obj_once(&l_Lake_instFromJsonLogEntry_fromJson___closed__3, &l_Lake_instFromJsonLogEntry_fromJson___closed__3_once, _init_l_Lake_instFromJsonLogEntry_fromJson___closed__3);
v___x_831_ = lean_string_append(v___x_830_, v___x_829_);
return v___x_831_;
}
}
static lean_object* _init_l_Lake_instFromJsonLogEntry_fromJson___closed__7(void){
_start:
{
uint8_t v___x_834_; lean_object* v___x_835_; lean_object* v___x_836_; 
v___x_834_ = 1;
v___x_835_ = ((lean_object*)(l_Lake_instFromJsonLogEntry_fromJson___closed__6));
v___x_836_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_835_, v___x_834_);
return v___x_836_;
}
}
static lean_object* _init_l_Lake_instFromJsonLogEntry_fromJson___closed__8(void){
_start:
{
lean_object* v___x_837_; lean_object* v___x_838_; lean_object* v___x_839_; 
v___x_837_ = lean_obj_once(&l_Lake_instFromJsonLogEntry_fromJson___closed__7, &l_Lake_instFromJsonLogEntry_fromJson___closed__7_once, _init_l_Lake_instFromJsonLogEntry_fromJson___closed__7);
v___x_838_ = lean_obj_once(&l_Lake_instFromJsonLogEntry_fromJson___closed__5, &l_Lake_instFromJsonLogEntry_fromJson___closed__5_once, _init_l_Lake_instFromJsonLogEntry_fromJson___closed__5);
v___x_839_ = lean_string_append(v___x_838_, v___x_837_);
return v___x_839_;
}
}
static lean_object* _init_l_Lake_instFromJsonLogEntry_fromJson___closed__10(void){
_start:
{
lean_object* v___x_841_; lean_object* v___x_842_; lean_object* v___x_843_; 
v___x_841_ = ((lean_object*)(l_Lake_instFromJsonLogEntry_fromJson___closed__9));
v___x_842_ = lean_obj_once(&l_Lake_instFromJsonLogEntry_fromJson___closed__8, &l_Lake_instFromJsonLogEntry_fromJson___closed__8_once, _init_l_Lake_instFromJsonLogEntry_fromJson___closed__8);
v___x_843_ = lean_string_append(v___x_842_, v___x_841_);
return v___x_843_;
}
}
static lean_object* _init_l_Lake_instFromJsonLogEntry_fromJson___closed__12(void){
_start:
{
uint8_t v___x_846_; lean_object* v___x_847_; lean_object* v___x_848_; 
v___x_846_ = 1;
v___x_847_ = ((lean_object*)(l_Lake_instFromJsonLogEntry_fromJson___closed__11));
v___x_848_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_847_, v___x_846_);
return v___x_848_;
}
}
static lean_object* _init_l_Lake_instFromJsonLogEntry_fromJson___closed__13(void){
_start:
{
lean_object* v___x_849_; lean_object* v___x_850_; lean_object* v___x_851_; 
v___x_849_ = lean_obj_once(&l_Lake_instFromJsonLogEntry_fromJson___closed__12, &l_Lake_instFromJsonLogEntry_fromJson___closed__12_once, _init_l_Lake_instFromJsonLogEntry_fromJson___closed__12);
v___x_850_ = lean_obj_once(&l_Lake_instFromJsonLogEntry_fromJson___closed__5, &l_Lake_instFromJsonLogEntry_fromJson___closed__5_once, _init_l_Lake_instFromJsonLogEntry_fromJson___closed__5);
v___x_851_ = lean_string_append(v___x_850_, v___x_849_);
return v___x_851_;
}
}
static lean_object* _init_l_Lake_instFromJsonLogEntry_fromJson___closed__14(void){
_start:
{
lean_object* v___x_852_; lean_object* v___x_853_; lean_object* v___x_854_; 
v___x_852_ = ((lean_object*)(l_Lake_instFromJsonLogEntry_fromJson___closed__9));
v___x_853_ = lean_obj_once(&l_Lake_instFromJsonLogEntry_fromJson___closed__13, &l_Lake_instFromJsonLogEntry_fromJson___closed__13_once, _init_l_Lake_instFromJsonLogEntry_fromJson___closed__13);
v___x_854_ = lean_string_append(v___x_853_, v___x_852_);
return v___x_854_;
}
}
LEAN_EXPORT lean_object* l_Lake_instFromJsonLogEntry_fromJson(lean_object* v_json_855_){
_start:
{
lean_object* v___x_856_; lean_object* v___x_857_; 
v___x_856_ = ((lean_object*)(l_Lake_instToJsonLogEntry_toJson___closed__0));
lean_inc(v_json_855_);
v___x_857_ = l_Lean_Json_getObjValAs_x3f___at___00Lake_instFromJsonLogEntry_fromJson_spec__0(v_json_855_, v___x_856_);
if (lean_obj_tag(v___x_857_) == 0)
{
lean_object* v_a_858_; lean_object* v___x_860_; uint8_t v_isShared_861_; uint8_t v_isSharedCheck_867_; 
lean_dec(v_json_855_);
v_a_858_ = lean_ctor_get(v___x_857_, 0);
v_isSharedCheck_867_ = !lean_is_exclusive(v___x_857_);
if (v_isSharedCheck_867_ == 0)
{
v___x_860_ = v___x_857_;
v_isShared_861_ = v_isSharedCheck_867_;
goto v_resetjp_859_;
}
else
{
lean_inc(v_a_858_);
lean_dec(v___x_857_);
v___x_860_ = lean_box(0);
v_isShared_861_ = v_isSharedCheck_867_;
goto v_resetjp_859_;
}
v_resetjp_859_:
{
lean_object* v___x_862_; lean_object* v___x_863_; lean_object* v___x_865_; 
v___x_862_ = lean_obj_once(&l_Lake_instFromJsonLogEntry_fromJson___closed__10, &l_Lake_instFromJsonLogEntry_fromJson___closed__10_once, _init_l_Lake_instFromJsonLogEntry_fromJson___closed__10);
v___x_863_ = lean_string_append(v___x_862_, v_a_858_);
lean_dec(v_a_858_);
if (v_isShared_861_ == 0)
{
lean_ctor_set(v___x_860_, 0, v___x_863_);
v___x_865_ = v___x_860_;
goto v_reusejp_864_;
}
else
{
lean_object* v_reuseFailAlloc_866_; 
v_reuseFailAlloc_866_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_866_, 0, v___x_863_);
v___x_865_ = v_reuseFailAlloc_866_;
goto v_reusejp_864_;
}
v_reusejp_864_:
{
return v___x_865_;
}
}
}
else
{
lean_object* v_a_868_; lean_object* v___x_869_; lean_object* v___x_870_; 
v_a_868_ = lean_ctor_get(v___x_857_, 0);
lean_inc(v_a_868_);
lean_dec_ref_known(v___x_857_, 1);
v___x_869_ = ((lean_object*)(l_Lake_instToJsonLogEntry_toJson___closed__1));
v___x_870_ = l_Lean_Json_getObjValAs_x3f___at___00Lake_instFromJsonLogEntry_fromJson_spec__1(v_json_855_, v___x_869_);
if (lean_obj_tag(v___x_870_) == 0)
{
lean_object* v_a_871_; lean_object* v___x_873_; uint8_t v_isShared_874_; uint8_t v_isSharedCheck_880_; 
lean_dec(v_a_868_);
v_a_871_ = lean_ctor_get(v___x_870_, 0);
v_isSharedCheck_880_ = !lean_is_exclusive(v___x_870_);
if (v_isSharedCheck_880_ == 0)
{
v___x_873_ = v___x_870_;
v_isShared_874_ = v_isSharedCheck_880_;
goto v_resetjp_872_;
}
else
{
lean_inc(v_a_871_);
lean_dec(v___x_870_);
v___x_873_ = lean_box(0);
v_isShared_874_ = v_isSharedCheck_880_;
goto v_resetjp_872_;
}
v_resetjp_872_:
{
lean_object* v___x_875_; lean_object* v___x_876_; lean_object* v___x_878_; 
v___x_875_ = lean_obj_once(&l_Lake_instFromJsonLogEntry_fromJson___closed__14, &l_Lake_instFromJsonLogEntry_fromJson___closed__14_once, _init_l_Lake_instFromJsonLogEntry_fromJson___closed__14);
v___x_876_ = lean_string_append(v___x_875_, v_a_871_);
lean_dec(v_a_871_);
if (v_isShared_874_ == 0)
{
lean_ctor_set(v___x_873_, 0, v___x_876_);
v___x_878_ = v___x_873_;
goto v_reusejp_877_;
}
else
{
lean_object* v_reuseFailAlloc_879_; 
v_reuseFailAlloc_879_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_879_, 0, v___x_876_);
v___x_878_ = v_reuseFailAlloc_879_;
goto v_reusejp_877_;
}
v_reusejp_877_:
{
return v___x_878_;
}
}
}
else
{
lean_object* v_a_881_; lean_object* v___x_883_; uint8_t v_isShared_884_; uint8_t v_isSharedCheck_890_; 
v_a_881_ = lean_ctor_get(v___x_870_, 0);
v_isSharedCheck_890_ = !lean_is_exclusive(v___x_870_);
if (v_isSharedCheck_890_ == 0)
{
v___x_883_ = v___x_870_;
v_isShared_884_ = v_isSharedCheck_890_;
goto v_resetjp_882_;
}
else
{
lean_inc(v_a_881_);
lean_dec(v___x_870_);
v___x_883_ = lean_box(0);
v_isShared_884_ = v_isSharedCheck_890_;
goto v_resetjp_882_;
}
v_resetjp_882_:
{
lean_object* v___x_885_; uint8_t v___x_886_; lean_object* v___x_888_; 
v___x_885_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_885_, 0, v_a_881_);
v___x_886_ = lean_unbox(v_a_868_);
lean_dec(v_a_868_);
lean_ctor_set_uint8(v___x_885_, sizeof(void*)*1, v___x_886_);
if (v_isShared_884_ == 0)
{
lean_ctor_set(v___x_883_, 0, v___x_885_);
v___x_888_ = v___x_883_;
goto v_reusejp_887_;
}
else
{
lean_object* v_reuseFailAlloc_889_; 
v_reuseFailAlloc_889_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_889_, 0, v___x_885_);
v___x_888_ = v_reuseFailAlloc_889_;
goto v_reusejp_887_;
}
v_reusejp_887_:
{
return v___x_888_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_LogEntry_toString(lean_object* v_self_895_, uint8_t v_useAnsi_896_){
_start:
{
if (v_useAnsi_896_ == 0)
{
uint8_t v_level_897_; lean_object* v_message_898_; lean_object* v___x_899_; lean_object* v___x_900_; lean_object* v___x_901_; lean_object* v___x_902_; 
v_level_897_ = lean_ctor_get_uint8(v_self_895_, sizeof(void*)*1);
v_message_898_ = lean_ctor_get(v_self_895_, 0);
v___x_899_ = l_Lake_LogLevel_toString(v_level_897_);
v___x_900_ = ((lean_object*)(l_Lake_instFromJsonLogEntry_fromJson___closed__9));
v___x_901_ = lean_string_append(v___x_899_, v___x_900_);
v___x_902_ = lean_string_append(v___x_901_, v_message_898_);
return v___x_902_;
}
else
{
uint8_t v_level_903_; lean_object* v_message_904_; lean_object* v___x_905_; lean_object* v___x_906_; lean_object* v___x_907_; lean_object* v___x_908_; lean_object* v_pre_909_; lean_object* v___x_910_; lean_object* v___x_911_; lean_object* v___x_912_; 
v_level_903_ = lean_ctor_get_uint8(v_self_895_, sizeof(void*)*1);
v_message_904_ = lean_ctor_get(v_self_895_, 0);
v___x_905_ = l_Lake_LogLevel_ansiColor(v_level_903_);
v___x_906_ = l_Lake_LogLevel_toString(v_level_903_);
v___x_907_ = ((lean_object*)(l_Lake_LogEntry_toString___closed__0));
v___x_908_ = lean_string_append(v___x_906_, v___x_907_);
v_pre_909_ = l_Lake_Ansi_chalk(v___x_905_, v___x_908_);
lean_dec_ref(v___x_908_);
lean_dec_ref(v___x_905_);
v___x_910_ = ((lean_object*)(l_Lake_LogEntry_toString___closed__1));
v___x_911_ = lean_string_append(v_pre_909_, v___x_910_);
v___x_912_ = lean_string_append(v___x_911_, v_message_904_);
return v___x_912_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_LogEntry_toString___boxed(lean_object* v_self_913_, lean_object* v_useAnsi_914_){
_start:
{
uint8_t v_useAnsi_boxed_915_; lean_object* v_res_916_; 
v_useAnsi_boxed_915_ = lean_unbox(v_useAnsi_914_);
v_res_916_ = l_Lake_LogEntry_toString(v_self_913_, v_useAnsi_boxed_915_);
lean_dec_ref(v_self_913_);
return v_res_916_;
}
}
LEAN_EXPORT lean_object* l_Lake_instToStringLogEntry___lam__0(lean_object* v_self_917_){
_start:
{
uint8_t v___x_918_; lean_object* v___x_919_; 
v___x_918_ = 0;
v___x_919_ = l_Lake_LogEntry_toString(v_self_917_, v___x_918_);
return v___x_919_;
}
}
LEAN_EXPORT lean_object* l_Lake_instToStringLogEntry___lam__0___boxed(lean_object* v_self_920_){
_start:
{
lean_object* v_res_921_; 
v_res_921_ = l_Lake_instToStringLogEntry___lam__0(v_self_920_);
lean_dec_ref(v_self_920_);
return v_res_921_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogEntry_trace(lean_object* v_message_924_){
_start:
{
uint8_t v___x_925_; lean_object* v___x_926_; 
v___x_925_ = 0;
v___x_926_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_926_, 0, v_message_924_);
lean_ctor_set_uint8(v___x_926_, sizeof(void*)*1, v___x_925_);
return v___x_926_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogEntry_info(lean_object* v_message_927_){
_start:
{
uint8_t v___x_928_; lean_object* v___x_929_; 
v___x_928_ = 1;
v___x_929_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_929_, 0, v_message_927_);
lean_ctor_set_uint8(v___x_929_, sizeof(void*)*1, v___x_928_);
return v___x_929_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogEntry_warning(lean_object* v_message_930_){
_start:
{
uint8_t v___x_931_; lean_object* v___x_932_; 
v___x_931_ = 2;
v___x_932_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_932_, 0, v_message_930_);
lean_ctor_set_uint8(v___x_932_, sizeof(void*)*1, v___x_931_);
return v___x_932_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogEntry_error(lean_object* v_message_933_){
_start:
{
uint8_t v___x_934_; lean_object* v___x_935_; 
v___x_934_ = 3;
v___x_935_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_935_, 0, v_message_933_);
lean_ctor_set_uint8(v___x_935_, sizeof(void*)*1, v___x_934_);
return v___x_935_;
}
}
LEAN_EXPORT lean_struct_u8_o l_Lake_LogEntry_ofSerialMessage___unboxed(lean_object* v_msg_937_){
_start:
{
lean_object* v_toBaseMessage_938_; lean_object* v_fileName_939_; lean_object* v_pos_940_; uint8_t v_severity_941_; lean_object* v_caption_942_; lean_object* v_data_943_; lean_object* v___x_944_; lean_object* v___x_945_; lean_object* v___x_946_; lean_object* v___x_947_; lean_object* v_startInclusive_948_; lean_object* v_endExclusive_949_; lean_object* v___y_951_; lean_object* v___x_956_; uint8_t v___x_957_; 
v_toBaseMessage_938_ = lean_ctor_get(v_msg_937_, 0);
lean_inc_ref(v_toBaseMessage_938_);
lean_dec_ref(v_msg_937_);
v_fileName_939_ = lean_ctor_get(v_toBaseMessage_938_, 0);
lean_inc_ref(v_fileName_939_);
v_pos_940_ = lean_ctor_get(v_toBaseMessage_938_, 1);
lean_inc_ref(v_pos_940_);
v_severity_941_ = lean_ctor_get_uint8(v_toBaseMessage_938_, sizeof(void*)*5 + 1);
v_caption_942_ = lean_ctor_get(v_toBaseMessage_938_, 3);
lean_inc_ref(v_caption_942_);
v_data_943_ = lean_ctor_get(v_toBaseMessage_938_, 4);
lean_inc(v_data_943_);
lean_dec_ref(v_toBaseMessage_938_);
v___x_944_ = lean_unsigned_to_nat(0u);
v___x_945_ = lean_string_utf8_byte_size(v_caption_942_);
v___x_946_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_946_, 0, v_caption_942_);
lean_ctor_set(v___x_946_, 1, v___x_944_);
lean_ctor_set(v___x_946_, 2, v___x_945_);
v___x_947_ = l_String_Slice_trimAscii(v___x_946_);
v_startInclusive_948_ = lean_ctor_get(v___x_947_, 1);
v_endExclusive_949_ = lean_ctor_get(v___x_947_, 2);
v___x_956_ = lean_nat_sub(v_endExclusive_949_, v_startInclusive_948_);
v___x_957_ = lean_nat_dec_eq(v___x_956_, v___x_944_);
lean_dec(v___x_956_);
if (v___x_957_ == 0)
{
lean_object* v___x_958_; lean_object* v___x_960_; uint8_t v_isShared_961_; uint8_t v_isSharedCheck_971_; 
v___x_958_ = l_String_Slice_toString(v___x_947_);
v_isSharedCheck_971_ = !lean_is_exclusive(v___x_947_);
if (v_isSharedCheck_971_ == 0)
{
lean_object* v_unused_972_; lean_object* v_unused_973_; lean_object* v_unused_974_; 
v_unused_972_ = lean_ctor_get(v___x_947_, 2);
lean_dec(v_unused_972_);
v_unused_973_ = lean_ctor_get(v___x_947_, 1);
lean_dec(v_unused_973_);
v_unused_974_ = lean_ctor_get(v___x_947_, 0);
lean_dec(v_unused_974_);
v___x_960_ = v___x_947_;
v_isShared_961_ = v_isSharedCheck_971_;
goto v_resetjp_959_;
}
else
{
lean_dec(v___x_947_);
v___x_960_ = lean_box(0);
v_isShared_961_ = v_isSharedCheck_971_;
goto v_resetjp_959_;
}
v_resetjp_959_:
{
lean_object* v___x_962_; lean_object* v___x_963_; lean_object* v___x_964_; lean_object* v___x_966_; 
v___x_962_ = ((lean_object*)(l_Lake_LogEntry_ofSerialMessage___closed__0));
v___x_963_ = lean_string_append(v___x_958_, v___x_962_);
v___x_964_ = lean_string_utf8_byte_size(v_data_943_);
if (v_isShared_961_ == 0)
{
lean_ctor_set(v___x_960_, 2, v___x_964_);
lean_ctor_set(v___x_960_, 1, v___x_944_);
lean_ctor_set(v___x_960_, 0, v_data_943_);
v___x_966_ = v___x_960_;
goto v_reusejp_965_;
}
else
{
lean_object* v_reuseFailAlloc_970_; 
v_reuseFailAlloc_970_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_970_, 0, v_data_943_);
lean_ctor_set(v_reuseFailAlloc_970_, 1, v___x_944_);
lean_ctor_set(v_reuseFailAlloc_970_, 2, v___x_964_);
v___x_966_ = v_reuseFailAlloc_970_;
goto v_reusejp_965_;
}
v_reusejp_965_:
{
lean_object* v___x_967_; lean_object* v___x_968_; lean_object* v___x_969_; 
v___x_967_ = l_String_Slice_trimAscii(v___x_966_);
v___x_968_ = l_String_Slice_toString(v___x_967_);
lean_dec_ref(v___x_967_);
v___x_969_ = lean_string_append(v___x_963_, v___x_968_);
lean_dec_ref(v___x_968_);
v___y_951_ = v___x_969_;
goto v___jp_950_;
}
}
}
else
{
lean_object* v___x_976_; uint8_t v_isShared_977_; uint8_t v_isSharedCheck_987_; 
v_isSharedCheck_987_ = !lean_is_exclusive(v___x_947_);
if (v_isSharedCheck_987_ == 0)
{
lean_object* v_unused_988_; lean_object* v_unused_989_; lean_object* v_unused_990_; 
v_unused_988_ = lean_ctor_get(v___x_947_, 2);
lean_dec(v_unused_988_);
v_unused_989_ = lean_ctor_get(v___x_947_, 1);
lean_dec(v_unused_989_);
v_unused_990_ = lean_ctor_get(v___x_947_, 0);
lean_dec(v_unused_990_);
v___x_976_ = v___x_947_;
v_isShared_977_ = v_isSharedCheck_987_;
goto v_resetjp_975_;
}
else
{
lean_dec(v___x_947_);
v___x_976_ = lean_box(0);
v_isShared_977_ = v_isSharedCheck_987_;
goto v_resetjp_975_;
}
v_resetjp_975_:
{
lean_object* v___x_978_; lean_object* v___x_980_; 
v___x_978_ = lean_string_utf8_byte_size(v_data_943_);
if (v_isShared_977_ == 0)
{
lean_ctor_set(v___x_976_, 2, v___x_978_);
lean_ctor_set(v___x_976_, 1, v___x_944_);
lean_ctor_set(v___x_976_, 0, v_data_943_);
v___x_980_ = v___x_976_;
goto v_reusejp_979_;
}
else
{
lean_object* v_reuseFailAlloc_986_; 
v_reuseFailAlloc_986_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_986_, 0, v_data_943_);
lean_ctor_set(v_reuseFailAlloc_986_, 1, v___x_944_);
lean_ctor_set(v_reuseFailAlloc_986_, 2, v___x_978_);
v___x_980_ = v_reuseFailAlloc_986_;
goto v_reusejp_979_;
}
v_reusejp_979_:
{
lean_object* v___x_981_; lean_object* v_str_982_; lean_object* v_startInclusive_983_; lean_object* v_endExclusive_984_; lean_object* v___x_985_; 
v___x_981_ = l_String_Slice_trimAscii(v___x_980_);
v_str_982_ = lean_ctor_get(v___x_981_, 0);
lean_inc_ref(v_str_982_);
v_startInclusive_983_ = lean_ctor_get(v___x_981_, 1);
lean_inc(v_startInclusive_983_);
v_endExclusive_984_ = lean_ctor_get(v___x_981_, 2);
lean_inc(v_endExclusive_984_);
lean_dec_ref(v___x_981_);
v___x_985_ = lean_string_utf8_extract_fast(v_str_982_, v_startInclusive_983_, v_endExclusive_984_);
lean_dec(v_endExclusive_984_);
lean_dec(v_startInclusive_983_);
lean_dec_ref(v_str_982_);
v___y_951_ = v___x_985_;
goto v___jp_950_;
}
}
}
v___jp_950_:
{
uint8_t v___x_952_; lean_object* v___x_953_; lean_object* v___x_954_; lean_struct_u8_o v___s_955_; 
v___x_952_ = l_Lake_LogLevel_ofMessageSeverity(v_severity_941_);
v___x_953_ = lean_box(0);
v___x_954_ = l_Lean_mkErrorStringWithPos(v_fileName_939_, v_pos_940_, v___y_951_, v___x_953_, v___x_953_, v___x_953_);
lean_dec_ref(v___y_951_);
v___s_955_.f0 = v___x_952_;
v___s_955_.f1 = v___x_954_;
return v___s_955_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_LogEntry_ofSerialMessage(lean_object* v_msg_991_){
_start:
{
lean_struct_u8_o v___r_992_; uint8_t v___f_993_; lean_object* v___f_994_; lean_object* v___y_995_; 
v___r_992_ = l_Lake_LogEntry_ofSerialMessage___unboxed(v_msg_991_);
v___f_993_ = v___r_992_.f0;
v___f_994_ = v___r_992_.f1;
v___y_995_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___y_995_, 0, v___f_994_);
lean_ctor_set_uint8(v___y_995_, sizeof(void*)*1, v___f_993_);
return v___y_995_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogEntry_ofSerialMessage___unboxed___boxed(lean_object* v_msg_996_){
_start:
{
lean_struct_u8_o v_res_997_; lean_object* v_r_998_; 
v_res_997_ = l_Lake_LogEntry_ofSerialMessage___unboxed(v_msg_996_);
v_r_998_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_r_998_, 0, lean_box(v_res_997_.f0));
lean_ctor_set(v_r_998_, 1, v_res_997_.f1);
return v_r_998_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogEntry_ofMessage(lean_object* v_msg_999_){
_start:
{
lean_object* v_fileName_1001_; lean_object* v_pos_1002_; uint8_t v_severity_1003_; lean_object* v_caption_1004_; lean_object* v_data_1005_; lean_object* v___x_1006_; lean_object* v___x_1007_; lean_object* v___x_1008_; lean_object* v___x_1009_; lean_object* v___x_1010_; lean_object* v_startInclusive_1011_; lean_object* v_endExclusive_1012_; lean_object* v___y_1014_; lean_object* v___x_1019_; uint8_t v___x_1020_; 
v_fileName_1001_ = lean_ctor_get(v_msg_999_, 0);
lean_inc_ref(v_fileName_1001_);
v_pos_1002_ = lean_ctor_get(v_msg_999_, 1);
lean_inc_ref(v_pos_1002_);
v_severity_1003_ = lean_ctor_get_uint8(v_msg_999_, sizeof(void*)*5 + 1);
v_caption_1004_ = lean_ctor_get(v_msg_999_, 3);
lean_inc_ref(v_caption_1004_);
v_data_1005_ = lean_ctor_get(v_msg_999_, 4);
lean_inc(v_data_1005_);
lean_dec_ref(v_msg_999_);
v___x_1006_ = l_Lean_MessageData_toString(v_data_1005_);
v___x_1007_ = lean_unsigned_to_nat(0u);
v___x_1008_ = lean_string_utf8_byte_size(v_caption_1004_);
v___x_1009_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1009_, 0, v_caption_1004_);
lean_ctor_set(v___x_1009_, 1, v___x_1007_);
lean_ctor_set(v___x_1009_, 2, v___x_1008_);
v___x_1010_ = l_String_Slice_trimAscii(v___x_1009_);
v_startInclusive_1011_ = lean_ctor_get(v___x_1010_, 1);
v_endExclusive_1012_ = lean_ctor_get(v___x_1010_, 2);
v___x_1019_ = lean_nat_sub(v_endExclusive_1012_, v_startInclusive_1011_);
v___x_1020_ = lean_nat_dec_eq(v___x_1019_, v___x_1007_);
lean_dec(v___x_1019_);
if (v___x_1020_ == 0)
{
lean_object* v___x_1021_; lean_object* v___x_1023_; uint8_t v_isShared_1024_; uint8_t v_isSharedCheck_1034_; 
v___x_1021_ = l_String_Slice_toString(v___x_1010_);
v_isSharedCheck_1034_ = !lean_is_exclusive(v___x_1010_);
if (v_isSharedCheck_1034_ == 0)
{
lean_object* v_unused_1035_; lean_object* v_unused_1036_; lean_object* v_unused_1037_; 
v_unused_1035_ = lean_ctor_get(v___x_1010_, 2);
lean_dec(v_unused_1035_);
v_unused_1036_ = lean_ctor_get(v___x_1010_, 1);
lean_dec(v_unused_1036_);
v_unused_1037_ = lean_ctor_get(v___x_1010_, 0);
lean_dec(v_unused_1037_);
v___x_1023_ = v___x_1010_;
v_isShared_1024_ = v_isSharedCheck_1034_;
goto v_resetjp_1022_;
}
else
{
lean_dec(v___x_1010_);
v___x_1023_ = lean_box(0);
v_isShared_1024_ = v_isSharedCheck_1034_;
goto v_resetjp_1022_;
}
v_resetjp_1022_:
{
lean_object* v___x_1025_; lean_object* v___x_1026_; lean_object* v___x_1027_; lean_object* v___x_1029_; 
v___x_1025_ = ((lean_object*)(l_Lake_LogEntry_ofSerialMessage___closed__0));
v___x_1026_ = lean_string_append(v___x_1021_, v___x_1025_);
v___x_1027_ = lean_string_utf8_byte_size(v___x_1006_);
if (v_isShared_1024_ == 0)
{
lean_ctor_set(v___x_1023_, 2, v___x_1027_);
lean_ctor_set(v___x_1023_, 1, v___x_1007_);
lean_ctor_set(v___x_1023_, 0, v___x_1006_);
v___x_1029_ = v___x_1023_;
goto v_reusejp_1028_;
}
else
{
lean_object* v_reuseFailAlloc_1033_; 
v_reuseFailAlloc_1033_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1033_, 0, v___x_1006_);
lean_ctor_set(v_reuseFailAlloc_1033_, 1, v___x_1007_);
lean_ctor_set(v_reuseFailAlloc_1033_, 2, v___x_1027_);
v___x_1029_ = v_reuseFailAlloc_1033_;
goto v_reusejp_1028_;
}
v_reusejp_1028_:
{
lean_object* v___x_1030_; lean_object* v___x_1031_; lean_object* v___x_1032_; 
v___x_1030_ = l_String_Slice_trimAscii(v___x_1029_);
v___x_1031_ = l_String_Slice_toString(v___x_1030_);
lean_dec_ref(v___x_1030_);
v___x_1032_ = lean_string_append(v___x_1026_, v___x_1031_);
lean_dec_ref(v___x_1031_);
v___y_1014_ = v___x_1032_;
goto v___jp_1013_;
}
}
}
else
{
lean_object* v___x_1039_; uint8_t v_isShared_1040_; uint8_t v_isSharedCheck_1050_; 
v_isSharedCheck_1050_ = !lean_is_exclusive(v___x_1010_);
if (v_isSharedCheck_1050_ == 0)
{
lean_object* v_unused_1051_; lean_object* v_unused_1052_; lean_object* v_unused_1053_; 
v_unused_1051_ = lean_ctor_get(v___x_1010_, 2);
lean_dec(v_unused_1051_);
v_unused_1052_ = lean_ctor_get(v___x_1010_, 1);
lean_dec(v_unused_1052_);
v_unused_1053_ = lean_ctor_get(v___x_1010_, 0);
lean_dec(v_unused_1053_);
v___x_1039_ = v___x_1010_;
v_isShared_1040_ = v_isSharedCheck_1050_;
goto v_resetjp_1038_;
}
else
{
lean_dec(v___x_1010_);
v___x_1039_ = lean_box(0);
v_isShared_1040_ = v_isSharedCheck_1050_;
goto v_resetjp_1038_;
}
v_resetjp_1038_:
{
lean_object* v___x_1041_; lean_object* v___x_1043_; 
v___x_1041_ = lean_string_utf8_byte_size(v___x_1006_);
if (v_isShared_1040_ == 0)
{
lean_ctor_set(v___x_1039_, 2, v___x_1041_);
lean_ctor_set(v___x_1039_, 1, v___x_1007_);
lean_ctor_set(v___x_1039_, 0, v___x_1006_);
v___x_1043_ = v___x_1039_;
goto v_reusejp_1042_;
}
else
{
lean_object* v_reuseFailAlloc_1049_; 
v_reuseFailAlloc_1049_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1049_, 0, v___x_1006_);
lean_ctor_set(v_reuseFailAlloc_1049_, 1, v___x_1007_);
lean_ctor_set(v_reuseFailAlloc_1049_, 2, v___x_1041_);
v___x_1043_ = v_reuseFailAlloc_1049_;
goto v_reusejp_1042_;
}
v_reusejp_1042_:
{
lean_object* v___x_1044_; lean_object* v_str_1045_; lean_object* v_startInclusive_1046_; lean_object* v_endExclusive_1047_; lean_object* v___x_1048_; 
v___x_1044_ = l_String_Slice_trimAscii(v___x_1043_);
v_str_1045_ = lean_ctor_get(v___x_1044_, 0);
lean_inc_ref(v_str_1045_);
v_startInclusive_1046_ = lean_ctor_get(v___x_1044_, 1);
lean_inc(v_startInclusive_1046_);
v_endExclusive_1047_ = lean_ctor_get(v___x_1044_, 2);
lean_inc(v_endExclusive_1047_);
lean_dec_ref(v___x_1044_);
v___x_1048_ = lean_string_utf8_extract_fast(v_str_1045_, v_startInclusive_1046_, v_endExclusive_1047_);
lean_dec(v_endExclusive_1047_);
lean_dec(v_startInclusive_1046_);
lean_dec_ref(v_str_1045_);
v___y_1014_ = v___x_1048_;
goto v___jp_1013_;
}
}
}
v___jp_1013_:
{
uint8_t v___x_1015_; lean_object* v___x_1016_; lean_object* v___x_1017_; lean_object* v___x_1018_; 
v___x_1015_ = l_Lake_LogLevel_ofMessageSeverity(v_severity_1003_);
v___x_1016_ = lean_box(0);
v___x_1017_ = l_Lean_mkErrorStringWithPos(v_fileName_1001_, v_pos_1002_, v___y_1014_, v___x_1016_, v___x_1016_, v___x_1016_);
lean_dec_ref(v___y_1014_);
v___x_1018_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1018_, 0, v___x_1017_);
lean_ctor_set_uint8(v___x_1018_, sizeof(void*)*1, v___x_1015_);
return v___x_1018_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_LogEntry_ofMessage___boxed(lean_object* v_msg_1054_, lean_object* v_a_1055_){
_start:
{
lean_object* v_res_1056_; 
v_res_1056_ = l_Lake_LogEntry_ofMessage(v_msg_1054_);
return v_res_1056_;
}
}
LEAN_EXPORT lean_object* l_Lake_logVerbose___redArg(lean_object* v_inst_1057_, lean_object* v_message_1058_){
_start:
{
uint8_t v___x_1059_; lean_object* v___x_1060_; lean_object* v___x_1061_; 
v___x_1059_ = 0;
v___x_1060_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1060_, 0, v_message_1058_);
lean_ctor_set_uint8(v___x_1060_, sizeof(void*)*1, v___x_1059_);
v___x_1061_ = lean_apply_1(v_inst_1057_, v___x_1060_);
return v___x_1061_;
}
}
LEAN_EXPORT lean_object* l_Lake_logVerbose(lean_object* v_m_1062_, lean_object* v_inst_1063_, lean_object* v_inst_1064_, lean_object* v_message_1065_){
_start:
{
uint8_t v___x_1066_; lean_object* v___x_1067_; lean_object* v___x_1068_; 
v___x_1066_ = 0;
v___x_1067_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1067_, 0, v_message_1065_);
lean_ctor_set_uint8(v___x_1067_, sizeof(void*)*1, v___x_1066_);
v___x_1068_ = lean_apply_1(v_inst_1064_, v___x_1067_);
return v___x_1068_;
}
}
LEAN_EXPORT lean_object* l_Lake_logVerbose___boxed(lean_object* v_m_1069_, lean_object* v_inst_1070_, lean_object* v_inst_1071_, lean_object* v_message_1072_){
_start:
{
lean_object* v_res_1073_; 
v_res_1073_ = l_Lake_logVerbose(v_m_1069_, v_inst_1070_, v_inst_1071_, v_message_1072_);
lean_dec_ref(v_inst_1070_);
return v_res_1073_;
}
}
LEAN_EXPORT lean_object* l_Lake_logInfo___redArg(lean_object* v_inst_1074_, lean_object* v_message_1075_){
_start:
{
uint8_t v___x_1076_; lean_object* v___x_1077_; lean_object* v___x_1078_; 
v___x_1076_ = 1;
v___x_1077_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1077_, 0, v_message_1075_);
lean_ctor_set_uint8(v___x_1077_, sizeof(void*)*1, v___x_1076_);
v___x_1078_ = lean_apply_1(v_inst_1074_, v___x_1077_);
return v___x_1078_;
}
}
LEAN_EXPORT lean_object* l_Lake_logInfo(lean_object* v_m_1079_, lean_object* v_inst_1080_, lean_object* v_inst_1081_, lean_object* v_message_1082_){
_start:
{
uint8_t v___x_1083_; lean_object* v___x_1084_; lean_object* v___x_1085_; 
v___x_1083_ = 1;
v___x_1084_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1084_, 0, v_message_1082_);
lean_ctor_set_uint8(v___x_1084_, sizeof(void*)*1, v___x_1083_);
v___x_1085_ = lean_apply_1(v_inst_1081_, v___x_1084_);
return v___x_1085_;
}
}
LEAN_EXPORT lean_object* l_Lake_logInfo___boxed(lean_object* v_m_1086_, lean_object* v_inst_1087_, lean_object* v_inst_1088_, lean_object* v_message_1089_){
_start:
{
lean_object* v_res_1090_; 
v_res_1090_ = l_Lake_logInfo(v_m_1086_, v_inst_1087_, v_inst_1088_, v_message_1089_);
lean_dec_ref(v_inst_1087_);
return v_res_1090_;
}
}
LEAN_EXPORT lean_object* l_Lake_logWarning___redArg(lean_object* v_inst_1091_, lean_object* v_message_1092_){
_start:
{
uint8_t v___x_1093_; lean_object* v___x_1094_; lean_object* v___x_1095_; 
v___x_1093_ = 2;
v___x_1094_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1094_, 0, v_message_1092_);
lean_ctor_set_uint8(v___x_1094_, sizeof(void*)*1, v___x_1093_);
v___x_1095_ = lean_apply_1(v_inst_1091_, v___x_1094_);
return v___x_1095_;
}
}
LEAN_EXPORT lean_object* l_Lake_logWarning(lean_object* v_m_1096_, lean_object* v_inst_1097_, lean_object* v_message_1098_){
_start:
{
uint8_t v___x_1099_; lean_object* v___x_1100_; lean_object* v___x_1101_; 
v___x_1099_ = 2;
v___x_1100_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1100_, 0, v_message_1098_);
lean_ctor_set_uint8(v___x_1100_, sizeof(void*)*1, v___x_1099_);
v___x_1101_ = lean_apply_1(v_inst_1097_, v___x_1100_);
return v___x_1101_;
}
}
LEAN_EXPORT lean_object* l_Lake_logError___redArg(lean_object* v_inst_1102_, lean_object* v_message_1103_){
_start:
{
uint8_t v___x_1104_; lean_object* v___x_1105_; lean_object* v___x_1106_; 
v___x_1104_ = 3;
v___x_1105_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1105_, 0, v_message_1103_);
lean_ctor_set_uint8(v___x_1105_, sizeof(void*)*1, v___x_1104_);
v___x_1106_ = lean_apply_1(v_inst_1102_, v___x_1105_);
return v___x_1106_;
}
}
LEAN_EXPORT lean_object* l_Lake_logError(lean_object* v_m_1107_, lean_object* v_inst_1108_, lean_object* v_message_1109_){
_start:
{
uint8_t v___x_1110_; lean_object* v___x_1111_; lean_object* v___x_1112_; 
v___x_1110_ = 3;
v___x_1111_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1111_, 0, v_message_1109_);
lean_ctor_set_uint8(v___x_1111_, sizeof(void*)*1, v___x_1110_);
v___x_1112_ = lean_apply_1(v_inst_1108_, v___x_1111_);
return v___x_1112_;
}
}
LEAN_EXPORT lean_object* l_Lake_logSerialMessage___redArg(lean_object* v_msg_1113_, lean_object* v_inst_1114_, lean_object* v_inst_1115_){
_start:
{
lean_object* v_toBaseMessage_1116_; lean_object* v_toApplicative_1117_; uint8_t v_isSilent_1118_; 
v_toBaseMessage_1116_ = lean_ctor_get(v_msg_1113_, 0);
v_toApplicative_1117_ = lean_ctor_get(v_inst_1114_, 0);
lean_inc_ref(v_toApplicative_1117_);
lean_dec_ref(v_inst_1114_);
v_isSilent_1118_ = lean_ctor_get_uint8(v_toBaseMessage_1116_, sizeof(void*)*5 + 2);
if (v_isSilent_1118_ == 0)
{
lean_object* v___x_1119_; lean_object* v___x_1120_; 
lean_dec_ref(v_toApplicative_1117_);
v___x_1119_ = l_Lake_LogEntry_ofSerialMessage(v_msg_1113_);
v___x_1120_ = lean_apply_1(v_inst_1115_, v___x_1119_);
return v___x_1120_;
}
else
{
lean_object* v_toPure_1121_; lean_object* v___x_1122_; lean_object* v___x_1123_; 
lean_dec(v_inst_1115_);
lean_dec_ref(v_msg_1113_);
v_toPure_1121_ = lean_ctor_get(v_toApplicative_1117_, 1);
lean_inc(v_toPure_1121_);
lean_dec_ref(v_toApplicative_1117_);
v___x_1122_ = lean_box(0);
v___x_1123_ = lean_apply_2(v_toPure_1121_, lean_box(0), v___x_1122_);
return v___x_1123_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_logSerialMessage(lean_object* v_m_1124_, lean_object* v_msg_1125_, lean_object* v_inst_1126_, lean_object* v_inst_1127_){
_start:
{
lean_object* v_toBaseMessage_1128_; lean_object* v_toApplicative_1129_; uint8_t v_isSilent_1130_; 
v_toBaseMessage_1128_ = lean_ctor_get(v_msg_1125_, 0);
v_toApplicative_1129_ = lean_ctor_get(v_inst_1126_, 0);
lean_inc_ref(v_toApplicative_1129_);
lean_dec_ref(v_inst_1126_);
v_isSilent_1130_ = lean_ctor_get_uint8(v_toBaseMessage_1128_, sizeof(void*)*5 + 2);
if (v_isSilent_1130_ == 0)
{
lean_object* v___x_1131_; lean_object* v___x_1132_; 
lean_dec_ref(v_toApplicative_1129_);
v___x_1131_ = l_Lake_LogEntry_ofSerialMessage(v_msg_1125_);
v___x_1132_ = lean_apply_1(v_inst_1127_, v___x_1131_);
return v___x_1132_;
}
else
{
lean_object* v_toPure_1133_; lean_object* v___x_1134_; lean_object* v___x_1135_; 
lean_dec(v_inst_1127_);
lean_dec_ref(v_msg_1125_);
v_toPure_1133_ = lean_ctor_get(v_toApplicative_1129_, 1);
lean_inc(v_toPure_1133_);
lean_dec_ref(v_toApplicative_1129_);
v___x_1134_ = lean_box(0);
v___x_1135_ = lean_apply_2(v_toPure_1133_, lean_box(0), v___x_1134_);
return v___x_1135_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_logMessage___redArg___lam__0(lean_object* v_inst_1136_, lean_object* v_____do__lift_1137_){
_start:
{
lean_object* v___x_1138_; 
v___x_1138_ = lean_apply_1(v_inst_1136_, v_____do__lift_1137_);
return v___x_1138_;
}
}
LEAN_EXPORT lean_object* l_Lake_logMessage___redArg(lean_object* v_msg_1139_, lean_object* v_inst_1140_, lean_object* v_inst_1141_, lean_object* v_inst_1142_){
_start:
{
uint8_t v_isSilent_1143_; 
v_isSilent_1143_ = lean_ctor_get_uint8(v_msg_1139_, sizeof(void*)*5 + 2);
if (v_isSilent_1143_ == 0)
{
lean_object* v_toBind_1144_; lean_object* v___f_1145_; lean_object* v___x_1146_; lean_object* v___x_1147_; lean_object* v___x_1148_; 
v_toBind_1144_ = lean_ctor_get(v_inst_1140_, 1);
lean_inc(v_toBind_1144_);
lean_dec_ref(v_inst_1140_);
v___f_1145_ = lean_alloc_closure((void*)(l_Lake_logMessage___redArg___lam__0), 2, 1);
lean_closure_set(v___f_1145_, 0, v_inst_1141_);
v___x_1146_ = lean_alloc_closure((void*)(l_Lake_LogEntry_ofMessage___boxed), 2, 1);
lean_closure_set(v___x_1146_, 0, v_msg_1139_);
v___x_1147_ = lean_apply_2(v_inst_1142_, lean_box(0), v___x_1146_);
v___x_1148_ = lean_apply_4(v_toBind_1144_, lean_box(0), lean_box(0), v___x_1147_, v___f_1145_);
return v___x_1148_;
}
else
{
lean_object* v_toApplicative_1149_; lean_object* v_toPure_1150_; lean_object* v___x_1151_; lean_object* v___x_1152_; 
v_toApplicative_1149_ = lean_ctor_get(v_inst_1140_, 0);
lean_inc_ref(v_toApplicative_1149_);
lean_dec(v_inst_1142_);
lean_dec(v_inst_1141_);
lean_dec_ref(v_inst_1140_);
lean_dec_ref(v_msg_1139_);
v_toPure_1150_ = lean_ctor_get(v_toApplicative_1149_, 1);
lean_inc(v_toPure_1150_);
lean_dec_ref(v_toApplicative_1149_);
v___x_1151_ = lean_box(0);
v___x_1152_ = lean_apply_2(v_toPure_1150_, lean_box(0), v___x_1151_);
return v___x_1152_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_logMessage(lean_object* v_m_1153_, lean_object* v_msg_1154_, lean_object* v_inst_1155_, lean_object* v_inst_1156_, lean_object* v_inst_1157_){
_start:
{
uint8_t v_isSilent_1158_; 
v_isSilent_1158_ = lean_ctor_get_uint8(v_msg_1154_, sizeof(void*)*5 + 2);
if (v_isSilent_1158_ == 0)
{
lean_object* v_toBind_1159_; lean_object* v___f_1160_; lean_object* v___x_1161_; lean_object* v___x_1162_; lean_object* v___x_1163_; 
v_toBind_1159_ = lean_ctor_get(v_inst_1155_, 1);
lean_inc(v_toBind_1159_);
lean_dec_ref(v_inst_1155_);
v___f_1160_ = lean_alloc_closure((void*)(l_Lake_logMessage___redArg___lam__0), 2, 1);
lean_closure_set(v___f_1160_, 0, v_inst_1156_);
v___x_1161_ = lean_alloc_closure((void*)(l_Lake_LogEntry_ofMessage___boxed), 2, 1);
lean_closure_set(v___x_1161_, 0, v_msg_1154_);
v___x_1162_ = lean_apply_2(v_inst_1157_, lean_box(0), v___x_1161_);
v___x_1163_ = lean_apply_4(v_toBind_1159_, lean_box(0), lean_box(0), v___x_1162_, v___f_1160_);
return v___x_1163_;
}
else
{
lean_object* v_toApplicative_1164_; lean_object* v_toPure_1165_; lean_object* v___x_1166_; lean_object* v___x_1167_; 
v_toApplicative_1164_ = lean_ctor_get(v_inst_1155_, 0);
lean_inc_ref(v_toApplicative_1164_);
lean_dec(v_inst_1157_);
lean_dec(v_inst_1156_);
lean_dec_ref(v_inst_1155_);
lean_dec_ref(v_msg_1154_);
v_toPure_1165_ = lean_ctor_get(v_toApplicative_1164_, 1);
lean_inc(v_toPure_1165_);
lean_dec_ref(v_toApplicative_1164_);
v___x_1166_ = lean_box(0);
v___x_1167_ = lean_apply_2(v_toPure_1165_, lean_box(0), v___x_1166_);
return v___x_1167_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_logToStream(lean_object* v_e_1168_, lean_object* v_out_1169_, uint8_t v_minLv_1170_, uint8_t v_useAnsi_1171_){
_start:
{
uint8_t v_level_1173_; uint8_t v___x_1174_; 
v_level_1173_ = lean_ctor_get_uint8(v_e_1168_, sizeof(void*)*1);
v___x_1174_ = l_Lake_instOrdLogLevel_ord(v_minLv_1170_, v_level_1173_);
if (v___x_1174_ == 2)
{
lean_object* v___x_1175_; 
lean_dec_ref(v_out_1169_);
v___x_1175_ = lean_box(0);
return v___x_1175_;
}
else
{
lean_object* v___x_1176_; lean_object* v___x_1177_; 
v___x_1176_ = l_Lake_LogEntry_toString(v_e_1168_, v_useAnsi_1171_);
v___x_1177_ = l_IO_FS_Stream_putStrLn(v_out_1169_, v___x_1176_);
if (lean_obj_tag(v___x_1177_) == 0)
{
lean_object* v_a_1178_; 
v_a_1178_ = lean_ctor_get(v___x_1177_, 0);
lean_inc(v_a_1178_);
lean_dec_ref_known(v___x_1177_, 1);
return v_a_1178_;
}
else
{
lean_object* v___x_1179_; 
lean_dec_ref_known(v___x_1177_, 1);
v___x_1179_ = lean_box(0);
return v___x_1179_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_logToStream___boxed(lean_object* v_e_1180_, lean_object* v_out_1181_, lean_object* v_minLv_1182_, lean_object* v_useAnsi_1183_, lean_object* v_a_1184_){
_start:
{
uint8_t v_minLv_boxed_1185_; uint8_t v_useAnsi_boxed_1186_; lean_object* v_res_1187_; 
v_minLv_boxed_1185_ = lean_unbox(v_minLv_1182_);
v_useAnsi_boxed_1186_ = lean_unbox(v_useAnsi_1183_);
v_res_1187_ = l_Lake_logToStream(v_e_1180_, v_out_1181_, v_minLv_boxed_1185_, v_useAnsi_boxed_1186_);
lean_dec_ref(v_e_1180_);
return v_res_1187_;
}
}
LEAN_EXPORT lean_object* l_Lake_MonadLog_nop___redArg___lam__0(lean_object* v_inst_1188_, lean_object* v_x_1189_){
_start:
{
lean_object* v___x_1190_; lean_object* v___x_1191_; 
v___x_1190_ = lean_box(0);
v___x_1191_ = lean_apply_2(v_inst_1188_, lean_box(0), v___x_1190_);
return v___x_1191_;
}
}
LEAN_EXPORT lean_object* l_Lake_MonadLog_nop___redArg___lam__0___boxed(lean_object* v_inst_1192_, lean_object* v_x_1193_){
_start:
{
lean_object* v_res_1194_; 
v_res_1194_ = l_Lake_MonadLog_nop___redArg___lam__0(v_inst_1192_, v_x_1193_);
lean_dec_ref(v_x_1193_);
return v_res_1194_;
}
}
LEAN_EXPORT lean_object* l_Lake_MonadLog_nop___redArg(lean_object* v_inst_1195_){
_start:
{
lean_object* v___f_1196_; 
v___f_1196_ = lean_alloc_closure((void*)(l_Lake_MonadLog_nop___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_1196_, 0, v_inst_1195_);
return v___f_1196_;
}
}
LEAN_EXPORT lean_object* l_Lake_MonadLog_nop(lean_object* v_m_1197_, lean_object* v_inst_1198_){
_start:
{
lean_object* v___f_1199_; 
v___f_1199_ = lean_alloc_closure((void*)(l_Lake_MonadLog_nop___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_1199_, 0, v_inst_1198_);
return v___f_1199_;
}
}
LEAN_EXPORT lean_object* l_Lake_MonadLog_instInhabitedOfPure___redArg(lean_object* v_inst_1200_){
_start:
{
lean_object* v___f_1201_; 
v___f_1201_ = lean_alloc_closure((void*)(l_Lake_MonadLog_nop___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_1201_, 0, v_inst_1200_);
return v___f_1201_;
}
}
LEAN_EXPORT lean_object* l_Lake_MonadLog_instInhabitedOfPure(lean_object* v_m_1202_, lean_object* v_inst_1203_){
_start:
{
lean_object* v___f_1204_; 
v___f_1204_ = lean_alloc_closure((void*)(l_Lake_MonadLog_nop___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_1204_, 0, v_inst_1203_);
return v___f_1204_;
}
}
LEAN_EXPORT lean_object* l_Lake_MonadLog_lift___redArg___lam__0(lean_object* v_self_1205_, lean_object* v_inst_1206_, lean_object* v_e_1207_){
_start:
{
lean_object* v___x_1208_; lean_object* v___x_1209_; 
v___x_1208_ = lean_apply_1(v_self_1205_, v_e_1207_);
v___x_1209_ = lean_apply_2(v_inst_1206_, lean_box(0), v___x_1208_);
return v___x_1209_;
}
}
LEAN_EXPORT lean_object* l_Lake_MonadLog_lift___redArg(lean_object* v_inst_1210_, lean_object* v_self_1211_){
_start:
{
lean_object* v___f_1212_; 
v___f_1212_ = lean_alloc_closure((void*)(l_Lake_MonadLog_lift___redArg___lam__0), 3, 2);
lean_closure_set(v___f_1212_, 0, v_self_1211_);
lean_closure_set(v___f_1212_, 1, v_inst_1210_);
return v___f_1212_;
}
}
LEAN_EXPORT lean_object* l_Lake_MonadLog_lift(lean_object* v_m_1213_, lean_object* v_n_1214_, lean_object* v_inst_1215_, lean_object* v_self_1216_){
_start:
{
lean_object* v___f_1217_; 
v___f_1217_ = lean_alloc_closure((void*)(l_Lake_MonadLog_lift___redArg___lam__0), 3, 2);
lean_closure_set(v___f_1217_, 0, v_self_1216_);
lean_closure_set(v___f_1217_, 1, v_inst_1215_);
return v___f_1217_;
}
}
LEAN_EXPORT lean_object* l_Lake_MonadLog_instOfMonadLift___redArg___lam__0(lean_object* v_methods_1218_, lean_object* v_inst_1219_, lean_object* v_e_1220_){
_start:
{
lean_object* v___x_1221_; lean_object* v___x_1222_; 
v___x_1221_ = lean_apply_1(v_methods_1218_, v_e_1220_);
v___x_1222_ = lean_apply_2(v_inst_1219_, lean_box(0), v___x_1221_);
return v___x_1222_;
}
}
LEAN_EXPORT lean_object* l_Lake_MonadLog_instOfMonadLift___redArg(lean_object* v_inst_1223_, lean_object* v_methods_1224_){
_start:
{
lean_object* v___f_1225_; 
v___f_1225_ = lean_alloc_closure((void*)(l_Lake_MonadLog_instOfMonadLift___redArg___lam__0), 3, 2);
lean_closure_set(v___f_1225_, 0, v_methods_1224_);
lean_closure_set(v___f_1225_, 1, v_inst_1223_);
return v___f_1225_;
}
}
LEAN_EXPORT lean_object* l_Lake_MonadLog_instOfMonadLift(lean_object* v_m_1226_, lean_object* v_n_1227_, lean_object* v_inst_1228_, lean_object* v_methods_1229_){
_start:
{
lean_object* v___f_1230_; 
v___f_1230_ = lean_alloc_closure((void*)(l_Lake_MonadLog_instOfMonadLift___redArg___lam__0), 3, 2);
lean_closure_set(v___f_1230_, 0, v_methods_1229_);
lean_closure_set(v___f_1230_, 1, v_inst_1228_);
return v___f_1230_;
}
}
LEAN_EXPORT lean_object* l_Lake_MonadLog_stream___redArg___lam__0(lean_object* v_out_1231_, uint8_t v_minLv_1232_, uint8_t v_useAnsi_1233_, lean_object* v_inst_1234_, lean_object* v_e_1235_){
_start:
{
lean_object* v___x_1236_; lean_object* v___x_1237_; lean_object* v___x_1238_; lean_object* v___x_1239_; 
v___x_1236_ = lean_box(v_minLv_1232_);
v___x_1237_ = lean_box(v_useAnsi_1233_);
v___x_1238_ = lean_alloc_closure((void*)(l_Lake_logToStream___boxed), 5, 4);
lean_closure_set(v___x_1238_, 0, v_e_1235_);
lean_closure_set(v___x_1238_, 1, v_out_1231_);
lean_closure_set(v___x_1238_, 2, v___x_1236_);
lean_closure_set(v___x_1238_, 3, v___x_1237_);
v___x_1239_ = lean_apply_2(v_inst_1234_, lean_box(0), v___x_1238_);
return v___x_1239_;
}
}
LEAN_EXPORT lean_object* l_Lake_MonadLog_stream___redArg___lam__0___boxed(lean_object* v_out_1240_, lean_object* v_minLv_1241_, lean_object* v_useAnsi_1242_, lean_object* v_inst_1243_, lean_object* v_e_1244_){
_start:
{
uint8_t v_minLv_boxed_1245_; uint8_t v_useAnsi_boxed_1246_; lean_object* v_res_1247_; 
v_minLv_boxed_1245_ = lean_unbox(v_minLv_1241_);
v_useAnsi_boxed_1246_ = lean_unbox(v_useAnsi_1242_);
v_res_1247_ = l_Lake_MonadLog_stream___redArg___lam__0(v_out_1240_, v_minLv_boxed_1245_, v_useAnsi_boxed_1246_, v_inst_1243_, v_e_1244_);
return v_res_1247_;
}
}
LEAN_EXPORT lean_object* l_Lake_MonadLog_stream___redArg(lean_object* v_inst_1248_, lean_object* v_out_1249_, uint8_t v_minLv_1250_, uint8_t v_useAnsi_1251_){
_start:
{
lean_object* v___x_1252_; lean_object* v___x_1253_; lean_object* v___f_1254_; 
v___x_1252_ = lean_box(v_minLv_1250_);
v___x_1253_ = lean_box(v_useAnsi_1251_);
v___f_1254_ = lean_alloc_closure((void*)(l_Lake_MonadLog_stream___redArg___lam__0___boxed), 5, 4);
lean_closure_set(v___f_1254_, 0, v_out_1249_);
lean_closure_set(v___f_1254_, 1, v___x_1252_);
lean_closure_set(v___f_1254_, 2, v___x_1253_);
lean_closure_set(v___f_1254_, 3, v_inst_1248_);
return v___f_1254_;
}
}
LEAN_EXPORT lean_object* l_Lake_MonadLog_stream___redArg___boxed(lean_object* v_inst_1255_, lean_object* v_out_1256_, lean_object* v_minLv_1257_, lean_object* v_useAnsi_1258_){
_start:
{
uint8_t v_minLv_boxed_1259_; uint8_t v_useAnsi_boxed_1260_; lean_object* v_res_1261_; 
v_minLv_boxed_1259_ = lean_unbox(v_minLv_1257_);
v_useAnsi_boxed_1260_ = lean_unbox(v_useAnsi_1258_);
v_res_1261_ = l_Lake_MonadLog_stream___redArg(v_inst_1255_, v_out_1256_, v_minLv_boxed_1259_, v_useAnsi_boxed_1260_);
return v_res_1261_;
}
}
LEAN_EXPORT lean_object* l_Lake_MonadLog_stream(lean_object* v_m_1262_, lean_object* v_inst_1263_, lean_object* v_out_1264_, uint8_t v_minLv_1265_, uint8_t v_useAnsi_1266_){
_start:
{
lean_object* v___x_1267_; lean_object* v___x_1268_; lean_object* v___f_1269_; 
v___x_1267_ = lean_box(v_minLv_1265_);
v___x_1268_ = lean_box(v_useAnsi_1266_);
v___f_1269_ = lean_alloc_closure((void*)(l_Lake_MonadLog_stream___redArg___lam__0___boxed), 5, 4);
lean_closure_set(v___f_1269_, 0, v_out_1264_);
lean_closure_set(v___f_1269_, 1, v___x_1267_);
lean_closure_set(v___f_1269_, 2, v___x_1268_);
lean_closure_set(v___f_1269_, 3, v_inst_1263_);
return v___f_1269_;
}
}
LEAN_EXPORT lean_object* l_Lake_MonadLog_stream___boxed(lean_object* v_m_1270_, lean_object* v_inst_1271_, lean_object* v_out_1272_, lean_object* v_minLv_1273_, lean_object* v_useAnsi_1274_){
_start:
{
uint8_t v_minLv_boxed_1275_; uint8_t v_useAnsi_boxed_1276_; lean_object* v_res_1277_; 
v_minLv_boxed_1275_ = lean_unbox(v_minLv_1273_);
v_useAnsi_boxed_1276_ = lean_unbox(v_useAnsi_1274_);
v_res_1277_ = l_Lake_MonadLog_stream(v_m_1270_, v_inst_1271_, v_out_1272_, v_minLv_boxed_1275_, v_useAnsi_boxed_1276_);
return v_res_1277_;
}
}
LEAN_EXPORT lean_object* l_Lake_MonadLog_error___redArg___lam__0(lean_object* v_failure_1278_, lean_object* v_x_1279_){
_start:
{
lean_object* v___x_1280_; 
v___x_1280_ = lean_apply_1(v_failure_1278_, lean_box(0));
return v___x_1280_;
}
}
LEAN_EXPORT lean_object* l_Lake_MonadLog_error___redArg(lean_object* v_inst_1281_, lean_object* v_inst_1282_, lean_object* v_msg_1283_){
_start:
{
lean_object* v_toApplicative_1284_; lean_object* v_failure_1285_; lean_object* v_toSeqRight_1286_; lean_object* v___f_1287_; uint8_t v___x_1288_; lean_object* v___x_1289_; lean_object* v___x_1290_; lean_object* v___x_1291_; 
v_toApplicative_1284_ = lean_ctor_get(v_inst_1281_, 0);
lean_inc_ref(v_toApplicative_1284_);
v_failure_1285_ = lean_ctor_get(v_inst_1281_, 1);
lean_inc(v_failure_1285_);
lean_dec_ref(v_inst_1281_);
v_toSeqRight_1286_ = lean_ctor_get(v_toApplicative_1284_, 4);
lean_inc(v_toSeqRight_1286_);
lean_dec_ref(v_toApplicative_1284_);
v___f_1287_ = lean_alloc_closure((void*)(l_Lake_MonadLog_error___redArg___lam__0), 2, 1);
lean_closure_set(v___f_1287_, 0, v_failure_1285_);
v___x_1288_ = 3;
v___x_1289_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1289_, 0, v_msg_1283_);
lean_ctor_set_uint8(v___x_1289_, sizeof(void*)*1, v___x_1288_);
v___x_1290_ = lean_apply_1(v_inst_1282_, v___x_1289_);
v___x_1291_ = lean_apply_4(v_toSeqRight_1286_, lean_box(0), lean_box(0), v___x_1290_, v___f_1287_);
return v___x_1291_;
}
}
LEAN_EXPORT lean_object* l_Lake_MonadLog_error(lean_object* v_m_1292_, lean_object* v_00_u03b1_1293_, lean_object* v_inst_1294_, lean_object* v_inst_1295_, lean_object* v_msg_1296_){
_start:
{
lean_object* v_toApplicative_1297_; lean_object* v_failure_1298_; lean_object* v_toSeqRight_1299_; lean_object* v___f_1300_; uint8_t v___x_1301_; lean_object* v___x_1302_; lean_object* v___x_1303_; lean_object* v___x_1304_; 
v_toApplicative_1297_ = lean_ctor_get(v_inst_1294_, 0);
lean_inc_ref(v_toApplicative_1297_);
v_failure_1298_ = lean_ctor_get(v_inst_1294_, 1);
lean_inc(v_failure_1298_);
lean_dec_ref(v_inst_1294_);
v_toSeqRight_1299_ = lean_ctor_get(v_toApplicative_1297_, 4);
lean_inc(v_toSeqRight_1299_);
lean_dec_ref(v_toApplicative_1297_);
v___f_1300_ = lean_alloc_closure((void*)(l_Lake_MonadLog_error___redArg___lam__0), 2, 1);
lean_closure_set(v___f_1300_, 0, v_failure_1298_);
v___x_1301_ = 3;
v___x_1302_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1302_, 0, v_msg_1296_);
lean_ctor_set_uint8(v___x_1302_, sizeof(void*)*1, v___x_1301_);
v___x_1303_ = lean_apply_1(v_inst_1295_, v___x_1302_);
v___x_1304_ = lean_apply_4(v_toSeqRight_1299_, lean_box(0), lean_box(0), v___x_1303_, v___f_1300_);
return v___x_1304_;
}
}
LEAN_EXPORT lean_object* l_Lake_OutStream_logEntry(lean_object* v_self_1305_, lean_object* v_e_1306_, uint8_t v_minLv_1307_, uint8_t v_ansiMode_1308_){
_start:
{
lean_object* v___x_1310_; uint8_t v___x_1311_; lean_object* v___x_1312_; 
v___x_1310_ = l_Lake_OutStream_get(v_self_1305_);
lean_inc_ref(v___x_1310_);
v___x_1311_ = l_Lake_AnsiMode_isEnabled(v___x_1310_, v_ansiMode_1308_);
v___x_1312_ = l_Lake_logToStream(v_e_1306_, v___x_1310_, v_minLv_1307_, v___x_1311_);
return v___x_1312_;
}
}
LEAN_EXPORT lean_object* l_Lake_OutStream_logEntry___boxed(lean_object* v_self_1313_, lean_object* v_e_1314_, lean_object* v_minLv_1315_, lean_object* v_ansiMode_1316_, lean_object* v_a_1317_){
_start:
{
uint8_t v_minLv_boxed_1318_; uint8_t v_ansiMode_boxed_1319_; lean_object* v_res_1320_; 
v_minLv_boxed_1318_ = lean_unbox(v_minLv_1315_);
v_ansiMode_boxed_1319_ = lean_unbox(v_ansiMode_1316_);
v_res_1320_ = l_Lake_OutStream_logEntry(v_self_1313_, v_e_1314_, v_minLv_boxed_1318_, v_ansiMode_boxed_1319_);
lean_dec_ref(v_e_1314_);
lean_dec(v_self_1313_);
return v_res_1320_;
}
}
LEAN_EXPORT lean_object* l_Lake_OutStream_logger___redArg___lam__0(lean_object* v_out_1321_, uint8_t v_minLv_1322_, uint8_t v_ansiMode_1323_, lean_object* v_inst_1324_, lean_object* v_e_1325_){
_start:
{
lean_object* v___x_1326_; lean_object* v___x_1327_; lean_object* v___x_1328_; lean_object* v___x_1329_; 
v___x_1326_ = lean_box(v_minLv_1322_);
v___x_1327_ = lean_box(v_ansiMode_1323_);
v___x_1328_ = lean_alloc_closure((void*)(l_Lake_OutStream_logEntry___boxed), 5, 4);
lean_closure_set(v___x_1328_, 0, v_out_1321_);
lean_closure_set(v___x_1328_, 1, v_e_1325_);
lean_closure_set(v___x_1328_, 2, v___x_1326_);
lean_closure_set(v___x_1328_, 3, v___x_1327_);
v___x_1329_ = lean_apply_2(v_inst_1324_, lean_box(0), v___x_1328_);
return v___x_1329_;
}
}
LEAN_EXPORT lean_object* l_Lake_OutStream_logger___redArg___lam__0___boxed(lean_object* v_out_1330_, lean_object* v_minLv_1331_, lean_object* v_ansiMode_1332_, lean_object* v_inst_1333_, lean_object* v_e_1334_){
_start:
{
uint8_t v_minLv_boxed_1335_; uint8_t v_ansiMode_boxed_1336_; lean_object* v_res_1337_; 
v_minLv_boxed_1335_ = lean_unbox(v_minLv_1331_);
v_ansiMode_boxed_1336_ = lean_unbox(v_ansiMode_1332_);
v_res_1337_ = l_Lake_OutStream_logger___redArg___lam__0(v_out_1330_, v_minLv_boxed_1335_, v_ansiMode_boxed_1336_, v_inst_1333_, v_e_1334_);
return v_res_1337_;
}
}
LEAN_EXPORT lean_object* l_Lake_OutStream_logger___redArg(lean_object* v_inst_1338_, lean_object* v_out_1339_, uint8_t v_minLv_1340_, uint8_t v_ansiMode_1341_){
_start:
{
lean_object* v___x_1342_; lean_object* v___x_1343_; lean_object* v___f_1344_; 
v___x_1342_ = lean_box(v_minLv_1340_);
v___x_1343_ = lean_box(v_ansiMode_1341_);
v___f_1344_ = lean_alloc_closure((void*)(l_Lake_OutStream_logger___redArg___lam__0___boxed), 5, 4);
lean_closure_set(v___f_1344_, 0, v_out_1339_);
lean_closure_set(v___f_1344_, 1, v___x_1342_);
lean_closure_set(v___f_1344_, 2, v___x_1343_);
lean_closure_set(v___f_1344_, 3, v_inst_1338_);
return v___f_1344_;
}
}
LEAN_EXPORT lean_object* l_Lake_OutStream_logger___redArg___boxed(lean_object* v_inst_1345_, lean_object* v_out_1346_, lean_object* v_minLv_1347_, lean_object* v_ansiMode_1348_){
_start:
{
uint8_t v_minLv_boxed_1349_; uint8_t v_ansiMode_boxed_1350_; lean_object* v_res_1351_; 
v_minLv_boxed_1349_ = lean_unbox(v_minLv_1347_);
v_ansiMode_boxed_1350_ = lean_unbox(v_ansiMode_1348_);
v_res_1351_ = l_Lake_OutStream_logger___redArg(v_inst_1345_, v_out_1346_, v_minLv_boxed_1349_, v_ansiMode_boxed_1350_);
return v_res_1351_;
}
}
LEAN_EXPORT lean_object* l_Lake_OutStream_logger(lean_object* v_m_1352_, lean_object* v_inst_1353_, lean_object* v_out_1354_, uint8_t v_minLv_1355_, uint8_t v_ansiMode_1356_){
_start:
{
lean_object* v___x_1357_; lean_object* v___x_1358_; lean_object* v___f_1359_; 
v___x_1357_ = lean_box(v_minLv_1355_);
v___x_1358_ = lean_box(v_ansiMode_1356_);
v___f_1359_ = lean_alloc_closure((void*)(l_Lake_OutStream_logger___redArg___lam__0___boxed), 5, 4);
lean_closure_set(v___f_1359_, 0, v_out_1354_);
lean_closure_set(v___f_1359_, 1, v___x_1357_);
lean_closure_set(v___f_1359_, 2, v___x_1358_);
lean_closure_set(v___f_1359_, 3, v_inst_1353_);
return v___f_1359_;
}
}
LEAN_EXPORT lean_object* l_Lake_OutStream_logger___boxed(lean_object* v_m_1360_, lean_object* v_inst_1361_, lean_object* v_out_1362_, lean_object* v_minLv_1363_, lean_object* v_ansiMode_1364_){
_start:
{
uint8_t v_minLv_boxed_1365_; uint8_t v_ansiMode_boxed_1366_; lean_object* v_res_1367_; 
v_minLv_boxed_1365_ = lean_unbox(v_minLv_1363_);
v_ansiMode_boxed_1366_ = lean_unbox(v_ansiMode_1364_);
v_res_1367_ = l_Lake_OutStream_logger(v_m_1360_, v_inst_1361_, v_out_1362_, v_minLv_boxed_1365_, v_ansiMode_boxed_1366_);
return v_res_1367_;
}
}
LEAN_EXPORT lean_object* l_Lake_MonadLog_stdout___redArg___lam__0(lean_object* v___x_1368_, uint8_t v_minLv_1369_, uint8_t v_ansiMode_1370_, lean_object* v_inst_1371_, lean_object* v_e_1372_){
_start:
{
lean_object* v___x_1373_; lean_object* v___x_1374_; lean_object* v___x_1375_; lean_object* v___x_1376_; 
v___x_1373_ = lean_box(v_minLv_1369_);
v___x_1374_ = lean_box(v_ansiMode_1370_);
v___x_1375_ = lean_alloc_closure((void*)(l_Lake_OutStream_logEntry___boxed), 5, 4);
lean_closure_set(v___x_1375_, 0, v___x_1368_);
lean_closure_set(v___x_1375_, 1, v_e_1372_);
lean_closure_set(v___x_1375_, 2, v___x_1373_);
lean_closure_set(v___x_1375_, 3, v___x_1374_);
v___x_1376_ = lean_apply_2(v_inst_1371_, lean_box(0), v___x_1375_);
return v___x_1376_;
}
}
LEAN_EXPORT lean_object* l_Lake_MonadLog_stdout___redArg___lam__0___boxed(lean_object* v___x_1377_, lean_object* v_minLv_1378_, lean_object* v_ansiMode_1379_, lean_object* v_inst_1380_, lean_object* v_e_1381_){
_start:
{
uint8_t v_minLv_boxed_1382_; uint8_t v_ansiMode_boxed_1383_; lean_object* v_res_1384_; 
v_minLv_boxed_1382_ = lean_unbox(v_minLv_1378_);
v_ansiMode_boxed_1383_ = lean_unbox(v_ansiMode_1379_);
v_res_1384_ = l_Lake_MonadLog_stdout___redArg___lam__0(v___x_1377_, v_minLv_boxed_1382_, v_ansiMode_boxed_1383_, v_inst_1380_, v_e_1381_);
return v_res_1384_;
}
}
LEAN_EXPORT lean_object* l_Lake_MonadLog_stdout___redArg(lean_object* v_inst_1385_, uint8_t v_minLv_1386_, uint8_t v_ansiMode_1387_){
_start:
{
lean_object* v___x_1388_; lean_object* v___x_1389_; lean_object* v___x_1390_; lean_object* v___f_1391_; 
v___x_1388_ = lean_box(0);
v___x_1389_ = lean_box(v_minLv_1386_);
v___x_1390_ = lean_box(v_ansiMode_1387_);
v___f_1391_ = lean_alloc_closure((void*)(l_Lake_MonadLog_stdout___redArg___lam__0___boxed), 5, 4);
lean_closure_set(v___f_1391_, 0, v___x_1388_);
lean_closure_set(v___f_1391_, 1, v___x_1389_);
lean_closure_set(v___f_1391_, 2, v___x_1390_);
lean_closure_set(v___f_1391_, 3, v_inst_1385_);
return v___f_1391_;
}
}
LEAN_EXPORT lean_object* l_Lake_MonadLog_stdout___redArg___boxed(lean_object* v_inst_1392_, lean_object* v_minLv_1393_, lean_object* v_ansiMode_1394_){
_start:
{
uint8_t v_minLv_boxed_1395_; uint8_t v_ansiMode_boxed_1396_; lean_object* v_res_1397_; 
v_minLv_boxed_1395_ = lean_unbox(v_minLv_1393_);
v_ansiMode_boxed_1396_ = lean_unbox(v_ansiMode_1394_);
v_res_1397_ = l_Lake_MonadLog_stdout___redArg(v_inst_1392_, v_minLv_boxed_1395_, v_ansiMode_boxed_1396_);
return v_res_1397_;
}
}
LEAN_EXPORT lean_object* l_Lake_MonadLog_stdout(lean_object* v_m_1398_, lean_object* v_inst_1399_, uint8_t v_minLv_1400_, uint8_t v_ansiMode_1401_){
_start:
{
lean_object* v___x_1402_; lean_object* v___x_1403_; lean_object* v___x_1404_; lean_object* v___f_1405_; 
v___x_1402_ = lean_box(0);
v___x_1403_ = lean_box(v_minLv_1400_);
v___x_1404_ = lean_box(v_ansiMode_1401_);
v___f_1405_ = lean_alloc_closure((void*)(l_Lake_MonadLog_stdout___redArg___lam__0___boxed), 5, 4);
lean_closure_set(v___f_1405_, 0, v___x_1402_);
lean_closure_set(v___f_1405_, 1, v___x_1403_);
lean_closure_set(v___f_1405_, 2, v___x_1404_);
lean_closure_set(v___f_1405_, 3, v_inst_1399_);
return v___f_1405_;
}
}
LEAN_EXPORT lean_object* l_Lake_MonadLog_stdout___boxed(lean_object* v_m_1406_, lean_object* v_inst_1407_, lean_object* v_minLv_1408_, lean_object* v_ansiMode_1409_){
_start:
{
uint8_t v_minLv_boxed_1410_; uint8_t v_ansiMode_boxed_1411_; lean_object* v_res_1412_; 
v_minLv_boxed_1410_ = lean_unbox(v_minLv_1408_);
v_ansiMode_boxed_1411_ = lean_unbox(v_ansiMode_1409_);
v_res_1412_ = l_Lake_MonadLog_stdout(v_m_1406_, v_inst_1407_, v_minLv_boxed_1410_, v_ansiMode_boxed_1411_);
return v_res_1412_;
}
}
LEAN_EXPORT lean_object* l_Lake_MonadLog_stderr___redArg(lean_object* v_inst_1413_, uint8_t v_minLv_1414_, uint8_t v_ansiMode_1415_){
_start:
{
lean_object* v___x_1416_; lean_object* v___x_1417_; lean_object* v___x_1418_; lean_object* v___f_1419_; 
v___x_1416_ = lean_box(1);
v___x_1417_ = lean_box(v_minLv_1414_);
v___x_1418_ = lean_box(v_ansiMode_1415_);
v___f_1419_ = lean_alloc_closure((void*)(l_Lake_MonadLog_stdout___redArg___lam__0___boxed), 5, 4);
lean_closure_set(v___f_1419_, 0, v___x_1416_);
lean_closure_set(v___f_1419_, 1, v___x_1417_);
lean_closure_set(v___f_1419_, 2, v___x_1418_);
lean_closure_set(v___f_1419_, 3, v_inst_1413_);
return v___f_1419_;
}
}
LEAN_EXPORT lean_object* l_Lake_MonadLog_stderr___redArg___boxed(lean_object* v_inst_1420_, lean_object* v_minLv_1421_, lean_object* v_ansiMode_1422_){
_start:
{
uint8_t v_minLv_boxed_1423_; uint8_t v_ansiMode_boxed_1424_; lean_object* v_res_1425_; 
v_minLv_boxed_1423_ = lean_unbox(v_minLv_1421_);
v_ansiMode_boxed_1424_ = lean_unbox(v_ansiMode_1422_);
v_res_1425_ = l_Lake_MonadLog_stderr___redArg(v_inst_1420_, v_minLv_boxed_1423_, v_ansiMode_boxed_1424_);
return v_res_1425_;
}
}
LEAN_EXPORT lean_object* l_Lake_MonadLog_stderr(lean_object* v_m_1426_, lean_object* v_inst_1427_, uint8_t v_minLv_1428_, uint8_t v_ansiMode_1429_){
_start:
{
lean_object* v___x_1430_; lean_object* v___x_1431_; lean_object* v___x_1432_; lean_object* v___f_1433_; 
v___x_1430_ = lean_box(1);
v___x_1431_ = lean_box(v_minLv_1428_);
v___x_1432_ = lean_box(v_ansiMode_1429_);
v___f_1433_ = lean_alloc_closure((void*)(l_Lake_MonadLog_stdout___redArg___lam__0___boxed), 5, 4);
lean_closure_set(v___f_1433_, 0, v___x_1430_);
lean_closure_set(v___f_1433_, 1, v___x_1431_);
lean_closure_set(v___f_1433_, 2, v___x_1432_);
lean_closure_set(v___f_1433_, 3, v_inst_1427_);
return v___f_1433_;
}
}
LEAN_EXPORT lean_object* l_Lake_MonadLog_stderr___boxed(lean_object* v_m_1434_, lean_object* v_inst_1435_, lean_object* v_minLv_1436_, lean_object* v_ansiMode_1437_){
_start:
{
uint8_t v_minLv_boxed_1438_; uint8_t v_ansiMode_boxed_1439_; lean_object* v_res_1440_; 
v_minLv_boxed_1438_ = lean_unbox(v_minLv_1436_);
v_ansiMode_boxed_1439_ = lean_unbox(v_ansiMode_1437_);
v_res_1440_ = l_Lake_MonadLog_stderr(v_m_1434_, v_inst_1435_, v_minLv_boxed_1438_, v_ansiMode_boxed_1439_);
return v_res_1440_;
}
}
LEAN_EXPORT lean_object* l_Lake_OutStream_getLogger___redArg___lam__0(lean_object* v_val_1441_, uint8_t v_minLv_1442_, uint8_t v_val_1443_, lean_object* v_inst_1444_, lean_object* v_e_1445_){
_start:
{
lean_object* v___x_1446_; lean_object* v___x_1447_; lean_object* v___x_1448_; lean_object* v___x_1449_; 
v___x_1446_ = lean_box(v_minLv_1442_);
v___x_1447_ = lean_box(v_val_1443_);
v___x_1448_ = lean_alloc_closure((void*)(l_Lake_logToStream___boxed), 5, 4);
lean_closure_set(v___x_1448_, 0, v_e_1445_);
lean_closure_set(v___x_1448_, 1, v_val_1441_);
lean_closure_set(v___x_1448_, 2, v___x_1446_);
lean_closure_set(v___x_1448_, 3, v___x_1447_);
v___x_1449_ = lean_apply_2(v_inst_1444_, lean_box(0), v___x_1448_);
return v___x_1449_;
}
}
LEAN_EXPORT lean_object* l_Lake_OutStream_getLogger___redArg___lam__0___boxed(lean_object* v_val_1450_, lean_object* v_minLv_1451_, lean_object* v_val_1452_, lean_object* v_inst_1453_, lean_object* v_e_1454_){
_start:
{
uint8_t v_minLv_boxed_1455_; uint8_t v_val_105__boxed_1456_; lean_object* v_res_1457_; 
v_minLv_boxed_1455_ = lean_unbox(v_minLv_1451_);
v_val_105__boxed_1456_ = lean_unbox(v_val_1452_);
v_res_1457_ = l_Lake_OutStream_getLogger___redArg___lam__0(v_val_1450_, v_minLv_boxed_1455_, v_val_105__boxed_1456_, v_inst_1453_, v_e_1454_);
return v_res_1457_;
}
}
LEAN_EXPORT lean_object* l_Lake_OutStream_getLogger___redArg(lean_object* v_inst_1458_, lean_object* v_out_1459_, uint8_t v_minLv_1460_, uint8_t v_ansiMode_1461_){
_start:
{
lean_object* v___x_1463_; uint8_t v___x_1464_; lean_object* v___x_1465_; lean_object* v___x_1466_; lean_object* v___f_1467_; 
v___x_1463_ = l_Lake_OutStream_get(v_out_1459_);
lean_inc_ref(v___x_1463_);
v___x_1464_ = l_Lake_AnsiMode_isEnabled(v___x_1463_, v_ansiMode_1461_);
v___x_1465_ = lean_box(v_minLv_1460_);
v___x_1466_ = lean_box(v___x_1464_);
v___f_1467_ = lean_alloc_closure((void*)(l_Lake_OutStream_getLogger___redArg___lam__0___boxed), 5, 4);
lean_closure_set(v___f_1467_, 0, v___x_1463_);
lean_closure_set(v___f_1467_, 1, v___x_1465_);
lean_closure_set(v___f_1467_, 2, v___x_1466_);
lean_closure_set(v___f_1467_, 3, v_inst_1458_);
return v___f_1467_;
}
}
LEAN_EXPORT lean_object* l_Lake_OutStream_getLogger___redArg___boxed(lean_object* v_inst_1468_, lean_object* v_out_1469_, lean_object* v_minLv_1470_, lean_object* v_ansiMode_1471_, lean_object* v_a_1472_){
_start:
{
uint8_t v_minLv_boxed_1473_; uint8_t v_ansiMode_boxed_1474_; lean_object* v_res_1475_; 
v_minLv_boxed_1473_ = lean_unbox(v_minLv_1470_);
v_ansiMode_boxed_1474_ = lean_unbox(v_ansiMode_1471_);
v_res_1475_ = l_Lake_OutStream_getLogger___redArg(v_inst_1468_, v_out_1469_, v_minLv_boxed_1473_, v_ansiMode_boxed_1474_);
lean_dec(v_out_1469_);
return v_res_1475_;
}
}
LEAN_EXPORT lean_object* l_Lake_OutStream_getLogger(lean_object* v_m_1476_, lean_object* v_inst_1477_, lean_object* v_out_1478_, uint8_t v_minLv_1479_, uint8_t v_ansiMode_1480_){
_start:
{
lean_object* v___x_1482_; uint8_t v___x_1483_; lean_object* v___x_1484_; lean_object* v___x_1485_; lean_object* v___f_1486_; 
v___x_1482_ = l_Lake_OutStream_get(v_out_1478_);
lean_inc_ref(v___x_1482_);
v___x_1483_ = l_Lake_AnsiMode_isEnabled(v___x_1482_, v_ansiMode_1480_);
v___x_1484_ = lean_box(v_minLv_1479_);
v___x_1485_ = lean_box(v___x_1483_);
v___f_1486_ = lean_alloc_closure((void*)(l_Lake_OutStream_getLogger___redArg___lam__0___boxed), 5, 4);
lean_closure_set(v___f_1486_, 0, v___x_1482_);
lean_closure_set(v___f_1486_, 1, v___x_1484_);
lean_closure_set(v___f_1486_, 2, v___x_1485_);
lean_closure_set(v___f_1486_, 3, v_inst_1477_);
return v___f_1486_;
}
}
LEAN_EXPORT lean_object* l_Lake_OutStream_getLogger___boxed(lean_object* v_m_1487_, lean_object* v_inst_1488_, lean_object* v_out_1489_, lean_object* v_minLv_1490_, lean_object* v_ansiMode_1491_, lean_object* v_a_1492_){
_start:
{
uint8_t v_minLv_boxed_1493_; uint8_t v_ansiMode_boxed_1494_; lean_object* v_res_1495_; 
v_minLv_boxed_1493_ = lean_unbox(v_minLv_1490_);
v_ansiMode_boxed_1494_ = lean_unbox(v_ansiMode_1491_);
v_res_1495_ = l_Lake_OutStream_getLogger(v_m_1487_, v_inst_1488_, v_out_1489_, v_minLv_boxed_1493_, v_ansiMode_boxed_1494_);
lean_dec(v_out_1489_);
return v_res_1495_;
}
}
LEAN_EXPORT lean_object* l_Lake_MonadLogT_instInhabitedOfPure___redArg___lam__0(lean_object* v_inst_1496_, lean_object* v_inst_1497_, lean_object* v_x_1498_){
_start:
{
lean_object* v___x_1499_; 
v___x_1499_ = lean_apply_2(v_inst_1496_, lean_box(0), v_inst_1497_);
return v___x_1499_;
}
}
LEAN_EXPORT lean_object* l_Lake_MonadLogT_instInhabitedOfPure___redArg___lam__0___boxed(lean_object* v_inst_1500_, lean_object* v_inst_1501_, lean_object* v_x_1502_){
_start:
{
lean_object* v_res_1503_; 
v_res_1503_ = l_Lake_MonadLogT_instInhabitedOfPure___redArg___lam__0(v_inst_1500_, v_inst_1501_, v_x_1502_);
lean_dec(v_x_1502_);
return v_res_1503_;
}
}
LEAN_EXPORT lean_object* l_Lake_MonadLogT_instInhabitedOfPure___redArg(lean_object* v_inst_1504_, lean_object* v_inst_1505_){
_start:
{
lean_object* v___f_1506_; 
v___f_1506_ = lean_alloc_closure((void*)(l_Lake_MonadLogT_instInhabitedOfPure___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_1506_, 0, v_inst_1504_);
lean_closure_set(v___f_1506_, 1, v_inst_1505_);
return v___f_1506_;
}
}
LEAN_EXPORT lean_object* l_Lake_MonadLogT_instInhabitedOfPure(lean_object* v_n_1507_, lean_object* v_00_u03b1_1508_, lean_object* v_m_1509_, lean_object* v_inst_1510_, lean_object* v_inst_1511_){
_start:
{
lean_object* v___f_1512_; 
v___f_1512_ = lean_alloc_closure((void*)(l_Lake_MonadLogT_instInhabitedOfPure___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_1512_, 0, v_inst_1510_);
lean_closure_set(v___f_1512_, 1, v_inst_1511_);
return v___f_1512_;
}
}
LEAN_EXPORT lean_object* l_Lake_MonadLogT_instMonadLogOfMonadOfMonadLiftT___redArg___lam__0(lean_object* v_e_1513_, lean_object* v_inst_1514_, lean_object* v_a_1515_){
_start:
{
lean_object* v___x_1516_; lean_object* v___x_1517_; 
v___x_1516_ = lean_apply_1(v_a_1515_, v_e_1513_);
v___x_1517_ = lean_apply_2(v_inst_1514_, lean_box(0), v___x_1516_);
return v___x_1517_;
}
}
LEAN_EXPORT lean_object* l_Lake_MonadLogT_instMonadLogOfMonadOfMonadLiftT___redArg___lam__1(lean_object* v_inst_1518_, lean_object* v_inst_1519_, lean_object* v_e_1520_, lean_object* v___y_1521_){
_start:
{
lean_object* v_toApplicative_1522_; lean_object* v_toBind_1523_; lean_object* v_toPure_1524_; lean_object* v___f_1525_; lean_object* v___x_1526_; lean_object* v___x_1527_; 
v_toApplicative_1522_ = lean_ctor_get(v_inst_1518_, 0);
lean_inc_ref(v_toApplicative_1522_);
v_toBind_1523_ = lean_ctor_get(v_inst_1518_, 1);
lean_inc(v_toBind_1523_);
lean_dec_ref(v_inst_1518_);
v_toPure_1524_ = lean_ctor_get(v_toApplicative_1522_, 1);
lean_inc(v_toPure_1524_);
lean_dec_ref(v_toApplicative_1522_);
v___f_1525_ = lean_alloc_closure((void*)(l_Lake_MonadLogT_instMonadLogOfMonadOfMonadLiftT___redArg___lam__0), 3, 2);
lean_closure_set(v___f_1525_, 0, v_e_1520_);
lean_closure_set(v___f_1525_, 1, v_inst_1519_);
lean_inc(v___y_1521_);
v___x_1526_ = lean_apply_2(v_toPure_1524_, lean_box(0), v___y_1521_);
v___x_1527_ = lean_apply_4(v_toBind_1523_, lean_box(0), lean_box(0), v___x_1526_, v___f_1525_);
return v___x_1527_;
}
}
LEAN_EXPORT lean_object* l_Lake_MonadLogT_instMonadLogOfMonadOfMonadLiftT___redArg___lam__1___boxed(lean_object* v_inst_1528_, lean_object* v_inst_1529_, lean_object* v_e_1530_, lean_object* v___y_1531_){
_start:
{
lean_object* v_res_1532_; 
v_res_1532_ = l_Lake_MonadLogT_instMonadLogOfMonadOfMonadLiftT___redArg___lam__1(v_inst_1528_, v_inst_1529_, v_e_1530_, v___y_1531_);
lean_dec(v___y_1531_);
return v_res_1532_;
}
}
LEAN_EXPORT lean_object* l_Lake_MonadLogT_instMonadLogOfMonadOfMonadLiftT___redArg(lean_object* v_inst_1533_, lean_object* v_inst_1534_){
_start:
{
lean_object* v___f_1535_; 
v___f_1535_ = lean_alloc_closure((void*)(l_Lake_MonadLogT_instMonadLogOfMonadOfMonadLiftT___redArg___lam__1___boxed), 4, 2);
lean_closure_set(v___f_1535_, 0, v_inst_1533_);
lean_closure_set(v___f_1535_, 1, v_inst_1534_);
return v___f_1535_;
}
}
LEAN_EXPORT lean_object* l_Lake_MonadLogT_instMonadLogOfMonadOfMonadLiftT(lean_object* v_n_1536_, lean_object* v_m_1537_, lean_object* v_inst_1538_, lean_object* v_inst_1539_){
_start:
{
lean_object* v___f_1540_; 
v___f_1540_ = lean_alloc_closure((void*)(l_Lake_MonadLogT_instMonadLogOfMonadOfMonadLiftT___redArg___lam__1___boxed), 4, 2);
lean_closure_set(v___f_1540_, 0, v_inst_1538_);
lean_closure_set(v___f_1540_, 1, v_inst_1539_);
return v___f_1540_;
}
}
LEAN_EXPORT lean_object* l_Lake_MonadLogT_adaptMethods___redArg(lean_object* v_f_1541_, lean_object* v_self_1542_, lean_object* v_a_1543_){
_start:
{
lean_object* v___x_1544_; lean_object* v___x_1545_; 
lean_inc(v_a_1543_);
v___x_1544_ = lean_apply_1(v_f_1541_, v_a_1543_);
v___x_1545_ = lean_apply_1(v_self_1542_, v___x_1544_);
return v___x_1545_;
}
}
LEAN_EXPORT lean_object* l_Lake_MonadLogT_adaptMethods___redArg___boxed(lean_object* v_f_1546_, lean_object* v_self_1547_, lean_object* v_a_1548_){
_start:
{
lean_object* v_res_1549_; 
v_res_1549_ = l_Lake_MonadLogT_adaptMethods___redArg(v_f_1546_, v_self_1547_, v_a_1548_);
lean_dec(v_a_1548_);
return v_res_1549_;
}
}
LEAN_EXPORT lean_object* l_Lake_MonadLogT_adaptMethods(lean_object* v_n_1550_, lean_object* v_m_1551_, lean_object* v_m_x27_1552_, lean_object* v_00_u03b1_1553_, lean_object* v_inst_1554_, lean_object* v_f_1555_, lean_object* v_self_1556_, lean_object* v_a_1557_){
_start:
{
lean_object* v___x_1558_; lean_object* v___x_1559_; 
lean_inc(v_a_1557_);
v___x_1558_ = lean_apply_1(v_f_1555_, v_a_1557_);
v___x_1559_ = lean_apply_1(v_self_1556_, v___x_1558_);
return v___x_1559_;
}
}
LEAN_EXPORT lean_object* l_Lake_MonadLogT_adaptMethods___boxed(lean_object* v_n_1560_, lean_object* v_m_1561_, lean_object* v_m_x27_1562_, lean_object* v_00_u03b1_1563_, lean_object* v_inst_1564_, lean_object* v_f_1565_, lean_object* v_self_1566_, lean_object* v_a_1567_){
_start:
{
lean_object* v_res_1568_; 
v_res_1568_ = l_Lake_MonadLogT_adaptMethods(v_n_1560_, v_m_1561_, v_m_x27_1562_, v_00_u03b1_1563_, v_inst_1564_, v_f_1565_, v_self_1566_, v_a_1567_);
lean_dec(v_a_1567_);
lean_dec_ref(v_inst_1564_);
return v_res_1568_;
}
}
LEAN_EXPORT lean_object* l_Lake_MonadLogT_ignoreLog___redArg(lean_object* v_inst_1569_, lean_object* v_self_1570_){
_start:
{
lean_object* v___f_1571_; lean_object* v___x_1572_; 
v___f_1571_ = lean_alloc_closure((void*)(l_Lake_MonadLog_nop___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_1571_, 0, v_inst_1569_);
v___x_1572_ = lean_apply_1(v_self_1570_, v___f_1571_);
return v___x_1572_;
}
}
LEAN_EXPORT lean_object* l_Lake_MonadLogT_ignoreLog(lean_object* v_m_1573_, lean_object* v_n_1574_, lean_object* v_00_u03b1_1575_, lean_object* v_inst_1576_, lean_object* v_self_1577_){
_start:
{
lean_object* v___f_1578_; lean_object* v___x_1579_; 
v___f_1578_ = lean_alloc_closure((void*)(l_Lake_MonadLog_nop___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_1578_, 0, v_inst_1576_);
v___x_1579_ = lean_apply_1(v_self_1577_, v___f_1578_);
return v___x_1579_;
}
}
LEAN_EXPORT lean_object* l_Lake_instToJsonLog___lam__0(lean_object* v___x_1584_, lean_object* v_x_1585_){
_start:
{
lean_object* v___x_1586_; 
v___x_1586_ = l_Lean_Array_toJson___redArg(v___x_1584_, v_x_1585_);
return v___x_1586_;
}
}
LEAN_EXPORT lean_object* l_Lake_instFromJsonLog___lam__0(lean_object* v___x_1590_, lean_object* v_x_1591_){
_start:
{
lean_object* v___x_1592_; 
v___x_1592_ = l_Lean_Array_fromJson_x3f___redArg(v___x_1590_, v_x_1591_);
if (lean_obj_tag(v___x_1592_) == 0)
{
lean_object* v_a_1593_; lean_object* v___x_1595_; uint8_t v_isShared_1596_; uint8_t v_isSharedCheck_1600_; 
v_a_1593_ = lean_ctor_get(v___x_1592_, 0);
v_isSharedCheck_1600_ = !lean_is_exclusive(v___x_1592_);
if (v_isSharedCheck_1600_ == 0)
{
v___x_1595_ = v___x_1592_;
v_isShared_1596_ = v_isSharedCheck_1600_;
goto v_resetjp_1594_;
}
else
{
lean_inc(v_a_1593_);
lean_dec(v___x_1592_);
v___x_1595_ = lean_box(0);
v_isShared_1596_ = v_isSharedCheck_1600_;
goto v_resetjp_1594_;
}
v_resetjp_1594_:
{
lean_object* v___x_1598_; 
if (v_isShared_1596_ == 0)
{
v___x_1598_ = v___x_1595_;
goto v_reusejp_1597_;
}
else
{
lean_object* v_reuseFailAlloc_1599_; 
v_reuseFailAlloc_1599_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1599_, 0, v_a_1593_);
v___x_1598_ = v_reuseFailAlloc_1599_;
goto v_reusejp_1597_;
}
v_reusejp_1597_:
{
return v___x_1598_;
}
}
}
else
{
lean_object* v_a_1601_; lean_object* v___x_1603_; uint8_t v_isShared_1604_; uint8_t v_isSharedCheck_1608_; 
v_a_1601_ = lean_ctor_get(v___x_1592_, 0);
v_isSharedCheck_1608_ = !lean_is_exclusive(v___x_1592_);
if (v_isSharedCheck_1608_ == 0)
{
v___x_1603_ = v___x_1592_;
v_isShared_1604_ = v_isSharedCheck_1608_;
goto v_resetjp_1602_;
}
else
{
lean_inc(v_a_1601_);
lean_dec(v___x_1592_);
v___x_1603_ = lean_box(0);
v_isShared_1604_ = v_isSharedCheck_1608_;
goto v_resetjp_1602_;
}
v_resetjp_1602_:
{
lean_object* v___x_1606_; 
if (v_isShared_1604_ == 0)
{
v___x_1606_ = v___x_1603_;
goto v_reusejp_1605_;
}
else
{
lean_object* v_reuseFailAlloc_1607_; 
v_reuseFailAlloc_1607_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1607_, 0, v_a_1601_);
v___x_1606_ = v_reuseFailAlloc_1607_;
goto v_reusejp_1605_;
}
v_reusejp_1605_:
{
return v___x_1606_;
}
}
}
}
}
static lean_object* _init_l_Lake_Log_instInhabitedPos_default(void){
_start:
{
lean_object* v___x_1612_; 
v___x_1612_ = lean_unsigned_to_nat(0u);
return v___x_1612_;
}
}
static lean_object* _init_l_Lake_Log_instInhabitedPos(void){
_start:
{
lean_object* v___x_1613_; 
v___x_1613_ = lean_unsigned_to_nat(0u);
return v___x_1613_;
}
}
LEAN_EXPORT uint8_t l_Lake_Log_instDecidableEqPos_decEq(lean_object* v_x_1614_, lean_object* v_x_1615_){
_start:
{
uint8_t v___x_1616_; 
v___x_1616_ = lean_nat_dec_eq(v_x_1614_, v_x_1615_);
return v___x_1616_;
}
}
LEAN_EXPORT lean_object* l_Lake_Log_instDecidableEqPos_decEq___boxed(lean_object* v_x_1617_, lean_object* v_x_1618_){
_start:
{
uint8_t v_res_1619_; lean_object* v_r_1620_; 
v_res_1619_ = l_Lake_Log_instDecidableEqPos_decEq(v_x_1617_, v_x_1618_);
lean_dec(v_x_1618_);
lean_dec(v_x_1617_);
v_r_1620_ = lean_box(v_res_1619_);
return v_r_1620_;
}
}
LEAN_EXPORT uint8_t l_Lake_Log_instDecidableEqPos(lean_object* v_x_1621_, lean_object* v_x_1622_){
_start:
{
uint8_t v___x_1623_; 
v___x_1623_ = lean_nat_dec_eq(v_x_1621_, v_x_1622_);
return v___x_1623_;
}
}
LEAN_EXPORT lean_object* l_Lake_Log_instDecidableEqPos___boxed(lean_object* v_x_1624_, lean_object* v_x_1625_){
_start:
{
uint8_t v_res_1626_; lean_object* v_r_1627_; 
v_res_1626_ = l_Lake_Log_instDecidableEqPos(v_x_1624_, v_x_1625_);
lean_dec(v_x_1625_);
lean_dec(v_x_1624_);
v_r_1627_ = lean_box(v_res_1626_);
return v_r_1627_;
}
}
static lean_object* _init_l_Lake_instOfNatPos(void){
_start:
{
lean_object* v___x_1628_; 
v___x_1628_ = lean_unsigned_to_nat(0u);
return v___x_1628_;
}
}
LEAN_EXPORT uint8_t l_Lake_instOrdPos___lam__0(lean_object* v_x1_1629_, lean_object* v_x2_1630_){
_start:
{
uint8_t v___x_1631_; 
v___x_1631_ = lean_nat_dec_lt(v_x1_1629_, v_x2_1630_);
if (v___x_1631_ == 0)
{
uint8_t v___x_1632_; 
v___x_1632_ = lean_nat_dec_eq(v_x1_1629_, v_x2_1630_);
if (v___x_1632_ == 0)
{
uint8_t v___x_1633_; 
v___x_1633_ = 2;
return v___x_1633_;
}
else
{
uint8_t v___x_1634_; 
v___x_1634_ = 1;
return v___x_1634_;
}
}
else
{
uint8_t v___x_1635_; 
v___x_1635_ = 0;
return v___x_1635_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_instOrdPos___lam__0___boxed(lean_object* v_x1_1636_, lean_object* v_x2_1637_){
_start:
{
uint8_t v_res_1638_; lean_object* v_r_1639_; 
v_res_1638_ = l_Lake_instOrdPos___lam__0(v_x1_1636_, v_x2_1637_);
lean_dec(v_x2_1637_);
lean_dec(v_x1_1636_);
v_r_1639_ = lean_box(v_res_1638_);
return v_r_1639_;
}
}
static lean_object* _init_l_Lake_instLTPos(void){
_start:
{
lean_object* v___x_1642_; 
v___x_1642_ = lean_box(0);
return v___x_1642_;
}
}
LEAN_EXPORT uint8_t l_Lake_instDecidableRelPosLt(lean_object* v_a_1643_, lean_object* v_b_1644_){
_start:
{
uint8_t v___x_1645_; 
v___x_1645_ = lean_nat_dec_lt(v_a_1643_, v_b_1644_);
return v___x_1645_;
}
}
LEAN_EXPORT lean_object* l_Lake_instDecidableRelPosLt___boxed(lean_object* v_a_1646_, lean_object* v_b_1647_){
_start:
{
uint8_t v_res_1648_; lean_object* v_r_1649_; 
v_res_1648_ = l_Lake_instDecidableRelPosLt(v_a_1646_, v_b_1647_);
lean_dec(v_b_1647_);
lean_dec(v_a_1646_);
v_r_1649_ = lean_box(v_res_1648_);
return v_r_1649_;
}
}
static lean_object* _init_l_Lake_instLEPos(void){
_start:
{
lean_object* v___x_1650_; 
v___x_1650_ = lean_box(0);
return v___x_1650_;
}
}
LEAN_EXPORT uint8_t l_Lake_instDecidableRelPosLe(lean_object* v_a_1651_, lean_object* v_b_1652_){
_start:
{
uint8_t v___x_1653_; 
v___x_1653_ = lean_nat_dec_le(v_a_1651_, v_b_1652_);
return v___x_1653_;
}
}
LEAN_EXPORT lean_object* l_Lake_instDecidableRelPosLe___boxed(lean_object* v_a_1654_, lean_object* v_b_1655_){
_start:
{
uint8_t v_res_1656_; lean_object* v_r_1657_; 
v_res_1656_ = l_Lake_instDecidableRelPosLe(v_a_1654_, v_b_1655_);
lean_dec(v_b_1655_);
lean_dec(v_a_1654_);
v_r_1657_ = lean_box(v_res_1656_);
return v_r_1657_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMinPos___lam__0(lean_object* v_x_1658_, lean_object* v_y_1659_){
_start:
{
uint8_t v___x_1660_; 
v___x_1660_ = lean_nat_dec_le(v_x_1658_, v_y_1659_);
if (v___x_1660_ == 0)
{
lean_inc(v_y_1659_);
return v_y_1659_;
}
else
{
lean_inc(v_x_1658_);
return v_x_1658_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_instMinPos___lam__0___boxed(lean_object* v_x_1661_, lean_object* v_y_1662_){
_start:
{
lean_object* v_res_1663_; 
v_res_1663_ = l_Lake_instMinPos___lam__0(v_x_1661_, v_y_1662_);
lean_dec(v_y_1662_);
lean_dec(v_x_1661_);
return v_res_1663_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMaxPos___lam__0(lean_object* v_x_1666_, lean_object* v_y_1667_){
_start:
{
uint8_t v___x_1668_; 
v___x_1668_ = lean_nat_dec_le(v_x_1666_, v_y_1667_);
if (v___x_1668_ == 0)
{
lean_inc(v_x_1666_);
return v_x_1666_;
}
else
{
lean_inc(v_y_1667_);
return v_y_1667_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_instMaxPos___lam__0___boxed(lean_object* v_x_1669_, lean_object* v_y_1670_){
_start:
{
lean_object* v_res_1671_; 
v_res_1671_ = l_Lake_instMaxPos___lam__0(v_x_1669_, v_y_1670_);
lean_dec(v_y_1670_);
lean_dec(v_x_1669_);
return v_res_1671_;
}
}
LEAN_EXPORT lean_object* l_Lake_Log_size(lean_object* v_log_1678_){
_start:
{
lean_object* v___x_1679_; 
v___x_1679_ = lean_array_get_size(v_log_1678_);
return v___x_1679_;
}
}
LEAN_EXPORT lean_object* l_Lake_Log_size___boxed(lean_object* v_log_1680_){
_start:
{
lean_object* v_res_1681_; 
v_res_1681_ = l_Lake_Log_size(v_log_1680_);
lean_dec_ref(v_log_1680_);
return v_res_1681_;
}
}
LEAN_EXPORT uint8_t l_Lake_Log_isEmpty(lean_object* v_log_1682_){
_start:
{
lean_object* v___x_1683_; lean_object* v___x_1684_; uint8_t v___x_1685_; 
v___x_1683_ = lean_array_get_size(v_log_1682_);
v___x_1684_ = lean_unsigned_to_nat(0u);
v___x_1685_ = lean_nat_dec_eq(v___x_1683_, v___x_1684_);
return v___x_1685_;
}
}
LEAN_EXPORT lean_object* l_Lake_Log_isEmpty___boxed(lean_object* v_log_1686_){
_start:
{
uint8_t v_res_1687_; lean_object* v_r_1688_; 
v_res_1687_ = l_Lake_Log_isEmpty(v_log_1686_);
lean_dec_ref(v_log_1686_);
v_r_1688_ = lean_box(v_res_1687_);
return v_r_1688_;
}
}
LEAN_EXPORT uint8_t l_Lake_Log_hasEntries(lean_object* v_log_1689_){
_start:
{
lean_object* v___x_1690_; lean_object* v___x_1691_; uint8_t v___x_1692_; 
v___x_1690_ = lean_array_get_size(v_log_1689_);
v___x_1691_ = lean_unsigned_to_nat(0u);
v___x_1692_ = lean_nat_dec_eq(v___x_1690_, v___x_1691_);
if (v___x_1692_ == 0)
{
uint8_t v___x_1693_; 
v___x_1693_ = 1;
return v___x_1693_;
}
else
{
uint8_t v___x_1694_; 
v___x_1694_ = 0;
return v___x_1694_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Log_hasEntries___boxed(lean_object* v_log_1695_){
_start:
{
uint8_t v_res_1696_; lean_object* v_r_1697_; 
v_res_1696_ = l_Lake_Log_hasEntries(v_log_1695_);
lean_dec_ref(v_log_1695_);
v_r_1697_ = lean_box(v_res_1696_);
return v_r_1697_;
}
}
LEAN_EXPORT lean_object* l_Lake_Log_endPos(lean_object* v_log_1698_){
_start:
{
lean_object* v___x_1699_; 
v___x_1699_ = lean_array_get_size(v_log_1698_);
return v___x_1699_;
}
}
LEAN_EXPORT lean_object* l_Lake_Log_endPos___boxed(lean_object* v_log_1700_){
_start:
{
lean_object* v_res_1701_; 
v_res_1701_ = l_Lake_Log_endPos(v_log_1700_);
lean_dec_ref(v_log_1700_);
return v_res_1701_;
}
}
LEAN_EXPORT lean_object* l_Lake_Log_push(lean_object* v_log_1702_, lean_object* v_e_1703_){
_start:
{
lean_object* v___x_1704_; 
v___x_1704_ = lean_array_push(v_log_1702_, v_e_1703_);
return v___x_1704_;
}
}
LEAN_EXPORT lean_object* l_Lake_Log_append(lean_object* v_log_1705_, lean_object* v_o_1706_){
_start:
{
lean_object* v___x_1707_; 
v___x_1707_ = l_Array_append___redArg(v_log_1705_, v_o_1706_);
return v___x_1707_;
}
}
LEAN_EXPORT lean_object* l_Lake_Log_append___boxed(lean_object* v_log_1708_, lean_object* v_o_1709_){
_start:
{
lean_object* v_res_1710_; 
v_res_1710_ = l_Lake_Log_append(v_log_1708_, v_o_1709_);
lean_dec_ref(v_o_1709_);
return v_res_1710_;
}
}
LEAN_EXPORT lean_object* l_Lake_Log_extract(lean_object* v_log_1713_, lean_object* v_start_1714_, lean_object* v_stop_1715_){
_start:
{
lean_object* v___x_1716_; 
v___x_1716_ = l_Array_extract___redArg(v_log_1713_, v_start_1714_, v_stop_1715_);
return v___x_1716_;
}
}
LEAN_EXPORT lean_object* l_Lake_Log_extract___boxed(lean_object* v_log_1717_, lean_object* v_start_1718_, lean_object* v_stop_1719_){
_start:
{
lean_object* v_res_1720_; 
v_res_1720_ = l_Lake_Log_extract(v_log_1717_, v_start_1718_, v_stop_1719_);
lean_dec_ref(v_log_1717_);
return v_res_1720_;
}
}
LEAN_EXPORT lean_object* l_Lake_Log_dropFrom(lean_object* v_log_1721_, lean_object* v_pos_1722_){
_start:
{
lean_object* v___x_1723_; 
v___x_1723_ = l_Array_shrink___redArg(v_log_1721_, v_pos_1722_);
return v___x_1723_;
}
}
LEAN_EXPORT lean_object* l_Lake_Log_dropFrom___boxed(lean_object* v_log_1724_, lean_object* v_pos_1725_){
_start:
{
lean_object* v_res_1726_; 
v_res_1726_ = l_Lake_Log_dropFrom(v_log_1724_, v_pos_1725_);
lean_dec(v_pos_1725_);
return v_res_1726_;
}
}
LEAN_EXPORT lean_object* l_Lake_Log_takeFrom(lean_object* v_log_1727_, lean_object* v_pos_1728_){
_start:
{
lean_object* v___x_1729_; lean_object* v___x_1730_; 
v___x_1729_ = lean_array_get_size(v_log_1727_);
v___x_1730_ = l_Array_extract___redArg(v_log_1727_, v_pos_1728_, v___x_1729_);
return v___x_1730_;
}
}
LEAN_EXPORT lean_object* l_Lake_Log_takeFrom___boxed(lean_object* v_log_1731_, lean_object* v_pos_1732_){
_start:
{
lean_object* v_res_1733_; 
v_res_1733_ = l_Lake_Log_takeFrom(v_log_1731_, v_pos_1732_);
lean_dec_ref(v_log_1731_);
return v_res_1733_;
}
}
LEAN_EXPORT lean_object* l_Lake_Log_split(lean_object* v_log_1734_, lean_object* v_pos_1735_){
_start:
{
lean_object* v___x_1736_; lean_object* v___x_1737_; lean_object* v___x_1738_; lean_object* v___x_1739_; 
lean_inc_ref(v_log_1734_);
v___x_1736_ = l_Array_shrink___redArg(v_log_1734_, v_pos_1735_);
v___x_1737_ = lean_array_get_size(v_log_1734_);
v___x_1738_ = l_Array_extract___redArg(v_log_1734_, v_pos_1735_, v___x_1737_);
lean_dec_ref(v_log_1734_);
v___x_1739_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1739_, 0, v___x_1736_);
lean_ctor_set(v___x_1739_, 1, v___x_1738_);
return v___x_1739_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Log_toString_spec__0(lean_object* v_as_1741_, size_t v_i_1742_, size_t v_stop_1743_, lean_object* v_b_1744_){
_start:
{
uint8_t v___x_1745_; 
v___x_1745_ = lean_usize_dec_eq(v_i_1742_, v_stop_1743_);
if (v___x_1745_ == 0)
{
lean_object* v___x_1746_; lean_object* v___x_1747_; lean_object* v___x_1748_; lean_object* v___x_1749_; lean_object* v___x_1750_; size_t v___x_1751_; size_t v___x_1752_; 
v___x_1746_ = lean_array_uget_borrowed(v_as_1741_, v_i_1742_);
v___x_1747_ = l_Lake_LogEntry_toString(v___x_1746_, v___x_1745_);
v___x_1748_ = lean_string_append(v_b_1744_, v___x_1747_);
lean_dec_ref(v___x_1747_);
v___x_1749_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Log_toString_spec__0___closed__0));
v___x_1750_ = lean_string_append(v___x_1748_, v___x_1749_);
v___x_1751_ = ((size_t)1ULL);
v___x_1752_ = lean_usize_add(v_i_1742_, v___x_1751_);
v_i_1742_ = v___x_1752_;
v_b_1744_ = v___x_1750_;
goto _start;
}
else
{
return v_b_1744_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Log_toString_spec__0___boxed(lean_object* v_as_1754_, lean_object* v_i_1755_, lean_object* v_stop_1756_, lean_object* v_b_1757_){
_start:
{
size_t v_i_boxed_1758_; size_t v_stop_boxed_1759_; lean_object* v_res_1760_; 
v_i_boxed_1758_ = lean_unbox_usize(v_i_1755_);
lean_dec(v_i_1755_);
v_stop_boxed_1759_ = lean_unbox_usize(v_stop_1756_);
lean_dec(v_stop_1756_);
v_res_1760_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Log_toString_spec__0(v_as_1754_, v_i_boxed_1758_, v_stop_boxed_1759_, v_b_1757_);
lean_dec_ref(v_as_1754_);
return v_res_1760_;
}
}
LEAN_EXPORT lean_object* l_Lake_Log_toString(lean_object* v_log_1761_){
_start:
{
lean_object* v___x_1762_; lean_object* v___x_1763_; lean_object* v___x_1764_; uint8_t v___x_1765_; 
v___x_1762_ = ((lean_object*)(l_Lake_instInhabitedLogEntry_default___closed__0));
v___x_1763_ = lean_unsigned_to_nat(0u);
v___x_1764_ = lean_array_get_size(v_log_1761_);
v___x_1765_ = lean_nat_dec_lt(v___x_1763_, v___x_1764_);
if (v___x_1765_ == 0)
{
return v___x_1762_;
}
else
{
size_t v___x_1766_; size_t v___x_1767_; lean_object* v___x_1768_; 
v___x_1766_ = ((size_t)0ULL);
v___x_1767_ = lean_usize_of_nat(v___x_1764_);
v___x_1768_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Log_toString_spec__0(v_log_1761_, v___x_1766_, v___x_1767_, v___x_1762_);
return v___x_1768_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Log_toString___boxed(lean_object* v_log_1769_){
_start:
{
lean_object* v_res_1770_; 
v_res_1770_ = l_Lake_Log_toString(v_log_1769_);
lean_dec_ref(v_log_1769_);
return v_res_1770_;
}
}
LEAN_EXPORT lean_object* l_Lake_Log_replay___redArg___lam__0(lean_object* v_logger_1773_, lean_object* v_x_1774_, lean_object* v___y_1775_){
_start:
{
lean_object* v___x_1776_; 
v___x_1776_ = lean_apply_1(v_logger_1773_, v___y_1775_);
return v___x_1776_;
}
}
LEAN_EXPORT lean_object* l_Lake_Log_replay___redArg(lean_object* v_inst_1777_, lean_object* v_logger_1778_, lean_object* v_log_1779_){
_start:
{
lean_object* v_toApplicative_1780_; lean_object* v_toPure_1781_; lean_object* v___x_1782_; lean_object* v___x_1783_; lean_object* v___x_1784_; uint8_t v___x_1785_; 
v_toApplicative_1780_ = lean_ctor_get(v_inst_1777_, 0);
v_toPure_1781_ = lean_ctor_get(v_toApplicative_1780_, 1);
v___x_1782_ = lean_unsigned_to_nat(0u);
v___x_1783_ = lean_array_get_size(v_log_1779_);
v___x_1784_ = lean_box(0);
v___x_1785_ = lean_nat_dec_lt(v___x_1782_, v___x_1783_);
if (v___x_1785_ == 0)
{
lean_object* v___x_1786_; 
lean_inc(v_toPure_1781_);
lean_dec_ref(v_log_1779_);
lean_dec(v_logger_1778_);
lean_dec_ref(v_inst_1777_);
v___x_1786_ = lean_apply_2(v_toPure_1781_, lean_box(0), v___x_1784_);
return v___x_1786_;
}
else
{
lean_object* v___f_1787_; size_t v___x_1788_; size_t v___x_1789_; lean_object* v___x_1790_; 
v___f_1787_ = lean_alloc_closure((void*)(l_Lake_Log_replay___redArg___lam__0), 3, 1);
lean_closure_set(v___f_1787_, 0, v_logger_1778_);
v___x_1788_ = ((size_t)0ULL);
v___x_1789_ = lean_usize_of_nat(v___x_1783_);
v___x_1790_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_1777_, v___f_1787_, v_log_1779_, v___x_1788_, v___x_1789_, v___x_1784_);
return v___x_1790_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Log_replay(lean_object* v_m_1791_, lean_object* v_inst_1792_, lean_object* v_logger_1793_, lean_object* v_log_1794_){
_start:
{
lean_object* v_toApplicative_1795_; lean_object* v_toPure_1796_; lean_object* v___x_1797_; lean_object* v___x_1798_; lean_object* v___x_1799_; uint8_t v___x_1800_; 
v_toApplicative_1795_ = lean_ctor_get(v_inst_1792_, 0);
v_toPure_1796_ = lean_ctor_get(v_toApplicative_1795_, 1);
v___x_1797_ = lean_unsigned_to_nat(0u);
v___x_1798_ = lean_array_get_size(v_log_1794_);
v___x_1799_ = lean_box(0);
v___x_1800_ = lean_nat_dec_lt(v___x_1797_, v___x_1798_);
if (v___x_1800_ == 0)
{
lean_object* v___x_1801_; 
lean_inc(v_toPure_1796_);
lean_dec_ref(v_log_1794_);
lean_dec(v_logger_1793_);
lean_dec_ref(v_inst_1792_);
v___x_1801_ = lean_apply_2(v_toPure_1796_, lean_box(0), v___x_1799_);
return v___x_1801_;
}
else
{
lean_object* v___f_1802_; size_t v___x_1803_; size_t v___x_1804_; lean_object* v___x_1805_; 
v___f_1802_ = lean_alloc_closure((void*)(l_Lake_Log_replay___redArg___lam__0), 3, 1);
lean_closure_set(v___f_1802_, 0, v_logger_1793_);
v___x_1803_ = ((size_t)0ULL);
v___x_1804_ = lean_usize_of_nat(v___x_1798_);
v___x_1805_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_1792_, v___f_1802_, v_log_1794_, v___x_1803_, v___x_1804_, v___x_1799_);
return v___x_1805_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Log_filter___lam__0(lean_object* v_f_1806_, lean_object* v_x1_1807_, lean_object* v_x2_1808_){
_start:
{
lean_object* v___x_1809_; uint8_t v___x_1810_; 
lean_inc_ref(v_x2_1808_);
v___x_1809_ = lean_apply_1(v_f_1806_, v_x2_1808_);
v___x_1810_ = lean_unbox(v___x_1809_);
if (v___x_1810_ == 0)
{
lean_dec_ref(v_x2_1808_);
return v_x1_1807_;
}
else
{
lean_object* v___x_1811_; 
v___x_1811_ = lean_array_push(v_x1_1807_, v_x2_1808_);
return v___x_1811_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Log_filter(lean_object* v_f_1831_, lean_object* v_log_1832_){
_start:
{
lean_object* v___x_1833_; lean_object* v___x_1834_; lean_object* v___x_1835_; lean_object* v___x_1836_; uint8_t v___x_1837_; 
v___x_1833_ = lean_unsigned_to_nat(0u);
v___x_1834_ = lean_array_get_size(v_log_1832_);
v___x_1835_ = ((lean_object*)(l_Lake_Log_empty___closed__0));
v___x_1836_ = ((lean_object*)(l_Lake_Log_filter___closed__9));
v___x_1837_ = lean_nat_dec_lt(v___x_1833_, v___x_1834_);
if (v___x_1837_ == 0)
{
lean_dec_ref(v_log_1832_);
lean_dec_ref(v_f_1831_);
return v___x_1835_;
}
else
{
lean_object* v___f_1838_; size_t v___x_1839_; size_t v___x_1840_; lean_object* v___x_1841_; 
v___f_1838_ = lean_alloc_closure((void*)(l_Lake_Log_filter___lam__0), 3, 1);
lean_closure_set(v___f_1838_, 0, v_f_1831_);
v___x_1839_ = ((size_t)0ULL);
v___x_1840_ = lean_usize_of_nat(v___x_1834_);
v___x_1841_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_1836_, v___f_1838_, v_log_1832_, v___x_1839_, v___x_1840_, v___x_1835_);
return v___x_1841_;
}
}
}
LEAN_EXPORT uint8_t l_Lake_Log_any___lam__0(lean_object* v_f_1842_, lean_object* v_x_1843_){
_start:
{
lean_object* v___x_1844_; uint8_t v___x_1845_; 
v___x_1844_ = lean_apply_1(v_f_1842_, v_x_1843_);
v___x_1845_ = lean_unbox(v___x_1844_);
return v___x_1845_;
}
}
LEAN_EXPORT lean_object* l_Lake_Log_any___lam__0___boxed(lean_object* v_f_1846_, lean_object* v_x_1847_){
_start:
{
uint8_t v_res_1848_; lean_object* v_r_1849_; 
v_res_1848_ = l_Lake_Log_any___lam__0(v_f_1846_, v_x_1847_);
v_r_1849_ = lean_box(v_res_1848_);
return v_r_1849_;
}
}
LEAN_EXPORT uint8_t l_Lake_Log_any___cold(lean_object* v_f_1850_, lean_object* v_log_1851_){
_start:
{
lean_object* v___x_1852_; lean_object* v___x_1853_; lean_object* v___x_1854_; uint8_t v___x_1855_; 
v___x_1852_ = lean_unsigned_to_nat(0u);
v___x_1853_ = lean_array_get_size(v_log_1851_);
v___x_1854_ = ((lean_object*)(l_Lake_Log_filter___closed__9));
v___x_1855_ = lean_nat_dec_lt(v___x_1852_, v___x_1853_);
if (v___x_1855_ == 0)
{
lean_dec_ref(v_log_1851_);
lean_dec_ref(v_f_1850_);
return v___x_1855_;
}
else
{
if (v___x_1855_ == 0)
{
lean_dec_ref(v_log_1851_);
lean_dec_ref(v_f_1850_);
return v___x_1855_;
}
else
{
lean_object* v___f_1856_; size_t v___x_1857_; size_t v___x_1858_; lean_object* v___x_1859_; uint8_t v___x_1860_; 
v___f_1856_ = lean_alloc_closure((void*)(l_Lake_Log_any___lam__0___boxed), 2, 1);
lean_closure_set(v___f_1856_, 0, v_f_1850_);
v___x_1857_ = ((size_t)0ULL);
v___x_1858_ = lean_usize_of_nat(v___x_1853_);
v___x_1859_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any(lean_box(0), lean_box(0), v___x_1854_, v___f_1856_, v_log_1851_, v___x_1857_, v___x_1858_);
v___x_1860_ = lean_unbox(v___x_1859_);
lean_dec(v___x_1859_);
return v___x_1860_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Log_any___cold___boxed(lean_object* v_f_1861_, lean_object* v_log_1862_){
_start:
{
uint8_t v_res_1863_; lean_object* v_r_1864_; 
v_res_1863_ = l_Lake_Log_any___cold(v_f_1861_, v_log_1862_);
v_r_1864_ = lean_box(v_res_1863_);
return v_r_1864_;
}
}
LEAN_EXPORT uint8_t l_Lake_Log_any(lean_object* v_f_1865_, lean_object* v_log_1866_){
_start:
{
lean_object* v___x_1867_; lean_object* v___x_1868_; lean_object* v___x_1869_; uint8_t v___x_1870_; 
v___x_1867_ = lean_unsigned_to_nat(0u);
v___x_1868_ = ((lean_object*)(l_Lake_Log_filter___closed__9));
v___x_1869_ = lean_array_get_size(v_log_1866_);
v___x_1870_ = lean_nat_dec_lt(v___x_1867_, v___x_1869_);
if (v___x_1870_ == 0)
{
uint8_t v___x_1871_; 
v___x_1871_ = l_Lake_Log_any___cold(v_f_1865_, v_log_1866_);
return v___x_1871_;
}
else
{
lean_object* v___f_1872_; size_t v___x_1873_; size_t v___x_1874_; lean_object* v___x_1875_; uint8_t v___x_1876_; 
v___f_1872_ = lean_alloc_closure((void*)(l_Lake_Log_any___lam__0___boxed), 2, 1);
lean_closure_set(v___f_1872_, 0, v_f_1865_);
v___x_1873_ = ((size_t)0ULL);
v___x_1874_ = lean_usize_of_nat(v___x_1869_);
v___x_1875_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any(lean_box(0), lean_box(0), v___x_1868_, v___f_1872_, v_log_1866_, v___x_1873_, v___x_1874_);
v___x_1876_ = lean_unbox(v___x_1875_);
lean_dec(v___x_1875_);
return v___x_1876_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Log_any___boxed(lean_object* v_f_1877_, lean_object* v_log_1878_){
_start:
{
uint8_t v_res_1879_; lean_object* v_r_1880_; 
v_res_1879_ = l_Lake_Log_any(v_f_1877_, v_log_1878_);
v_r_1880_ = lean_box(v_res_1879_);
return v_r_1880_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Log_maxLv_spec__0(lean_object* v_as_1881_, size_t v_i_1882_, size_t v_stop_1883_, uint8_t v_b_1884_){
_start:
{
uint8_t v___x_1885_; 
v___x_1885_ = lean_usize_dec_eq(v_i_1882_, v_stop_1883_);
if (v___x_1885_ == 0)
{
lean_object* v___x_1886_; uint8_t v_level_1887_; uint8_t v___y_1889_; uint8_t v___x_1893_; 
v___x_1886_ = lean_array_uget_borrowed(v_as_1881_, v_i_1882_);
v_level_1887_ = lean_ctor_get_uint8(v___x_1886_, sizeof(void*)*1);
v___x_1893_ = l_Lake_instOrdLogLevel_ord(v_b_1884_, v_level_1887_);
if (v___x_1893_ == 2)
{
v___y_1889_ = v_b_1884_;
goto v___jp_1888_;
}
else
{
v___y_1889_ = v_level_1887_;
goto v___jp_1888_;
}
v___jp_1888_:
{
size_t v___x_1890_; size_t v___x_1891_; 
v___x_1890_ = ((size_t)1ULL);
v___x_1891_ = lean_usize_add(v_i_1882_, v___x_1890_);
v_i_1882_ = v___x_1891_;
v_b_1884_ = v___y_1889_;
goto _start;
}
}
else
{
return v_b_1884_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Log_maxLv_spec__0___boxed(lean_object* v_as_1894_, lean_object* v_i_1895_, lean_object* v_stop_1896_, lean_object* v_b_1897_){
_start:
{
size_t v_i_boxed_1898_; size_t v_stop_boxed_1899_; uint8_t v_b_boxed_1900_; uint8_t v_res_1901_; lean_object* v_r_1902_; 
v_i_boxed_1898_ = lean_unbox_usize(v_i_1895_);
lean_dec(v_i_1895_);
v_stop_boxed_1899_ = lean_unbox_usize(v_stop_1896_);
lean_dec(v_stop_1896_);
v_b_boxed_1900_ = lean_unbox(v_b_1897_);
v_res_1901_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Log_maxLv_spec__0(v_as_1894_, v_i_boxed_1898_, v_stop_boxed_1899_, v_b_boxed_1900_);
lean_dec_ref(v_as_1894_);
v_r_1902_ = lean_box(v_res_1901_);
return v_r_1902_;
}
}
LEAN_EXPORT uint8_t l_Lake_Log_maxLv(lean_object* v_log_1903_){
_start:
{
uint8_t v___x_1904_; lean_object* v___x_1905_; lean_object* v___x_1906_; uint8_t v___x_1907_; 
v___x_1904_ = 0;
v___x_1905_ = lean_unsigned_to_nat(0u);
v___x_1906_ = lean_array_get_size(v_log_1903_);
v___x_1907_ = lean_nat_dec_lt(v___x_1905_, v___x_1906_);
if (v___x_1907_ == 0)
{
return v___x_1904_;
}
else
{
size_t v___x_1908_; size_t v___x_1909_; uint8_t v___x_1910_; 
v___x_1908_ = ((size_t)0ULL);
v___x_1909_ = lean_usize_of_nat(v___x_1906_);
v___x_1910_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Log_maxLv_spec__0(v_log_1903_, v___x_1908_, v___x_1909_, v___x_1904_);
return v___x_1910_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Log_maxLv___boxed(lean_object* v_log_1911_){
_start:
{
uint8_t v_res_1912_; lean_object* v_r_1913_; 
v_res_1912_ = l_Lake_Log_maxLv(v_log_1911_);
lean_dec_ref(v_log_1911_);
v_r_1913_ = lean_box(v_res_1912_);
return v_r_1913_;
}
}
LEAN_EXPORT lean_object* l_Lake_pushLogEntry___redArg___lam__0(lean_object* v_e_1914_, lean_object* v_s_1915_){
_start:
{
lean_object* v___x_1916_; lean_object* v___x_1917_; lean_object* v___x_1918_; 
v___x_1916_ = lean_box(0);
v___x_1917_ = lean_array_push(v_s_1915_, v_e_1914_);
v___x_1918_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1918_, 0, v___x_1916_);
lean_ctor_set(v___x_1918_, 1, v___x_1917_);
return v___x_1918_;
}
}
LEAN_EXPORT lean_object* l_Lake_pushLogEntry___redArg(lean_object* v_inst_1919_, lean_object* v_e_1920_){
_start:
{
lean_object* v_modifyGet_1921_; lean_object* v___f_1922_; lean_object* v___x_1923_; 
v_modifyGet_1921_ = lean_ctor_get(v_inst_1919_, 2);
lean_inc(v_modifyGet_1921_);
lean_dec_ref(v_inst_1919_);
v___f_1922_ = lean_alloc_closure((void*)(l_Lake_pushLogEntry___redArg___lam__0), 2, 1);
lean_closure_set(v___f_1922_, 0, v_e_1920_);
v___x_1923_ = lean_apply_2(v_modifyGet_1921_, lean_box(0), v___f_1922_);
return v___x_1923_;
}
}
LEAN_EXPORT lean_object* l_Lake_pushLogEntry(lean_object* v_m_1924_, lean_object* v_inst_1925_, lean_object* v_e_1926_){
_start:
{
lean_object* v_modifyGet_1927_; lean_object* v___f_1928_; lean_object* v___x_1929_; 
v_modifyGet_1927_ = lean_ctor_get(v_inst_1925_, 2);
lean_inc(v_modifyGet_1927_);
lean_dec_ref(v_inst_1925_);
v___f_1928_ = lean_alloc_closure((void*)(l_Lake_pushLogEntry___redArg___lam__0), 2, 1);
lean_closure_set(v___f_1928_, 0, v_e_1926_);
v___x_1929_ = lean_apply_2(v_modifyGet_1927_, lean_box(0), v___f_1928_);
return v___x_1929_;
}
}
LEAN_EXPORT lean_object* l_Lake_MonadLog_ofMonadState___redArg(lean_object* v_inst_1930_){
_start:
{
lean_object* v___x_1931_; 
v___x_1931_ = lean_alloc_closure((void*)(l_Lake_pushLogEntry), 3, 2);
lean_closure_set(v___x_1931_, 0, lean_box(0));
lean_closure_set(v___x_1931_, 1, v_inst_1930_);
return v___x_1931_;
}
}
LEAN_EXPORT lean_object* l_Lake_MonadLog_ofMonadState(lean_object* v_m_1932_, lean_object* v_inst_1933_){
_start:
{
lean_object* v___x_1934_; 
v___x_1934_ = lean_alloc_closure((void*)(l_Lake_pushLogEntry), 3, 2);
lean_closure_set(v___x_1934_, 0, lean_box(0));
lean_closure_set(v___x_1934_, 1, v_inst_1933_);
return v___x_1934_;
}
}
LEAN_EXPORT lean_object* l_Lake_getLog___redArg(lean_object* v_inst_1935_){
_start:
{
lean_object* v_get_1936_; 
v_get_1936_ = lean_ctor_get(v_inst_1935_, 0);
lean_inc(v_get_1936_);
return v_get_1936_;
}
}
LEAN_EXPORT lean_object* l_Lake_getLog___redArg___boxed(lean_object* v_inst_1937_){
_start:
{
lean_object* v_res_1938_; 
v_res_1938_ = l_Lake_getLog___redArg(v_inst_1937_);
lean_dec_ref(v_inst_1937_);
return v_res_1938_;
}
}
LEAN_EXPORT lean_object* l_Lake_getLog(lean_object* v_m_1939_, lean_object* v_inst_1940_){
_start:
{
lean_object* v_get_1941_; 
v_get_1941_ = lean_ctor_get(v_inst_1940_, 0);
lean_inc(v_get_1941_);
return v_get_1941_;
}
}
LEAN_EXPORT lean_object* l_Lake_getLog___boxed(lean_object* v_m_1942_, lean_object* v_inst_1943_){
_start:
{
lean_object* v_res_1944_; 
v_res_1944_ = l_Lake_getLog(v_m_1942_, v_inst_1943_);
lean_dec_ref(v_inst_1943_);
return v_res_1944_;
}
}
LEAN_EXPORT lean_object* l_Lake_getLogPos___redArg___lam__0(lean_object* v_x_1945_){
_start:
{
lean_object* v___x_1946_; 
v___x_1946_ = lean_array_get_size(v_x_1945_);
return v___x_1946_;
}
}
LEAN_EXPORT lean_object* l_Lake_getLogPos___redArg___lam__0___boxed(lean_object* v_x_1947_){
_start:
{
lean_object* v_res_1948_; 
v_res_1948_ = l_Lake_getLogPos___redArg___lam__0(v_x_1947_);
lean_dec_ref(v_x_1947_);
return v_res_1948_;
}
}
LEAN_EXPORT lean_object* l_Lake_getLogPos___redArg(lean_object* v_inst_1950_, lean_object* v_inst_1951_){
_start:
{
lean_object* v_map_1952_; lean_object* v_get_1953_; lean_object* v___f_1954_; lean_object* v___x_1955_; 
v_map_1952_ = lean_ctor_get(v_inst_1950_, 0);
lean_inc(v_map_1952_);
lean_dec_ref(v_inst_1950_);
v_get_1953_ = lean_ctor_get(v_inst_1951_, 0);
lean_inc(v_get_1953_);
lean_dec_ref(v_inst_1951_);
v___f_1954_ = ((lean_object*)(l_Lake_getLogPos___redArg___closed__0));
v___x_1955_ = lean_apply_4(v_map_1952_, lean_box(0), lean_box(0), v___f_1954_, v_get_1953_);
return v___x_1955_;
}
}
LEAN_EXPORT lean_object* l_Lake_getLogPos(lean_object* v_m_1956_, lean_object* v_inst_1957_, lean_object* v_inst_1958_){
_start:
{
lean_object* v_map_1959_; lean_object* v_get_1960_; lean_object* v___f_1961_; lean_object* v___x_1962_; 
v_map_1959_ = lean_ctor_get(v_inst_1957_, 0);
lean_inc(v_map_1959_);
lean_dec_ref(v_inst_1957_);
v_get_1960_ = lean_ctor_get(v_inst_1958_, 0);
lean_inc(v_get_1960_);
lean_dec_ref(v_inst_1958_);
v___f_1961_ = ((lean_object*)(l_Lake_getLogPos___redArg___closed__0));
v___x_1962_ = lean_apply_4(v_map_1959_, lean_box(0), lean_box(0), v___f_1961_, v_get_1960_);
return v___x_1962_;
}
}
LEAN_EXPORT lean_object* l_Lake_takeLog___redArg___lam__0(lean_object* v_log_1963_){
_start:
{
lean_object* v___x_1964_; lean_object* v___x_1965_; 
v___x_1964_ = ((lean_object*)(l_Lake_Log_empty___closed__0));
v___x_1965_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1965_, 0, v_log_1963_);
lean_ctor_set(v___x_1965_, 1, v___x_1964_);
return v___x_1965_;
}
}
LEAN_EXPORT lean_object* l_Lake_takeLog___redArg(lean_object* v_inst_1967_){
_start:
{
lean_object* v_modifyGet_1968_; lean_object* v___f_1969_; lean_object* v___x_1970_; 
v_modifyGet_1968_ = lean_ctor_get(v_inst_1967_, 2);
lean_inc(v_modifyGet_1968_);
lean_dec_ref(v_inst_1967_);
v___f_1969_ = ((lean_object*)(l_Lake_takeLog___redArg___closed__0));
v___x_1970_ = lean_apply_2(v_modifyGet_1968_, lean_box(0), v___f_1969_);
return v___x_1970_;
}
}
LEAN_EXPORT lean_object* l_Lake_takeLog(lean_object* v_m_1971_, lean_object* v_inst_1972_){
_start:
{
lean_object* v_modifyGet_1973_; lean_object* v___f_1974_; lean_object* v___x_1975_; 
v_modifyGet_1973_ = lean_ctor_get(v_inst_1972_, 2);
lean_inc(v_modifyGet_1973_);
lean_dec_ref(v_inst_1972_);
v___f_1974_ = ((lean_object*)(l_Lake_takeLog___redArg___closed__0));
v___x_1975_ = lean_apply_2(v_modifyGet_1973_, lean_box(0), v___f_1974_);
return v___x_1975_;
}
}
LEAN_EXPORT lean_object* l_Lake_takeLogFrom___redArg___lam__0(lean_object* v_pos_1976_, lean_object* v_log_1977_){
_start:
{
lean_object* v___x_1978_; lean_object* v___x_1979_; lean_object* v___x_1980_; lean_object* v___x_1981_; 
v___x_1978_ = lean_array_get_size(v_log_1977_);
lean_inc(v_pos_1976_);
v___x_1979_ = l_Array_extract___redArg(v_log_1977_, v_pos_1976_, v___x_1978_);
v___x_1980_ = l_Array_shrink___redArg(v_log_1977_, v_pos_1976_);
lean_dec(v_pos_1976_);
v___x_1981_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1981_, 0, v___x_1979_);
lean_ctor_set(v___x_1981_, 1, v___x_1980_);
return v___x_1981_;
}
}
LEAN_EXPORT lean_object* l_Lake_takeLogFrom___redArg(lean_object* v_inst_1982_, lean_object* v_pos_1983_){
_start:
{
lean_object* v_modifyGet_1984_; lean_object* v___f_1985_; lean_object* v___x_1986_; 
v_modifyGet_1984_ = lean_ctor_get(v_inst_1982_, 2);
lean_inc(v_modifyGet_1984_);
lean_dec_ref(v_inst_1982_);
v___f_1985_ = lean_alloc_closure((void*)(l_Lake_takeLogFrom___redArg___lam__0), 2, 1);
lean_closure_set(v___f_1985_, 0, v_pos_1983_);
v___x_1986_ = lean_apply_2(v_modifyGet_1984_, lean_box(0), v___f_1985_);
return v___x_1986_;
}
}
LEAN_EXPORT lean_object* l_Lake_takeLogFrom(lean_object* v_m_1987_, lean_object* v_inst_1988_, lean_object* v_pos_1989_){
_start:
{
lean_object* v_modifyGet_1990_; lean_object* v___f_1991_; lean_object* v___x_1992_; 
v_modifyGet_1990_ = lean_ctor_get(v_inst_1988_, 2);
lean_inc(v_modifyGet_1990_);
lean_dec_ref(v_inst_1988_);
v___f_1991_ = lean_alloc_closure((void*)(l_Lake_takeLogFrom___redArg___lam__0), 2, 1);
lean_closure_set(v___f_1991_, 0, v_pos_1989_);
v___x_1992_ = lean_apply_2(v_modifyGet_1990_, lean_box(0), v___f_1991_);
return v___x_1992_;
}
}
LEAN_EXPORT lean_object* l_Lake_dropLogFrom___redArg___lam__0(lean_object* v_pos_1993_, lean_object* v_s_1994_){
_start:
{
lean_object* v___x_1995_; lean_object* v___x_1996_; lean_object* v___x_1997_; 
v___x_1995_ = lean_box(0);
v___x_1996_ = l_Array_shrink___redArg(v_s_1994_, v_pos_1993_);
v___x_1997_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1997_, 0, v___x_1995_);
lean_ctor_set(v___x_1997_, 1, v___x_1996_);
return v___x_1997_;
}
}
LEAN_EXPORT lean_object* l_Lake_dropLogFrom___redArg___lam__0___boxed(lean_object* v_pos_1998_, lean_object* v_s_1999_){
_start:
{
lean_object* v_res_2000_; 
v_res_2000_ = l_Lake_dropLogFrom___redArg___lam__0(v_pos_1998_, v_s_1999_);
lean_dec(v_pos_1998_);
return v_res_2000_;
}
}
LEAN_EXPORT lean_object* l_Lake_dropLogFrom___redArg(lean_object* v_inst_2001_, lean_object* v_pos_2002_){
_start:
{
lean_object* v_modifyGet_2003_; lean_object* v___f_2004_; lean_object* v___x_2005_; 
v_modifyGet_2003_ = lean_ctor_get(v_inst_2001_, 2);
lean_inc(v_modifyGet_2003_);
lean_dec_ref(v_inst_2001_);
v___f_2004_ = lean_alloc_closure((void*)(l_Lake_dropLogFrom___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_2004_, 0, v_pos_2002_);
v___x_2005_ = lean_apply_2(v_modifyGet_2003_, lean_box(0), v___f_2004_);
return v___x_2005_;
}
}
LEAN_EXPORT lean_object* l_Lake_dropLogFrom(lean_object* v_m_2006_, lean_object* v_inst_2007_, lean_object* v_pos_2008_){
_start:
{
lean_object* v_modifyGet_2009_; lean_object* v___f_2010_; lean_object* v___x_2011_; 
v_modifyGet_2009_ = lean_ctor_get(v_inst_2007_, 2);
lean_inc(v_modifyGet_2009_);
lean_dec_ref(v_inst_2007_);
v___f_2010_ = lean_alloc_closure((void*)(l_Lake_dropLogFrom___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_2010_, 0, v_pos_2008_);
v___x_2011_ = lean_apply_2(v_modifyGet_2009_, lean_box(0), v___f_2010_);
return v___x_2011_;
}
}
LEAN_EXPORT lean_object* l_Lake_extractLog___redArg___lam__1(lean_object* v_iniPos_2012_, lean_object* v_toPure_2013_, lean_object* v_log_2014_){
_start:
{
lean_object* v___x_2015_; lean_object* v___x_2016_; lean_object* v___x_2017_; 
v___x_2015_ = lean_array_get_size(v_log_2014_);
v___x_2016_ = l_Array_extract___redArg(v_log_2014_, v_iniPos_2012_, v___x_2015_);
v___x_2017_ = lean_apply_2(v_toPure_2013_, lean_box(0), v___x_2016_);
return v___x_2017_;
}
}
LEAN_EXPORT lean_object* l_Lake_extractLog___redArg___lam__1___boxed(lean_object* v_iniPos_2018_, lean_object* v_toPure_2019_, lean_object* v_log_2020_){
_start:
{
lean_object* v_res_2021_; 
v_res_2021_ = l_Lake_extractLog___redArg___lam__1(v_iniPos_2018_, v_toPure_2019_, v_log_2020_);
lean_dec_ref(v_log_2020_);
return v_res_2021_;
}
}
LEAN_EXPORT lean_object* l_Lake_extractLog___redArg___lam__0(lean_object* v_toBind_2022_, lean_object* v_get_2023_, lean_object* v___f_2024_, lean_object* v_____r_2025_){
_start:
{
lean_object* v___x_2026_; 
v___x_2026_ = lean_apply_4(v_toBind_2022_, lean_box(0), lean_box(0), v_get_2023_, v___f_2024_);
return v___x_2026_;
}
}
LEAN_EXPORT lean_object* l_Lake_extractLog___redArg___lam__2(lean_object* v_toPure_2027_, lean_object* v_toBind_2028_, lean_object* v_get_2029_, lean_object* v_x_2030_, lean_object* v_iniPos_2031_){
_start:
{
lean_object* v___f_2032_; lean_object* v___f_2033_; lean_object* v___x_2034_; 
v___f_2032_ = lean_alloc_closure((void*)(l_Lake_extractLog___redArg___lam__1___boxed), 3, 2);
lean_closure_set(v___f_2032_, 0, v_iniPos_2031_);
lean_closure_set(v___f_2032_, 1, v_toPure_2027_);
lean_inc(v_toBind_2028_);
v___f_2033_ = lean_alloc_closure((void*)(l_Lake_extractLog___redArg___lam__0), 4, 3);
lean_closure_set(v___f_2033_, 0, v_toBind_2028_);
lean_closure_set(v___f_2033_, 1, v_get_2029_);
lean_closure_set(v___f_2033_, 2, v___f_2032_);
v___x_2034_ = lean_apply_4(v_toBind_2028_, lean_box(0), lean_box(0), v_x_2030_, v___f_2033_);
return v___x_2034_;
}
}
LEAN_EXPORT lean_object* l_Lake_extractLog___redArg(lean_object* v_inst_2035_, lean_object* v_inst_2036_, lean_object* v_x_2037_){
_start:
{
lean_object* v_toApplicative_2038_; lean_object* v_toFunctor_2039_; lean_object* v_toBind_2040_; lean_object* v_toPure_2041_; lean_object* v_map_2042_; lean_object* v_get_2043_; lean_object* v___f_2044_; lean_object* v___f_2045_; lean_object* v___x_2046_; lean_object* v___x_2047_; 
v_toApplicative_2038_ = lean_ctor_get(v_inst_2035_, 0);
lean_inc_ref(v_toApplicative_2038_);
v_toFunctor_2039_ = lean_ctor_get(v_toApplicative_2038_, 0);
lean_inc_ref(v_toFunctor_2039_);
v_toBind_2040_ = lean_ctor_get(v_inst_2035_, 1);
lean_inc_n(v_toBind_2040_, 2);
lean_dec_ref(v_inst_2035_);
v_toPure_2041_ = lean_ctor_get(v_toApplicative_2038_, 1);
lean_inc(v_toPure_2041_);
lean_dec_ref(v_toApplicative_2038_);
v_map_2042_ = lean_ctor_get(v_toFunctor_2039_, 0);
lean_inc(v_map_2042_);
lean_dec_ref(v_toFunctor_2039_);
v_get_2043_ = lean_ctor_get(v_inst_2036_, 0);
lean_inc_n(v_get_2043_, 2);
lean_dec_ref(v_inst_2036_);
v___f_2044_ = ((lean_object*)(l_Lake_getLogPos___redArg___closed__0));
v___f_2045_ = lean_alloc_closure((void*)(l_Lake_extractLog___redArg___lam__2), 5, 4);
lean_closure_set(v___f_2045_, 0, v_toPure_2041_);
lean_closure_set(v___f_2045_, 1, v_toBind_2040_);
lean_closure_set(v___f_2045_, 2, v_get_2043_);
lean_closure_set(v___f_2045_, 3, v_x_2037_);
v___x_2046_ = lean_apply_4(v_map_2042_, lean_box(0), lean_box(0), v___f_2044_, v_get_2043_);
v___x_2047_ = lean_apply_4(v_toBind_2040_, lean_box(0), lean_box(0), v___x_2046_, v___f_2045_);
return v___x_2047_;
}
}
LEAN_EXPORT lean_object* l_Lake_extractLog(lean_object* v_m_2048_, lean_object* v_inst_2049_, lean_object* v_inst_2050_, lean_object* v_x_2051_){
_start:
{
lean_object* v_toApplicative_2052_; lean_object* v_toFunctor_2053_; lean_object* v_toBind_2054_; lean_object* v_toPure_2055_; lean_object* v_map_2056_; lean_object* v_get_2057_; lean_object* v___f_2058_; lean_object* v___f_2059_; lean_object* v___x_2060_; lean_object* v___x_2061_; 
v_toApplicative_2052_ = lean_ctor_get(v_inst_2049_, 0);
lean_inc_ref(v_toApplicative_2052_);
v_toFunctor_2053_ = lean_ctor_get(v_toApplicative_2052_, 0);
lean_inc_ref(v_toFunctor_2053_);
v_toBind_2054_ = lean_ctor_get(v_inst_2049_, 1);
lean_inc_n(v_toBind_2054_, 2);
lean_dec_ref(v_inst_2049_);
v_toPure_2055_ = lean_ctor_get(v_toApplicative_2052_, 1);
lean_inc(v_toPure_2055_);
lean_dec_ref(v_toApplicative_2052_);
v_map_2056_ = lean_ctor_get(v_toFunctor_2053_, 0);
lean_inc(v_map_2056_);
lean_dec_ref(v_toFunctor_2053_);
v_get_2057_ = lean_ctor_get(v_inst_2050_, 0);
lean_inc_n(v_get_2057_, 2);
lean_dec_ref(v_inst_2050_);
v___f_2058_ = ((lean_object*)(l_Lake_getLogPos___redArg___closed__0));
v___f_2059_ = lean_alloc_closure((void*)(l_Lake_extractLog___redArg___lam__2), 5, 4);
lean_closure_set(v___f_2059_, 0, v_toPure_2055_);
lean_closure_set(v___f_2059_, 1, v_toBind_2054_);
lean_closure_set(v___f_2059_, 2, v_get_2057_);
lean_closure_set(v___f_2059_, 3, v_x_2051_);
v___x_2060_ = lean_apply_4(v_map_2056_, lean_box(0), lean_box(0), v___f_2058_, v_get_2057_);
v___x_2061_ = lean_apply_4(v_toBind_2054_, lean_box(0), lean_box(0), v___x_2060_, v___f_2059_);
return v___x_2061_;
}
}
LEAN_EXPORT lean_object* l_Lake_withExtractLog___redArg___lam__1(lean_object* v_iniPos_2062_, lean_object* v_a_2063_, lean_object* v_toPure_2064_, lean_object* v_log_2065_){
_start:
{
lean_object* v___x_2066_; lean_object* v___x_2067_; lean_object* v___x_2068_; lean_object* v___x_2069_; 
v___x_2066_ = lean_array_get_size(v_log_2065_);
v___x_2067_ = l_Array_extract___redArg(v_log_2065_, v_iniPos_2062_, v___x_2066_);
v___x_2068_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2068_, 0, v_a_2063_);
lean_ctor_set(v___x_2068_, 1, v___x_2067_);
v___x_2069_ = lean_apply_2(v_toPure_2064_, lean_box(0), v___x_2068_);
return v___x_2069_;
}
}
LEAN_EXPORT lean_object* l_Lake_withExtractLog___redArg___lam__1___boxed(lean_object* v_iniPos_2070_, lean_object* v_a_2071_, lean_object* v_toPure_2072_, lean_object* v_log_2073_){
_start:
{
lean_object* v_res_2074_; 
v_res_2074_ = l_Lake_withExtractLog___redArg___lam__1(v_iniPos_2070_, v_a_2071_, v_toPure_2072_, v_log_2073_);
lean_dec_ref(v_log_2073_);
return v_res_2074_;
}
}
LEAN_EXPORT lean_object* l_Lake_withExtractLog___redArg___lam__0(lean_object* v_iniPos_2075_, lean_object* v_toPure_2076_, lean_object* v_toBind_2077_, lean_object* v_get_2078_, lean_object* v_a_2079_){
_start:
{
lean_object* v___f_2080_; lean_object* v___x_2081_; 
v___f_2080_ = lean_alloc_closure((void*)(l_Lake_withExtractLog___redArg___lam__1___boxed), 4, 3);
lean_closure_set(v___f_2080_, 0, v_iniPos_2075_);
lean_closure_set(v___f_2080_, 1, v_a_2079_);
lean_closure_set(v___f_2080_, 2, v_toPure_2076_);
v___x_2081_ = lean_apply_4(v_toBind_2077_, lean_box(0), lean_box(0), v_get_2078_, v___f_2080_);
return v___x_2081_;
}
}
LEAN_EXPORT lean_object* l_Lake_withExtractLog___redArg___lam__2(lean_object* v_toPure_2082_, lean_object* v_toBind_2083_, lean_object* v_get_2084_, lean_object* v_x_2085_, lean_object* v_iniPos_2086_){
_start:
{
lean_object* v___f_2087_; lean_object* v___x_2088_; 
lean_inc(v_toBind_2083_);
v___f_2087_ = lean_alloc_closure((void*)(l_Lake_withExtractLog___redArg___lam__0), 5, 4);
lean_closure_set(v___f_2087_, 0, v_iniPos_2086_);
lean_closure_set(v___f_2087_, 1, v_toPure_2082_);
lean_closure_set(v___f_2087_, 2, v_toBind_2083_);
lean_closure_set(v___f_2087_, 3, v_get_2084_);
v___x_2088_ = lean_apply_4(v_toBind_2083_, lean_box(0), lean_box(0), v_x_2085_, v___f_2087_);
return v___x_2088_;
}
}
LEAN_EXPORT lean_object* l_Lake_withExtractLog___redArg(lean_object* v_inst_2089_, lean_object* v_inst_2090_, lean_object* v_x_2091_){
_start:
{
lean_object* v_toApplicative_2092_; lean_object* v_toFunctor_2093_; lean_object* v_toBind_2094_; lean_object* v_toPure_2095_; lean_object* v_map_2096_; lean_object* v_get_2097_; lean_object* v___f_2098_; lean_object* v___f_2099_; lean_object* v___x_2100_; lean_object* v___x_2101_; 
v_toApplicative_2092_ = lean_ctor_get(v_inst_2089_, 0);
lean_inc_ref(v_toApplicative_2092_);
v_toFunctor_2093_ = lean_ctor_get(v_toApplicative_2092_, 0);
lean_inc_ref(v_toFunctor_2093_);
v_toBind_2094_ = lean_ctor_get(v_inst_2089_, 1);
lean_inc_n(v_toBind_2094_, 2);
lean_dec_ref(v_inst_2089_);
v_toPure_2095_ = lean_ctor_get(v_toApplicative_2092_, 1);
lean_inc(v_toPure_2095_);
lean_dec_ref(v_toApplicative_2092_);
v_map_2096_ = lean_ctor_get(v_toFunctor_2093_, 0);
lean_inc(v_map_2096_);
lean_dec_ref(v_toFunctor_2093_);
v_get_2097_ = lean_ctor_get(v_inst_2090_, 0);
lean_inc_n(v_get_2097_, 2);
lean_dec_ref(v_inst_2090_);
v___f_2098_ = ((lean_object*)(l_Lake_getLogPos___redArg___closed__0));
v___f_2099_ = lean_alloc_closure((void*)(l_Lake_withExtractLog___redArg___lam__2), 5, 4);
lean_closure_set(v___f_2099_, 0, v_toPure_2095_);
lean_closure_set(v___f_2099_, 1, v_toBind_2094_);
lean_closure_set(v___f_2099_, 2, v_get_2097_);
lean_closure_set(v___f_2099_, 3, v_x_2091_);
v___x_2100_ = lean_apply_4(v_map_2096_, lean_box(0), lean_box(0), v___f_2098_, v_get_2097_);
v___x_2101_ = lean_apply_4(v_toBind_2094_, lean_box(0), lean_box(0), v___x_2100_, v___f_2099_);
return v___x_2101_;
}
}
LEAN_EXPORT lean_object* l_Lake_withExtractLog(lean_object* v_m_2102_, lean_object* v_00_u03b1_2103_, lean_object* v_inst_2104_, lean_object* v_inst_2105_, lean_object* v_x_2106_){
_start:
{
lean_object* v_toApplicative_2107_; lean_object* v_toFunctor_2108_; lean_object* v_toBind_2109_; lean_object* v_toPure_2110_; lean_object* v_map_2111_; lean_object* v_get_2112_; lean_object* v___f_2113_; lean_object* v___f_2114_; lean_object* v___x_2115_; lean_object* v___x_2116_; 
v_toApplicative_2107_ = lean_ctor_get(v_inst_2104_, 0);
lean_inc_ref(v_toApplicative_2107_);
v_toFunctor_2108_ = lean_ctor_get(v_toApplicative_2107_, 0);
lean_inc_ref(v_toFunctor_2108_);
v_toBind_2109_ = lean_ctor_get(v_inst_2104_, 1);
lean_inc_n(v_toBind_2109_, 2);
lean_dec_ref(v_inst_2104_);
v_toPure_2110_ = lean_ctor_get(v_toApplicative_2107_, 1);
lean_inc(v_toPure_2110_);
lean_dec_ref(v_toApplicative_2107_);
v_map_2111_ = lean_ctor_get(v_toFunctor_2108_, 0);
lean_inc(v_map_2111_);
lean_dec_ref(v_toFunctor_2108_);
v_get_2112_ = lean_ctor_get(v_inst_2105_, 0);
lean_inc_n(v_get_2112_, 2);
lean_dec_ref(v_inst_2105_);
v___f_2113_ = ((lean_object*)(l_Lake_getLogPos___redArg___closed__0));
v___f_2114_ = lean_alloc_closure((void*)(l_Lake_withExtractLog___redArg___lam__2), 5, 4);
lean_closure_set(v___f_2114_, 0, v_toPure_2110_);
lean_closure_set(v___f_2114_, 1, v_toBind_2109_);
lean_closure_set(v___f_2114_, 2, v_get_2112_);
lean_closure_set(v___f_2114_, 3, v_x_2106_);
v___x_2115_ = lean_apply_4(v_map_2111_, lean_box(0), lean_box(0), v___f_2113_, v_get_2112_);
v___x_2116_ = lean_apply_4(v_toBind_2109_, lean_box(0), lean_box(0), v___x_2115_, v___f_2114_);
return v___x_2116_;
}
}
LEAN_EXPORT lean_object* l_Lake_throwIfLogs___redArg___lam__1(lean_object* v_iniPos_2117_, lean_object* v_inst_2118_, lean_object* v_toPure_2119_, lean_object* v_a_2120_, lean_object* v_endPos_2121_){
_start:
{
uint8_t v___x_2122_; 
v___x_2122_ = lean_nat_dec_eq(v_iniPos_2117_, v_endPos_2121_);
if (v___x_2122_ == 0)
{
lean_object* v_throw_2123_; lean_object* v___x_2124_; 
lean_dec(v_a_2120_);
lean_dec(v_toPure_2119_);
v_throw_2123_ = lean_ctor_get(v_inst_2118_, 0);
lean_inc(v_throw_2123_);
lean_dec_ref(v_inst_2118_);
v___x_2124_ = lean_apply_2(v_throw_2123_, lean_box(0), v_iniPos_2117_);
return v___x_2124_;
}
else
{
lean_object* v___x_2125_; 
lean_dec_ref(v_inst_2118_);
lean_dec(v_iniPos_2117_);
v___x_2125_ = lean_apply_2(v_toPure_2119_, lean_box(0), v_a_2120_);
return v___x_2125_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_throwIfLogs___redArg___lam__1___boxed(lean_object* v_iniPos_2126_, lean_object* v_inst_2127_, lean_object* v_toPure_2128_, lean_object* v_a_2129_, lean_object* v_endPos_2130_){
_start:
{
lean_object* v_res_2131_; 
v_res_2131_ = l_Lake_throwIfLogs___redArg___lam__1(v_iniPos_2126_, v_inst_2127_, v_toPure_2128_, v_a_2129_, v_endPos_2130_);
lean_dec(v_endPos_2130_);
return v_res_2131_;
}
}
LEAN_EXPORT lean_object* l_Lake_throwIfLogs___redArg___lam__0(lean_object* v_iniPos_2132_, lean_object* v_inst_2133_, lean_object* v_toPure_2134_, lean_object* v_toBind_2135_, lean_object* v___x_2136_, lean_object* v_a_2137_){
_start:
{
lean_object* v___f_2138_; lean_object* v___x_2139_; 
v___f_2138_ = lean_alloc_closure((void*)(l_Lake_throwIfLogs___redArg___lam__1___boxed), 5, 4);
lean_closure_set(v___f_2138_, 0, v_iniPos_2132_);
lean_closure_set(v___f_2138_, 1, v_inst_2133_);
lean_closure_set(v___f_2138_, 2, v_toPure_2134_);
lean_closure_set(v___f_2138_, 3, v_a_2137_);
v___x_2139_ = lean_apply_4(v_toBind_2135_, lean_box(0), lean_box(0), v___x_2136_, v___f_2138_);
return v___x_2139_;
}
}
LEAN_EXPORT lean_object* l_Lake_throwIfLogs___redArg___lam__2(lean_object* v_inst_2140_, lean_object* v_toPure_2141_, lean_object* v_toBind_2142_, lean_object* v___x_2143_, lean_object* v_x_2144_, lean_object* v_iniPos_2145_){
_start:
{
lean_object* v___f_2146_; lean_object* v___x_2147_; 
lean_inc(v_toBind_2142_);
v___f_2146_ = lean_alloc_closure((void*)(l_Lake_throwIfLogs___redArg___lam__0), 6, 5);
lean_closure_set(v___f_2146_, 0, v_iniPos_2145_);
lean_closure_set(v___f_2146_, 1, v_inst_2140_);
lean_closure_set(v___f_2146_, 2, v_toPure_2141_);
lean_closure_set(v___f_2146_, 3, v_toBind_2142_);
lean_closure_set(v___f_2146_, 4, v___x_2143_);
v___x_2147_ = lean_apply_4(v_toBind_2142_, lean_box(0), lean_box(0), v_x_2144_, v___f_2146_);
return v___x_2147_;
}
}
LEAN_EXPORT lean_object* l_Lake_throwIfLogs___redArg(lean_object* v_inst_2148_, lean_object* v_inst_2149_, lean_object* v_inst_2150_, lean_object* v_x_2151_){
_start:
{
lean_object* v_toApplicative_2152_; lean_object* v_toFunctor_2153_; lean_object* v_toBind_2154_; lean_object* v_toPure_2155_; lean_object* v_map_2156_; lean_object* v_get_2157_; lean_object* v___f_2158_; lean_object* v___x_2159_; lean_object* v___f_2160_; lean_object* v___x_2161_; 
v_toApplicative_2152_ = lean_ctor_get(v_inst_2148_, 0);
lean_inc_ref(v_toApplicative_2152_);
v_toFunctor_2153_ = lean_ctor_get(v_toApplicative_2152_, 0);
lean_inc_ref(v_toFunctor_2153_);
v_toBind_2154_ = lean_ctor_get(v_inst_2148_, 1);
lean_inc_n(v_toBind_2154_, 2);
lean_dec_ref(v_inst_2148_);
v_toPure_2155_ = lean_ctor_get(v_toApplicative_2152_, 1);
lean_inc(v_toPure_2155_);
lean_dec_ref(v_toApplicative_2152_);
v_map_2156_ = lean_ctor_get(v_toFunctor_2153_, 0);
lean_inc(v_map_2156_);
lean_dec_ref(v_toFunctor_2153_);
v_get_2157_ = lean_ctor_get(v_inst_2149_, 0);
lean_inc(v_get_2157_);
lean_dec_ref(v_inst_2149_);
v___f_2158_ = ((lean_object*)(l_Lake_getLogPos___redArg___closed__0));
v___x_2159_ = lean_apply_4(v_map_2156_, lean_box(0), lean_box(0), v___f_2158_, v_get_2157_);
lean_inc(v___x_2159_);
v___f_2160_ = lean_alloc_closure((void*)(l_Lake_throwIfLogs___redArg___lam__2), 6, 5);
lean_closure_set(v___f_2160_, 0, v_inst_2150_);
lean_closure_set(v___f_2160_, 1, v_toPure_2155_);
lean_closure_set(v___f_2160_, 2, v_toBind_2154_);
lean_closure_set(v___f_2160_, 3, v___x_2159_);
lean_closure_set(v___f_2160_, 4, v_x_2151_);
v___x_2161_ = lean_apply_4(v_toBind_2154_, lean_box(0), lean_box(0), v___x_2159_, v___f_2160_);
return v___x_2161_;
}
}
LEAN_EXPORT lean_object* l_Lake_throwIfLogs(lean_object* v_m_2162_, lean_object* v_00_u03b1_2163_, lean_object* v_inst_2164_, lean_object* v_inst_2165_, lean_object* v_inst_2166_, lean_object* v_x_2167_){
_start:
{
lean_object* v_toApplicative_2168_; lean_object* v_toFunctor_2169_; lean_object* v_toBind_2170_; lean_object* v_toPure_2171_; lean_object* v_map_2172_; lean_object* v_get_2173_; lean_object* v___f_2174_; lean_object* v___x_2175_; lean_object* v___f_2176_; lean_object* v___x_2177_; 
v_toApplicative_2168_ = lean_ctor_get(v_inst_2164_, 0);
lean_inc_ref(v_toApplicative_2168_);
v_toFunctor_2169_ = lean_ctor_get(v_toApplicative_2168_, 0);
lean_inc_ref(v_toFunctor_2169_);
v_toBind_2170_ = lean_ctor_get(v_inst_2164_, 1);
lean_inc_n(v_toBind_2170_, 2);
lean_dec_ref(v_inst_2164_);
v_toPure_2171_ = lean_ctor_get(v_toApplicative_2168_, 1);
lean_inc(v_toPure_2171_);
lean_dec_ref(v_toApplicative_2168_);
v_map_2172_ = lean_ctor_get(v_toFunctor_2169_, 0);
lean_inc(v_map_2172_);
lean_dec_ref(v_toFunctor_2169_);
v_get_2173_ = lean_ctor_get(v_inst_2165_, 0);
lean_inc(v_get_2173_);
lean_dec_ref(v_inst_2165_);
v___f_2174_ = ((lean_object*)(l_Lake_getLogPos___redArg___closed__0));
v___x_2175_ = lean_apply_4(v_map_2172_, lean_box(0), lean_box(0), v___f_2174_, v_get_2173_);
lean_inc(v___x_2175_);
v___f_2176_ = lean_alloc_closure((void*)(l_Lake_throwIfLogs___redArg___lam__2), 6, 5);
lean_closure_set(v___f_2176_, 0, v_inst_2166_);
lean_closure_set(v___f_2176_, 1, v_toPure_2171_);
lean_closure_set(v___f_2176_, 2, v_toBind_2170_);
lean_closure_set(v___f_2176_, 3, v___x_2175_);
lean_closure_set(v___f_2176_, 4, v_x_2167_);
v___x_2177_ = lean_apply_4(v_toBind_2170_, lean_box(0), lean_box(0), v___x_2175_, v___f_2176_);
return v___x_2177_;
}
}
LEAN_EXPORT lean_object* l_Lake_withLogErrorPos___redArg___lam__1(lean_object* v_throw_2178_, lean_object* v_iniPos_2179_, lean_object* v_x_2180_){
_start:
{
lean_object* v___x_2181_; 
v___x_2181_ = lean_apply_2(v_throw_2178_, lean_box(0), v_iniPos_2179_);
return v___x_2181_;
}
}
LEAN_EXPORT lean_object* l_Lake_withLogErrorPos___redArg___lam__1___boxed(lean_object* v_throw_2182_, lean_object* v_iniPos_2183_, lean_object* v_x_2184_){
_start:
{
lean_object* v_res_2185_; 
v_res_2185_ = l_Lake_withLogErrorPos___redArg___lam__1(v_throw_2182_, v_iniPos_2183_, v_x_2184_);
lean_dec(v_x_2184_);
return v_res_2185_;
}
}
LEAN_EXPORT lean_object* l_Lake_withLogErrorPos___redArg___lam__0(lean_object* v_inst_2186_, lean_object* v_self_2187_, lean_object* v_iniPos_2188_){
_start:
{
lean_object* v_throw_2189_; lean_object* v_tryCatch_2190_; lean_object* v___f_2191_; lean_object* v___x_2192_; 
v_throw_2189_ = lean_ctor_get(v_inst_2186_, 0);
lean_inc(v_throw_2189_);
v_tryCatch_2190_ = lean_ctor_get(v_inst_2186_, 1);
lean_inc(v_tryCatch_2190_);
lean_dec_ref(v_inst_2186_);
v___f_2191_ = lean_alloc_closure((void*)(l_Lake_withLogErrorPos___redArg___lam__1___boxed), 3, 2);
lean_closure_set(v___f_2191_, 0, v_throw_2189_);
lean_closure_set(v___f_2191_, 1, v_iniPos_2188_);
v___x_2192_ = lean_apply_3(v_tryCatch_2190_, lean_box(0), v_self_2187_, v___f_2191_);
return v___x_2192_;
}
}
LEAN_EXPORT lean_object* l_Lake_withLogErrorPos___redArg(lean_object* v_inst_2193_, lean_object* v_inst_2194_, lean_object* v_inst_2195_, lean_object* v_self_2196_){
_start:
{
lean_object* v_toApplicative_2197_; lean_object* v_toFunctor_2198_; lean_object* v_toBind_2199_; lean_object* v_map_2200_; lean_object* v_get_2201_; lean_object* v___f_2202_; lean_object* v___f_2203_; lean_object* v___x_2204_; lean_object* v___x_2205_; 
v_toApplicative_2197_ = lean_ctor_get(v_inst_2193_, 0);
v_toFunctor_2198_ = lean_ctor_get(v_toApplicative_2197_, 0);
lean_inc_ref(v_toFunctor_2198_);
v_toBind_2199_ = lean_ctor_get(v_inst_2193_, 1);
lean_inc(v_toBind_2199_);
lean_dec_ref(v_inst_2193_);
v_map_2200_ = lean_ctor_get(v_toFunctor_2198_, 0);
lean_inc(v_map_2200_);
lean_dec_ref(v_toFunctor_2198_);
v_get_2201_ = lean_ctor_get(v_inst_2194_, 0);
lean_inc(v_get_2201_);
lean_dec_ref(v_inst_2194_);
v___f_2202_ = ((lean_object*)(l_Lake_getLogPos___redArg___closed__0));
v___f_2203_ = lean_alloc_closure((void*)(l_Lake_withLogErrorPos___redArg___lam__0), 3, 2);
lean_closure_set(v___f_2203_, 0, v_inst_2195_);
lean_closure_set(v___f_2203_, 1, v_self_2196_);
v___x_2204_ = lean_apply_4(v_map_2200_, lean_box(0), lean_box(0), v___f_2202_, v_get_2201_);
v___x_2205_ = lean_apply_4(v_toBind_2199_, lean_box(0), lean_box(0), v___x_2204_, v___f_2203_);
return v___x_2205_;
}
}
LEAN_EXPORT lean_object* l_Lake_withLogErrorPos(lean_object* v_m_2206_, lean_object* v_00_u03b1_2207_, lean_object* v_inst_2208_, lean_object* v_inst_2209_, lean_object* v_inst_2210_, lean_object* v_self_2211_){
_start:
{
lean_object* v_toApplicative_2212_; lean_object* v_toFunctor_2213_; lean_object* v_toBind_2214_; lean_object* v_map_2215_; lean_object* v_get_2216_; lean_object* v___f_2217_; lean_object* v___f_2218_; lean_object* v___x_2219_; lean_object* v___x_2220_; 
v_toApplicative_2212_ = lean_ctor_get(v_inst_2208_, 0);
v_toFunctor_2213_ = lean_ctor_get(v_toApplicative_2212_, 0);
lean_inc_ref(v_toFunctor_2213_);
v_toBind_2214_ = lean_ctor_get(v_inst_2208_, 1);
lean_inc(v_toBind_2214_);
lean_dec_ref(v_inst_2208_);
v_map_2215_ = lean_ctor_get(v_toFunctor_2213_, 0);
lean_inc(v_map_2215_);
lean_dec_ref(v_toFunctor_2213_);
v_get_2216_ = lean_ctor_get(v_inst_2209_, 0);
lean_inc(v_get_2216_);
lean_dec_ref(v_inst_2209_);
v___f_2217_ = ((lean_object*)(l_Lake_getLogPos___redArg___closed__0));
v___f_2218_ = lean_alloc_closure((void*)(l_Lake_withLogErrorPos___redArg___lam__0), 3, 2);
lean_closure_set(v___f_2218_, 0, v_inst_2210_);
lean_closure_set(v___f_2218_, 1, v_self_2211_);
v___x_2219_ = lean_apply_4(v_map_2215_, lean_box(0), lean_box(0), v___f_2217_, v_get_2216_);
v___x_2220_ = lean_apply_4(v_toBind_2214_, lean_box(0), lean_box(0), v___x_2219_, v___f_2218_);
return v___x_2220_;
}
}
LEAN_EXPORT lean_object* l_Lake_errorWithLog___redArg___lam__1(lean_object* v_toPure_2221_, lean_object* v_x_2222_){
_start:
{
lean_object* v___x_2223_; lean_object* v___x_2224_; 
v___x_2223_ = lean_box(0);
v___x_2224_ = lean_apply_2(v_toPure_2221_, lean_box(0), v___x_2223_);
return v___x_2224_;
}
}
LEAN_EXPORT lean_object* l_Lake_errorWithLog___redArg___lam__1___boxed(lean_object* v_toPure_2225_, lean_object* v_x_2226_){
_start:
{
lean_object* v_res_2227_; 
v_res_2227_ = l_Lake_errorWithLog___redArg___lam__1(v_toPure_2225_, v_x_2226_);
lean_dec(v_x_2226_);
return v_res_2227_;
}
}
LEAN_EXPORT lean_object* l_Lake_errorWithLog___redArg___lam__0(lean_object* v_throw_2228_, lean_object* v_iniPos_2229_, lean_object* v_____r_2230_){
_start:
{
lean_object* v___x_2231_; 
v___x_2231_ = lean_apply_2(v_throw_2228_, lean_box(0), v_iniPos_2229_);
return v___x_2231_;
}
}
LEAN_EXPORT lean_object* l_Lake_errorWithLog___redArg___lam__2(lean_object* v_inst_2232_, lean_object* v_self_2233_, lean_object* v___f_2234_, lean_object* v_toBind_2235_, lean_object* v_iniPos_2236_){
_start:
{
lean_object* v_throw_2237_; lean_object* v_tryCatch_2238_; lean_object* v___f_2239_; lean_object* v___x_2240_; lean_object* v___x_2241_; 
v_throw_2237_ = lean_ctor_get(v_inst_2232_, 0);
lean_inc(v_throw_2237_);
v_tryCatch_2238_ = lean_ctor_get(v_inst_2232_, 1);
lean_inc(v_tryCatch_2238_);
lean_dec_ref(v_inst_2232_);
v___f_2239_ = lean_alloc_closure((void*)(l_Lake_errorWithLog___redArg___lam__0), 3, 2);
lean_closure_set(v___f_2239_, 0, v_throw_2237_);
lean_closure_set(v___f_2239_, 1, v_iniPos_2236_);
v___x_2240_ = lean_apply_3(v_tryCatch_2238_, lean_box(0), v_self_2233_, v___f_2234_);
v___x_2241_ = lean_apply_4(v_toBind_2235_, lean_box(0), lean_box(0), v___x_2240_, v___f_2239_);
return v___x_2241_;
}
}
LEAN_EXPORT lean_object* l_Lake_errorWithLog___redArg(lean_object* v_inst_2242_, lean_object* v_inst_2243_, lean_object* v_inst_2244_, lean_object* v_self_2245_){
_start:
{
lean_object* v_toApplicative_2246_; lean_object* v_toFunctor_2247_; lean_object* v_toBind_2248_; lean_object* v_toPure_2249_; lean_object* v_map_2250_; lean_object* v_get_2251_; lean_object* v___f_2252_; lean_object* v___f_2253_; lean_object* v___f_2254_; lean_object* v___x_2255_; lean_object* v___x_2256_; 
v_toApplicative_2246_ = lean_ctor_get(v_inst_2242_, 0);
lean_inc_ref(v_toApplicative_2246_);
v_toFunctor_2247_ = lean_ctor_get(v_toApplicative_2246_, 0);
lean_inc_ref(v_toFunctor_2247_);
v_toBind_2248_ = lean_ctor_get(v_inst_2242_, 1);
lean_inc_n(v_toBind_2248_, 2);
lean_dec_ref(v_inst_2242_);
v_toPure_2249_ = lean_ctor_get(v_toApplicative_2246_, 1);
lean_inc(v_toPure_2249_);
lean_dec_ref(v_toApplicative_2246_);
v_map_2250_ = lean_ctor_get(v_toFunctor_2247_, 0);
lean_inc(v_map_2250_);
lean_dec_ref(v_toFunctor_2247_);
v_get_2251_ = lean_ctor_get(v_inst_2243_, 0);
lean_inc(v_get_2251_);
lean_dec_ref(v_inst_2243_);
v___f_2252_ = ((lean_object*)(l_Lake_getLogPos___redArg___closed__0));
v___f_2253_ = lean_alloc_closure((void*)(l_Lake_errorWithLog___redArg___lam__1___boxed), 2, 1);
lean_closure_set(v___f_2253_, 0, v_toPure_2249_);
v___f_2254_ = lean_alloc_closure((void*)(l_Lake_errorWithLog___redArg___lam__2), 5, 4);
lean_closure_set(v___f_2254_, 0, v_inst_2244_);
lean_closure_set(v___f_2254_, 1, v_self_2245_);
lean_closure_set(v___f_2254_, 2, v___f_2253_);
lean_closure_set(v___f_2254_, 3, v_toBind_2248_);
v___x_2255_ = lean_apply_4(v_map_2250_, lean_box(0), lean_box(0), v___f_2252_, v_get_2251_);
v___x_2256_ = lean_apply_4(v_toBind_2248_, lean_box(0), lean_box(0), v___x_2255_, v___f_2254_);
return v___x_2256_;
}
}
LEAN_EXPORT lean_object* l_Lake_errorWithLog(lean_object* v_m_2257_, lean_object* v_00_u03b2_2258_, lean_object* v_inst_2259_, lean_object* v_inst_2260_, lean_object* v_inst_2261_, lean_object* v_self_2262_){
_start:
{
lean_object* v_toApplicative_2263_; lean_object* v_toFunctor_2264_; lean_object* v_toBind_2265_; lean_object* v_toPure_2266_; lean_object* v_map_2267_; lean_object* v_get_2268_; lean_object* v___f_2269_; lean_object* v___f_2270_; lean_object* v___f_2271_; lean_object* v___x_2272_; lean_object* v___x_2273_; 
v_toApplicative_2263_ = lean_ctor_get(v_inst_2259_, 0);
lean_inc_ref(v_toApplicative_2263_);
v_toFunctor_2264_ = lean_ctor_get(v_toApplicative_2263_, 0);
lean_inc_ref(v_toFunctor_2264_);
v_toBind_2265_ = lean_ctor_get(v_inst_2259_, 1);
lean_inc_n(v_toBind_2265_, 2);
lean_dec_ref(v_inst_2259_);
v_toPure_2266_ = lean_ctor_get(v_toApplicative_2263_, 1);
lean_inc(v_toPure_2266_);
lean_dec_ref(v_toApplicative_2263_);
v_map_2267_ = lean_ctor_get(v_toFunctor_2264_, 0);
lean_inc(v_map_2267_);
lean_dec_ref(v_toFunctor_2264_);
v_get_2268_ = lean_ctor_get(v_inst_2260_, 0);
lean_inc(v_get_2268_);
lean_dec_ref(v_inst_2260_);
v___f_2269_ = ((lean_object*)(l_Lake_getLogPos___redArg___closed__0));
v___f_2270_ = lean_alloc_closure((void*)(l_Lake_errorWithLog___redArg___lam__1___boxed), 2, 1);
lean_closure_set(v___f_2270_, 0, v_toPure_2266_);
v___f_2271_ = lean_alloc_closure((void*)(l_Lake_errorWithLog___redArg___lam__2), 5, 4);
lean_closure_set(v___f_2271_, 0, v_inst_2261_);
lean_closure_set(v___f_2271_, 1, v_self_2262_);
lean_closure_set(v___f_2271_, 2, v___f_2270_);
lean_closure_set(v___f_2271_, 3, v_toBind_2265_);
v___x_2272_ = lean_apply_4(v_map_2267_, lean_box(0), lean_box(0), v___f_2269_, v_get_2268_);
v___x_2273_ = lean_apply_4(v_toBind_2265_, lean_box(0), lean_box(0), v___x_2272_, v___f_2271_);
return v___x_2273_;
}
}
LEAN_EXPORT lean_object* l_Lake_withLoggedIO___redArg___lam__0(lean_object* v_x_2274_){
_start:
{
lean_object* v_fst_2275_; 
v_fst_2275_ = lean_ctor_get(v_x_2274_, 0);
lean_inc(v_fst_2275_);
return v_fst_2275_;
}
}
LEAN_EXPORT lean_object* l_Lake_withLoggedIO___redArg___lam__0___boxed(lean_object* v_x_2276_){
_start:
{
lean_object* v_res_2277_; 
v_res_2277_ = l_Lake_withLoggedIO___redArg___lam__0(v_x_2276_);
lean_dec_ref(v_x_2276_);
return v_res_2277_;
}
}
LEAN_EXPORT lean_object* l_Lake_withLoggedIO___redArg___lam__1(lean_object* v_buf_2278_){
_start:
{
lean_object* v___x_2280_; 
v___x_2280_ = lean_st_ref_get(v_buf_2278_);
return v___x_2280_;
}
}
LEAN_EXPORT lean_object* l_Lake_withLoggedIO___redArg___lam__1___boxed(lean_object* v_buf_2281_, lean_object* v___y_2282_){
_start:
{
lean_object* v_res_2283_; 
v_res_2283_ = l_Lake_withLoggedIO___redArg___lam__1(v_buf_2281_);
lean_dec(v_buf_2281_);
return v_res_2283_;
}
}
LEAN_EXPORT lean_object* l_Lake_withLoggedIO___redArg___lam__2(lean_object* v_toPure_2284_, lean_object* v_a_2285_, lean_object* v_____r_2286_){
_start:
{
lean_object* v___x_2287_; 
v___x_2287_ = lean_apply_2(v_toPure_2284_, lean_box(0), v_a_2285_);
return v___x_2287_;
}
}
static lean_object* _init_l_Lake_withLoggedIO___redArg___lam__3___closed__4(void){
_start:
{
lean_object* v___x_2292_; lean_object* v___x_2293_; lean_object* v___x_2294_; lean_object* v___x_2295_; lean_object* v___x_2296_; lean_object* v___x_2297_; 
v___x_2292_ = ((lean_object*)(l_Lake_withLoggedIO___redArg___lam__3___closed__3));
v___x_2293_ = lean_unsigned_to_nat(46u);
v___x_2294_ = lean_unsigned_to_nat(193u);
v___x_2295_ = ((lean_object*)(l_Lake_withLoggedIO___redArg___lam__3___closed__2));
v___x_2296_ = ((lean_object*)(l_Lake_withLoggedIO___redArg___lam__3___closed__1));
v___x_2297_ = l_mkPanicMessageWithDecl(v___x_2296_, v___x_2295_, v___x_2294_, v___x_2293_, v___x_2292_);
return v___x_2297_;
}
}
LEAN_EXPORT lean_object* l_Lake_withLoggedIO___redArg___lam__3(lean_object* v___x_2298_, lean_object* v_inst_2299_, lean_object* v_toBind_2300_, lean_object* v___f_2301_, lean_object* v_toPure_2302_, lean_object* v_a_2303_, lean_object* v_buf_2304_){
_start:
{
lean_object* v_data_2305_; lean_object* v___y_2307_; uint8_t v___x_2320_; 
v_data_2305_ = lean_ctor_get(v_buf_2304_, 0);
lean_inc_ref(v_data_2305_);
lean_dec_ref(v_buf_2304_);
v___x_2320_ = lean_string_validate_utf8(v_data_2305_);
if (v___x_2320_ == 0)
{
lean_object* v___x_2321_; lean_object* v___x_2322_; lean_object* v___x_2323_; 
lean_dec_ref(v_data_2305_);
v___x_2321_ = ((lean_object*)(l_Lake_instInhabitedLogEntry_default___closed__0));
v___x_2322_ = lean_obj_once(&l_Lake_withLoggedIO___redArg___lam__3___closed__4, &l_Lake_withLoggedIO___redArg___lam__3___closed__4_once, _init_l_Lake_withLoggedIO___redArg___lam__3___closed__4);
v___x_2323_ = l_panic___redArg(v___x_2321_, v___x_2322_);
v___y_2307_ = v___x_2323_;
goto v___jp_2306_;
}
else
{
lean_object* v___x_2324_; 
v___x_2324_ = lean_string_from_utf8_unchecked(v_data_2305_);
v___y_2307_ = v___x_2324_;
goto v___jp_2306_;
}
v___jp_2306_:
{
lean_object* v___x_2308_; uint8_t v___x_2309_; 
v___x_2308_ = lean_string_utf8_byte_size(v___y_2307_);
v___x_2309_ = lean_nat_dec_eq(v___x_2308_, v___x_2298_);
if (v___x_2309_ == 0)
{
lean_object* v___x_2310_; lean_object* v___x_2311_; lean_object* v___x_2312_; lean_object* v___x_2313_; lean_object* v___x_2314_; uint8_t v___x_2315_; lean_object* v___x_2316_; lean_object* v___x_2317_; lean_object* v___x_2318_; 
lean_dec(v_a_2303_);
lean_dec(v_toPure_2302_);
v___x_2310_ = ((lean_object*)(l_Lake_withLoggedIO___redArg___lam__3___closed__0));
v___x_2311_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2311_, 0, v___y_2307_);
lean_ctor_set(v___x_2311_, 1, v___x_2298_);
lean_ctor_set(v___x_2311_, 2, v___x_2308_);
v___x_2312_ = l_String_Slice_trimAscii(v___x_2311_);
v___x_2313_ = l_String_Slice_toString(v___x_2312_);
lean_dec_ref(v___x_2312_);
v___x_2314_ = lean_string_append(v___x_2310_, v___x_2313_);
lean_dec_ref(v___x_2313_);
v___x_2315_ = 1;
v___x_2316_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2316_, 0, v___x_2314_);
lean_ctor_set_uint8(v___x_2316_, sizeof(void*)*1, v___x_2315_);
v___x_2317_ = lean_apply_1(v_inst_2299_, v___x_2316_);
v___x_2318_ = lean_apply_4(v_toBind_2300_, lean_box(0), lean_box(0), v___x_2317_, v___f_2301_);
return v___x_2318_;
}
else
{
lean_object* v___x_2319_; 
lean_dec_ref(v___y_2307_);
lean_dec(v___f_2301_);
lean_dec(v_toBind_2300_);
lean_dec(v_inst_2299_);
lean_dec(v___x_2298_);
v___x_2319_ = lean_apply_2(v_toPure_2302_, lean_box(0), v_a_2303_);
return v___x_2319_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_withLoggedIO___redArg___lam__4(lean_object* v_toPure_2325_, lean_object* v___x_2326_, lean_object* v_inst_2327_, lean_object* v_toBind_2328_, lean_object* v_inst_2329_, lean_object* v___f_2330_, lean_object* v_a_2331_){
_start:
{
lean_object* v___f_2332_; lean_object* v___f_2333_; lean_object* v___x_2334_; lean_object* v___x_2335_; 
lean_inc(v_a_2331_);
lean_inc(v_toPure_2325_);
v___f_2332_ = lean_alloc_closure((void*)(l_Lake_withLoggedIO___redArg___lam__2), 3, 2);
lean_closure_set(v___f_2332_, 0, v_toPure_2325_);
lean_closure_set(v___f_2332_, 1, v_a_2331_);
lean_inc(v_toBind_2328_);
v___f_2333_ = lean_alloc_closure((void*)(l_Lake_withLoggedIO___redArg___lam__3), 7, 6);
lean_closure_set(v___f_2333_, 0, v___x_2326_);
lean_closure_set(v___f_2333_, 1, v_inst_2327_);
lean_closure_set(v___f_2333_, 2, v_toBind_2328_);
lean_closure_set(v___f_2333_, 3, v___f_2332_);
lean_closure_set(v___f_2333_, 4, v_toPure_2325_);
lean_closure_set(v___f_2333_, 5, v_a_2331_);
v___x_2334_ = lean_apply_2(v_inst_2329_, lean_box(0), v___f_2330_);
v___x_2335_ = lean_apply_4(v_toBind_2328_, lean_box(0), lean_box(0), v___x_2334_, v___f_2333_);
return v___x_2335_;
}
}
LEAN_EXPORT lean_object* l_Lake_withLoggedIO___redArg___lam__5(lean_object* v_stderr_2336_, lean_object* v_inst_2337_, lean_object* v_mapConst_2338_, lean_object* v_____r_2339_){
_start:
{
lean_object* v___x_2340_; lean_object* v___x_2341_; lean_object* v___x_2342_; lean_object* v___x_2343_; 
v___x_2340_ = lean_alloc_closure((void*)(l_IO_setStderr___boxed), 2, 1);
lean_closure_set(v___x_2340_, 0, v_stderr_2336_);
v___x_2341_ = lean_apply_2(v_inst_2337_, lean_box(0), v___x_2340_);
v___x_2342_ = lean_box(0);
v___x_2343_ = lean_apply_4(v_mapConst_2338_, lean_box(0), lean_box(0), v___x_2342_, v___x_2341_);
return v___x_2343_;
}
}
LEAN_EXPORT lean_object* l_Lake_withLoggedIO___redArg___lam__6(lean_object* v___x_2344_, lean_object* v_x_2345_){
_start:
{
lean_inc(v___x_2344_);
return v___x_2344_;
}
}
LEAN_EXPORT lean_object* l_Lake_withLoggedIO___redArg___lam__6___boxed(lean_object* v___x_2346_, lean_object* v_x_2347_){
_start:
{
lean_object* v_res_2348_; 
v_res_2348_ = l_Lake_withLoggedIO___redArg___lam__6(v___x_2346_, v_x_2347_);
lean_dec(v_x_2347_);
lean_dec(v___x_2346_);
return v_res_2348_;
}
}
LEAN_EXPORT lean_object* l_Lake_withLoggedIO___redArg___lam__7(lean_object* v_toFunctor_2349_, lean_object* v_inst_2350_, lean_object* v_stdout_2351_, lean_object* v_toBind_2352_, lean_object* v_inst_2353_, lean_object* v_x_2354_, lean_object* v___f_2355_, lean_object* v___f_2356_, lean_object* v_stderr_2357_){
_start:
{
lean_object* v_map_2358_; lean_object* v_mapConst_2359_; lean_object* v___f_2360_; lean_object* v___x_2361_; lean_object* v___x_2362_; lean_object* v___x_2363_; lean_object* v___x_2364_; lean_object* v___x_2365_; lean_object* v___f_2366_; lean_object* v_y_2367_; lean_object* v___x_2368_; lean_object* v___x_2369_; 
v_map_2358_ = lean_ctor_get(v_toFunctor_2349_, 0);
lean_inc(v_map_2358_);
v_mapConst_2359_ = lean_ctor_get(v_toFunctor_2349_, 1);
lean_inc_n(v_mapConst_2359_, 2);
lean_dec_ref(v_toFunctor_2349_);
lean_inc(v_inst_2350_);
v___f_2360_ = lean_alloc_closure((void*)(l_Lake_withLoggedIO___redArg___lam__5), 4, 3);
lean_closure_set(v___f_2360_, 0, v_stderr_2357_);
lean_closure_set(v___f_2360_, 1, v_inst_2350_);
lean_closure_set(v___f_2360_, 2, v_mapConst_2359_);
v___x_2361_ = lean_alloc_closure((void*)(l_IO_setStdout___boxed), 2, 1);
lean_closure_set(v___x_2361_, 0, v_stdout_2351_);
v___x_2362_ = lean_apply_2(v_inst_2350_, lean_box(0), v___x_2361_);
v___x_2363_ = lean_box(0);
v___x_2364_ = lean_apply_4(v_mapConst_2359_, lean_box(0), lean_box(0), v___x_2363_, v___x_2362_);
lean_inc(v_toBind_2352_);
v___x_2365_ = lean_apply_4(v_toBind_2352_, lean_box(0), lean_box(0), v___x_2364_, v___f_2360_);
v___f_2366_ = lean_alloc_closure((void*)(l_Lake_withLoggedIO___redArg___lam__6___boxed), 2, 1);
lean_closure_set(v___f_2366_, 0, v___x_2365_);
v_y_2367_ = lean_apply_4(v_inst_2353_, lean_box(0), lean_box(0), v_x_2354_, v___f_2366_);
v___x_2368_ = lean_apply_4(v_map_2358_, lean_box(0), lean_box(0), v___f_2355_, v_y_2367_);
v___x_2369_ = lean_apply_4(v_toBind_2352_, lean_box(0), lean_box(0), v___x_2368_, v___f_2356_);
return v___x_2369_;
}
}
LEAN_EXPORT lean_object* l_Lake_withLoggedIO___redArg___lam__8(lean_object* v_toFunctor_2370_, lean_object* v_inst_2371_, lean_object* v_toBind_2372_, lean_object* v_inst_2373_, lean_object* v_x_2374_, lean_object* v___f_2375_, lean_object* v___f_2376_, lean_object* v___x_2377_, lean_object* v_stdout_2378_){
_start:
{
lean_object* v___f_2379_; lean_object* v___x_2380_; lean_object* v___x_2381_; lean_object* v___x_2382_; 
lean_inc(v_toBind_2372_);
lean_inc(v_inst_2371_);
v___f_2379_ = lean_alloc_closure((void*)(l_Lake_withLoggedIO___redArg___lam__7), 9, 8);
lean_closure_set(v___f_2379_, 0, v_toFunctor_2370_);
lean_closure_set(v___f_2379_, 1, v_inst_2371_);
lean_closure_set(v___f_2379_, 2, v_stdout_2378_);
lean_closure_set(v___f_2379_, 3, v_toBind_2372_);
lean_closure_set(v___f_2379_, 4, v_inst_2373_);
lean_closure_set(v___f_2379_, 5, v_x_2374_);
lean_closure_set(v___f_2379_, 6, v___f_2375_);
lean_closure_set(v___f_2379_, 7, v___f_2376_);
v___x_2380_ = lean_alloc_closure((void*)(l_IO_setStderr___boxed), 2, 1);
lean_closure_set(v___x_2380_, 0, v___x_2377_);
v___x_2381_ = lean_apply_2(v_inst_2371_, lean_box(0), v___x_2380_);
v___x_2382_ = lean_apply_4(v_toBind_2372_, lean_box(0), lean_box(0), v___x_2381_, v___f_2379_);
return v___x_2382_;
}
}
LEAN_EXPORT lean_object* l_Lake_withLoggedIO___redArg___lam__9(lean_object* v_toPure_2383_, lean_object* v___x_2384_, lean_object* v_inst_2385_, lean_object* v_toBind_2386_, lean_object* v_inst_2387_, lean_object* v_toFunctor_2388_, lean_object* v_inst_2389_, lean_object* v_x_2390_, lean_object* v___f_2391_, lean_object* v_buf_2392_){
_start:
{
lean_object* v___f_2393_; lean_object* v___f_2394_; lean_object* v___x_2395_; lean_object* v___f_2396_; lean_object* v___x_2397_; lean_object* v___x_2398_; lean_object* v___x_2399_; 
lean_inc(v_buf_2392_);
v___f_2393_ = lean_alloc_closure((void*)(l_Lake_withLoggedIO___redArg___lam__1___boxed), 2, 1);
lean_closure_set(v___f_2393_, 0, v_buf_2392_);
lean_inc_n(v_inst_2387_, 2);
lean_inc_n(v_toBind_2386_, 2);
v___f_2394_ = lean_alloc_closure((void*)(l_Lake_withLoggedIO___redArg___lam__4), 7, 6);
lean_closure_set(v___f_2394_, 0, v_toPure_2383_);
lean_closure_set(v___f_2394_, 1, v___x_2384_);
lean_closure_set(v___f_2394_, 2, v_inst_2385_);
lean_closure_set(v___f_2394_, 3, v_toBind_2386_);
lean_closure_set(v___f_2394_, 4, v_inst_2387_);
lean_closure_set(v___f_2394_, 5, v___f_2393_);
v___x_2395_ = l_IO_FS_Stream_ofBuffer(v_buf_2392_);
lean_inc_ref(v___x_2395_);
v___f_2396_ = lean_alloc_closure((void*)(l_Lake_withLoggedIO___redArg___lam__8), 9, 8);
lean_closure_set(v___f_2396_, 0, v_toFunctor_2388_);
lean_closure_set(v___f_2396_, 1, v_inst_2387_);
lean_closure_set(v___f_2396_, 2, v_toBind_2386_);
lean_closure_set(v___f_2396_, 3, v_inst_2389_);
lean_closure_set(v___f_2396_, 4, v_x_2390_);
lean_closure_set(v___f_2396_, 5, v___f_2391_);
lean_closure_set(v___f_2396_, 6, v___f_2394_);
lean_closure_set(v___f_2396_, 7, v___x_2395_);
v___x_2397_ = lean_alloc_closure((void*)(l_IO_setStdout___boxed), 2, 1);
lean_closure_set(v___x_2397_, 0, v___x_2395_);
v___x_2398_ = lean_apply_2(v_inst_2387_, lean_box(0), v___x_2397_);
v___x_2399_ = lean_apply_4(v_toBind_2386_, lean_box(0), lean_box(0), v___x_2398_, v___f_2396_);
return v___x_2399_;
}
}
static lean_object* _init_l_Lake_withLoggedIO___redArg___closed__1(void){
_start:
{
lean_object* v___x_2401_; lean_object* v___x_2402_; lean_object* v___x_2403_; 
v___x_2401_ = lean_unsigned_to_nat(0u);
v___x_2402_ = l_ByteArray_empty;
v___x_2403_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2403_, 0, v___x_2402_);
lean_ctor_set(v___x_2403_, 1, v___x_2401_);
return v___x_2403_;
}
}
static lean_object* _init_l_Lake_withLoggedIO___redArg___closed__2(void){
_start:
{
lean_object* v___x_2404_; lean_object* v___x_2405_; 
v___x_2404_ = lean_obj_once(&l_Lake_withLoggedIO___redArg___closed__1, &l_Lake_withLoggedIO___redArg___closed__1_once, _init_l_Lake_withLoggedIO___redArg___closed__1);
v___x_2405_ = lean_alloc_closure((void*)(l_IO_mkRef___boxed), 3, 2);
lean_closure_set(v___x_2405_, 0, lean_box(0));
lean_closure_set(v___x_2405_, 1, v___x_2404_);
return v___x_2405_;
}
}
LEAN_EXPORT lean_object* l_Lake_withLoggedIO___redArg(lean_object* v_inst_2406_, lean_object* v_inst_2407_, lean_object* v_inst_2408_, lean_object* v_inst_2409_, lean_object* v_x_2410_){
_start:
{
lean_object* v_toApplicative_2411_; lean_object* v_toBind_2412_; lean_object* v_toFunctor_2413_; lean_object* v_toPure_2414_; lean_object* v___f_2415_; lean_object* v___x_2416_; lean_object* v___x_2417_; lean_object* v___x_2418_; lean_object* v___f_2419_; lean_object* v___x_2420_; 
v_toApplicative_2411_ = lean_ctor_get(v_inst_2406_, 0);
lean_inc_ref(v_toApplicative_2411_);
v_toBind_2412_ = lean_ctor_get(v_inst_2406_, 1);
lean_inc_n(v_toBind_2412_, 2);
lean_dec_ref(v_inst_2406_);
v_toFunctor_2413_ = lean_ctor_get(v_toApplicative_2411_, 0);
lean_inc_ref(v_toFunctor_2413_);
v_toPure_2414_ = lean_ctor_get(v_toApplicative_2411_, 1);
lean_inc(v_toPure_2414_);
lean_dec_ref(v_toApplicative_2411_);
v___f_2415_ = ((lean_object*)(l_Lake_withLoggedIO___redArg___closed__0));
v___x_2416_ = lean_unsigned_to_nat(0u);
v___x_2417_ = lean_obj_once(&l_Lake_withLoggedIO___redArg___closed__2, &l_Lake_withLoggedIO___redArg___closed__2_once, _init_l_Lake_withLoggedIO___redArg___closed__2);
lean_inc(v_inst_2407_);
v___x_2418_ = lean_apply_2(v_inst_2407_, lean_box(0), v___x_2417_);
v___f_2419_ = lean_alloc_closure((void*)(l_Lake_withLoggedIO___redArg___lam__9), 10, 9);
lean_closure_set(v___f_2419_, 0, v_toPure_2414_);
lean_closure_set(v___f_2419_, 1, v___x_2416_);
lean_closure_set(v___f_2419_, 2, v_inst_2408_);
lean_closure_set(v___f_2419_, 3, v_toBind_2412_);
lean_closure_set(v___f_2419_, 4, v_inst_2407_);
lean_closure_set(v___f_2419_, 5, v_toFunctor_2413_);
lean_closure_set(v___f_2419_, 6, v_inst_2409_);
lean_closure_set(v___f_2419_, 7, v_x_2410_);
lean_closure_set(v___f_2419_, 8, v___f_2415_);
v___x_2420_ = lean_apply_4(v_toBind_2412_, lean_box(0), lean_box(0), v___x_2418_, v___f_2419_);
return v___x_2420_;
}
}
LEAN_EXPORT lean_object* l_Lake_withLoggedIO(lean_object* v_m_2421_, lean_object* v_00_u03b1_2422_, lean_object* v_inst_2423_, lean_object* v_inst_2424_, lean_object* v_inst_2425_, lean_object* v_inst_2426_, lean_object* v_x_2427_){
_start:
{
lean_object* v_toApplicative_2428_; lean_object* v_toBind_2429_; lean_object* v_toFunctor_2430_; lean_object* v_toPure_2431_; lean_object* v___f_2432_; lean_object* v___x_2433_; lean_object* v___x_2434_; lean_object* v___x_2435_; lean_object* v___f_2436_; lean_object* v___x_2437_; 
v_toApplicative_2428_ = lean_ctor_get(v_inst_2423_, 0);
lean_inc_ref(v_toApplicative_2428_);
v_toBind_2429_ = lean_ctor_get(v_inst_2423_, 1);
lean_inc_n(v_toBind_2429_, 2);
lean_dec_ref(v_inst_2423_);
v_toFunctor_2430_ = lean_ctor_get(v_toApplicative_2428_, 0);
lean_inc_ref(v_toFunctor_2430_);
v_toPure_2431_ = lean_ctor_get(v_toApplicative_2428_, 1);
lean_inc(v_toPure_2431_);
lean_dec_ref(v_toApplicative_2428_);
v___f_2432_ = ((lean_object*)(l_Lake_withLoggedIO___redArg___closed__0));
v___x_2433_ = lean_unsigned_to_nat(0u);
v___x_2434_ = lean_obj_once(&l_Lake_withLoggedIO___redArg___closed__2, &l_Lake_withLoggedIO___redArg___closed__2_once, _init_l_Lake_withLoggedIO___redArg___closed__2);
lean_inc(v_inst_2424_);
v___x_2435_ = lean_apply_2(v_inst_2424_, lean_box(0), v___x_2434_);
v___f_2436_ = lean_alloc_closure((void*)(l_Lake_withLoggedIO___redArg___lam__9), 10, 9);
lean_closure_set(v___f_2436_, 0, v_toPure_2431_);
lean_closure_set(v___f_2436_, 1, v___x_2433_);
lean_closure_set(v___f_2436_, 2, v_inst_2425_);
lean_closure_set(v___f_2436_, 3, v_toBind_2429_);
lean_closure_set(v___f_2436_, 4, v_inst_2424_);
lean_closure_set(v___f_2436_, 5, v_toFunctor_2430_);
lean_closure_set(v___f_2436_, 6, v_inst_2426_);
lean_closure_set(v___f_2436_, 7, v_x_2427_);
lean_closure_set(v___f_2436_, 8, v___f_2432_);
v___x_2437_ = lean_apply_4(v_toBind_2429_, lean_box(0), lean_box(0), v___x_2435_, v___f_2436_);
return v___x_2437_;
}
}
LEAN_EXPORT lean_object* l_Lake_ELog_error___redArg___lam__3(lean_object* v_inst_2438_, lean_object* v___x_2439_, lean_object* v___f_2440_, lean_object* v_toBind_2441_, lean_object* v_iniPos_2442_){
_start:
{
lean_object* v_throw_2443_; lean_object* v_tryCatch_2444_; lean_object* v___f_2445_; lean_object* v___x_2446_; lean_object* v___x_2447_; 
v_throw_2443_ = lean_ctor_get(v_inst_2438_, 0);
lean_inc(v_throw_2443_);
v_tryCatch_2444_ = lean_ctor_get(v_inst_2438_, 1);
lean_inc(v_tryCatch_2444_);
lean_dec_ref(v_inst_2438_);
v___f_2445_ = lean_alloc_closure((void*)(l_Lake_errorWithLog___redArg___lam__0), 3, 2);
lean_closure_set(v___f_2445_, 0, v_throw_2443_);
lean_closure_set(v___f_2445_, 1, v_iniPos_2442_);
v___x_2446_ = lean_apply_3(v_tryCatch_2444_, lean_box(0), v___x_2439_, v___f_2440_);
v___x_2447_ = lean_apply_4(v_toBind_2441_, lean_box(0), lean_box(0), v___x_2446_, v___f_2445_);
return v___x_2447_;
}
}
LEAN_EXPORT lean_object* l_Lake_ELog_error___redArg(lean_object* v_inst_2448_, lean_object* v_inst_2449_, lean_object* v_inst_2450_, lean_object* v_inst_2451_, lean_object* v_msg_2452_){
_start:
{
lean_object* v_toApplicative_2453_; lean_object* v_toFunctor_2454_; lean_object* v_toBind_2455_; lean_object* v_toPure_2456_; lean_object* v_map_2457_; lean_object* v_get_2458_; lean_object* v___f_2459_; uint8_t v___x_2460_; lean_object* v___x_2461_; lean_object* v___x_2462_; lean_object* v___f_2463_; lean_object* v___f_2464_; lean_object* v___x_2465_; lean_object* v___x_2466_; 
v_toApplicative_2453_ = lean_ctor_get(v_inst_2448_, 0);
lean_inc_ref(v_toApplicative_2453_);
v_toFunctor_2454_ = lean_ctor_get(v_toApplicative_2453_, 0);
lean_inc_ref(v_toFunctor_2454_);
v_toBind_2455_ = lean_ctor_get(v_inst_2448_, 1);
lean_inc_n(v_toBind_2455_, 2);
lean_dec_ref(v_inst_2448_);
v_toPure_2456_ = lean_ctor_get(v_toApplicative_2453_, 1);
lean_inc(v_toPure_2456_);
lean_dec_ref(v_toApplicative_2453_);
v_map_2457_ = lean_ctor_get(v_toFunctor_2454_, 0);
lean_inc(v_map_2457_);
lean_dec_ref(v_toFunctor_2454_);
v_get_2458_ = lean_ctor_get(v_inst_2450_, 0);
lean_inc(v_get_2458_);
lean_dec_ref(v_inst_2450_);
v___f_2459_ = ((lean_object*)(l_Lake_getLogPos___redArg___closed__0));
v___x_2460_ = 3;
v___x_2461_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2461_, 0, v_msg_2452_);
lean_ctor_set_uint8(v___x_2461_, sizeof(void*)*1, v___x_2460_);
v___x_2462_ = lean_apply_1(v_inst_2449_, v___x_2461_);
v___f_2463_ = lean_alloc_closure((void*)(l_Lake_errorWithLog___redArg___lam__1___boxed), 2, 1);
lean_closure_set(v___f_2463_, 0, v_toPure_2456_);
v___f_2464_ = lean_alloc_closure((void*)(l_Lake_ELog_error___redArg___lam__3), 5, 4);
lean_closure_set(v___f_2464_, 0, v_inst_2451_);
lean_closure_set(v___f_2464_, 1, v___x_2462_);
lean_closure_set(v___f_2464_, 2, v___f_2463_);
lean_closure_set(v___f_2464_, 3, v_toBind_2455_);
v___x_2465_ = lean_apply_4(v_map_2457_, lean_box(0), lean_box(0), v___f_2459_, v_get_2458_);
v___x_2466_ = lean_apply_4(v_toBind_2455_, lean_box(0), lean_box(0), v___x_2465_, v___f_2464_);
return v___x_2466_;
}
}
LEAN_EXPORT lean_object* l_Lake_ELog_error(lean_object* v_m_2467_, lean_object* v_00_u03b1_2468_, lean_object* v_inst_2469_, lean_object* v_inst_2470_, lean_object* v_inst_2471_, lean_object* v_inst_2472_, lean_object* v_msg_2473_){
_start:
{
lean_object* v_toApplicative_2474_; lean_object* v_toFunctor_2475_; lean_object* v_toBind_2476_; lean_object* v_toPure_2477_; lean_object* v_map_2478_; lean_object* v_get_2479_; lean_object* v___f_2480_; uint8_t v___x_2481_; lean_object* v___x_2482_; lean_object* v___x_2483_; lean_object* v___f_2484_; lean_object* v___f_2485_; lean_object* v___x_2486_; lean_object* v___x_2487_; 
v_toApplicative_2474_ = lean_ctor_get(v_inst_2469_, 0);
lean_inc_ref(v_toApplicative_2474_);
v_toFunctor_2475_ = lean_ctor_get(v_toApplicative_2474_, 0);
lean_inc_ref(v_toFunctor_2475_);
v_toBind_2476_ = lean_ctor_get(v_inst_2469_, 1);
lean_inc_n(v_toBind_2476_, 2);
lean_dec_ref(v_inst_2469_);
v_toPure_2477_ = lean_ctor_get(v_toApplicative_2474_, 1);
lean_inc(v_toPure_2477_);
lean_dec_ref(v_toApplicative_2474_);
v_map_2478_ = lean_ctor_get(v_toFunctor_2475_, 0);
lean_inc(v_map_2478_);
lean_dec_ref(v_toFunctor_2475_);
v_get_2479_ = lean_ctor_get(v_inst_2471_, 0);
lean_inc(v_get_2479_);
lean_dec_ref(v_inst_2471_);
v___f_2480_ = ((lean_object*)(l_Lake_getLogPos___redArg___closed__0));
v___x_2481_ = 3;
v___x_2482_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2482_, 0, v_msg_2473_);
lean_ctor_set_uint8(v___x_2482_, sizeof(void*)*1, v___x_2481_);
v___x_2483_ = lean_apply_1(v_inst_2470_, v___x_2482_);
v___f_2484_ = lean_alloc_closure((void*)(l_Lake_errorWithLog___redArg___lam__1___boxed), 2, 1);
lean_closure_set(v___f_2484_, 0, v_toPure_2477_);
v___f_2485_ = lean_alloc_closure((void*)(l_Lake_ELog_error___redArg___lam__3), 5, 4);
lean_closure_set(v___f_2485_, 0, v_inst_2472_);
lean_closure_set(v___f_2485_, 1, v___x_2483_);
lean_closure_set(v___f_2485_, 2, v___f_2484_);
lean_closure_set(v___f_2485_, 3, v_toBind_2476_);
v___x_2486_ = lean_apply_4(v_map_2478_, lean_box(0), lean_box(0), v___f_2480_, v_get_2479_);
v___x_2487_ = lean_apply_4(v_toBind_2476_, lean_box(0), lean_box(0), v___x_2486_, v___f_2485_);
return v___x_2487_;
}
}
LEAN_EXPORT lean_object* l_Lake_ELog_monadError___redArg___lam__4(lean_object* v_inst_2488_, lean_object* v_inst_2489_, lean_object* v_inst_2490_, lean_object* v_inst_2491_, lean_object* v___f_2492_, lean_object* v_00_u03b1_2493_, lean_object* v___y_2494_){
_start:
{
lean_object* v_toApplicative_2495_; lean_object* v_toFunctor_2496_; lean_object* v_toBind_2497_; lean_object* v_toPure_2498_; lean_object* v_map_2499_; lean_object* v_get_2500_; uint8_t v___x_2501_; lean_object* v___x_2502_; lean_object* v___x_2503_; lean_object* v___f_2504_; lean_object* v___f_2505_; lean_object* v___x_2506_; lean_object* v___x_2507_; 
v_toApplicative_2495_ = lean_ctor_get(v_inst_2488_, 0);
lean_inc_ref(v_toApplicative_2495_);
v_toFunctor_2496_ = lean_ctor_get(v_toApplicative_2495_, 0);
lean_inc_ref(v_toFunctor_2496_);
v_toBind_2497_ = lean_ctor_get(v_inst_2488_, 1);
lean_inc_n(v_toBind_2497_, 2);
lean_dec_ref(v_inst_2488_);
v_toPure_2498_ = lean_ctor_get(v_toApplicative_2495_, 1);
lean_inc(v_toPure_2498_);
lean_dec_ref(v_toApplicative_2495_);
v_map_2499_ = lean_ctor_get(v_toFunctor_2496_, 0);
lean_inc(v_map_2499_);
lean_dec_ref(v_toFunctor_2496_);
v_get_2500_ = lean_ctor_get(v_inst_2489_, 0);
lean_inc(v_get_2500_);
lean_dec_ref(v_inst_2489_);
v___x_2501_ = 3;
v___x_2502_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2502_, 0, v___y_2494_);
lean_ctor_set_uint8(v___x_2502_, sizeof(void*)*1, v___x_2501_);
v___x_2503_ = lean_apply_1(v_inst_2490_, v___x_2502_);
v___f_2504_ = lean_alloc_closure((void*)(l_Lake_errorWithLog___redArg___lam__1___boxed), 2, 1);
lean_closure_set(v___f_2504_, 0, v_toPure_2498_);
v___f_2505_ = lean_alloc_closure((void*)(l_Lake_ELog_error___redArg___lam__3), 5, 4);
lean_closure_set(v___f_2505_, 0, v_inst_2491_);
lean_closure_set(v___f_2505_, 1, v___x_2503_);
lean_closure_set(v___f_2505_, 2, v___f_2504_);
lean_closure_set(v___f_2505_, 3, v_toBind_2497_);
v___x_2506_ = lean_apply_4(v_map_2499_, lean_box(0), lean_box(0), v___f_2492_, v_get_2500_);
v___x_2507_ = lean_apply_4(v_toBind_2497_, lean_box(0), lean_box(0), v___x_2506_, v___f_2505_);
return v___x_2507_;
}
}
LEAN_EXPORT lean_object* l_Lake_ELog_monadError___redArg(lean_object* v_inst_2508_, lean_object* v_inst_2509_, lean_object* v_inst_2510_, lean_object* v_inst_2511_){
_start:
{
lean_object* v___f_2512_; lean_object* v___f_2513_; 
v___f_2512_ = ((lean_object*)(l_Lake_getLogPos___redArg___closed__0));
v___f_2513_ = lean_alloc_closure((void*)(l_Lake_ELog_monadError___redArg___lam__4), 7, 5);
lean_closure_set(v___f_2513_, 0, v_inst_2508_);
lean_closure_set(v___f_2513_, 1, v_inst_2510_);
lean_closure_set(v___f_2513_, 2, v_inst_2509_);
lean_closure_set(v___f_2513_, 3, v_inst_2511_);
lean_closure_set(v___f_2513_, 4, v___f_2512_);
return v___f_2513_;
}
}
LEAN_EXPORT lean_object* l_Lake_ELog_monadError(lean_object* v_m_2514_, lean_object* v_inst_2515_, lean_object* v_inst_2516_, lean_object* v_inst_2517_, lean_object* v_inst_2518_){
_start:
{
lean_object* v___f_2519_; lean_object* v___f_2520_; 
v___f_2519_ = ((lean_object*)(l_Lake_getLogPos___redArg___closed__0));
v___f_2520_ = lean_alloc_closure((void*)(l_Lake_ELog_monadError___redArg___lam__4), 7, 5);
lean_closure_set(v___f_2520_, 0, v_inst_2515_);
lean_closure_set(v___f_2520_, 1, v_inst_2517_);
lean_closure_set(v___f_2520_, 2, v_inst_2516_);
lean_closure_set(v___f_2520_, 3, v_inst_2518_);
lean_closure_set(v___f_2520_, 4, v___f_2519_);
return v___f_2520_;
}
}
LEAN_EXPORT lean_object* l_Lake_ELog_failure___redArg___lam__1(lean_object* v_inst_2521_, lean_object* v_____do__lift_2522_){
_start:
{
lean_object* v_throw_2523_; lean_object* v___x_2524_; 
v_throw_2523_ = lean_ctor_get(v_inst_2521_, 0);
lean_inc(v_throw_2523_);
lean_dec_ref(v_inst_2521_);
v___x_2524_ = lean_apply_2(v_throw_2523_, lean_box(0), v_____do__lift_2522_);
return v___x_2524_;
}
}
LEAN_EXPORT lean_object* l_Lake_ELog_failure___redArg(lean_object* v_inst_2525_, lean_object* v_inst_2526_, lean_object* v_inst_2527_){
_start:
{
lean_object* v_toApplicative_2528_; lean_object* v_toFunctor_2529_; lean_object* v_toBind_2530_; lean_object* v_map_2531_; lean_object* v_get_2532_; lean_object* v___f_2533_; lean_object* v___f_2534_; lean_object* v___x_2535_; lean_object* v___x_2536_; 
v_toApplicative_2528_ = lean_ctor_get(v_inst_2525_, 0);
v_toFunctor_2529_ = lean_ctor_get(v_toApplicative_2528_, 0);
lean_inc_ref(v_toFunctor_2529_);
v_toBind_2530_ = lean_ctor_get(v_inst_2525_, 1);
lean_inc(v_toBind_2530_);
lean_dec_ref(v_inst_2525_);
v_map_2531_ = lean_ctor_get(v_toFunctor_2529_, 0);
lean_inc(v_map_2531_);
lean_dec_ref(v_toFunctor_2529_);
v_get_2532_ = lean_ctor_get(v_inst_2526_, 0);
lean_inc(v_get_2532_);
lean_dec_ref(v_inst_2526_);
v___f_2533_ = ((lean_object*)(l_Lake_getLogPos___redArg___closed__0));
v___f_2534_ = lean_alloc_closure((void*)(l_Lake_ELog_failure___redArg___lam__1), 2, 1);
lean_closure_set(v___f_2534_, 0, v_inst_2527_);
v___x_2535_ = lean_apply_4(v_map_2531_, lean_box(0), lean_box(0), v___f_2533_, v_get_2532_);
v___x_2536_ = lean_apply_4(v_toBind_2530_, lean_box(0), lean_box(0), v___x_2535_, v___f_2534_);
return v___x_2536_;
}
}
LEAN_EXPORT lean_object* l_Lake_ELog_failure(lean_object* v_m_2537_, lean_object* v_00_u03b1_2538_, lean_object* v_inst_2539_, lean_object* v_inst_2540_, lean_object* v_inst_2541_){
_start:
{
lean_object* v_toApplicative_2542_; lean_object* v_toFunctor_2543_; lean_object* v_toBind_2544_; lean_object* v_map_2545_; lean_object* v_get_2546_; lean_object* v___f_2547_; lean_object* v___f_2548_; lean_object* v___x_2549_; lean_object* v___x_2550_; 
v_toApplicative_2542_ = lean_ctor_get(v_inst_2539_, 0);
v_toFunctor_2543_ = lean_ctor_get(v_toApplicative_2542_, 0);
lean_inc_ref(v_toFunctor_2543_);
v_toBind_2544_ = lean_ctor_get(v_inst_2539_, 1);
lean_inc(v_toBind_2544_);
lean_dec_ref(v_inst_2539_);
v_map_2545_ = lean_ctor_get(v_toFunctor_2543_, 0);
lean_inc(v_map_2545_);
lean_dec_ref(v_toFunctor_2543_);
v_get_2546_ = lean_ctor_get(v_inst_2540_, 0);
lean_inc(v_get_2546_);
lean_dec_ref(v_inst_2540_);
v___f_2547_ = ((lean_object*)(l_Lake_getLogPos___redArg___closed__0));
v___f_2548_ = lean_alloc_closure((void*)(l_Lake_ELog_failure___redArg___lam__1), 2, 1);
lean_closure_set(v___f_2548_, 0, v_inst_2541_);
v___x_2549_ = lean_apply_4(v_map_2545_, lean_box(0), lean_box(0), v___f_2547_, v_get_2546_);
v___x_2550_ = lean_apply_4(v_toBind_2544_, lean_box(0), lean_box(0), v___x_2549_, v___f_2548_);
return v___x_2550_;
}
}
LEAN_EXPORT lean_object* l_Lake_ELog_orElse___redArg___lam__0(lean_object* v_y_2551_, lean_object* v_____r_2552_){
_start:
{
lean_object* v___x_2553_; lean_object* v___x_2554_; 
v___x_2553_ = lean_box(0);
v___x_2554_ = lean_apply_1(v_y_2551_, v___x_2553_);
return v___x_2554_;
}
}
LEAN_EXPORT lean_object* l_Lake_ELog_orElse___redArg___lam__1(lean_object* v_errPos_2555_, lean_object* v_s_2556_){
_start:
{
lean_object* v___x_2557_; lean_object* v___x_2558_; lean_object* v___x_2559_; 
v___x_2557_ = lean_box(0);
v___x_2558_ = l_Array_shrink___redArg(v_s_2556_, v_errPos_2555_);
v___x_2559_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2559_, 0, v___x_2557_);
lean_ctor_set(v___x_2559_, 1, v___x_2558_);
return v___x_2559_;
}
}
LEAN_EXPORT lean_object* l_Lake_ELog_orElse___redArg___lam__1___boxed(lean_object* v_errPos_2560_, lean_object* v_s_2561_){
_start:
{
lean_object* v_res_2562_; 
v_res_2562_ = l_Lake_ELog_orElse___redArg___lam__1(v_errPos_2560_, v_s_2561_);
lean_dec(v_errPos_2560_);
return v_res_2562_;
}
}
LEAN_EXPORT lean_object* l_Lake_ELog_orElse___redArg___lam__2(lean_object* v_inst_2563_, lean_object* v_toBind_2564_, lean_object* v___f_2565_, lean_object* v_errPos_2566_){
_start:
{
lean_object* v_modifyGet_2567_; lean_object* v___f_2568_; lean_object* v___x_2569_; lean_object* v___x_2570_; 
v_modifyGet_2567_ = lean_ctor_get(v_inst_2563_, 2);
lean_inc(v_modifyGet_2567_);
lean_dec_ref(v_inst_2563_);
v___f_2568_ = lean_alloc_closure((void*)(l_Lake_ELog_orElse___redArg___lam__1___boxed), 2, 1);
lean_closure_set(v___f_2568_, 0, v_errPos_2566_);
v___x_2569_ = lean_apply_2(v_modifyGet_2567_, lean_box(0), v___f_2568_);
v___x_2570_ = lean_apply_4(v_toBind_2564_, lean_box(0), lean_box(0), v___x_2569_, v___f_2565_);
return v___x_2570_;
}
}
LEAN_EXPORT lean_object* l_Lake_ELog_orElse___redArg(lean_object* v_inst_2571_, lean_object* v_inst_2572_, lean_object* v_inst_2573_, lean_object* v_x_2574_, lean_object* v_y_2575_){
_start:
{
lean_object* v_toBind_2576_; lean_object* v_tryCatch_2577_; lean_object* v___f_2578_; lean_object* v___f_2579_; lean_object* v___x_2580_; 
v_toBind_2576_ = lean_ctor_get(v_inst_2571_, 1);
lean_inc(v_toBind_2576_);
lean_dec_ref(v_inst_2571_);
v_tryCatch_2577_ = lean_ctor_get(v_inst_2573_, 1);
lean_inc(v_tryCatch_2577_);
lean_dec_ref(v_inst_2573_);
v___f_2578_ = lean_alloc_closure((void*)(l_Lake_ELog_orElse___redArg___lam__0), 2, 1);
lean_closure_set(v___f_2578_, 0, v_y_2575_);
v___f_2579_ = lean_alloc_closure((void*)(l_Lake_ELog_orElse___redArg___lam__2), 4, 3);
lean_closure_set(v___f_2579_, 0, v_inst_2572_);
lean_closure_set(v___f_2579_, 1, v_toBind_2576_);
lean_closure_set(v___f_2579_, 2, v___f_2578_);
v___x_2580_ = lean_apply_3(v_tryCatch_2577_, lean_box(0), v_x_2574_, v___f_2579_);
return v___x_2580_;
}
}
LEAN_EXPORT lean_object* l_Lake_ELog_orElse(lean_object* v_m_2581_, lean_object* v_00_u03b1_2582_, lean_object* v_inst_2583_, lean_object* v_inst_2584_, lean_object* v_inst_2585_, lean_object* v_x_2586_, lean_object* v_y_2587_){
_start:
{
lean_object* v_toBind_2588_; lean_object* v_tryCatch_2589_; lean_object* v___f_2590_; lean_object* v___f_2591_; lean_object* v___x_2592_; 
v_toBind_2588_ = lean_ctor_get(v_inst_2583_, 1);
lean_inc(v_toBind_2588_);
lean_dec_ref(v_inst_2583_);
v_tryCatch_2589_ = lean_ctor_get(v_inst_2585_, 1);
lean_inc(v_tryCatch_2589_);
lean_dec_ref(v_inst_2585_);
v___f_2590_ = lean_alloc_closure((void*)(l_Lake_ELog_orElse___redArg___lam__0), 2, 1);
lean_closure_set(v___f_2590_, 0, v_y_2587_);
v___f_2591_ = lean_alloc_closure((void*)(l_Lake_ELog_orElse___redArg___lam__2), 4, 3);
lean_closure_set(v___f_2591_, 0, v_inst_2584_);
lean_closure_set(v___f_2591_, 1, v_toBind_2588_);
lean_closure_set(v___f_2591_, 2, v___f_2590_);
v___x_2592_ = lean_apply_3(v_tryCatch_2589_, lean_box(0), v_x_2586_, v___f_2591_);
return v___x_2592_;
}
}
LEAN_EXPORT lean_object* l_Lake_ELog_alternative___redArg___lam__2(lean_object* v_toApplicative_2593_, lean_object* v_inst_2594_, lean_object* v___f_2595_, lean_object* v_toBind_2596_, lean_object* v___f_2597_, lean_object* v_00_u03b1_2598_){
_start:
{
lean_object* v_toFunctor_2599_; lean_object* v_map_2600_; lean_object* v_get_2601_; lean_object* v___x_2602_; lean_object* v___x_2603_; 
v_toFunctor_2599_ = lean_ctor_get(v_toApplicative_2593_, 0);
lean_inc_ref(v_toFunctor_2599_);
lean_dec_ref(v_toApplicative_2593_);
v_map_2600_ = lean_ctor_get(v_toFunctor_2599_, 0);
lean_inc(v_map_2600_);
lean_dec_ref(v_toFunctor_2599_);
v_get_2601_ = lean_ctor_get(v_inst_2594_, 0);
lean_inc(v_get_2601_);
lean_dec_ref(v_inst_2594_);
v___x_2602_ = lean_apply_4(v_map_2600_, lean_box(0), lean_box(0), v___f_2595_, v_get_2601_);
v___x_2603_ = lean_apply_4(v_toBind_2596_, lean_box(0), lean_box(0), v___x_2602_, v___f_2597_);
return v___x_2603_;
}
}
LEAN_EXPORT lean_object* l_Lake_ELog_alternative___redArg___lam__0(lean_object* v___y_2604_, lean_object* v_____r_2605_){
_start:
{
lean_object* v___x_2606_; lean_object* v___x_2607_; 
v___x_2606_ = lean_box(0);
v___x_2607_ = lean_apply_1(v___y_2604_, v___x_2606_);
return v___x_2607_;
}
}
LEAN_EXPORT lean_object* l_Lake_ELog_alternative___redArg___lam__4(lean_object* v_inst_2608_, lean_object* v_inst_2609_, lean_object* v_toBind_2610_, lean_object* v_00_u03b1_2611_, lean_object* v___y_2612_, lean_object* v___y_2613_){
_start:
{
lean_object* v_tryCatch_2614_; lean_object* v___f_2615_; lean_object* v___f_2616_; lean_object* v___x_2617_; 
v_tryCatch_2614_ = lean_ctor_get(v_inst_2608_, 1);
lean_inc(v_tryCatch_2614_);
lean_dec_ref(v_inst_2608_);
v___f_2615_ = lean_alloc_closure((void*)(l_Lake_ELog_alternative___redArg___lam__0), 2, 1);
lean_closure_set(v___f_2615_, 0, v___y_2613_);
v___f_2616_ = lean_alloc_closure((void*)(l_Lake_ELog_orElse___redArg___lam__2), 4, 3);
lean_closure_set(v___f_2616_, 0, v_inst_2609_);
lean_closure_set(v___f_2616_, 1, v_toBind_2610_);
lean_closure_set(v___f_2616_, 2, v___f_2615_);
v___x_2617_ = lean_apply_3(v_tryCatch_2614_, lean_box(0), v___y_2612_, v___f_2616_);
return v___x_2617_;
}
}
LEAN_EXPORT lean_object* l_Lake_ELog_alternative___redArg(lean_object* v_inst_2618_, lean_object* v_inst_2619_, lean_object* v_inst_2620_){
_start:
{
lean_object* v_toApplicative_2621_; lean_object* v_toBind_2622_; lean_object* v___f_2623_; lean_object* v___f_2624_; lean_object* v___f_2625_; lean_object* v___f_2626_; lean_object* v___x_2627_; 
v_toApplicative_2621_ = lean_ctor_get(v_inst_2618_, 0);
lean_inc_ref_n(v_toApplicative_2621_, 2);
v_toBind_2622_ = lean_ctor_get(v_inst_2618_, 1);
lean_inc_n(v_toBind_2622_, 2);
lean_dec_ref(v_inst_2618_);
v___f_2623_ = ((lean_object*)(l_Lake_getLogPos___redArg___closed__0));
lean_inc_ref(v_inst_2620_);
v___f_2624_ = lean_alloc_closure((void*)(l_Lake_ELog_failure___redArg___lam__1), 2, 1);
lean_closure_set(v___f_2624_, 0, v_inst_2620_);
lean_inc_ref(v_inst_2619_);
v___f_2625_ = lean_alloc_closure((void*)(l_Lake_ELog_alternative___redArg___lam__2), 6, 5);
lean_closure_set(v___f_2625_, 0, v_toApplicative_2621_);
lean_closure_set(v___f_2625_, 1, v_inst_2619_);
lean_closure_set(v___f_2625_, 2, v___f_2623_);
lean_closure_set(v___f_2625_, 3, v_toBind_2622_);
lean_closure_set(v___f_2625_, 4, v___f_2624_);
v___f_2626_ = lean_alloc_closure((void*)(l_Lake_ELog_alternative___redArg___lam__4), 6, 3);
lean_closure_set(v___f_2626_, 0, v_inst_2620_);
lean_closure_set(v___f_2626_, 1, v_inst_2619_);
lean_closure_set(v___f_2626_, 2, v_toBind_2622_);
v___x_2627_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2627_, 0, v_toApplicative_2621_);
lean_ctor_set(v___x_2627_, 1, v___f_2625_);
lean_ctor_set(v___x_2627_, 2, v___f_2626_);
return v___x_2627_;
}
}
LEAN_EXPORT lean_object* l_Lake_ELog_alternative(lean_object* v_m_2628_, lean_object* v_inst_2629_, lean_object* v_inst_2630_, lean_object* v_inst_2631_){
_start:
{
lean_object* v_toApplicative_2632_; lean_object* v_toBind_2633_; lean_object* v___f_2634_; lean_object* v___f_2635_; lean_object* v___f_2636_; lean_object* v___f_2637_; lean_object* v___x_2638_; 
v_toApplicative_2632_ = lean_ctor_get(v_inst_2629_, 0);
lean_inc_ref_n(v_toApplicative_2632_, 2);
v_toBind_2633_ = lean_ctor_get(v_inst_2629_, 1);
lean_inc_n(v_toBind_2633_, 2);
lean_dec_ref(v_inst_2629_);
v___f_2634_ = ((lean_object*)(l_Lake_getLogPos___redArg___closed__0));
lean_inc_ref(v_inst_2631_);
v___f_2635_ = lean_alloc_closure((void*)(l_Lake_ELog_failure___redArg___lam__1), 2, 1);
lean_closure_set(v___f_2635_, 0, v_inst_2631_);
lean_inc_ref(v_inst_2630_);
v___f_2636_ = lean_alloc_closure((void*)(l_Lake_ELog_alternative___redArg___lam__2), 6, 5);
lean_closure_set(v___f_2636_, 0, v_toApplicative_2632_);
lean_closure_set(v___f_2636_, 1, v_inst_2630_);
lean_closure_set(v___f_2636_, 2, v___f_2634_);
lean_closure_set(v___f_2636_, 3, v_toBind_2633_);
lean_closure_set(v___f_2636_, 4, v___f_2635_);
v___f_2637_ = lean_alloc_closure((void*)(l_Lake_ELog_alternative___redArg___lam__4), 6, 3);
lean_closure_set(v___f_2637_, 0, v_inst_2631_);
lean_closure_set(v___f_2637_, 1, v_inst_2630_);
lean_closure_set(v___f_2637_, 2, v_toBind_2633_);
v___x_2638_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2638_, 0, v_toApplicative_2632_);
lean_ctor_set(v___x_2638_, 1, v___f_2636_);
lean_ctor_set(v___x_2638_, 2, v___f_2637_);
return v___x_2638_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadLogLogTOfMonad___redArg(lean_object* v_inst_2639_){
_start:
{
lean_object* v___x_2640_; lean_object* v___x_2641_; 
v___x_2640_ = l_instMonadStateOfStateTOfMonad___redArg(v_inst_2639_);
v___x_2641_ = lean_alloc_closure((void*)(l_Lake_pushLogEntry), 3, 2);
lean_closure_set(v___x_2641_, 0, lean_box(0));
lean_closure_set(v___x_2641_, 1, v___x_2640_);
return v___x_2641_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadLogLogTOfMonad(lean_object* v_m_2642_, lean_object* v_inst_2643_){
_start:
{
lean_object* v___x_2644_; 
v___x_2644_ = l_Lake_instMonadLogLogTOfMonad___redArg(v_inst_2643_);
return v___x_2644_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogT_run___redArg(lean_object* v_self_2645_, lean_object* v_log_2646_){
_start:
{
lean_object* v___x_2647_; 
v___x_2647_ = lean_apply_1(v_self_2645_, v_log_2646_);
return v___x_2647_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogT_run(lean_object* v_m_2648_, lean_object* v_00_u03b1_2649_, lean_object* v_self_2650_, lean_object* v_log_2651_){
_start:
{
lean_object* v___x_2652_; 
v___x_2652_ = lean_apply_1(v_self_2650_, v_log_2651_);
return v___x_2652_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogT_run_x27___redArg___lam__0(lean_object* v_x_2653_){
_start:
{
lean_object* v_fst_2654_; 
v_fst_2654_ = lean_ctor_get(v_x_2653_, 0);
lean_inc(v_fst_2654_);
return v_fst_2654_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogT_run_x27___redArg___lam__0___boxed(lean_object* v_x_2655_){
_start:
{
lean_object* v_res_2656_; 
v_res_2656_ = l_Lake_LogT_run_x27___redArg___lam__0(v_x_2655_);
lean_dec_ref(v_x_2655_);
return v_res_2656_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogT_run_x27___redArg(lean_object* v_inst_2658_, lean_object* v_self_2659_, lean_object* v_log_2660_){
_start:
{
lean_object* v_map_2661_; lean_object* v___f_2662_; lean_object* v___x_2663_; lean_object* v___x_2664_; 
v_map_2661_ = lean_ctor_get(v_inst_2658_, 0);
lean_inc(v_map_2661_);
lean_dec_ref(v_inst_2658_);
v___f_2662_ = ((lean_object*)(l_Lake_LogT_run_x27___redArg___closed__0));
v___x_2663_ = lean_apply_1(v_self_2659_, v_log_2660_);
v___x_2664_ = lean_apply_4(v_map_2661_, lean_box(0), lean_box(0), v___f_2662_, v___x_2663_);
return v___x_2664_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogT_run_x27(lean_object* v_m_2665_, lean_object* v_00_u03b1_2666_, lean_object* v_inst_2667_, lean_object* v_self_2668_, lean_object* v_log_2669_){
_start:
{
lean_object* v_map_2670_; lean_object* v___f_2671_; lean_object* v___x_2672_; lean_object* v___x_2673_; 
v_map_2670_ = lean_ctor_get(v_inst_2667_, 0);
lean_inc(v_map_2670_);
lean_dec_ref(v_inst_2667_);
v___f_2671_ = ((lean_object*)(l_Lake_LogT_run_x27___redArg___closed__0));
v___x_2672_ = lean_apply_1(v_self_2668_, v_log_2669_);
v___x_2673_ = lean_apply_4(v_map_2670_, lean_box(0), lean_box(0), v___f_2671_, v___x_2672_);
return v___x_2673_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogT_takeAndRun___redArg___lam__1(lean_object* v_toPure_2674_, lean_object* v_fst_2675_, lean_object* v_____r_2676_){
_start:
{
lean_object* v___x_2677_; 
v___x_2677_ = lean_apply_2(v_toPure_2674_, lean_box(0), v_fst_2675_);
return v___x_2677_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogT_takeAndRun___redArg___lam__0(lean_object* v_toPure_2678_, lean_object* v_set_2679_, lean_object* v_toBind_2680_, lean_object* v_____x_2681_){
_start:
{
lean_object* v_fst_2682_; lean_object* v_snd_2683_; lean_object* v___f_2684_; lean_object* v___x_2685_; lean_object* v___x_2686_; 
v_fst_2682_ = lean_ctor_get(v_____x_2681_, 0);
lean_inc(v_fst_2682_);
v_snd_2683_ = lean_ctor_get(v_____x_2681_, 1);
lean_inc(v_snd_2683_);
lean_dec_ref(v_____x_2681_);
v___f_2684_ = lean_alloc_closure((void*)(l_Lake_LogT_takeAndRun___redArg___lam__1), 3, 2);
lean_closure_set(v___f_2684_, 0, v_toPure_2678_);
lean_closure_set(v___f_2684_, 1, v_fst_2682_);
v___x_2685_ = lean_apply_1(v_set_2679_, v_snd_2683_);
v___x_2686_ = lean_apply_4(v_toBind_2680_, lean_box(0), lean_box(0), v___x_2685_, v___f_2684_);
return v___x_2686_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogT_takeAndRun___redArg___lam__2(lean_object* v_self_2687_, lean_object* v_inst_2688_, lean_object* v_toBind_2689_, lean_object* v___f_2690_, lean_object* v_____do__lift_2691_){
_start:
{
lean_object* v___x_2692_; lean_object* v___x_2693_; lean_object* v___x_2694_; 
v___x_2692_ = lean_apply_1(v_self_2687_, v_____do__lift_2691_);
v___x_2693_ = lean_apply_2(v_inst_2688_, lean_box(0), v___x_2692_);
v___x_2694_ = lean_apply_4(v_toBind_2689_, lean_box(0), lean_box(0), v___x_2693_, v___f_2690_);
return v___x_2694_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogT_takeAndRun___redArg(lean_object* v_inst_2695_, lean_object* v_inst_2696_, lean_object* v_inst_2697_, lean_object* v_self_2698_){
_start:
{
lean_object* v_toApplicative_2699_; lean_object* v_toBind_2700_; lean_object* v_set_2701_; lean_object* v_modifyGet_2702_; lean_object* v_toPure_2703_; lean_object* v___f_2704_; lean_object* v___x_2705_; lean_object* v___f_2706_; lean_object* v___f_2707_; lean_object* v___x_2708_; 
v_toApplicative_2699_ = lean_ctor_get(v_inst_2695_, 0);
lean_inc_ref(v_toApplicative_2699_);
v_toBind_2700_ = lean_ctor_get(v_inst_2695_, 1);
lean_inc_n(v_toBind_2700_, 3);
lean_dec_ref(v_inst_2695_);
v_set_2701_ = lean_ctor_get(v_inst_2696_, 1);
lean_inc(v_set_2701_);
v_modifyGet_2702_ = lean_ctor_get(v_inst_2696_, 2);
lean_inc(v_modifyGet_2702_);
lean_dec_ref(v_inst_2696_);
v_toPure_2703_ = lean_ctor_get(v_toApplicative_2699_, 1);
lean_inc(v_toPure_2703_);
lean_dec_ref(v_toApplicative_2699_);
v___f_2704_ = ((lean_object*)(l_Lake_takeLog___redArg___closed__0));
v___x_2705_ = lean_apply_2(v_modifyGet_2702_, lean_box(0), v___f_2704_);
v___f_2706_ = lean_alloc_closure((void*)(l_Lake_LogT_takeAndRun___redArg___lam__0), 4, 3);
lean_closure_set(v___f_2706_, 0, v_toPure_2703_);
lean_closure_set(v___f_2706_, 1, v_set_2701_);
lean_closure_set(v___f_2706_, 2, v_toBind_2700_);
v___f_2707_ = lean_alloc_closure((void*)(l_Lake_LogT_takeAndRun___redArg___lam__2), 5, 4);
lean_closure_set(v___f_2707_, 0, v_self_2698_);
lean_closure_set(v___f_2707_, 1, v_inst_2697_);
lean_closure_set(v___f_2707_, 2, v_toBind_2700_);
lean_closure_set(v___f_2707_, 3, v___f_2706_);
v___x_2708_ = lean_apply_4(v_toBind_2700_, lean_box(0), lean_box(0), v___x_2705_, v___f_2707_);
return v___x_2708_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogT_takeAndRun(lean_object* v_n_2709_, lean_object* v_m_2710_, lean_object* v_00_u03b1_2711_, lean_object* v_inst_2712_, lean_object* v_inst_2713_, lean_object* v_inst_2714_, lean_object* v_inst_2715_, lean_object* v_self_2716_){
_start:
{
lean_object* v_toApplicative_2717_; lean_object* v_toBind_2718_; lean_object* v_set_2719_; lean_object* v_modifyGet_2720_; lean_object* v_toPure_2721_; lean_object* v___f_2722_; lean_object* v___x_2723_; lean_object* v___f_2724_; lean_object* v___f_2725_; lean_object* v___x_2726_; 
v_toApplicative_2717_ = lean_ctor_get(v_inst_2712_, 0);
lean_inc_ref(v_toApplicative_2717_);
v_toBind_2718_ = lean_ctor_get(v_inst_2712_, 1);
lean_inc_n(v_toBind_2718_, 3);
lean_dec_ref(v_inst_2712_);
v_set_2719_ = lean_ctor_get(v_inst_2713_, 1);
lean_inc(v_set_2719_);
v_modifyGet_2720_ = lean_ctor_get(v_inst_2713_, 2);
lean_inc(v_modifyGet_2720_);
lean_dec_ref(v_inst_2713_);
v_toPure_2721_ = lean_ctor_get(v_toApplicative_2717_, 1);
lean_inc(v_toPure_2721_);
lean_dec_ref(v_toApplicative_2717_);
v___f_2722_ = ((lean_object*)(l_Lake_takeLog___redArg___closed__0));
v___x_2723_ = lean_apply_2(v_modifyGet_2720_, lean_box(0), v___f_2722_);
v___f_2724_ = lean_alloc_closure((void*)(l_Lake_LogT_takeAndRun___redArg___lam__0), 4, 3);
lean_closure_set(v___f_2724_, 0, v_toPure_2721_);
lean_closure_set(v___f_2724_, 1, v_set_2719_);
lean_closure_set(v___f_2724_, 2, v_toBind_2718_);
v___f_2725_ = lean_alloc_closure((void*)(l_Lake_LogT_takeAndRun___redArg___lam__2), 5, 4);
lean_closure_set(v___f_2725_, 0, v_self_2716_);
lean_closure_set(v___f_2725_, 1, v_inst_2714_);
lean_closure_set(v___f_2725_, 2, v_toBind_2718_);
lean_closure_set(v___f_2725_, 3, v___f_2724_);
v___x_2726_ = lean_apply_4(v_toBind_2718_, lean_box(0), lean_box(0), v___x_2723_, v___f_2725_);
return v___x_2726_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogT_takeAndRun___boxed(lean_object* v_n_2727_, lean_object* v_m_2728_, lean_object* v_00_u03b1_2729_, lean_object* v_inst_2730_, lean_object* v_inst_2731_, lean_object* v_inst_2732_, lean_object* v_inst_2733_, lean_object* v_self_2734_){
_start:
{
lean_object* v_res_2735_; 
v_res_2735_ = l_Lake_LogT_takeAndRun(v_n_2727_, v_m_2728_, v_00_u03b1_2729_, v_inst_2730_, v_inst_2731_, v_inst_2732_, v_inst_2733_, v_self_2734_);
lean_dec(v_inst_2733_);
return v_res_2735_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogT_replayLog___redArg___lam__2(lean_object* v_toPure_2736_, lean_object* v___x_2737_, lean_object* v_toBind_2738_, lean_object* v_inst_2739_, lean_object* v___f_2740_, lean_object* v_____x_2741_){
_start:
{
lean_object* v_fst_2742_; lean_object* v_snd_2743_; lean_object* v___f_2744_; lean_object* v___x_2745_; lean_object* v___x_2746_; uint8_t v___x_2747_; 
v_fst_2742_ = lean_ctor_get(v_____x_2741_, 0);
lean_inc(v_fst_2742_);
v_snd_2743_ = lean_ctor_get(v_____x_2741_, 1);
lean_inc(v_snd_2743_);
lean_dec_ref(v_____x_2741_);
lean_inc(v_toPure_2736_);
v___f_2744_ = lean_alloc_closure((void*)(l_Lake_LogT_takeAndRun___redArg___lam__1), 3, 2);
lean_closure_set(v___f_2744_, 0, v_toPure_2736_);
lean_closure_set(v___f_2744_, 1, v_fst_2742_);
v___x_2745_ = lean_array_get_size(v_snd_2743_);
v___x_2746_ = lean_box(0);
v___x_2747_ = lean_nat_dec_lt(v___x_2737_, v___x_2745_);
if (v___x_2747_ == 0)
{
lean_object* v___x_2748_; lean_object* v___x_2749_; 
lean_dec(v_snd_2743_);
lean_dec(v___f_2740_);
lean_dec_ref(v_inst_2739_);
v___x_2748_ = lean_apply_2(v_toPure_2736_, lean_box(0), v___x_2746_);
v___x_2749_ = lean_apply_4(v_toBind_2738_, lean_box(0), lean_box(0), v___x_2748_, v___f_2744_);
return v___x_2749_;
}
else
{
size_t v___x_2750_; size_t v___x_2751_; lean_object* v___x_2752_; lean_object* v___x_2753_; 
lean_dec(v_toPure_2736_);
v___x_2750_ = ((size_t)0ULL);
v___x_2751_ = lean_usize_of_nat(v___x_2745_);
v___x_2752_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_2739_, v___f_2740_, v_snd_2743_, v___x_2750_, v___x_2751_, v___x_2746_);
v___x_2753_ = lean_apply_4(v_toBind_2738_, lean_box(0), lean_box(0), v___x_2752_, v___f_2744_);
return v___x_2753_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_LogT_replayLog___redArg___lam__2___boxed(lean_object* v_toPure_2754_, lean_object* v___x_2755_, lean_object* v_toBind_2756_, lean_object* v_inst_2757_, lean_object* v___f_2758_, lean_object* v_____x_2759_){
_start:
{
lean_object* v_res_2760_; 
v_res_2760_ = l_Lake_LogT_replayLog___redArg___lam__2(v_toPure_2754_, v___x_2755_, v_toBind_2756_, v_inst_2757_, v___f_2758_, v_____x_2759_);
lean_dec(v___x_2755_);
return v_res_2760_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogT_replayLog___redArg(lean_object* v_inst_2761_, lean_object* v_logger_2762_, lean_object* v_inst_2763_, lean_object* v_self_2764_){
_start:
{
lean_object* v_toApplicative_2765_; lean_object* v_toBind_2766_; lean_object* v_toPure_2767_; lean_object* v___f_2768_; lean_object* v___x_2769_; lean_object* v___x_2770_; lean_object* v___x_2771_; lean_object* v___x_2772_; lean_object* v___f_2773_; lean_object* v___x_2774_; 
v_toApplicative_2765_ = lean_ctor_get(v_inst_2761_, 0);
v_toBind_2766_ = lean_ctor_get(v_inst_2761_, 1);
lean_inc_n(v_toBind_2766_, 2);
v_toPure_2767_ = lean_ctor_get(v_toApplicative_2765_, 1);
lean_inc(v_toPure_2767_);
v___f_2768_ = lean_alloc_closure((void*)(l_Lake_Log_replay___redArg___lam__0), 3, 1);
lean_closure_set(v___f_2768_, 0, v_logger_2762_);
v___x_2769_ = lean_unsigned_to_nat(0u);
v___x_2770_ = ((lean_object*)(l_Lake_Log_empty___closed__0));
v___x_2771_ = lean_apply_1(v_self_2764_, v___x_2770_);
v___x_2772_ = lean_apply_2(v_inst_2763_, lean_box(0), v___x_2771_);
v___f_2773_ = lean_alloc_closure((void*)(l_Lake_LogT_replayLog___redArg___lam__2___boxed), 6, 5);
lean_closure_set(v___f_2773_, 0, v_toPure_2767_);
lean_closure_set(v___f_2773_, 1, v___x_2769_);
lean_closure_set(v___f_2773_, 2, v_toBind_2766_);
lean_closure_set(v___f_2773_, 3, v_inst_2761_);
lean_closure_set(v___f_2773_, 4, v___f_2768_);
v___x_2774_ = lean_apply_4(v_toBind_2766_, lean_box(0), lean_box(0), v___x_2772_, v___f_2773_);
return v___x_2774_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogT_replayLog(lean_object* v_n_2775_, lean_object* v_m_2776_, lean_object* v_00_u03b1_2777_, lean_object* v_inst_2778_, lean_object* v_logger_2779_, lean_object* v_inst_2780_, lean_object* v_self_2781_){
_start:
{
lean_object* v_toApplicative_2782_; lean_object* v_toBind_2783_; lean_object* v_toPure_2784_; lean_object* v___f_2785_; lean_object* v___x_2786_; lean_object* v___x_2787_; lean_object* v___x_2788_; lean_object* v___x_2789_; lean_object* v___f_2790_; lean_object* v___x_2791_; 
v_toApplicative_2782_ = lean_ctor_get(v_inst_2778_, 0);
v_toBind_2783_ = lean_ctor_get(v_inst_2778_, 1);
lean_inc_n(v_toBind_2783_, 2);
v_toPure_2784_ = lean_ctor_get(v_toApplicative_2782_, 1);
lean_inc(v_toPure_2784_);
v___f_2785_ = lean_alloc_closure((void*)(l_Lake_Log_replay___redArg___lam__0), 3, 1);
lean_closure_set(v___f_2785_, 0, v_logger_2779_);
v___x_2786_ = lean_unsigned_to_nat(0u);
v___x_2787_ = ((lean_object*)(l_Lake_Log_empty___closed__0));
v___x_2788_ = lean_apply_1(v_self_2781_, v___x_2787_);
v___x_2789_ = lean_apply_2(v_inst_2780_, lean_box(0), v___x_2788_);
v___f_2790_ = lean_alloc_closure((void*)(l_Lake_LogT_replayLog___redArg___lam__2___boxed), 6, 5);
lean_closure_set(v___f_2790_, 0, v_toPure_2784_);
lean_closure_set(v___f_2790_, 1, v___x_2786_);
lean_closure_set(v___f_2790_, 2, v_toBind_2783_);
lean_closure_set(v___f_2790_, 3, v_inst_2778_);
lean_closure_set(v___f_2790_, 4, v___f_2785_);
v___x_2791_ = lean_apply_4(v_toBind_2783_, lean_box(0), lean_box(0), v___x_2789_, v___f_2790_);
return v___x_2791_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadLogELogTOfMonad___redArg(lean_object* v_inst_2792_){
_start:
{
lean_object* v_toApplicative_2793_; lean_object* v_toPure_2794_; lean_object* v___x_2795_; lean_object* v___x_2796_; 
v_toApplicative_2793_ = lean_ctor_get(v_inst_2792_, 0);
lean_inc_ref(v_toApplicative_2793_);
lean_dec_ref(v_inst_2792_);
v_toPure_2794_ = lean_ctor_get(v_toApplicative_2793_, 1);
lean_inc(v_toPure_2794_);
lean_dec_ref(v_toApplicative_2793_);
v___x_2795_ = l_Lake_EStateT_instMonadStateOfOfPure___redArg(v_toPure_2794_);
v___x_2796_ = lean_alloc_closure((void*)(l_Lake_pushLogEntry), 3, 2);
lean_closure_set(v___x_2796_, 0, lean_box(0));
lean_closure_set(v___x_2796_, 1, v___x_2795_);
return v___x_2796_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadLogELogTOfMonad(lean_object* v_m_2797_, lean_object* v_inst_2798_){
_start:
{
lean_object* v___x_2799_; 
v___x_2799_ = l_Lake_instMonadLogELogTOfMonad___redArg(v_inst_2798_);
return v___x_2799_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadErrorELogTOfMonad___redArg___lam__0(lean_object* v_x_2800_){
_start:
{
if (lean_obj_tag(v_x_2800_) == 0)
{
lean_object* v_a_2801_; lean_object* v_a_2802_; lean_object* v___x_2804_; uint8_t v_isShared_2805_; uint8_t v_isSharedCheck_2810_; 
v_a_2801_ = lean_ctor_get(v_x_2800_, 0);
v_a_2802_ = lean_ctor_get(v_x_2800_, 1);
v_isSharedCheck_2810_ = !lean_is_exclusive(v_x_2800_);
if (v_isSharedCheck_2810_ == 0)
{
v___x_2804_ = v_x_2800_;
v_isShared_2805_ = v_isSharedCheck_2810_;
goto v_resetjp_2803_;
}
else
{
lean_inc(v_a_2802_);
lean_inc(v_a_2801_);
lean_dec(v_x_2800_);
v___x_2804_ = lean_box(0);
v_isShared_2805_ = v_isSharedCheck_2810_;
goto v_resetjp_2803_;
}
v_resetjp_2803_:
{
lean_object* v___x_2806_; lean_object* v___x_2808_; 
v___x_2806_ = lean_array_get_size(v_a_2801_);
lean_dec(v_a_2801_);
if (v_isShared_2805_ == 0)
{
lean_ctor_set(v___x_2804_, 0, v___x_2806_);
v___x_2808_ = v___x_2804_;
goto v_reusejp_2807_;
}
else
{
lean_object* v_reuseFailAlloc_2809_; 
v_reuseFailAlloc_2809_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2809_, 0, v___x_2806_);
lean_ctor_set(v_reuseFailAlloc_2809_, 1, v_a_2802_);
v___x_2808_ = v_reuseFailAlloc_2809_;
goto v_reusejp_2807_;
}
v_reusejp_2807_:
{
return v___x_2808_;
}
}
}
else
{
lean_object* v_a_2811_; lean_object* v_a_2812_; lean_object* v___x_2814_; uint8_t v_isShared_2815_; uint8_t v_isSharedCheck_2819_; 
v_a_2811_ = lean_ctor_get(v_x_2800_, 0);
v_a_2812_ = lean_ctor_get(v_x_2800_, 1);
v_isSharedCheck_2819_ = !lean_is_exclusive(v_x_2800_);
if (v_isSharedCheck_2819_ == 0)
{
v___x_2814_ = v_x_2800_;
v_isShared_2815_ = v_isSharedCheck_2819_;
goto v_resetjp_2813_;
}
else
{
lean_inc(v_a_2812_);
lean_inc(v_a_2811_);
lean_dec(v_x_2800_);
v___x_2814_ = lean_box(0);
v_isShared_2815_ = v_isSharedCheck_2819_;
goto v_resetjp_2813_;
}
v_resetjp_2813_:
{
lean_object* v___x_2817_; 
if (v_isShared_2815_ == 0)
{
v___x_2817_ = v___x_2814_;
goto v_reusejp_2816_;
}
else
{
lean_object* v_reuseFailAlloc_2818_; 
v_reuseFailAlloc_2818_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2818_, 0, v_a_2811_);
lean_ctor_set(v_reuseFailAlloc_2818_, 1, v_a_2812_);
v___x_2817_ = v_reuseFailAlloc_2818_;
goto v_reusejp_2816_;
}
v_reusejp_2816_:
{
return v___x_2817_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadErrorELogTOfMonad___redArg___lam__1(lean_object* v_a_2820_, lean_object* v_toPure_2821_, lean_object* v_____do__lift_2822_){
_start:
{
if (lean_obj_tag(v_____do__lift_2822_) == 0)
{
lean_object* v_a_2823_; lean_object* v___x_2825_; uint8_t v_isShared_2826_; uint8_t v_isSharedCheck_2831_; 
v_a_2823_ = lean_ctor_get(v_____do__lift_2822_, 1);
v_isSharedCheck_2831_ = !lean_is_exclusive(v_____do__lift_2822_);
if (v_isSharedCheck_2831_ == 0)
{
lean_object* v_unused_2832_; 
v_unused_2832_ = lean_ctor_get(v_____do__lift_2822_, 0);
lean_dec(v_unused_2832_);
v___x_2825_ = v_____do__lift_2822_;
v_isShared_2826_ = v_isSharedCheck_2831_;
goto v_resetjp_2824_;
}
else
{
lean_inc(v_a_2823_);
lean_dec(v_____do__lift_2822_);
v___x_2825_ = lean_box(0);
v_isShared_2826_ = v_isSharedCheck_2831_;
goto v_resetjp_2824_;
}
v_resetjp_2824_:
{
lean_object* v___x_2828_; 
if (v_isShared_2826_ == 0)
{
lean_ctor_set_tag(v___x_2825_, 1);
lean_ctor_set(v___x_2825_, 0, v_a_2820_);
v___x_2828_ = v___x_2825_;
goto v_reusejp_2827_;
}
else
{
lean_object* v_reuseFailAlloc_2830_; 
v_reuseFailAlloc_2830_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2830_, 0, v_a_2820_);
lean_ctor_set(v_reuseFailAlloc_2830_, 1, v_a_2823_);
v___x_2828_ = v_reuseFailAlloc_2830_;
goto v_reusejp_2827_;
}
v_reusejp_2827_:
{
lean_object* v___x_2829_; 
v___x_2829_ = lean_apply_2(v_toPure_2821_, lean_box(0), v___x_2828_);
return v___x_2829_;
}
}
}
else
{
lean_object* v_a_2833_; lean_object* v_a_2834_; lean_object* v___x_2836_; uint8_t v_isShared_2837_; uint8_t v_isSharedCheck_2842_; 
lean_dec(v_a_2820_);
v_a_2833_ = lean_ctor_get(v_____do__lift_2822_, 0);
v_a_2834_ = lean_ctor_get(v_____do__lift_2822_, 1);
v_isSharedCheck_2842_ = !lean_is_exclusive(v_____do__lift_2822_);
if (v_isSharedCheck_2842_ == 0)
{
v___x_2836_ = v_____do__lift_2822_;
v_isShared_2837_ = v_isSharedCheck_2842_;
goto v_resetjp_2835_;
}
else
{
lean_inc(v_a_2834_);
lean_inc(v_a_2833_);
lean_dec(v_____do__lift_2822_);
v___x_2836_ = lean_box(0);
v_isShared_2837_ = v_isSharedCheck_2842_;
goto v_resetjp_2835_;
}
v_resetjp_2835_:
{
lean_object* v___x_2839_; 
if (v_isShared_2837_ == 0)
{
v___x_2839_ = v___x_2836_;
goto v_reusejp_2838_;
}
else
{
lean_object* v_reuseFailAlloc_2841_; 
v_reuseFailAlloc_2841_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2841_, 0, v_a_2833_);
lean_ctor_set(v_reuseFailAlloc_2841_, 1, v_a_2834_);
v___x_2839_ = v_reuseFailAlloc_2841_;
goto v_reusejp_2838_;
}
v_reusejp_2838_:
{
lean_object* v___x_2840_; 
v___x_2840_ = lean_apply_2(v_toPure_2821_, lean_box(0), v___x_2839_);
return v___x_2840_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadErrorELogTOfMonad___redArg___lam__2(lean_object* v_toPure_2843_, lean_object* v___x_2844_, lean_object* v_____do__lift_2845_){
_start:
{
if (lean_obj_tag(v_____do__lift_2845_) == 0)
{
lean_object* v___x_2846_; 
v___x_2846_ = lean_apply_2(v_toPure_2843_, lean_box(0), v_____do__lift_2845_);
return v___x_2846_;
}
else
{
lean_object* v_a_2847_; lean_object* v___x_2849_; uint8_t v_isShared_2850_; uint8_t v_isSharedCheck_2855_; 
v_a_2847_ = lean_ctor_get(v_____do__lift_2845_, 1);
v_isSharedCheck_2855_ = !lean_is_exclusive(v_____do__lift_2845_);
if (v_isSharedCheck_2855_ == 0)
{
lean_object* v_unused_2856_; 
v_unused_2856_ = lean_ctor_get(v_____do__lift_2845_, 0);
lean_dec(v_unused_2856_);
v___x_2849_ = v_____do__lift_2845_;
v_isShared_2850_ = v_isSharedCheck_2855_;
goto v_resetjp_2848_;
}
else
{
lean_inc(v_a_2847_);
lean_dec(v_____do__lift_2845_);
v___x_2849_ = lean_box(0);
v_isShared_2850_ = v_isSharedCheck_2855_;
goto v_resetjp_2848_;
}
v_resetjp_2848_:
{
lean_object* v___x_2852_; 
if (v_isShared_2850_ == 0)
{
lean_ctor_set_tag(v___x_2849_, 0);
lean_ctor_set(v___x_2849_, 0, v___x_2844_);
v___x_2852_ = v___x_2849_;
goto v_reusejp_2851_;
}
else
{
lean_object* v_reuseFailAlloc_2854_; 
v_reuseFailAlloc_2854_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2854_, 0, v___x_2844_);
lean_ctor_set(v_reuseFailAlloc_2854_, 1, v_a_2847_);
v___x_2852_ = v_reuseFailAlloc_2854_;
goto v_reusejp_2851_;
}
v_reusejp_2851_:
{
lean_object* v___x_2853_; 
v___x_2853_ = lean_apply_2(v_toPure_2843_, lean_box(0), v___x_2852_);
return v___x_2853_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadErrorELogTOfMonad___redArg___lam__3(lean_object* v_toPure_2857_, lean_object* v___x_2858_, lean_object* v_toBind_2859_, lean_object* v_____do__lift_2860_){
_start:
{
if (lean_obj_tag(v_____do__lift_2860_) == 0)
{
lean_object* v_a_2861_; lean_object* v_a_2862_; lean_object* v___x_2864_; uint8_t v_isShared_2865_; uint8_t v_isSharedCheck_2876_; 
v_a_2861_ = lean_ctor_get(v_____do__lift_2860_, 0);
v_a_2862_ = lean_ctor_get(v_____do__lift_2860_, 1);
v_isSharedCheck_2876_ = !lean_is_exclusive(v_____do__lift_2860_);
if (v_isSharedCheck_2876_ == 0)
{
v___x_2864_ = v_____do__lift_2860_;
v_isShared_2865_ = v_isSharedCheck_2876_;
goto v_resetjp_2863_;
}
else
{
lean_inc(v_a_2862_);
lean_inc(v_a_2861_);
lean_dec(v_____do__lift_2860_);
v___x_2864_ = lean_box(0);
v_isShared_2865_ = v_isSharedCheck_2876_;
goto v_resetjp_2863_;
}
v_resetjp_2863_:
{
lean_object* v___f_2866_; lean_object* v___x_2867_; lean_object* v___f_2868_; lean_object* v___x_2869_; lean_object* v___x_2871_; 
lean_inc_n(v_toPure_2857_, 2);
v___f_2866_ = lean_alloc_closure((void*)(l_Lake_instMonadErrorELogTOfMonad___redArg___lam__1), 3, 2);
lean_closure_set(v___f_2866_, 0, v_a_2861_);
lean_closure_set(v___f_2866_, 1, v_toPure_2857_);
v___x_2867_ = lean_box(0);
v___f_2868_ = lean_alloc_closure((void*)(l_Lake_instMonadErrorELogTOfMonad___redArg___lam__2), 3, 2);
lean_closure_set(v___f_2868_, 0, v_toPure_2857_);
lean_closure_set(v___f_2868_, 1, v___x_2867_);
v___x_2869_ = lean_array_push(v_a_2862_, v___x_2858_);
if (v_isShared_2865_ == 0)
{
lean_ctor_set(v___x_2864_, 1, v___x_2869_);
lean_ctor_set(v___x_2864_, 0, v___x_2867_);
v___x_2871_ = v___x_2864_;
goto v_reusejp_2870_;
}
else
{
lean_object* v_reuseFailAlloc_2875_; 
v_reuseFailAlloc_2875_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2875_, 0, v___x_2867_);
lean_ctor_set(v_reuseFailAlloc_2875_, 1, v___x_2869_);
v___x_2871_ = v_reuseFailAlloc_2875_;
goto v_reusejp_2870_;
}
v_reusejp_2870_:
{
lean_object* v___x_2872_; lean_object* v___x_2873_; lean_object* v___x_2874_; 
v___x_2872_ = lean_apply_2(v_toPure_2857_, lean_box(0), v___x_2871_);
lean_inc(v_toBind_2859_);
v___x_2873_ = lean_apply_4(v_toBind_2859_, lean_box(0), lean_box(0), v___x_2872_, v___f_2868_);
v___x_2874_ = lean_apply_4(v_toBind_2859_, lean_box(0), lean_box(0), v___x_2873_, v___f_2866_);
return v___x_2874_;
}
}
}
else
{
lean_object* v_a_2877_; lean_object* v_a_2878_; lean_object* v___x_2880_; uint8_t v_isShared_2881_; uint8_t v_isSharedCheck_2886_; 
lean_dec(v_toBind_2859_);
lean_dec_ref(v___x_2858_);
v_a_2877_ = lean_ctor_get(v_____do__lift_2860_, 0);
v_a_2878_ = lean_ctor_get(v_____do__lift_2860_, 1);
v_isSharedCheck_2886_ = !lean_is_exclusive(v_____do__lift_2860_);
if (v_isSharedCheck_2886_ == 0)
{
v___x_2880_ = v_____do__lift_2860_;
v_isShared_2881_ = v_isSharedCheck_2886_;
goto v_resetjp_2879_;
}
else
{
lean_inc(v_a_2878_);
lean_inc(v_a_2877_);
lean_dec(v_____do__lift_2860_);
v___x_2880_ = lean_box(0);
v_isShared_2881_ = v_isSharedCheck_2886_;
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
lean_object* v_reuseFailAlloc_2885_; 
v_reuseFailAlloc_2885_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2885_, 0, v_a_2877_);
lean_ctor_set(v_reuseFailAlloc_2885_, 1, v_a_2878_);
v___x_2883_ = v_reuseFailAlloc_2885_;
goto v_reusejp_2882_;
}
v_reusejp_2882_:
{
lean_object* v___x_2884_; 
v___x_2884_ = lean_apply_2(v_toPure_2857_, lean_box(0), v___x_2883_);
return v___x_2884_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadErrorELogTOfMonad___redArg___lam__4(lean_object* v_toFunctor_2887_, lean_object* v_toPure_2888_, lean_object* v_toBind_2889_, lean_object* v___f_2890_, lean_object* v_00_u03b1_2891_, lean_object* v___y_2892_, lean_object* v___y_2893_){
_start:
{
lean_object* v_map_2894_; lean_object* v___x_2896_; uint8_t v_isShared_2897_; uint8_t v_isSharedCheck_2907_; 
v_map_2894_ = lean_ctor_get(v_toFunctor_2887_, 0);
v_isSharedCheck_2907_ = !lean_is_exclusive(v_toFunctor_2887_);
if (v_isSharedCheck_2907_ == 0)
{
lean_object* v_unused_2908_; 
v_unused_2908_ = lean_ctor_get(v_toFunctor_2887_, 1);
lean_dec(v_unused_2908_);
v___x_2896_ = v_toFunctor_2887_;
v_isShared_2897_ = v_isSharedCheck_2907_;
goto v_resetjp_2895_;
}
else
{
lean_inc(v_map_2894_);
lean_dec(v_toFunctor_2887_);
v___x_2896_ = lean_box(0);
v_isShared_2897_ = v_isSharedCheck_2907_;
goto v_resetjp_2895_;
}
v_resetjp_2895_:
{
uint8_t v___x_2898_; lean_object* v___x_2899_; lean_object* v___f_2900_; lean_object* v___x_2902_; 
v___x_2898_ = 3;
v___x_2899_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2899_, 0, v___y_2892_);
lean_ctor_set_uint8(v___x_2899_, sizeof(void*)*1, v___x_2898_);
lean_inc(v_toBind_2889_);
lean_inc(v_toPure_2888_);
v___f_2900_ = lean_alloc_closure((void*)(l_Lake_instMonadErrorELogTOfMonad___redArg___lam__3), 4, 3);
lean_closure_set(v___f_2900_, 0, v_toPure_2888_);
lean_closure_set(v___f_2900_, 1, v___x_2899_);
lean_closure_set(v___f_2900_, 2, v_toBind_2889_);
lean_inc_ref(v___y_2893_);
if (v_isShared_2897_ == 0)
{
lean_ctor_set(v___x_2896_, 1, v___y_2893_);
lean_ctor_set(v___x_2896_, 0, v___y_2893_);
v___x_2902_ = v___x_2896_;
goto v_reusejp_2901_;
}
else
{
lean_object* v_reuseFailAlloc_2906_; 
v_reuseFailAlloc_2906_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2906_, 0, v___y_2893_);
lean_ctor_set(v_reuseFailAlloc_2906_, 1, v___y_2893_);
v___x_2902_ = v_reuseFailAlloc_2906_;
goto v_reusejp_2901_;
}
v_reusejp_2901_:
{
lean_object* v___x_2903_; lean_object* v___x_2904_; lean_object* v___x_2905_; 
v___x_2903_ = lean_apply_2(v_toPure_2888_, lean_box(0), v___x_2902_);
v___x_2904_ = lean_apply_4(v_map_2894_, lean_box(0), lean_box(0), v___f_2890_, v___x_2903_);
v___x_2905_ = lean_apply_4(v_toBind_2889_, lean_box(0), lean_box(0), v___x_2904_, v___f_2900_);
return v___x_2905_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadErrorELogTOfMonad___redArg(lean_object* v_inst_2910_){
_start:
{
lean_object* v_toApplicative_2911_; lean_object* v_toBind_2912_; lean_object* v_toFunctor_2913_; lean_object* v_toPure_2914_; lean_object* v___f_2915_; lean_object* v___f_2916_; 
v_toApplicative_2911_ = lean_ctor_get(v_inst_2910_, 0);
lean_inc_ref(v_toApplicative_2911_);
v_toBind_2912_ = lean_ctor_get(v_inst_2910_, 1);
lean_inc(v_toBind_2912_);
lean_dec_ref(v_inst_2910_);
v_toFunctor_2913_ = lean_ctor_get(v_toApplicative_2911_, 0);
lean_inc_ref(v_toFunctor_2913_);
v_toPure_2914_ = lean_ctor_get(v_toApplicative_2911_, 1);
lean_inc(v_toPure_2914_);
lean_dec_ref(v_toApplicative_2911_);
v___f_2915_ = ((lean_object*)(l_Lake_instMonadErrorELogTOfMonad___redArg___closed__0));
v___f_2916_ = lean_alloc_closure((void*)(l_Lake_instMonadErrorELogTOfMonad___redArg___lam__4), 7, 4);
lean_closure_set(v___f_2916_, 0, v_toFunctor_2913_);
lean_closure_set(v___f_2916_, 1, v_toPure_2914_);
lean_closure_set(v___f_2916_, 2, v_toBind_2912_);
lean_closure_set(v___f_2916_, 3, v___f_2915_);
return v___f_2916_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadErrorELogTOfMonad(lean_object* v_m_2917_, lean_object* v_inst_2918_){
_start:
{
lean_object* v___x_2919_; 
v___x_2919_ = l_Lake_instMonadErrorELogTOfMonad___redArg(v_inst_2918_);
return v___x_2919_;
}
}
LEAN_EXPORT lean_object* l_Lake_instAlternativeELogTOfMonad___redArg___lam__1(lean_object* v___y_2920_, lean_object* v___x_2921_, lean_object* v_toPure_2922_, lean_object* v_____do__lift_2923_){
_start:
{
if (lean_obj_tag(v_____do__lift_2923_) == 0)
{
lean_object* v_a_2924_; lean_object* v___x_2925_; 
lean_dec(v_toPure_2922_);
v_a_2924_ = lean_ctor_get(v_____do__lift_2923_, 1);
lean_inc(v_a_2924_);
lean_dec_ref_known(v_____do__lift_2923_, 2);
v___x_2925_ = lean_apply_2(v___y_2920_, v___x_2921_, v_a_2924_);
return v___x_2925_;
}
else
{
lean_object* v_a_2926_; lean_object* v_a_2927_; lean_object* v___x_2929_; uint8_t v_isShared_2930_; uint8_t v_isSharedCheck_2935_; 
lean_dec(v___y_2920_);
v_a_2926_ = lean_ctor_get(v_____do__lift_2923_, 0);
v_a_2927_ = lean_ctor_get(v_____do__lift_2923_, 1);
v_isSharedCheck_2935_ = !lean_is_exclusive(v_____do__lift_2923_);
if (v_isSharedCheck_2935_ == 0)
{
v___x_2929_ = v_____do__lift_2923_;
v_isShared_2930_ = v_isSharedCheck_2935_;
goto v_resetjp_2928_;
}
else
{
lean_inc(v_a_2927_);
lean_inc(v_a_2926_);
lean_dec(v_____do__lift_2923_);
v___x_2929_ = lean_box(0);
v_isShared_2930_ = v_isSharedCheck_2935_;
goto v_resetjp_2928_;
}
v_resetjp_2928_:
{
lean_object* v___x_2932_; 
if (v_isShared_2930_ == 0)
{
v___x_2932_ = v___x_2929_;
goto v_reusejp_2931_;
}
else
{
lean_object* v_reuseFailAlloc_2934_; 
v_reuseFailAlloc_2934_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2934_, 0, v_a_2926_);
lean_ctor_set(v_reuseFailAlloc_2934_, 1, v_a_2927_);
v___x_2932_ = v_reuseFailAlloc_2934_;
goto v_reusejp_2931_;
}
v_reusejp_2931_:
{
lean_object* v___x_2933_; 
v___x_2933_ = lean_apply_2(v_toPure_2922_, lean_box(0), v___x_2932_);
return v___x_2933_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_instAlternativeELogTOfMonad___redArg___lam__0(lean_object* v_toPure_2936_, lean_object* v___y_2937_, lean_object* v_toBind_2938_, lean_object* v_____do__lift_2939_){
_start:
{
if (lean_obj_tag(v_____do__lift_2939_) == 0)
{
lean_object* v___x_2940_; 
lean_dec(v_toBind_2938_);
lean_dec(v___y_2937_);
v___x_2940_ = lean_apply_2(v_toPure_2936_, lean_box(0), v_____do__lift_2939_);
return v___x_2940_;
}
else
{
lean_object* v_a_2941_; lean_object* v_a_2942_; lean_object* v___x_2944_; uint8_t v_isShared_2945_; uint8_t v_isSharedCheck_2954_; 
v_a_2941_ = lean_ctor_get(v_____do__lift_2939_, 0);
v_a_2942_ = lean_ctor_get(v_____do__lift_2939_, 1);
v_isSharedCheck_2954_ = !lean_is_exclusive(v_____do__lift_2939_);
if (v_isSharedCheck_2954_ == 0)
{
v___x_2944_ = v_____do__lift_2939_;
v_isShared_2945_ = v_isSharedCheck_2954_;
goto v_resetjp_2943_;
}
else
{
lean_inc(v_a_2942_);
lean_inc(v_a_2941_);
lean_dec(v_____do__lift_2939_);
v___x_2944_ = lean_box(0);
v_isShared_2945_ = v_isSharedCheck_2954_;
goto v_resetjp_2943_;
}
v_resetjp_2943_:
{
lean_object* v___x_2946_; lean_object* v___f_2947_; lean_object* v___x_2948_; lean_object* v___x_2950_; 
v___x_2946_ = lean_box(0);
lean_inc(v_toPure_2936_);
v___f_2947_ = lean_alloc_closure((void*)(l_Lake_instAlternativeELogTOfMonad___redArg___lam__1), 4, 3);
lean_closure_set(v___f_2947_, 0, v___y_2937_);
lean_closure_set(v___f_2947_, 1, v___x_2946_);
lean_closure_set(v___f_2947_, 2, v_toPure_2936_);
v___x_2948_ = l_Array_shrink___redArg(v_a_2942_, v_a_2941_);
lean_dec(v_a_2941_);
if (v_isShared_2945_ == 0)
{
lean_ctor_set_tag(v___x_2944_, 0);
lean_ctor_set(v___x_2944_, 1, v___x_2948_);
lean_ctor_set(v___x_2944_, 0, v___x_2946_);
v___x_2950_ = v___x_2944_;
goto v_reusejp_2949_;
}
else
{
lean_object* v_reuseFailAlloc_2953_; 
v_reuseFailAlloc_2953_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2953_, 0, v___x_2946_);
lean_ctor_set(v_reuseFailAlloc_2953_, 1, v___x_2948_);
v___x_2950_ = v_reuseFailAlloc_2953_;
goto v_reusejp_2949_;
}
v_reusejp_2949_:
{
lean_object* v___x_2951_; lean_object* v___x_2952_; 
v___x_2951_ = lean_apply_2(v_toPure_2936_, lean_box(0), v___x_2950_);
v___x_2952_ = lean_apply_4(v_toBind_2938_, lean_box(0), lean_box(0), v___x_2951_, v___f_2947_);
return v___x_2952_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_instAlternativeELogTOfMonad___redArg___lam__2(lean_object* v_toPure_2955_, lean_object* v_toBind_2956_, lean_object* v_00_u03b1_2957_, lean_object* v___y_2958_, lean_object* v___y_2959_, lean_object* v___y_2960_){
_start:
{
lean_object* v___f_2961_; lean_object* v___x_2962_; lean_object* v___x_2963_; 
lean_inc(v_toBind_2956_);
v___f_2961_ = lean_alloc_closure((void*)(l_Lake_instAlternativeELogTOfMonad___redArg___lam__0), 4, 3);
lean_closure_set(v___f_2961_, 0, v_toPure_2955_);
lean_closure_set(v___f_2961_, 1, v___y_2959_);
lean_closure_set(v___f_2961_, 2, v_toBind_2956_);
v___x_2962_ = lean_apply_1(v___y_2958_, v___y_2960_);
v___x_2963_ = lean_apply_4(v_toBind_2956_, lean_box(0), lean_box(0), v___x_2962_, v___f_2961_);
return v___x_2963_;
}
}
LEAN_EXPORT lean_object* l_Lake_instAlternativeELogTOfMonad___redArg___lam__3(lean_object* v_toPure_2964_, lean_object* v_____do__lift_2965_){
_start:
{
if (lean_obj_tag(v_____do__lift_2965_) == 0)
{
lean_object* v_a_2966_; lean_object* v_a_2967_; lean_object* v___x_2969_; uint8_t v_isShared_2970_; uint8_t v_isSharedCheck_2975_; 
v_a_2966_ = lean_ctor_get(v_____do__lift_2965_, 0);
v_a_2967_ = lean_ctor_get(v_____do__lift_2965_, 1);
v_isSharedCheck_2975_ = !lean_is_exclusive(v_____do__lift_2965_);
if (v_isSharedCheck_2975_ == 0)
{
v___x_2969_ = v_____do__lift_2965_;
v_isShared_2970_ = v_isSharedCheck_2975_;
goto v_resetjp_2968_;
}
else
{
lean_inc(v_a_2967_);
lean_inc(v_a_2966_);
lean_dec(v_____do__lift_2965_);
v___x_2969_ = lean_box(0);
v_isShared_2970_ = v_isSharedCheck_2975_;
goto v_resetjp_2968_;
}
v_resetjp_2968_:
{
lean_object* v___x_2972_; 
if (v_isShared_2970_ == 0)
{
lean_ctor_set_tag(v___x_2969_, 1);
v___x_2972_ = v___x_2969_;
goto v_reusejp_2971_;
}
else
{
lean_object* v_reuseFailAlloc_2974_; 
v_reuseFailAlloc_2974_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2974_, 0, v_a_2966_);
lean_ctor_set(v_reuseFailAlloc_2974_, 1, v_a_2967_);
v___x_2972_ = v_reuseFailAlloc_2974_;
goto v_reusejp_2971_;
}
v_reusejp_2971_:
{
lean_object* v___x_2973_; 
v___x_2973_ = lean_apply_2(v_toPure_2964_, lean_box(0), v___x_2972_);
return v___x_2973_;
}
}
}
else
{
lean_object* v_a_2976_; lean_object* v_a_2977_; lean_object* v___x_2979_; uint8_t v_isShared_2980_; uint8_t v_isSharedCheck_2985_; 
v_a_2976_ = lean_ctor_get(v_____do__lift_2965_, 0);
v_a_2977_ = lean_ctor_get(v_____do__lift_2965_, 1);
v_isSharedCheck_2985_ = !lean_is_exclusive(v_____do__lift_2965_);
if (v_isSharedCheck_2985_ == 0)
{
v___x_2979_ = v_____do__lift_2965_;
v_isShared_2980_ = v_isSharedCheck_2985_;
goto v_resetjp_2978_;
}
else
{
lean_inc(v_a_2977_);
lean_inc(v_a_2976_);
lean_dec(v_____do__lift_2965_);
v___x_2979_ = lean_box(0);
v_isShared_2980_ = v_isSharedCheck_2985_;
goto v_resetjp_2978_;
}
v_resetjp_2978_:
{
lean_object* v___x_2982_; 
if (v_isShared_2980_ == 0)
{
v___x_2982_ = v___x_2979_;
goto v_reusejp_2981_;
}
else
{
lean_object* v_reuseFailAlloc_2984_; 
v_reuseFailAlloc_2984_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2984_, 0, v_a_2976_);
lean_ctor_set(v_reuseFailAlloc_2984_, 1, v_a_2977_);
v___x_2982_ = v_reuseFailAlloc_2984_;
goto v_reusejp_2981_;
}
v_reusejp_2981_:
{
lean_object* v___x_2983_; 
v___x_2983_ = lean_apply_2(v_toPure_2964_, lean_box(0), v___x_2982_);
return v___x_2983_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_instAlternativeELogTOfMonad___redArg___lam__4(lean_object* v_toFunctor_2986_, lean_object* v_toPure_2987_, lean_object* v___f_2988_, lean_object* v_toBind_2989_, lean_object* v___f_2990_, lean_object* v_00_u03b1_2991_, lean_object* v___y_2992_){
_start:
{
lean_object* v_map_2993_; lean_object* v___x_2995_; uint8_t v_isShared_2996_; uint8_t v_isSharedCheck_3003_; 
v_map_2993_ = lean_ctor_get(v_toFunctor_2986_, 0);
v_isSharedCheck_3003_ = !lean_is_exclusive(v_toFunctor_2986_);
if (v_isSharedCheck_3003_ == 0)
{
lean_object* v_unused_3004_; 
v_unused_3004_ = lean_ctor_get(v_toFunctor_2986_, 1);
lean_dec(v_unused_3004_);
v___x_2995_ = v_toFunctor_2986_;
v_isShared_2996_ = v_isSharedCheck_3003_;
goto v_resetjp_2994_;
}
else
{
lean_inc(v_map_2993_);
lean_dec(v_toFunctor_2986_);
v___x_2995_ = lean_box(0);
v_isShared_2996_ = v_isSharedCheck_3003_;
goto v_resetjp_2994_;
}
v_resetjp_2994_:
{
lean_object* v___x_2998_; 
lean_inc_ref(v___y_2992_);
if (v_isShared_2996_ == 0)
{
lean_ctor_set(v___x_2995_, 1, v___y_2992_);
lean_ctor_set(v___x_2995_, 0, v___y_2992_);
v___x_2998_ = v___x_2995_;
goto v_reusejp_2997_;
}
else
{
lean_object* v_reuseFailAlloc_3002_; 
v_reuseFailAlloc_3002_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3002_, 0, v___y_2992_);
lean_ctor_set(v_reuseFailAlloc_3002_, 1, v___y_2992_);
v___x_2998_ = v_reuseFailAlloc_3002_;
goto v_reusejp_2997_;
}
v_reusejp_2997_:
{
lean_object* v___x_2999_; lean_object* v___x_3000_; lean_object* v___x_3001_; 
v___x_2999_ = lean_apply_2(v_toPure_2987_, lean_box(0), v___x_2998_);
v___x_3000_ = lean_apply_4(v_map_2993_, lean_box(0), lean_box(0), v___f_2988_, v___x_2999_);
v___x_3001_ = lean_apply_4(v_toBind_2989_, lean_box(0), lean_box(0), v___x_3000_, v___f_2990_);
return v___x_3001_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_instAlternativeELogTOfMonad___redArg(lean_object* v_inst_3005_){
_start:
{
lean_object* v_toApplicative_3006_; lean_object* v_toBind_3007_; lean_object* v_toFunctor_3008_; lean_object* v_toPure_3009_; lean_object* v___x_3011_; uint8_t v_isShared_3012_; uint8_t v_isSharedCheck_3027_; 
v_toApplicative_3006_ = lean_ctor_get(v_inst_3005_, 0);
lean_inc_ref(v_toApplicative_3006_);
v_toBind_3007_ = lean_ctor_get(v_inst_3005_, 1);
lean_inc(v_toBind_3007_);
lean_dec_ref(v_inst_3005_);
v_toFunctor_3008_ = lean_ctor_get(v_toApplicative_3006_, 0);
v_toPure_3009_ = lean_ctor_get(v_toApplicative_3006_, 1);
v_isSharedCheck_3027_ = !lean_is_exclusive(v_toApplicative_3006_);
if (v_isSharedCheck_3027_ == 0)
{
lean_object* v_unused_3028_; lean_object* v_unused_3029_; lean_object* v_unused_3030_; 
v_unused_3028_ = lean_ctor_get(v_toApplicative_3006_, 4);
lean_dec(v_unused_3028_);
v_unused_3029_ = lean_ctor_get(v_toApplicative_3006_, 3);
lean_dec(v_unused_3029_);
v_unused_3030_ = lean_ctor_get(v_toApplicative_3006_, 2);
lean_dec(v_unused_3030_);
v___x_3011_ = v_toApplicative_3006_;
v_isShared_3012_ = v_isSharedCheck_3027_;
goto v_resetjp_3010_;
}
else
{
lean_inc(v_toPure_3009_);
lean_inc(v_toFunctor_3008_);
lean_dec(v_toApplicative_3006_);
v___x_3011_ = lean_box(0);
v_isShared_3012_ = v_isSharedCheck_3027_;
goto v_resetjp_3010_;
}
v_resetjp_3010_:
{
lean_object* v___f_3013_; lean_object* v___f_3014_; lean_object* v___f_3015_; lean_object* v___f_3016_; lean_object* v___f_3017_; lean_object* v___f_3018_; lean_object* v___f_3019_; lean_object* v___f_3020_; lean_object* v___x_3021_; lean_object* v___f_3022_; lean_object* v___x_3024_; 
v___f_3013_ = ((lean_object*)(l_Lake_instMonadErrorELogTOfMonad___redArg___closed__0));
lean_inc_n(v_toBind_3007_, 4);
lean_inc_n(v_toPure_3009_, 7);
v___f_3014_ = lean_alloc_closure((void*)(l_Lake_instAlternativeELogTOfMonad___redArg___lam__2), 6, 2);
lean_closure_set(v___f_3014_, 0, v_toPure_3009_);
lean_closure_set(v___f_3014_, 1, v_toBind_3007_);
v___f_3015_ = lean_alloc_closure((void*)(l_Lake_instAlternativeELogTOfMonad___redArg___lam__3), 2, 1);
lean_closure_set(v___f_3015_, 0, v_toPure_3009_);
lean_inc_ref_n(v_toFunctor_3008_, 2);
v___f_3016_ = lean_alloc_closure((void*)(l_Lake_instAlternativeELogTOfMonad___redArg___lam__4), 7, 5);
lean_closure_set(v___f_3016_, 0, v_toFunctor_3008_);
lean_closure_set(v___f_3016_, 1, v_toPure_3009_);
lean_closure_set(v___f_3016_, 2, v___f_3013_);
lean_closure_set(v___f_3016_, 3, v_toBind_3007_);
lean_closure_set(v___f_3016_, 4, v___f_3015_);
v___f_3017_ = lean_alloc_closure((void*)(l_Lake_EStateT_instMonad___redArg___lam__1), 7, 2);
lean_closure_set(v___f_3017_, 0, v_toPure_3009_);
lean_closure_set(v___f_3017_, 1, v_toBind_3007_);
v___f_3018_ = lean_alloc_closure((void*)(l_Lake_EStateT_instMonad___redArg___lam__3), 7, 2);
lean_closure_set(v___f_3018_, 0, v_toPure_3009_);
lean_closure_set(v___f_3018_, 1, v_toBind_3007_);
v___f_3019_ = lean_alloc_closure((void*)(l_Lake_EStateT_instMonad___redArg___lam__5), 7, 2);
lean_closure_set(v___f_3019_, 0, v_toPure_3009_);
lean_closure_set(v___f_3019_, 1, v___f_3017_);
v___f_3020_ = lean_alloc_closure((void*)(l_Lake_EStateT_instMonad___redArg___lam__9), 8, 3);
lean_closure_set(v___f_3020_, 0, v_toFunctor_3008_);
lean_closure_set(v___f_3020_, 1, v_toPure_3009_);
lean_closure_set(v___f_3020_, 2, v_toBind_3007_);
v___x_3021_ = l_Lake_EStateT_instFunctor___redArg(v_toFunctor_3008_);
v___f_3022_ = lean_alloc_closure((void*)(l_Lake_EStateT_instPure___redArg___lam__0), 4, 1);
lean_closure_set(v___f_3022_, 0, v_toPure_3009_);
if (v_isShared_3012_ == 0)
{
lean_ctor_set(v___x_3011_, 4, v___f_3018_);
lean_ctor_set(v___x_3011_, 3, v___f_3019_);
lean_ctor_set(v___x_3011_, 2, v___f_3020_);
lean_ctor_set(v___x_3011_, 1, v___f_3022_);
lean_ctor_set(v___x_3011_, 0, v___x_3021_);
v___x_3024_ = v___x_3011_;
goto v_reusejp_3023_;
}
else
{
lean_object* v_reuseFailAlloc_3026_; 
v_reuseFailAlloc_3026_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3026_, 0, v___x_3021_);
lean_ctor_set(v_reuseFailAlloc_3026_, 1, v___f_3022_);
lean_ctor_set(v_reuseFailAlloc_3026_, 2, v___f_3020_);
lean_ctor_set(v_reuseFailAlloc_3026_, 3, v___f_3019_);
lean_ctor_set(v_reuseFailAlloc_3026_, 4, v___f_3018_);
v___x_3024_ = v_reuseFailAlloc_3026_;
goto v_reusejp_3023_;
}
v_reusejp_3023_:
{
lean_object* v___x_3025_; 
v___x_3025_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3025_, 0, v___x_3024_);
lean_ctor_set(v___x_3025_, 1, v___f_3016_);
lean_ctor_set(v___x_3025_, 2, v___f_3014_);
return v___x_3025_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_instAlternativeELogTOfMonad(lean_object* v_m_3031_, lean_object* v_inst_3032_){
_start:
{
lean_object* v___x_3033_; 
v___x_3033_ = l_Lake_instAlternativeELogTOfMonad___redArg(v_inst_3032_);
return v___x_3033_;
}
}
LEAN_EXPORT lean_object* l_Lake_ELogT_run___redArg(lean_object* v_self_3034_, lean_object* v_log_3035_){
_start:
{
lean_object* v___x_3036_; 
v___x_3036_ = lean_apply_1(v_self_3034_, v_log_3035_);
return v___x_3036_;
}
}
LEAN_EXPORT lean_object* l_Lake_ELogT_run(lean_object* v_m_3037_, lean_object* v_00_u03b1_3038_, lean_object* v_self_3039_, lean_object* v_log_3040_){
_start:
{
lean_object* v___x_3041_; 
v___x_3041_ = lean_apply_1(v_self_3039_, v_log_3040_);
return v___x_3041_;
}
}
LEAN_EXPORT lean_object* l_Lake_ELogT_run_x27___redArg(lean_object* v_inst_3043_, lean_object* v_self_3044_, lean_object* v_log_3045_){
_start:
{
lean_object* v_map_3046_; lean_object* v___x_3047_; lean_object* v___x_3048_; lean_object* v___x_3049_; 
v_map_3046_ = lean_ctor_get(v_inst_3043_, 0);
lean_inc(v_map_3046_);
lean_dec_ref(v_inst_3043_);
v___x_3047_ = ((lean_object*)(l_Lake_ELogT_run_x27___redArg___closed__0));
v___x_3048_ = lean_apply_1(v_self_3044_, v_log_3045_);
v___x_3049_ = lean_apply_4(v_map_3046_, lean_box(0), lean_box(0), v___x_3047_, v___x_3048_);
return v___x_3049_;
}
}
LEAN_EXPORT lean_object* l_Lake_ELogT_run_x27(lean_object* v_m_3050_, lean_object* v_00_u03b1_3051_, lean_object* v_inst_3052_, lean_object* v_self_3053_, lean_object* v_log_3054_){
_start:
{
lean_object* v_map_3055_; lean_object* v___x_3056_; lean_object* v___x_3057_; lean_object* v___x_3058_; 
v_map_3055_ = lean_ctor_get(v_inst_3052_, 0);
lean_inc(v_map_3055_);
lean_dec_ref(v_inst_3052_);
v___x_3056_ = ((lean_object*)(l_Lake_ELogT_run_x27___redArg___closed__0));
v___x_3057_ = lean_apply_1(v_self_3053_, v_log_3054_);
v___x_3058_ = lean_apply_4(v_map_3055_, lean_box(0), lean_box(0), v___x_3056_, v___x_3057_);
return v___x_3058_;
}
}
LEAN_EXPORT lean_object* l_Lake_ELogT_toLogT___redArg(lean_object* v_inst_3060_, lean_object* v_self_3061_, lean_object* v_a_3062_){
_start:
{
lean_object* v_map_3063_; lean_object* v___x_3064_; lean_object* v___x_3065_; lean_object* v___x_3066_; 
v_map_3063_ = lean_ctor_get(v_inst_3060_, 0);
lean_inc(v_map_3063_);
lean_dec_ref(v_inst_3060_);
v___x_3064_ = ((lean_object*)(l_Lake_ELogT_toLogT___redArg___closed__0));
v___x_3065_ = lean_apply_1(v_self_3061_, v_a_3062_);
v___x_3066_ = lean_apply_4(v_map_3063_, lean_box(0), lean_box(0), v___x_3064_, v___x_3065_);
return v___x_3066_;
}
}
LEAN_EXPORT lean_object* l_Lake_ELogT_toLogT(lean_object* v_m_3067_, lean_object* v_00_u03b1_3068_, lean_object* v_inst_3069_, lean_object* v_self_3070_, lean_object* v_a_3071_){
_start:
{
lean_object* v_map_3072_; lean_object* v___x_3073_; lean_object* v___x_3074_; lean_object* v___x_3075_; 
v_map_3072_ = lean_ctor_get(v_inst_3069_, 0);
lean_inc(v_map_3072_);
lean_dec_ref(v_inst_3069_);
v___x_3073_ = ((lean_object*)(l_Lake_ELogT_toLogT___redArg___closed__0));
v___x_3074_ = lean_apply_1(v_self_3070_, v_a_3071_);
v___x_3075_ = lean_apply_4(v_map_3072_, lean_box(0), lean_box(0), v___x_3073_, v___x_3074_);
return v___x_3075_;
}
}
LEAN_EXPORT lean_object* l_Lake_ELogT_toLogT_x3f___redArg(lean_object* v_inst_3077_, lean_object* v_self_3078_, lean_object* v_a_3079_){
_start:
{
lean_object* v_map_3080_; lean_object* v___x_3081_; lean_object* v___x_3082_; lean_object* v___x_3083_; 
v_map_3080_ = lean_ctor_get(v_inst_3077_, 0);
lean_inc(v_map_3080_);
lean_dec_ref(v_inst_3077_);
v___x_3081_ = ((lean_object*)(l_Lake_ELogT_toLogT_x3f___redArg___closed__0));
v___x_3082_ = lean_apply_1(v_self_3078_, v_a_3079_);
v___x_3083_ = lean_apply_4(v_map_3080_, lean_box(0), lean_box(0), v___x_3081_, v___x_3082_);
return v___x_3083_;
}
}
LEAN_EXPORT lean_object* l_Lake_ELogT_toLogT_x3f(lean_object* v_m_3084_, lean_object* v_00_u03b1_3085_, lean_object* v_inst_3086_, lean_object* v_self_3087_, lean_object* v_a_3088_){
_start:
{
lean_object* v_map_3089_; lean_object* v___x_3090_; lean_object* v___x_3091_; lean_object* v___x_3092_; 
v_map_3089_ = lean_ctor_get(v_inst_3086_, 0);
lean_inc(v_map_3089_);
lean_dec_ref(v_inst_3086_);
v___x_3090_ = ((lean_object*)(l_Lake_ELogT_toLogT_x3f___redArg___closed__0));
v___x_3091_ = lean_apply_1(v_self_3087_, v_a_3088_);
v___x_3092_ = lean_apply_4(v_map_3089_, lean_box(0), lean_box(0), v___x_3090_, v___x_3091_);
return v___x_3092_;
}
}
LEAN_EXPORT lean_object* l_Lake_ELogT_run_x3f___redArg(lean_object* v_inst_3093_, lean_object* v_self_3094_, lean_object* v_log_3095_){
_start:
{
lean_object* v_map_3096_; lean_object* v___x_3097_; lean_object* v___x_3098_; lean_object* v___x_3099_; 
v_map_3096_ = lean_ctor_get(v_inst_3093_, 0);
lean_inc(v_map_3096_);
lean_dec_ref(v_inst_3093_);
v___x_3097_ = ((lean_object*)(l_Lake_ELogT_toLogT_x3f___redArg___closed__0));
v___x_3098_ = lean_apply_1(v_self_3094_, v_log_3095_);
v___x_3099_ = lean_apply_4(v_map_3096_, lean_box(0), lean_box(0), v___x_3097_, v___x_3098_);
return v___x_3099_;
}
}
LEAN_EXPORT lean_object* l_Lake_ELogT_run_x3f(lean_object* v_m_3100_, lean_object* v_00_u03b1_3101_, lean_object* v_inst_3102_, lean_object* v_self_3103_, lean_object* v_log_3104_){
_start:
{
lean_object* v_map_3105_; lean_object* v___x_3106_; lean_object* v___x_3107_; lean_object* v___x_3108_; 
v_map_3105_ = lean_ctor_get(v_inst_3102_, 0);
lean_inc(v_map_3105_);
lean_dec_ref(v_inst_3102_);
v___x_3106_ = ((lean_object*)(l_Lake_ELogT_toLogT_x3f___redArg___closed__0));
v___x_3107_ = lean_apply_1(v_self_3103_, v_log_3104_);
v___x_3108_ = lean_apply_4(v_map_3105_, lean_box(0), lean_box(0), v___x_3106_, v___x_3107_);
return v___x_3108_;
}
}
LEAN_EXPORT lean_object* l_Lake_ELogT_run_x3f_x27___redArg(lean_object* v_inst_3110_, lean_object* v_self_3111_, lean_object* v_log_3112_){
_start:
{
lean_object* v_map_3113_; lean_object* v___x_3114_; lean_object* v___x_3115_; lean_object* v___x_3116_; 
v_map_3113_ = lean_ctor_get(v_inst_3110_, 0);
lean_inc(v_map_3113_);
lean_dec_ref(v_inst_3110_);
v___x_3114_ = ((lean_object*)(l_Lake_ELogT_run_x3f_x27___redArg___closed__0));
v___x_3115_ = lean_apply_1(v_self_3111_, v_log_3112_);
v___x_3116_ = lean_apply_4(v_map_3113_, lean_box(0), lean_box(0), v___x_3114_, v___x_3115_);
return v___x_3116_;
}
}
LEAN_EXPORT lean_object* l_Lake_ELogT_run_x3f_x27(lean_object* v_m_3117_, lean_object* v_00_u03b1_3118_, lean_object* v_inst_3119_, lean_object* v_self_3120_, lean_object* v_log_3121_){
_start:
{
lean_object* v_map_3122_; lean_object* v___x_3123_; lean_object* v___x_3124_; lean_object* v___x_3125_; 
v_map_3122_ = lean_ctor_get(v_inst_3119_, 0);
lean_inc(v_map_3122_);
lean_dec_ref(v_inst_3119_);
v___x_3123_ = ((lean_object*)(l_Lake_ELogT_run_x3f_x27___redArg___closed__0));
v___x_3124_ = lean_apply_1(v_self_3120_, v_log_3121_);
v___x_3125_ = lean_apply_4(v_map_3122_, lean_box(0), lean_box(0), v___x_3123_, v___x_3124_);
return v___x_3125_;
}
}
LEAN_EXPORT lean_object* l_Lake_ELogT_catchLog___redArg___lam__0(lean_object* v_f_3126_, lean_object* v_____x_3127_){
_start:
{
lean_object* v_fst_3128_; lean_object* v_snd_3129_; lean_object* v___x_3130_; 
v_fst_3128_ = lean_ctor_get(v_____x_3127_, 0);
lean_inc(v_fst_3128_);
v_snd_3129_ = lean_ctor_get(v_____x_3127_, 1);
lean_inc(v_snd_3129_);
lean_dec_ref(v_____x_3127_);
v___x_3130_ = lean_apply_2(v_f_3126_, v_fst_3128_, v_snd_3129_);
return v___x_3130_;
}
}
LEAN_EXPORT lean_object* l_Lake_ELogT_catchLog___redArg___lam__1(lean_object* v_toPure_3131_, lean_object* v_toBind_3132_, lean_object* v___f_3133_, lean_object* v_____do__lift_3134_){
_start:
{
if (lean_obj_tag(v_____do__lift_3134_) == 0)
{
lean_object* v_a_3135_; lean_object* v_a_3136_; lean_object* v___x_3138_; uint8_t v_isShared_3139_; uint8_t v_isSharedCheck_3144_; 
lean_dec(v___f_3133_);
lean_dec(v_toBind_3132_);
v_a_3135_ = lean_ctor_get(v_____do__lift_3134_, 0);
v_a_3136_ = lean_ctor_get(v_____do__lift_3134_, 1);
v_isSharedCheck_3144_ = !lean_is_exclusive(v_____do__lift_3134_);
if (v_isSharedCheck_3144_ == 0)
{
v___x_3138_ = v_____do__lift_3134_;
v_isShared_3139_ = v_isSharedCheck_3144_;
goto v_resetjp_3137_;
}
else
{
lean_inc(v_a_3136_);
lean_inc(v_a_3135_);
lean_dec(v_____do__lift_3134_);
v___x_3138_ = lean_box(0);
v_isShared_3139_ = v_isSharedCheck_3144_;
goto v_resetjp_3137_;
}
v_resetjp_3137_:
{
lean_object* v___x_3141_; 
if (v_isShared_3139_ == 0)
{
v___x_3141_ = v___x_3138_;
goto v_reusejp_3140_;
}
else
{
lean_object* v_reuseFailAlloc_3143_; 
v_reuseFailAlloc_3143_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3143_, 0, v_a_3135_);
lean_ctor_set(v_reuseFailAlloc_3143_, 1, v_a_3136_);
v___x_3141_ = v_reuseFailAlloc_3143_;
goto v_reusejp_3140_;
}
v_reusejp_3140_:
{
lean_object* v___x_3142_; 
v___x_3142_ = lean_apply_2(v_toPure_3131_, lean_box(0), v___x_3141_);
return v___x_3142_;
}
}
}
else
{
lean_object* v_a_3145_; lean_object* v_a_3146_; lean_object* v___x_3148_; uint8_t v_isShared_3149_; uint8_t v_isSharedCheck_3158_; 
v_a_3145_ = lean_ctor_get(v_____do__lift_3134_, 0);
v_a_3146_ = lean_ctor_get(v_____do__lift_3134_, 1);
v_isSharedCheck_3158_ = !lean_is_exclusive(v_____do__lift_3134_);
if (v_isSharedCheck_3158_ == 0)
{
v___x_3148_ = v_____do__lift_3134_;
v_isShared_3149_ = v_isSharedCheck_3158_;
goto v_resetjp_3147_;
}
else
{
lean_inc(v_a_3146_);
lean_inc(v_a_3145_);
lean_dec(v_____do__lift_3134_);
v___x_3148_ = lean_box(0);
v_isShared_3149_ = v_isSharedCheck_3158_;
goto v_resetjp_3147_;
}
v_resetjp_3147_:
{
lean_object* v___x_3150_; lean_object* v___x_3151_; lean_object* v___x_3152_; lean_object* v___x_3154_; 
v___x_3150_ = lean_array_get_size(v_a_3146_);
lean_inc(v_a_3145_);
v___x_3151_ = l_Array_extract___redArg(v_a_3146_, v_a_3145_, v___x_3150_);
v___x_3152_ = l_Array_shrink___redArg(v_a_3146_, v_a_3145_);
lean_dec(v_a_3145_);
if (v_isShared_3149_ == 0)
{
lean_ctor_set_tag(v___x_3148_, 0);
lean_ctor_set(v___x_3148_, 1, v___x_3152_);
lean_ctor_set(v___x_3148_, 0, v___x_3151_);
v___x_3154_ = v___x_3148_;
goto v_reusejp_3153_;
}
else
{
lean_object* v_reuseFailAlloc_3157_; 
v_reuseFailAlloc_3157_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3157_, 0, v___x_3151_);
lean_ctor_set(v_reuseFailAlloc_3157_, 1, v___x_3152_);
v___x_3154_ = v_reuseFailAlloc_3157_;
goto v_reusejp_3153_;
}
v_reusejp_3153_:
{
lean_object* v___x_3155_; lean_object* v___x_3156_; 
v___x_3155_ = lean_apply_2(v_toPure_3131_, lean_box(0), v___x_3154_);
v___x_3156_ = lean_apply_4(v_toBind_3132_, lean_box(0), lean_box(0), v___x_3155_, v___f_3133_);
return v___x_3156_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_ELogT_catchLog___redArg(lean_object* v_inst_3159_, lean_object* v_f_3160_, lean_object* v_self_3161_, lean_object* v_a_3162_){
_start:
{
lean_object* v_toApplicative_3163_; lean_object* v_toBind_3164_; lean_object* v_toPure_3165_; lean_object* v___f_3166_; lean_object* v___x_3167_; lean_object* v___f_3168_; lean_object* v___x_3169_; 
v_toApplicative_3163_ = lean_ctor_get(v_inst_3159_, 0);
lean_inc_ref(v_toApplicative_3163_);
v_toBind_3164_ = lean_ctor_get(v_inst_3159_, 1);
lean_inc_n(v_toBind_3164_, 2);
lean_dec_ref(v_inst_3159_);
v_toPure_3165_ = lean_ctor_get(v_toApplicative_3163_, 1);
lean_inc(v_toPure_3165_);
lean_dec_ref(v_toApplicative_3163_);
v___f_3166_ = lean_alloc_closure((void*)(l_Lake_ELogT_catchLog___redArg___lam__0), 2, 1);
lean_closure_set(v___f_3166_, 0, v_f_3160_);
v___x_3167_ = lean_apply_1(v_self_3161_, v_a_3162_);
v___f_3168_ = lean_alloc_closure((void*)(l_Lake_ELogT_catchLog___redArg___lam__1), 4, 3);
lean_closure_set(v___f_3168_, 0, v_toPure_3165_);
lean_closure_set(v___f_3168_, 1, v_toBind_3164_);
lean_closure_set(v___f_3168_, 2, v___f_3166_);
v___x_3169_ = lean_apply_4(v_toBind_3164_, lean_box(0), lean_box(0), v___x_3167_, v___f_3168_);
return v___x_3169_;
}
}
LEAN_EXPORT lean_object* l_Lake_ELogT_catchLog(lean_object* v_m_3170_, lean_object* v_00_u03b1_3171_, lean_object* v_inst_3172_, lean_object* v_f_3173_, lean_object* v_self_3174_, lean_object* v_a_3175_){
_start:
{
lean_object* v_toApplicative_3176_; lean_object* v_toBind_3177_; lean_object* v_toPure_3178_; lean_object* v___f_3179_; lean_object* v___x_3180_; lean_object* v___f_3181_; lean_object* v___x_3182_; 
v_toApplicative_3176_ = lean_ctor_get(v_inst_3172_, 0);
lean_inc_ref(v_toApplicative_3176_);
v_toBind_3177_ = lean_ctor_get(v_inst_3172_, 1);
lean_inc_n(v_toBind_3177_, 2);
lean_dec_ref(v_inst_3172_);
v_toPure_3178_ = lean_ctor_get(v_toApplicative_3176_, 1);
lean_inc(v_toPure_3178_);
lean_dec_ref(v_toApplicative_3176_);
v___f_3179_ = lean_alloc_closure((void*)(l_Lake_ELogT_catchLog___redArg___lam__0), 2, 1);
lean_closure_set(v___f_3179_, 0, v_f_3173_);
v___x_3180_ = lean_apply_1(v_self_3174_, v_a_3175_);
v___f_3181_ = lean_alloc_closure((void*)(l_Lake_ELogT_catchLog___redArg___lam__1), 4, 3);
lean_closure_set(v___f_3181_, 0, v_toPure_3178_);
lean_closure_set(v___f_3181_, 1, v_toBind_3177_);
lean_closure_set(v___f_3181_, 2, v___f_3179_);
v___x_3182_ = lean_apply_4(v_toBind_3177_, lean_box(0), lean_box(0), v___x_3180_, v___f_3181_);
return v___x_3182_;
}
}
LEAN_EXPORT lean_object* l_Lake_ELogT_takeAndRun___redArg___lam__1(lean_object* v_toPure_3183_, lean_object* v_a_3184_, lean_object* v_____r_3185_){
_start:
{
lean_object* v___x_3186_; 
v___x_3186_ = lean_apply_2(v_toPure_3183_, lean_box(0), v_a_3184_);
return v___x_3186_;
}
}
LEAN_EXPORT lean_object* l_Lake_ELogT_takeAndRun___redArg___lam__0(lean_object* v_inst_3187_, lean_object* v_a_3188_, lean_object* v_____r_3189_){
_start:
{
lean_object* v_throw_3190_; lean_object* v___x_3191_; 
v_throw_3190_ = lean_ctor_get(v_inst_3187_, 0);
lean_inc(v_throw_3190_);
lean_dec_ref(v_inst_3187_);
v___x_3191_ = lean_apply_2(v_throw_3190_, lean_box(0), v_a_3188_);
return v___x_3191_;
}
}
LEAN_EXPORT lean_object* l_Lake_ELogT_takeAndRun___redArg___lam__2(lean_object* v_toPure_3192_, lean_object* v_set_3193_, lean_object* v_toBind_3194_, lean_object* v_inst_3195_, lean_object* v_____do__lift_3196_){
_start:
{
if (lean_obj_tag(v_____do__lift_3196_) == 0)
{
lean_object* v_a_3197_; lean_object* v_a_3198_; lean_object* v___f_3199_; lean_object* v___x_3200_; lean_object* v___x_3201_; 
lean_dec_ref(v_inst_3195_);
v_a_3197_ = lean_ctor_get(v_____do__lift_3196_, 0);
lean_inc(v_a_3197_);
v_a_3198_ = lean_ctor_get(v_____do__lift_3196_, 1);
lean_inc(v_a_3198_);
lean_dec_ref_known(v_____do__lift_3196_, 2);
v___f_3199_ = lean_alloc_closure((void*)(l_Lake_ELogT_takeAndRun___redArg___lam__1), 3, 2);
lean_closure_set(v___f_3199_, 0, v_toPure_3192_);
lean_closure_set(v___f_3199_, 1, v_a_3197_);
v___x_3200_ = lean_apply_1(v_set_3193_, v_a_3198_);
v___x_3201_ = lean_apply_4(v_toBind_3194_, lean_box(0), lean_box(0), v___x_3200_, v___f_3199_);
return v___x_3201_;
}
else
{
lean_object* v_a_3202_; lean_object* v_a_3203_; lean_object* v___f_3204_; lean_object* v___x_3205_; lean_object* v___x_3206_; 
lean_dec(v_toPure_3192_);
v_a_3202_ = lean_ctor_get(v_____do__lift_3196_, 0);
lean_inc(v_a_3202_);
v_a_3203_ = lean_ctor_get(v_____do__lift_3196_, 1);
lean_inc(v_a_3203_);
lean_dec_ref_known(v_____do__lift_3196_, 2);
v___f_3204_ = lean_alloc_closure((void*)(l_Lake_ELogT_takeAndRun___redArg___lam__0), 3, 2);
lean_closure_set(v___f_3204_, 0, v_inst_3195_);
lean_closure_set(v___f_3204_, 1, v_a_3202_);
v___x_3205_ = lean_apply_1(v_set_3193_, v_a_3203_);
v___x_3206_ = lean_apply_4(v_toBind_3194_, lean_box(0), lean_box(0), v___x_3205_, v___f_3204_);
return v___x_3206_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_ELogT_takeAndRun___redArg___lam__3(lean_object* v_self_3207_, lean_object* v_inst_3208_, lean_object* v_toBind_3209_, lean_object* v___f_3210_, lean_object* v_____do__lift_3211_){
_start:
{
lean_object* v___x_3212_; lean_object* v___x_3213_; lean_object* v___x_3214_; 
v___x_3212_ = lean_apply_1(v_self_3207_, v_____do__lift_3211_);
v___x_3213_ = lean_apply_2(v_inst_3208_, lean_box(0), v___x_3212_);
v___x_3214_ = lean_apply_4(v_toBind_3209_, lean_box(0), lean_box(0), v___x_3213_, v___f_3210_);
return v___x_3214_;
}
}
LEAN_EXPORT lean_object* l_Lake_ELogT_takeAndRun___redArg(lean_object* v_inst_3215_, lean_object* v_inst_3216_, lean_object* v_inst_3217_, lean_object* v_inst_3218_, lean_object* v_self_3219_){
_start:
{
lean_object* v_toApplicative_3220_; lean_object* v_toBind_3221_; lean_object* v_set_3222_; lean_object* v_modifyGet_3223_; lean_object* v_toPure_3224_; lean_object* v___f_3225_; lean_object* v___x_3226_; lean_object* v___f_3227_; lean_object* v___f_3228_; lean_object* v___x_3229_; 
v_toApplicative_3220_ = lean_ctor_get(v_inst_3215_, 0);
lean_inc_ref(v_toApplicative_3220_);
v_toBind_3221_ = lean_ctor_get(v_inst_3215_, 1);
lean_inc_n(v_toBind_3221_, 3);
lean_dec_ref(v_inst_3215_);
v_set_3222_ = lean_ctor_get(v_inst_3216_, 1);
lean_inc(v_set_3222_);
v_modifyGet_3223_ = lean_ctor_get(v_inst_3216_, 2);
lean_inc(v_modifyGet_3223_);
lean_dec_ref(v_inst_3216_);
v_toPure_3224_ = lean_ctor_get(v_toApplicative_3220_, 1);
lean_inc(v_toPure_3224_);
lean_dec_ref(v_toApplicative_3220_);
v___f_3225_ = ((lean_object*)(l_Lake_takeLog___redArg___closed__0));
v___x_3226_ = lean_apply_2(v_modifyGet_3223_, lean_box(0), v___f_3225_);
v___f_3227_ = lean_alloc_closure((void*)(l_Lake_ELogT_takeAndRun___redArg___lam__2), 5, 4);
lean_closure_set(v___f_3227_, 0, v_toPure_3224_);
lean_closure_set(v___f_3227_, 1, v_set_3222_);
lean_closure_set(v___f_3227_, 2, v_toBind_3221_);
lean_closure_set(v___f_3227_, 3, v_inst_3217_);
v___f_3228_ = lean_alloc_closure((void*)(l_Lake_ELogT_takeAndRun___redArg___lam__3), 5, 4);
lean_closure_set(v___f_3228_, 0, v_self_3219_);
lean_closure_set(v___f_3228_, 1, v_inst_3218_);
lean_closure_set(v___f_3228_, 2, v_toBind_3221_);
lean_closure_set(v___f_3228_, 3, v___f_3227_);
v___x_3229_ = lean_apply_4(v_toBind_3221_, lean_box(0), lean_box(0), v___x_3226_, v___f_3228_);
return v___x_3229_;
}
}
LEAN_EXPORT lean_object* l_Lake_ELogT_takeAndRun(lean_object* v_n_3230_, lean_object* v_m_3231_, lean_object* v_00_u03b1_3232_, lean_object* v_inst_3233_, lean_object* v_inst_3234_, lean_object* v_inst_3235_, lean_object* v_inst_3236_, lean_object* v_self_3237_){
_start:
{
lean_object* v_toApplicative_3238_; lean_object* v_toBind_3239_; lean_object* v_set_3240_; lean_object* v_modifyGet_3241_; lean_object* v_toPure_3242_; lean_object* v___f_3243_; lean_object* v___x_3244_; lean_object* v___f_3245_; lean_object* v___f_3246_; lean_object* v___x_3247_; 
v_toApplicative_3238_ = lean_ctor_get(v_inst_3233_, 0);
lean_inc_ref(v_toApplicative_3238_);
v_toBind_3239_ = lean_ctor_get(v_inst_3233_, 1);
lean_inc_n(v_toBind_3239_, 3);
lean_dec_ref(v_inst_3233_);
v_set_3240_ = lean_ctor_get(v_inst_3234_, 1);
lean_inc(v_set_3240_);
v_modifyGet_3241_ = lean_ctor_get(v_inst_3234_, 2);
lean_inc(v_modifyGet_3241_);
lean_dec_ref(v_inst_3234_);
v_toPure_3242_ = lean_ctor_get(v_toApplicative_3238_, 1);
lean_inc(v_toPure_3242_);
lean_dec_ref(v_toApplicative_3238_);
v___f_3243_ = ((lean_object*)(l_Lake_takeLog___redArg___closed__0));
v___x_3244_ = lean_apply_2(v_modifyGet_3241_, lean_box(0), v___f_3243_);
v___f_3245_ = lean_alloc_closure((void*)(l_Lake_ELogT_takeAndRun___redArg___lam__2), 5, 4);
lean_closure_set(v___f_3245_, 0, v_toPure_3242_);
lean_closure_set(v___f_3245_, 1, v_set_3240_);
lean_closure_set(v___f_3245_, 2, v_toBind_3239_);
lean_closure_set(v___f_3245_, 3, v_inst_3235_);
v___f_3246_ = lean_alloc_closure((void*)(l_Lake_ELogT_takeAndRun___redArg___lam__3), 5, 4);
lean_closure_set(v___f_3246_, 0, v_self_3237_);
lean_closure_set(v___f_3246_, 1, v_inst_3236_);
lean_closure_set(v___f_3246_, 2, v_toBind_3239_);
lean_closure_set(v___f_3246_, 3, v___f_3245_);
v___x_3247_ = lean_apply_4(v_toBind_3239_, lean_box(0), lean_box(0), v___x_3244_, v___f_3246_);
return v___x_3247_;
}
}
LEAN_EXPORT lean_object* l_Lake_ELogT_replayLog_x3f___redArg___lam__2(lean_object* v_toPure_3248_, lean_object* v_x_3249_){
_start:
{
lean_object* v___x_3250_; lean_object* v___x_3251_; 
v___x_3250_ = lean_box(0);
v___x_3251_ = lean_apply_2(v_toPure_3248_, lean_box(0), v___x_3250_);
return v___x_3251_;
}
}
LEAN_EXPORT lean_object* l_Lake_ELogT_replayLog_x3f___redArg___lam__0(lean_object* v_a_3252_, lean_object* v_toPure_3253_, lean_object* v_x_3254_){
_start:
{
lean_object* v___x_3255_; lean_object* v___x_3256_; 
v___x_3255_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3255_, 0, v_a_3252_);
v___x_3256_ = lean_apply_2(v_toPure_3253_, lean_box(0), v___x_3255_);
return v___x_3256_;
}
}
LEAN_EXPORT lean_object* l_Lake_ELogT_replayLog_x3f___redArg___lam__1(lean_object* v_toPure_3257_, lean_object* v___x_3258_, lean_object* v_toSeqRight_3259_, lean_object* v_inst_3260_, lean_object* v___f_3261_, lean_object* v___f_3262_, lean_object* v___f_3263_, lean_object* v_____do__lift_3264_){
_start:
{
if (lean_obj_tag(v_____do__lift_3264_) == 0)
{
lean_object* v_a_3265_; lean_object* v_a_3266_; lean_object* v___f_3267_; lean_object* v___x_3268_; lean_object* v___x_3269_; uint8_t v___x_3270_; 
lean_dec(v___f_3263_);
lean_dec(v___f_3262_);
v_a_3265_ = lean_ctor_get(v_____do__lift_3264_, 0);
lean_inc(v_a_3265_);
v_a_3266_ = lean_ctor_get(v_____do__lift_3264_, 1);
lean_inc(v_a_3266_);
lean_dec_ref_known(v_____do__lift_3264_, 2);
lean_inc(v_toPure_3257_);
v___f_3267_ = lean_alloc_closure((void*)(l_Lake_ELogT_replayLog_x3f___redArg___lam__0), 3, 2);
lean_closure_set(v___f_3267_, 0, v_a_3265_);
lean_closure_set(v___f_3267_, 1, v_toPure_3257_);
v___x_3268_ = lean_array_get_size(v_a_3266_);
v___x_3269_ = lean_box(0);
v___x_3270_ = lean_nat_dec_lt(v___x_3258_, v___x_3268_);
if (v___x_3270_ == 0)
{
lean_object* v___x_3271_; lean_object* v___x_3272_; 
lean_dec(v_a_3266_);
lean_dec(v___f_3261_);
lean_dec_ref(v_inst_3260_);
v___x_3271_ = lean_apply_2(v_toPure_3257_, lean_box(0), v___x_3269_);
v___x_3272_ = lean_apply_4(v_toSeqRight_3259_, lean_box(0), lean_box(0), v___x_3271_, v___f_3267_);
return v___x_3272_;
}
else
{
size_t v___x_3273_; size_t v___x_3274_; lean_object* v___x_3275_; lean_object* v___x_3276_; 
lean_dec(v_toPure_3257_);
v___x_3273_ = ((size_t)0ULL);
v___x_3274_ = lean_usize_of_nat(v___x_3268_);
v___x_3275_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_3260_, v___f_3261_, v_a_3266_, v___x_3273_, v___x_3274_, v___x_3269_);
v___x_3276_ = lean_apply_4(v_toSeqRight_3259_, lean_box(0), lean_box(0), v___x_3275_, v___f_3267_);
return v___x_3276_;
}
}
else
{
lean_object* v_a_3277_; lean_object* v___x_3278_; lean_object* v___x_3279_; uint8_t v___x_3280_; 
lean_dec(v___f_3261_);
v_a_3277_ = lean_ctor_get(v_____do__lift_3264_, 1);
lean_inc(v_a_3277_);
lean_dec_ref_known(v_____do__lift_3264_, 2);
v___x_3278_ = lean_array_get_size(v_a_3277_);
v___x_3279_ = lean_box(0);
v___x_3280_ = lean_nat_dec_lt(v___x_3258_, v___x_3278_);
if (v___x_3280_ == 0)
{
lean_object* v___x_3281_; lean_object* v___x_3282_; 
lean_dec(v_a_3277_);
lean_dec(v___f_3263_);
lean_dec_ref(v_inst_3260_);
v___x_3281_ = lean_apply_2(v_toPure_3257_, lean_box(0), v___x_3279_);
v___x_3282_ = lean_apply_4(v_toSeqRight_3259_, lean_box(0), lean_box(0), v___x_3281_, v___f_3262_);
return v___x_3282_;
}
else
{
size_t v___x_3283_; size_t v___x_3284_; lean_object* v___x_3285_; lean_object* v___x_3286_; 
lean_dec(v_toPure_3257_);
v___x_3283_ = ((size_t)0ULL);
v___x_3284_ = lean_usize_of_nat(v___x_3278_);
v___x_3285_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_3260_, v___f_3263_, v_a_3277_, v___x_3283_, v___x_3284_, v___x_3279_);
v___x_3286_ = lean_apply_4(v_toSeqRight_3259_, lean_box(0), lean_box(0), v___x_3285_, v___f_3262_);
return v___x_3286_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_ELogT_replayLog_x3f___redArg___lam__1___boxed(lean_object* v_toPure_3287_, lean_object* v___x_3288_, lean_object* v_toSeqRight_3289_, lean_object* v_inst_3290_, lean_object* v___f_3291_, lean_object* v___f_3292_, lean_object* v___f_3293_, lean_object* v_____do__lift_3294_){
_start:
{
lean_object* v_res_3295_; 
v_res_3295_ = l_Lake_ELogT_replayLog_x3f___redArg___lam__1(v_toPure_3287_, v___x_3288_, v_toSeqRight_3289_, v_inst_3290_, v___f_3291_, v___f_3292_, v___f_3293_, v_____do__lift_3294_);
lean_dec(v___x_3288_);
return v_res_3295_;
}
}
LEAN_EXPORT lean_object* l_Lake_ELogT_replayLog_x3f___redArg(lean_object* v_inst_3296_, lean_object* v_logger_3297_, lean_object* v_inst_3298_, lean_object* v_self_3299_){
_start:
{
lean_object* v_toApplicative_3300_; lean_object* v_toBind_3301_; lean_object* v_toPure_3302_; lean_object* v_toSeqRight_3303_; lean_object* v___f_3304_; lean_object* v___x_3305_; lean_object* v___x_3306_; lean_object* v___x_3307_; lean_object* v___x_3308_; lean_object* v___f_3309_; lean_object* v___f_3310_; lean_object* v___x_3311_; 
v_toApplicative_3300_ = lean_ctor_get(v_inst_3296_, 0);
v_toBind_3301_ = lean_ctor_get(v_inst_3296_, 1);
lean_inc(v_toBind_3301_);
v_toPure_3302_ = lean_ctor_get(v_toApplicative_3300_, 1);
lean_inc_n(v_toPure_3302_, 2);
v_toSeqRight_3303_ = lean_ctor_get(v_toApplicative_3300_, 4);
lean_inc(v_toSeqRight_3303_);
v___f_3304_ = lean_alloc_closure((void*)(l_Lake_Log_replay___redArg___lam__0), 3, 1);
lean_closure_set(v___f_3304_, 0, v_logger_3297_);
v___x_3305_ = lean_unsigned_to_nat(0u);
v___x_3306_ = ((lean_object*)(l_Lake_Log_empty___closed__0));
v___x_3307_ = lean_apply_1(v_self_3299_, v___x_3306_);
v___x_3308_ = lean_apply_2(v_inst_3298_, lean_box(0), v___x_3307_);
v___f_3309_ = lean_alloc_closure((void*)(l_Lake_ELogT_replayLog_x3f___redArg___lam__2), 2, 1);
lean_closure_set(v___f_3309_, 0, v_toPure_3302_);
lean_inc_ref(v___f_3304_);
v___f_3310_ = lean_alloc_closure((void*)(l_Lake_ELogT_replayLog_x3f___redArg___lam__1___boxed), 8, 7);
lean_closure_set(v___f_3310_, 0, v_toPure_3302_);
lean_closure_set(v___f_3310_, 1, v___x_3305_);
lean_closure_set(v___f_3310_, 2, v_toSeqRight_3303_);
lean_closure_set(v___f_3310_, 3, v_inst_3296_);
lean_closure_set(v___f_3310_, 4, v___f_3304_);
lean_closure_set(v___f_3310_, 5, v___f_3309_);
lean_closure_set(v___f_3310_, 6, v___f_3304_);
v___x_3311_ = lean_apply_4(v_toBind_3301_, lean_box(0), lean_box(0), v___x_3308_, v___f_3310_);
return v___x_3311_;
}
}
LEAN_EXPORT lean_object* l_Lake_ELogT_replayLog_x3f(lean_object* v_n_3312_, lean_object* v_m_3313_, lean_object* v_00_u03b1_3314_, lean_object* v_inst_3315_, lean_object* v_logger_3316_, lean_object* v_inst_3317_, lean_object* v_self_3318_){
_start:
{
lean_object* v_toApplicative_3319_; lean_object* v_toBind_3320_; lean_object* v_toPure_3321_; lean_object* v_toSeqRight_3322_; lean_object* v___f_3323_; lean_object* v___x_3324_; lean_object* v___x_3325_; lean_object* v___x_3326_; lean_object* v___x_3327_; lean_object* v___f_3328_; lean_object* v___f_3329_; lean_object* v___x_3330_; 
v_toApplicative_3319_ = lean_ctor_get(v_inst_3315_, 0);
v_toBind_3320_ = lean_ctor_get(v_inst_3315_, 1);
lean_inc(v_toBind_3320_);
v_toPure_3321_ = lean_ctor_get(v_toApplicative_3319_, 1);
lean_inc_n(v_toPure_3321_, 2);
v_toSeqRight_3322_ = lean_ctor_get(v_toApplicative_3319_, 4);
lean_inc(v_toSeqRight_3322_);
v___f_3323_ = lean_alloc_closure((void*)(l_Lake_Log_replay___redArg___lam__0), 3, 1);
lean_closure_set(v___f_3323_, 0, v_logger_3316_);
v___x_3324_ = lean_unsigned_to_nat(0u);
v___x_3325_ = ((lean_object*)(l_Lake_Log_empty___closed__0));
v___x_3326_ = lean_apply_1(v_self_3318_, v___x_3325_);
v___x_3327_ = lean_apply_2(v_inst_3317_, lean_box(0), v___x_3326_);
v___f_3328_ = lean_alloc_closure((void*)(l_Lake_ELogT_replayLog_x3f___redArg___lam__2), 2, 1);
lean_closure_set(v___f_3328_, 0, v_toPure_3321_);
lean_inc_ref(v___f_3323_);
v___f_3329_ = lean_alloc_closure((void*)(l_Lake_ELogT_replayLog_x3f___redArg___lam__1___boxed), 8, 7);
lean_closure_set(v___f_3329_, 0, v_toPure_3321_);
lean_closure_set(v___f_3329_, 1, v___x_3324_);
lean_closure_set(v___f_3329_, 2, v_toSeqRight_3322_);
lean_closure_set(v___f_3329_, 3, v_inst_3315_);
lean_closure_set(v___f_3329_, 4, v___f_3323_);
lean_closure_set(v___f_3329_, 5, v___f_3328_);
lean_closure_set(v___f_3329_, 6, v___f_3323_);
v___x_3330_ = lean_apply_4(v_toBind_3320_, lean_box(0), lean_box(0), v___x_3327_, v___f_3329_);
return v___x_3330_;
}
}
LEAN_EXPORT lean_object* l_Lake_ELogT_replayLog___redArg___lam__3(lean_object* v_toPure_3331_, lean_object* v_a_3332_, lean_object* v_x_3333_){
_start:
{
lean_object* v___x_3334_; 
v___x_3334_ = lean_apply_2(v_toPure_3331_, lean_box(0), v_a_3332_);
return v___x_3334_;
}
}
LEAN_EXPORT lean_object* l_Lake_ELogT_replayLog___redArg___lam__0(lean_object* v_toApplicative_3335_, lean_object* v_toPure_3336_, lean_object* v___x_3337_, lean_object* v_toSeqRight_3338_, lean_object* v_inst_3339_, lean_object* v___f_3340_, lean_object* v___f_3341_, lean_object* v___f_3342_, lean_object* v_____do__lift_3343_){
_start:
{
if (lean_obj_tag(v_____do__lift_3343_) == 0)
{
lean_object* v_a_3344_; lean_object* v_a_3345_; lean_object* v_toPure_3346_; lean_object* v___f_3347_; lean_object* v___x_3348_; lean_object* v___x_3349_; uint8_t v___x_3350_; 
lean_dec(v___f_3342_);
lean_dec(v___f_3341_);
v_a_3344_ = lean_ctor_get(v_____do__lift_3343_, 0);
lean_inc(v_a_3344_);
v_a_3345_ = lean_ctor_get(v_____do__lift_3343_, 1);
lean_inc(v_a_3345_);
lean_dec_ref_known(v_____do__lift_3343_, 2);
v_toPure_3346_ = lean_ctor_get(v_toApplicative_3335_, 1);
lean_inc(v_toPure_3346_);
lean_dec_ref(v_toApplicative_3335_);
v___f_3347_ = lean_alloc_closure((void*)(l_Lake_ELogT_replayLog___redArg___lam__3), 3, 2);
lean_closure_set(v___f_3347_, 0, v_toPure_3336_);
lean_closure_set(v___f_3347_, 1, v_a_3344_);
v___x_3348_ = lean_array_get_size(v_a_3345_);
v___x_3349_ = lean_box(0);
v___x_3350_ = lean_nat_dec_lt(v___x_3337_, v___x_3348_);
if (v___x_3350_ == 0)
{
lean_object* v___x_3351_; lean_object* v___x_3352_; 
lean_dec(v_a_3345_);
lean_dec(v___f_3340_);
lean_dec_ref(v_inst_3339_);
v___x_3351_ = lean_apply_2(v_toPure_3346_, lean_box(0), v___x_3349_);
v___x_3352_ = lean_apply_4(v_toSeqRight_3338_, lean_box(0), lean_box(0), v___x_3351_, v___f_3347_);
return v___x_3352_;
}
else
{
size_t v___x_3353_; size_t v___x_3354_; lean_object* v___x_3355_; lean_object* v___x_3356_; 
lean_dec(v_toPure_3346_);
v___x_3353_ = ((size_t)0ULL);
v___x_3354_ = lean_usize_of_nat(v___x_3348_);
v___x_3355_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_3339_, v___f_3340_, v_a_3345_, v___x_3353_, v___x_3354_, v___x_3349_);
v___x_3356_ = lean_apply_4(v_toSeqRight_3338_, lean_box(0), lean_box(0), v___x_3355_, v___f_3347_);
return v___x_3356_;
}
}
else
{
lean_object* v_a_3357_; lean_object* v_toPure_3358_; lean_object* v___x_3359_; lean_object* v___x_3360_; uint8_t v___x_3361_; 
lean_dec(v___f_3340_);
lean_dec(v_toPure_3336_);
v_a_3357_ = lean_ctor_get(v_____do__lift_3343_, 1);
lean_inc(v_a_3357_);
lean_dec_ref_known(v_____do__lift_3343_, 2);
v_toPure_3358_ = lean_ctor_get(v_toApplicative_3335_, 1);
lean_inc(v_toPure_3358_);
lean_dec_ref(v_toApplicative_3335_);
v___x_3359_ = lean_array_get_size(v_a_3357_);
v___x_3360_ = lean_box(0);
v___x_3361_ = lean_nat_dec_lt(v___x_3337_, v___x_3359_);
if (v___x_3361_ == 0)
{
lean_object* v___x_3362_; lean_object* v___x_3363_; 
lean_dec(v_a_3357_);
lean_dec(v___f_3342_);
lean_dec_ref(v_inst_3339_);
v___x_3362_ = lean_apply_2(v_toPure_3358_, lean_box(0), v___x_3360_);
v___x_3363_ = lean_apply_4(v_toSeqRight_3338_, lean_box(0), lean_box(0), v___x_3362_, v___f_3341_);
return v___x_3363_;
}
else
{
size_t v___x_3364_; size_t v___x_3365_; lean_object* v___x_3366_; lean_object* v___x_3367_; 
lean_dec(v_toPure_3358_);
v___x_3364_ = ((size_t)0ULL);
v___x_3365_ = lean_usize_of_nat(v___x_3359_);
v___x_3366_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_3339_, v___f_3342_, v_a_3357_, v___x_3364_, v___x_3365_, v___x_3360_);
v___x_3367_ = lean_apply_4(v_toSeqRight_3338_, lean_box(0), lean_box(0), v___x_3366_, v___f_3341_);
return v___x_3367_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_ELogT_replayLog___redArg___lam__0___boxed(lean_object* v_toApplicative_3368_, lean_object* v_toPure_3369_, lean_object* v___x_3370_, lean_object* v_toSeqRight_3371_, lean_object* v_inst_3372_, lean_object* v___f_3373_, lean_object* v___f_3374_, lean_object* v___f_3375_, lean_object* v_____do__lift_3376_){
_start:
{
lean_object* v_res_3377_; 
v_res_3377_ = l_Lake_ELogT_replayLog___redArg___lam__0(v_toApplicative_3368_, v_toPure_3369_, v___x_3370_, v_toSeqRight_3371_, v_inst_3372_, v___f_3373_, v___f_3374_, v___f_3375_, v_____do__lift_3376_);
lean_dec(v___x_3370_);
return v_res_3377_;
}
}
LEAN_EXPORT lean_object* l_Lake_ELogT_replayLog___redArg(lean_object* v_inst_3378_, lean_object* v_inst_3379_, lean_object* v_logger_3380_, lean_object* v_inst_3381_, lean_object* v_self_3382_){
_start:
{
lean_object* v_toApplicative_3383_; lean_object* v_toApplicative_3384_; lean_object* v_toBind_3385_; lean_object* v_failure_3386_; lean_object* v_toPure_3387_; lean_object* v_toSeqRight_3388_; lean_object* v___f_3389_; lean_object* v___f_3390_; lean_object* v___x_3391_; lean_object* v___x_3392_; lean_object* v___x_3393_; lean_object* v___x_3394_; lean_object* v___f_3395_; lean_object* v___x_3396_; 
v_toApplicative_3383_ = lean_ctor_get(v_inst_3378_, 0);
lean_inc_ref(v_toApplicative_3383_);
v_toApplicative_3384_ = lean_ctor_get(v_inst_3379_, 0);
lean_inc_ref(v_toApplicative_3384_);
v_toBind_3385_ = lean_ctor_get(v_inst_3379_, 1);
lean_inc(v_toBind_3385_);
v_failure_3386_ = lean_ctor_get(v_inst_3378_, 1);
lean_inc(v_failure_3386_);
lean_dec_ref(v_inst_3378_);
v_toPure_3387_ = lean_ctor_get(v_toApplicative_3383_, 1);
lean_inc(v_toPure_3387_);
v_toSeqRight_3388_ = lean_ctor_get(v_toApplicative_3383_, 4);
lean_inc(v_toSeqRight_3388_);
lean_dec_ref(v_toApplicative_3383_);
v___f_3389_ = lean_alloc_closure((void*)(l_Lake_Log_replay___redArg___lam__0), 3, 1);
lean_closure_set(v___f_3389_, 0, v_logger_3380_);
v___f_3390_ = lean_alloc_closure((void*)(l_Lake_MonadLog_error___redArg___lam__0), 2, 1);
lean_closure_set(v___f_3390_, 0, v_failure_3386_);
v___x_3391_ = lean_unsigned_to_nat(0u);
v___x_3392_ = ((lean_object*)(l_Lake_Log_empty___closed__0));
v___x_3393_ = lean_apply_1(v_self_3382_, v___x_3392_);
v___x_3394_ = lean_apply_2(v_inst_3381_, lean_box(0), v___x_3393_);
lean_inc_ref(v___f_3389_);
v___f_3395_ = lean_alloc_closure((void*)(l_Lake_ELogT_replayLog___redArg___lam__0___boxed), 9, 8);
lean_closure_set(v___f_3395_, 0, v_toApplicative_3384_);
lean_closure_set(v___f_3395_, 1, v_toPure_3387_);
lean_closure_set(v___f_3395_, 2, v___x_3391_);
lean_closure_set(v___f_3395_, 3, v_toSeqRight_3388_);
lean_closure_set(v___f_3395_, 4, v_inst_3379_);
lean_closure_set(v___f_3395_, 5, v___f_3389_);
lean_closure_set(v___f_3395_, 6, v___f_3390_);
lean_closure_set(v___f_3395_, 7, v___f_3389_);
v___x_3396_ = lean_apply_4(v_toBind_3385_, lean_box(0), lean_box(0), v___x_3394_, v___f_3395_);
return v___x_3396_;
}
}
LEAN_EXPORT lean_object* l_Lake_ELogT_replayLog(lean_object* v_n_3397_, lean_object* v_m_3398_, lean_object* v_00_u03b1_3399_, lean_object* v_inst_3400_, lean_object* v_inst_3401_, lean_object* v_logger_3402_, lean_object* v_inst_3403_, lean_object* v_self_3404_){
_start:
{
lean_object* v_toApplicative_3405_; lean_object* v_toApplicative_3406_; lean_object* v_toBind_3407_; lean_object* v_failure_3408_; lean_object* v_toPure_3409_; lean_object* v_toSeqRight_3410_; lean_object* v___f_3411_; lean_object* v___f_3412_; lean_object* v___x_3413_; lean_object* v___x_3414_; lean_object* v___x_3415_; lean_object* v___x_3416_; lean_object* v___f_3417_; lean_object* v___x_3418_; 
v_toApplicative_3405_ = lean_ctor_get(v_inst_3400_, 0);
lean_inc_ref(v_toApplicative_3405_);
v_toApplicative_3406_ = lean_ctor_get(v_inst_3401_, 0);
lean_inc_ref(v_toApplicative_3406_);
v_toBind_3407_ = lean_ctor_get(v_inst_3401_, 1);
lean_inc(v_toBind_3407_);
v_failure_3408_ = lean_ctor_get(v_inst_3400_, 1);
lean_inc(v_failure_3408_);
lean_dec_ref(v_inst_3400_);
v_toPure_3409_ = lean_ctor_get(v_toApplicative_3405_, 1);
lean_inc(v_toPure_3409_);
v_toSeqRight_3410_ = lean_ctor_get(v_toApplicative_3405_, 4);
lean_inc(v_toSeqRight_3410_);
lean_dec_ref(v_toApplicative_3405_);
v___f_3411_ = lean_alloc_closure((void*)(l_Lake_Log_replay___redArg___lam__0), 3, 1);
lean_closure_set(v___f_3411_, 0, v_logger_3402_);
v___f_3412_ = lean_alloc_closure((void*)(l_Lake_MonadLog_error___redArg___lam__0), 2, 1);
lean_closure_set(v___f_3412_, 0, v_failure_3408_);
v___x_3413_ = lean_unsigned_to_nat(0u);
v___x_3414_ = ((lean_object*)(l_Lake_Log_empty___closed__0));
v___x_3415_ = lean_apply_1(v_self_3404_, v___x_3414_);
v___x_3416_ = lean_apply_2(v_inst_3403_, lean_box(0), v___x_3415_);
lean_inc_ref(v___f_3411_);
v___f_3417_ = lean_alloc_closure((void*)(l_Lake_ELogT_replayLog___redArg___lam__0___boxed), 9, 8);
lean_closure_set(v___f_3417_, 0, v_toApplicative_3406_);
lean_closure_set(v___f_3417_, 1, v_toPure_3409_);
lean_closure_set(v___f_3417_, 2, v___x_3413_);
lean_closure_set(v___f_3417_, 3, v_toSeqRight_3410_);
lean_closure_set(v___f_3417_, 4, v_inst_3401_);
lean_closure_set(v___f_3417_, 5, v___f_3411_);
lean_closure_set(v___f_3417_, 6, v___f_3412_);
lean_closure_set(v___f_3417_, 7, v___f_3411_);
v___x_3418_ = lean_apply_4(v_toBind_3407_, lean_box(0), lean_box(0), v___x_3416_, v___f_3417_);
return v___x_3418_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogConfig_getLogger___redArg___lam__0(lean_object* v_val_3419_, uint8_t v_outLv_3420_, uint8_t v_val_3421_, lean_object* v_inst_3422_, lean_object* v_e_3423_){
_start:
{
lean_object* v___x_3424_; lean_object* v___x_3425_; lean_object* v___x_3426_; lean_object* v___x_3427_; 
v___x_3424_ = lean_box(v_outLv_3420_);
v___x_3425_ = lean_box(v_val_3421_);
v___x_3426_ = lean_alloc_closure((void*)(l_Lake_logToStream___boxed), 5, 4);
lean_closure_set(v___x_3426_, 0, v_e_3423_);
lean_closure_set(v___x_3426_, 1, v_val_3419_);
lean_closure_set(v___x_3426_, 2, v___x_3424_);
lean_closure_set(v___x_3426_, 3, v___x_3425_);
v___x_3427_ = lean_apply_2(v_inst_3422_, lean_box(0), v___x_3426_);
return v___x_3427_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogConfig_getLogger___redArg___lam__0___boxed(lean_object* v_val_3428_, lean_object* v_outLv_3429_, lean_object* v_val_3430_, lean_object* v_inst_3431_, lean_object* v_e_3432_){
_start:
{
uint8_t v_outLv_boxed_3433_; uint8_t v_val_44__boxed_3434_; lean_object* v_res_3435_; 
v_outLv_boxed_3433_ = lean_unbox(v_outLv_3429_);
v_val_44__boxed_3434_ = lean_unbox(v_val_3430_);
v_res_3435_ = l_Lake_LogConfig_getLogger___redArg___lam__0(v_val_3428_, v_outLv_boxed_3433_, v_val_44__boxed_3434_, v_inst_3431_, v_e_3432_);
return v_res_3435_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogConfig_getLogger___redArg(lean_object* v_inst_3436_, lean_object* v_self_3437_){
_start:
{
uint8_t v_outLv_3439_; uint8_t v_ansiMode_3440_; lean_object* v_out_3441_; lean_object* v___x_3442_; uint8_t v___x_3443_; lean_object* v___x_3444_; lean_object* v___x_3445_; lean_object* v___f_3446_; 
v_outLv_3439_ = lean_ctor_get_uint8(v_self_3437_, sizeof(void*)*1 + 1);
v_ansiMode_3440_ = lean_ctor_get_uint8(v_self_3437_, sizeof(void*)*1 + 2);
v_out_3441_ = lean_ctor_get(v_self_3437_, 0);
v___x_3442_ = l_Lake_OutStream_get(v_out_3441_);
lean_inc_ref(v___x_3442_);
v___x_3443_ = l_Lake_AnsiMode_isEnabled(v___x_3442_, v_ansiMode_3440_);
v___x_3444_ = lean_box(v_outLv_3439_);
v___x_3445_ = lean_box(v___x_3443_);
v___f_3446_ = lean_alloc_closure((void*)(l_Lake_LogConfig_getLogger___redArg___lam__0___boxed), 5, 4);
lean_closure_set(v___f_3446_, 0, v___x_3442_);
lean_closure_set(v___f_3446_, 1, v___x_3444_);
lean_closure_set(v___f_3446_, 2, v___x_3445_);
lean_closure_set(v___f_3446_, 3, v_inst_3436_);
return v___f_3446_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogConfig_getLogger___redArg___boxed(lean_object* v_inst_3447_, lean_object* v_self_3448_, lean_object* v_a_3449_){
_start:
{
lean_object* v_res_3450_; 
v_res_3450_ = l_Lake_LogConfig_getLogger___redArg(v_inst_3447_, v_self_3448_);
lean_dec_ref(v_self_3448_);
return v_res_3450_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogConfig_getLogger(lean_object* v_m_3451_, lean_object* v_inst_3452_, lean_object* v_self_3453_){
_start:
{
uint8_t v_outLv_3455_; uint8_t v_ansiMode_3456_; lean_object* v_out_3457_; lean_object* v___x_3458_; uint8_t v___x_3459_; lean_object* v___x_3460_; lean_object* v___x_3461_; lean_object* v___f_3462_; 
v_outLv_3455_ = lean_ctor_get_uint8(v_self_3453_, sizeof(void*)*1 + 1);
v_ansiMode_3456_ = lean_ctor_get_uint8(v_self_3453_, sizeof(void*)*1 + 2);
v_out_3457_ = lean_ctor_get(v_self_3453_, 0);
v___x_3458_ = l_Lake_OutStream_get(v_out_3457_);
lean_inc_ref(v___x_3458_);
v___x_3459_ = l_Lake_AnsiMode_isEnabled(v___x_3458_, v_ansiMode_3456_);
v___x_3460_ = lean_box(v_outLv_3455_);
v___x_3461_ = lean_box(v___x_3459_);
v___f_3462_ = lean_alloc_closure((void*)(l_Lake_LogConfig_getLogger___redArg___lam__0___boxed), 5, 4);
lean_closure_set(v___f_3462_, 0, v___x_3458_);
lean_closure_set(v___f_3462_, 1, v___x_3460_);
lean_closure_set(v___f_3462_, 2, v___x_3461_);
lean_closure_set(v___f_3462_, 3, v_inst_3452_);
return v___f_3462_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogConfig_getLogger___boxed(lean_object* v_m_3463_, lean_object* v_inst_3464_, lean_object* v_self_3465_, lean_object* v_a_3466_){
_start:
{
lean_object* v_res_3467_; 
v_res_3467_ = l_Lake_LogConfig_getLogger(v_m_3463_, v_inst_3464_, v_self_3465_);
lean_dec_ref(v_self_3465_);
return v_res_3467_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogIO_instMonadLiftIO___lam__0(lean_object* v_00_u03b1_3468_, lean_object* v___y_3469_, lean_object* v___y_3470_){
_start:
{
lean_object* v___x_3472_; 
v___x_3472_ = lean_apply_1(v___y_3469_, lean_box(0));
if (lean_obj_tag(v___x_3472_) == 0)
{
lean_object* v_a_3473_; lean_object* v___x_3474_; 
v_a_3473_ = lean_ctor_get(v___x_3472_, 0);
lean_inc(v_a_3473_);
lean_dec_ref_known(v___x_3472_, 1);
v___x_3474_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3474_, 0, v_a_3473_);
lean_ctor_set(v___x_3474_, 1, v___y_3470_);
return v___x_3474_;
}
else
{
lean_object* v_a_3475_; lean_object* v___x_3476_; uint8_t v___x_3477_; lean_object* v___x_3478_; lean_object* v___x_3479_; lean_object* v___x_3480_; lean_object* v___x_3481_; 
v_a_3475_ = lean_ctor_get(v___x_3472_, 0);
lean_inc(v_a_3475_);
lean_dec_ref_known(v___x_3472_, 1);
v___x_3476_ = lean_io_error_to_string(v_a_3475_);
v___x_3477_ = 3;
v___x_3478_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_3478_, 0, v___x_3476_);
lean_ctor_set_uint8(v___x_3478_, sizeof(void*)*1, v___x_3477_);
v___x_3479_ = lean_array_get_size(v___y_3470_);
v___x_3480_ = lean_array_push(v___y_3470_, v___x_3478_);
v___x_3481_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3481_, 0, v___x_3479_);
lean_ctor_set(v___x_3481_, 1, v___x_3480_);
return v___x_3481_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_LogIO_instMonadLiftIO___lam__0___boxed(lean_object* v_00_u03b1_3482_, lean_object* v___y_3483_, lean_object* v___y_3484_, lean_object* v___y_3485_){
_start:
{
lean_object* v_res_3486_; 
v_res_3486_ = l_Lake_LogIO_instMonadLiftIO___lam__0(v_00_u03b1_3482_, v___y_3483_, v___y_3484_);
return v_res_3486_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogIO_toBaseIO___redArg___lam__0(lean_object* v_val_3489_, uint8_t v___y_3490_, uint8_t v_val_3491_, lean_object* v_x_3492_, lean_object* v___y_3493_){
_start:
{
lean_object* v___x_3495_; 
v___x_3495_ = l_Lake_logToStream(v___y_3493_, v_val_3489_, v___y_3490_, v_val_3491_);
return v___x_3495_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogIO_toBaseIO___redArg___lam__0___boxed(lean_object* v_val_3496_, lean_object* v___y_3497_, lean_object* v_val_3498_, lean_object* v_x_3499_, lean_object* v___y_3500_, lean_object* v___y_3501_){
_start:
{
uint8_t v___y_740__boxed_3502_; uint8_t v_val_741__boxed_3503_; lean_object* v_res_3504_; 
v___y_740__boxed_3502_ = lean_unbox(v___y_3497_);
v_val_741__boxed_3503_ = lean_unbox(v_val_3498_);
v_res_3504_ = l_Lake_LogIO_toBaseIO___redArg___lam__0(v_val_3496_, v___y_740__boxed_3502_, v_val_741__boxed_3503_, v_x_3499_, v___y_3500_);
lean_dec_ref(v___y_3500_);
return v_res_3504_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogIO_toBaseIO___redArg(lean_object* v_self_3505_, lean_object* v_cfg_3506_){
_start:
{
lean_object* v___y_3509_; uint8_t v___y_3510_; lean_object* v___x_3512_; lean_object* v___y_3514_; lean_object* v___y_3515_; uint8_t v___y_3516_; uint8_t v___y_3517_; lean_object* v___y_3534_; lean_object* v___y_3535_; uint8_t v___y_3536_; lean_object* v___x_3538_; lean_object* v___x_3539_; 
v___x_3512_ = l_instMonadBaseIO;
v___x_3538_ = ((lean_object*)(l_Lake_Log_empty___closed__0));
v___x_3539_ = lean_apply_2(v_self_3505_, v___x_3538_, lean_box(0));
if (lean_obj_tag(v___x_3539_) == 0)
{
lean_object* v_a_3540_; lean_object* v_a_3541_; uint8_t v_failLv_3542_; uint8_t v_outLv_3543_; lean_object* v___x_3544_; uint8_t v___x_3545_; uint8_t v___x_3546_; 
v_a_3540_ = lean_ctor_get(v___x_3539_, 0);
lean_inc(v_a_3540_);
v_a_3541_ = lean_ctor_get(v___x_3539_, 1);
lean_inc(v_a_3541_);
lean_dec_ref_known(v___x_3539_, 2);
v_failLv_3542_ = lean_ctor_get_uint8(v_cfg_3506_, sizeof(void*)*1);
v_outLv_3543_ = lean_ctor_get_uint8(v_cfg_3506_, sizeof(void*)*1 + 1);
v___x_3544_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3544_, 0, v_a_3540_);
v___x_3545_ = l_Lake_Log_maxLv(v_a_3541_);
v___x_3546_ = l_Lake_instOrdLogLevel_ord(v_failLv_3542_, v___x_3545_);
if (v___x_3546_ == 2)
{
uint8_t v___x_3547_; 
v___x_3547_ = 0;
v___y_3514_ = v___x_3544_;
v___y_3515_ = v_a_3541_;
v___y_3516_ = v___x_3547_;
v___y_3517_ = v_outLv_3543_;
goto v___jp_3513_;
}
else
{
uint8_t v___x_3548_; 
v___x_3548_ = 1;
v___y_3534_ = v___x_3544_;
v___y_3535_ = v_a_3541_;
v___y_3536_ = v___x_3548_;
goto v___jp_3533_;
}
}
else
{
lean_object* v_a_3549_; lean_object* v___x_3550_; uint8_t v___x_3551_; 
v_a_3549_ = lean_ctor_get(v___x_3539_, 1);
lean_inc(v_a_3549_);
lean_dec_ref_known(v___x_3539_, 2);
v___x_3550_ = lean_box(0);
v___x_3551_ = 1;
v___y_3534_ = v___x_3550_;
v___y_3535_ = v_a_3549_;
v___y_3536_ = v___x_3551_;
goto v___jp_3533_;
}
v___jp_3508_:
{
if (v___y_3510_ == 0)
{
return v___y_3509_;
}
else
{
lean_object* v___x_3511_; 
lean_dec(v___y_3509_);
v___x_3511_ = lean_box(0);
return v___x_3511_;
}
}
v___jp_3513_:
{
uint8_t v_ansiMode_3518_; lean_object* v_out_3519_; lean_object* v___x_3520_; uint8_t v___x_3521_; lean_object* v___x_3522_; lean_object* v___x_3523_; uint8_t v___x_3524_; 
v_ansiMode_3518_ = lean_ctor_get_uint8(v_cfg_3506_, sizeof(void*)*1 + 2);
v_out_3519_ = lean_ctor_get(v_cfg_3506_, 0);
v___x_3520_ = l_Lake_OutStream_get(v_out_3519_);
lean_inc_ref(v___x_3520_);
v___x_3521_ = l_Lake_AnsiMode_isEnabled(v___x_3520_, v_ansiMode_3518_);
v___x_3522_ = lean_unsigned_to_nat(0u);
v___x_3523_ = lean_array_get_size(v___y_3515_);
v___x_3524_ = lean_nat_dec_lt(v___x_3522_, v___x_3523_);
if (v___x_3524_ == 0)
{
lean_dec_ref(v___x_3520_);
lean_dec_ref(v___y_3515_);
v___y_3509_ = v___y_3514_;
v___y_3510_ = v___y_3516_;
goto v___jp_3508_;
}
else
{
lean_object* v___x_3525_; lean_object* v___x_3526_; lean_object* v___f_3527_; lean_object* v___x_3528_; size_t v___x_3529_; size_t v___x_3530_; lean_object* v___x_521__overap_3531_; lean_object* v___x_3532_; 
v___x_3525_ = lean_box(v___y_3517_);
v___x_3526_ = lean_box(v___x_3521_);
v___f_3527_ = lean_alloc_closure((void*)(l_Lake_LogIO_toBaseIO___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_3527_, 0, v___x_3520_);
lean_closure_set(v___f_3527_, 1, v___x_3525_);
lean_closure_set(v___f_3527_, 2, v___x_3526_);
v___x_3528_ = lean_box(0);
v___x_3529_ = ((size_t)0ULL);
v___x_3530_ = lean_usize_of_nat(v___x_3523_);
v___x_521__overap_3531_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_3512_, v___f_3527_, v___y_3515_, v___x_3529_, v___x_3530_, v___x_3528_);
v___x_3532_ = lean_apply_1(v___x_521__overap_3531_, lean_box(0));
v___y_3509_ = v___y_3514_;
v___y_3510_ = v___y_3516_;
goto v___jp_3508_;
}
}
v___jp_3533_:
{
uint8_t v___x_3537_; 
v___x_3537_ = 0;
v___y_3514_ = v___y_3534_;
v___y_3515_ = v___y_3535_;
v___y_3516_ = v___y_3536_;
v___y_3517_ = v___x_3537_;
goto v___jp_3513_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_LogIO_toBaseIO___redArg___boxed(lean_object* v_self_3552_, lean_object* v_cfg_3553_, lean_object* v_a_3554_){
_start:
{
lean_object* v_res_3555_; 
v_res_3555_ = l_Lake_LogIO_toBaseIO___redArg(v_self_3552_, v_cfg_3553_);
lean_dec_ref(v_cfg_3553_);
return v_res_3555_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogIO_toBaseIO(lean_object* v_00_u03b1_3556_, lean_object* v_self_3557_, lean_object* v_cfg_3558_){
_start:
{
lean_object* v___y_3561_; uint8_t v___y_3562_; lean_object* v___x_3564_; lean_object* v___y_3566_; lean_object* v___y_3567_; uint8_t v___y_3568_; uint8_t v___y_3569_; lean_object* v___y_3586_; lean_object* v___y_3587_; uint8_t v___y_3588_; lean_object* v___x_3590_; lean_object* v___x_3591_; 
v___x_3564_ = l_instMonadBaseIO;
v___x_3590_ = ((lean_object*)(l_Lake_Log_empty___closed__0));
v___x_3591_ = lean_apply_2(v_self_3557_, v___x_3590_, lean_box(0));
if (lean_obj_tag(v___x_3591_) == 0)
{
lean_object* v_a_3592_; lean_object* v_a_3593_; uint8_t v_failLv_3594_; uint8_t v_outLv_3595_; lean_object* v___x_3596_; uint8_t v___x_3597_; uint8_t v___x_3598_; 
v_a_3592_ = lean_ctor_get(v___x_3591_, 0);
lean_inc(v_a_3592_);
v_a_3593_ = lean_ctor_get(v___x_3591_, 1);
lean_inc(v_a_3593_);
lean_dec_ref_known(v___x_3591_, 2);
v_failLv_3594_ = lean_ctor_get_uint8(v_cfg_3558_, sizeof(void*)*1);
v_outLv_3595_ = lean_ctor_get_uint8(v_cfg_3558_, sizeof(void*)*1 + 1);
v___x_3596_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3596_, 0, v_a_3592_);
v___x_3597_ = l_Lake_Log_maxLv(v_a_3593_);
v___x_3598_ = l_Lake_instOrdLogLevel_ord(v_failLv_3594_, v___x_3597_);
if (v___x_3598_ == 2)
{
uint8_t v___x_3599_; 
v___x_3599_ = 0;
v___y_3566_ = v___x_3596_;
v___y_3567_ = v_a_3593_;
v___y_3568_ = v___x_3599_;
v___y_3569_ = v_outLv_3595_;
goto v___jp_3565_;
}
else
{
uint8_t v___x_3600_; 
v___x_3600_ = 1;
v___y_3586_ = v___x_3596_;
v___y_3587_ = v_a_3593_;
v___y_3588_ = v___x_3600_;
goto v___jp_3585_;
}
}
else
{
lean_object* v_a_3601_; lean_object* v___x_3602_; uint8_t v___x_3603_; 
v_a_3601_ = lean_ctor_get(v___x_3591_, 1);
lean_inc(v_a_3601_);
lean_dec_ref_known(v___x_3591_, 2);
v___x_3602_ = lean_box(0);
v___x_3603_ = 1;
v___y_3586_ = v___x_3602_;
v___y_3587_ = v_a_3601_;
v___y_3588_ = v___x_3603_;
goto v___jp_3585_;
}
v___jp_3560_:
{
if (v___y_3562_ == 0)
{
return v___y_3561_;
}
else
{
lean_object* v___x_3563_; 
lean_dec(v___y_3561_);
v___x_3563_ = lean_box(0);
return v___x_3563_;
}
}
v___jp_3565_:
{
uint8_t v_ansiMode_3570_; lean_object* v_out_3571_; lean_object* v___x_3572_; uint8_t v___x_3573_; lean_object* v___x_3574_; lean_object* v___x_3575_; uint8_t v___x_3576_; 
v_ansiMode_3570_ = lean_ctor_get_uint8(v_cfg_3558_, sizeof(void*)*1 + 2);
v_out_3571_ = lean_ctor_get(v_cfg_3558_, 0);
v___x_3572_ = l_Lake_OutStream_get(v_out_3571_);
lean_inc_ref(v___x_3572_);
v___x_3573_ = l_Lake_AnsiMode_isEnabled(v___x_3572_, v_ansiMode_3570_);
v___x_3574_ = lean_unsigned_to_nat(0u);
v___x_3575_ = lean_array_get_size(v___y_3567_);
v___x_3576_ = lean_nat_dec_lt(v___x_3574_, v___x_3575_);
if (v___x_3576_ == 0)
{
lean_dec_ref(v___x_3572_);
lean_dec_ref(v___y_3567_);
v___y_3561_ = v___y_3566_;
v___y_3562_ = v___y_3568_;
goto v___jp_3560_;
}
else
{
lean_object* v___x_3577_; lean_object* v___x_3578_; lean_object* v___f_3579_; lean_object* v___x_3580_; size_t v___x_3581_; size_t v___x_3582_; lean_object* v___x_665__overap_3583_; lean_object* v___x_3584_; 
v___x_3577_ = lean_box(v___y_3569_);
v___x_3578_ = lean_box(v___x_3573_);
v___f_3579_ = lean_alloc_closure((void*)(l_Lake_LogIO_toBaseIO___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_3579_, 0, v___x_3572_);
lean_closure_set(v___f_3579_, 1, v___x_3577_);
lean_closure_set(v___f_3579_, 2, v___x_3578_);
v___x_3580_ = lean_box(0);
v___x_3581_ = ((size_t)0ULL);
v___x_3582_ = lean_usize_of_nat(v___x_3575_);
v___x_665__overap_3583_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_3564_, v___f_3579_, v___y_3567_, v___x_3581_, v___x_3582_, v___x_3580_);
v___x_3584_ = lean_apply_1(v___x_665__overap_3583_, lean_box(0));
v___y_3561_ = v___y_3566_;
v___y_3562_ = v___y_3568_;
goto v___jp_3560_;
}
}
v___jp_3585_:
{
uint8_t v___x_3589_; 
v___x_3589_ = 0;
v___y_3566_ = v___y_3586_;
v___y_3567_ = v___y_3587_;
v___y_3568_ = v___y_3588_;
v___y_3569_ = v___x_3589_;
goto v___jp_3565_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_LogIO_toBaseIO___boxed(lean_object* v_00_u03b1_3604_, lean_object* v_self_3605_, lean_object* v_cfg_3606_, lean_object* v_a_3607_){
_start:
{
lean_object* v_res_3608_; 
v_res_3608_ = l_Lake_LogIO_toBaseIO(v_00_u03b1_3604_, v_self_3605_, v_cfg_3606_);
lean_dec_ref(v_cfg_3606_);
return v_res_3608_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogIO_captureLog___redArg(lean_object* v_inst_3609_, lean_object* v_self_3610_, lean_object* v_log_3611_){
_start:
{
lean_object* v_map_3612_; lean_object* v___x_3613_; lean_object* v___x_3614_; lean_object* v___x_3615_; 
v_map_3612_ = lean_ctor_get(v_inst_3609_, 0);
lean_inc(v_map_3612_);
lean_dec_ref(v_inst_3609_);
v___x_3613_ = ((lean_object*)(l_Lake_ELogT_toLogT_x3f___redArg___closed__0));
v___x_3614_ = lean_apply_1(v_self_3610_, v_log_3611_);
v___x_3615_ = lean_apply_4(v_map_3612_, lean_box(0), lean_box(0), v___x_3613_, v___x_3614_);
return v___x_3615_;
}
}
LEAN_EXPORT lean_object* l_Lake_LogIO_captureLog(lean_object* v_m_3616_, lean_object* v_00_u03b1_3617_, lean_object* v_inst_3618_, lean_object* v_self_3619_, lean_object* v_log_3620_){
_start:
{
lean_object* v_map_3621_; lean_object* v___x_3622_; lean_object* v___x_3623_; lean_object* v___x_3624_; 
v_map_3621_ = lean_ctor_get(v_inst_3618_, 0);
lean_inc(v_map_3621_);
lean_dec_ref(v_inst_3618_);
v___x_3622_ = ((lean_object*)(l_Lake_ELogT_toLogT_x3f___redArg___closed__0));
v___x_3623_ = lean_apply_1(v_self_3619_, v_log_3620_);
v___x_3624_ = lean_apply_4(v_map_3621_, lean_box(0), lean_box(0), v___x_3622_, v___x_3623_);
return v___x_3624_;
}
}
LEAN_EXPORT lean_object* l_Lake_LoggerIO_instMonadError___lam__0(lean_object* v_00_u03b1_3625_, lean_object* v___y_3626_, lean_object* v___y_3627_){
_start:
{
uint8_t v___x_3629_; lean_object* v___x_3630_; lean_object* v___x_3631_; lean_object* v___x_3632_; lean_object* v___x_3633_; 
v___x_3629_ = 3;
v___x_3630_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_3630_, 0, v___y_3626_);
lean_ctor_set_uint8(v___x_3630_, sizeof(void*)*1, v___x_3629_);
lean_inc_ref(v___y_3627_);
v___x_3631_ = lean_apply_2(v___y_3627_, v___x_3630_, lean_box(0));
v___x_3632_ = lean_box(0);
v___x_3633_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3633_, 0, v___x_3632_);
return v___x_3633_;
}
}
LEAN_EXPORT lean_object* l_Lake_LoggerIO_instMonadError___lam__0___boxed(lean_object* v_00_u03b1_3634_, lean_object* v___y_3635_, lean_object* v___y_3636_, lean_object* v___y_3637_){
_start:
{
lean_object* v_res_3638_; 
v_res_3638_ = l_Lake_LoggerIO_instMonadError___lam__0(v_00_u03b1_3634_, v___y_3635_, v___y_3636_);
lean_dec_ref(v___y_3636_);
return v_res_3638_;
}
}
LEAN_EXPORT lean_object* l_Lake_LoggerIO_instMonadLiftIO___lam__0(lean_object* v_00_u03b1_3641_, lean_object* v___y_3642_, lean_object* v___y_3643_){
_start:
{
lean_object* v___x_3645_; 
v___x_3645_ = lean_apply_1(v___y_3642_, lean_box(0));
if (lean_obj_tag(v___x_3645_) == 0)
{
lean_object* v_a_3646_; lean_object* v___x_3648_; uint8_t v_isShared_3649_; uint8_t v_isSharedCheck_3653_; 
v_a_3646_ = lean_ctor_get(v___x_3645_, 0);
v_isSharedCheck_3653_ = !lean_is_exclusive(v___x_3645_);
if (v_isSharedCheck_3653_ == 0)
{
v___x_3648_ = v___x_3645_;
v_isShared_3649_ = v_isSharedCheck_3653_;
goto v_resetjp_3647_;
}
else
{
lean_inc(v_a_3646_);
lean_dec(v___x_3645_);
v___x_3648_ = lean_box(0);
v_isShared_3649_ = v_isSharedCheck_3653_;
goto v_resetjp_3647_;
}
v_resetjp_3647_:
{
lean_object* v___x_3651_; 
if (v_isShared_3649_ == 0)
{
v___x_3651_ = v___x_3648_;
goto v_reusejp_3650_;
}
else
{
lean_object* v_reuseFailAlloc_3652_; 
v_reuseFailAlloc_3652_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3652_, 0, v_a_3646_);
v___x_3651_ = v_reuseFailAlloc_3652_;
goto v_reusejp_3650_;
}
v_reusejp_3650_:
{
return v___x_3651_;
}
}
}
else
{
lean_object* v_a_3654_; lean_object* v___x_3656_; uint8_t v_isShared_3657_; uint8_t v_isSharedCheck_3666_; 
v_a_3654_ = lean_ctor_get(v___x_3645_, 0);
v_isSharedCheck_3666_ = !lean_is_exclusive(v___x_3645_);
if (v_isSharedCheck_3666_ == 0)
{
v___x_3656_ = v___x_3645_;
v_isShared_3657_ = v_isSharedCheck_3666_;
goto v_resetjp_3655_;
}
else
{
lean_inc(v_a_3654_);
lean_dec(v___x_3645_);
v___x_3656_ = lean_box(0);
v_isShared_3657_ = v_isSharedCheck_3666_;
goto v_resetjp_3655_;
}
v_resetjp_3655_:
{
lean_object* v___x_3658_; uint8_t v___x_3659_; lean_object* v___x_3660_; lean_object* v___x_3661_; lean_object* v___x_3662_; lean_object* v___x_3664_; 
v___x_3658_ = lean_io_error_to_string(v_a_3654_);
v___x_3659_ = 3;
v___x_3660_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_3660_, 0, v___x_3658_);
lean_ctor_set_uint8(v___x_3660_, sizeof(void*)*1, v___x_3659_);
lean_inc_ref(v___y_3643_);
v___x_3661_ = lean_apply_2(v___y_3643_, v___x_3660_, lean_box(0));
v___x_3662_ = lean_box(0);
if (v_isShared_3657_ == 0)
{
lean_ctor_set(v___x_3656_, 0, v___x_3662_);
v___x_3664_ = v___x_3656_;
goto v_reusejp_3663_;
}
else
{
lean_object* v_reuseFailAlloc_3665_; 
v_reuseFailAlloc_3665_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3665_, 0, v___x_3662_);
v___x_3664_ = v_reuseFailAlloc_3665_;
goto v_reusejp_3663_;
}
v_reusejp_3663_:
{
return v___x_3664_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_LoggerIO_instMonadLiftIO___lam__0___boxed(lean_object* v_00_u03b1_3667_, lean_object* v___y_3668_, lean_object* v___y_3669_, lean_object* v___y_3670_){
_start:
{
lean_object* v_res_3671_; 
v_res_3671_ = l_Lake_LoggerIO_instMonadLiftIO___lam__0(v_00_u03b1_3667_, v___y_3668_, v___y_3669_);
lean_dec_ref(v___y_3669_);
return v_res_3671_;
}
}
LEAN_EXPORT lean_object* l_Lake_LoggerIO_instMonadLiftLogIO___lam__0(lean_object* v_x_3674_, lean_object* v___y_3675_, lean_object* v___y_3676_){
_start:
{
lean_object* v___x_3678_; lean_object* v___x_3679_; 
lean_inc_ref(v___y_3676_);
v___x_3678_ = lean_apply_2(v___y_3676_, v___y_3675_, lean_box(0));
v___x_3679_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3679_, 0, v___x_3678_);
return v___x_3679_;
}
}
LEAN_EXPORT lean_object* l_Lake_LoggerIO_instMonadLiftLogIO___lam__0___boxed(lean_object* v_x_3680_, lean_object* v___y_3681_, lean_object* v___y_3682_, lean_object* v___y_3683_){
_start:
{
lean_object* v_res_3684_; 
v_res_3684_ = l_Lake_LoggerIO_instMonadLiftLogIO___lam__0(v_x_3680_, v___y_3681_, v___y_3682_);
lean_dec_ref(v___y_3682_);
return v_res_3684_;
}
}
LEAN_EXPORT lean_object* l_Lake_LoggerIO_instMonadLiftLogIO___lam__2(lean_object* v___x_3685_, lean_object* v___f_3686_, lean_object* v___f_3687_, lean_object* v_00_u03b1_3688_, lean_object* v___y_3689_, lean_object* v___y_3690_){
_start:
{
lean_object* v___x_3692_; lean_object* v___x_3693_; lean_object* v___x_3694_; 
v___x_3692_ = lean_unsigned_to_nat(0u);
v___x_3693_ = ((lean_object*)(l_Lake_Log_empty___closed__0));
v___x_3694_ = lean_apply_2(v___y_3689_, v___x_3693_, lean_box(0));
if (lean_obj_tag(v___x_3694_) == 0)
{
lean_object* v_a_3695_; lean_object* v_a_3696_; lean_object* v___x_3697_; uint8_t v___x_3698_; 
lean_dec_ref(v___f_3687_);
v_a_3695_ = lean_ctor_get(v___x_3694_, 0);
lean_inc(v_a_3695_);
v_a_3696_ = lean_ctor_get(v___x_3694_, 1);
lean_inc(v_a_3696_);
lean_dec_ref_known(v___x_3694_, 2);
v___x_3697_ = lean_array_get_size(v_a_3696_);
v___x_3698_ = lean_nat_dec_lt(v___x_3692_, v___x_3697_);
if (v___x_3698_ == 0)
{
lean_object* v___x_3699_; 
lean_dec(v_a_3696_);
lean_dec_ref(v___f_3686_);
lean_dec_ref(v___x_3685_);
v___x_3699_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3699_, 0, v_a_3695_);
return v___x_3699_;
}
else
{
lean_object* v___x_3700_; size_t v___x_3701_; size_t v___x_3702_; lean_object* v___x_1294__overap_3703_; lean_object* v___x_3704_; 
v___x_3700_ = lean_box(0);
v___x_3701_ = ((size_t)0ULL);
v___x_3702_ = lean_usize_of_nat(v___x_3697_);
v___x_1294__overap_3703_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_3685_, v___f_3686_, v_a_3696_, v___x_3701_, v___x_3702_, v___x_3700_);
lean_inc_ref(v___y_3690_);
v___x_3704_ = lean_apply_2(v___x_1294__overap_3703_, v___y_3690_, lean_box(0));
if (lean_obj_tag(v___x_3704_) == 0)
{
lean_object* v___x_3706_; uint8_t v_isShared_3707_; uint8_t v_isSharedCheck_3711_; 
v_isSharedCheck_3711_ = !lean_is_exclusive(v___x_3704_);
if (v_isSharedCheck_3711_ == 0)
{
lean_object* v_unused_3712_; 
v_unused_3712_ = lean_ctor_get(v___x_3704_, 0);
lean_dec(v_unused_3712_);
v___x_3706_ = v___x_3704_;
v_isShared_3707_ = v_isSharedCheck_3711_;
goto v_resetjp_3705_;
}
else
{
lean_dec(v___x_3704_);
v___x_3706_ = lean_box(0);
v_isShared_3707_ = v_isSharedCheck_3711_;
goto v_resetjp_3705_;
}
v_resetjp_3705_:
{
lean_object* v___x_3709_; 
if (v_isShared_3707_ == 0)
{
lean_ctor_set(v___x_3706_, 0, v_a_3695_);
v___x_3709_ = v___x_3706_;
goto v_reusejp_3708_;
}
else
{
lean_object* v_reuseFailAlloc_3710_; 
v_reuseFailAlloc_3710_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3710_, 0, v_a_3695_);
v___x_3709_ = v_reuseFailAlloc_3710_;
goto v_reusejp_3708_;
}
v_reusejp_3708_:
{
return v___x_3709_;
}
}
}
else
{
lean_object* v_a_3713_; lean_object* v___x_3715_; uint8_t v_isShared_3716_; uint8_t v_isSharedCheck_3720_; 
lean_dec(v_a_3695_);
v_a_3713_ = lean_ctor_get(v___x_3704_, 0);
v_isSharedCheck_3720_ = !lean_is_exclusive(v___x_3704_);
if (v_isSharedCheck_3720_ == 0)
{
v___x_3715_ = v___x_3704_;
v_isShared_3716_ = v_isSharedCheck_3720_;
goto v_resetjp_3714_;
}
else
{
lean_inc(v_a_3713_);
lean_dec(v___x_3704_);
v___x_3715_ = lean_box(0);
v_isShared_3716_ = v_isSharedCheck_3720_;
goto v_resetjp_3714_;
}
v_resetjp_3714_:
{
lean_object* v___x_3718_; 
if (v_isShared_3716_ == 0)
{
v___x_3718_ = v___x_3715_;
goto v_reusejp_3717_;
}
else
{
lean_object* v_reuseFailAlloc_3719_; 
v_reuseFailAlloc_3719_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3719_, 0, v_a_3713_);
v___x_3718_ = v_reuseFailAlloc_3719_;
goto v_reusejp_3717_;
}
v_reusejp_3717_:
{
return v___x_3718_;
}
}
}
}
}
else
{
lean_object* v_a_3721_; lean_object* v___x_3722_; uint8_t v___x_3723_; 
lean_dec_ref(v___f_3686_);
v_a_3721_ = lean_ctor_get(v___x_3694_, 1);
lean_inc(v_a_3721_);
lean_dec_ref_known(v___x_3694_, 2);
v___x_3722_ = lean_array_get_size(v_a_3721_);
v___x_3723_ = lean_nat_dec_lt(v___x_3692_, v___x_3722_);
if (v___x_3723_ == 0)
{
lean_object* v___x_3724_; lean_object* v___x_3725_; 
lean_dec(v_a_3721_);
lean_dec_ref(v___f_3687_);
lean_dec_ref(v___x_3685_);
v___x_3724_ = lean_box(0);
v___x_3725_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3725_, 0, v___x_3724_);
return v___x_3725_;
}
else
{
lean_object* v___x_3726_; size_t v___x_3727_; size_t v___x_3728_; lean_object* v___x_1310__overap_3729_; lean_object* v___x_3730_; 
v___x_3726_ = lean_box(0);
v___x_3727_ = ((size_t)0ULL);
v___x_3728_ = lean_usize_of_nat(v___x_3722_);
v___x_1310__overap_3729_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_3685_, v___f_3687_, v_a_3721_, v___x_3727_, v___x_3728_, v___x_3726_);
lean_inc_ref(v___y_3690_);
v___x_3730_ = lean_apply_2(v___x_1310__overap_3729_, v___y_3690_, lean_box(0));
if (lean_obj_tag(v___x_3730_) == 0)
{
lean_object* v___x_3732_; uint8_t v_isShared_3733_; uint8_t v_isSharedCheck_3737_; 
v_isSharedCheck_3737_ = !lean_is_exclusive(v___x_3730_);
if (v_isSharedCheck_3737_ == 0)
{
lean_object* v_unused_3738_; 
v_unused_3738_ = lean_ctor_get(v___x_3730_, 0);
lean_dec(v_unused_3738_);
v___x_3732_ = v___x_3730_;
v_isShared_3733_ = v_isSharedCheck_3737_;
goto v_resetjp_3731_;
}
else
{
lean_dec(v___x_3730_);
v___x_3732_ = lean_box(0);
v_isShared_3733_ = v_isSharedCheck_3737_;
goto v_resetjp_3731_;
}
v_resetjp_3731_:
{
lean_object* v___x_3735_; 
if (v_isShared_3733_ == 0)
{
lean_ctor_set_tag(v___x_3732_, 1);
lean_ctor_set(v___x_3732_, 0, v___x_3726_);
v___x_3735_ = v___x_3732_;
goto v_reusejp_3734_;
}
else
{
lean_object* v_reuseFailAlloc_3736_; 
v_reuseFailAlloc_3736_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3736_, 0, v___x_3726_);
v___x_3735_ = v_reuseFailAlloc_3736_;
goto v_reusejp_3734_;
}
v_reusejp_3734_:
{
return v___x_3735_;
}
}
}
else
{
lean_object* v_a_3739_; lean_object* v___x_3741_; uint8_t v_isShared_3742_; uint8_t v_isSharedCheck_3746_; 
v_a_3739_ = lean_ctor_get(v___x_3730_, 0);
v_isSharedCheck_3746_ = !lean_is_exclusive(v___x_3730_);
if (v_isSharedCheck_3746_ == 0)
{
v___x_3741_ = v___x_3730_;
v_isShared_3742_ = v_isSharedCheck_3746_;
goto v_resetjp_3740_;
}
else
{
lean_inc(v_a_3739_);
lean_dec(v___x_3730_);
v___x_3741_ = lean_box(0);
v_isShared_3742_ = v_isSharedCheck_3746_;
goto v_resetjp_3740_;
}
v_resetjp_3740_:
{
lean_object* v___x_3744_; 
if (v_isShared_3742_ == 0)
{
v___x_3744_ = v___x_3741_;
goto v_reusejp_3743_;
}
else
{
lean_object* v_reuseFailAlloc_3745_; 
v_reuseFailAlloc_3745_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3745_, 0, v_a_3739_);
v___x_3744_ = v_reuseFailAlloc_3745_;
goto v_reusejp_3743_;
}
v_reusejp_3743_:
{
return v___x_3744_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_LoggerIO_instMonadLiftLogIO___lam__2___boxed(lean_object* v___x_3747_, lean_object* v___f_3748_, lean_object* v___f_3749_, lean_object* v_00_u03b1_3750_, lean_object* v___y_3751_, lean_object* v___y_3752_, lean_object* v___y_3753_){
_start:
{
lean_object* v_res_3754_; 
v_res_3754_ = l_Lake_LoggerIO_instMonadLiftLogIO___lam__2(v___x_3747_, v___f_3748_, v___f_3749_, v_00_u03b1_3750_, v___y_3751_, v___y_3752_);
lean_dec_ref(v___y_3752_);
return v_res_3754_;
}
}
static lean_object* _init_l_Lake_LoggerIO_instMonadLiftLogIO___closed__1(void){
_start:
{
lean_object* v___x_3756_; 
v___x_3756_ = l_instMonadEIO___redArg();
return v___x_3756_;
}
}
static lean_object* _init_l_Lake_LoggerIO_instMonadLiftLogIO___closed__2(void){
_start:
{
lean_object* v___x_3757_; lean_object* v___x_3758_; 
v___x_3757_ = lean_obj_once(&l_Lake_LoggerIO_instMonadLiftLogIO___closed__1, &l_Lake_LoggerIO_instMonadLiftLogIO___closed__1_once, _init_l_Lake_LoggerIO_instMonadLiftLogIO___closed__1);
v___x_3758_ = l_ReaderT_instMonad___redArg(v___x_3757_);
return v___x_3758_;
}
}
static lean_object* _init_l_Lake_LoggerIO_instMonadLiftLogIO___closed__3(void){
_start:
{
lean_object* v___f_3759_; lean_object* v___x_3760_; lean_object* v___f_3761_; 
v___f_3759_ = ((lean_object*)(l_Lake_LoggerIO_instMonadLiftLogIO___closed__0));
v___x_3760_ = lean_obj_once(&l_Lake_LoggerIO_instMonadLiftLogIO___closed__2, &l_Lake_LoggerIO_instMonadLiftLogIO___closed__2_once, _init_l_Lake_LoggerIO_instMonadLiftLogIO___closed__2);
v___f_3761_ = lean_alloc_closure((void*)(l_Lake_LoggerIO_instMonadLiftLogIO___lam__2___boxed), 7, 3);
lean_closure_set(v___f_3761_, 0, v___x_3760_);
lean_closure_set(v___f_3761_, 1, v___f_3759_);
lean_closure_set(v___f_3761_, 2, v___f_3759_);
return v___f_3761_;
}
}
static lean_object* _init_l_Lake_LoggerIO_instMonadLiftLogIO(void){
_start:
{
lean_object* v___f_3762_; 
v___f_3762_ = lean_obj_once(&l_Lake_LoggerIO_instMonadLiftLogIO___closed__3, &l_Lake_LoggerIO_instMonadLiftLogIO___closed__3_once, _init_l_Lake_LoggerIO_instMonadLiftLogIO___closed__3);
return v___f_3762_;
}
}
LEAN_EXPORT lean_object* l_Lake_LoggerIO_toBaseIO___redArg___lam__0(lean_object* v_val_3763_, uint8_t v_outLv_3764_, uint8_t v_val_3765_, lean_object* v_e_3766_){
_start:
{
lean_object* v___x_3768_; 
v___x_3768_ = l_Lake_logToStream(v_e_3766_, v_val_3763_, v_outLv_3764_, v_val_3765_);
return v___x_3768_;
}
}
LEAN_EXPORT lean_object* l_Lake_LoggerIO_toBaseIO___redArg___lam__0___boxed(lean_object* v_val_3769_, lean_object* v_outLv_3770_, lean_object* v_val_3771_, lean_object* v_e_3772_, lean_object* v___y_3773_){
_start:
{
uint8_t v_outLv_boxed_3774_; uint8_t v_val_178__boxed_3775_; lean_object* v_res_3776_; 
v_outLv_boxed_3774_ = lean_unbox(v_outLv_3770_);
v_val_178__boxed_3775_ = lean_unbox(v_val_3771_);
v_res_3776_ = l_Lake_LoggerIO_toBaseIO___redArg___lam__0(v_val_3769_, v_outLv_boxed_3774_, v_val_178__boxed_3775_, v_e_3772_);
lean_dec_ref(v_e_3772_);
return v_res_3776_;
}
}
LEAN_EXPORT lean_object* l_Lake_LoggerIO_toBaseIO___redArg(lean_object* v_self_3777_, lean_object* v_cfg_3778_){
_start:
{
uint8_t v_outLv_3780_; uint8_t v_ansiMode_3781_; lean_object* v_out_3782_; lean_object* v___x_3783_; uint8_t v___x_3784_; lean_object* v___x_3785_; lean_object* v___x_3786_; lean_object* v___f_3787_; lean_object* v___x_3788_; 
v_outLv_3780_ = lean_ctor_get_uint8(v_cfg_3778_, sizeof(void*)*1 + 1);
v_ansiMode_3781_ = lean_ctor_get_uint8(v_cfg_3778_, sizeof(void*)*1 + 2);
v_out_3782_ = lean_ctor_get(v_cfg_3778_, 0);
v___x_3783_ = l_Lake_OutStream_get(v_out_3782_);
lean_inc_ref(v___x_3783_);
v___x_3784_ = l_Lake_AnsiMode_isEnabled(v___x_3783_, v_ansiMode_3781_);
v___x_3785_ = lean_box(v_outLv_3780_);
v___x_3786_ = lean_box(v___x_3784_);
v___f_3787_ = lean_alloc_closure((void*)(l_Lake_LoggerIO_toBaseIO___redArg___lam__0___boxed), 5, 3);
lean_closure_set(v___f_3787_, 0, v___x_3783_);
lean_closure_set(v___f_3787_, 1, v___x_3785_);
lean_closure_set(v___f_3787_, 2, v___x_3786_);
v___x_3788_ = lean_apply_2(v_self_3777_, v___f_3787_, lean_box(0));
if (lean_obj_tag(v___x_3788_) == 0)
{
lean_object* v_a_3789_; lean_object* v___x_3791_; uint8_t v_isShared_3792_; uint8_t v_isSharedCheck_3796_; 
v_a_3789_ = lean_ctor_get(v___x_3788_, 0);
v_isSharedCheck_3796_ = !lean_is_exclusive(v___x_3788_);
if (v_isSharedCheck_3796_ == 0)
{
v___x_3791_ = v___x_3788_;
v_isShared_3792_ = v_isSharedCheck_3796_;
goto v_resetjp_3790_;
}
else
{
lean_inc(v_a_3789_);
lean_dec(v___x_3788_);
v___x_3791_ = lean_box(0);
v_isShared_3792_ = v_isSharedCheck_3796_;
goto v_resetjp_3790_;
}
v_resetjp_3790_:
{
lean_object* v___x_3794_; 
if (v_isShared_3792_ == 0)
{
lean_ctor_set_tag(v___x_3791_, 1);
v___x_3794_ = v___x_3791_;
goto v_reusejp_3793_;
}
else
{
lean_object* v_reuseFailAlloc_3795_; 
v_reuseFailAlloc_3795_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3795_, 0, v_a_3789_);
v___x_3794_ = v_reuseFailAlloc_3795_;
goto v_reusejp_3793_;
}
v_reusejp_3793_:
{
return v___x_3794_;
}
}
}
else
{
lean_object* v___x_3797_; 
lean_dec_ref_known(v___x_3788_, 1);
v___x_3797_ = lean_box(0);
return v___x_3797_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_LoggerIO_toBaseIO___redArg___boxed(lean_object* v_self_3798_, lean_object* v_cfg_3799_, lean_object* v_a_3800_){
_start:
{
lean_object* v_res_3801_; 
v_res_3801_ = l_Lake_LoggerIO_toBaseIO___redArg(v_self_3798_, v_cfg_3799_);
lean_dec_ref(v_cfg_3799_);
return v_res_3801_;
}
}
LEAN_EXPORT lean_object* l_Lake_LoggerIO_toBaseIO(lean_object* v_00_u03b1_3802_, lean_object* v_self_3803_, lean_object* v_cfg_3804_){
_start:
{
uint8_t v_outLv_3806_; uint8_t v_ansiMode_3807_; lean_object* v_out_3808_; lean_object* v___x_3809_; uint8_t v___x_3810_; lean_object* v___x_3811_; lean_object* v___x_3812_; lean_object* v___f_3813_; lean_object* v___x_3814_; 
v_outLv_3806_ = lean_ctor_get_uint8(v_cfg_3804_, sizeof(void*)*1 + 1);
v_ansiMode_3807_ = lean_ctor_get_uint8(v_cfg_3804_, sizeof(void*)*1 + 2);
v_out_3808_ = lean_ctor_get(v_cfg_3804_, 0);
v___x_3809_ = l_Lake_OutStream_get(v_out_3808_);
lean_inc_ref(v___x_3809_);
v___x_3810_ = l_Lake_AnsiMode_isEnabled(v___x_3809_, v_ansiMode_3807_);
v___x_3811_ = lean_box(v_outLv_3806_);
v___x_3812_ = lean_box(v___x_3810_);
v___f_3813_ = lean_alloc_closure((void*)(l_Lake_LoggerIO_toBaseIO___redArg___lam__0___boxed), 5, 3);
lean_closure_set(v___f_3813_, 0, v___x_3809_);
lean_closure_set(v___f_3813_, 1, v___x_3811_);
lean_closure_set(v___f_3813_, 2, v___x_3812_);
v___x_3814_ = lean_apply_2(v_self_3803_, v___f_3813_, lean_box(0));
if (lean_obj_tag(v___x_3814_) == 0)
{
lean_object* v_a_3815_; lean_object* v___x_3817_; uint8_t v_isShared_3818_; uint8_t v_isSharedCheck_3822_; 
v_a_3815_ = lean_ctor_get(v___x_3814_, 0);
v_isSharedCheck_3822_ = !lean_is_exclusive(v___x_3814_);
if (v_isSharedCheck_3822_ == 0)
{
v___x_3817_ = v___x_3814_;
v_isShared_3818_ = v_isSharedCheck_3822_;
goto v_resetjp_3816_;
}
else
{
lean_inc(v_a_3815_);
lean_dec(v___x_3814_);
v___x_3817_ = lean_box(0);
v_isShared_3818_ = v_isSharedCheck_3822_;
goto v_resetjp_3816_;
}
v_resetjp_3816_:
{
lean_object* v___x_3820_; 
if (v_isShared_3818_ == 0)
{
lean_ctor_set_tag(v___x_3817_, 1);
v___x_3820_ = v___x_3817_;
goto v_reusejp_3819_;
}
else
{
lean_object* v_reuseFailAlloc_3821_; 
v_reuseFailAlloc_3821_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3821_, 0, v_a_3815_);
v___x_3820_ = v_reuseFailAlloc_3821_;
goto v_reusejp_3819_;
}
v_reusejp_3819_:
{
return v___x_3820_;
}
}
}
else
{
lean_object* v___x_3823_; 
lean_dec_ref_known(v___x_3814_, 1);
v___x_3823_ = lean_box(0);
return v___x_3823_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_LoggerIO_toBaseIO___boxed(lean_object* v_00_u03b1_3824_, lean_object* v_self_3825_, lean_object* v_cfg_3826_, lean_object* v_a_3827_){
_start:
{
lean_object* v_res_3828_; 
v_res_3828_ = l_Lake_LoggerIO_toBaseIO(v_00_u03b1_3824_, v_self_3825_, v_cfg_3826_);
lean_dec_ref(v_cfg_3826_);
return v_res_3828_;
}
}
LEAN_EXPORT lean_object* l_Lake_LoggerIO_captureLog___redArg___lam__0(lean_object* v_val_3829_, lean_object* v_e_3830_){
_start:
{
lean_object* v___x_3832_; lean_object* v___x_3833_; lean_object* v___x_3834_; 
v___x_3832_ = lean_st_ref_take(v_val_3829_);
v___x_3833_ = lean_array_push(v___x_3832_, v_e_3830_);
v___x_3834_ = lean_st_ref_put(v_val_3829_, v___x_3833_);
return v___x_3834_;
}
}
LEAN_EXPORT lean_object* l_Lake_LoggerIO_captureLog___redArg___lam__0___boxed(lean_object* v_val_3835_, lean_object* v_e_3836_, lean_object* v___y_3837_){
_start:
{
lean_object* v_res_3838_; 
v_res_3838_ = l_Lake_LoggerIO_captureLog___redArg___lam__0(v_val_3835_, v_e_3836_);
lean_dec(v_val_3835_);
return v_res_3838_;
}
}
LEAN_EXPORT lean_object* l_Lake_LoggerIO_captureLog___redArg(lean_object* v_self_3839_){
_start:
{
lean_object* v___y_3842_; lean_object* v___y_3843_; lean_object* v___x_3845_; lean_object* v___x_3846_; lean_object* v_val_3848_; lean_object* v___f_3859_; lean_object* v___x_3860_; 
v___x_3845_ = ((lean_object*)(l_Lake_Log_empty___closed__0));
v___x_3846_ = lean_st_mk_ref(v___x_3845_);
lean_inc(v___x_3846_);
v___f_3859_ = lean_alloc_closure((void*)(l_Lake_LoggerIO_captureLog___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_3859_, 0, v___x_3846_);
v___x_3860_ = lean_apply_2(v_self_3839_, v___f_3859_, lean_box(0));
if (lean_obj_tag(v___x_3860_) == 0)
{
lean_object* v_a_3861_; lean_object* v___x_3863_; uint8_t v_isShared_3864_; uint8_t v_isSharedCheck_3868_; 
v_a_3861_ = lean_ctor_get(v___x_3860_, 0);
v_isSharedCheck_3868_ = !lean_is_exclusive(v___x_3860_);
if (v_isSharedCheck_3868_ == 0)
{
v___x_3863_ = v___x_3860_;
v_isShared_3864_ = v_isSharedCheck_3868_;
goto v_resetjp_3862_;
}
else
{
lean_inc(v_a_3861_);
lean_dec(v___x_3860_);
v___x_3863_ = lean_box(0);
v_isShared_3864_ = v_isSharedCheck_3868_;
goto v_resetjp_3862_;
}
v_resetjp_3862_:
{
lean_object* v___x_3866_; 
if (v_isShared_3864_ == 0)
{
lean_ctor_set_tag(v___x_3863_, 1);
v___x_3866_ = v___x_3863_;
goto v_reusejp_3865_;
}
else
{
lean_object* v_reuseFailAlloc_3867_; 
v_reuseFailAlloc_3867_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3867_, 0, v_a_3861_);
v___x_3866_ = v_reuseFailAlloc_3867_;
goto v_reusejp_3865_;
}
v_reusejp_3865_:
{
v_val_3848_ = v___x_3866_;
goto v___jp_3847_;
}
}
}
else
{
lean_object* v_a_3869_; lean_object* v___x_3871_; uint8_t v_isShared_3872_; uint8_t v_isSharedCheck_3876_; 
v_a_3869_ = lean_ctor_get(v___x_3860_, 0);
v_isSharedCheck_3876_ = !lean_is_exclusive(v___x_3860_);
if (v_isSharedCheck_3876_ == 0)
{
v___x_3871_ = v___x_3860_;
v_isShared_3872_ = v_isSharedCheck_3876_;
goto v_resetjp_3870_;
}
else
{
lean_inc(v_a_3869_);
lean_dec(v___x_3860_);
v___x_3871_ = lean_box(0);
v_isShared_3872_ = v_isSharedCheck_3876_;
goto v_resetjp_3870_;
}
v_resetjp_3870_:
{
lean_object* v___x_3874_; 
if (v_isShared_3872_ == 0)
{
lean_ctor_set_tag(v___x_3871_, 0);
v___x_3874_ = v___x_3871_;
goto v_reusejp_3873_;
}
else
{
lean_object* v_reuseFailAlloc_3875_; 
v_reuseFailAlloc_3875_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3875_, 0, v_a_3869_);
v___x_3874_ = v_reuseFailAlloc_3875_;
goto v_reusejp_3873_;
}
v_reusejp_3873_:
{
v_val_3848_ = v___x_3874_;
goto v___jp_3847_;
}
}
}
v___jp_3841_:
{
lean_object* v___x_3844_; 
v___x_3844_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3844_, 0, v___y_3843_);
lean_ctor_set(v___x_3844_, 1, v___y_3842_);
return v___x_3844_;
}
v___jp_3847_:
{
lean_object* v___x_3849_; 
v___x_3849_ = lean_st_ref_get(v___x_3846_);
lean_dec(v___x_3846_);
if (lean_obj_tag(v_val_3848_) == 0)
{
lean_object* v___x_3850_; 
lean_dec_ref_known(v_val_3848_, 1);
v___x_3850_ = lean_box(0);
v___y_3842_ = v___x_3849_;
v___y_3843_ = v___x_3850_;
goto v___jp_3841_;
}
else
{
lean_object* v_a_3851_; lean_object* v___x_3853_; uint8_t v_isShared_3854_; uint8_t v_isSharedCheck_3858_; 
v_a_3851_ = lean_ctor_get(v_val_3848_, 0);
v_isSharedCheck_3858_ = !lean_is_exclusive(v_val_3848_);
if (v_isSharedCheck_3858_ == 0)
{
v___x_3853_ = v_val_3848_;
v_isShared_3854_ = v_isSharedCheck_3858_;
goto v_resetjp_3852_;
}
else
{
lean_inc(v_a_3851_);
lean_dec(v_val_3848_);
v___x_3853_ = lean_box(0);
v_isShared_3854_ = v_isSharedCheck_3858_;
goto v_resetjp_3852_;
}
v_resetjp_3852_:
{
lean_object* v___x_3856_; 
if (v_isShared_3854_ == 0)
{
v___x_3856_ = v___x_3853_;
goto v_reusejp_3855_;
}
else
{
lean_object* v_reuseFailAlloc_3857_; 
v_reuseFailAlloc_3857_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3857_, 0, v_a_3851_);
v___x_3856_ = v_reuseFailAlloc_3857_;
goto v_reusejp_3855_;
}
v_reusejp_3855_:
{
v___y_3842_ = v___x_3849_;
v___y_3843_ = v___x_3856_;
goto v___jp_3841_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_LoggerIO_captureLog___redArg___boxed(lean_object* v_self_3877_, lean_object* v_a_3878_){
_start:
{
lean_object* v_res_3879_; 
v_res_3879_ = l_Lake_LoggerIO_captureLog___redArg(v_self_3877_);
return v_res_3879_;
}
}
LEAN_EXPORT lean_object* l_Lake_LoggerIO_captureLog(lean_object* v_00_u03b1_3880_, lean_object* v_self_3881_){
_start:
{
lean_object* v___x_3883_; 
v___x_3883_ = l_Lake_LoggerIO_captureLog___redArg(v_self_3881_);
return v___x_3883_;
}
}
LEAN_EXPORT lean_object* l_Lake_LoggerIO_captureLog___boxed(lean_object* v_00_u03b1_3884_, lean_object* v_self_3885_, lean_object* v_a_3886_){
_start:
{
lean_object* v_res_3887_; 
v_res_3887_ = l_Lake_LoggerIO_captureLog(v_00_u03b1_3884_, v_self_3885_);
return v_res_3887_;
}
}
LEAN_EXPORT lean_object* l_Lake_LoggerIO_run_x3f___redArg(lean_object* v_self_3888_){
_start:
{
lean_object* v___x_3890_; 
v___x_3890_ = l_Lake_LoggerIO_captureLog___redArg(v_self_3888_);
return v___x_3890_;
}
}
LEAN_EXPORT lean_object* l_Lake_LoggerIO_run_x3f___redArg___boxed(lean_object* v_self_3891_, lean_object* v_a_3892_){
_start:
{
lean_object* v_res_3893_; 
v_res_3893_ = l_Lake_LoggerIO_run_x3f___redArg(v_self_3891_);
return v_res_3893_;
}
}
LEAN_EXPORT lean_object* l_Lake_LoggerIO_run_x3f(lean_object* v_00_u03b1_3894_, lean_object* v_self_3895_){
_start:
{
lean_object* v___x_3897_; 
v___x_3897_ = l_Lake_LoggerIO_captureLog___redArg(v_self_3895_);
return v___x_3897_;
}
}
LEAN_EXPORT lean_object* l_Lake_LoggerIO_run_x3f___boxed(lean_object* v_00_u03b1_3898_, lean_object* v_self_3899_, lean_object* v_a_3900_){
_start:
{
lean_object* v_res_3901_; 
v_res_3901_ = l_Lake_LoggerIO_run_x3f(v_00_u03b1_3898_, v_self_3899_);
return v_res_3901_;
}
}
LEAN_EXPORT lean_object* l_Lake_LoggerIO_run_x3f_x27___redArg(lean_object* v_self_3902_, lean_object* v_logger_3903_){
_start:
{
lean_object* v___x_3905_; 
v___x_3905_ = lean_apply_2(v_self_3902_, v_logger_3903_, lean_box(0));
if (lean_obj_tag(v___x_3905_) == 0)
{
lean_object* v_a_3906_; lean_object* v___x_3908_; uint8_t v_isShared_3909_; uint8_t v_isSharedCheck_3913_; 
v_a_3906_ = lean_ctor_get(v___x_3905_, 0);
v_isSharedCheck_3913_ = !lean_is_exclusive(v___x_3905_);
if (v_isSharedCheck_3913_ == 0)
{
v___x_3908_ = v___x_3905_;
v_isShared_3909_ = v_isSharedCheck_3913_;
goto v_resetjp_3907_;
}
else
{
lean_inc(v_a_3906_);
lean_dec(v___x_3905_);
v___x_3908_ = lean_box(0);
v_isShared_3909_ = v_isSharedCheck_3913_;
goto v_resetjp_3907_;
}
v_resetjp_3907_:
{
lean_object* v___x_3911_; 
if (v_isShared_3909_ == 0)
{
lean_ctor_set_tag(v___x_3908_, 1);
v___x_3911_ = v___x_3908_;
goto v_reusejp_3910_;
}
else
{
lean_object* v_reuseFailAlloc_3912_; 
v_reuseFailAlloc_3912_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3912_, 0, v_a_3906_);
v___x_3911_ = v_reuseFailAlloc_3912_;
goto v_reusejp_3910_;
}
v_reusejp_3910_:
{
return v___x_3911_;
}
}
}
else
{
lean_object* v___x_3914_; 
lean_dec_ref_known(v___x_3905_, 1);
v___x_3914_ = lean_box(0);
return v___x_3914_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_LoggerIO_run_x3f_x27___redArg___boxed(lean_object* v_self_3915_, lean_object* v_logger_3916_, lean_object* v_a_3917_){
_start:
{
lean_object* v_res_3918_; 
v_res_3918_ = l_Lake_LoggerIO_run_x3f_x27___redArg(v_self_3915_, v_logger_3916_);
return v_res_3918_;
}
}
LEAN_EXPORT lean_object* l_Lake_LoggerIO_run_x3f_x27(lean_object* v_00_u03b1_3919_, lean_object* v_self_3920_, lean_object* v_logger_3921_){
_start:
{
lean_object* v___x_3923_; 
v___x_3923_ = lean_apply_2(v_self_3920_, v_logger_3921_, lean_box(0));
if (lean_obj_tag(v___x_3923_) == 0)
{
lean_object* v_a_3924_; lean_object* v___x_3926_; uint8_t v_isShared_3927_; uint8_t v_isSharedCheck_3931_; 
v_a_3924_ = lean_ctor_get(v___x_3923_, 0);
v_isSharedCheck_3931_ = !lean_is_exclusive(v___x_3923_);
if (v_isSharedCheck_3931_ == 0)
{
v___x_3926_ = v___x_3923_;
v_isShared_3927_ = v_isSharedCheck_3931_;
goto v_resetjp_3925_;
}
else
{
lean_inc(v_a_3924_);
lean_dec(v___x_3923_);
v___x_3926_ = lean_box(0);
v_isShared_3927_ = v_isSharedCheck_3931_;
goto v_resetjp_3925_;
}
v_resetjp_3925_:
{
lean_object* v___x_3929_; 
if (v_isShared_3927_ == 0)
{
lean_ctor_set_tag(v___x_3926_, 1);
v___x_3929_ = v___x_3926_;
goto v_reusejp_3928_;
}
else
{
lean_object* v_reuseFailAlloc_3930_; 
v_reuseFailAlloc_3930_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3930_, 0, v_a_3924_);
v___x_3929_ = v_reuseFailAlloc_3930_;
goto v_reusejp_3928_;
}
v_reusejp_3928_:
{
return v___x_3929_;
}
}
}
else
{
lean_object* v___x_3932_; 
lean_dec_ref_known(v___x_3923_, 1);
v___x_3932_ = lean_box(0);
return v___x_3932_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_LoggerIO_run_x3f_x27___boxed(lean_object* v_00_u03b1_3933_, lean_object* v_self_3934_, lean_object* v_logger_3935_, lean_object* v_a_3936_){
_start:
{
lean_object* v_res_3937_; 
v_res_3937_ = l_Lake_LoggerIO_run_x3f_x27(v_00_u03b1_3933_, v_self_3934_, v_logger_3935_);
return v_res_3937_;
}
}
LEAN_EXPORT lean_object* l_Lake_LoggerIO_toLogIO___redArg(lean_object* v_self_3938_, lean_object* v_log_3939_){
_start:
{
lean_object* v_startPos_3941_; lean_object* v___x_3942_; lean_object* v_val_3944_; lean_object* v___f_3949_; lean_object* v___x_3950_; 
v_startPos_3941_ = lean_array_get_size(v_log_3939_);
v___x_3942_ = lean_st_mk_ref(v_log_3939_);
lean_inc(v___x_3942_);
v___f_3949_ = lean_alloc_closure((void*)(l_Lake_LoggerIO_captureLog___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_3949_, 0, v___x_3942_);
v___x_3950_ = lean_apply_2(v_self_3938_, v___f_3949_, lean_box(0));
if (lean_obj_tag(v___x_3950_) == 0)
{
lean_object* v_a_3951_; lean_object* v___x_3953_; uint8_t v_isShared_3954_; uint8_t v_isSharedCheck_3958_; 
v_a_3951_ = lean_ctor_get(v___x_3950_, 0);
v_isSharedCheck_3958_ = !lean_is_exclusive(v___x_3950_);
if (v_isSharedCheck_3958_ == 0)
{
v___x_3953_ = v___x_3950_;
v_isShared_3954_ = v_isSharedCheck_3958_;
goto v_resetjp_3952_;
}
else
{
lean_inc(v_a_3951_);
lean_dec(v___x_3950_);
v___x_3953_ = lean_box(0);
v_isShared_3954_ = v_isSharedCheck_3958_;
goto v_resetjp_3952_;
}
v_resetjp_3952_:
{
lean_object* v___x_3956_; 
if (v_isShared_3954_ == 0)
{
lean_ctor_set_tag(v___x_3953_, 1);
v___x_3956_ = v___x_3953_;
goto v_reusejp_3955_;
}
else
{
lean_object* v_reuseFailAlloc_3957_; 
v_reuseFailAlloc_3957_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3957_, 0, v_a_3951_);
v___x_3956_ = v_reuseFailAlloc_3957_;
goto v_reusejp_3955_;
}
v_reusejp_3955_:
{
v_val_3944_ = v___x_3956_;
goto v___jp_3943_;
}
}
}
else
{
lean_object* v_a_3959_; lean_object* v___x_3961_; uint8_t v_isShared_3962_; uint8_t v_isSharedCheck_3966_; 
v_a_3959_ = lean_ctor_get(v___x_3950_, 0);
v_isSharedCheck_3966_ = !lean_is_exclusive(v___x_3950_);
if (v_isSharedCheck_3966_ == 0)
{
v___x_3961_ = v___x_3950_;
v_isShared_3962_ = v_isSharedCheck_3966_;
goto v_resetjp_3960_;
}
else
{
lean_inc(v_a_3959_);
lean_dec(v___x_3950_);
v___x_3961_ = lean_box(0);
v_isShared_3962_ = v_isSharedCheck_3966_;
goto v_resetjp_3960_;
}
v_resetjp_3960_:
{
lean_object* v___x_3964_; 
if (v_isShared_3962_ == 0)
{
lean_ctor_set_tag(v___x_3961_, 0);
v___x_3964_ = v___x_3961_;
goto v_reusejp_3963_;
}
else
{
lean_object* v_reuseFailAlloc_3965_; 
v_reuseFailAlloc_3965_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3965_, 0, v_a_3959_);
v___x_3964_ = v_reuseFailAlloc_3965_;
goto v_reusejp_3963_;
}
v_reusejp_3963_:
{
v_val_3944_ = v___x_3964_;
goto v___jp_3943_;
}
}
}
v___jp_3943_:
{
lean_object* v___x_3945_; 
v___x_3945_ = lean_st_ref_get(v___x_3942_);
lean_dec(v___x_3942_);
if (lean_obj_tag(v_val_3944_) == 0)
{
lean_object* v___x_3946_; 
lean_dec_ref_known(v_val_3944_, 1);
v___x_3946_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3946_, 0, v_startPos_3941_);
lean_ctor_set(v___x_3946_, 1, v___x_3945_);
return v___x_3946_;
}
else
{
lean_object* v_a_3947_; lean_object* v___x_3948_; 
v_a_3947_ = lean_ctor_get(v_val_3944_, 0);
lean_inc(v_a_3947_);
lean_dec_ref_known(v_val_3944_, 1);
v___x_3948_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3948_, 0, v_a_3947_);
lean_ctor_set(v___x_3948_, 1, v___x_3945_);
return v___x_3948_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_LoggerIO_toLogIO___redArg___boxed(lean_object* v_self_3967_, lean_object* v_log_3968_, lean_object* v_a_3969_){
_start:
{
lean_object* v_res_3970_; 
v_res_3970_ = l_Lake_LoggerIO_toLogIO___redArg(v_self_3967_, v_log_3968_);
return v_res_3970_;
}
}
LEAN_EXPORT lean_object* l_Lake_LoggerIO_toLogIO(lean_object* v_00_u03b1_3971_, lean_object* v_self_3972_, lean_object* v_log_3973_){
_start:
{
lean_object* v_startPos_3975_; lean_object* v___x_3976_; lean_object* v_val_3978_; lean_object* v___f_3983_; lean_object* v___x_3984_; 
v_startPos_3975_ = lean_array_get_size(v_log_3973_);
v___x_3976_ = lean_st_mk_ref(v_log_3973_);
lean_inc(v___x_3976_);
v___f_3983_ = lean_alloc_closure((void*)(l_Lake_LoggerIO_captureLog___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_3983_, 0, v___x_3976_);
v___x_3984_ = lean_apply_2(v_self_3972_, v___f_3983_, lean_box(0));
if (lean_obj_tag(v___x_3984_) == 0)
{
lean_object* v_a_3985_; lean_object* v___x_3987_; uint8_t v_isShared_3988_; uint8_t v_isSharedCheck_3992_; 
v_a_3985_ = lean_ctor_get(v___x_3984_, 0);
v_isSharedCheck_3992_ = !lean_is_exclusive(v___x_3984_);
if (v_isSharedCheck_3992_ == 0)
{
v___x_3987_ = v___x_3984_;
v_isShared_3988_ = v_isSharedCheck_3992_;
goto v_resetjp_3986_;
}
else
{
lean_inc(v_a_3985_);
lean_dec(v___x_3984_);
v___x_3987_ = lean_box(0);
v_isShared_3988_ = v_isSharedCheck_3992_;
goto v_resetjp_3986_;
}
v_resetjp_3986_:
{
lean_object* v___x_3990_; 
if (v_isShared_3988_ == 0)
{
lean_ctor_set_tag(v___x_3987_, 1);
v___x_3990_ = v___x_3987_;
goto v_reusejp_3989_;
}
else
{
lean_object* v_reuseFailAlloc_3991_; 
v_reuseFailAlloc_3991_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3991_, 0, v_a_3985_);
v___x_3990_ = v_reuseFailAlloc_3991_;
goto v_reusejp_3989_;
}
v_reusejp_3989_:
{
v_val_3978_ = v___x_3990_;
goto v___jp_3977_;
}
}
}
else
{
lean_object* v_a_3993_; lean_object* v___x_3995_; uint8_t v_isShared_3996_; uint8_t v_isSharedCheck_4000_; 
v_a_3993_ = lean_ctor_get(v___x_3984_, 0);
v_isSharedCheck_4000_ = !lean_is_exclusive(v___x_3984_);
if (v_isSharedCheck_4000_ == 0)
{
v___x_3995_ = v___x_3984_;
v_isShared_3996_ = v_isSharedCheck_4000_;
goto v_resetjp_3994_;
}
else
{
lean_inc(v_a_3993_);
lean_dec(v___x_3984_);
v___x_3995_ = lean_box(0);
v_isShared_3996_ = v_isSharedCheck_4000_;
goto v_resetjp_3994_;
}
v_resetjp_3994_:
{
lean_object* v___x_3998_; 
if (v_isShared_3996_ == 0)
{
lean_ctor_set_tag(v___x_3995_, 0);
v___x_3998_ = v___x_3995_;
goto v_reusejp_3997_;
}
else
{
lean_object* v_reuseFailAlloc_3999_; 
v_reuseFailAlloc_3999_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3999_, 0, v_a_3993_);
v___x_3998_ = v_reuseFailAlloc_3999_;
goto v_reusejp_3997_;
}
v_reusejp_3997_:
{
v_val_3978_ = v___x_3998_;
goto v___jp_3977_;
}
}
}
v___jp_3977_:
{
lean_object* v___x_3979_; 
v___x_3979_ = lean_st_ref_get(v___x_3976_);
lean_dec(v___x_3976_);
if (lean_obj_tag(v_val_3978_) == 0)
{
lean_object* v___x_3980_; 
lean_dec_ref_known(v_val_3978_, 1);
v___x_3980_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3980_, 0, v_startPos_3975_);
lean_ctor_set(v___x_3980_, 1, v___x_3979_);
return v___x_3980_;
}
else
{
lean_object* v_a_3981_; lean_object* v___x_3982_; 
v_a_3981_ = lean_ctor_get(v_val_3978_, 0);
lean_inc(v_a_3981_);
lean_dec_ref_known(v_val_3978_, 1);
v___x_3982_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3982_, 0, v_a_3981_);
lean_ctor_set(v___x_3982_, 1, v___x_3979_);
return v___x_3982_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_LoggerIO_toLogIO___boxed(lean_object* v_00_u03b1_4001_, lean_object* v_self_4002_, lean_object* v_log_4003_, lean_object* v_a_4004_){
_start:
{
lean_object* v_res_4005_; 
v_res_4005_ = l_Lake_LoggerIO_toLogIO(v_00_u03b1_4001_, v_self_4002_, v_log_4003_);
return v_res_4005_;
}
}
lean_object* runtime_initialize_Lean_Data_Json(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_Error(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_EStateT(uint8_t builtin);
lean_object* runtime_initialize_Lean_Message(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_Lift(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_TakeDrop(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Modify(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_Util_Log(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Lean_Data_Json(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_Error(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_EStateT(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Message(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_Lift(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_TakeDrop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Modify(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lake_instLTVerbosity = _init_l_Lake_instLTVerbosity();
lean_mark_persistent(l_Lake_instLTVerbosity);
l_Lake_instLEVerbosity = _init_l_Lake_instLEVerbosity();
lean_mark_persistent(l_Lake_instLEVerbosity);
l_Lake_instInhabitedVerbosity = _init_l_Lake_instInhabitedVerbosity();
l_Lake_instInhabitedLogLevel_default = _init_l_Lake_instInhabitedLogLevel_default();
l_Lake_instInhabitedLogLevel = _init_l_Lake_instInhabitedLogLevel();
l_Lake_instLTLogLevel = _init_l_Lake_instLTLogLevel();
lean_mark_persistent(l_Lake_instLTLogLevel);
l_Lake_instLELogLevel = _init_l_Lake_instLELogLevel();
lean_mark_persistent(l_Lake_instLELogLevel);
l_Lake_Log_instInhabitedPos_default = _init_l_Lake_Log_instInhabitedPos_default();
lean_mark_persistent(l_Lake_Log_instInhabitedPos_default);
l_Lake_Log_instInhabitedPos = _init_l_Lake_Log_instInhabitedPos();
lean_mark_persistent(l_Lake_Log_instInhabitedPos);
l_Lake_instOfNatPos = _init_l_Lake_instOfNatPos();
lean_mark_persistent(l_Lake_instOfNatPos);
l_Lake_instLTPos = _init_l_Lake_instLTPos();
lean_mark_persistent(l_Lake_instLTPos);
l_Lake_instLEPos = _init_l_Lake_instLEPos();
lean_mark_persistent(l_Lake_instLEPos);
l_Lake_LoggerIO_instMonadLiftLogIO = _init_l_Lake_LoggerIO_instMonadLiftLogIO();
lean_mark_persistent(l_Lake_LoggerIO_instMonadLiftLogIO);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_Util_Log(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Data_Json(uint8_t builtin);
lean_object* initialize_Lake_Util_Error(uint8_t builtin);
lean_object* initialize_Lake_Util_EStateT(uint8_t builtin);
lean_object* initialize_Lean_Message(uint8_t builtin);
lean_object* initialize_Lake_Util_Lift(uint8_t builtin);
lean_object* initialize_Init_Data_String_TakeDrop(uint8_t builtin);
lean_object* initialize_Init_Data_String_Modify(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_Util_Log(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Data_Json(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_Error(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_EStateT(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Message(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_Lift(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_TakeDrop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Modify(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_Log(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_Util_Log(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_Util_Log(builtin);
}
#ifdef __cplusplus
}
#endif
