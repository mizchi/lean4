// Lean compiler output
// Module: Lean.DocString.Markdown
// Imports: public import Lean.DocString.Types public import Lean.DocString.Extension public import Lean.CoreM public import Init.Data.String.TakeDrop public import Init.Data.String.Search public import Init.Data.String.Length import Init.Data.ToString.Macro import Init.While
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
extern lean_object* l_Lean_Elab_abortCommandExceptionId;
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Lean_Core_instMonadOptionsCoreM_checkedOptions(lean_object*);
extern lean_object* l_Lean_meta_restrict;
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(lean_object*, lean_object*);
lean_object* l_Lean_stringToMessageData(lean_object*);
lean_object* l_Lean_MessageData_ofConstName(lean_object*, uint8_t);
lean_object* lean_st_ref_get(lean_object*);
lean_object* l_Lean_Environment_setRecordingDeps(lean_object*, uint8_t);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_usize_to_nat(size_t);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* l_String_Slice_posLE(lean_object*, lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_string_utf8_extract_fast(lean_object*, lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
lean_object* l_instMonadEIO___redArg();
lean_object* l_StateRefT_x27_instMonad___redArg(lean_object*);
lean_object* l_Lean_Core_instMonadCoreM___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Core_instMonadCoreM___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instFunctorOfMonad___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instFunctorOfMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instApplicativeOfMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instApplicativeOfMonad___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instApplicativeOfMonad___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_uint32_dec_le(uint32_t, uint32_t);
lean_object* lean_string_push(lean_object*, uint32_t);
lean_object* l_Lean_Doc_Inline_empty___redArg();
lean_object* lean_array_mk(lean_object*);
lean_object* lean_array_get_size(lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_List_appendTR___redArg(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_pop(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint8_t lean_string_memcmp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
lean_object* l_Array_extract___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l_String_intercalate(lean_object*, lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* l_String_Slice_subslice_x21(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* l___private_Init_Data_Nat_Basic_0__Nat_iterateTR_loop(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l_Int_toNat(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_NameSet_empty;
lean_object* l___private_Init_Dynamic_0__Dynamic_typeNameImpl(lean_object*);
lean_object* l_Lean_Name_mkStr3(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_registerPersistentEnvExtensionUnsafe___redArg(lean_object*);
lean_object* l_Lean_PersistentEnvExtension_getState___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
uint8_t lean_has_compile_error(lean_object*, lean_object*);
lean_object* l_Lean_Environment_evalConst___redArg(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* lean_st_mk_ref(lean_object*);
lean_object* lean_io_get_num_heartbeats();
uint8_t l_Lean_Exception_isInterrupt(lean_object*);
lean_object* lean_st_ref_swap(lean_object*, lean_object*);
lean_object* l_ReaderT_bind___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_findInternalDocString_x3f(lean_object*, lean_object*, uint8_t);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* lean_mk_io_user_error(lean_object*);
extern lean_object* l_Lean_instInhabitedFileMap_default;
lean_object* l_Lean_Core_getMaxHeartbeats(lean_object*);
extern lean_object* l_Lean_firstFrontendMacroScope;
uint16_t l_Lean_OptionFlags_ofOptions(lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
extern lean_object* l_Lean_Options_empty;
extern lean_object* l_Lean_maxRecDepth;
lean_object* l_Lean_MessageData_toString(lean_object*);
lean_object* l_Lean_InternalExceptionId_getName(lean_object*);
lean_object* l_Lean_Name_toString(lean_object*, uint8_t);
extern lean_object* l_Lean_inheritedTraceOptions;
lean_object* l_Lean_Kernel_enableDiag(lean_object*, uint8_t);
uint8_t l_Lean_Kernel_isDiagnosticsEnabled(lean_object*);
uint16_t lean_uint16_land(uint16_t, uint16_t);
uint8_t lean_uint16_dec_eq(uint16_t, uint16_t);
lean_object* l___private_Init_Dynamic_0__Dynamic_get_x3fImpl___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_addFootnote___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_addFootnote___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_addFootnote(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_addFootnote___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Doc_MarkdownM_instInhabitedInlineCtx_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 0}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_Doc_MarkdownM_instInhabitedInlineCtx_default___closed__0 = (const lean_object*)&l_Lean_Doc_MarkdownM_instInhabitedInlineCtx_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Doc_MarkdownM_instInhabitedInlineCtx_default = (const lean_object*)&l_Lean_Doc_MarkdownM_instInhabitedInlineCtx_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Doc_MarkdownM_instInhabitedInlineCtx = (const lean_object*)&l_Lean_Doc_MarkdownM_instInhabitedInlineCtx_default___closed__0_value;
static const lean_string_object l_List_mapTR_loop___at___00Lean_Doc_MarkdownM_run_x27_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "[^"};
static const lean_object* l_List_mapTR_loop___at___00Lean_Doc_MarkdownM_run_x27_spec__0___closed__0 = (const lean_object*)&l_List_mapTR_loop___at___00Lean_Doc_MarkdownM_run_x27_spec__0___closed__0_value;
static const lean_string_object l_List_mapTR_loop___at___00Lean_Doc_MarkdownM_run_x27_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "]:"};
static const lean_object* l_List_mapTR_loop___at___00Lean_Doc_MarkdownM_run_x27_spec__0___closed__1 = (const lean_object*)&l_List_mapTR_loop___at___00Lean_Doc_MarkdownM_run_x27_spec__0___closed__1_value;
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Doc_MarkdownM_run_x27_spec__0(lean_object*, lean_object*);
static const lean_array_object l_Lean_Doc_MarkdownM_run_x27___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Doc_MarkdownM_run_x27___closed__0 = (const lean_object*)&l_Lean_Doc_MarkdownM_run_x27___closed__0_value;
static const lean_string_object l_Lean_Doc_MarkdownM_run_x27___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\n"};
static const lean_object* l_Lean_Doc_MarkdownM_run_x27___closed__1 = (const lean_object*)&l_Lean_Doc_MarkdownM_run_x27___closed__1_value;
static const lean_string_object l_Lean_Doc_MarkdownM_run_x27___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "\n\n"};
static const lean_object* l_Lean_Doc_MarkdownM_run_x27___closed__2 = (const lean_object*)&l_Lean_Doc_MarkdownM_run_x27___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_Doc_MarkdownM_run_x27(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_MarkdownM_run_x27___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_revSkipWhile___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_trimEndSpaces_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_revSkipWhile___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_trimEndSpaces_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_trimEndSpaces(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_revSkipWhile___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_trimEndSpaces_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Doc_prefixLines_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Doc_prefixLines_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_prefixLines(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Doc_prefixListLines_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Doc_prefixListLines_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_prefixListLines(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Doc_prefixListLines_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Doc_prefixListLines_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Doc_joinBlocks_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Doc_joinBlocks_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Doc_joinBlocks_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Doc_joinBlocks_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Doc_joinBlocks_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Doc_joinBlocks___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Doc_joinBlocks___closed__0 = (const lean_object*)&l_Lean_Doc_joinBlocks___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Doc_joinBlocks(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_joinBlocks___boxed(lean_object*);
static const lean_string_object l___private_Lean_DocString_Markdown_0__Lean_Doc_glueInlineBoundary___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "`"};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_glueInlineBoundary___closed__0 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_glueInlineBoundary___closed__0_value;
static const lean_string_object l___private_Lean_DocString_Markdown_0__Lean_Doc_glueInlineBoundary___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 1, .m_data = "​"};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_glueInlineBoundary___closed__1 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_glueInlineBoundary___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_glueInlineBoundary(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_glueInlineBoundary___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Doc_joinInlines_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Doc_joinInlines_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_joinInlines(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_joinInlines___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_instMarkdownInlineEmpty___lam__0(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_instMarkdownInlineEmpty___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Doc_instMarkdownInlineEmpty___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Doc_instMarkdownInlineEmpty___lam__0___boxed, .m_arity = 7, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Doc_instMarkdownInlineEmpty___closed__0 = (const lean_object*)&l_Lean_Doc_instMarkdownInlineEmpty___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Doc_instMarkdownInlineEmpty = (const lean_object*)&l_Lean_Doc_instMarkdownInlineEmpty___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Doc_instMarkdownBlockEmpty___redArg___lam__0(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_instMarkdownBlockEmpty___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Doc_instMarkdownBlockEmpty___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Doc_instMarkdownBlockEmpty___redArg___lam__0___boxed, .m_arity = 8, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Doc_instMarkdownBlockEmpty___redArg___closed__0 = (const lean_object*)&l_Lean_Doc_instMarkdownBlockEmpty___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Doc_instMarkdownBlockEmpty___redArg();
LEAN_EXPORT lean_object* l_Lean_Doc_instMarkdownBlockEmpty___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_instMarkdownBlockEmpty(lean_object*);
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial_spec__0_spec__0___flat___redArg(lean_object*, lean_object*, lean_object*, uint32_t, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial_spec__0_spec__0___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial_spec__0(uint32_t, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "*_`<[]{}()#"};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial___closed__0 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial___closed__0_value;
static const lean_ctor_object l___private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(11) << 1) | 1))}};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial___closed__1 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial___closed__2___boxed__const__1;
static lean_once_cell_t l___private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial___closed__2;
LEAN_EXPORT uint8_t l___private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial(uint32_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial_spec__0_spec__0___flat(lean_object*, lean_object*, lean_object*, uint32_t, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial_spec__0_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial_spec__0_spec__0(lean_object*, uint32_t, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_markerPrefixSpecial___closed__0___boxed__const__1;
static lean_once_cell_t l___private_Lean_DocString_Markdown_0__Lean_Doc_markerPrefixSpecial___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_markerPrefixSpecial___closed__0;
LEAN_EXPORT uint8_t l___private_Lean_DocString_Markdown_0__Lean_Doc_markerPrefixSpecial(lean_object*, uint32_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_markerPrefixSpecial___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__1___flat___redArg___lam__0(uint32_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__1___flat___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__1___flat___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__1___flat___redArg___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__0___flat___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "> -+. \t"};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__0___flat___redArg___lam__0___closed__0 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__0___flat___redArg___lam__0___closed__0_value;
static const lean_ctor_object l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__0___flat___redArg___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__0___flat___redArg___lam__0___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(7) << 1) | 1))}};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__0___flat___redArg___lam__0___closed__1 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__0___flat___redArg___lam__0___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__0___flat___redArg___lam__0(uint32_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__0___flat___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__0___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__0___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_escape(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_escape___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__1___flat(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__1___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_longestBacktickRun_spec__0___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_longestBacktickRun_spec__0___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_longestBacktickRun(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_longestBacktickRun___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_longestBacktickRun_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_longestBacktickRun_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_longestBacktickRun_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_longestBacktickRun_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Basic_0__Nat_iterateTR_loop___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_fenceFor_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_fenceFor(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_fenceFor___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_DocString_Markdown_0__Lean_Doc_quoteCode___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = " "};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_quoteCode___closed__0 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_quoteCode___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_quoteCode(lean_object*);
static const lean_ctor_object l_String_Slice_splitToSubslice___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_splitNewlines_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_String_Slice_splitToSubslice___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_splitNewlines_spec__0___redArg___closed__0 = (const lean_object*)&l_String_Slice_splitToSubslice___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_splitNewlines_spec__0___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_splitNewlines_spec__0___redArg();
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_splitNewlines_spec__0___redArg___boxed(lean_object*);
static lean_once_cell_t l_String_Slice_splitToSubslice___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_splitNewlines_spec__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_splitToSubslice___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_splitNewlines_spec__0___closed__0;
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_splitNewlines_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_splitNewlines_spec__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_splitNewlines_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_splitNewlines_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_splitNewlines(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_splitNewlines_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_splitNewlines_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_codeBlockLines(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft_go_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft_go_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft_go___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft_go___redArg___closed__0;
static lean_once_cell_t l___private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft_go___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft_go___redArg___closed__1;
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft_go___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft_go(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft_go_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft_go_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_revSkipWhile___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_trimRight_go_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_revSkipWhile___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_trimRight_go_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_DocString_Markdown_0__Lean_Doc_trimRight_go___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_trimRight_go___redArg___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_trimRight_go___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_trimRight_go(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_revSkipWhile___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_trimRight_go_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_trimRight___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_trimRight(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_trim___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_trim(lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__0;
static lean_once_cell_t l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__1;
static const lean_closure_object l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Core_instMonadCoreM___lam__0___boxed, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__2 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__2_value;
static const lean_closure_object l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Core_instMonadCoreM___lam__1___boxed, .m_arity = 7, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__3 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__3_value;
static const lean_string_object l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "*"};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__4 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__4_value;
static const lean_array_object l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 246}, .m_size = 1, .m_capacity = 1, .m_data = {((lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__4_value)}};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__5 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__5_value;
static const lean_array_object l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__6 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__6_value;
static const lean_string_object l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "**"};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__7 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__7_value;
static const lean_array_object l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 246}, .m_size = 1, .m_capacity = 1, .m_data = {((lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__7_value)}};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__8 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__8_value;
static const lean_string_object l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "$"};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__9 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__9_value;
static const lean_string_object l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "$$"};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__10 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__10_value;
static const lean_array_object l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 246}, .m_size = 2, .m_capacity = 2, .m_data = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Doc_joinBlocks_spec__0___closed__0_value),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Doc_joinBlocks_spec__0___closed__0_value)}};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__11 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__11_value;
static const lean_string_object l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "]("};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__14 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__14_value;
static const lean_string_object l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ")"};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__15 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__15_value;
static const lean_string_object l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "["};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__12 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__12_value;
static const lean_array_object l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 246}, .m_size = 1, .m_capacity = 1, .m_data = {((lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__12_value)}};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__13 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__13_value;
static lean_once_cell_t l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__16_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__16;
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "]"};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__17 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__17_value;
static const lean_string_object l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "!["};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__18 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__18_value;
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg(lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat(lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownInlineOfMarkdownInline___private__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownInlineOfMarkdownInline___private__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownInlineOfMarkdownInline___private__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownInlineOfMarkdownInline___private__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownInlineOfMarkdownInline___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownInlineOfMarkdownInline(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__1(uint32_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__1___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "* "};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__0___closed__0 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__0___closed__0_value;
static const lean_string_object l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "  "};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__0___closed__1 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__0___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ". "};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__2___closed__0 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__2___closed__0_value;
static lean_once_cell_t l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__2___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__2___closed__1;
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ":"};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__3___closed__0 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__3___closed__0_value;
static const lean_array_object l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__3___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 246}, .m_size = 1, .m_capacity = 1, .m_data = {((lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__3___closed__0_value)}};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__3___closed__1 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__3___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "> "};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___closed__0 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownBlockOfMarkdownInlineOfMarkdownBlock___private__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownBlockOfMarkdownInlineOfMarkdownBlock___private__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownBlockOfMarkdownInlineOfMarkdownBlock___private__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownBlockOfMarkdownInlineOfMarkdownBlock___private__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownBlockOfMarkdownInlineOfMarkdownBlock___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownBlockOfMarkdownInlineOfMarkdownBlock(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_partMarkdown___redArg___closed__0___boxed__const__1;
static lean_once_cell_t l_Lean_Doc_partMarkdown___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Doc_partMarkdown___redArg___closed__0;
LEAN_EXPORT lean_object* l_Lean_Doc_partMarkdown___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_partMarkdown___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_partMarkdown(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_partMarkdown___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownPartOfMarkdownInlineOfMarkdownBlock___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownPartOfMarkdownInlineOfMarkdownBlock___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownPartOfMarkdownInlineOfMarkdownBlock___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownPartOfMarkdownInlineOfMarkdownBlock(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_mkInlineMdRenderer___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_mkInlineMdRenderer___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_mkInlineMdRenderer(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_mkInlineMdRenderer___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_mkBlockMdRenderer___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_mkBlockMdRenderer___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_mkBlockMdRenderer(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_mkBlockMdRenderer___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Doc_instInhabitedMdRendererState_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1)),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Doc_instInhabitedMdRendererState_default___closed__0 = (const lean_object*)&l_Lean_Doc_instInhabitedMdRendererState_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Doc_instInhabitedMdRendererState_default = (const lean_object*)&l_Lean_Doc_instInhabitedMdRendererState_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Doc_instInhabitedMdRendererState = (const lean_object*)&l_Lean_Doc_instInhabitedMdRendererState_default___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_foldEntries_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_foldEntries_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_foldEntries_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_foldEntries_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_foldEntries(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_foldEntries___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_initFn_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__spec__0_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_initFn_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__spec__0_spec__0___boxed(lean_object*, lean_object*);
static const lean_array_object l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___lam__0___closed__0_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___lam__0___closed__0_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___lam__0___closed__0_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___lam__0_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2_(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___lam__0_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___lam__1_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2_(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___lam__1_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___lam__2_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2_(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___lam__2_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2____boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___lam__3_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2_(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___lam__4_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2_(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___lam__4_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2____boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___lam__5_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2_(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___lam__5_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2____boxed(lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__0_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___lam__0_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2____boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__0_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__0_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__1_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___lam__1_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2____boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__1_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__1_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__2_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___lam__2_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2____boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__2_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__2_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__3_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___lam__3_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2_, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__3_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__3_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__4_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__4_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__4_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__5_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Doc"};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__5_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__5_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__6_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "docInlineMdExt"};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__6_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__6_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__7_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__4_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__7_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__7_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__value_aux_0),((lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__5_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(78, 12, 7, 185, 212, 110, 129, 118)}};
static const lean_ctor_object l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__7_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__7_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__value_aux_1),((lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__6_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(120, 166, 70, 241, 45, 192, 139, 120)}};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__7_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__7_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__8_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___lam__4_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2____boxed, .m_arity = 4, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))} };
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__8_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__8_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__9_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___lam__5_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2____boxed, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Lean_Doc_instInhabitedMdRendererState_default___closed__0_value)} };
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__9_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__9_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__10_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*8 + 8, .m_other = 8, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__7_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__9_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__8_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__3_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__2_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__1_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__value),((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__10_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__10_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__11_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__10_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__0_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__value)}};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__11_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__11_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_initFn_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_initFn_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_docInlineMdExt;
static const lean_string_object l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__0_00___x40_Lean_DocString_Markdown_1277071390____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "docBlockMdExt"};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__0_00___x40_Lean_DocString_Markdown_1277071390____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__0_00___x40_Lean_DocString_Markdown_1277071390____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__1_00___x40_Lean_DocString_Markdown_1277071390____hygCtx___hyg_2__value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__4_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__1_00___x40_Lean_DocString_Markdown_1277071390____hygCtx___hyg_2__value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__1_00___x40_Lean_DocString_Markdown_1277071390____hygCtx___hyg_2__value_aux_0),((lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__5_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(78, 12, 7, 185, 212, 110, 129, 118)}};
static const lean_ctor_object l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__1_00___x40_Lean_DocString_Markdown_1277071390____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__1_00___x40_Lean_DocString_Markdown_1277071390____hygCtx___hyg_2__value_aux_1),((lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__0_00___x40_Lean_DocString_Markdown_1277071390____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(110, 223, 229, 192, 185, 199, 58, 226)}};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__1_00___x40_Lean_DocString_Markdown_1277071390____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__1_00___x40_Lean_DocString_Markdown_1277071390____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__2_00___x40_Lean_DocString_Markdown_1277071390____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*8 + 8, .m_other = 8, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__1_00___x40_Lean_DocString_Markdown_1277071390____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__9_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__8_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__3_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__2_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__1_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__value),((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__2_00___x40_Lean_DocString_Markdown_1277071390____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__2_00___x40_Lean_DocString_Markdown_1277071390____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__3_00___x40_Lean_DocString_Markdown_1277071390____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__2_00___x40_Lean_DocString_Markdown_1277071390____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__0_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__value)}};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__3_00___x40_Lean_DocString_Markdown_1277071390____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__3_00___x40_Lean_DocString_Markdown_1277071390____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn_00___x40_Lean_DocString_Markdown_1277071390____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn_00___x40_Lean_DocString_Markdown_1277071390____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_docBlockMdExt;
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn_00___x40_Lean_DocString_Markdown_2917630591____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn_00___x40_Lean_DocString_Markdown_2917630591____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_builtinInlineMdRenderers;
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn_00___x40_Lean_DocString_Markdown_2639420957____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn_00___x40_Lean_DocString_Markdown_2639420957____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_builtinBlockMdRenderers;
LEAN_EXPORT lean_object* l_Lean_Doc_addBuiltinInlineMdRenderer(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_addBuiltinInlineMdRenderer___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_addBuiltinBlockMdRenderer(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_addBuiltinBlockMdRenderer___boxed(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1_spec__2___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1_spec__2___closed__0;
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1_spec__2___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1_spec__2___closed__1;
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1_spec__2___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1_spec__2___closed__2;
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1_spec__2___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1_spec__2___closed__3;
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1_spec__2___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1_spec__2___closed__4;
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1_spec__2___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1_spec__2___closed__5;
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Elab_throwAbortCommand___at___00__private_Lean_MonadEnv_0__Lean_throwCompileError___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__1_spec__4___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_throwAbortCommand___at___00__private_Lean_MonadEnv_0__Lean_throwCompileError___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__1_spec__4___redArg___closed__0;
LEAN_EXPORT lean_object* l_Lean_Elab_throwAbortCommand___at___00__private_Lean_MonadEnv_0__Lean_throwCompileError___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__1_spec__4___redArg();
LEAN_EXPORT lean_object* l_Lean_Elab_throwAbortCommand___at___00__private_Lean_MonadEnv_0__Lean_throwCompileError___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__1_spec__4___redArg___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Option_get___at___00__private_Lean_MonadEnv_0__Lean_throwCompileError___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__1_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00__private_Lean_MonadEnv_0__Lean_throwCompileError___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__1_spec__3___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_MonadEnv_0__Lean_throwCompileError___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__1___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "Cannot evaluate `"};
static const lean_object* l___private_Lean_MonadEnv_0__Lean_throwCompileError___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__1___redArg___closed__0 = (const lean_object*)&l___private_Lean_MonadEnv_0__Lean_throwCompileError___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__1___redArg___closed__0_value;
static lean_once_cell_t l___private_Lean_MonadEnv_0__Lean_throwCompileError___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__1___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_MonadEnv_0__Lean_throwCompileError___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__1___redArg___closed__1;
static const lean_string_object l___private_Lean_MonadEnv_0__Lean_throwCompileError___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__1___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 50, .m_capacity = 50, .m_length = 49, .m_data = "`: code generation is disabled by `meta.restrict`"};
static const lean_object* l___private_Lean_MonadEnv_0__Lean_throwCompileError___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__1___redArg___closed__2 = (const lean_object*)&l___private_Lean_MonadEnv_0__Lean_throwCompileError___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__1___redArg___closed__2_value;
static lean_once_cell_t l___private_Lean_MonadEnv_0__Lean_throwCompileError___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__1___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_MonadEnv_0__Lean_throwCompileError___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__1___redArg___closed__3;
LEAN_EXPORT lean_object* l___private_Lean_MonadEnv_0__Lean_throwCompileError___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_MonadEnv_0__Lean_throwCompileError___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0___redArg(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_throwAbortCommand___at___00__private_Lean_MonadEnv_0__Lean_throwCompileError___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__1_spec__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_throwAbortCommand___at___00__private_Lean_MonadEnv_0__Lean_throwCompileError___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__1_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_MonadEnv_0__Lean_throwCompileError___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_MonadEnv_0__Lean_throwCompileError___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockRendererForUnsafe(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockRendererForUnsafe___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_mdRendererHeartbeats;
LEAN_EXPORT lean_object* l_Lean_Doc_withMdRendererBudget___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_withMdRendererBudget___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_withMdRendererBudget(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_withMdRendererBudget___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_withRendererFallback(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_withRendererFallback___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_instMarkdownInlineElabInline___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_instMarkdownInlineElabInline___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_instMarkdownInlineElabInline___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_instMarkdownInlineElabInline___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Doc_instMarkdownInlineElabInline___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Doc_instMarkdownInlineElabInline___lam__0___boxed, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Doc_instMarkdownInlineElabInline___closed__0 = (const lean_object*)&l_Lean_Doc_instMarkdownInlineElabInline___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Doc_instMarkdownInlineElabInline;
LEAN_EXPORT lean_object* l_Lean_Doc_instMarkdownBlockElabInlineElabBlock___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_instMarkdownBlockElabInlineElabBlock___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_instMarkdownBlockElabInlineElabBlock___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_instMarkdownBlockElabInlineElabBlock___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Doc_instMarkdownBlockElabInlineElabBlock___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Doc_instMarkdownBlockElabInlineElabBlock___lam__0___boxed, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Doc_instMarkdownBlockElabInlineElabBlock___closed__0 = (const lean_object*)&l_Lean_Doc_instMarkdownBlockElabInlineElabBlock___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Doc_instMarkdownBlockElabInlineElabBlock;
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownVersoDocString___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownVersoDocString___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownVersoDocString___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownVersoDocString___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Doc_instToMarkdownVersoDocString___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Doc_instToMarkdownVersoDocString___closed__0;
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownVersoDocString;
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownSnippet___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownSnippet___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownSnippet___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownSnippet___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Doc_instToMarkdownSnippet___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Doc_instToMarkdownSnippet___closed__0;
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownSnippet;
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00Lean_Doc_runMarkdown_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00Lean_Doc_runMarkdown_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_Doc_runMarkdown___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "<docstring>"};
static const lean_object* l_Lean_Doc_runMarkdown___redArg___closed__0 = (const lean_object*)&l_Lean_Doc_runMarkdown___redArg___closed__0_value;
static lean_once_cell_t l_Lean_Doc_runMarkdown___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Doc_runMarkdown___redArg___closed__1;
static const lean_string_object l_Lean_Doc_runMarkdown___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "_uniq"};
static const lean_object* l_Lean_Doc_runMarkdown___redArg___closed__2 = (const lean_object*)&l_Lean_Doc_runMarkdown___redArg___closed__2_value;
static const lean_ctor_object l_Lean_Doc_runMarkdown___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Doc_runMarkdown___redArg___closed__2_value),LEAN_SCALAR_PTR_LITERAL(237, 141, 162, 170, 202, 74, 55, 55)}};
static const lean_object* l_Lean_Doc_runMarkdown___redArg___closed__3 = (const lean_object*)&l_Lean_Doc_runMarkdown___redArg___closed__3_value;
static const lean_ctor_object l_Lean_Doc_runMarkdown___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Doc_runMarkdown___redArg___closed__3_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Doc_runMarkdown___redArg___closed__4 = (const lean_object*)&l_Lean_Doc_runMarkdown___redArg___closed__4_value;
static const lean_ctor_object l_Lean_Doc_runMarkdown___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(1) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Doc_runMarkdown___redArg___closed__5 = (const lean_object*)&l_Lean_Doc_runMarkdown___redArg___closed__5_value;
static lean_once_cell_t l_Lean_Doc_runMarkdown___redArg___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Doc_runMarkdown___redArg___closed__6;
static lean_once_cell_t l_Lean_Doc_runMarkdown___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Doc_runMarkdown___redArg___closed__7;
static lean_once_cell_t l_Lean_Doc_runMarkdown___redArg___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Doc_runMarkdown___redArg___closed__8;
static lean_once_cell_t l_Lean_Doc_runMarkdown___redArg___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Doc_runMarkdown___redArg___closed__9;
static lean_once_cell_t l_Lean_Doc_runMarkdown___redArg___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Doc_runMarkdown___redArg___closed__10;
static const lean_array_object l_Lean_Doc_runMarkdown___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Doc_runMarkdown___redArg___closed__11 = (const lean_object*)&l_Lean_Doc_runMarkdown___redArg___closed__11_value;
static lean_once_cell_t l_Lean_Doc_runMarkdown___redArg___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Doc_runMarkdown___redArg___closed__12;
static lean_once_cell_t l_Lean_Doc_runMarkdown___redArg___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Doc_runMarkdown___redArg___closed__13;
static lean_once_cell_t l_Lean_Doc_runMarkdown___redArg___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Doc_runMarkdown___redArg___closed__14;
static const lean_string_object l_Lean_Doc_runMarkdown___redArg___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "internal exception "};
static const lean_object* l_Lean_Doc_runMarkdown___redArg___closed__15 = (const lean_object*)&l_Lean_Doc_runMarkdown___redArg___closed__15_value;
static const lean_string_object l_Lean_Doc_runMarkdown___redArg___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "internal exception #"};
static const lean_object* l_Lean_Doc_runMarkdown___redArg___closed__16 = (const lean_object*)&l_Lean_Doc_runMarkdown___redArg___closed__16_value;
static const lean_string_object l_Lean_Doc_runMarkdown___redArg___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = " (unknown)"};
static const lean_object* l_Lean_Doc_runMarkdown___redArg___closed__17 = (const lean_object*)&l_Lean_Doc_runMarkdown___redArg___closed__17_value;
LEAN_EXPORT lean_object* l_Lean_Doc_runMarkdown___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_runMarkdown___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_runMarkdown(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_runMarkdown___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__0_spec__1(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__0___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__0___boxed__const__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + sizeof(size_t)*1, .m_other = 0, .m_tag = 0}, .m_objs = {(lean_object*)(size_t)(0ULL)}};
LEAN_EXPORT const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__0___boxed__const__1 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__0___boxed__const__1_value;
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__0___lam__1(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__0___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__0___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___at___00Lean_findSimpleDocString_x3f_spec__1___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___at___00Lean_findSimpleDocString_x3f_spec__1___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Basic_0__Nat_iterateTR_loop___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___at___00Lean_findSimpleDocString_x3f_spec__1_spec__6(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___at___00Lean_findSimpleDocString_x3f_spec__1_spec__5(size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___at___00Lean_findSimpleDocString_x3f_spec__1_spec__7(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___at___00Lean_findSimpleDocString_x3f_spec__1_spec__8(size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___at___00Lean_findSimpleDocString_x3f_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___at___00Lean_findSimpleDocString_x3f_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___at___00Lean_findSimpleDocString_x3f_spec__1___lam__0___boxed, .m_arity = 6, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Lean_Doc_MarkdownM_instInhabitedInlineCtx_default___closed__0_value)} };
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___at___00Lean_findSimpleDocString_x3f_spec__1___closed__0 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___at___00Lean_findSimpleDocString_x3f_spec__1___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___at___00Lean_findSimpleDocString_x3f_spec__1___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___at___00Lean_findSimpleDocString_x3f_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_findSimpleDocString_x3f_spec__2(size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___at___00Lean_findSimpleDocString_x3f_spec__1___lam__1(size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_findSimpleDocString_x3f_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___at___00Lean_findSimpleDocString_x3f_spec__1_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___at___00Lean_findSimpleDocString_x3f_spec__1_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___at___00Lean_findSimpleDocString_x3f_spec__1_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Basic_0__Nat_iterateTR_loop___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__1(size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__3___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_findSimpleDocString_x3f_spec__3(size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_findSimpleDocString_x3f_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_findSimpleDocString_x3f___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_findSimpleDocString_x3f___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_findSimpleDocString_x3f(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_findSimpleDocString_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__3(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_addFootnote___redArg(lean_object* v_name_1_, lean_object* v_body_2_, lean_object* v_a_3_){
_start:
{
lean_object* v___x_5_; lean_object* v___x_6_; lean_object* v___x_7_; lean_object* v___x_8_; lean_object* v___x_9_; lean_object* v___x_10_; 
v___x_5_ = lean_st_ref_take(v_a_3_);
v___x_6_ = lean_box(0);
v___x_7_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_7_, 0, v_name_1_);
lean_ctor_set(v___x_7_, 1, v_body_2_);
v___x_8_ = lean_array_push(v___x_5_, v___x_7_);
v___x_9_ = lean_st_ref_put(v_a_3_, v___x_8_);
v___x_10_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_10_, 0, v___x_6_);
return v___x_10_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_addFootnote___redArg___boxed(lean_object* v_name_11_, lean_object* v_body_12_, lean_object* v_a_13_, lean_object* v_a_14_){
_start:
{
lean_object* v_res_15_; 
v_res_15_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_addFootnote___redArg(v_name_11_, v_body_12_, v_a_13_);
lean_dec(v_a_13_);
return v_res_15_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_addFootnote(lean_object* v_name_16_, lean_object* v_body_17_, lean_object* v_a_18_, lean_object* v_a_19_, lean_object* v_a_20_){
_start:
{
lean_object* v___x_22_; 
v___x_22_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_addFootnote___redArg(v_name_16_, v_body_17_, v_a_18_);
return v___x_22_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_addFootnote___boxed(lean_object* v_name_23_, lean_object* v_body_24_, lean_object* v_a_25_, lean_object* v_a_26_, lean_object* v_a_27_, lean_object* v_a_28_){
_start:
{
lean_object* v_res_29_; 
v_res_29_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_addFootnote(v_name_23_, v_body_24_, v_a_25_, v_a_26_, v_a_27_);
lean_dec(v_a_27_);
lean_dec_ref(v_a_26_);
lean_dec(v_a_25_);
return v_res_29_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Doc_MarkdownM_run_x27_spec__0(lean_object* v_a_36_, lean_object* v_a_37_){
_start:
{
if (lean_obj_tag(v_a_36_) == 0)
{
lean_object* v___x_38_; 
v___x_38_ = l_List_reverse___redArg(v_a_37_);
return v___x_38_;
}
else
{
lean_object* v_head_39_; lean_object* v_tail_40_; lean_object* v___x_42_; uint8_t v_isShared_43_; uint8_t v_isSharedCheck_55_; 
v_head_39_ = lean_ctor_get(v_a_36_, 0);
v_tail_40_ = lean_ctor_get(v_a_36_, 1);
v_isSharedCheck_55_ = !lean_is_exclusive(v_a_36_);
if (v_isSharedCheck_55_ == 0)
{
v___x_42_ = v_a_36_;
v_isShared_43_ = v_isSharedCheck_55_;
goto v_resetjp_41_;
}
else
{
lean_inc(v_tail_40_);
lean_inc(v_head_39_);
lean_dec(v_a_36_);
v___x_42_ = lean_box(0);
v_isShared_43_ = v_isSharedCheck_55_;
goto v_resetjp_41_;
}
v_resetjp_41_:
{
lean_object* v_fst_44_; lean_object* v_snd_45_; lean_object* v___x_46_; lean_object* v___x_47_; lean_object* v___x_48_; lean_object* v___x_49_; lean_object* v___x_50_; lean_object* v___x_52_; 
v_fst_44_ = lean_ctor_get(v_head_39_, 0);
lean_inc(v_fst_44_);
v_snd_45_ = lean_ctor_get(v_head_39_, 1);
lean_inc(v_snd_45_);
lean_dec(v_head_39_);
v___x_46_ = ((lean_object*)(l_List_mapTR_loop___at___00Lean_Doc_MarkdownM_run_x27_spec__0___closed__0));
v___x_47_ = lean_string_append(v___x_46_, v_fst_44_);
lean_dec(v_fst_44_);
v___x_48_ = ((lean_object*)(l_List_mapTR_loop___at___00Lean_Doc_MarkdownM_run_x27_spec__0___closed__1));
v___x_49_ = lean_string_append(v___x_47_, v___x_48_);
v___x_50_ = lean_string_append(v___x_49_, v_snd_45_);
lean_dec(v_snd_45_);
if (v_isShared_43_ == 0)
{
lean_ctor_set(v___x_42_, 1, v_a_37_);
lean_ctor_set(v___x_42_, 0, v___x_50_);
v___x_52_ = v___x_42_;
goto v_reusejp_51_;
}
else
{
lean_object* v_reuseFailAlloc_54_; 
v_reuseFailAlloc_54_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_54_, 0, v___x_50_);
lean_ctor_set(v_reuseFailAlloc_54_, 1, v_a_37_);
v___x_52_ = v_reuseFailAlloc_54_;
goto v_reusejp_51_;
}
v_reusejp_51_:
{
v_a_36_ = v_tail_40_;
v_a_37_ = v___x_52_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_MarkdownM_run_x27(lean_object* v_act_60_, lean_object* v_a_61_, lean_object* v_a_62_){
_start:
{
lean_object* v___x_64_; lean_object* v___x_65_; lean_object* v___x_66_; lean_object* v___x_67_; 
v___x_64_ = lean_unsigned_to_nat(0u);
v___x_65_ = ((lean_object*)(l_Lean_Doc_MarkdownM_run_x27___closed__0));
v___x_66_ = lean_st_mk_ref(v___x_65_);
lean_inc(v_a_62_);
lean_inc_ref(v_a_61_);
lean_inc(v___x_66_);
v___x_67_ = lean_apply_4(v_act_60_, v___x_66_, v_a_61_, v_a_62_, lean_box(0));
if (lean_obj_tag(v___x_67_) == 0)
{
lean_object* v_a_68_; lean_object* v___x_70_; uint8_t v_isShared_71_; uint8_t v_isSharedCheck_91_; 
v_a_68_ = lean_ctor_get(v___x_67_, 0);
v_isSharedCheck_91_ = !lean_is_exclusive(v___x_67_);
if (v_isSharedCheck_91_ == 0)
{
v___x_70_ = v___x_67_;
v_isShared_71_ = v_isSharedCheck_91_;
goto v_resetjp_69_;
}
else
{
lean_inc(v_a_68_);
lean_dec(v___x_67_);
v___x_70_ = lean_box(0);
v_isShared_71_ = v_isSharedCheck_91_;
goto v_resetjp_69_;
}
v_resetjp_69_:
{
lean_object* v___x_72_; lean_object* v___x_73_; lean_object* v___x_74_; lean_object* v___x_75_; lean_object* v___x_76_; uint8_t v___x_77_; 
v___x_72_ = lean_st_ref_get(v___x_66_);
lean_dec(v___x_66_);
v___x_73_ = ((lean_object*)(l_Lean_Doc_MarkdownM_run_x27___closed__1));
v___x_74_ = lean_array_to_list(v_a_68_);
v___x_75_ = l_String_intercalate(v___x_73_, v___x_74_);
v___x_76_ = lean_array_get_size(v___x_72_);
v___x_77_ = lean_nat_dec_eq(v___x_76_, v___x_64_);
if (v___x_77_ == 0)
{
lean_object* v___x_78_; lean_object* v___x_79_; lean_object* v___x_80_; lean_object* v___x_81_; lean_object* v___x_82_; lean_object* v___x_83_; lean_object* v___x_84_; lean_object* v___x_86_; 
v___x_78_ = lean_array_to_list(v___x_72_);
v___x_79_ = lean_box(0);
v___x_80_ = l_List_mapTR_loop___at___00Lean_Doc_MarkdownM_run_x27_spec__0(v___x_78_, v___x_79_);
v___x_81_ = ((lean_object*)(l_Lean_Doc_MarkdownM_run_x27___closed__2));
v___x_82_ = lean_string_append(v___x_75_, v___x_81_);
v___x_83_ = l_String_intercalate(v___x_81_, v___x_80_);
v___x_84_ = lean_string_append(v___x_82_, v___x_83_);
lean_dec_ref(v___x_83_);
if (v_isShared_71_ == 0)
{
lean_ctor_set(v___x_70_, 0, v___x_84_);
v___x_86_ = v___x_70_;
goto v_reusejp_85_;
}
else
{
lean_object* v_reuseFailAlloc_87_; 
v_reuseFailAlloc_87_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_87_, 0, v___x_84_);
v___x_86_ = v_reuseFailAlloc_87_;
goto v_reusejp_85_;
}
v_reusejp_85_:
{
return v___x_86_;
}
}
else
{
lean_object* v___x_89_; 
lean_dec(v___x_72_);
if (v_isShared_71_ == 0)
{
lean_ctor_set(v___x_70_, 0, v___x_75_);
v___x_89_ = v___x_70_;
goto v_reusejp_88_;
}
else
{
lean_object* v_reuseFailAlloc_90_; 
v_reuseFailAlloc_90_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_90_, 0, v___x_75_);
v___x_89_ = v_reuseFailAlloc_90_;
goto v_reusejp_88_;
}
v_reusejp_88_:
{
return v___x_89_;
}
}
}
}
else
{
lean_object* v_a_92_; lean_object* v___x_94_; uint8_t v_isShared_95_; uint8_t v_isSharedCheck_99_; 
lean_dec(v___x_66_);
v_a_92_ = lean_ctor_get(v___x_67_, 0);
v_isSharedCheck_99_ = !lean_is_exclusive(v___x_67_);
if (v_isSharedCheck_99_ == 0)
{
v___x_94_ = v___x_67_;
v_isShared_95_ = v_isSharedCheck_99_;
goto v_resetjp_93_;
}
else
{
lean_inc(v_a_92_);
lean_dec(v___x_67_);
v___x_94_ = lean_box(0);
v_isShared_95_ = v_isSharedCheck_99_;
goto v_resetjp_93_;
}
v_resetjp_93_:
{
lean_object* v___x_97_; 
if (v_isShared_95_ == 0)
{
v___x_97_ = v___x_94_;
goto v_reusejp_96_;
}
else
{
lean_object* v_reuseFailAlloc_98_; 
v_reuseFailAlloc_98_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_98_, 0, v_a_92_);
v___x_97_ = v_reuseFailAlloc_98_;
goto v_reusejp_96_;
}
v_reusejp_96_:
{
return v___x_97_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_MarkdownM_run_x27___boxed(lean_object* v_act_100_, lean_object* v_a_101_, lean_object* v_a_102_, lean_object* v_a_103_){
_start:
{
lean_object* v_res_104_; 
v_res_104_ = l_Lean_Doc_MarkdownM_run_x27(v_act_100_, v_a_101_, v_a_102_);
lean_dec(v_a_102_);
lean_dec_ref(v_a_101_);
return v_res_104_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_revSkipWhile___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_trimEndSpaces_spec__0___flat(lean_object* v_str_105_, lean_object* v_startInclusive_106_, lean_object* v_endExclusive_107_, lean_object* v_pos_108_){
_start:
{
lean_object* v___x_109_; lean_object* v___x_110_; lean_object* v___x_111_; uint8_t v_decide_112_; 
v___x_109_ = lean_nat_add(v_startInclusive_106_, v_pos_108_);
v___x_110_ = lean_nat_sub(v___x_109_, v_startInclusive_106_);
v___x_111_ = lean_unsigned_to_nat(0u);
v_decide_112_ = lean_nat_dec_eq(v___x_110_, v___x_111_);
if (v_decide_112_ == 0)
{
uint32_t v___x_113_; lean_object* v___x_114_; lean_object* v___x_115_; lean_object* v___x_116_; lean_object* v___x_117_; lean_object* v___x_118_; uint32_t v___x_119_; uint8_t v___x_120_; 
v___x_113_ = 32;
lean_inc(v_startInclusive_106_);
lean_inc_ref(v_str_105_);
v___x_114_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_114_, 0, v_str_105_);
lean_ctor_set(v___x_114_, 1, v_startInclusive_106_);
lean_ctor_set(v___x_114_, 2, v___x_109_);
v___x_115_ = lean_unsigned_to_nat(1u);
v___x_116_ = lean_nat_sub(v___x_110_, v___x_115_);
lean_dec(v___x_110_);
v___x_117_ = l_String_Slice_posLE(v___x_114_, v___x_116_);
lean_dec_ref_known(v___x_114_, 3);
v___x_118_ = lean_nat_add(v_startInclusive_106_, v___x_117_);
v___x_119_ = lean_string_utf8_get_fast(v_str_105_, v___x_118_);
lean_dec(v___x_118_);
v___x_120_ = lean_uint32_dec_eq(v___x_119_, v___x_113_);
if (v___x_120_ == 0)
{
lean_dec(v___x_117_);
lean_dec(v_startInclusive_106_);
lean_dec_ref(v_str_105_);
return v_pos_108_;
}
else
{
lean_object* v___x_121_; uint8_t v___x_122_; 
v___x_121_ = lean_nat_add(v___x_117_, v___x_115_);
v___x_122_ = lean_nat_dec_le(v___x_121_, v_pos_108_);
lean_dec(v___x_121_);
if (v___x_122_ == 0)
{
lean_dec(v___x_117_);
lean_dec(v_startInclusive_106_);
lean_dec_ref(v_str_105_);
return v_pos_108_;
}
else
{
lean_dec(v_pos_108_);
v_pos_108_ = v___x_117_;
goto _start;
}
}
}
else
{
lean_dec(v___x_110_);
lean_dec(v___x_109_);
lean_dec(v_startInclusive_106_);
lean_dec_ref(v_str_105_);
return v_pos_108_;
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_revSkipWhile___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_trimEndSpaces_spec__0___flat___boxed(lean_object* v_str_124_, lean_object* v_startInclusive_125_, lean_object* v_endExclusive_126_, lean_object* v_pos_127_){
_start:
{
lean_object* v_res_128_; 
v_res_128_ = l_String_Slice_Pos_revSkipWhile___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_trimEndSpaces_spec__0___flat(v_str_124_, v_startInclusive_125_, v_endExclusive_126_, v_pos_127_);
lean_dec(v_endExclusive_126_);
return v_res_128_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_trimEndSpaces(lean_object* v_s_129_){
_start:
{
lean_object* v___x_130_; lean_object* v___x_131_; lean_object* v___x_132_; lean_object* v___x_133_; 
v___x_130_ = lean_unsigned_to_nat(0u);
v___x_131_ = lean_string_utf8_byte_size(v_s_129_);
lean_inc_ref(v_s_129_);
v___x_132_ = l_String_Slice_Pos_revSkipWhile___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_trimEndSpaces_spec__0___flat(v_s_129_, v___x_130_, v___x_131_, v___x_131_);
v___x_133_ = lean_string_utf8_extract_fast(v_s_129_, v___x_130_, v___x_132_);
lean_dec(v___x_132_);
lean_dec_ref(v_s_129_);
return v___x_133_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_revSkipWhile___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_trimEndSpaces_spec__0(lean_object* v_s_134_, lean_object* v_pos_135_){
_start:
{
lean_object* v___f_136_; lean_object* v___f_137_; lean_object* v___f_138_; lean_object* v___x_139_; 
v___f_136_ = lean_ctor_get(v_s_134_, 0);
lean_inc_ref(v___f_136_);
v___f_137_ = lean_ctor_get(v_s_134_, 1);
lean_inc(v___f_137_);
v___f_138_ = lean_ctor_get(v_s_134_, 2);
lean_inc(v___f_138_);
lean_dec_ref(v_s_134_);
v___x_139_ = l_String_Slice_Pos_revSkipWhile___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_trimEndSpaces_spec__0___flat(v___f_136_, v___f_137_, v___f_138_, v_pos_135_);
lean_dec(v___f_138_);
return v___x_139_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Doc_prefixLines_spec__0(lean_object* v_p_140_, lean_object* v_pTrim_141_, size_t v_sz_142_, size_t v_i_143_, lean_object* v_bs_144_){
_start:
{
uint8_t v___x_145_; 
v___x_145_ = lean_usize_dec_lt(v_i_143_, v_sz_142_);
if (v___x_145_ == 0)
{
lean_dec_ref(v_pTrim_141_);
lean_dec_ref(v_p_140_);
return v_bs_144_;
}
else
{
lean_object* v_v_146_; lean_object* v___x_147_; lean_object* v_bs_x27_148_; lean_object* v___y_150_; lean_object* v___x_155_; uint8_t v___x_156_; 
v_v_146_ = lean_array_uget(v_bs_144_, v_i_143_);
v___x_147_ = lean_unsigned_to_nat(0u);
v_bs_x27_148_ = lean_array_uset(v_bs_144_, v_i_143_, v___x_147_);
v___x_155_ = lean_string_utf8_byte_size(v_v_146_);
v___x_156_ = lean_nat_dec_eq(v___x_155_, v___x_147_);
if (v___x_156_ == 0)
{
lean_object* v___x_157_; 
lean_inc_ref(v_p_140_);
v___x_157_ = lean_string_append(v_p_140_, v_v_146_);
lean_dec(v_v_146_);
v___y_150_ = v___x_157_;
goto v___jp_149_;
}
else
{
lean_dec(v_v_146_);
lean_inc_ref(v_pTrim_141_);
v___y_150_ = v_pTrim_141_;
goto v___jp_149_;
}
v___jp_149_:
{
size_t v___x_151_; size_t v___x_152_; lean_object* v___x_153_; 
v___x_151_ = ((size_t)1ULL);
v___x_152_ = lean_usize_add(v_i_143_, v___x_151_);
v___x_153_ = lean_array_uset(v_bs_x27_148_, v_i_143_, v___y_150_);
v_i_143_ = v___x_152_;
v_bs_144_ = v___x_153_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Doc_prefixLines_spec__0___boxed(lean_object* v_p_158_, lean_object* v_pTrim_159_, lean_object* v_sz_160_, lean_object* v_i_161_, lean_object* v_bs_162_){
_start:
{
size_t v_sz_boxed_163_; size_t v_i_boxed_164_; lean_object* v_res_165_; 
v_sz_boxed_163_ = lean_unbox_usize(v_sz_160_);
lean_dec(v_sz_160_);
v_i_boxed_164_ = lean_unbox_usize(v_i_161_);
lean_dec(v_i_161_);
v_res_165_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Doc_prefixLines_spec__0(v_p_158_, v_pTrim_159_, v_sz_boxed_163_, v_i_boxed_164_, v_bs_162_);
return v_res_165_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_prefixLines(lean_object* v_p_166_, lean_object* v_lines_167_){
_start:
{
lean_object* v_pTrim_168_; size_t v_sz_169_; size_t v___x_170_; lean_object* v___x_171_; 
lean_inc_ref(v_p_166_);
v_pTrim_168_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_trimEndSpaces(v_p_166_);
v_sz_169_ = lean_array_size(v_lines_167_);
v___x_170_ = ((size_t)0ULL);
v___x_171_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Doc_prefixLines_spec__0(v_p_166_, v_pTrim_168_, v_sz_169_, v___x_170_, v_lines_167_);
return v___x_171_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Doc_prefixListLines_spec__0___redArg(lean_object* v_rest_172_, lean_object* v_restTrim_173_, lean_object* v_head_174_, lean_object* v_headTrim_175_, size_t v_sz_176_, size_t v_i_177_, lean_object* v_bs_178_){
_start:
{
uint8_t v___x_179_; 
v___x_179_ = lean_usize_dec_lt(v_i_177_, v_sz_176_);
if (v___x_179_ == 0)
{
lean_dec_ref(v_headTrim_175_);
lean_dec_ref(v_head_174_);
lean_dec_ref(v_restTrim_173_);
lean_dec_ref(v_rest_172_);
return v_bs_178_;
}
else
{
lean_object* v_v_180_; lean_object* v___x_181_; lean_object* v_bs_x27_182_; lean_object* v___y_184_; lean_object* v_fst_190_; lean_object* v_snd_191_; lean_object* v___x_195_; uint8_t v___x_196_; 
v_v_180_ = lean_array_uget(v_bs_178_, v_i_177_);
v___x_181_ = lean_unsigned_to_nat(0u);
v_bs_x27_182_ = lean_array_uset(v_bs_178_, v_i_177_, v___x_181_);
v___x_195_ = lean_usize_to_nat(v_i_177_);
v___x_196_ = lean_nat_dec_eq(v___x_195_, v___x_181_);
lean_dec(v___x_195_);
if (v___x_196_ == 0)
{
lean_inc_ref(v_restTrim_173_);
lean_inc_ref(v_rest_172_);
v_fst_190_ = v_rest_172_;
v_snd_191_ = v_restTrim_173_;
goto v___jp_189_;
}
else
{
lean_inc_ref(v_headTrim_175_);
lean_inc_ref(v_head_174_);
v_fst_190_ = v_head_174_;
v_snd_191_ = v_headTrim_175_;
goto v___jp_189_;
}
v___jp_183_:
{
size_t v___x_185_; size_t v___x_186_; lean_object* v___x_187_; 
v___x_185_ = ((size_t)1ULL);
v___x_186_ = lean_usize_add(v_i_177_, v___x_185_);
v___x_187_ = lean_array_uset(v_bs_x27_182_, v_i_177_, v___y_184_);
v_i_177_ = v___x_186_;
v_bs_178_ = v___x_187_;
goto _start;
}
v___jp_189_:
{
lean_object* v___x_192_; uint8_t v___x_193_; 
v___x_192_ = lean_string_utf8_byte_size(v_v_180_);
v___x_193_ = lean_nat_dec_eq(v___x_192_, v___x_181_);
if (v___x_193_ == 0)
{
lean_object* v___x_194_; 
lean_dec_ref(v_snd_191_);
v___x_194_ = lean_string_append(v_fst_190_, v_v_180_);
lean_dec(v_v_180_);
v___y_184_ = v___x_194_;
goto v___jp_183_;
}
else
{
lean_dec_ref(v_fst_190_);
lean_dec(v_v_180_);
v___y_184_ = v_snd_191_;
goto v___jp_183_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Doc_prefixListLines_spec__0___redArg___boxed(lean_object* v_rest_197_, lean_object* v_restTrim_198_, lean_object* v_head_199_, lean_object* v_headTrim_200_, lean_object* v_sz_201_, lean_object* v_i_202_, lean_object* v_bs_203_){
_start:
{
size_t v_sz_boxed_204_; size_t v_i_boxed_205_; lean_object* v_res_206_; 
v_sz_boxed_204_ = lean_unbox_usize(v_sz_201_);
lean_dec(v_sz_201_);
v_i_boxed_205_ = lean_unbox_usize(v_i_202_);
lean_dec(v_i_202_);
v_res_206_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Doc_prefixListLines_spec__0___redArg(v_rest_197_, v_restTrim_198_, v_head_199_, v_headTrim_200_, v_sz_boxed_204_, v_i_boxed_205_, v_bs_203_);
return v_res_206_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_prefixListLines(lean_object* v_head_207_, lean_object* v_rest_208_, lean_object* v_lines_209_){
_start:
{
lean_object* v_headTrim_210_; lean_object* v_restTrim_211_; size_t v_sz_212_; size_t v___x_213_; lean_object* v___x_214_; 
lean_inc_ref(v_head_207_);
v_headTrim_210_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_trimEndSpaces(v_head_207_);
lean_inc_ref(v_rest_208_);
v_restTrim_211_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_trimEndSpaces(v_rest_208_);
v_sz_212_ = lean_array_size(v_lines_209_);
v___x_213_ = ((size_t)0ULL);
v___x_214_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Doc_prefixListLines_spec__0___redArg(v_rest_208_, v_restTrim_211_, v_head_207_, v_headTrim_210_, v_sz_212_, v___x_213_, v_lines_209_);
return v___x_214_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Doc_prefixListLines_spec__0(lean_object* v_rest_215_, lean_object* v_restTrim_216_, lean_object* v_head_217_, lean_object* v_headTrim_218_, lean_object* v_as_219_, size_t v_sz_220_, size_t v_i_221_, lean_object* v_bs_222_){
_start:
{
lean_object* v___x_223_; 
v___x_223_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Doc_prefixListLines_spec__0___redArg(v_rest_215_, v_restTrim_216_, v_head_217_, v_headTrim_218_, v_sz_220_, v_i_221_, v_bs_222_);
return v___x_223_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Doc_prefixListLines_spec__0___boxed(lean_object* v_rest_224_, lean_object* v_restTrim_225_, lean_object* v_head_226_, lean_object* v_headTrim_227_, lean_object* v_as_228_, lean_object* v_sz_229_, lean_object* v_i_230_, lean_object* v_bs_231_){
_start:
{
size_t v_sz_boxed_232_; size_t v_i_boxed_233_; lean_object* v_res_234_; 
v_sz_boxed_232_ = lean_unbox_usize(v_sz_229_);
lean_dec(v_sz_229_);
v_i_boxed_233_ = lean_unbox_usize(v_i_230_);
lean_dec(v_i_230_);
v_res_234_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Doc_prefixListLines_spec__0(v_rest_224_, v_restTrim_225_, v_head_226_, v_headTrim_227_, v_as_228_, v_sz_boxed_232_, v_i_boxed_233_, v_bs_231_);
lean_dec_ref(v_as_228_);
return v_res_234_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Doc_joinBlocks_spec__0(lean_object* v_as_236_, size_t v_i_237_, size_t v_stop_238_, lean_object* v_b_239_){
_start:
{
uint8_t v___x_240_; 
v___x_240_ = lean_usize_dec_eq(v_i_237_, v_stop_238_);
if (v___x_240_ == 0)
{
lean_object* v___y_242_; lean_object* v___x_246_; lean_object* v___x_247_; lean_object* v___x_248_; uint8_t v___x_249_; 
v___x_246_ = lean_array_uget_borrowed(v_as_236_, v_i_237_);
v___x_247_ = lean_array_get_size(v___x_246_);
v___x_248_ = lean_unsigned_to_nat(0u);
v___x_249_ = lean_nat_dec_eq(v___x_247_, v___x_248_);
if (v___x_249_ == 0)
{
lean_object* v___x_250_; uint8_t v___x_251_; 
v___x_250_ = lean_array_get_size(v_b_239_);
v___x_251_ = lean_nat_dec_eq(v___x_250_, v___x_248_);
if (v___x_251_ == 0)
{
lean_object* v___x_252_; lean_object* v___x_253_; lean_object* v___x_254_; 
v___x_252_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Doc_joinBlocks_spec__0___closed__0));
v___x_253_ = lean_array_push(v_b_239_, v___x_252_);
v___x_254_ = l_Array_append___redArg(v___x_253_, v___x_246_);
v___y_242_ = v___x_254_;
goto v___jp_241_;
}
else
{
lean_dec_ref(v_b_239_);
lean_inc(v___x_246_);
v___y_242_ = v___x_246_;
goto v___jp_241_;
}
}
else
{
v___y_242_ = v_b_239_;
goto v___jp_241_;
}
v___jp_241_:
{
size_t v___x_243_; size_t v___x_244_; 
v___x_243_ = ((size_t)1ULL);
v___x_244_ = lean_usize_add(v_i_237_, v___x_243_);
v_i_237_ = v___x_244_;
v_b_239_ = v___y_242_;
goto _start;
}
}
else
{
return v_b_239_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Doc_joinBlocks_spec__0___boxed(lean_object* v_as_255_, lean_object* v_i_256_, lean_object* v_stop_257_, lean_object* v_b_258_){
_start:
{
size_t v_i_boxed_259_; size_t v_stop_boxed_260_; lean_object* v_res_261_; 
v_i_boxed_259_ = lean_unbox_usize(v_i_256_);
lean_dec(v_i_256_);
v_stop_boxed_260_ = lean_unbox_usize(v_stop_257_);
lean_dec(v_stop_257_);
v_res_261_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Doc_joinBlocks_spec__0(v_as_255_, v_i_boxed_259_, v_stop_boxed_260_, v_b_258_);
lean_dec_ref(v_as_255_);
return v_res_261_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_joinBlocks(lean_object* v_blocks_264_){
_start:
{
lean_object* v___x_265_; lean_object* v___x_266_; lean_object* v___x_267_; uint8_t v___x_268_; 
v___x_265_ = lean_unsigned_to_nat(0u);
v___x_266_ = ((lean_object*)(l_Lean_Doc_joinBlocks___closed__0));
v___x_267_ = lean_array_get_size(v_blocks_264_);
v___x_268_ = lean_nat_dec_lt(v___x_265_, v___x_267_);
if (v___x_268_ == 0)
{
return v___x_266_;
}
else
{
size_t v___x_269_; size_t v___x_270_; lean_object* v___x_271_; 
v___x_269_ = ((size_t)0ULL);
v___x_270_ = lean_usize_of_nat(v___x_267_);
v___x_271_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Doc_joinBlocks_spec__0(v_blocks_264_, v___x_269_, v___x_270_, v___x_266_);
return v___x_271_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_joinBlocks___boxed(lean_object* v_blocks_272_){
_start:
{
lean_object* v_res_273_; 
v_res_273_ = l_Lean_Doc_joinBlocks(v_blocks_272_);
lean_dec_ref(v_blocks_272_);
return v_res_273_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_glueInlineBoundary(lean_object* v_l_276_, lean_object* v_r_277_){
_start:
{
lean_object* v___x_278_; lean_object* v___x_279_; uint8_t v___x_280_; 
v___x_278_ = lean_string_utf8_byte_size(v_l_276_);
v___x_279_ = lean_unsigned_to_nat(1u);
v___x_280_ = lean_nat_dec_le(v___x_279_, v___x_278_);
if (v___x_280_ == 0)
{
lean_object* v___x_281_; 
v___x_281_ = lean_string_append(v_l_276_, v_r_277_);
return v___x_281_;
}
else
{
lean_object* v___x_282_; lean_object* v___x_283_; lean_object* v___x_284_; uint8_t v___x_285_; 
v___x_282_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_glueInlineBoundary___closed__0));
v___x_283_ = lean_unsigned_to_nat(0u);
v___x_284_ = lean_nat_sub(v___x_278_, v___x_279_);
v___x_285_ = lean_string_memcmp(v_l_276_, v___x_282_, v___x_284_, v___x_283_, v___x_279_);
lean_dec(v___x_284_);
if (v___x_285_ == 0)
{
lean_object* v___x_286_; 
v___x_286_ = lean_string_append(v_l_276_, v_r_277_);
return v___x_286_;
}
else
{
lean_object* v___x_287_; uint8_t v___x_288_; 
v___x_287_ = lean_string_utf8_byte_size(v_r_277_);
v___x_288_ = lean_nat_dec_le(v___x_279_, v___x_287_);
if (v___x_288_ == 0)
{
lean_object* v___x_289_; 
v___x_289_ = lean_string_append(v_l_276_, v_r_277_);
return v___x_289_;
}
else
{
uint8_t v___x_290_; 
v___x_290_ = lean_string_memcmp(v_r_277_, v___x_282_, v___x_283_, v___x_283_, v___x_279_);
if (v___x_290_ == 0)
{
lean_object* v___x_291_; 
v___x_291_ = lean_string_append(v_l_276_, v_r_277_);
return v___x_291_;
}
else
{
lean_object* v___x_292_; lean_object* v___x_293_; lean_object* v___x_294_; 
v___x_292_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_glueInlineBoundary___closed__1));
v___x_293_ = lean_string_append(v_l_276_, v___x_292_);
v___x_294_ = lean_string_append(v___x_293_, v_r_277_);
return v___x_294_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_glueInlineBoundary___boxed(lean_object* v_l_295_, lean_object* v_r_296_){
_start:
{
lean_object* v_res_297_; 
v_res_297_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_glueInlineBoundary(v_l_295_, v_r_296_);
lean_dec_ref(v_r_296_);
return v_res_297_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Doc_joinInlines_spec__0(lean_object* v_as_298_, size_t v_i_299_, size_t v_stop_300_, lean_object* v_b_301_){
_start:
{
uint8_t v___x_302_; 
v___x_302_ = lean_usize_dec_eq(v_i_299_, v_stop_300_);
if (v___x_302_ == 0)
{
lean_object* v___y_304_; lean_object* v___x_308_; lean_object* v___x_309_; lean_object* v___x_310_; uint8_t v___x_311_; 
v___x_308_ = lean_array_uget_borrowed(v_as_298_, v_i_299_);
v___x_309_ = lean_array_get_size(v___x_308_);
v___x_310_ = lean_unsigned_to_nat(0u);
v___x_311_ = lean_nat_dec_eq(v___x_309_, v___x_310_);
if (v___x_311_ == 0)
{
lean_object* v___x_312_; uint8_t v___x_313_; 
v___x_312_ = lean_array_get_size(v_b_301_);
v___x_313_ = lean_nat_dec_eq(v___x_312_, v___x_310_);
if (v___x_313_ == 0)
{
lean_object* v___x_314_; lean_object* v_lastIdx_315_; lean_object* v___x_316_; lean_object* v___x_317_; lean_object* v_glued_318_; lean_object* v___x_319_; lean_object* v___x_320_; lean_object* v___x_321_; 
v___x_314_ = lean_unsigned_to_nat(1u);
v_lastIdx_315_ = lean_nat_sub(v___x_312_, v___x_314_);
v___x_316_ = lean_array_fget_borrowed(v_b_301_, v_lastIdx_315_);
v___x_317_ = lean_array_fget_borrowed(v___x_308_, v___x_310_);
lean_inc(v___x_316_);
v_glued_318_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_glueInlineBoundary(v___x_316_, v___x_317_);
v___x_319_ = lean_array_fset(v_b_301_, v_lastIdx_315_, v_glued_318_);
lean_dec(v_lastIdx_315_);
v___x_320_ = l_Array_extract___redArg(v___x_308_, v___x_314_, v___x_309_);
v___x_321_ = l_Array_append___redArg(v___x_319_, v___x_320_);
lean_dec_ref(v___x_320_);
v___y_304_ = v___x_321_;
goto v___jp_303_;
}
else
{
lean_dec_ref(v_b_301_);
lean_inc(v___x_308_);
v___y_304_ = v___x_308_;
goto v___jp_303_;
}
}
else
{
v___y_304_ = v_b_301_;
goto v___jp_303_;
}
v___jp_303_:
{
size_t v___x_305_; size_t v___x_306_; 
v___x_305_ = ((size_t)1ULL);
v___x_306_ = lean_usize_add(v_i_299_, v___x_305_);
v_i_299_ = v___x_306_;
v_b_301_ = v___y_304_;
goto _start;
}
}
else
{
return v_b_301_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Doc_joinInlines_spec__0___boxed(lean_object* v_as_322_, lean_object* v_i_323_, lean_object* v_stop_324_, lean_object* v_b_325_){
_start:
{
size_t v_i_boxed_326_; size_t v_stop_boxed_327_; lean_object* v_res_328_; 
v_i_boxed_326_ = lean_unbox_usize(v_i_323_);
lean_dec(v_i_323_);
v_stop_boxed_327_ = lean_unbox_usize(v_stop_324_);
lean_dec(v_stop_324_);
v_res_328_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Doc_joinInlines_spec__0(v_as_322_, v_i_boxed_326_, v_stop_boxed_327_, v_b_325_);
lean_dec_ref(v_as_322_);
return v_res_328_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_joinInlines(lean_object* v_parts_329_){
_start:
{
lean_object* v___x_330_; lean_object* v___x_331_; lean_object* v___x_332_; uint8_t v___x_333_; 
v___x_330_ = lean_unsigned_to_nat(0u);
v___x_331_ = ((lean_object*)(l_Lean_Doc_joinBlocks___closed__0));
v___x_332_ = lean_array_get_size(v_parts_329_);
v___x_333_ = lean_nat_dec_lt(v___x_330_, v___x_332_);
if (v___x_333_ == 0)
{
return v___x_331_;
}
else
{
size_t v___x_334_; size_t v___x_335_; lean_object* v___x_336_; 
v___x_334_ = ((size_t)0ULL);
v___x_335_ = lean_usize_of_nat(v___x_332_);
v___x_336_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Doc_joinInlines_spec__0(v_parts_329_, v___x_334_, v___x_335_, v___x_331_);
return v___x_336_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_joinInlines___boxed(lean_object* v_parts_337_){
_start:
{
lean_object* v_res_338_; 
v_res_338_ = l_Lean_Doc_joinInlines(v_parts_337_);
lean_dec_ref(v_parts_337_);
return v_res_338_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instMarkdownInlineEmpty___lam__0(lean_object* v_a_339_, uint8_t v_a_340_, lean_object* v_a_341_, lean_object* v_a_342_, lean_object* v_a_343_, lean_object* v_a_344_){
_start:
{
lean_internal_panic_unreachable();
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instMarkdownInlineEmpty___lam__0___boxed(lean_object* v_a_346_, lean_object* v_a_347_, lean_object* v_a_348_, lean_object* v_a_349_, lean_object* v_a_350_, lean_object* v_a_351_, lean_object* v_a_352_){
_start:
{
uint8_t v_a_19__boxed_353_; lean_object* v_res_354_; 
v_a_19__boxed_353_ = lean_unbox(v_a_347_);
v_res_354_ = l_Lean_Doc_instMarkdownInlineEmpty___lam__0(v_a_346_, v_a_19__boxed_353_, v_a_348_, v_a_349_, v_a_350_, v_a_351_);
lean_dec(v_a_351_);
lean_dec_ref(v_a_350_);
lean_dec(v_a_349_);
lean_dec_ref(v_a_348_);
lean_dec_ref(v_a_346_);
return v_res_354_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instMarkdownBlockEmpty___redArg___lam__0(lean_object* v_a_357_, lean_object* v_a_358_, uint8_t v_a_359_, lean_object* v_a_360_, lean_object* v_a_361_, lean_object* v_a_362_, lean_object* v_a_363_){
_start:
{
lean_internal_panic_unreachable();
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instMarkdownBlockEmpty___redArg___lam__0___boxed(lean_object* v_a_365_, lean_object* v_a_366_, lean_object* v_a_367_, lean_object* v_a_368_, lean_object* v_a_369_, lean_object* v_a_370_, lean_object* v_a_371_, lean_object* v_a_372_){
_start:
{
uint8_t v_a_41__boxed_373_; lean_object* v_res_374_; 
v_a_41__boxed_373_ = lean_unbox(v_a_367_);
v_res_374_ = l_Lean_Doc_instMarkdownBlockEmpty___redArg___lam__0(v_a_365_, v_a_366_, v_a_41__boxed_373_, v_a_368_, v_a_369_, v_a_370_, v_a_371_);
lean_dec(v_a_371_);
lean_dec_ref(v_a_370_);
lean_dec(v_a_369_);
lean_dec_ref(v_a_368_);
lean_dec_ref(v_a_366_);
lean_dec_ref(v_a_365_);
return v_res_374_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instMarkdownBlockEmpty___redArg(){
_start:
{
lean_object* v___f_377_; 
v___f_377_ = ((lean_object*)(l_Lean_Doc_instMarkdownBlockEmpty___redArg___closed__0));
return v___f_377_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instMarkdownBlockEmpty___redArg___boxed(lean_object* v___dummy_378_){
_start:
{
lean_object* v_res_379_; 
v_res_379_ = l_Lean_Doc_instMarkdownBlockEmpty___redArg();
return v_res_379_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instMarkdownBlockEmpty(lean_object* v_i_380_){
_start:
{
lean_object* v___f_381_; 
v___f_381_ = ((lean_object*)(l_Lean_Doc_instMarkdownBlockEmpty___redArg___closed__0));
return v___f_381_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial_spec__1(lean_object* v_x_382_, lean_object* v_x_383_){
_start:
{
if (lean_obj_tag(v_x_382_) == 0)
{
if (lean_obj_tag(v_x_383_) == 0)
{
uint8_t v___x_384_; 
v___x_384_ = 1;
return v___x_384_;
}
else
{
uint8_t v___x_385_; 
v___x_385_ = 0;
return v___x_385_;
}
}
else
{
if (lean_obj_tag(v_x_383_) == 0)
{
uint8_t v___x_386_; 
v___x_386_ = 0;
return v___x_386_;
}
else
{
lean_object* v_val_387_; lean_object* v_val_388_; uint32_t v___x_389_; uint32_t v___x_390_; uint8_t v___x_391_; 
v_val_387_ = lean_ctor_get(v_x_382_, 0);
v_val_388_ = lean_ctor_get(v_x_383_, 0);
v___x_389_ = lean_unbox_uint32(v_val_387_);
v___x_390_ = lean_unbox_uint32(v_val_388_);
v___x_391_ = lean_uint32_dec_eq(v___x_389_, v___x_390_);
return v___x_391_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial_spec__1___boxed(lean_object* v_x_392_, lean_object* v_x_393_){
_start:
{
uint8_t v_res_394_; lean_object* v_r_395_; 
v_res_394_ = l_instBEqOption_beq___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial_spec__1(v_x_392_, v_x_393_);
lean_dec(v_x_393_);
lean_dec(v_x_392_);
v_r_395_ = lean_box(v_res_394_);
return v_r_395_;
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial_spec__0_spec__0___flat___redArg(lean_object* v_str_396_, lean_object* v_startInclusive_397_, lean_object* v_endExclusive_398_, uint32_t v_c_399_, lean_object* v_a_400_, uint8_t v_b_401_){
_start:
{
lean_object* v___x_402_; uint8_t v_decide_403_; 
v___x_402_ = lean_nat_sub(v_endExclusive_398_, v_startInclusive_397_);
v_decide_403_ = lean_nat_dec_eq(v_a_400_, v___x_402_);
lean_dec(v___x_402_);
if (v_decide_403_ == 0)
{
lean_object* v___x_404_; uint32_t v___x_405_; uint8_t v___x_406_; 
v___x_404_ = lean_nat_add(v_startInclusive_397_, v_a_400_);
lean_dec(v_a_400_);
v___x_405_ = lean_string_utf8_get_fast(v_str_396_, v___x_404_);
v___x_406_ = lean_uint32_dec_eq(v___x_405_, v_c_399_);
if (v___x_406_ == 0)
{
lean_object* v___x_407_; lean_object* v___x_408_; 
v___x_407_ = lean_string_utf8_next_fast(v_str_396_, v___x_404_);
lean_dec(v___x_404_);
v___x_408_ = lean_nat_sub(v___x_407_, v_startInclusive_397_);
v_a_400_ = v___x_408_;
v_b_401_ = v___x_406_;
goto _start;
}
else
{
lean_dec(v___x_404_);
return v___x_406_;
}
}
else
{
lean_dec(v_a_400_);
return v_b_401_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial_spec__0_spec__0___flat___redArg___boxed(lean_object* v_str_410_, lean_object* v_startInclusive_411_, lean_object* v_endExclusive_412_, lean_object* v_c_413_, lean_object* v_a_414_, lean_object* v_b_415_){
_start:
{
uint32_t v_c_boxed_416_; uint8_t v_b_boxed_417_; uint8_t v_res_418_; lean_object* v_r_419_; 
v_c_boxed_416_ = lean_unbox_uint32(v_c_413_);
lean_dec(v_c_413_);
v_b_boxed_417_ = lean_unbox(v_b_415_);
v_res_418_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial_spec__0_spec__0___flat___redArg(v_str_410_, v_startInclusive_411_, v_endExclusive_412_, v_c_boxed_416_, v_a_414_, v_b_boxed_417_);
lean_dec(v_endExclusive_412_);
lean_dec(v_startInclusive_411_);
lean_dec_ref(v_str_410_);
v_r_419_ = lean_box(v_res_418_);
return v_r_419_;
}
}
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial_spec__0(uint32_t v_c_420_, lean_object* v_s_421_){
_start:
{
lean_object* v___f_422_; lean_object* v___f_423_; lean_object* v___f_424_; lean_object* v_searcher_425_; uint8_t v___x_426_; uint8_t v___x_427_; 
v___f_422_ = lean_ctor_get(v_s_421_, 0);
v___f_423_ = lean_ctor_get(v_s_421_, 1);
v___f_424_ = lean_ctor_get(v_s_421_, 2);
v_searcher_425_ = lean_unsigned_to_nat(0u);
v___x_426_ = 0;
v___x_427_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial_spec__0_spec__0___flat___redArg(v___f_422_, v___f_423_, v___f_424_, v_c_420_, v_searcher_425_, v___x_426_);
return v___x_427_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial_spec__0___boxed(lean_object* v_c_428_, lean_object* v_s_429_){
_start:
{
uint32_t v_c_boxed_430_; uint8_t v_res_431_; lean_object* v_r_432_; 
v_c_boxed_430_ = lean_unbox_uint32(v_c_428_);
lean_dec(v_c_428_);
v_res_431_ = l_String_Slice_contains___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial_spec__0(v_c_boxed_430_, v_s_429_);
lean_dec_ref(v_s_429_);
v_r_432_ = lean_box(v_res_431_);
return v_r_432_;
}
}
static lean_object* _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial___closed__2___boxed__const__1(void){
_start:
{
uint32_t v___x_438_; lean_object* v___x_439_; 
v___x_438_ = 91;
v___x_439_ = lean_box_uint32(v___x_438_);
return v___x_439_;
}
}
static lean_object* _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial___closed__2(void){
_start:
{
lean_object* v___x_440_; lean_object* v___x_441_; 
v___x_440_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial___closed__2___boxed__const__1;
v___x_441_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_441_, 0, v___x_440_);
return v___x_441_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial(uint32_t v_c_442_, lean_object* v_next_x3f_443_){
_start:
{
uint32_t v___x_444_; uint8_t v___x_445_; 
v___x_444_ = 33;
v___x_445_ = lean_uint32_dec_eq(v_c_442_, v___x_444_);
if (v___x_445_ == 0)
{
lean_object* v___x_446_; uint8_t v___x_447_; 
v___x_446_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial___closed__1));
v___x_447_ = l_String_Slice_contains___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial_spec__0(v_c_442_, v___x_446_);
return v___x_447_;
}
else
{
lean_object* v___x_448_; uint8_t v___x_449_; 
v___x_448_ = lean_obj_once(&l___private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial___closed__2, &l___private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial___closed__2_once, _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial___closed__2);
v___x_449_ = l_instBEqOption_beq___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial_spec__1(v_next_x3f_443_, v___x_448_);
return v___x_449_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial___boxed(lean_object* v_c_450_, lean_object* v_next_x3f_451_){
_start:
{
uint32_t v_c_boxed_452_; uint8_t v_res_453_; lean_object* v_r_454_; 
v_c_boxed_452_ = lean_unbox_uint32(v_c_450_);
lean_dec(v_c_450_);
v_res_453_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial(v_c_boxed_452_, v_next_x3f_451_);
lean_dec(v_next_x3f_451_);
v_r_454_ = lean_box(v_res_453_);
return v_r_454_;
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial_spec__0_spec__0___flat(lean_object* v_str_455_, lean_object* v_startInclusive_456_, lean_object* v_endExclusive_457_, uint32_t v_c_458_, lean_object* v_inst_459_, lean_object* v_R_460_, lean_object* v_a_461_, uint8_t v_b_462_, lean_object* v_c_463_){
_start:
{
uint8_t v___x_464_; 
v___x_464_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial_spec__0_spec__0___flat___redArg(v_str_455_, v_startInclusive_456_, v_endExclusive_457_, v_c_458_, v_a_461_, v_b_462_);
return v___x_464_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial_spec__0_spec__0___flat___boxed(lean_object* v_str_465_, lean_object* v_startInclusive_466_, lean_object* v_endExclusive_467_, lean_object* v_c_468_, lean_object* v_inst_469_, lean_object* v_R_470_, lean_object* v_a_471_, lean_object* v_b_472_, lean_object* v_c_473_){
_start:
{
uint32_t v_c_boxed_474_; uint8_t v_b_boxed_475_; uint8_t v_res_476_; lean_object* v_r_477_; 
v_c_boxed_474_ = lean_unbox_uint32(v_c_468_);
lean_dec(v_c_468_);
v_b_boxed_475_ = lean_unbox(v_b_472_);
v_res_476_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial_spec__0_spec__0___flat(v_str_465_, v_startInclusive_466_, v_endExclusive_467_, v_c_boxed_474_, v_inst_469_, v_R_470_, v_a_471_, v_b_boxed_475_, v_c_473_);
lean_dec(v_endExclusive_467_);
lean_dec(v_startInclusive_466_);
lean_dec_ref(v_str_465_);
v_r_477_ = lean_box(v_res_476_);
return v_r_477_;
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial_spec__0_spec__0(lean_object* v_s_478_, uint32_t v_c_479_, lean_object* v_inst_480_, lean_object* v_R_481_, lean_object* v_a_482_, uint8_t v_b_483_, lean_object* v_c_484_){
_start:
{
lean_object* v___f_485_; lean_object* v___f_486_; lean_object* v___f_487_; uint8_t v___x_488_; 
v___f_485_ = lean_ctor_get(v_s_478_, 0);
v___f_486_ = lean_ctor_get(v_s_478_, 1);
v___f_487_ = lean_ctor_get(v_s_478_, 2);
v___x_488_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial_spec__0_spec__0___flat___redArg(v___f_485_, v___f_486_, v___f_487_, v_c_479_, v_a_482_, v_b_483_);
return v___x_488_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial_spec__0_spec__0___boxed(lean_object* v_s_489_, lean_object* v_c_490_, lean_object* v_inst_491_, lean_object* v_R_492_, lean_object* v_a_493_, lean_object* v_b_494_, lean_object* v_c_495_){
_start:
{
uint32_t v_c_boxed_496_; uint8_t v_b_boxed_497_; uint8_t v_res_498_; lean_object* v_r_499_; 
v_c_boxed_496_ = lean_unbox_uint32(v_c_490_);
lean_dec(v_c_490_);
v_b_boxed_497_ = lean_unbox(v_b_494_);
v_res_498_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial_spec__0_spec__0(v_s_489_, v_c_boxed_496_, v_inst_491_, v_R_492_, v_a_493_, v_b_boxed_497_, v_c_495_);
lean_dec_ref(v_s_489_);
v_r_499_ = lean_box(v_res_498_);
return v_r_499_;
}
}
static lean_object* _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_markerPrefixSpecial___closed__0___boxed__const__1(void){
_start:
{
uint32_t v___x_500_; lean_object* v___x_501_; 
v___x_500_ = 32;
v___x_501_ = lean_box_uint32(v___x_500_);
return v___x_501_;
}
}
static lean_object* _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_markerPrefixSpecial___closed__0(void){
_start:
{
lean_object* v___x_502_; lean_object* v___x_503_; 
v___x_502_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_markerPrefixSpecial___closed__0___boxed__const__1;
v___x_503_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_503_, 0, v___x_502_);
return v___x_503_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_DocString_Markdown_0__Lean_Doc_markerPrefixSpecial(lean_object* v_prev_x3f_504_, uint32_t v_c_505_, lean_object* v_next_x3f_506_){
_start:
{
uint8_t v___y_508_; lean_object* v___x_525_; uint8_t v___x_526_; 
v___x_525_ = lean_obj_once(&l___private_Lean_DocString_Markdown_0__Lean_Doc_markerPrefixSpecial___closed__0, &l___private_Lean_DocString_Markdown_0__Lean_Doc_markerPrefixSpecial___closed__0_once, _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_markerPrefixSpecial___closed__0);
v___x_526_ = l_instBEqOption_beq___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial_spec__1(v_next_x3f_506_, v___x_525_);
if (v___x_526_ == 0)
{
if (lean_obj_tag(v_next_x3f_506_) == 0)
{
uint8_t v___x_527_; 
v___x_527_ = 1;
v___y_508_ = v___x_527_;
goto v___jp_507_;
}
else
{
v___y_508_ = v___x_526_;
goto v___jp_507_;
}
}
else
{
v___y_508_ = v___x_526_;
goto v___jp_507_;
}
v___jp_507_:
{
uint32_t v___x_509_; uint8_t v___x_510_; 
v___x_509_ = 62;
v___x_510_ = lean_uint32_dec_eq(v_c_505_, v___x_509_);
if (v___x_510_ == 0)
{
uint32_t v___x_511_; uint8_t v___x_512_; 
v___x_511_ = 45;
v___x_512_ = lean_uint32_dec_eq(v_c_505_, v___x_511_);
if (v___x_512_ == 0)
{
uint32_t v___x_513_; uint8_t v___x_514_; 
v___x_513_ = 43;
v___x_514_ = lean_uint32_dec_eq(v_c_505_, v___x_513_);
if (v___x_514_ == 0)
{
uint32_t v___x_515_; uint8_t v___x_516_; 
v___x_515_ = 46;
v___x_516_ = lean_uint32_dec_eq(v_c_505_, v___x_515_);
if (v___x_516_ == 0)
{
uint8_t v___x_517_; 
v___x_517_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial(v_c_505_, v_next_x3f_506_);
return v___x_517_;
}
else
{
if (lean_obj_tag(v_prev_x3f_504_) == 0)
{
return v___x_514_;
}
else
{
lean_object* v_val_518_; uint32_t v___x_519_; uint32_t v___x_520_; uint8_t v___x_521_; 
v_val_518_ = lean_ctor_get(v_prev_x3f_504_, 0);
v___x_519_ = 48;
v___x_520_ = lean_unbox_uint32(v_val_518_);
v___x_521_ = lean_uint32_dec_le(v___x_519_, v___x_520_);
if (v___x_521_ == 0)
{
return v___x_521_;
}
else
{
uint32_t v___x_522_; uint32_t v___x_523_; uint8_t v___x_524_; 
v___x_522_ = 57;
v___x_523_ = lean_unbox_uint32(v_val_518_);
v___x_524_ = lean_uint32_dec_le(v___x_523_, v___x_522_);
if (v___x_524_ == 0)
{
return v___x_524_;
}
else
{
return v___y_508_;
}
}
}
}
}
else
{
return v___y_508_;
}
}
else
{
return v___y_508_;
}
}
else
{
return v___x_510_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_markerPrefixSpecial___boxed(lean_object* v_prev_x3f_528_, lean_object* v_c_529_, lean_object* v_next_x3f_530_){
_start:
{
uint32_t v_c_boxed_531_; uint8_t v_res_532_; lean_object* v_r_533_; 
v_c_boxed_531_ = lean_unbox_uint32(v_c_529_);
lean_dec(v_c_529_);
v_res_532_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_markerPrefixSpecial(v_prev_x3f_528_, v_c_boxed_531_, v_next_x3f_530_);
lean_dec(v_next_x3f_530_);
lean_dec(v_prev_x3f_528_);
v_r_533_ = lean_box(v_res_532_);
return v_r_533_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__1___flat___redArg___lam__0(uint32_t v___x_534_, lean_object* v___x_535_, lean_object* v_____r_536_, lean_object* v_s_x27_537_){
_start:
{
lean_object* v___x_538_; lean_object* v___x_539_; lean_object* v___x_540_; 
v___x_538_ = lean_string_push(v_s_x27_537_, v___x_534_);
v___x_539_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_539_, 0, v___x_538_);
lean_ctor_set(v___x_539_, 1, v___x_535_);
v___x_540_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_540_, 0, v___x_539_);
return v___x_540_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__1___flat___redArg___lam__0___boxed(lean_object* v___x_541_, lean_object* v___x_542_, lean_object* v_____r_543_, lean_object* v_s_x27_544_){
_start:
{
uint32_t v___x_2074__boxed_545_; lean_object* v_res_546_; 
v___x_2074__boxed_545_ = lean_unbox_uint32(v___x_541_);
lean_dec(v___x_541_);
v_res_546_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__1___flat___redArg___lam__0(v___x_2074__boxed_545_, v___x_542_, v_____r_543_, v_s_x27_544_);
return v_res_546_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__1___flat___redArg(lean_object* v_s_547_, lean_object* v_fst_548_, lean_object* v_snd_549_){
_start:
{
lean_object* v___x_550_; uint8_t v_decide_551_; 
v___x_550_ = lean_string_utf8_byte_size(v_s_547_);
v_decide_551_ = lean_nat_dec_eq(v_snd_549_, v___x_550_);
if (v_decide_551_ == 0)
{
lean_object* v___y_553_; uint32_t v___x_559_; lean_object* v___x_560_; lean_object* v___y_562_; uint8_t v_decide_570_; 
v___x_559_ = lean_string_utf8_get_fast(v_s_547_, v_snd_549_);
v___x_560_ = lean_string_utf8_next_fast(v_s_547_, v_snd_549_);
lean_dec(v_snd_549_);
v_decide_570_ = lean_nat_dec_eq(v___x_560_, v___x_550_);
if (v_decide_570_ == 0)
{
uint32_t v___x_571_; lean_object* v___x_572_; lean_object* v___x_573_; 
v___x_571_ = lean_string_utf8_get_fast(v_s_547_, v___x_560_);
v___x_572_ = lean_box_uint32(v___x_571_);
v___x_573_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_573_, 0, v___x_572_);
v___y_562_ = v___x_573_;
goto v___jp_561_;
}
else
{
lean_object* v_prev_x3f_574_; 
v_prev_x3f_574_ = lean_box(0);
v___y_562_ = v_prev_x3f_574_;
goto v___jp_561_;
}
v___jp_552_:
{
if (lean_obj_tag(v___y_553_) == 0)
{
lean_object* v_a_554_; 
v_a_554_ = lean_ctor_get(v___y_553_, 0);
lean_inc(v_a_554_);
lean_dec_ref_known(v___y_553_, 1);
return v_a_554_;
}
else
{
lean_object* v_a_555_; lean_object* v___f_556_; lean_object* v___f_557_; 
v_a_555_ = lean_ctor_get(v___y_553_, 0);
lean_inc(v_a_555_);
lean_dec_ref_known(v___y_553_, 1);
v___f_556_ = lean_ctor_get(v_a_555_, 0);
lean_inc(v___f_556_);
v___f_557_ = lean_ctor_get(v_a_555_, 1);
lean_inc(v___f_557_);
lean_dec(v_a_555_);
v_fst_548_ = v___f_556_;
v_snd_549_ = v___f_557_;
goto _start;
}
}
v___jp_561_:
{
uint8_t v___x_563_; 
v___x_563_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial(v___x_559_, v___y_562_);
lean_dec(v___y_562_);
if (v___x_563_ == 0)
{
lean_object* v___x_564_; lean_object* v___x_565_; 
v___x_564_ = lean_box(0);
v___x_565_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__1___flat___redArg___lam__0(v___x_559_, v___x_560_, v___x_564_, v_fst_548_);
v___y_553_ = v___x_565_;
goto v___jp_552_;
}
else
{
uint32_t v___x_566_; lean_object* v___x_567_; lean_object* v___x_568_; lean_object* v___x_569_; 
v___x_566_ = 92;
v___x_567_ = lean_string_push(v_fst_548_, v___x_566_);
v___x_568_ = lean_box(0);
v___x_569_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__1___flat___redArg___lam__0(v___x_559_, v___x_560_, v___x_568_, v___x_567_);
v___y_553_ = v___x_569_;
goto v___jp_552_;
}
}
}
else
{
lean_object* v___x_575_; 
v___x_575_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_575_, 0, v_fst_548_);
lean_ctor_set(v___x_575_, 1, v_snd_549_);
return v___x_575_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__1___flat___redArg___boxed(lean_object* v_s_576_, lean_object* v_fst_577_, lean_object* v_snd_578_){
_start:
{
lean_object* v_res_579_; 
v_res_579_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__1___flat___redArg(v_s_576_, v_fst_577_, v_snd_578_);
lean_dec_ref(v_s_576_);
return v_res_579_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__0___flat___redArg___lam__0(uint32_t v___x_585_, lean_object* v___x_586_, lean_object* v_____r_587_, lean_object* v_s_x27_588_){
_start:
{
lean_object* v___x_589_; lean_object* v___x_590_; lean_object* v___x_591_; uint32_t v___x_602_; uint8_t v___x_603_; 
v___x_589_ = lean_string_push(v_s_x27_588_, v___x_585_);
v___x_590_ = lean_box_uint32(v___x_585_);
v___x_591_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_591_, 0, v___x_590_);
v___x_602_ = 48;
v___x_603_ = lean_uint32_dec_le(v___x_602_, v___x_585_);
if (v___x_603_ == 0)
{
goto v___jp_596_;
}
else
{
uint32_t v___x_604_; uint8_t v___x_605_; 
v___x_604_ = 57;
v___x_605_ = lean_uint32_dec_le(v___x_585_, v___x_604_);
if (v___x_605_ == 0)
{
goto v___jp_596_;
}
else
{
goto v___jp_592_;
}
}
v___jp_592_:
{
lean_object* v___x_593_; lean_object* v___x_594_; lean_object* v___x_595_; 
v___x_593_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_593_, 0, v___x_586_);
lean_ctor_set(v___x_593_, 1, v___x_591_);
v___x_594_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_594_, 0, v___x_589_);
lean_ctor_set(v___x_594_, 1, v___x_593_);
v___x_595_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_595_, 0, v___x_594_);
return v___x_595_;
}
v___jp_596_:
{
lean_object* v___x_597_; uint8_t v___x_598_; 
v___x_597_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__0___flat___redArg___lam__0___closed__1));
v___x_598_ = l_String_Slice_contains___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial_spec__0(v___x_585_, v___x_597_);
if (v___x_598_ == 0)
{
lean_object* v___x_599_; lean_object* v___x_600_; lean_object* v___x_601_; 
v___x_599_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_599_, 0, v___x_586_);
lean_ctor_set(v___x_599_, 1, v___x_591_);
v___x_600_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_600_, 0, v___x_589_);
lean_ctor_set(v___x_600_, 1, v___x_599_);
v___x_601_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_601_, 0, v___x_600_);
return v___x_601_;
}
else
{
goto v___jp_592_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__0___flat___redArg___lam__0___boxed(lean_object* v___x_606_, lean_object* v___x_607_, lean_object* v_____r_608_, lean_object* v_s_x27_609_){
_start:
{
uint32_t v___x_2145__boxed_610_; lean_object* v_res_611_; 
v___x_2145__boxed_610_ = lean_unbox_uint32(v___x_606_);
lean_dec(v___x_606_);
v_res_611_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__0___flat___redArg___lam__0(v___x_2145__boxed_610_, v___x_607_, v_____r_608_, v_s_x27_609_);
return v_res_611_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__0___flat___redArg(lean_object* v_s_612_, lean_object* v_fst_613_, lean_object* v_fst_614_, lean_object* v_snd_615_){
_start:
{
lean_object* v___x_616_; uint8_t v_decide_617_; 
v___x_616_ = lean_string_utf8_byte_size(v_s_612_);
v_decide_617_ = lean_nat_dec_eq(v_fst_614_, v___x_616_);
if (v_decide_617_ == 0)
{
lean_object* v___y_619_; uint32_t v___x_627_; lean_object* v___y_629_; lean_object* v___y_630_; lean_object* v___x_638_; lean_object* v___x_639_; lean_object* v___f_640_; uint8_t v_decide_641_; 
v___x_627_ = lean_string_utf8_get_fast(v_s_612_, v_fst_614_);
v___x_638_ = lean_string_utf8_next_fast(v_s_612_, v_fst_614_);
lean_dec(v_fst_614_);
v___x_639_ = lean_box_uint32(v___x_627_);
v___f_640_ = lean_alloc_closure((void*)(l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__0___flat___redArg___lam__0___boxed), 4, 2);
lean_closure_set(v___f_640_, 0, v___x_639_);
lean_closure_set(v___f_640_, 1, v___x_638_);
v_decide_641_ = lean_nat_dec_eq(v___x_638_, v___x_616_);
if (v_decide_641_ == 0)
{
uint32_t v___x_642_; lean_object* v___x_643_; lean_object* v___x_644_; 
v___x_642_ = lean_string_utf8_get_fast(v_s_612_, v___x_638_);
v___x_643_ = lean_box_uint32(v___x_642_);
v___x_644_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_644_, 0, v___x_643_);
v___y_629_ = v___f_640_;
v___y_630_ = v___x_644_;
goto v___jp_628_;
}
else
{
lean_object* v_prev_x3f_645_; 
v_prev_x3f_645_ = lean_box(0);
v___y_629_ = v___f_640_;
v___y_630_ = v_prev_x3f_645_;
goto v___jp_628_;
}
v___jp_618_:
{
if (lean_obj_tag(v___y_619_) == 0)
{
lean_object* v_a_620_; 
v_a_620_ = lean_ctor_get(v___y_619_, 0);
lean_inc(v_a_620_);
lean_dec_ref_known(v___y_619_, 1);
return v_a_620_;
}
else
{
lean_object* v_a_621_; lean_object* v___f_622_; lean_object* v___f_623_; lean_object* v___f_624_; lean_object* v___f_625_; 
v_a_621_ = lean_ctor_get(v___y_619_, 0);
lean_inc(v_a_621_);
lean_dec_ref_known(v___y_619_, 1);
v___f_622_ = lean_ctor_get(v_a_621_, 1);
lean_inc(v___f_622_);
v___f_623_ = lean_ctor_get(v_a_621_, 0);
lean_inc(v___f_623_);
lean_dec(v_a_621_);
v___f_624_ = lean_ctor_get(v___f_622_, 0);
lean_inc(v___f_624_);
v___f_625_ = lean_ctor_get(v___f_622_, 1);
lean_inc(v___f_625_);
lean_dec(v___f_622_);
v_fst_613_ = v___f_623_;
v_fst_614_ = v___f_624_;
v_snd_615_ = v___f_625_;
goto _start;
}
}
v___jp_628_:
{
uint8_t v___x_631_; 
v___x_631_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_markerPrefixSpecial(v_snd_615_, v___x_627_, v___y_630_);
lean_dec(v___y_630_);
lean_dec(v_snd_615_);
if (v___x_631_ == 0)
{
lean_object* v___x_632_; lean_object* v___x_633_; 
v___x_632_ = lean_box(0);
v___x_633_ = lean_apply_2(v___y_629_, v___x_632_, v_fst_613_);
v___y_619_ = v___x_633_;
goto v___jp_618_;
}
else
{
uint32_t v___x_634_; lean_object* v___x_635_; lean_object* v___x_636_; lean_object* v___x_637_; 
v___x_634_ = 92;
v___x_635_ = lean_string_push(v_fst_613_, v___x_634_);
v___x_636_ = lean_box(0);
v___x_637_ = lean_apply_2(v___y_629_, v___x_636_, v___x_635_);
v___y_619_ = v___x_637_;
goto v___jp_618_;
}
}
}
else
{
lean_object* v___x_646_; lean_object* v___x_647_; 
v___x_646_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_646_, 0, v_fst_614_);
lean_ctor_set(v___x_646_, 1, v_snd_615_);
v___x_647_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_647_, 0, v_fst_613_);
lean_ctor_set(v___x_647_, 1, v___x_646_);
return v___x_647_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__0___flat___redArg___boxed(lean_object* v_s_648_, lean_object* v_fst_649_, lean_object* v_fst_650_, lean_object* v_snd_651_){
_start:
{
lean_object* v_res_652_; 
v_res_652_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__0___flat___redArg(v_s_648_, v_fst_649_, v_fst_650_, v_snd_651_);
lean_dec_ref(v_s_648_);
return v_res_652_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_escape(lean_object* v_s_653_){
_start:
{
lean_object* v_s_x27_654_; lean_object* v_iter_655_; lean_object* v_prev_x3f_656_; lean_object* v___x_657_; lean_object* v_snd_658_; lean_object* v_fst_659_; lean_object* v_fst_660_; lean_object* v___x_661_; lean_object* v_fst_662_; 
v_s_x27_654_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Doc_joinBlocks_spec__0___closed__0));
v_iter_655_ = lean_unsigned_to_nat(0u);
v_prev_x3f_656_ = lean_box(0);
v___x_657_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__0___flat___redArg(v_s_653_, v_s_x27_654_, v_iter_655_, v_prev_x3f_656_);
v_snd_658_ = lean_ctor_get(v___x_657_, 1);
lean_inc(v_snd_658_);
v_fst_659_ = lean_ctor_get(v___x_657_, 0);
lean_inc(v_fst_659_);
lean_dec_ref(v___x_657_);
v_fst_660_ = lean_ctor_get(v_snd_658_, 0);
lean_inc(v_fst_660_);
lean_dec(v_snd_658_);
v___x_661_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__1___flat___redArg(v_s_653_, v_fst_659_, v_fst_660_);
v_fst_662_ = lean_ctor_get(v___x_661_, 0);
lean_inc(v_fst_662_);
lean_dec_ref(v___x_661_);
return v_fst_662_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_escape___boxed(lean_object* v_s_663_){
_start:
{
lean_object* v_res_664_; 
v_res_664_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_escape(v_s_663_);
lean_dec_ref(v_s_663_);
return v_res_664_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__0___flat(lean_object* v_s_665_, lean_object* v_inst_666_, lean_object* v_fst_667_, lean_object* v_fst_668_, lean_object* v_snd_669_){
_start:
{
lean_object* v___x_670_; 
v___x_670_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__0___flat___redArg(v_s_665_, v_fst_667_, v_fst_668_, v_snd_669_);
return v___x_670_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__0___flat___boxed(lean_object* v_s_671_, lean_object* v_inst_672_, lean_object* v_fst_673_, lean_object* v_fst_674_, lean_object* v_snd_675_){
_start:
{
lean_object* v_res_676_; 
v_res_676_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__0___flat(v_s_671_, v_inst_672_, v_fst_673_, v_fst_674_, v_snd_675_);
lean_dec_ref(v_s_671_);
return v_res_676_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__0(lean_object* v_s_677_, lean_object* v_inst_678_, lean_object* v_a_679_){
_start:
{
lean_object* v___f_680_; lean_object* v___f_681_; lean_object* v___f_682_; lean_object* v___f_683_; lean_object* v___x_684_; 
v___f_680_ = lean_ctor_get(v_a_679_, 1);
lean_inc(v___f_680_);
v___f_681_ = lean_ctor_get(v_a_679_, 0);
lean_inc(v___f_681_);
lean_dec_ref(v_a_679_);
v___f_682_ = lean_ctor_get(v___f_680_, 0);
lean_inc(v___f_682_);
v___f_683_ = lean_ctor_get(v___f_680_, 1);
lean_inc(v___f_683_);
lean_dec(v___f_680_);
v___x_684_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__0___flat___redArg(v_s_677_, v___f_681_, v___f_682_, v___f_683_);
return v___x_684_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__0___boxed(lean_object* v_s_685_, lean_object* v_inst_686_, lean_object* v_a_687_){
_start:
{
lean_object* v_res_688_; 
v_res_688_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__0(v_s_685_, v_inst_686_, v_a_687_);
lean_dec_ref(v_s_685_);
return v_res_688_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__1___flat(lean_object* v_s_689_, lean_object* v_inst_690_, lean_object* v_fst_691_, lean_object* v_snd_692_){
_start:
{
lean_object* v___x_693_; 
v___x_693_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__1___flat___redArg(v_s_689_, v_fst_691_, v_snd_692_);
return v___x_693_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__1___flat___boxed(lean_object* v_s_694_, lean_object* v_inst_695_, lean_object* v_fst_696_, lean_object* v_snd_697_){
_start:
{
lean_object* v_res_698_; 
v_res_698_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__1___flat(v_s_694_, v_inst_695_, v_fst_696_, v_snd_697_);
lean_dec_ref(v_s_694_);
return v_res_698_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__1(lean_object* v_s_699_, lean_object* v_inst_700_, lean_object* v_a_701_){
_start:
{
lean_object* v___f_702_; lean_object* v___f_703_; lean_object* v___x_704_; 
v___f_702_ = lean_ctor_get(v_a_701_, 0);
lean_inc(v___f_702_);
v___f_703_ = lean_ctor_get(v_a_701_, 1);
lean_inc(v___f_703_);
lean_dec_ref(v_a_701_);
v___x_704_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__1___flat___redArg(v_s_699_, v___f_702_, v___f_703_);
return v___x_704_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__1___boxed(lean_object* v_s_705_, lean_object* v_inst_706_, lean_object* v_a_707_){
_start:
{
lean_object* v_res_708_; 
v_res_708_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__1(v_s_705_, v_inst_706_, v_a_707_);
lean_dec_ref(v_s_705_);
return v_res_708_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_longestBacktickRun_spec__0___flat___redArg(lean_object* v_str_709_, lean_object* v_fst_710_, lean_object* v_fst_711_, lean_object* v_snd_712_){
_start:
{
lean_object* v___x_713_; uint8_t v_decide_714_; 
v___x_713_ = lean_string_utf8_byte_size(v_str_709_);
v_decide_714_ = lean_nat_dec_eq(v_snd_712_, v___x_713_);
if (v_decide_714_ == 0)
{
uint32_t v___x_715_; lean_object* v___x_716_; uint32_t v___x_717_; uint8_t v___x_718_; 
v___x_715_ = lean_string_utf8_get_fast(v_str_709_, v_snd_712_);
v___x_716_ = lean_string_utf8_next_fast(v_str_709_, v_snd_712_);
lean_dec(v_snd_712_);
v___x_717_ = 96;
v___x_718_ = lean_uint32_dec_eq(v___x_715_, v___x_717_);
if (v___x_718_ == 0)
{
lean_object* v_longest_719_; uint8_t v___x_720_; 
v_longest_719_ = lean_unsigned_to_nat(0u);
v___x_720_ = lean_nat_dec_le(v_fst_710_, v_fst_711_);
if (v___x_720_ == 0)
{
lean_dec(v_fst_711_);
v_fst_711_ = v_longest_719_;
v_snd_712_ = v___x_716_;
goto _start;
}
else
{
lean_dec(v_fst_710_);
v_fst_710_ = v_fst_711_;
v_fst_711_ = v_longest_719_;
v_snd_712_ = v___x_716_;
goto _start;
}
}
else
{
lean_object* v___x_723_; lean_object* v___x_724_; 
v___x_723_ = lean_unsigned_to_nat(1u);
v___x_724_ = lean_nat_add(v_fst_711_, v___x_723_);
lean_dec(v_fst_711_);
v_fst_711_ = v___x_724_;
v_snd_712_ = v___x_716_;
goto _start;
}
}
else
{
lean_object* v___x_726_; lean_object* v___x_727_; 
v___x_726_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_726_, 0, v_fst_711_);
lean_ctor_set(v___x_726_, 1, v_snd_712_);
v___x_727_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_727_, 0, v_fst_710_);
lean_ctor_set(v___x_727_, 1, v___x_726_);
return v___x_727_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_longestBacktickRun_spec__0___flat___redArg___boxed(lean_object* v_str_728_, lean_object* v_fst_729_, lean_object* v_fst_730_, lean_object* v_snd_731_){
_start:
{
lean_object* v_res_732_; 
v_res_732_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_longestBacktickRun_spec__0___flat___redArg(v_str_728_, v_fst_729_, v_fst_730_, v_snd_731_);
lean_dec_ref(v_str_728_);
return v_res_732_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_longestBacktickRun(lean_object* v_str_733_){
_start:
{
lean_object* v_longest_734_; lean_object* v___x_735_; lean_object* v_snd_736_; lean_object* v_fst_737_; lean_object* v_fst_738_; uint8_t v___x_739_; 
v_longest_734_ = lean_unsigned_to_nat(0u);
v___x_735_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_longestBacktickRun_spec__0___flat___redArg(v_str_733_, v_longest_734_, v_longest_734_, v_longest_734_);
v_snd_736_ = lean_ctor_get(v___x_735_, 1);
lean_inc(v_snd_736_);
v_fst_737_ = lean_ctor_get(v___x_735_, 0);
lean_inc(v_fst_737_);
lean_dec_ref(v___x_735_);
v_fst_738_ = lean_ctor_get(v_snd_736_, 0);
lean_inc(v_fst_738_);
lean_dec(v_snd_736_);
v___x_739_ = lean_nat_dec_le(v_fst_737_, v_fst_738_);
if (v___x_739_ == 0)
{
lean_dec(v_fst_738_);
return v_fst_737_;
}
else
{
lean_dec(v_fst_737_);
return v_fst_738_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_longestBacktickRun___boxed(lean_object* v_str_740_){
_start:
{
lean_object* v_res_741_; 
v_res_741_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_longestBacktickRun(v_str_740_);
lean_dec_ref(v_str_740_);
return v_res_741_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_longestBacktickRun_spec__0___flat(lean_object* v_str_742_, lean_object* v_inst_743_, lean_object* v_fst_744_, lean_object* v_fst_745_, lean_object* v_snd_746_){
_start:
{
lean_object* v___x_747_; 
v___x_747_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_longestBacktickRun_spec__0___flat___redArg(v_str_742_, v_fst_744_, v_fst_745_, v_snd_746_);
return v___x_747_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_longestBacktickRun_spec__0___flat___boxed(lean_object* v_str_748_, lean_object* v_inst_749_, lean_object* v_fst_750_, lean_object* v_fst_751_, lean_object* v_snd_752_){
_start:
{
lean_object* v_res_753_; 
v_res_753_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_longestBacktickRun_spec__0___flat(v_str_748_, v_inst_749_, v_fst_750_, v_fst_751_, v_snd_752_);
lean_dec_ref(v_str_748_);
return v_res_753_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_longestBacktickRun_spec__0(lean_object* v_str_754_, lean_object* v_inst_755_, lean_object* v_a_756_){
_start:
{
lean_object* v___f_757_; lean_object* v___f_758_; lean_object* v___f_759_; lean_object* v___f_760_; lean_object* v___x_761_; 
v___f_757_ = lean_ctor_get(v_a_756_, 1);
lean_inc(v___f_757_);
v___f_758_ = lean_ctor_get(v_a_756_, 0);
lean_inc(v___f_758_);
lean_dec_ref(v_a_756_);
v___f_759_ = lean_ctor_get(v___f_757_, 0);
lean_inc(v___f_759_);
v___f_760_ = lean_ctor_get(v___f_757_, 1);
lean_inc(v___f_760_);
lean_dec(v___f_757_);
v___x_761_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_longestBacktickRun_spec__0___flat___redArg(v_str_754_, v___f_758_, v___f_759_, v___f_760_);
return v___x_761_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_longestBacktickRun_spec__0___boxed(lean_object* v_str_762_, lean_object* v_inst_763_, lean_object* v_a_764_){
_start:
{
lean_object* v_res_765_; 
v_res_765_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_longestBacktickRun_spec__0(v_str_762_, v_inst_763_, v_a_764_);
lean_dec_ref(v_str_762_);
return v_res_765_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Basic_0__Nat_iterateTR_loop___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_fenceFor_spec__0(lean_object* v_x_766_, lean_object* v_x_767_){
_start:
{
lean_object* v_zero_768_; uint8_t v_isZero_769_; 
v_zero_768_ = lean_unsigned_to_nat(0u);
v_isZero_769_ = lean_nat_dec_eq(v_x_766_, v_zero_768_);
if (v_isZero_769_ == 1)
{
lean_dec(v_x_766_);
return v_x_767_;
}
else
{
uint32_t v___x_770_; lean_object* v_one_771_; lean_object* v_n_772_; lean_object* v___x_773_; 
v___x_770_ = 96;
v_one_771_ = lean_unsigned_to_nat(1u);
v_n_772_ = lean_nat_sub(v_x_766_, v_one_771_);
lean_dec(v_x_766_);
v___x_773_ = lean_string_push(v_x_767_, v___x_770_);
v_x_766_ = v_n_772_;
v_x_767_ = v___x_773_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_fenceFor(lean_object* v_atLeast_775_, lean_object* v_str_776_){
_start:
{
lean_object* v___x_777_; lean_object* v___y_779_; lean_object* v___x_783_; uint8_t v___x_784_; 
v___x_777_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Doc_joinBlocks_spec__0___closed__0));
v___x_783_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_longestBacktickRun(v_str_776_);
v___x_784_ = lean_nat_dec_le(v_atLeast_775_, v___x_783_);
if (v___x_784_ == 0)
{
lean_dec(v___x_783_);
v___y_779_ = v_atLeast_775_;
goto v___jp_778_;
}
else
{
lean_dec(v_atLeast_775_);
v___y_779_ = v___x_783_;
goto v___jp_778_;
}
v___jp_778_:
{
lean_object* v___x_780_; lean_object* v___x_781_; lean_object* v___x_782_; 
v___x_780_ = lean_unsigned_to_nat(1u);
v___x_781_ = lean_nat_add(v___y_779_, v___x_780_);
lean_dec(v___y_779_);
v___x_782_ = l___private_Init_Data_Nat_Basic_0__Nat_iterateTR_loop___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_fenceFor_spec__0(v___x_781_, v___x_777_);
return v___x_782_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_fenceFor___boxed(lean_object* v_atLeast_785_, lean_object* v_str_786_){
_start:
{
lean_object* v_res_787_; 
v_res_787_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_fenceFor(v_atLeast_785_, v_str_786_);
lean_dec_ref(v_str_786_);
return v_res_787_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_quoteCode(lean_object* v_str_789_){
_start:
{
lean_object* v___x_790_; lean_object* v_backticks_791_; lean_object* v___y_793_; lean_object* v___x_807_; lean_object* v___x_808_; uint8_t v___x_809_; 
v___x_790_ = lean_unsigned_to_nat(0u);
v_backticks_791_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_fenceFor(v___x_790_, v_str_789_);
v___x_807_ = lean_string_utf8_byte_size(v_str_789_);
v___x_808_ = lean_unsigned_to_nat(1u);
v___x_809_ = lean_nat_dec_le(v___x_808_, v___x_807_);
if (v___x_809_ == 0)
{
goto v___jp_800_;
}
else
{
lean_object* v___x_810_; uint8_t v___x_811_; 
v___x_810_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_glueInlineBoundary___closed__0));
v___x_811_ = lean_string_memcmp(v_str_789_, v___x_810_, v___x_790_, v___x_790_, v___x_808_);
if (v___x_811_ == 0)
{
goto v___jp_800_;
}
else
{
goto v___jp_796_;
}
}
v___jp_792_:
{
lean_object* v___x_794_; lean_object* v___x_795_; 
lean_inc_ref(v_backticks_791_);
v___x_794_ = lean_string_append(v_backticks_791_, v___y_793_);
lean_dec_ref(v___y_793_);
v___x_795_ = lean_string_append(v___x_794_, v_backticks_791_);
lean_dec_ref(v_backticks_791_);
return v___x_795_;
}
v___jp_796_:
{
lean_object* v___x_797_; lean_object* v___x_798_; lean_object* v___x_799_; 
v___x_797_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_quoteCode___closed__0));
v___x_798_ = lean_string_append(v___x_797_, v_str_789_);
lean_dec_ref(v_str_789_);
v___x_799_ = lean_string_append(v___x_798_, v___x_797_);
v___y_793_ = v___x_799_;
goto v___jp_792_;
}
v___jp_800_:
{
lean_object* v___x_801_; lean_object* v___x_802_; uint8_t v___x_803_; 
v___x_801_ = lean_string_utf8_byte_size(v_str_789_);
v___x_802_ = lean_unsigned_to_nat(1u);
v___x_803_ = lean_nat_dec_le(v___x_802_, v___x_801_);
if (v___x_803_ == 0)
{
v___y_793_ = v_str_789_;
goto v___jp_792_;
}
else
{
lean_object* v___x_804_; lean_object* v___x_805_; uint8_t v___x_806_; 
v___x_804_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_glueInlineBoundary___closed__0));
v___x_805_ = lean_nat_sub(v___x_801_, v___x_802_);
v___x_806_ = lean_string_memcmp(v_str_789_, v___x_804_, v___x_805_, v___x_790_, v___x_802_);
lean_dec(v___x_805_);
if (v___x_806_ == 0)
{
v___y_793_ = v_str_789_;
goto v___jp_792_;
}
else
{
goto v___jp_796_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_splitNewlines_spec__0___redArg(){
_start:
{
lean_object* v___x_815_; 
v___x_815_ = ((lean_object*)(l_String_Slice_splitToSubslice___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_splitNewlines_spec__0___redArg___closed__0));
return v___x_815_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_splitNewlines_spec__0___redArg___boxed(lean_object* v___dummy_816_){
_start:
{
lean_object* v_res_817_; 
v_res_817_ = l_String_Slice_splitToSubslice___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_splitNewlines_spec__0___redArg();
return v_res_817_;
}
}
static lean_object* _init_l_String_Slice_splitToSubslice___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_splitNewlines_spec__0___closed__0(void){
_start:
{
lean_object* v___x_818_; 
v___x_818_ = l_String_Slice_splitToSubslice___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_splitNewlines_spec__0___redArg();
return v___x_818_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_splitNewlines_spec__0(lean_object* v_s_819_){
_start:
{
lean_object* v___x_820_; 
v___x_820_ = lean_obj_once(&l_String_Slice_splitToSubslice___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_splitNewlines_spec__0___closed__0, &l_String_Slice_splitToSubslice___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_splitNewlines_spec__0___closed__0_once, _init_l_String_Slice_splitToSubslice___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_splitNewlines_spec__0___closed__0);
return v___x_820_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_splitNewlines_spec__0___boxed(lean_object* v_s_821_){
_start:
{
lean_object* v_res_822_; 
v_res_822_ = l_String_Slice_splitToSubslice___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_splitNewlines_spec__0(v_s_821_);
lean_dec_ref(v_s_821_);
return v_res_822_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_splitNewlines_spec__1___redArg(lean_object* v_str_823_, lean_object* v___x_824_, lean_object* v___x_825_, lean_object* v_a_826_, lean_object* v_b_827_){
_start:
{
if (lean_obj_tag(v_a_826_) == 0)
{
lean_object* v_currPos_828_; lean_object* v_searcher_829_; lean_object* v___x_831_; uint8_t v_isShared_832_; uint8_t v_isSharedCheck_859_; 
v_currPos_828_ = lean_ctor_get(v_a_826_, 0);
v_searcher_829_ = lean_ctor_get(v_a_826_, 1);
v_isSharedCheck_859_ = !lean_is_exclusive(v_a_826_);
if (v_isSharedCheck_859_ == 0)
{
v___x_831_ = v_a_826_;
v_isShared_832_ = v_isSharedCheck_859_;
goto v_resetjp_830_;
}
else
{
lean_inc(v_searcher_829_);
lean_inc(v_currPos_828_);
lean_dec(v_a_826_);
v___x_831_ = lean_box(0);
v_isShared_832_ = v_isSharedCheck_859_;
goto v_resetjp_830_;
}
v_resetjp_830_:
{
lean_object* v_it_834_; lean_object* v_startInclusive_835_; lean_object* v_endExclusive_836_; uint8_t v_decide_840_; 
v_decide_840_ = lean_nat_dec_eq(v_searcher_829_, v___x_825_);
if (v_decide_840_ == 0)
{
uint32_t v___x_841_; uint32_t v___x_842_; uint8_t v___x_843_; 
v___x_841_ = 10;
v___x_842_ = lean_string_utf8_get_fast(v_str_823_, v_searcher_829_);
v___x_843_ = lean_uint32_dec_eq(v___x_842_, v___x_841_);
if (v___x_843_ == 0)
{
lean_object* v___x_844_; lean_object* v___x_846_; 
v___x_844_ = lean_string_utf8_next_fast(v_str_823_, v_searcher_829_);
lean_dec(v_searcher_829_);
if (v_isShared_832_ == 0)
{
lean_ctor_set(v___x_831_, 1, v___x_844_);
v___x_846_ = v___x_831_;
goto v_reusejp_845_;
}
else
{
lean_object* v_reuseFailAlloc_848_; 
v_reuseFailAlloc_848_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_848_, 0, v_currPos_828_);
lean_ctor_set(v_reuseFailAlloc_848_, 1, v___x_844_);
v___x_846_ = v_reuseFailAlloc_848_;
goto v_reusejp_845_;
}
v_reusejp_845_:
{
v_a_826_ = v___x_846_;
goto _start;
}
}
else
{
lean_object* v___x_849_; lean_object* v___x_850_; lean_object* v___x_851_; lean_object* v_slice_852_; lean_object* v_nextIt_854_; 
v___x_849_ = lean_string_utf8_next_fast(v_str_823_, v_searcher_829_);
v___x_850_ = lean_nat_sub(v___x_849_, v_searcher_829_);
v___x_851_ = lean_nat_add(v_searcher_829_, v___x_850_);
lean_dec(v___x_850_);
v_slice_852_ = l_String_Slice_subslice_x21(v___x_824_, v_currPos_828_, v_searcher_829_);
lean_inc(v___x_851_);
if (v_isShared_832_ == 0)
{
lean_ctor_set(v___x_831_, 1, v___x_851_);
lean_ctor_set(v___x_831_, 0, v___x_851_);
v_nextIt_854_ = v___x_831_;
goto v_reusejp_853_;
}
else
{
lean_object* v_reuseFailAlloc_857_; 
v_reuseFailAlloc_857_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_857_, 0, v___x_851_);
lean_ctor_set(v_reuseFailAlloc_857_, 1, v___x_851_);
v_nextIt_854_ = v_reuseFailAlloc_857_;
goto v_reusejp_853_;
}
v_reusejp_853_:
{
lean_object* v_startInclusive_855_; lean_object* v_endExclusive_856_; 
v_startInclusive_855_ = lean_ctor_get(v_slice_852_, 0);
lean_inc(v_startInclusive_855_);
v_endExclusive_856_ = lean_ctor_get(v_slice_852_, 1);
lean_inc(v_endExclusive_856_);
lean_dec_ref(v_slice_852_);
v_it_834_ = v_nextIt_854_;
v_startInclusive_835_ = v_startInclusive_855_;
v_endExclusive_836_ = v_endExclusive_856_;
goto v___jp_833_;
}
}
}
else
{
lean_object* v___x_858_; 
lean_del_object(v___x_831_);
lean_dec(v_searcher_829_);
v___x_858_ = lean_box(1);
lean_inc(v___x_825_);
v_it_834_ = v___x_858_;
v_startInclusive_835_ = v_currPos_828_;
v_endExclusive_836_ = v___x_825_;
goto v___jp_833_;
}
v___jp_833_:
{
lean_object* v___x_837_; lean_object* v___x_838_; 
v___x_837_ = lean_string_utf8_extract_fast(v_str_823_, v_startInclusive_835_, v_endExclusive_836_);
lean_dec(v_endExclusive_836_);
lean_dec(v_startInclusive_835_);
v___x_838_ = lean_array_push(v_b_827_, v___x_837_);
v_a_826_ = v_it_834_;
v_b_827_ = v___x_838_;
goto _start;
}
}
}
else
{
lean_dec(v___x_825_);
return v_b_827_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_splitNewlines_spec__1___redArg___boxed(lean_object* v_str_860_, lean_object* v___x_861_, lean_object* v___x_862_, lean_object* v_a_863_, lean_object* v_b_864_){
_start:
{
lean_object* v_res_865_; 
v_res_865_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_splitNewlines_spec__1___redArg(v_str_860_, v___x_861_, v___x_862_, v_a_863_, v_b_864_);
lean_dec_ref(v___x_861_);
lean_dec_ref(v_str_860_);
return v_res_865_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_splitNewlines(lean_object* v_str_866_){
_start:
{
lean_object* v___x_867_; lean_object* v___x_868_; lean_object* v___x_869_; lean_object* v___x_870_; lean_object* v___x_871_; lean_object* v___x_872_; 
v___x_867_ = lean_unsigned_to_nat(0u);
v___x_868_ = lean_string_utf8_byte_size(v_str_866_);
lean_inc_ref(v_str_866_);
v___x_869_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_869_, 0, v_str_866_);
lean_ctor_set(v___x_869_, 1, v___x_867_);
lean_ctor_set(v___x_869_, 2, v___x_868_);
v___x_870_ = lean_obj_once(&l_String_Slice_splitToSubslice___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_splitNewlines_spec__0___closed__0, &l_String_Slice_splitToSubslice___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_splitNewlines_spec__0___closed__0_once, _init_l_String_Slice_splitToSubslice___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_splitNewlines_spec__0___closed__0);
v___x_871_ = ((lean_object*)(l_Lean_Doc_joinBlocks___closed__0));
v___x_872_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_splitNewlines_spec__1___redArg(v_str_866_, v___x_869_, v___x_868_, v___x_870_, v___x_871_);
lean_dec_ref_known(v___x_869_, 3);
lean_dec_ref(v_str_866_);
return v___x_872_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_splitNewlines_spec__1(lean_object* v_str_873_, lean_object* v___x_874_, lean_object* v___x_875_, lean_object* v_inst_876_, lean_object* v_R_877_, lean_object* v_a_878_, lean_object* v_b_879_){
_start:
{
lean_object* v___x_880_; 
v___x_880_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_splitNewlines_spec__1___redArg(v_str_873_, v___x_874_, v___x_875_, v_a_878_, v_b_879_);
return v___x_880_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_splitNewlines_spec__1___boxed(lean_object* v_str_881_, lean_object* v___x_882_, lean_object* v___x_883_, lean_object* v_inst_884_, lean_object* v_R_885_, lean_object* v_a_886_, lean_object* v_b_887_){
_start:
{
lean_object* v_res_888_; 
v_res_888_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_splitNewlines_spec__1(v_str_881_, v___x_882_, v___x_883_, v_inst_884_, v_R_885_, v_a_886_, v_b_887_);
lean_dec_ref(v___x_882_);
lean_dec_ref(v_str_881_);
return v_res_888_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_codeBlockLines(lean_object* v_str_889_){
_start:
{
lean_object* v___x_890_; lean_object* v_fence_891_; lean_object* v___y_893_; lean_object* v_body_899_; lean_object* v___x_900_; lean_object* v___x_901_; uint8_t v___x_902_; 
v___x_890_ = lean_unsigned_to_nat(2u);
v_fence_891_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_fenceFor(v___x_890_, v_str_889_);
v_body_899_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_splitNewlines(v_str_889_);
v___x_900_ = lean_unsigned_to_nat(0u);
v___x_901_ = lean_array_get_size(v_body_899_);
v___x_902_ = lean_nat_dec_lt(v___x_900_, v___x_901_);
if (v___x_902_ == 0)
{
v___y_893_ = v_body_899_;
goto v___jp_892_;
}
else
{
lean_object* v___x_903_; lean_object* v___x_904_; lean_object* v___x_905_; lean_object* v___x_906_; lean_object* v___x_907_; uint8_t v___x_908_; 
v___x_903_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Doc_joinBlocks_spec__0___closed__0));
v___x_904_ = lean_unsigned_to_nat(1u);
v___x_905_ = lean_nat_sub(v___x_901_, v___x_904_);
v___x_906_ = lean_array_get_borrowed(v___x_903_, v_body_899_, v___x_905_);
lean_dec(v___x_905_);
v___x_907_ = lean_string_utf8_byte_size(v___x_906_);
v___x_908_ = lean_nat_dec_eq(v___x_907_, v___x_900_);
if (v___x_908_ == 0)
{
v___y_893_ = v_body_899_;
goto v___jp_892_;
}
else
{
lean_object* v___x_909_; 
v___x_909_ = lean_array_pop(v_body_899_);
v___y_893_ = v___x_909_;
goto v___jp_892_;
}
}
v___jp_892_:
{
lean_object* v___x_894_; lean_object* v___x_895_; lean_object* v___x_896_; lean_object* v___x_897_; lean_object* v___x_898_; 
v___x_894_ = lean_unsigned_to_nat(1u);
v___x_895_ = lean_mk_empty_array_with_capacity(v___x_894_);
v___x_896_ = lean_array_push(v___x_895_, v_fence_891_);
lean_inc_ref(v___x_896_);
v___x_897_ = l_Array_append___redArg(v___x_896_, v___y_893_);
lean_dec_ref(v___y_893_);
v___x_898_ = l_Array_append___redArg(v___x_897_, v___x_896_);
lean_dec_ref(v___x_896_);
return v___x_898_;
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft_go_spec__0___flat(lean_object* v_str_910_, lean_object* v_startInclusive_911_, lean_object* v_endExclusive_912_, lean_object* v_pos_913_){
_start:
{
lean_object* v___x_914_; lean_object* v___x_915_; lean_object* v___x_916_; uint8_t v_decide_917_; 
v___x_914_ = lean_nat_add(v_startInclusive_911_, v_pos_913_);
v___x_915_ = lean_unsigned_to_nat(0u);
v___x_916_ = lean_nat_sub(v_endExclusive_912_, v___x_914_);
v_decide_917_ = lean_nat_dec_eq(v___x_915_, v___x_916_);
lean_dec(v___x_916_);
if (v_decide_917_ == 0)
{
uint32_t v___x_926_; uint32_t v___x_927_; uint8_t v___x_928_; 
v___x_926_ = lean_string_utf8_get_fast(v_str_910_, v___x_914_);
v___x_927_ = 32;
v___x_928_ = lean_uint32_dec_eq(v___x_926_, v___x_927_);
if (v___x_928_ == 0)
{
uint32_t v___x_929_; uint8_t v___x_930_; 
v___x_929_ = 9;
v___x_930_ = lean_uint32_dec_eq(v___x_926_, v___x_929_);
if (v___x_930_ == 0)
{
uint32_t v___x_931_; uint8_t v___x_932_; 
v___x_931_ = 13;
v___x_932_ = lean_uint32_dec_eq(v___x_926_, v___x_931_);
if (v___x_932_ == 0)
{
uint32_t v___x_933_; uint8_t v___x_934_; 
v___x_933_ = 10;
v___x_934_ = lean_uint32_dec_eq(v___x_926_, v___x_933_);
if (v___x_934_ == 0)
{
lean_dec(v___x_914_);
return v_pos_913_;
}
else
{
goto v___jp_918_;
}
}
else
{
goto v___jp_918_;
}
}
else
{
goto v___jp_918_;
}
}
else
{
goto v___jp_918_;
}
v___jp_918_:
{
lean_object* v___x_919_; lean_object* v___x_920_; lean_object* v___x_921_; lean_object* v___x_922_; lean_object* v___x_923_; uint8_t v___x_924_; 
v___x_919_ = lean_string_utf8_next_fast(v_str_910_, v___x_914_);
v___x_920_ = lean_nat_sub(v___x_919_, v___x_914_);
lean_dec(v___x_914_);
v___x_921_ = lean_nat_add(v_pos_913_, v___x_920_);
lean_dec(v___x_920_);
v___x_922_ = lean_unsigned_to_nat(1u);
v___x_923_ = lean_nat_add(v_pos_913_, v___x_922_);
v___x_924_ = lean_nat_dec_le(v___x_923_, v___x_921_);
lean_dec(v___x_923_);
if (v___x_924_ == 0)
{
lean_dec(v___x_921_);
return v_pos_913_;
}
else
{
lean_dec(v_pos_913_);
v_pos_913_ = v___x_921_;
goto _start;
}
}
}
else
{
lean_dec(v___x_914_);
return v_pos_913_;
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft_go_spec__0___flat___boxed(lean_object* v_str_935_, lean_object* v_startInclusive_936_, lean_object* v_endExclusive_937_, lean_object* v_pos_938_){
_start:
{
lean_object* v_res_939_; 
v_res_939_ = l_String_Slice_Pos_skipWhile___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft_go_spec__0___flat(v_str_935_, v_startInclusive_936_, v_endExclusive_937_, v_pos_938_);
lean_dec(v_endExclusive_937_);
lean_dec(v_startInclusive_936_);
lean_dec_ref(v_str_935_);
return v_res_939_;
}
}
static lean_object* _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft_go___redArg___closed__0(void){
_start:
{
lean_object* v___x_940_; 
v___x_940_ = l_Lean_Doc_Inline_empty___redArg();
return v___x_940_;
}
}
static lean_object* _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft_go___redArg___closed__1(void){
_start:
{
lean_object* v___x_941_; lean_object* v___x_942_; lean_object* v___x_943_; 
v___x_941_ = lean_obj_once(&l___private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft_go___redArg___closed__0, &l___private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft_go___redArg___closed__0_once, _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft_go___redArg___closed__0);
v___x_942_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Doc_joinBlocks_spec__0___closed__0));
v___x_943_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_943_, 0, v___x_942_);
lean_ctor_set(v___x_943_, 1, v___x_941_);
return v___x_943_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft_go___redArg(lean_object* v_a_944_){
_start:
{
if (lean_obj_tag(v_a_944_) == 0)
{
lean_object* v___x_945_; 
v___x_945_ = lean_obj_once(&l___private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft_go___redArg___closed__1, &l___private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft_go___redArg___closed__1_once, _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft_go___redArg___closed__1);
return v___x_945_;
}
else
{
lean_object* v_head_946_; 
v_head_946_ = lean_ctor_get(v_a_944_, 0);
lean_inc(v_head_946_);
switch(lean_obj_tag(v_head_946_))
{
case 0:
{
lean_object* v_tail_947_; lean_object* v___x_949_; uint8_t v_isShared_950_; uint8_t v_isSharedCheck_990_; 
v_tail_947_ = lean_ctor_get(v_a_944_, 1);
v_isSharedCheck_990_ = !lean_is_exclusive(v_a_944_);
if (v_isSharedCheck_990_ == 0)
{
lean_object* v_unused_991_; 
v_unused_991_ = lean_ctor_get(v_a_944_, 0);
lean_dec(v_unused_991_);
v___x_949_ = v_a_944_;
v_isShared_950_ = v_isSharedCheck_990_;
goto v_resetjp_948_;
}
else
{
lean_inc(v_tail_947_);
lean_dec(v_a_944_);
v___x_949_ = lean_box(0);
v_isShared_950_ = v_isSharedCheck_990_;
goto v_resetjp_948_;
}
v_resetjp_948_:
{
lean_object* v_string_951_; lean_object* v___x_953_; uint8_t v_isShared_954_; uint8_t v_isSharedCheck_989_; 
v_string_951_ = lean_ctor_get(v_head_946_, 0);
v_isSharedCheck_989_ = !lean_is_exclusive(v_head_946_);
if (v_isSharedCheck_989_ == 0)
{
v___x_953_ = v_head_946_;
v_isShared_954_ = v_isSharedCheck_989_;
goto v_resetjp_952_;
}
else
{
lean_inc(v_string_951_);
lean_dec(v_head_946_);
v___x_953_ = lean_box(0);
v_isShared_954_ = v_isSharedCheck_989_;
goto v_resetjp_952_;
}
v_resetjp_952_:
{
lean_object* v___x_955_; lean_object* v___x_956_; lean_object* v___x_957_; uint8_t v_decide_958_; 
v___x_955_ = lean_unsigned_to_nat(0u);
v___x_956_ = lean_string_utf8_byte_size(v_string_951_);
v___x_957_ = l_String_Slice_Pos_skipWhile___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft_go_spec__0___flat(v_string_951_, v___x_955_, v___x_956_, v___x_955_);
v_decide_958_ = lean_nat_dec_eq(v___x_957_, v___x_956_);
if (v_decide_958_ == 0)
{
lean_object* v_s1_959_; lean_object* v_s2_960_; lean_object* v___x_962_; 
v_s1_959_ = lean_string_utf8_extract_fast(v_string_951_, v___x_955_, v___x_957_);
v_s2_960_ = lean_string_utf8_extract_fast(v_string_951_, v___x_957_, v___x_956_);
lean_dec(v___x_957_);
lean_dec_ref(v_string_951_);
if (v_isShared_954_ == 0)
{
lean_ctor_set(v___x_953_, 0, v_s2_960_);
v___x_962_ = v___x_953_;
goto v_reusejp_961_;
}
else
{
lean_object* v_reuseFailAlloc_977_; 
v_reuseFailAlloc_977_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_977_, 0, v_s2_960_);
v___x_962_ = v_reuseFailAlloc_977_;
goto v_reusejp_961_;
}
v_reusejp_961_:
{
lean_object* v___x_963_; lean_object* v___x_964_; uint8_t v___x_965_; 
v___x_963_ = lean_array_mk(v_tail_947_);
v___x_964_ = lean_array_get_size(v___x_963_);
v___x_965_ = lean_nat_dec_eq(v___x_964_, v___x_955_);
if (v___x_965_ == 0)
{
lean_object* v___x_966_; lean_object* v___x_967_; lean_object* v___x_968_; lean_object* v___x_969_; lean_object* v___x_970_; lean_object* v___x_972_; 
v___x_966_ = lean_unsigned_to_nat(1u);
v___x_967_ = lean_mk_empty_array_with_capacity(v___x_966_);
v___x_968_ = lean_array_push(v___x_967_, v___x_962_);
v___x_969_ = l_Array_append___redArg(v___x_968_, v___x_963_);
lean_dec_ref(v___x_963_);
v___x_970_ = lean_alloc_ctor(9, 1, 0);
lean_ctor_set(v___x_970_, 0, v___x_969_);
if (v_isShared_950_ == 0)
{
lean_ctor_set_tag(v___x_949_, 0);
lean_ctor_set(v___x_949_, 1, v___x_970_);
lean_ctor_set(v___x_949_, 0, v_s1_959_);
v___x_972_ = v___x_949_;
goto v_reusejp_971_;
}
else
{
lean_object* v_reuseFailAlloc_973_; 
v_reuseFailAlloc_973_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_973_, 0, v_s1_959_);
lean_ctor_set(v_reuseFailAlloc_973_, 1, v___x_970_);
v___x_972_ = v_reuseFailAlloc_973_;
goto v_reusejp_971_;
}
v_reusejp_971_:
{
return v___x_972_;
}
}
else
{
lean_object* v___x_975_; 
lean_dec_ref(v___x_963_);
if (v_isShared_950_ == 0)
{
lean_ctor_set_tag(v___x_949_, 0);
lean_ctor_set(v___x_949_, 1, v___x_962_);
lean_ctor_set(v___x_949_, 0, v_s1_959_);
v___x_975_ = v___x_949_;
goto v_reusejp_974_;
}
else
{
lean_object* v_reuseFailAlloc_976_; 
v_reuseFailAlloc_976_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_976_, 0, v_s1_959_);
lean_ctor_set(v_reuseFailAlloc_976_, 1, v___x_962_);
v___x_975_ = v_reuseFailAlloc_976_;
goto v_reusejp_974_;
}
v_reusejp_974_:
{
return v___x_975_;
}
}
}
}
else
{
lean_object* v___x_978_; lean_object* v_fst_979_; lean_object* v_snd_980_; lean_object* v___x_982_; uint8_t v_isShared_983_; uint8_t v_isSharedCheck_988_; 
lean_dec(v___x_957_);
lean_del_object(v___x_953_);
lean_del_object(v___x_949_);
v___x_978_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft_go___redArg(v_tail_947_);
v_fst_979_ = lean_ctor_get(v___x_978_, 0);
v_snd_980_ = lean_ctor_get(v___x_978_, 1);
v_isSharedCheck_988_ = !lean_is_exclusive(v___x_978_);
if (v_isSharedCheck_988_ == 0)
{
v___x_982_ = v___x_978_;
v_isShared_983_ = v_isSharedCheck_988_;
goto v_resetjp_981_;
}
else
{
lean_inc(v_snd_980_);
lean_inc(v_fst_979_);
lean_dec(v___x_978_);
v___x_982_ = lean_box(0);
v_isShared_983_ = v_isSharedCheck_988_;
goto v_resetjp_981_;
}
v_resetjp_981_:
{
lean_object* v___x_984_; lean_object* v___x_986_; 
v___x_984_ = lean_string_append(v_string_951_, v_fst_979_);
lean_dec(v_fst_979_);
if (v_isShared_983_ == 0)
{
lean_ctor_set(v___x_982_, 0, v___x_984_);
v___x_986_ = v___x_982_;
goto v_reusejp_985_;
}
else
{
lean_object* v_reuseFailAlloc_987_; 
v_reuseFailAlloc_987_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_987_, 0, v___x_984_);
lean_ctor_set(v_reuseFailAlloc_987_, 1, v_snd_980_);
v___x_986_ = v_reuseFailAlloc_987_;
goto v_reusejp_985_;
}
v_reusejp_985_:
{
return v___x_986_;
}
}
}
}
}
}
case 9:
{
lean_object* v_tail_992_; lean_object* v_content_993_; lean_object* v___x_994_; lean_object* v___x_995_; 
v_tail_992_ = lean_ctor_get(v_a_944_, 1);
lean_inc(v_tail_992_);
lean_dec_ref_known(v_a_944_, 2);
v_content_993_ = lean_ctor_get(v_head_946_, 0);
lean_inc_ref(v_content_993_);
lean_dec_ref_known(v_head_946_, 1);
v___x_994_ = lean_array_to_list(v_content_993_);
v___x_995_ = l_List_appendTR___redArg(v___x_994_, v_tail_992_);
v_a_944_ = v___x_995_;
goto _start;
}
default: 
{
lean_object* v_tail_997_; lean_object* v___x_999_; uint8_t v_isShared_1000_; uint8_t v_isSharedCheck_1035_; 
v_tail_997_ = lean_ctor_get(v_a_944_, 1);
v_isSharedCheck_1035_ = !lean_is_exclusive(v_a_944_);
if (v_isSharedCheck_1035_ == 0)
{
lean_object* v_unused_1036_; 
v_unused_1036_ = lean_ctor_get(v_a_944_, 0);
lean_dec(v_unused_1036_);
v___x_999_ = v_a_944_;
v_isShared_1000_ = v_isSharedCheck_1035_;
goto v_resetjp_998_;
}
else
{
lean_inc(v_tail_997_);
lean_dec(v_a_944_);
v___x_999_ = lean_box(0);
v_isShared_1000_ = v_isSharedCheck_1035_;
goto v_resetjp_998_;
}
v_resetjp_998_:
{
lean_object* v___x_1001_; lean_object* v___x_1002_; 
v___x_1001_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Doc_joinBlocks_spec__0___closed__0));
v___x_1002_ = lean_array_mk(v_tail_997_);
if (lean_obj_tag(v_head_946_) == 9)
{
lean_object* v_content_1003_; lean_object* v___x_1004_; lean_object* v___x_1005_; uint8_t v___x_1006_; 
v_content_1003_ = lean_ctor_get(v_head_946_, 0);
v___x_1004_ = lean_array_get_size(v_content_1003_);
v___x_1005_ = lean_unsigned_to_nat(0u);
v___x_1006_ = lean_nat_dec_eq(v___x_1004_, v___x_1005_);
if (v___x_1006_ == 0)
{
lean_object* v___x_1007_; uint8_t v___x_1008_; 
v___x_1007_ = lean_array_get_size(v___x_1002_);
v___x_1008_ = lean_nat_dec_eq(v___x_1007_, v___x_1005_);
if (v___x_1008_ == 0)
{
lean_object* v___x_1009_; lean_object* v___x_1010_; lean_object* v___x_1012_; 
lean_inc_ref(v_content_1003_);
lean_dec_ref_known(v_head_946_, 1);
v___x_1009_ = l_Array_append___redArg(v_content_1003_, v___x_1002_);
lean_dec_ref(v___x_1002_);
v___x_1010_ = lean_alloc_ctor(9, 1, 0);
lean_ctor_set(v___x_1010_, 0, v___x_1009_);
if (v_isShared_1000_ == 0)
{
lean_ctor_set_tag(v___x_999_, 0);
lean_ctor_set(v___x_999_, 1, v___x_1010_);
lean_ctor_set(v___x_999_, 0, v___x_1001_);
v___x_1012_ = v___x_999_;
goto v_reusejp_1011_;
}
else
{
lean_object* v_reuseFailAlloc_1013_; 
v_reuseFailAlloc_1013_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1013_, 0, v___x_1001_);
lean_ctor_set(v_reuseFailAlloc_1013_, 1, v___x_1010_);
v___x_1012_ = v_reuseFailAlloc_1013_;
goto v_reusejp_1011_;
}
v_reusejp_1011_:
{
return v___x_1012_;
}
}
else
{
lean_object* v___x_1015_; 
lean_dec_ref(v___x_1002_);
if (v_isShared_1000_ == 0)
{
lean_ctor_set_tag(v___x_999_, 0);
lean_ctor_set(v___x_999_, 1, v_head_946_);
lean_ctor_set(v___x_999_, 0, v___x_1001_);
v___x_1015_ = v___x_999_;
goto v_reusejp_1014_;
}
else
{
lean_object* v_reuseFailAlloc_1016_; 
v_reuseFailAlloc_1016_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1016_, 0, v___x_1001_);
lean_ctor_set(v_reuseFailAlloc_1016_, 1, v_head_946_);
v___x_1015_ = v_reuseFailAlloc_1016_;
goto v_reusejp_1014_;
}
v_reusejp_1014_:
{
return v___x_1015_;
}
}
}
else
{
lean_object* v___x_1017_; lean_object* v___x_1019_; 
lean_dec_ref_known(v_head_946_, 1);
v___x_1017_ = lean_alloc_ctor(9, 1, 0);
lean_ctor_set(v___x_1017_, 0, v___x_1002_);
if (v_isShared_1000_ == 0)
{
lean_ctor_set_tag(v___x_999_, 0);
lean_ctor_set(v___x_999_, 1, v___x_1017_);
lean_ctor_set(v___x_999_, 0, v___x_1001_);
v___x_1019_ = v___x_999_;
goto v_reusejp_1018_;
}
else
{
lean_object* v_reuseFailAlloc_1020_; 
v_reuseFailAlloc_1020_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1020_, 0, v___x_1001_);
lean_ctor_set(v_reuseFailAlloc_1020_, 1, v___x_1017_);
v___x_1019_ = v_reuseFailAlloc_1020_;
goto v_reusejp_1018_;
}
v_reusejp_1018_:
{
return v___x_1019_;
}
}
}
else
{
lean_object* v___x_1021_; lean_object* v___x_1022_; uint8_t v___x_1023_; 
v___x_1021_ = lean_array_get_size(v___x_1002_);
v___x_1022_ = lean_unsigned_to_nat(0u);
v___x_1023_ = lean_nat_dec_eq(v___x_1021_, v___x_1022_);
if (v___x_1023_ == 0)
{
lean_object* v___x_1024_; lean_object* v___x_1025_; lean_object* v___x_1026_; lean_object* v___x_1027_; lean_object* v___x_1028_; lean_object* v___x_1030_; 
v___x_1024_ = lean_unsigned_to_nat(1u);
v___x_1025_ = lean_mk_empty_array_with_capacity(v___x_1024_);
v___x_1026_ = lean_array_push(v___x_1025_, v_head_946_);
v___x_1027_ = l_Array_append___redArg(v___x_1026_, v___x_1002_);
lean_dec_ref(v___x_1002_);
v___x_1028_ = lean_alloc_ctor(9, 1, 0);
lean_ctor_set(v___x_1028_, 0, v___x_1027_);
if (v_isShared_1000_ == 0)
{
lean_ctor_set_tag(v___x_999_, 0);
lean_ctor_set(v___x_999_, 1, v___x_1028_);
lean_ctor_set(v___x_999_, 0, v___x_1001_);
v___x_1030_ = v___x_999_;
goto v_reusejp_1029_;
}
else
{
lean_object* v_reuseFailAlloc_1031_; 
v_reuseFailAlloc_1031_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1031_, 0, v___x_1001_);
lean_ctor_set(v_reuseFailAlloc_1031_, 1, v___x_1028_);
v___x_1030_ = v_reuseFailAlloc_1031_;
goto v_reusejp_1029_;
}
v_reusejp_1029_:
{
return v___x_1030_;
}
}
else
{
lean_object* v___x_1033_; 
lean_dec_ref(v___x_1002_);
if (v_isShared_1000_ == 0)
{
lean_ctor_set_tag(v___x_999_, 0);
lean_ctor_set(v___x_999_, 1, v_head_946_);
lean_ctor_set(v___x_999_, 0, v___x_1001_);
v___x_1033_ = v___x_999_;
goto v_reusejp_1032_;
}
else
{
lean_object* v_reuseFailAlloc_1034_; 
v_reuseFailAlloc_1034_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1034_, 0, v___x_1001_);
lean_ctor_set(v_reuseFailAlloc_1034_, 1, v_head_946_);
v___x_1033_ = v_reuseFailAlloc_1034_;
goto v_reusejp_1032_;
}
v_reusejp_1032_:
{
return v___x_1033_;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft_go(lean_object* v_i_1037_, lean_object* v_a_1038_){
_start:
{
lean_object* v___x_1039_; 
v___x_1039_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft_go___redArg(v_a_1038_);
return v___x_1039_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft_go_spec__0(lean_object* v_s_1040_, lean_object* v_pos_1041_){
_start:
{
lean_object* v___f_1042_; lean_object* v___f_1043_; lean_object* v___f_1044_; lean_object* v___x_1045_; 
v___f_1042_ = lean_ctor_get(v_s_1040_, 0);
v___f_1043_ = lean_ctor_get(v_s_1040_, 1);
v___f_1044_ = lean_ctor_get(v_s_1040_, 2);
v___x_1045_ = l_String_Slice_Pos_skipWhile___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft_go_spec__0___flat(v___f_1042_, v___f_1043_, v___f_1044_, v_pos_1041_);
return v___x_1045_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft_go_spec__0___boxed(lean_object* v_s_1046_, lean_object* v_pos_1047_){
_start:
{
lean_object* v_res_1048_; 
v_res_1048_ = l_String_Slice_Pos_skipWhile___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft_go_spec__0(v_s_1046_, v_pos_1047_);
lean_dec_ref(v_s_1046_);
return v_res_1048_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft___redArg(lean_object* v_inline_1049_){
_start:
{
lean_object* v___x_1050_; lean_object* v___x_1051_; lean_object* v___x_1052_; 
v___x_1050_ = lean_box(0);
v___x_1051_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1051_, 0, v_inline_1049_);
lean_ctor_set(v___x_1051_, 1, v___x_1050_);
v___x_1052_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft_go___redArg(v___x_1051_);
return v___x_1052_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft(lean_object* v_i_1053_, lean_object* v_inline_1054_){
_start:
{
lean_object* v___x_1055_; 
v___x_1055_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft___redArg(v_inline_1054_);
return v___x_1055_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_revSkipWhile___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_trimRight_go_spec__0___flat(lean_object* v_str_1056_, lean_object* v_startInclusive_1057_, lean_object* v_endExclusive_1058_, lean_object* v_pos_1059_){
_start:
{
lean_object* v___x_1060_; lean_object* v___x_1061_; lean_object* v___x_1062_; uint8_t v_decide_1063_; 
v___x_1060_ = lean_nat_add(v_startInclusive_1057_, v_pos_1059_);
v___x_1061_ = lean_nat_sub(v___x_1060_, v_startInclusive_1057_);
v___x_1062_ = lean_unsigned_to_nat(0u);
v_decide_1063_ = lean_nat_dec_eq(v___x_1061_, v___x_1062_);
if (v_decide_1063_ == 0)
{
lean_object* v___x_1064_; lean_object* v___x_1065_; lean_object* v___x_1066_; lean_object* v___x_1067_; lean_object* v___x_1072_; uint32_t v___x_1073_; uint32_t v___x_1074_; uint8_t v___x_1075_; 
lean_inc(v_startInclusive_1057_);
lean_inc_ref(v_str_1056_);
v___x_1064_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1064_, 0, v_str_1056_);
lean_ctor_set(v___x_1064_, 1, v_startInclusive_1057_);
lean_ctor_set(v___x_1064_, 2, v___x_1060_);
v___x_1065_ = lean_unsigned_to_nat(1u);
v___x_1066_ = lean_nat_sub(v___x_1061_, v___x_1065_);
lean_dec(v___x_1061_);
v___x_1067_ = l_String_Slice_posLE(v___x_1064_, v___x_1066_);
lean_dec_ref_known(v___x_1064_, 3);
v___x_1072_ = lean_nat_add(v_startInclusive_1057_, v___x_1067_);
v___x_1073_ = lean_string_utf8_get_fast(v_str_1056_, v___x_1072_);
lean_dec(v___x_1072_);
v___x_1074_ = 32;
v___x_1075_ = lean_uint32_dec_eq(v___x_1073_, v___x_1074_);
if (v___x_1075_ == 0)
{
uint32_t v___x_1076_; uint8_t v___x_1077_; 
v___x_1076_ = 9;
v___x_1077_ = lean_uint32_dec_eq(v___x_1073_, v___x_1076_);
if (v___x_1077_ == 0)
{
uint32_t v___x_1078_; uint8_t v___x_1079_; 
v___x_1078_ = 13;
v___x_1079_ = lean_uint32_dec_eq(v___x_1073_, v___x_1078_);
if (v___x_1079_ == 0)
{
uint32_t v___x_1080_; uint8_t v___x_1081_; 
v___x_1080_ = 10;
v___x_1081_ = lean_uint32_dec_eq(v___x_1073_, v___x_1080_);
if (v___x_1081_ == 0)
{
lean_dec(v___x_1067_);
lean_dec(v_startInclusive_1057_);
lean_dec_ref(v_str_1056_);
return v_pos_1059_;
}
else
{
goto v___jp_1068_;
}
}
else
{
goto v___jp_1068_;
}
}
else
{
goto v___jp_1068_;
}
}
else
{
goto v___jp_1068_;
}
v___jp_1068_:
{
lean_object* v___x_1069_; uint8_t v___x_1070_; 
v___x_1069_ = lean_nat_add(v___x_1067_, v___x_1065_);
v___x_1070_ = lean_nat_dec_le(v___x_1069_, v_pos_1059_);
lean_dec(v___x_1069_);
if (v___x_1070_ == 0)
{
lean_dec(v___x_1067_);
lean_dec(v_startInclusive_1057_);
lean_dec_ref(v_str_1056_);
return v_pos_1059_;
}
else
{
lean_dec(v_pos_1059_);
v_pos_1059_ = v___x_1067_;
goto _start;
}
}
}
else
{
lean_dec(v___x_1061_);
lean_dec(v___x_1060_);
lean_dec(v_startInclusive_1057_);
lean_dec_ref(v_str_1056_);
return v_pos_1059_;
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_revSkipWhile___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_trimRight_go_spec__0___flat___boxed(lean_object* v_str_1082_, lean_object* v_startInclusive_1083_, lean_object* v_endExclusive_1084_, lean_object* v_pos_1085_){
_start:
{
lean_object* v_res_1086_; 
v_res_1086_ = l_String_Slice_Pos_revSkipWhile___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_trimRight_go_spec__0___flat(v_str_1082_, v_startInclusive_1083_, v_endExclusive_1084_, v_pos_1085_);
lean_dec(v_endExclusive_1084_);
return v_res_1086_;
}
}
static lean_object* _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_trimRight_go___redArg___closed__0(void){
_start:
{
lean_object* v___x_1087_; lean_object* v___x_1088_; lean_object* v___x_1089_; 
v___x_1087_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Doc_joinBlocks_spec__0___closed__0));
v___x_1088_ = lean_obj_once(&l___private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft_go___redArg___closed__0, &l___private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft_go___redArg___closed__0_once, _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft_go___redArg___closed__0);
v___x_1089_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1089_, 0, v___x_1088_);
lean_ctor_set(v___x_1089_, 1, v___x_1087_);
return v___x_1089_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_trimRight_go___redArg(lean_object* v_xs_1090_){
_start:
{
lean_object* v___x_1091_; lean_object* v___x_1092_; uint8_t v___x_1093_; 
v___x_1091_ = lean_array_get_size(v_xs_1090_);
v___x_1092_ = lean_unsigned_to_nat(0u);
v___x_1093_ = lean_nat_dec_eq(v___x_1091_, v___x_1092_);
if (v___x_1093_ == 0)
{
lean_object* v___x_1094_; lean_object* v___x_1095_; lean_object* v___x_1096_; 
v___x_1094_ = lean_unsigned_to_nat(1u);
v___x_1095_ = lean_nat_sub(v___x_1091_, v___x_1094_);
v___x_1096_ = lean_array_fget(v_xs_1090_, v___x_1095_);
lean_dec(v___x_1095_);
switch(lean_obj_tag(v___x_1096_))
{
case 0:
{
lean_object* v_string_1097_; lean_object* v___x_1099_; uint8_t v_isShared_1100_; uint8_t v_isSharedCheck_1126_; 
v_string_1097_ = lean_ctor_get(v___x_1096_, 0);
v_isSharedCheck_1126_ = !lean_is_exclusive(v___x_1096_);
if (v_isSharedCheck_1126_ == 0)
{
v___x_1099_ = v___x_1096_;
v_isShared_1100_ = v_isSharedCheck_1126_;
goto v_resetjp_1098_;
}
else
{
lean_inc(v_string_1097_);
lean_dec(v___x_1096_);
v___x_1099_ = lean_box(0);
v_isShared_1100_ = v_isSharedCheck_1126_;
goto v_resetjp_1098_;
}
v_resetjp_1098_:
{
lean_object* v___x_1101_; lean_object* v___x_1102_; uint8_t v_decide_1103_; 
v___x_1101_ = lean_string_utf8_byte_size(v_string_1097_);
v___x_1102_ = l_String_Slice_Pos_skipWhile___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft_go_spec__0___flat(v_string_1097_, v___x_1092_, v___x_1101_, v___x_1092_);
v_decide_1103_ = lean_nat_dec_eq(v___x_1102_, v___x_1101_);
lean_dec(v___x_1102_);
if (v_decide_1103_ == 0)
{
lean_object* v___x_1104_; lean_object* v___x_1105_; lean_object* v___x_1106_; lean_object* v___x_1108_; 
lean_inc_ref(v_string_1097_);
v___x_1104_ = l_String_Slice_Pos_revSkipWhile___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_trimRight_go_spec__0___flat(v_string_1097_, v___x_1092_, v___x_1101_, v___x_1101_);
v___x_1105_ = lean_array_pop(v_xs_1090_);
v___x_1106_ = lean_string_utf8_extract_fast(v_string_1097_, v___x_1092_, v___x_1104_);
if (v_isShared_1100_ == 0)
{
lean_ctor_set(v___x_1099_, 0, v___x_1106_);
v___x_1108_ = v___x_1099_;
goto v_reusejp_1107_;
}
else
{
lean_object* v_reuseFailAlloc_1113_; 
v_reuseFailAlloc_1113_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1113_, 0, v___x_1106_);
v___x_1108_ = v_reuseFailAlloc_1113_;
goto v_reusejp_1107_;
}
v_reusejp_1107_:
{
lean_object* v___x_1109_; lean_object* v___x_1110_; lean_object* v___x_1111_; lean_object* v___x_1112_; 
v___x_1109_ = lean_array_push(v___x_1105_, v___x_1108_);
v___x_1110_ = lean_alloc_ctor(9, 1, 0);
lean_ctor_set(v___x_1110_, 0, v___x_1109_);
v___x_1111_ = lean_string_utf8_extract_fast(v_string_1097_, v___x_1104_, v___x_1101_);
lean_dec(v___x_1104_);
lean_dec_ref(v_string_1097_);
v___x_1112_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1112_, 0, v___x_1110_);
lean_ctor_set(v___x_1112_, 1, v___x_1111_);
return v___x_1112_;
}
}
else
{
lean_object* v___x_1114_; lean_object* v___x_1115_; lean_object* v_fst_1116_; lean_object* v_snd_1117_; lean_object* v___x_1119_; uint8_t v_isShared_1120_; uint8_t v_isSharedCheck_1125_; 
lean_del_object(v___x_1099_);
v___x_1114_ = lean_array_pop(v_xs_1090_);
v___x_1115_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_trimRight_go___redArg(v___x_1114_);
v_fst_1116_ = lean_ctor_get(v___x_1115_, 0);
v_snd_1117_ = lean_ctor_get(v___x_1115_, 1);
v_isSharedCheck_1125_ = !lean_is_exclusive(v___x_1115_);
if (v_isSharedCheck_1125_ == 0)
{
v___x_1119_ = v___x_1115_;
v_isShared_1120_ = v_isSharedCheck_1125_;
goto v_resetjp_1118_;
}
else
{
lean_inc(v_snd_1117_);
lean_inc(v_fst_1116_);
lean_dec(v___x_1115_);
v___x_1119_ = lean_box(0);
v_isShared_1120_ = v_isSharedCheck_1125_;
goto v_resetjp_1118_;
}
v_resetjp_1118_:
{
lean_object* v___x_1121_; lean_object* v___x_1123_; 
v___x_1121_ = lean_string_append(v_snd_1117_, v_string_1097_);
lean_dec_ref(v_string_1097_);
if (v_isShared_1120_ == 0)
{
lean_ctor_set(v___x_1119_, 1, v___x_1121_);
v___x_1123_ = v___x_1119_;
goto v_reusejp_1122_;
}
else
{
lean_object* v_reuseFailAlloc_1124_; 
v_reuseFailAlloc_1124_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1124_, 0, v_fst_1116_);
lean_ctor_set(v_reuseFailAlloc_1124_, 1, v___x_1121_);
v___x_1123_ = v_reuseFailAlloc_1124_;
goto v_reusejp_1122_;
}
v_reusejp_1122_:
{
return v___x_1123_;
}
}
}
}
}
case 9:
{
lean_object* v_content_1127_; lean_object* v___x_1128_; lean_object* v___x_1129_; 
v_content_1127_ = lean_ctor_get(v___x_1096_, 0);
lean_inc_ref(v_content_1127_);
lean_dec_ref_known(v___x_1096_, 1);
v___x_1128_ = lean_array_pop(v_xs_1090_);
v___x_1129_ = l_Array_append___redArg(v___x_1128_, v_content_1127_);
lean_dec_ref(v_content_1127_);
v_xs_1090_ = v___x_1129_;
goto _start;
}
default: 
{
lean_object* v___x_1131_; lean_object* v___x_1132_; lean_object* v___x_1133_; 
lean_dec(v___x_1096_);
v___x_1131_ = lean_alloc_ctor(9, 1, 0);
lean_ctor_set(v___x_1131_, 0, v_xs_1090_);
v___x_1132_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Doc_joinBlocks_spec__0___closed__0));
v___x_1133_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1133_, 0, v___x_1131_);
lean_ctor_set(v___x_1133_, 1, v___x_1132_);
return v___x_1133_;
}
}
}
else
{
lean_object* v___x_1134_; 
lean_dec_ref(v_xs_1090_);
v___x_1134_ = lean_obj_once(&l___private_Lean_DocString_Markdown_0__Lean_Doc_trimRight_go___redArg___closed__0, &l___private_Lean_DocString_Markdown_0__Lean_Doc_trimRight_go___redArg___closed__0_once, _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_trimRight_go___redArg___closed__0);
return v___x_1134_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_trimRight_go(lean_object* v_i_1135_, lean_object* v_xs_1136_){
_start:
{
lean_object* v___x_1137_; 
v___x_1137_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_trimRight_go___redArg(v_xs_1136_);
return v___x_1137_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_revSkipWhile___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_trimRight_go_spec__0(lean_object* v_s_1138_, lean_object* v_pos_1139_){
_start:
{
lean_object* v___f_1140_; lean_object* v___f_1141_; lean_object* v___f_1142_; lean_object* v___x_1143_; 
v___f_1140_ = lean_ctor_get(v_s_1138_, 0);
lean_inc_ref(v___f_1140_);
v___f_1141_ = lean_ctor_get(v_s_1138_, 1);
lean_inc(v___f_1141_);
v___f_1142_ = lean_ctor_get(v_s_1138_, 2);
lean_inc(v___f_1142_);
lean_dec_ref(v_s_1138_);
v___x_1143_ = l_String_Slice_Pos_revSkipWhile___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_trimRight_go_spec__0___flat(v___f_1140_, v___f_1141_, v___f_1142_, v_pos_1139_);
lean_dec(v___f_1142_);
return v___x_1143_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_trimRight___redArg(lean_object* v_inline_1144_){
_start:
{
lean_object* v___x_1145_; lean_object* v___x_1146_; lean_object* v___x_1147_; lean_object* v___x_1148_; 
v___x_1145_ = lean_unsigned_to_nat(1u);
v___x_1146_ = lean_mk_empty_array_with_capacity(v___x_1145_);
v___x_1147_ = lean_array_push(v___x_1146_, v_inline_1144_);
v___x_1148_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_trimRight_go___redArg(v___x_1147_);
return v___x_1148_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_trimRight(lean_object* v_i_1149_, lean_object* v_inline_1150_){
_start:
{
lean_object* v___x_1151_; 
v___x_1151_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_trimRight___redArg(v_inline_1150_);
return v___x_1151_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_trim___redArg(lean_object* v_inline_1152_){
_start:
{
lean_object* v___x_1153_; lean_object* v_fst_1154_; lean_object* v_snd_1155_; lean_object* v___x_1157_; uint8_t v_isShared_1158_; uint8_t v_isSharedCheck_1163_; 
v___x_1153_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft___redArg(v_inline_1152_);
v_fst_1154_ = lean_ctor_get(v___x_1153_, 0);
v_snd_1155_ = lean_ctor_get(v___x_1153_, 1);
v_isSharedCheck_1163_ = !lean_is_exclusive(v___x_1153_);
if (v_isSharedCheck_1163_ == 0)
{
v___x_1157_ = v___x_1153_;
v_isShared_1158_ = v_isSharedCheck_1163_;
goto v_resetjp_1156_;
}
else
{
lean_inc(v_snd_1155_);
lean_inc(v_fst_1154_);
lean_dec(v___x_1153_);
v___x_1157_ = lean_box(0);
v_isShared_1158_ = v_isSharedCheck_1163_;
goto v_resetjp_1156_;
}
v_resetjp_1156_:
{
lean_object* v___x_1159_; lean_object* v___x_1161_; 
v___x_1159_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_trimRight___redArg(v_snd_1155_);
if (v_isShared_1158_ == 0)
{
lean_ctor_set(v___x_1157_, 1, v___x_1159_);
v___x_1161_ = v___x_1157_;
goto v_reusejp_1160_;
}
else
{
lean_object* v_reuseFailAlloc_1162_; 
v_reuseFailAlloc_1162_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1162_, 0, v_fst_1154_);
lean_ctor_set(v_reuseFailAlloc_1162_, 1, v___x_1159_);
v___x_1161_ = v_reuseFailAlloc_1162_;
goto v_reusejp_1160_;
}
v_reusejp_1160_:
{
return v___x_1161_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_trim(lean_object* v_i_1164_, lean_object* v_inline_1165_){
_start:
{
lean_object* v___x_1166_; 
v___x_1166_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_trim___redArg(v_inline_1165_);
return v___x_1166_;
}
}
static lean_object* _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__0(void){
_start:
{
lean_object* v___x_1167_; 
v___x_1167_ = l_instMonadEIO___redArg();
return v___x_1167_;
}
}
static lean_object* _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__1(void){
_start:
{
lean_object* v___x_1168_; lean_object* v___x_1169_; 
v___x_1168_ = lean_obj_once(&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__0, &l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__0_once, _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__0);
v___x_1169_ = l_StateRefT_x27_instMonad___redArg(v___x_1168_);
return v___x_1169_;
}
}
static lean_object* _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__16(void){
_start:
{
lean_object* v___x_1198_; lean_object* v___x_1199_; lean_object* v___x_1200_; lean_object* v___x_1201_; 
v___x_1198_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__13));
v___x_1199_ = lean_unsigned_to_nat(3u);
v___x_1200_ = lean_mk_empty_array_with_capacity(v___x_1199_);
v___x_1201_ = lean_array_push(v___x_1200_, v___x_1198_);
return v___x_1201_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___boxed(lean_object* v_i_1202_, lean_object* v_inst_1203_, lean_object* v_x_1204_, lean_object* v_x_1205_, lean_object* v_a_1206_, lean_object* v_a_1207_, lean_object* v_a_1208_, lean_object* v_a_1209_){
_start:
{
lean_object* v_res_1210_; 
v_res_1210_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown(v_i_1202_, v_inst_1203_, v_x_1204_, v_x_1205_, v_a_1206_, v_a_1207_, v_a_1208_);
lean_dec(v_a_1208_);
lean_dec_ref(v_a_1207_);
lean_dec(v_a_1206_);
lean_dec_ref(v_x_1204_);
return v_res_1210_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg(lean_object* v_inst_1213_, uint8_t v_inEmph_1214_, uint8_t v_inBold_1215_, uint8_t v_inLink_1216_, lean_object* v_x_1217_, lean_object* v_a_1218_, lean_object* v_a_1219_, lean_object* v_a_1220_){
_start:
{
lean_object* v___x_1222_; lean_object* v_toApplicative_1223_; lean_object* v_toFunctor_1224_; lean_object* v_toSeq_1225_; lean_object* v_toSeqLeft_1226_; lean_object* v_toSeqRight_1227_; lean_object* v_x_1228_; lean_object* v___f_1229_; lean_object* v___f_1230_; lean_object* v___f_1231_; lean_object* v___f_1232_; lean_object* v___x_1233_; lean_object* v___f_1234_; lean_object* v___f_1235_; lean_object* v___f_1236_; lean_object* v___x_1237_; lean_object* v___x_1238_; lean_object* v___x_1239_; 
v___x_1222_ = lean_obj_once(&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__1, &l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__1_once, _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__1);
v_toApplicative_1223_ = lean_ctor_get(v___x_1222_, 0);
v_toFunctor_1224_ = lean_ctor_get(v_toApplicative_1223_, 0);
v_toSeq_1225_ = lean_ctor_get(v_toApplicative_1223_, 2);
v_toSeqLeft_1226_ = lean_ctor_get(v_toApplicative_1223_, 3);
v_toSeqRight_1227_ = lean_ctor_get(v_toApplicative_1223_, 4);
v_x_1228_ = lean_alloc_ctor(0, 0, 3);
lean_ctor_set_uint8(v_x_1228_, 0, v_inEmph_1214_);
lean_ctor_set_uint8(v_x_1228_, 1, v_inBold_1215_);
lean_ctor_set_uint8(v_x_1228_, 2, v_inLink_1216_);
v___f_1229_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__2));
v___f_1230_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__3));
lean_inc_ref_n(v_toFunctor_1224_, 2);
v___f_1231_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_1231_, 0, v_toFunctor_1224_);
v___f_1232_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_1232_, 0, v_toFunctor_1224_);
v___x_1233_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1233_, 0, v___f_1231_);
lean_ctor_set(v___x_1233_, 1, v___f_1232_);
lean_inc(v_toSeqRight_1227_);
v___f_1234_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_1234_, 0, v_toSeqRight_1227_);
lean_inc(v_toSeqLeft_1226_);
v___f_1235_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_1235_, 0, v_toSeqLeft_1226_);
lean_inc(v_toSeq_1225_);
v___f_1236_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_1236_, 0, v_toSeq_1225_);
v___x_1237_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_1237_, 0, v___x_1233_);
lean_ctor_set(v___x_1237_, 1, v___f_1229_);
lean_ctor_set(v___x_1237_, 2, v___f_1236_);
lean_ctor_set(v___x_1237_, 3, v___f_1235_);
lean_ctor_set(v___x_1237_, 4, v___f_1234_);
v___x_1238_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1238_, 0, v___x_1237_);
lean_ctor_set(v___x_1238_, 1, v___f_1230_);
v___x_1239_ = l_StateRefT_x27_instMonad___redArg(v___x_1238_);
switch(lean_obj_tag(v_x_1217_))
{
case 0:
{
lean_object* v_string_1240_; lean_object* v___x_1241_; lean_object* v___x_1242_; lean_object* v___x_1243_; lean_object* v___x_1244_; lean_object* v___x_1245_; 
lean_dec_ref(v___x_1239_);
lean_dec_ref_known(v_x_1228_, 0);
lean_dec_ref(v_inst_1213_);
v_string_1240_ = lean_ctor_get(v_x_1217_, 0);
lean_inc_ref(v_string_1240_);
lean_dec_ref_known(v_x_1217_, 1);
v___x_1241_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_escape(v_string_1240_);
lean_dec_ref(v_string_1240_);
v___x_1242_ = lean_unsigned_to_nat(1u);
v___x_1243_ = lean_mk_empty_array_with_capacity(v___x_1242_);
v___x_1244_ = lean_array_push(v___x_1243_, v___x_1241_);
v___x_1245_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1245_, 0, v___x_1244_);
return v___x_1245_;
}
case 1:
{
lean_object* v_content_1246_; lean_object* v___x_1248_; uint8_t v_isShared_1249_; uint8_t v_isSharedCheck_1291_; 
lean_dec_ref(v___x_1239_);
lean_dec_ref_known(v_x_1228_, 0);
v_content_1246_ = lean_ctor_get(v_x_1217_, 0);
v_isSharedCheck_1291_ = !lean_is_exclusive(v_x_1217_);
if (v_isSharedCheck_1291_ == 0)
{
v___x_1248_ = v_x_1217_;
v_isShared_1249_ = v_isSharedCheck_1291_;
goto v_resetjp_1247_;
}
else
{
lean_inc(v_content_1246_);
lean_dec(v_x_1217_);
v___x_1248_ = lean_box(0);
v_isShared_1249_ = v_isSharedCheck_1291_;
goto v_resetjp_1247_;
}
v_resetjp_1247_:
{
lean_object* v___x_1251_; 
if (v_isShared_1249_ == 0)
{
lean_ctor_set_tag(v___x_1248_, 9);
v___x_1251_ = v___x_1248_;
goto v_reusejp_1250_;
}
else
{
lean_object* v_reuseFailAlloc_1290_; 
v_reuseFailAlloc_1290_ = lean_alloc_ctor(9, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1290_, 0, v_content_1246_);
v___x_1251_ = v_reuseFailAlloc_1290_;
goto v_reusejp_1250_;
}
v_reusejp_1250_:
{
lean_object* v___x_1252_; lean_object* v_snd_1253_; lean_object* v_fst_1254_; lean_object* v_fst_1255_; lean_object* v_snd_1256_; lean_object* v_pieces_1258_; lean_object* v_pieces_1262_; uint8_t v___x_1270_; lean_object* v___x_1271_; 
v___x_1252_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_trim___redArg(v___x_1251_);
v_snd_1253_ = lean_ctor_get(v___x_1252_, 1);
lean_inc(v_snd_1253_);
v_fst_1254_ = lean_ctor_get(v___x_1252_, 0);
lean_inc(v_fst_1254_);
lean_dec_ref(v___x_1252_);
v_fst_1255_ = lean_ctor_get(v_snd_1253_, 0);
lean_inc(v_fst_1255_);
v_snd_1256_ = lean_ctor_get(v_snd_1253_, 1);
lean_inc(v_snd_1256_);
lean_dec(v_snd_1253_);
v___x_1270_ = 1;
v___x_1271_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg(v_inst_1213_, v___x_1270_, v_inBold_1215_, v_inLink_1216_, v_fst_1255_, v_a_1218_, v_a_1219_, v_a_1220_);
if (lean_obj_tag(v___x_1271_) == 0)
{
lean_object* v_a_1272_; lean_object* v_pieces_1274_; lean_object* v_pieces_1279_; lean_object* v___x_1282_; lean_object* v___x_1283_; lean_object* v___x_1284_; uint8_t v___x_1285_; 
v_a_1272_ = lean_ctor_get(v___x_1271_, 0);
lean_inc(v_a_1272_);
lean_dec_ref_known(v___x_1271_, 1);
v___x_1282_ = lean_unsigned_to_nat(0u);
v___x_1283_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__6));
v___x_1284_ = lean_string_utf8_byte_size(v_fst_1254_);
v___x_1285_ = lean_nat_dec_eq(v___x_1284_, v___x_1282_);
if (v___x_1285_ == 0)
{
lean_object* v___x_1286_; lean_object* v___x_1287_; lean_object* v___x_1288_; lean_object* v___x_1289_; 
v___x_1286_ = lean_unsigned_to_nat(1u);
v___x_1287_ = lean_mk_empty_array_with_capacity(v___x_1286_);
v___x_1288_ = lean_array_push(v___x_1287_, v_fst_1254_);
v___x_1289_ = lean_array_push(v___x_1283_, v___x_1288_);
v_pieces_1279_ = v___x_1289_;
goto v___jp_1278_;
}
else
{
lean_dec(v_fst_1254_);
v_pieces_1279_ = v___x_1283_;
goto v___jp_1278_;
}
v___jp_1273_:
{
lean_object* v___x_1275_; 
v___x_1275_ = lean_array_push(v_pieces_1274_, v_a_1272_);
if (v_inEmph_1214_ == 0)
{
lean_object* v___x_1276_; lean_object* v___x_1277_; 
v___x_1276_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__5));
v___x_1277_ = lean_array_push(v___x_1275_, v___x_1276_);
v_pieces_1262_ = v___x_1277_;
goto v___jp_1261_;
}
else
{
v_pieces_1262_ = v___x_1275_;
goto v___jp_1261_;
}
}
v___jp_1278_:
{
if (v_inEmph_1214_ == 0)
{
lean_object* v___x_1280_; lean_object* v___x_1281_; 
v___x_1280_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__5));
v___x_1281_ = lean_array_push(v_pieces_1279_, v___x_1280_);
v_pieces_1274_ = v___x_1281_;
goto v___jp_1273_;
}
else
{
v_pieces_1274_ = v_pieces_1279_;
goto v___jp_1273_;
}
}
}
else
{
lean_dec(v_snd_1256_);
lean_dec(v_fst_1254_);
return v___x_1271_;
}
v___jp_1257_:
{
lean_object* v___x_1259_; lean_object* v___x_1260_; 
v___x_1259_ = l_Lean_Doc_joinInlines(v_pieces_1258_);
lean_dec_ref(v_pieces_1258_);
v___x_1260_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1260_, 0, v___x_1259_);
return v___x_1260_;
}
v___jp_1261_:
{
lean_object* v___x_1263_; lean_object* v___x_1264_; uint8_t v___x_1265_; 
v___x_1263_ = lean_string_utf8_byte_size(v_snd_1256_);
v___x_1264_ = lean_unsigned_to_nat(0u);
v___x_1265_ = lean_nat_dec_eq(v___x_1263_, v___x_1264_);
if (v___x_1265_ == 0)
{
lean_object* v___x_1266_; lean_object* v___x_1267_; lean_object* v___x_1268_; lean_object* v___x_1269_; 
v___x_1266_ = lean_unsigned_to_nat(1u);
v___x_1267_ = lean_mk_empty_array_with_capacity(v___x_1266_);
v___x_1268_ = lean_array_push(v___x_1267_, v_snd_1256_);
v___x_1269_ = lean_array_push(v_pieces_1262_, v___x_1268_);
v_pieces_1258_ = v___x_1269_;
goto v___jp_1257_;
}
else
{
lean_dec(v_snd_1256_);
v_pieces_1258_ = v_pieces_1262_;
goto v___jp_1257_;
}
}
}
}
}
case 2:
{
lean_object* v_content_1292_; lean_object* v___x_1294_; uint8_t v_isShared_1295_; uint8_t v_isSharedCheck_1337_; 
lean_dec_ref(v___x_1239_);
lean_dec_ref_known(v_x_1228_, 0);
v_content_1292_ = lean_ctor_get(v_x_1217_, 0);
v_isSharedCheck_1337_ = !lean_is_exclusive(v_x_1217_);
if (v_isSharedCheck_1337_ == 0)
{
v___x_1294_ = v_x_1217_;
v_isShared_1295_ = v_isSharedCheck_1337_;
goto v_resetjp_1293_;
}
else
{
lean_inc(v_content_1292_);
lean_dec(v_x_1217_);
v___x_1294_ = lean_box(0);
v_isShared_1295_ = v_isSharedCheck_1337_;
goto v_resetjp_1293_;
}
v_resetjp_1293_:
{
lean_object* v___x_1297_; 
if (v_isShared_1295_ == 0)
{
lean_ctor_set_tag(v___x_1294_, 9);
v___x_1297_ = v___x_1294_;
goto v_reusejp_1296_;
}
else
{
lean_object* v_reuseFailAlloc_1336_; 
v_reuseFailAlloc_1336_ = lean_alloc_ctor(9, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1336_, 0, v_content_1292_);
v___x_1297_ = v_reuseFailAlloc_1336_;
goto v_reusejp_1296_;
}
v_reusejp_1296_:
{
lean_object* v___x_1298_; lean_object* v_snd_1299_; lean_object* v_fst_1300_; lean_object* v_fst_1301_; lean_object* v_snd_1302_; lean_object* v_pieces_1304_; lean_object* v_pieces_1308_; uint8_t v___x_1316_; lean_object* v___x_1317_; 
v___x_1298_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_trim___redArg(v___x_1297_);
v_snd_1299_ = lean_ctor_get(v___x_1298_, 1);
lean_inc(v_snd_1299_);
v_fst_1300_ = lean_ctor_get(v___x_1298_, 0);
lean_inc(v_fst_1300_);
lean_dec_ref(v___x_1298_);
v_fst_1301_ = lean_ctor_get(v_snd_1299_, 0);
lean_inc(v_fst_1301_);
v_snd_1302_ = lean_ctor_get(v_snd_1299_, 1);
lean_inc(v_snd_1302_);
lean_dec(v_snd_1299_);
v___x_1316_ = 1;
v___x_1317_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg(v_inst_1213_, v_inEmph_1214_, v___x_1316_, v_inLink_1216_, v_fst_1301_, v_a_1218_, v_a_1219_, v_a_1220_);
if (lean_obj_tag(v___x_1317_) == 0)
{
lean_object* v_a_1318_; lean_object* v_pieces_1320_; lean_object* v_pieces_1325_; lean_object* v___x_1328_; lean_object* v___x_1329_; lean_object* v___x_1330_; uint8_t v___x_1331_; 
v_a_1318_ = lean_ctor_get(v___x_1317_, 0);
lean_inc(v_a_1318_);
lean_dec_ref_known(v___x_1317_, 1);
v___x_1328_ = lean_unsigned_to_nat(0u);
v___x_1329_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__6));
v___x_1330_ = lean_string_utf8_byte_size(v_fst_1300_);
v___x_1331_ = lean_nat_dec_eq(v___x_1330_, v___x_1328_);
if (v___x_1331_ == 0)
{
lean_object* v___x_1332_; lean_object* v___x_1333_; lean_object* v___x_1334_; lean_object* v___x_1335_; 
v___x_1332_ = lean_unsigned_to_nat(1u);
v___x_1333_ = lean_mk_empty_array_with_capacity(v___x_1332_);
v___x_1334_ = lean_array_push(v___x_1333_, v_fst_1300_);
v___x_1335_ = lean_array_push(v___x_1329_, v___x_1334_);
v_pieces_1325_ = v___x_1335_;
goto v___jp_1324_;
}
else
{
lean_dec(v_fst_1300_);
v_pieces_1325_ = v___x_1329_;
goto v___jp_1324_;
}
v___jp_1319_:
{
lean_object* v___x_1321_; 
v___x_1321_ = lean_array_push(v_pieces_1320_, v_a_1318_);
if (v_inBold_1215_ == 0)
{
lean_object* v___x_1322_; lean_object* v___x_1323_; 
v___x_1322_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__8));
v___x_1323_ = lean_array_push(v___x_1321_, v___x_1322_);
v_pieces_1308_ = v___x_1323_;
goto v___jp_1307_;
}
else
{
v_pieces_1308_ = v___x_1321_;
goto v___jp_1307_;
}
}
v___jp_1324_:
{
if (v_inBold_1215_ == 0)
{
lean_object* v___x_1326_; lean_object* v___x_1327_; 
v___x_1326_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__8));
v___x_1327_ = lean_array_push(v_pieces_1325_, v___x_1326_);
v_pieces_1320_ = v___x_1327_;
goto v___jp_1319_;
}
else
{
v_pieces_1320_ = v_pieces_1325_;
goto v___jp_1319_;
}
}
}
else
{
lean_dec(v_snd_1302_);
lean_dec(v_fst_1300_);
return v___x_1317_;
}
v___jp_1303_:
{
lean_object* v___x_1305_; lean_object* v___x_1306_; 
v___x_1305_ = l_Lean_Doc_joinInlines(v_pieces_1304_);
lean_dec_ref(v_pieces_1304_);
v___x_1306_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1306_, 0, v___x_1305_);
return v___x_1306_;
}
v___jp_1307_:
{
lean_object* v___x_1309_; lean_object* v___x_1310_; uint8_t v___x_1311_; 
v___x_1309_ = lean_string_utf8_byte_size(v_snd_1302_);
v___x_1310_ = lean_unsigned_to_nat(0u);
v___x_1311_ = lean_nat_dec_eq(v___x_1309_, v___x_1310_);
if (v___x_1311_ == 0)
{
lean_object* v___x_1312_; lean_object* v___x_1313_; lean_object* v___x_1314_; lean_object* v___x_1315_; 
v___x_1312_ = lean_unsigned_to_nat(1u);
v___x_1313_ = lean_mk_empty_array_with_capacity(v___x_1312_);
v___x_1314_ = lean_array_push(v___x_1313_, v_snd_1302_);
v___x_1315_ = lean_array_push(v_pieces_1308_, v___x_1314_);
v_pieces_1304_ = v___x_1315_;
goto v___jp_1303_;
}
else
{
lean_dec(v_snd_1302_);
v_pieces_1304_ = v_pieces_1308_;
goto v___jp_1303_;
}
}
}
}
}
case 3:
{
lean_object* v_string_1338_; lean_object* v___x_1339_; lean_object* v___x_1340_; lean_object* v___x_1341_; lean_object* v___x_1342_; lean_object* v___x_1343_; 
lean_dec_ref(v___x_1239_);
lean_dec_ref_known(v_x_1228_, 0);
lean_dec_ref(v_inst_1213_);
v_string_1338_ = lean_ctor_get(v_x_1217_, 0);
lean_inc_ref(v_string_1338_);
lean_dec_ref_known(v_x_1217_, 1);
v___x_1339_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_quoteCode(v_string_1338_);
v___x_1340_ = lean_unsigned_to_nat(1u);
v___x_1341_ = lean_mk_empty_array_with_capacity(v___x_1340_);
v___x_1342_ = lean_array_push(v___x_1341_, v___x_1339_);
v___x_1343_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1343_, 0, v___x_1342_);
return v___x_1343_;
}
case 4:
{
uint8_t v_mode_1344_; 
lean_dec_ref(v___x_1239_);
lean_dec_ref_known(v_x_1228_, 0);
lean_dec_ref(v_inst_1213_);
v_mode_1344_ = lean_ctor_get_uint8(v_x_1217_, sizeof(void*)*1);
if (v_mode_1344_ == 0)
{
lean_object* v_string_1345_; lean_object* v___x_1346_; lean_object* v___x_1347_; lean_object* v___x_1348_; lean_object* v___x_1349_; lean_object* v___x_1350_; lean_object* v___x_1351_; lean_object* v___x_1352_; 
v_string_1345_ = lean_ctor_get(v_x_1217_, 0);
lean_inc_ref(v_string_1345_);
lean_dec_ref_known(v_x_1217_, 1);
v___x_1346_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__9));
v___x_1347_ = lean_string_append(v___x_1346_, v_string_1345_);
lean_dec_ref(v_string_1345_);
v___x_1348_ = lean_string_append(v___x_1347_, v___x_1346_);
v___x_1349_ = lean_unsigned_to_nat(1u);
v___x_1350_ = lean_mk_empty_array_with_capacity(v___x_1349_);
v___x_1351_ = lean_array_push(v___x_1350_, v___x_1348_);
v___x_1352_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1352_, 0, v___x_1351_);
return v___x_1352_;
}
else
{
lean_object* v_string_1353_; lean_object* v___x_1354_; lean_object* v___x_1355_; lean_object* v___x_1356_; lean_object* v___x_1357_; lean_object* v___x_1358_; lean_object* v___x_1359_; lean_object* v___x_1360_; 
v_string_1353_ = lean_ctor_get(v_x_1217_, 0);
lean_inc_ref(v_string_1353_);
lean_dec_ref_known(v_x_1217_, 1);
v___x_1354_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__10));
v___x_1355_ = lean_string_append(v___x_1354_, v_string_1353_);
lean_dec_ref(v_string_1353_);
v___x_1356_ = lean_string_append(v___x_1355_, v___x_1354_);
v___x_1357_ = lean_unsigned_to_nat(1u);
v___x_1358_ = lean_mk_empty_array_with_capacity(v___x_1357_);
v___x_1359_ = lean_array_push(v___x_1358_, v___x_1356_);
v___x_1360_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1360_, 0, v___x_1359_);
return v___x_1360_;
}
}
case 5:
{
lean_object* v___x_1361_; lean_object* v___x_1362_; 
lean_dec_ref_known(v_x_1217_, 1);
lean_dec_ref(v___x_1239_);
lean_dec_ref_known(v_x_1228_, 0);
lean_dec_ref(v_inst_1213_);
v___x_1361_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__11));
v___x_1362_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1362_, 0, v___x_1361_);
return v___x_1362_;
}
case 6:
{
if (v_inLink_1216_ == 0)
{
lean_object* v_content_1363_; lean_object* v_url_1364_; uint8_t v___x_1365_; lean_object* v___x_1366_; lean_object* v___x_1367_; 
lean_dec_ref(v___x_1239_);
lean_dec_ref_known(v_x_1228_, 0);
v_content_1363_ = lean_ctor_get(v_x_1217_, 0);
lean_inc_ref(v_content_1363_);
v_url_1364_ = lean_ctor_get(v_x_1217_, 1);
lean_inc_ref(v_url_1364_);
lean_dec_ref_known(v_x_1217_, 2);
v___x_1365_ = 1;
v___x_1366_ = lean_alloc_ctor(9, 1, 0);
lean_ctor_set(v___x_1366_, 0, v_content_1363_);
v___x_1367_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg(v_inst_1213_, v_inEmph_1214_, v_inBold_1215_, v___x_1365_, v___x_1366_, v_a_1218_, v_a_1219_, v_a_1220_);
if (lean_obj_tag(v___x_1367_) == 0)
{
lean_object* v_a_1368_; lean_object* v___x_1370_; uint8_t v_isShared_1371_; uint8_t v_isSharedCheck_1386_; 
v_a_1368_ = lean_ctor_get(v___x_1367_, 0);
v_isSharedCheck_1386_ = !lean_is_exclusive(v___x_1367_);
if (v_isSharedCheck_1386_ == 0)
{
v___x_1370_ = v___x_1367_;
v_isShared_1371_ = v_isSharedCheck_1386_;
goto v_resetjp_1369_;
}
else
{
lean_inc(v_a_1368_);
lean_dec(v___x_1367_);
v___x_1370_ = lean_box(0);
v_isShared_1371_ = v_isSharedCheck_1386_;
goto v_resetjp_1369_;
}
v_resetjp_1369_:
{
lean_object* v___x_1372_; lean_object* v___x_1373_; lean_object* v___x_1374_; lean_object* v___x_1375_; lean_object* v___x_1376_; lean_object* v___x_1377_; lean_object* v___x_1378_; lean_object* v___x_1379_; lean_object* v___x_1380_; lean_object* v___x_1381_; lean_object* v___x_1382_; lean_object* v___x_1384_; 
v___x_1372_ = lean_unsigned_to_nat(1u);
v___x_1373_ = lean_mk_empty_array_with_capacity(v___x_1372_);
v___x_1374_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__14));
v___x_1375_ = lean_string_append(v___x_1374_, v_url_1364_);
lean_dec_ref(v_url_1364_);
v___x_1376_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__15));
v___x_1377_ = lean_string_append(v___x_1375_, v___x_1376_);
v___x_1378_ = lean_array_push(v___x_1373_, v___x_1377_);
v___x_1379_ = lean_obj_once(&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__16, &l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__16_once, _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__16);
v___x_1380_ = lean_array_push(v___x_1379_, v_a_1368_);
v___x_1381_ = lean_array_push(v___x_1380_, v___x_1378_);
v___x_1382_ = l_Lean_Doc_joinInlines(v___x_1381_);
lean_dec_ref(v___x_1381_);
if (v_isShared_1371_ == 0)
{
lean_ctor_set(v___x_1370_, 0, v___x_1382_);
v___x_1384_ = v___x_1370_;
goto v_reusejp_1383_;
}
else
{
lean_object* v_reuseFailAlloc_1385_; 
v_reuseFailAlloc_1385_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1385_, 0, v___x_1382_);
v___x_1384_ = v_reuseFailAlloc_1385_;
goto v_reusejp_1383_;
}
v_reusejp_1383_:
{
return v___x_1384_;
}
}
}
else
{
lean_dec_ref(v_url_1364_);
return v___x_1367_;
}
}
else
{
lean_object* v_content_1387_; lean_object* v___x_1388_; size_t v_sz_1389_; size_t v___x_1390_; lean_object* v___x_4024__overap_1391_; lean_object* v___x_1392_; 
v_content_1387_ = lean_ctor_get(v_x_1217_, 0);
lean_inc_ref(v_content_1387_);
lean_dec_ref_known(v_x_1217_, 2);
v___x_1388_ = lean_alloc_closure((void*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___boxed), 8, 3);
lean_closure_set(v___x_1388_, 0, lean_box(0));
lean_closure_set(v___x_1388_, 1, v_inst_1213_);
lean_closure_set(v___x_1388_, 2, v_x_1228_);
v_sz_1389_ = lean_array_size(v_content_1387_);
v___x_1390_ = ((size_t)0ULL);
v___x_4024__overap_1391_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_1239_, v___x_1388_, v_sz_1389_, v___x_1390_, v_content_1387_);
lean_inc(v_a_1220_);
lean_inc_ref(v_a_1219_);
lean_inc(v_a_1218_);
v___x_1392_ = lean_apply_4(v___x_4024__overap_1391_, v_a_1218_, v_a_1219_, v_a_1220_, lean_box(0));
if (lean_obj_tag(v___x_1392_) == 0)
{
lean_object* v_a_1393_; lean_object* v___x_1395_; uint8_t v_isShared_1396_; uint8_t v_isSharedCheck_1401_; 
v_a_1393_ = lean_ctor_get(v___x_1392_, 0);
v_isSharedCheck_1401_ = !lean_is_exclusive(v___x_1392_);
if (v_isSharedCheck_1401_ == 0)
{
v___x_1395_ = v___x_1392_;
v_isShared_1396_ = v_isSharedCheck_1401_;
goto v_resetjp_1394_;
}
else
{
lean_inc(v_a_1393_);
lean_dec(v___x_1392_);
v___x_1395_ = lean_box(0);
v_isShared_1396_ = v_isSharedCheck_1401_;
goto v_resetjp_1394_;
}
v_resetjp_1394_:
{
lean_object* v___x_1397_; lean_object* v___x_1399_; 
v___x_1397_ = l_Lean_Doc_joinInlines(v_a_1393_);
lean_dec(v_a_1393_);
if (v_isShared_1396_ == 0)
{
lean_ctor_set(v___x_1395_, 0, v___x_1397_);
v___x_1399_ = v___x_1395_;
goto v_reusejp_1398_;
}
else
{
lean_object* v_reuseFailAlloc_1400_; 
v_reuseFailAlloc_1400_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1400_, 0, v___x_1397_);
v___x_1399_ = v_reuseFailAlloc_1400_;
goto v_reusejp_1398_;
}
v_reusejp_1398_:
{
return v___x_1399_;
}
}
}
else
{
lean_object* v_a_1402_; lean_object* v___x_1404_; uint8_t v_isShared_1405_; uint8_t v_isSharedCheck_1409_; 
v_a_1402_ = lean_ctor_get(v___x_1392_, 0);
v_isSharedCheck_1409_ = !lean_is_exclusive(v___x_1392_);
if (v_isSharedCheck_1409_ == 0)
{
v___x_1404_ = v___x_1392_;
v_isShared_1405_ = v_isSharedCheck_1409_;
goto v_resetjp_1403_;
}
else
{
lean_inc(v_a_1402_);
lean_dec(v___x_1392_);
v___x_1404_ = lean_box(0);
v_isShared_1405_ = v_isSharedCheck_1409_;
goto v_resetjp_1403_;
}
v_resetjp_1403_:
{
lean_object* v___x_1407_; 
if (v_isShared_1405_ == 0)
{
v___x_1407_ = v___x_1404_;
goto v_reusejp_1406_;
}
else
{
lean_object* v_reuseFailAlloc_1408_; 
v_reuseFailAlloc_1408_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1408_, 0, v_a_1402_);
v___x_1407_ = v_reuseFailAlloc_1408_;
goto v_reusejp_1406_;
}
v_reusejp_1406_:
{
return v___x_1407_;
}
}
}
}
}
case 7:
{
lean_object* v_name_1410_; lean_object* v_content_1411_; lean_object* v___x_1412_; size_t v_sz_1413_; size_t v___x_1414_; lean_object* v___x_4027__overap_1415_; lean_object* v___x_1416_; 
v_name_1410_ = lean_ctor_get(v_x_1217_, 0);
lean_inc_ref(v_name_1410_);
v_content_1411_ = lean_ctor_get(v_x_1217_, 1);
lean_inc_ref(v_content_1411_);
lean_dec_ref_known(v_x_1217_, 2);
v___x_1412_ = lean_alloc_closure((void*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___boxed), 8, 3);
lean_closure_set(v___x_1412_, 0, lean_box(0));
lean_closure_set(v___x_1412_, 1, v_inst_1213_);
lean_closure_set(v___x_1412_, 2, v_x_1228_);
v_sz_1413_ = lean_array_size(v_content_1411_);
v___x_1414_ = ((size_t)0ULL);
v___x_4027__overap_1415_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_1239_, v___x_1412_, v_sz_1413_, v___x_1414_, v_content_1411_);
lean_inc(v_a_1220_);
lean_inc_ref(v_a_1219_);
lean_inc(v_a_1218_);
v___x_1416_ = lean_apply_4(v___x_4027__overap_1415_, v_a_1218_, v_a_1219_, v_a_1220_, lean_box(0));
if (lean_obj_tag(v___x_1416_) == 0)
{
lean_object* v_a_1417_; lean_object* v___x_1418_; lean_object* v___x_1419_; lean_object* v___x_1420_; lean_object* v___x_1421_; lean_object* v___x_1422_; 
v_a_1417_ = lean_ctor_get(v___x_1416_, 0);
lean_inc(v_a_1417_);
lean_dec_ref_known(v___x_1416_, 1);
v___x_1418_ = ((lean_object*)(l_Lean_Doc_MarkdownM_run_x27___closed__1));
v___x_1419_ = l_Lean_Doc_joinInlines(v_a_1417_);
lean_dec(v_a_1417_);
v___x_1420_ = lean_array_to_list(v___x_1419_);
v___x_1421_ = l_String_intercalate(v___x_1418_, v___x_1420_);
lean_inc_ref(v_name_1410_);
v___x_1422_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_addFootnote___redArg(v_name_1410_, v___x_1421_, v_a_1218_);
if (lean_obj_tag(v___x_1422_) == 0)
{
lean_object* v___x_1424_; uint8_t v_isShared_1425_; uint8_t v_isSharedCheck_1436_; 
v_isSharedCheck_1436_ = !lean_is_exclusive(v___x_1422_);
if (v_isSharedCheck_1436_ == 0)
{
lean_object* v_unused_1437_; 
v_unused_1437_ = lean_ctor_get(v___x_1422_, 0);
lean_dec(v_unused_1437_);
v___x_1424_ = v___x_1422_;
v_isShared_1425_ = v_isSharedCheck_1436_;
goto v_resetjp_1423_;
}
else
{
lean_dec(v___x_1422_);
v___x_1424_ = lean_box(0);
v_isShared_1425_ = v_isSharedCheck_1436_;
goto v_resetjp_1423_;
}
v_resetjp_1423_:
{
lean_object* v___x_1426_; lean_object* v___x_1427_; lean_object* v___x_1428_; lean_object* v___x_1429_; lean_object* v___x_1430_; lean_object* v___x_1431_; lean_object* v___x_1432_; lean_object* v___x_1434_; 
v___x_1426_ = ((lean_object*)(l_List_mapTR_loop___at___00Lean_Doc_MarkdownM_run_x27_spec__0___closed__0));
v___x_1427_ = lean_string_append(v___x_1426_, v_name_1410_);
lean_dec_ref(v_name_1410_);
v___x_1428_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__17));
v___x_1429_ = lean_string_append(v___x_1427_, v___x_1428_);
v___x_1430_ = lean_unsigned_to_nat(1u);
v___x_1431_ = lean_mk_empty_array_with_capacity(v___x_1430_);
v___x_1432_ = lean_array_push(v___x_1431_, v___x_1429_);
if (v_isShared_1425_ == 0)
{
lean_ctor_set(v___x_1424_, 0, v___x_1432_);
v___x_1434_ = v___x_1424_;
goto v_reusejp_1433_;
}
else
{
lean_object* v_reuseFailAlloc_1435_; 
v_reuseFailAlloc_1435_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1435_, 0, v___x_1432_);
v___x_1434_ = v_reuseFailAlloc_1435_;
goto v_reusejp_1433_;
}
v_reusejp_1433_:
{
return v___x_1434_;
}
}
}
else
{
lean_object* v_a_1438_; lean_object* v___x_1440_; uint8_t v_isShared_1441_; uint8_t v_isSharedCheck_1445_; 
lean_dec_ref(v_name_1410_);
v_a_1438_ = lean_ctor_get(v___x_1422_, 0);
v_isSharedCheck_1445_ = !lean_is_exclusive(v___x_1422_);
if (v_isSharedCheck_1445_ == 0)
{
v___x_1440_ = v___x_1422_;
v_isShared_1441_ = v_isSharedCheck_1445_;
goto v_resetjp_1439_;
}
else
{
lean_inc(v_a_1438_);
lean_dec(v___x_1422_);
v___x_1440_ = lean_box(0);
v_isShared_1441_ = v_isSharedCheck_1445_;
goto v_resetjp_1439_;
}
v_resetjp_1439_:
{
lean_object* v___x_1443_; 
if (v_isShared_1441_ == 0)
{
v___x_1443_ = v___x_1440_;
goto v_reusejp_1442_;
}
else
{
lean_object* v_reuseFailAlloc_1444_; 
v_reuseFailAlloc_1444_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1444_, 0, v_a_1438_);
v___x_1443_ = v_reuseFailAlloc_1444_;
goto v_reusejp_1442_;
}
v_reusejp_1442_:
{
return v___x_1443_;
}
}
}
}
else
{
lean_object* v_a_1446_; lean_object* v___x_1448_; uint8_t v_isShared_1449_; uint8_t v_isSharedCheck_1453_; 
lean_dec_ref(v_name_1410_);
v_a_1446_ = lean_ctor_get(v___x_1416_, 0);
v_isSharedCheck_1453_ = !lean_is_exclusive(v___x_1416_);
if (v_isSharedCheck_1453_ == 0)
{
v___x_1448_ = v___x_1416_;
v_isShared_1449_ = v_isSharedCheck_1453_;
goto v_resetjp_1447_;
}
else
{
lean_inc(v_a_1446_);
lean_dec(v___x_1416_);
v___x_1448_ = lean_box(0);
v_isShared_1449_ = v_isSharedCheck_1453_;
goto v_resetjp_1447_;
}
v_resetjp_1447_:
{
lean_object* v___x_1451_; 
if (v_isShared_1449_ == 0)
{
v___x_1451_ = v___x_1448_;
goto v_reusejp_1450_;
}
else
{
lean_object* v_reuseFailAlloc_1452_; 
v_reuseFailAlloc_1452_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1452_, 0, v_a_1446_);
v___x_1451_ = v_reuseFailAlloc_1452_;
goto v_reusejp_1450_;
}
v_reusejp_1450_:
{
return v___x_1451_;
}
}
}
}
case 8:
{
lean_object* v_alt_1454_; lean_object* v_url_1455_; lean_object* v___x_1456_; lean_object* v___x_1457_; lean_object* v___x_1458_; lean_object* v___x_1459_; lean_object* v___x_1460_; lean_object* v___x_1461_; lean_object* v___x_1462_; lean_object* v___x_1463_; lean_object* v___x_1464_; lean_object* v___x_1465_; lean_object* v___x_1466_; lean_object* v___x_1467_; 
lean_dec_ref(v___x_1239_);
lean_dec_ref_known(v_x_1228_, 0);
lean_dec_ref(v_inst_1213_);
v_alt_1454_ = lean_ctor_get(v_x_1217_, 0);
lean_inc_ref(v_alt_1454_);
v_url_1455_ = lean_ctor_get(v_x_1217_, 1);
lean_inc_ref(v_url_1455_);
lean_dec_ref_known(v_x_1217_, 2);
v___x_1456_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__18));
v___x_1457_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_escape(v_alt_1454_);
lean_dec_ref(v_alt_1454_);
v___x_1458_ = lean_string_append(v___x_1456_, v___x_1457_);
lean_dec_ref(v___x_1457_);
v___x_1459_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__14));
v___x_1460_ = lean_string_append(v___x_1458_, v___x_1459_);
v___x_1461_ = lean_string_append(v___x_1460_, v_url_1455_);
lean_dec_ref(v_url_1455_);
v___x_1462_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__15));
v___x_1463_ = lean_string_append(v___x_1461_, v___x_1462_);
v___x_1464_ = lean_unsigned_to_nat(1u);
v___x_1465_ = lean_mk_empty_array_with_capacity(v___x_1464_);
v___x_1466_ = lean_array_push(v___x_1465_, v___x_1463_);
v___x_1467_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1467_, 0, v___x_1466_);
return v___x_1467_;
}
case 9:
{
lean_object* v_content_1468_; lean_object* v___x_1469_; size_t v_sz_1470_; size_t v___x_1471_; lean_object* v___x_4030__overap_1472_; lean_object* v___x_1473_; 
v_content_1468_ = lean_ctor_get(v_x_1217_, 0);
lean_inc_ref(v_content_1468_);
lean_dec_ref_known(v_x_1217_, 1);
v___x_1469_ = lean_alloc_closure((void*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___boxed), 8, 3);
lean_closure_set(v___x_1469_, 0, lean_box(0));
lean_closure_set(v___x_1469_, 1, v_inst_1213_);
lean_closure_set(v___x_1469_, 2, v_x_1228_);
v_sz_1470_ = lean_array_size(v_content_1468_);
v___x_1471_ = ((size_t)0ULL);
v___x_4030__overap_1472_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_1239_, v___x_1469_, v_sz_1470_, v___x_1471_, v_content_1468_);
lean_inc(v_a_1220_);
lean_inc_ref(v_a_1219_);
lean_inc(v_a_1218_);
v___x_1473_ = lean_apply_4(v___x_4030__overap_1472_, v_a_1218_, v_a_1219_, v_a_1220_, lean_box(0));
if (lean_obj_tag(v___x_1473_) == 0)
{
lean_object* v_a_1474_; lean_object* v___x_1476_; uint8_t v_isShared_1477_; uint8_t v_isSharedCheck_1482_; 
v_a_1474_ = lean_ctor_get(v___x_1473_, 0);
v_isSharedCheck_1482_ = !lean_is_exclusive(v___x_1473_);
if (v_isSharedCheck_1482_ == 0)
{
v___x_1476_ = v___x_1473_;
v_isShared_1477_ = v_isSharedCheck_1482_;
goto v_resetjp_1475_;
}
else
{
lean_inc(v_a_1474_);
lean_dec(v___x_1473_);
v___x_1476_ = lean_box(0);
v_isShared_1477_ = v_isSharedCheck_1482_;
goto v_resetjp_1475_;
}
v_resetjp_1475_:
{
lean_object* v___x_1478_; lean_object* v___x_1480_; 
v___x_1478_ = l_Lean_Doc_joinInlines(v_a_1474_);
lean_dec(v_a_1474_);
if (v_isShared_1477_ == 0)
{
lean_ctor_set(v___x_1476_, 0, v___x_1478_);
v___x_1480_ = v___x_1476_;
goto v_reusejp_1479_;
}
else
{
lean_object* v_reuseFailAlloc_1481_; 
v_reuseFailAlloc_1481_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1481_, 0, v___x_1478_);
v___x_1480_ = v_reuseFailAlloc_1481_;
goto v_reusejp_1479_;
}
v_reusejp_1479_:
{
return v___x_1480_;
}
}
}
else
{
lean_object* v_a_1483_; lean_object* v___x_1485_; uint8_t v_isShared_1486_; uint8_t v_isSharedCheck_1490_; 
v_a_1483_ = lean_ctor_get(v___x_1473_, 0);
v_isSharedCheck_1490_ = !lean_is_exclusive(v___x_1473_);
if (v_isSharedCheck_1490_ == 0)
{
v___x_1485_ = v___x_1473_;
v_isShared_1486_ = v_isSharedCheck_1490_;
goto v_resetjp_1484_;
}
else
{
lean_inc(v_a_1483_);
lean_dec(v___x_1473_);
v___x_1485_ = lean_box(0);
v_isShared_1486_ = v_isSharedCheck_1490_;
goto v_resetjp_1484_;
}
v_resetjp_1484_:
{
lean_object* v___x_1488_; 
if (v_isShared_1486_ == 0)
{
v___x_1488_ = v___x_1485_;
goto v_reusejp_1487_;
}
else
{
lean_object* v_reuseFailAlloc_1489_; 
v_reuseFailAlloc_1489_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1489_, 0, v_a_1483_);
v___x_1488_ = v_reuseFailAlloc_1489_;
goto v_reusejp_1487_;
}
v_reusejp_1487_:
{
return v___x_1488_;
}
}
}
}
default: 
{
lean_object* v_container_1491_; lean_object* v_content_1492_; lean_object* v___x_1493_; lean_object* v___x_1494_; 
lean_dec_ref(v___x_1239_);
v_container_1491_ = lean_ctor_get(v_x_1217_, 0);
lean_inc(v_container_1491_);
v_content_1492_ = lean_ctor_get(v_x_1217_, 1);
lean_inc_ref(v_content_1492_);
lean_dec_ref_known(v_x_1217_, 2);
lean_inc_ref(v_inst_1213_);
v___x_1493_ = lean_alloc_closure((void*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___boxed), 8, 3);
lean_closure_set(v___x_1493_, 0, lean_box(0));
lean_closure_set(v___x_1493_, 1, v_inst_1213_);
lean_closure_set(v___x_1493_, 2, v_x_1228_);
lean_inc(v_a_1220_);
lean_inc_ref(v_a_1219_);
lean_inc(v_a_1218_);
v___x_1494_ = lean_apply_7(v_inst_1213_, v___x_1493_, v_container_1491_, v_content_1492_, v_a_1218_, v_a_1219_, v_a_1220_, lean_box(0));
return v___x_1494_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown(lean_object* v_i_1495_, lean_object* v_inst_1496_, lean_object* v_x_1497_, lean_object* v_x_1498_, lean_object* v_a_1499_, lean_object* v_a_1500_, lean_object* v_a_1501_){
_start:
{
uint8_t v___f_1503_; uint8_t v___f_1504_; uint8_t v___f_1505_; lean_object* v___x_1506_; 
v___f_1503_ = lean_ctor_get_uint8(v_x_1497_, 0);
v___f_1504_ = lean_ctor_get_uint8(v_x_1497_, 1);
v___f_1505_ = lean_ctor_get_uint8(v_x_1497_, 2);
v___x_1506_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg(v_inst_1496_, v___f_1503_, v___f_1504_, v___f_1505_, v_x_1498_, v_a_1499_, v_a_1500_, v_a_1501_);
return v___x_1506_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___boxed(lean_object* v_inst_1507_, lean_object* v_inEmph_1508_, lean_object* v_inBold_1509_, lean_object* v_inLink_1510_, lean_object* v_x_1511_, lean_object* v_a_1512_, lean_object* v_a_1513_, lean_object* v_a_1514_, lean_object* v_a_1515_){
_start:
{
uint8_t v_inEmph_boxed_1516_; uint8_t v_inBold_boxed_1517_; uint8_t v_inLink_boxed_1518_; lean_object* v_res_1519_; 
v_inEmph_boxed_1516_ = lean_unbox(v_inEmph_1508_);
v_inBold_boxed_1517_ = lean_unbox(v_inBold_1509_);
v_inLink_boxed_1518_ = lean_unbox(v_inLink_1510_);
v_res_1519_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg(v_inst_1507_, v_inEmph_boxed_1516_, v_inBold_boxed_1517_, v_inLink_boxed_1518_, v_x_1511_, v_a_1512_, v_a_1513_, v_a_1514_);
lean_dec(v_a_1514_);
lean_dec_ref(v_a_1513_);
lean_dec(v_a_1512_);
return v_res_1519_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat(lean_object* v_i_1520_, lean_object* v_inst_1521_, uint8_t v_inEmph_1522_, uint8_t v_inBold_1523_, uint8_t v_inLink_1524_, lean_object* v_x_1525_, lean_object* v_a_1526_, lean_object* v_a_1527_, lean_object* v_a_1528_){
_start:
{
lean_object* v___x_1530_; 
v___x_1530_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg(v_inst_1521_, v_inEmph_1522_, v_inBold_1523_, v_inLink_1524_, v_x_1525_, v_a_1526_, v_a_1527_, v_a_1528_);
return v___x_1530_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___boxed(lean_object* v_i_1531_, lean_object* v_inst_1532_, lean_object* v_inEmph_1533_, lean_object* v_inBold_1534_, lean_object* v_inLink_1535_, lean_object* v_x_1536_, lean_object* v_a_1537_, lean_object* v_a_1538_, lean_object* v_a_1539_, lean_object* v_a_1540_){
_start:
{
uint8_t v_inEmph_boxed_1541_; uint8_t v_inBold_boxed_1542_; uint8_t v_inLink_boxed_1543_; lean_object* v_res_1544_; 
v_inEmph_boxed_1541_ = lean_unbox(v_inEmph_1533_);
v_inBold_boxed_1542_ = lean_unbox(v_inBold_1534_);
v_inLink_boxed_1543_ = lean_unbox(v_inLink_1535_);
v_res_1544_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat(v_i_1531_, v_inst_1532_, v_inEmph_boxed_1541_, v_inBold_boxed_1542_, v_inLink_boxed_1543_, v_x_1536_, v_a_1537_, v_a_1538_, v_a_1539_);
lean_dec(v_a_1539_);
lean_dec_ref(v_a_1538_);
lean_dec(v_a_1537_);
return v_res_1544_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownInlineOfMarkdownInline___private__1___redArg(lean_object* v_inst_1545_, lean_object* v_a_1546_, lean_object* v_a_1547_, lean_object* v_a_1548_, lean_object* v_a_1549_){
_start:
{
uint8_t v___x_1551_; lean_object* v___x_1552_; 
v___x_1551_ = 0;
v___x_1552_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg(v_inst_1545_, v___x_1551_, v___x_1551_, v___x_1551_, v_a_1546_, v_a_1547_, v_a_1548_, v_a_1549_);
return v___x_1552_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownInlineOfMarkdownInline___private__1___redArg___boxed(lean_object* v_inst_1553_, lean_object* v_a_1554_, lean_object* v_a_1555_, lean_object* v_a_1556_, lean_object* v_a_1557_, lean_object* v_a_1558_){
_start:
{
lean_object* v_res_1559_; 
v_res_1559_ = l_Lean_Doc_instToMarkdownInlineOfMarkdownInline___private__1___redArg(v_inst_1553_, v_a_1554_, v_a_1555_, v_a_1556_, v_a_1557_);
lean_dec(v_a_1557_);
lean_dec_ref(v_a_1556_);
lean_dec(v_a_1555_);
return v_res_1559_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownInlineOfMarkdownInline___private__1(lean_object* v_i_1560_, lean_object* v_inst_1561_, lean_object* v_a_1562_, lean_object* v_a_1563_, lean_object* v_a_1564_, lean_object* v_a_1565_){
_start:
{
uint8_t v___x_1567_; lean_object* v___x_1568_; 
v___x_1567_ = 0;
v___x_1568_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg(v_inst_1561_, v___x_1567_, v___x_1567_, v___x_1567_, v_a_1562_, v_a_1563_, v_a_1564_, v_a_1565_);
return v___x_1568_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownInlineOfMarkdownInline___private__1___boxed(lean_object* v_i_1569_, lean_object* v_inst_1570_, lean_object* v_a_1571_, lean_object* v_a_1572_, lean_object* v_a_1573_, lean_object* v_a_1574_, lean_object* v_a_1575_){
_start:
{
lean_object* v_res_1576_; 
v_res_1576_ = l_Lean_Doc_instToMarkdownInlineOfMarkdownInline___private__1(v_i_1569_, v_inst_1570_, v_a_1571_, v_a_1572_, v_a_1573_, v_a_1574_);
lean_dec(v_a_1574_);
lean_dec_ref(v_a_1573_);
lean_dec(v_a_1572_);
return v_res_1576_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownInlineOfMarkdownInline___redArg(lean_object* v_inst_1577_){
_start:
{
lean_object* v___x_1578_; 
v___x_1578_ = lean_alloc_closure((void*)(l_Lean_Doc_instToMarkdownInlineOfMarkdownInline___private__1___boxed), 7, 2);
lean_closure_set(v___x_1578_, 0, lean_box(0));
lean_closure_set(v___x_1578_, 1, v_inst_1577_);
return v___x_1578_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownInlineOfMarkdownInline(lean_object* v_i_1579_, lean_object* v_inst_1580_){
_start:
{
lean_object* v___x_1581_; 
v___x_1581_ = lean_alloc_closure((void*)(l_Lean_Doc_instToMarkdownInlineOfMarkdownInline___private__1___boxed), 7, 2);
lean_closure_set(v___x_1581_, 0, lean_box(0));
lean_closure_set(v___x_1581_, 1, v_inst_1580_);
return v___x_1581_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__1(uint32_t v___x_1582_, lean_object* v_s_1583_){
_start:
{
lean_object* v___x_1584_; 
v___x_1584_ = lean_string_push(v_s_1583_, v___x_1582_);
return v___x_1584_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__1___boxed(lean_object* v___x_1585_, lean_object* v_s_1586_){
_start:
{
uint32_t v___x_2519__boxed_1587_; lean_object* v_res_1588_; 
v___x_2519__boxed_1587_ = lean_unbox_uint32(v___x_1585_);
lean_dec(v___x_1585_);
v_res_1588_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__1(v___x_2519__boxed_1587_, v_s_1586_);
return v_res_1588_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__0___boxed(lean_object* v_inst_1591_, lean_object* v_inst_1592_, lean_object* v___x_1593_, lean_object* v_item_1594_, lean_object* v___y_1595_, lean_object* v___y_1596_, lean_object* v___y_1597_, lean_object* v___y_1598_){
_start:
{
lean_object* v_res_1599_; 
v_res_1599_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__0(v_inst_1591_, v_inst_1592_, v___x_1593_, v_item_1594_, v___y_1595_, v___y_1596_, v___y_1597_);
lean_dec(v___y_1597_);
lean_dec_ref(v___y_1596_);
lean_dec(v___y_1595_);
return v_res_1599_;
}
}
static lean_object* _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__2___closed__1(void){
_start:
{
lean_object* v___x_1601_; lean_object* v___f_1602_; 
v___x_1601_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_markerPrefixSpecial___closed__0___boxed__const__1;
v___f_1602_ = lean_alloc_closure((void*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__1___boxed), 2, 1);
lean_closure_set(v___f_1602_, 0, v___x_1601_);
return v___f_1602_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__2(lean_object* v_inst_1603_, lean_object* v_inst_1604_, lean_object* v___x_1605_, lean_object* v___x_1606_, lean_object* v_a_1607_, lean_object* v_x_1608_, lean_object* v___y_1609_, lean_object* v___y_1610_, lean_object* v___y_1611_, lean_object* v___y_1612_){
_start:
{
lean_object* v_fst_1614_; lean_object* v_snd_1615_; lean_object* v___x_1617_; uint8_t v_isShared_1618_; uint8_t v_isSharedCheck_1655_; 
v_fst_1614_ = lean_ctor_get(v___y_1609_, 0);
v_snd_1615_ = lean_ctor_get(v___y_1609_, 1);
v_isSharedCheck_1655_ = !lean_is_exclusive(v___y_1609_);
if (v_isSharedCheck_1655_ == 0)
{
v___x_1617_ = v___y_1609_;
v_isShared_1618_ = v_isSharedCheck_1655_;
goto v_resetjp_1616_;
}
else
{
lean_inc(v_snd_1615_);
lean_inc(v_fst_1614_);
lean_dec(v___y_1609_);
v___x_1617_ = lean_box(0);
v_isShared_1618_ = v_isSharedCheck_1655_;
goto v_resetjp_1616_;
}
v_resetjp_1616_:
{
lean_object* v___x_1619_; lean_object* v___x_1620_; lean_object* v___x_1621_; lean_object* v___x_1622_; lean_object* v___f_1623_; lean_object* v___x_1624_; lean_object* v___x_1625_; lean_object* v___x_1626_; size_t v_sz_1627_; size_t v___x_1628_; lean_object* v___x_2461__overap_1629_; lean_object* v___x_1630_; 
lean_inc(v_snd_1615_);
v___x_1619_ = l_Nat_reprFast(v_snd_1615_);
v___x_1620_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__2___closed__0));
v___x_1621_ = lean_string_append(v___x_1619_, v___x_1620_);
v___x_1622_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Doc_joinBlocks_spec__0___closed__0));
v___f_1623_ = lean_obj_once(&l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__2___closed__1, &l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__2___closed__1_once, _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__2___closed__1);
v___x_1624_ = lean_string_utf8_byte_size(v___x_1621_);
v___x_1625_ = l___private_Init_Data_Nat_Basic_0__Nat_iterateTR_loop(lean_box(0), v___f_1623_, v___x_1624_, v___x_1622_);
v___x_1626_ = lean_alloc_closure((void*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___boxed), 7, 2);
lean_closure_set(v___x_1626_, 0, v_inst_1603_);
lean_closure_set(v___x_1626_, 1, v_inst_1604_);
v_sz_1627_ = lean_array_size(v_a_1607_);
v___x_1628_ = ((size_t)0ULL);
v___x_2461__overap_1629_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_1605_, v___x_1626_, v_sz_1627_, v___x_1628_, v_a_1607_);
lean_inc(v___y_1612_);
lean_inc_ref(v___y_1611_);
lean_inc(v___y_1610_);
v___x_1630_ = lean_apply_4(v___x_2461__overap_1629_, v___y_1610_, v___y_1611_, v___y_1612_, lean_box(0));
if (lean_obj_tag(v___x_1630_) == 0)
{
lean_object* v_a_1631_; lean_object* v___x_1633_; uint8_t v_isShared_1634_; uint8_t v_isSharedCheck_1646_; 
v_a_1631_ = lean_ctor_get(v___x_1630_, 0);
v_isSharedCheck_1646_ = !lean_is_exclusive(v___x_1630_);
if (v_isSharedCheck_1646_ == 0)
{
v___x_1633_ = v___x_1630_;
v_isShared_1634_ = v_isSharedCheck_1646_;
goto v_resetjp_1632_;
}
else
{
lean_inc(v_a_1631_);
lean_dec(v___x_1630_);
v___x_1633_ = lean_box(0);
v_isShared_1634_ = v_isSharedCheck_1646_;
goto v_resetjp_1632_;
}
v_resetjp_1632_:
{
lean_object* v___x_1635_; lean_object* v___x_1636_; lean_object* v___x_1637_; lean_object* v___x_1638_; lean_object* v___x_1640_; 
v___x_1635_ = l_Lean_Doc_joinBlocks(v_a_1631_);
lean_dec(v_a_1631_);
v___x_1636_ = l_Lean_Doc_prefixListLines(v___x_1621_, v___x_1625_, v___x_1635_);
v___x_1637_ = lean_array_push(v_fst_1614_, v___x_1636_);
v___x_1638_ = lean_nat_add(v_snd_1615_, v___x_1606_);
lean_dec(v_snd_1615_);
if (v_isShared_1618_ == 0)
{
lean_ctor_set(v___x_1617_, 1, v___x_1638_);
lean_ctor_set(v___x_1617_, 0, v___x_1637_);
v___x_1640_ = v___x_1617_;
goto v_reusejp_1639_;
}
else
{
lean_object* v_reuseFailAlloc_1645_; 
v_reuseFailAlloc_1645_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1645_, 0, v___x_1637_);
lean_ctor_set(v_reuseFailAlloc_1645_, 1, v___x_1638_);
v___x_1640_ = v_reuseFailAlloc_1645_;
goto v_reusejp_1639_;
}
v_reusejp_1639_:
{
lean_object* v___x_1641_; lean_object* v___x_1643_; 
v___x_1641_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1641_, 0, v___x_1640_);
if (v_isShared_1634_ == 0)
{
lean_ctor_set(v___x_1633_, 0, v___x_1641_);
v___x_1643_ = v___x_1633_;
goto v_reusejp_1642_;
}
else
{
lean_object* v_reuseFailAlloc_1644_; 
v_reuseFailAlloc_1644_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1644_, 0, v___x_1641_);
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
lean_object* v_a_1647_; lean_object* v___x_1649_; uint8_t v_isShared_1650_; uint8_t v_isSharedCheck_1654_; 
lean_dec(v___x_1625_);
lean_dec_ref(v___x_1621_);
lean_del_object(v___x_1617_);
lean_dec(v_snd_1615_);
lean_dec(v_fst_1614_);
v_a_1647_ = lean_ctor_get(v___x_1630_, 0);
v_isSharedCheck_1654_ = !lean_is_exclusive(v___x_1630_);
if (v_isSharedCheck_1654_ == 0)
{
v___x_1649_ = v___x_1630_;
v_isShared_1650_ = v_isSharedCheck_1654_;
goto v_resetjp_1648_;
}
else
{
lean_inc(v_a_1647_);
lean_dec(v___x_1630_);
v___x_1649_ = lean_box(0);
v_isShared_1650_ = v_isSharedCheck_1654_;
goto v_resetjp_1648_;
}
v_resetjp_1648_:
{
lean_object* v___x_1652_; 
if (v_isShared_1650_ == 0)
{
v___x_1652_ = v___x_1649_;
goto v_reusejp_1651_;
}
else
{
lean_object* v_reuseFailAlloc_1653_; 
v_reuseFailAlloc_1653_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1653_, 0, v_a_1647_);
v___x_1652_ = v_reuseFailAlloc_1653_;
goto v_reusejp_1651_;
}
v_reusejp_1651_:
{
return v___x_1652_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__2___boxed(lean_object* v_inst_1656_, lean_object* v_inst_1657_, lean_object* v___x_1658_, lean_object* v___x_1659_, lean_object* v_a_1660_, lean_object* v_x_1661_, lean_object* v___y_1662_, lean_object* v___y_1663_, lean_object* v___y_1664_, lean_object* v___y_1665_, lean_object* v___y_1666_){
_start:
{
lean_object* v_res_1667_; 
v_res_1667_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__2(v_inst_1656_, v_inst_1657_, v___x_1658_, v___x_1659_, v_a_1660_, v_x_1661_, v___y_1662_, v___y_1663_, v___y_1664_, v___y_1665_);
lean_dec(v___y_1665_);
lean_dec_ref(v___y_1664_);
lean_dec(v___y_1663_);
lean_dec(v___x_1659_);
return v_res_1667_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__3(lean_object* v_inst_1673_, lean_object* v_inst_1674_, lean_object* v___x_1675_, lean_object* v_item_1676_, lean_object* v___y_1677_, lean_object* v___y_1678_, lean_object* v___y_1679_){
_start:
{
lean_object* v_term_1681_; lean_object* v_desc_1682_; uint8_t v___x_1683_; lean_object* v___x_1684_; lean_object* v___x_1685_; 
v_term_1681_ = lean_ctor_get(v_item_1676_, 0);
lean_inc_ref(v_term_1681_);
v_desc_1682_ = lean_ctor_get(v_item_1676_, 1);
lean_inc_ref(v_desc_1682_);
lean_dec_ref(v_item_1676_);
v___x_1683_ = 0;
v___x_1684_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_1684_, 0, v_term_1681_);
lean_inc_ref(v_inst_1673_);
v___x_1685_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg(v_inst_1673_, v___x_1683_, v___x_1683_, v___x_1683_, v___x_1684_, v___y_1677_, v___y_1678_, v___y_1679_);
if (lean_obj_tag(v___x_1685_) == 0)
{
lean_object* v_a_1686_; lean_object* v___x_1687_; size_t v_sz_1688_; size_t v___x_1689_; lean_object* v___x_2488__overap_1690_; lean_object* v___x_1691_; 
v_a_1686_ = lean_ctor_get(v___x_1685_, 0);
lean_inc(v_a_1686_);
lean_dec_ref_known(v___x_1685_, 1);
v___x_1687_ = lean_alloc_closure((void*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___boxed), 7, 2);
lean_closure_set(v___x_1687_, 0, v_inst_1673_);
lean_closure_set(v___x_1687_, 1, v_inst_1674_);
v_sz_1688_ = lean_array_size(v_desc_1682_);
v___x_1689_ = ((size_t)0ULL);
lean_inc_ref(v_desc_1682_);
v___x_2488__overap_1690_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_1675_, v___x_1687_, v_sz_1688_, v___x_1689_, v_desc_1682_);
lean_inc(v___y_1679_);
lean_inc_ref(v___y_1678_);
lean_inc(v___y_1677_);
v___x_1691_ = lean_apply_4(v___x_2488__overap_1690_, v___y_1677_, v___y_1678_, v___y_1679_, lean_box(0));
if (lean_obj_tag(v___x_1691_) == 0)
{
lean_object* v_a_1692_; lean_object* v___x_1694_; uint8_t v_isShared_1695_; uint8_t v_isSharedCheck_1719_; 
v_a_1692_ = lean_ctor_get(v___x_1691_, 0);
v_isSharedCheck_1719_ = !lean_is_exclusive(v___x_1691_);
if (v_isSharedCheck_1719_ == 0)
{
v___x_1694_ = v___x_1691_;
v_isShared_1695_ = v_isSharedCheck_1719_;
goto v_resetjp_1693_;
}
else
{
lean_inc(v_a_1692_);
lean_dec(v___x_1691_);
v___x_1694_ = lean_box(0);
v_isShared_1695_ = v_isSharedCheck_1719_;
goto v_resetjp_1693_;
}
v_resetjp_1693_:
{
lean_object* v___y_1697_; lean_object* v___x_1704_; lean_object* v___x_1705_; lean_object* v___x_1706_; lean_object* v___x_1707_; lean_object* v___x_1708_; lean_object* v___x_1709_; lean_object* v___x_1710_; lean_object* v___x_1711_; lean_object* v___x_1712_; uint8_t v___x_1713_; 
v___x_1704_ = lean_unsigned_to_nat(1u);
v___x_1705_ = lean_mk_empty_array_with_capacity(v___x_1704_);
v___x_1706_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__3___closed__1));
v___x_1707_ = lean_unsigned_to_nat(2u);
v___x_1708_ = lean_mk_empty_array_with_capacity(v___x_1707_);
v___x_1709_ = lean_array_push(v___x_1708_, v_a_1686_);
v___x_1710_ = lean_array_push(v___x_1709_, v___x_1706_);
v___x_1711_ = l_Lean_Doc_joinInlines(v___x_1710_);
lean_dec_ref(v___x_1710_);
v___x_1712_ = lean_array_get_size(v_desc_1682_);
lean_dec_ref(v_desc_1682_);
v___x_1713_ = lean_nat_dec_le(v___x_1712_, v___x_1704_);
if (v___x_1713_ == 0)
{
lean_object* v___x_1714_; lean_object* v___x_1715_; lean_object* v___x_1716_; 
v___x_1714_ = lean_array_push(v___x_1705_, v___x_1711_);
v___x_1715_ = l_Array_append___redArg(v___x_1714_, v_a_1692_);
lean_dec(v_a_1692_);
v___x_1716_ = l_Lean_Doc_joinBlocks(v___x_1715_);
lean_dec_ref(v___x_1715_);
v___y_1697_ = v___x_1716_;
goto v___jp_1696_;
}
else
{
lean_object* v___x_1717_; lean_object* v___x_1718_; 
lean_dec_ref(v___x_1705_);
v___x_1717_ = l_Lean_Doc_joinBlocks(v_a_1692_);
lean_dec(v_a_1692_);
v___x_1718_ = l_Array_append___redArg(v___x_1711_, v___x_1717_);
lean_dec_ref(v___x_1717_);
v___y_1697_ = v___x_1718_;
goto v___jp_1696_;
}
v___jp_1696_:
{
lean_object* v___x_1698_; lean_object* v___x_1699_; lean_object* v___x_1700_; lean_object* v___x_1702_; 
v___x_1698_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__0___closed__0));
v___x_1699_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__0___closed__1));
v___x_1700_ = l_Lean_Doc_prefixListLines(v___x_1698_, v___x_1699_, v___y_1697_);
if (v_isShared_1695_ == 0)
{
lean_ctor_set(v___x_1694_, 0, v___x_1700_);
v___x_1702_ = v___x_1694_;
goto v_reusejp_1701_;
}
else
{
lean_object* v_reuseFailAlloc_1703_; 
v_reuseFailAlloc_1703_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1703_, 0, v___x_1700_);
v___x_1702_ = v_reuseFailAlloc_1703_;
goto v_reusejp_1701_;
}
v_reusejp_1701_:
{
return v___x_1702_;
}
}
}
}
else
{
lean_object* v_a_1720_; lean_object* v___x_1722_; uint8_t v_isShared_1723_; uint8_t v_isSharedCheck_1727_; 
lean_dec(v_a_1686_);
lean_dec_ref(v_desc_1682_);
v_a_1720_ = lean_ctor_get(v___x_1691_, 0);
v_isSharedCheck_1727_ = !lean_is_exclusive(v___x_1691_);
if (v_isSharedCheck_1727_ == 0)
{
v___x_1722_ = v___x_1691_;
v_isShared_1723_ = v_isSharedCheck_1727_;
goto v_resetjp_1721_;
}
else
{
lean_inc(v_a_1720_);
lean_dec(v___x_1691_);
v___x_1722_ = lean_box(0);
v_isShared_1723_ = v_isSharedCheck_1727_;
goto v_resetjp_1721_;
}
v_resetjp_1721_:
{
lean_object* v___x_1725_; 
if (v_isShared_1723_ == 0)
{
v___x_1725_ = v___x_1722_;
goto v_reusejp_1724_;
}
else
{
lean_object* v_reuseFailAlloc_1726_; 
v_reuseFailAlloc_1726_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1726_, 0, v_a_1720_);
v___x_1725_ = v_reuseFailAlloc_1726_;
goto v_reusejp_1724_;
}
v_reusejp_1724_:
{
return v___x_1725_;
}
}
}
}
else
{
lean_dec_ref(v_desc_1682_);
lean_dec_ref(v___x_1675_);
lean_dec_ref(v_inst_1674_);
lean_dec_ref(v_inst_1673_);
return v___x_1685_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__3___boxed(lean_object* v_inst_1728_, lean_object* v_inst_1729_, lean_object* v___x_1730_, lean_object* v_item_1731_, lean_object* v___y_1732_, lean_object* v___y_1733_, lean_object* v___y_1734_, lean_object* v___y_1735_){
_start:
{
lean_object* v_res_1736_; 
v_res_1736_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__3(v_inst_1728_, v_inst_1729_, v___x_1730_, v_item_1731_, v___y_1732_, v___y_1733_, v___y_1734_);
lean_dec(v___y_1734_);
lean_dec_ref(v___y_1733_);
lean_dec(v___y_1732_);
return v_res_1736_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg(lean_object* v_inst_1738_, lean_object* v_inst_1739_, lean_object* v_x_1740_, lean_object* v_a_1741_, lean_object* v_a_1742_, lean_object* v_a_1743_){
_start:
{
lean_object* v___x_1745_; lean_object* v_toApplicative_1746_; lean_object* v_toFunctor_1747_; lean_object* v_toSeq_1748_; lean_object* v_toSeqLeft_1749_; lean_object* v_toSeqRight_1750_; lean_object* v___f_1751_; lean_object* v___f_1752_; lean_object* v___f_1753_; lean_object* v___f_1754_; lean_object* v___x_1755_; lean_object* v___f_1756_; lean_object* v___f_1757_; lean_object* v___f_1758_; lean_object* v___x_1759_; lean_object* v___x_1760_; lean_object* v___x_1761_; 
v___x_1745_ = lean_obj_once(&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__1, &l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__1_once, _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__1);
v_toApplicative_1746_ = lean_ctor_get(v___x_1745_, 0);
v_toFunctor_1747_ = lean_ctor_get(v_toApplicative_1746_, 0);
v_toSeq_1748_ = lean_ctor_get(v_toApplicative_1746_, 2);
v_toSeqLeft_1749_ = lean_ctor_get(v_toApplicative_1746_, 3);
v_toSeqRight_1750_ = lean_ctor_get(v_toApplicative_1746_, 4);
v___f_1751_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__2));
v___f_1752_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__3));
lean_inc_ref_n(v_toFunctor_1747_, 2);
v___f_1753_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_1753_, 0, v_toFunctor_1747_);
v___f_1754_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_1754_, 0, v_toFunctor_1747_);
v___x_1755_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1755_, 0, v___f_1753_);
lean_ctor_set(v___x_1755_, 1, v___f_1754_);
lean_inc(v_toSeqRight_1750_);
v___f_1756_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_1756_, 0, v_toSeqRight_1750_);
lean_inc(v_toSeqLeft_1749_);
v___f_1757_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_1757_, 0, v_toSeqLeft_1749_);
lean_inc(v_toSeq_1748_);
v___f_1758_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_1758_, 0, v_toSeq_1748_);
v___x_1759_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_1759_, 0, v___x_1755_);
lean_ctor_set(v___x_1759_, 1, v___f_1751_);
lean_ctor_set(v___x_1759_, 2, v___f_1758_);
lean_ctor_set(v___x_1759_, 3, v___f_1757_);
lean_ctor_set(v___x_1759_, 4, v___f_1756_);
v___x_1760_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1760_, 0, v___x_1759_);
lean_ctor_set(v___x_1760_, 1, v___f_1752_);
v___x_1761_ = l_StateRefT_x27_instMonad___redArg(v___x_1760_);
switch(lean_obj_tag(v_x_1740_))
{
case 0:
{
lean_object* v_contents_1762_; lean_object* v___x_1764_; uint8_t v_isShared_1765_; uint8_t v_isSharedCheck_1771_; 
lean_dec_ref(v___x_1761_);
lean_dec_ref(v_inst_1739_);
v_contents_1762_ = lean_ctor_get(v_x_1740_, 0);
v_isSharedCheck_1771_ = !lean_is_exclusive(v_x_1740_);
if (v_isSharedCheck_1771_ == 0)
{
v___x_1764_ = v_x_1740_;
v_isShared_1765_ = v_isSharedCheck_1771_;
goto v_resetjp_1763_;
}
else
{
lean_inc(v_contents_1762_);
lean_dec(v_x_1740_);
v___x_1764_ = lean_box(0);
v_isShared_1765_ = v_isSharedCheck_1771_;
goto v_resetjp_1763_;
}
v_resetjp_1763_:
{
uint8_t v___x_1766_; lean_object* v___x_1768_; 
v___x_1766_ = 0;
if (v_isShared_1765_ == 0)
{
lean_ctor_set_tag(v___x_1764_, 9);
v___x_1768_ = v___x_1764_;
goto v_reusejp_1767_;
}
else
{
lean_object* v_reuseFailAlloc_1770_; 
v_reuseFailAlloc_1770_ = lean_alloc_ctor(9, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1770_, 0, v_contents_1762_);
v___x_1768_ = v_reuseFailAlloc_1770_;
goto v_reusejp_1767_;
}
v_reusejp_1767_:
{
lean_object* v___x_1769_; 
v___x_1769_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg(v_inst_1738_, v___x_1766_, v___x_1766_, v___x_1766_, v___x_1768_, v_a_1741_, v_a_1742_, v_a_1743_);
return v___x_1769_;
}
}
}
case 1:
{
lean_object* v_content_1772_; lean_object* v___x_1774_; uint8_t v_isShared_1775_; uint8_t v_isSharedCheck_1780_; 
lean_dec_ref(v___x_1761_);
lean_dec_ref(v_inst_1739_);
lean_dec_ref(v_inst_1738_);
v_content_1772_ = lean_ctor_get(v_x_1740_, 0);
v_isSharedCheck_1780_ = !lean_is_exclusive(v_x_1740_);
if (v_isSharedCheck_1780_ == 0)
{
v___x_1774_ = v_x_1740_;
v_isShared_1775_ = v_isSharedCheck_1780_;
goto v_resetjp_1773_;
}
else
{
lean_inc(v_content_1772_);
lean_dec(v_x_1740_);
v___x_1774_ = lean_box(0);
v_isShared_1775_ = v_isSharedCheck_1780_;
goto v_resetjp_1773_;
}
v_resetjp_1773_:
{
lean_object* v___x_1776_; lean_object* v___x_1778_; 
v___x_1776_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_codeBlockLines(v_content_1772_);
if (v_isShared_1775_ == 0)
{
lean_ctor_set_tag(v___x_1774_, 0);
lean_ctor_set(v___x_1774_, 0, v___x_1776_);
v___x_1778_ = v___x_1774_;
goto v_reusejp_1777_;
}
else
{
lean_object* v_reuseFailAlloc_1779_; 
v_reuseFailAlloc_1779_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1779_, 0, v___x_1776_);
v___x_1778_ = v_reuseFailAlloc_1779_;
goto v_reusejp_1777_;
}
v_reusejp_1777_:
{
return v___x_1778_;
}
}
}
case 2:
{
lean_object* v_items_1781_; lean_object* v___f_1782_; size_t v_sz_1783_; size_t v___x_1784_; lean_object* v___x_2384__overap_1785_; lean_object* v___x_1786_; 
v_items_1781_ = lean_ctor_get(v_x_1740_, 0);
lean_inc_ref(v_items_1781_);
lean_dec_ref_known(v_x_1740_, 1);
lean_inc_ref(v___x_1761_);
v___f_1782_ = lean_alloc_closure((void*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__0___boxed), 8, 3);
lean_closure_set(v___f_1782_, 0, v_inst_1738_);
lean_closure_set(v___f_1782_, 1, v_inst_1739_);
lean_closure_set(v___f_1782_, 2, v___x_1761_);
v_sz_1783_ = lean_array_size(v_items_1781_);
v___x_1784_ = ((size_t)0ULL);
v___x_2384__overap_1785_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_1761_, v___f_1782_, v_sz_1783_, v___x_1784_, v_items_1781_);
lean_inc(v_a_1743_);
lean_inc_ref(v_a_1742_);
lean_inc(v_a_1741_);
v___x_1786_ = lean_apply_4(v___x_2384__overap_1785_, v_a_1741_, v_a_1742_, v_a_1743_, lean_box(0));
if (lean_obj_tag(v___x_1786_) == 0)
{
lean_object* v_a_1787_; lean_object* v___x_1789_; uint8_t v_isShared_1790_; uint8_t v_isSharedCheck_1795_; 
v_a_1787_ = lean_ctor_get(v___x_1786_, 0);
v_isSharedCheck_1795_ = !lean_is_exclusive(v___x_1786_);
if (v_isSharedCheck_1795_ == 0)
{
v___x_1789_ = v___x_1786_;
v_isShared_1790_ = v_isSharedCheck_1795_;
goto v_resetjp_1788_;
}
else
{
lean_inc(v_a_1787_);
lean_dec(v___x_1786_);
v___x_1789_ = lean_box(0);
v_isShared_1790_ = v_isSharedCheck_1795_;
goto v_resetjp_1788_;
}
v_resetjp_1788_:
{
lean_object* v___x_1791_; lean_object* v___x_1793_; 
v___x_1791_ = l_Lean_Doc_joinBlocks(v_a_1787_);
lean_dec(v_a_1787_);
if (v_isShared_1790_ == 0)
{
lean_ctor_set(v___x_1789_, 0, v___x_1791_);
v___x_1793_ = v___x_1789_;
goto v_reusejp_1792_;
}
else
{
lean_object* v_reuseFailAlloc_1794_; 
v_reuseFailAlloc_1794_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1794_, 0, v___x_1791_);
v___x_1793_ = v_reuseFailAlloc_1794_;
goto v_reusejp_1792_;
}
v_reusejp_1792_:
{
return v___x_1793_;
}
}
}
else
{
lean_object* v_a_1796_; lean_object* v___x_1798_; uint8_t v_isShared_1799_; uint8_t v_isSharedCheck_1803_; 
v_a_1796_ = lean_ctor_get(v___x_1786_, 0);
v_isSharedCheck_1803_ = !lean_is_exclusive(v___x_1786_);
if (v_isSharedCheck_1803_ == 0)
{
v___x_1798_ = v___x_1786_;
v_isShared_1799_ = v_isSharedCheck_1803_;
goto v_resetjp_1797_;
}
else
{
lean_inc(v_a_1796_);
lean_dec(v___x_1786_);
v___x_1798_ = lean_box(0);
v_isShared_1799_ = v_isSharedCheck_1803_;
goto v_resetjp_1797_;
}
v_resetjp_1797_:
{
lean_object* v___x_1801_; 
if (v_isShared_1799_ == 0)
{
v___x_1801_ = v___x_1798_;
goto v_reusejp_1800_;
}
else
{
lean_object* v_reuseFailAlloc_1802_; 
v_reuseFailAlloc_1802_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1802_, 0, v_a_1796_);
v___x_1801_ = v_reuseFailAlloc_1802_;
goto v_reusejp_1800_;
}
v_reusejp_1800_:
{
return v___x_1801_;
}
}
}
}
case 3:
{
lean_object* v_start_1804_; lean_object* v_items_1805_; lean_object* v___x_1807_; uint8_t v_isShared_1808_; uint8_t v_isSharedCheck_1841_; 
v_start_1804_ = lean_ctor_get(v_x_1740_, 0);
v_items_1805_ = lean_ctor_get(v_x_1740_, 1);
v_isSharedCheck_1841_ = !lean_is_exclusive(v_x_1740_);
if (v_isSharedCheck_1841_ == 0)
{
v___x_1807_ = v_x_1740_;
v_isShared_1808_ = v_isSharedCheck_1841_;
goto v_resetjp_1806_;
}
else
{
lean_inc(v_items_1805_);
lean_inc(v_start_1804_);
lean_dec(v_x_1740_);
v___x_1807_ = lean_box(0);
v_isShared_1808_ = v_isSharedCheck_1841_;
goto v_resetjp_1806_;
}
v_resetjp_1806_:
{
lean_object* v_out_1809_; lean_object* v___x_1810_; lean_object* v___f_1811_; lean_object* v___y_1813_; lean_object* v___x_1839_; uint8_t v___x_1840_; 
v_out_1809_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__6));
v___x_1810_ = lean_unsigned_to_nat(1u);
lean_inc_ref(v___x_1761_);
v___f_1811_ = lean_alloc_closure((void*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__2___boxed), 11, 4);
lean_closure_set(v___f_1811_, 0, v_inst_1738_);
lean_closure_set(v___f_1811_, 1, v_inst_1739_);
lean_closure_set(v___f_1811_, 2, v___x_1761_);
lean_closure_set(v___f_1811_, 3, v___x_1810_);
v___x_1839_ = l_Int_toNat(v_start_1804_);
lean_dec(v_start_1804_);
v___x_1840_ = lean_nat_dec_le(v___x_1810_, v___x_1839_);
if (v___x_1840_ == 0)
{
lean_dec(v___x_1839_);
v___y_1813_ = v___x_1810_;
goto v___jp_1812_;
}
else
{
v___y_1813_ = v___x_1839_;
goto v___jp_1812_;
}
v___jp_1812_:
{
lean_object* v___x_1815_; 
if (v_isShared_1808_ == 0)
{
lean_ctor_set_tag(v___x_1807_, 0);
lean_ctor_set(v___x_1807_, 1, v___y_1813_);
lean_ctor_set(v___x_1807_, 0, v_out_1809_);
v___x_1815_ = v___x_1807_;
goto v_reusejp_1814_;
}
else
{
lean_object* v_reuseFailAlloc_1838_; 
v_reuseFailAlloc_1838_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1838_, 0, v_out_1809_);
lean_ctor_set(v_reuseFailAlloc_1838_, 1, v___y_1813_);
v___x_1815_ = v_reuseFailAlloc_1838_;
goto v_reusejp_1814_;
}
v_reusejp_1814_:
{
size_t v_sz_1816_; size_t v___x_1817_; lean_object* v___x_2200__overap_1818_; lean_object* v___x_1819_; 
v_sz_1816_ = lean_array_size(v_items_1805_);
v___x_1817_ = ((size_t)0ULL);
v___x_2200__overap_1818_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_1761_, v_items_1805_, v___f_1811_, v_sz_1816_, v___x_1817_, v___x_1815_);
lean_inc(v_a_1743_);
lean_inc_ref(v_a_1742_);
lean_inc(v_a_1741_);
v___x_1819_ = lean_apply_4(v___x_2200__overap_1818_, v_a_1741_, v_a_1742_, v_a_1743_, lean_box(0));
if (lean_obj_tag(v___x_1819_) == 0)
{
lean_object* v_a_1820_; lean_object* v___x_1822_; uint8_t v_isShared_1823_; uint8_t v_isSharedCheck_1829_; 
v_a_1820_ = lean_ctor_get(v___x_1819_, 0);
v_isSharedCheck_1829_ = !lean_is_exclusive(v___x_1819_);
if (v_isSharedCheck_1829_ == 0)
{
v___x_1822_ = v___x_1819_;
v_isShared_1823_ = v_isSharedCheck_1829_;
goto v_resetjp_1821_;
}
else
{
lean_inc(v_a_1820_);
lean_dec(v___x_1819_);
v___x_1822_ = lean_box(0);
v_isShared_1823_ = v_isSharedCheck_1829_;
goto v_resetjp_1821_;
}
v_resetjp_1821_:
{
lean_object* v_fst_1824_; lean_object* v___x_1825_; lean_object* v___x_1827_; 
v_fst_1824_ = lean_ctor_get(v_a_1820_, 0);
lean_inc(v_fst_1824_);
lean_dec(v_a_1820_);
v___x_1825_ = l_Lean_Doc_joinBlocks(v_fst_1824_);
lean_dec(v_fst_1824_);
if (v_isShared_1823_ == 0)
{
lean_ctor_set(v___x_1822_, 0, v___x_1825_);
v___x_1827_ = v___x_1822_;
goto v_reusejp_1826_;
}
else
{
lean_object* v_reuseFailAlloc_1828_; 
v_reuseFailAlloc_1828_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1828_, 0, v___x_1825_);
v___x_1827_ = v_reuseFailAlloc_1828_;
goto v_reusejp_1826_;
}
v_reusejp_1826_:
{
return v___x_1827_;
}
}
}
else
{
lean_object* v_a_1830_; lean_object* v___x_1832_; uint8_t v_isShared_1833_; uint8_t v_isSharedCheck_1837_; 
v_a_1830_ = lean_ctor_get(v___x_1819_, 0);
v_isSharedCheck_1837_ = !lean_is_exclusive(v___x_1819_);
if (v_isSharedCheck_1837_ == 0)
{
v___x_1832_ = v___x_1819_;
v_isShared_1833_ = v_isSharedCheck_1837_;
goto v_resetjp_1831_;
}
else
{
lean_inc(v_a_1830_);
lean_dec(v___x_1819_);
v___x_1832_ = lean_box(0);
v_isShared_1833_ = v_isSharedCheck_1837_;
goto v_resetjp_1831_;
}
v_resetjp_1831_:
{
lean_object* v___x_1835_; 
if (v_isShared_1833_ == 0)
{
v___x_1835_ = v___x_1832_;
goto v_reusejp_1834_;
}
else
{
lean_object* v_reuseFailAlloc_1836_; 
v_reuseFailAlloc_1836_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1836_, 0, v_a_1830_);
v___x_1835_ = v_reuseFailAlloc_1836_;
goto v_reusejp_1834_;
}
v_reusejp_1834_:
{
return v___x_1835_;
}
}
}
}
}
}
}
case 4:
{
lean_object* v_items_1842_; lean_object* v___f_1843_; size_t v_sz_1844_; size_t v___x_1845_; lean_object* v___x_2390__overap_1846_; lean_object* v___x_1847_; 
v_items_1842_ = lean_ctor_get(v_x_1740_, 0);
lean_inc_ref(v_items_1842_);
lean_dec_ref_known(v_x_1740_, 1);
lean_inc_ref(v___x_1761_);
v___f_1843_ = lean_alloc_closure((void*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__3___boxed), 8, 3);
lean_closure_set(v___f_1843_, 0, v_inst_1738_);
lean_closure_set(v___f_1843_, 1, v_inst_1739_);
lean_closure_set(v___f_1843_, 2, v___x_1761_);
v_sz_1844_ = lean_array_size(v_items_1842_);
v___x_1845_ = ((size_t)0ULL);
v___x_2390__overap_1846_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_1761_, v___f_1843_, v_sz_1844_, v___x_1845_, v_items_1842_);
lean_inc(v_a_1743_);
lean_inc_ref(v_a_1742_);
lean_inc(v_a_1741_);
v___x_1847_ = lean_apply_4(v___x_2390__overap_1846_, v_a_1741_, v_a_1742_, v_a_1743_, lean_box(0));
if (lean_obj_tag(v___x_1847_) == 0)
{
lean_object* v_a_1848_; lean_object* v___x_1850_; uint8_t v_isShared_1851_; uint8_t v_isSharedCheck_1856_; 
v_a_1848_ = lean_ctor_get(v___x_1847_, 0);
v_isSharedCheck_1856_ = !lean_is_exclusive(v___x_1847_);
if (v_isSharedCheck_1856_ == 0)
{
v___x_1850_ = v___x_1847_;
v_isShared_1851_ = v_isSharedCheck_1856_;
goto v_resetjp_1849_;
}
else
{
lean_inc(v_a_1848_);
lean_dec(v___x_1847_);
v___x_1850_ = lean_box(0);
v_isShared_1851_ = v_isSharedCheck_1856_;
goto v_resetjp_1849_;
}
v_resetjp_1849_:
{
lean_object* v___x_1852_; lean_object* v___x_1854_; 
v___x_1852_ = l_Lean_Doc_joinBlocks(v_a_1848_);
lean_dec(v_a_1848_);
if (v_isShared_1851_ == 0)
{
lean_ctor_set(v___x_1850_, 0, v___x_1852_);
v___x_1854_ = v___x_1850_;
goto v_reusejp_1853_;
}
else
{
lean_object* v_reuseFailAlloc_1855_; 
v_reuseFailAlloc_1855_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1855_, 0, v___x_1852_);
v___x_1854_ = v_reuseFailAlloc_1855_;
goto v_reusejp_1853_;
}
v_reusejp_1853_:
{
return v___x_1854_;
}
}
}
else
{
lean_object* v_a_1857_; lean_object* v___x_1859_; uint8_t v_isShared_1860_; uint8_t v_isSharedCheck_1864_; 
v_a_1857_ = lean_ctor_get(v___x_1847_, 0);
v_isSharedCheck_1864_ = !lean_is_exclusive(v___x_1847_);
if (v_isSharedCheck_1864_ == 0)
{
v___x_1859_ = v___x_1847_;
v_isShared_1860_ = v_isSharedCheck_1864_;
goto v_resetjp_1858_;
}
else
{
lean_inc(v_a_1857_);
lean_dec(v___x_1847_);
v___x_1859_ = lean_box(0);
v_isShared_1860_ = v_isSharedCheck_1864_;
goto v_resetjp_1858_;
}
v_resetjp_1858_:
{
lean_object* v___x_1862_; 
if (v_isShared_1860_ == 0)
{
v___x_1862_ = v___x_1859_;
goto v_reusejp_1861_;
}
else
{
lean_object* v_reuseFailAlloc_1863_; 
v_reuseFailAlloc_1863_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1863_, 0, v_a_1857_);
v___x_1862_ = v_reuseFailAlloc_1863_;
goto v_reusejp_1861_;
}
v_reusejp_1861_:
{
return v___x_1862_;
}
}
}
}
case 5:
{
lean_object* v_items_1865_; lean_object* v___x_1866_; size_t v_sz_1867_; size_t v___x_1868_; lean_object* v___x_2393__overap_1869_; lean_object* v___x_1870_; 
v_items_1865_ = lean_ctor_get(v_x_1740_, 0);
lean_inc_ref(v_items_1865_);
lean_dec_ref_known(v_x_1740_, 1);
v___x_1866_ = lean_alloc_closure((void*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___boxed), 7, 2);
lean_closure_set(v___x_1866_, 0, v_inst_1738_);
lean_closure_set(v___x_1866_, 1, v_inst_1739_);
v_sz_1867_ = lean_array_size(v_items_1865_);
v___x_1868_ = ((size_t)0ULL);
v___x_2393__overap_1869_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_1761_, v___x_1866_, v_sz_1867_, v___x_1868_, v_items_1865_);
lean_inc(v_a_1743_);
lean_inc_ref(v_a_1742_);
lean_inc(v_a_1741_);
v___x_1870_ = lean_apply_4(v___x_2393__overap_1869_, v_a_1741_, v_a_1742_, v_a_1743_, lean_box(0));
if (lean_obj_tag(v___x_1870_) == 0)
{
lean_object* v_a_1871_; lean_object* v___x_1873_; uint8_t v_isShared_1874_; uint8_t v_isSharedCheck_1881_; 
v_a_1871_ = lean_ctor_get(v___x_1870_, 0);
v_isSharedCheck_1881_ = !lean_is_exclusive(v___x_1870_);
if (v_isSharedCheck_1881_ == 0)
{
v___x_1873_ = v___x_1870_;
v_isShared_1874_ = v_isSharedCheck_1881_;
goto v_resetjp_1872_;
}
else
{
lean_inc(v_a_1871_);
lean_dec(v___x_1870_);
v___x_1873_ = lean_box(0);
v_isShared_1874_ = v_isSharedCheck_1881_;
goto v_resetjp_1872_;
}
v_resetjp_1872_:
{
lean_object* v___x_1875_; lean_object* v___x_1876_; lean_object* v___x_1877_; lean_object* v___x_1879_; 
v___x_1875_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___closed__0));
v___x_1876_ = l_Lean_Doc_joinBlocks(v_a_1871_);
lean_dec(v_a_1871_);
v___x_1877_ = l_Lean_Doc_prefixLines(v___x_1875_, v___x_1876_);
if (v_isShared_1874_ == 0)
{
lean_ctor_set(v___x_1873_, 0, v___x_1877_);
v___x_1879_ = v___x_1873_;
goto v_reusejp_1878_;
}
else
{
lean_object* v_reuseFailAlloc_1880_; 
v_reuseFailAlloc_1880_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1880_, 0, v___x_1877_);
v___x_1879_ = v_reuseFailAlloc_1880_;
goto v_reusejp_1878_;
}
v_reusejp_1878_:
{
return v___x_1879_;
}
}
}
else
{
lean_object* v_a_1882_; lean_object* v___x_1884_; uint8_t v_isShared_1885_; uint8_t v_isSharedCheck_1889_; 
v_a_1882_ = lean_ctor_get(v___x_1870_, 0);
v_isSharedCheck_1889_ = !lean_is_exclusive(v___x_1870_);
if (v_isSharedCheck_1889_ == 0)
{
v___x_1884_ = v___x_1870_;
v_isShared_1885_ = v_isSharedCheck_1889_;
goto v_resetjp_1883_;
}
else
{
lean_inc(v_a_1882_);
lean_dec(v___x_1870_);
v___x_1884_ = lean_box(0);
v_isShared_1885_ = v_isSharedCheck_1889_;
goto v_resetjp_1883_;
}
v_resetjp_1883_:
{
lean_object* v___x_1887_; 
if (v_isShared_1885_ == 0)
{
v___x_1887_ = v___x_1884_;
goto v_reusejp_1886_;
}
else
{
lean_object* v_reuseFailAlloc_1888_; 
v_reuseFailAlloc_1888_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1888_, 0, v_a_1882_);
v___x_1887_ = v_reuseFailAlloc_1888_;
goto v_reusejp_1886_;
}
v_reusejp_1886_:
{
return v___x_1887_;
}
}
}
}
case 6:
{
lean_object* v_content_1890_; lean_object* v___x_1891_; size_t v_sz_1892_; size_t v___x_1893_; lean_object* v___x_2396__overap_1894_; lean_object* v___x_1895_; 
v_content_1890_ = lean_ctor_get(v_x_1740_, 0);
lean_inc_ref(v_content_1890_);
lean_dec_ref_known(v_x_1740_, 1);
v___x_1891_ = lean_alloc_closure((void*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___boxed), 7, 2);
lean_closure_set(v___x_1891_, 0, v_inst_1738_);
lean_closure_set(v___x_1891_, 1, v_inst_1739_);
v_sz_1892_ = lean_array_size(v_content_1890_);
v___x_1893_ = ((size_t)0ULL);
v___x_2396__overap_1894_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_1761_, v___x_1891_, v_sz_1892_, v___x_1893_, v_content_1890_);
lean_inc(v_a_1743_);
lean_inc_ref(v_a_1742_);
lean_inc(v_a_1741_);
v___x_1895_ = lean_apply_4(v___x_2396__overap_1894_, v_a_1741_, v_a_1742_, v_a_1743_, lean_box(0));
if (lean_obj_tag(v___x_1895_) == 0)
{
lean_object* v_a_1896_; lean_object* v___x_1898_; uint8_t v_isShared_1899_; uint8_t v_isSharedCheck_1904_; 
v_a_1896_ = lean_ctor_get(v___x_1895_, 0);
v_isSharedCheck_1904_ = !lean_is_exclusive(v___x_1895_);
if (v_isSharedCheck_1904_ == 0)
{
v___x_1898_ = v___x_1895_;
v_isShared_1899_ = v_isSharedCheck_1904_;
goto v_resetjp_1897_;
}
else
{
lean_inc(v_a_1896_);
lean_dec(v___x_1895_);
v___x_1898_ = lean_box(0);
v_isShared_1899_ = v_isSharedCheck_1904_;
goto v_resetjp_1897_;
}
v_resetjp_1897_:
{
lean_object* v___x_1900_; lean_object* v___x_1902_; 
v___x_1900_ = l_Lean_Doc_joinBlocks(v_a_1896_);
lean_dec(v_a_1896_);
if (v_isShared_1899_ == 0)
{
lean_ctor_set(v___x_1898_, 0, v___x_1900_);
v___x_1902_ = v___x_1898_;
goto v_reusejp_1901_;
}
else
{
lean_object* v_reuseFailAlloc_1903_; 
v_reuseFailAlloc_1903_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1903_, 0, v___x_1900_);
v___x_1902_ = v_reuseFailAlloc_1903_;
goto v_reusejp_1901_;
}
v_reusejp_1901_:
{
return v___x_1902_;
}
}
}
else
{
lean_object* v_a_1905_; lean_object* v___x_1907_; uint8_t v_isShared_1908_; uint8_t v_isSharedCheck_1912_; 
v_a_1905_ = lean_ctor_get(v___x_1895_, 0);
v_isSharedCheck_1912_ = !lean_is_exclusive(v___x_1895_);
if (v_isSharedCheck_1912_ == 0)
{
v___x_1907_ = v___x_1895_;
v_isShared_1908_ = v_isSharedCheck_1912_;
goto v_resetjp_1906_;
}
else
{
lean_inc(v_a_1905_);
lean_dec(v___x_1895_);
v___x_1907_ = lean_box(0);
v_isShared_1908_ = v_isSharedCheck_1912_;
goto v_resetjp_1906_;
}
v_resetjp_1906_:
{
lean_object* v___x_1910_; 
if (v_isShared_1908_ == 0)
{
v___x_1910_ = v___x_1907_;
goto v_reusejp_1909_;
}
else
{
lean_object* v_reuseFailAlloc_1911_; 
v_reuseFailAlloc_1911_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1911_, 0, v_a_1905_);
v___x_1910_ = v_reuseFailAlloc_1911_;
goto v_reusejp_1909_;
}
v_reusejp_1909_:
{
return v___x_1910_;
}
}
}
}
default: 
{
lean_object* v_container_1913_; lean_object* v_content_1914_; lean_object* v___x_1915_; lean_object* v___x_1916_; lean_object* v___x_1917_; lean_object* v___x_1918_; 
lean_dec_ref(v___x_1761_);
v_container_1913_ = lean_ctor_get(v_x_1740_, 0);
lean_inc(v_container_1913_);
v_content_1914_ = lean_ctor_get(v_x_1740_, 1);
lean_inc_ref(v_content_1914_);
lean_dec_ref_known(v_x_1740_, 2);
v___x_1915_ = ((lean_object*)(l_Lean_Doc_MarkdownM_instInhabitedInlineCtx_default___closed__0));
lean_inc_ref(v_inst_1738_);
v___x_1916_ = lean_alloc_closure((void*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___boxed), 8, 3);
lean_closure_set(v___x_1916_, 0, lean_box(0));
lean_closure_set(v___x_1916_, 1, v_inst_1738_);
lean_closure_set(v___x_1916_, 2, v___x_1915_);
lean_inc_ref(v_inst_1739_);
v___x_1917_ = lean_alloc_closure((void*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___boxed), 7, 2);
lean_closure_set(v___x_1917_, 0, v_inst_1738_);
lean_closure_set(v___x_1917_, 1, v_inst_1739_);
lean_inc(v_a_1743_);
lean_inc_ref(v_a_1742_);
lean_inc(v_a_1741_);
v___x_1918_ = lean_apply_8(v_inst_1739_, v___x_1916_, v___x_1917_, v_container_1913_, v_content_1914_, v_a_1741_, v_a_1742_, v_a_1743_, lean_box(0));
return v___x_1918_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___boxed(lean_object* v_inst_1919_, lean_object* v_inst_1920_, lean_object* v_x_1921_, lean_object* v_a_1922_, lean_object* v_a_1923_, lean_object* v_a_1924_, lean_object* v_a_1925_){
_start:
{
lean_object* v_res_1926_; 
v_res_1926_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg(v_inst_1919_, v_inst_1920_, v_x_1921_, v_a_1922_, v_a_1923_, v_a_1924_);
lean_dec(v_a_1924_);
lean_dec_ref(v_a_1923_);
lean_dec(v_a_1922_);
return v_res_1926_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__0(lean_object* v_inst_1927_, lean_object* v_inst_1928_, lean_object* v___x_1929_, lean_object* v_item_1930_, lean_object* v___y_1931_, lean_object* v___y_1932_, lean_object* v___y_1933_){
_start:
{
lean_object* v___x_1935_; size_t v_sz_1936_; size_t v___x_1937_; lean_object* v___x_2428__overap_1938_; lean_object* v___x_1939_; 
v___x_1935_ = lean_alloc_closure((void*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___boxed), 7, 2);
lean_closure_set(v___x_1935_, 0, v_inst_1927_);
lean_closure_set(v___x_1935_, 1, v_inst_1928_);
v_sz_1936_ = lean_array_size(v_item_1930_);
v___x_1937_ = ((size_t)0ULL);
v___x_2428__overap_1938_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_1929_, v___x_1935_, v_sz_1936_, v___x_1937_, v_item_1930_);
lean_inc(v___y_1933_);
lean_inc_ref(v___y_1932_);
lean_inc(v___y_1931_);
v___x_1939_ = lean_apply_4(v___x_2428__overap_1938_, v___y_1931_, v___y_1932_, v___y_1933_, lean_box(0));
if (lean_obj_tag(v___x_1939_) == 0)
{
lean_object* v_a_1940_; lean_object* v___x_1942_; uint8_t v_isShared_1943_; uint8_t v_isSharedCheck_1951_; 
v_a_1940_ = lean_ctor_get(v___x_1939_, 0);
v_isSharedCheck_1951_ = !lean_is_exclusive(v___x_1939_);
if (v_isSharedCheck_1951_ == 0)
{
v___x_1942_ = v___x_1939_;
v_isShared_1943_ = v_isSharedCheck_1951_;
goto v_resetjp_1941_;
}
else
{
lean_inc(v_a_1940_);
lean_dec(v___x_1939_);
v___x_1942_ = lean_box(0);
v_isShared_1943_ = v_isSharedCheck_1951_;
goto v_resetjp_1941_;
}
v_resetjp_1941_:
{
lean_object* v___x_1944_; lean_object* v___x_1945_; lean_object* v___x_1946_; lean_object* v___x_1947_; lean_object* v___x_1949_; 
v___x_1944_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__0___closed__0));
v___x_1945_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__0___closed__1));
v___x_1946_ = l_Lean_Doc_joinBlocks(v_a_1940_);
lean_dec(v_a_1940_);
v___x_1947_ = l_Lean_Doc_prefixListLines(v___x_1944_, v___x_1945_, v___x_1946_);
if (v_isShared_1943_ == 0)
{
lean_ctor_set(v___x_1942_, 0, v___x_1947_);
v___x_1949_ = v___x_1942_;
goto v_reusejp_1948_;
}
else
{
lean_object* v_reuseFailAlloc_1950_; 
v_reuseFailAlloc_1950_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1950_, 0, v___x_1947_);
v___x_1949_ = v_reuseFailAlloc_1950_;
goto v_reusejp_1948_;
}
v_reusejp_1948_:
{
return v___x_1949_;
}
}
}
else
{
lean_object* v_a_1952_; lean_object* v___x_1954_; uint8_t v_isShared_1955_; uint8_t v_isSharedCheck_1959_; 
v_a_1952_ = lean_ctor_get(v___x_1939_, 0);
v_isSharedCheck_1959_ = !lean_is_exclusive(v___x_1939_);
if (v_isSharedCheck_1959_ == 0)
{
v___x_1954_ = v___x_1939_;
v_isShared_1955_ = v_isSharedCheck_1959_;
goto v_resetjp_1953_;
}
else
{
lean_inc(v_a_1952_);
lean_dec(v___x_1939_);
v___x_1954_ = lean_box(0);
v_isShared_1955_ = v_isSharedCheck_1959_;
goto v_resetjp_1953_;
}
v_resetjp_1953_:
{
lean_object* v___x_1957_; 
if (v_isShared_1955_ == 0)
{
v___x_1957_ = v___x_1954_;
goto v_reusejp_1956_;
}
else
{
lean_object* v_reuseFailAlloc_1958_; 
v_reuseFailAlloc_1958_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1958_, 0, v_a_1952_);
v___x_1957_ = v_reuseFailAlloc_1958_;
goto v_reusejp_1956_;
}
v_reusejp_1956_:
{
return v___x_1957_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown(lean_object* v_i_1960_, lean_object* v_b_1961_, lean_object* v_inst_1962_, lean_object* v_inst_1963_, lean_object* v_x_1964_, lean_object* v_a_1965_, lean_object* v_a_1966_, lean_object* v_a_1967_){
_start:
{
lean_object* v___x_1969_; 
v___x_1969_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg(v_inst_1962_, v_inst_1963_, v_x_1964_, v_a_1965_, v_a_1966_, v_a_1967_);
return v___x_1969_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___boxed(lean_object* v_i_1970_, lean_object* v_b_1971_, lean_object* v_inst_1972_, lean_object* v_inst_1973_, lean_object* v_x_1974_, lean_object* v_a_1975_, lean_object* v_a_1976_, lean_object* v_a_1977_, lean_object* v_a_1978_){
_start:
{
lean_object* v_res_1979_; 
v_res_1979_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown(v_i_1970_, v_b_1971_, v_inst_1972_, v_inst_1973_, v_x_1974_, v_a_1975_, v_a_1976_, v_a_1977_);
lean_dec(v_a_1977_);
lean_dec_ref(v_a_1976_);
lean_dec(v_a_1975_);
return v_res_1979_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownBlockOfMarkdownInlineOfMarkdownBlock___private__1___redArg(lean_object* v_inst_1980_, lean_object* v_inst_1981_, lean_object* v_a_1982_, lean_object* v_a_1983_, lean_object* v_a_1984_, lean_object* v_a_1985_){
_start:
{
lean_object* v___x_1987_; 
v___x_1987_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg(v_inst_1980_, v_inst_1981_, v_a_1982_, v_a_1983_, v_a_1984_, v_a_1985_);
return v___x_1987_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownBlockOfMarkdownInlineOfMarkdownBlock___private__1___redArg___boxed(lean_object* v_inst_1988_, lean_object* v_inst_1989_, lean_object* v_a_1990_, lean_object* v_a_1991_, lean_object* v_a_1992_, lean_object* v_a_1993_, lean_object* v_a_1994_){
_start:
{
lean_object* v_res_1995_; 
v_res_1995_ = l_Lean_Doc_instToMarkdownBlockOfMarkdownInlineOfMarkdownBlock___private__1___redArg(v_inst_1988_, v_inst_1989_, v_a_1990_, v_a_1991_, v_a_1992_, v_a_1993_);
lean_dec(v_a_1993_);
lean_dec_ref(v_a_1992_);
lean_dec(v_a_1991_);
return v_res_1995_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownBlockOfMarkdownInlineOfMarkdownBlock___private__1(lean_object* v_i_1996_, lean_object* v_b_1997_, lean_object* v_inst_1998_, lean_object* v_inst_1999_, lean_object* v_a_2000_, lean_object* v_a_2001_, lean_object* v_a_2002_, lean_object* v_a_2003_){
_start:
{
lean_object* v___x_2005_; 
v___x_2005_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg(v_inst_1998_, v_inst_1999_, v_a_2000_, v_a_2001_, v_a_2002_, v_a_2003_);
return v___x_2005_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownBlockOfMarkdownInlineOfMarkdownBlock___private__1___boxed(lean_object* v_i_2006_, lean_object* v_b_2007_, lean_object* v_inst_2008_, lean_object* v_inst_2009_, lean_object* v_a_2010_, lean_object* v_a_2011_, lean_object* v_a_2012_, lean_object* v_a_2013_, lean_object* v_a_2014_){
_start:
{
lean_object* v_res_2015_; 
v_res_2015_ = l_Lean_Doc_instToMarkdownBlockOfMarkdownInlineOfMarkdownBlock___private__1(v_i_2006_, v_b_2007_, v_inst_2008_, v_inst_2009_, v_a_2010_, v_a_2011_, v_a_2012_, v_a_2013_);
lean_dec(v_a_2013_);
lean_dec_ref(v_a_2012_);
lean_dec(v_a_2011_);
return v_res_2015_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownBlockOfMarkdownInlineOfMarkdownBlock___redArg(lean_object* v_inst_2016_, lean_object* v_inst_2017_){
_start:
{
lean_object* v___x_2018_; 
v___x_2018_ = lean_alloc_closure((void*)(l_Lean_Doc_instToMarkdownBlockOfMarkdownInlineOfMarkdownBlock___private__1___boxed), 9, 4);
lean_closure_set(v___x_2018_, 0, lean_box(0));
lean_closure_set(v___x_2018_, 1, lean_box(0));
lean_closure_set(v___x_2018_, 2, v_inst_2016_);
lean_closure_set(v___x_2018_, 3, v_inst_2017_);
return v___x_2018_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownBlockOfMarkdownInlineOfMarkdownBlock(lean_object* v_i_2019_, lean_object* v_b_2020_, lean_object* v_inst_2021_, lean_object* v_inst_2022_){
_start:
{
lean_object* v___x_2023_; 
v___x_2023_ = lean_alloc_closure((void*)(l_Lean_Doc_instToMarkdownBlockOfMarkdownInlineOfMarkdownBlock___private__1___boxed), 9, 4);
lean_closure_set(v___x_2023_, 0, lean_box(0));
lean_closure_set(v___x_2023_, 1, lean_box(0));
lean_closure_set(v___x_2023_, 2, v_inst_2021_);
lean_closure_set(v___x_2023_, 3, v_inst_2022_);
return v___x_2023_;
}
}
static lean_object* _init_l_Lean_Doc_partMarkdown___redArg___closed__0___boxed__const__1(void){
_start:
{
uint32_t v___x_2024_; lean_object* v___x_2025_; 
v___x_2024_ = 35;
v___x_2025_ = lean_box_uint32(v___x_2024_);
return v___x_2025_;
}
}
static lean_object* _init_l_Lean_Doc_partMarkdown___redArg___closed__0(void){
_start:
{
lean_object* v___x_2026_; lean_object* v___f_2027_; 
v___x_2026_ = l_Lean_Doc_partMarkdown___redArg___closed__0___boxed__const__1;
v___f_2027_ = lean_alloc_closure((void*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__1___boxed), 2, 1);
lean_closure_set(v___f_2027_, 0, v___x_2026_);
return v___f_2027_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_partMarkdown___redArg___boxed(lean_object* v_inst_2028_, lean_object* v_inst_2029_, lean_object* v_level_2030_, lean_object* v_part_2031_, lean_object* v_a_2032_, lean_object* v_a_2033_, lean_object* v_a_2034_, lean_object* v_a_2035_){
_start:
{
lean_object* v_res_2036_; 
v_res_2036_ = l_Lean_Doc_partMarkdown___redArg(v_inst_2028_, v_inst_2029_, v_level_2030_, v_part_2031_, v_a_2032_, v_a_2033_, v_a_2034_);
lean_dec(v_a_2034_);
lean_dec_ref(v_a_2033_);
lean_dec(v_a_2032_);
lean_dec(v_level_2030_);
return v_res_2036_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_partMarkdown___redArg(lean_object* v_inst_2037_, lean_object* v_inst_2038_, lean_object* v_level_2039_, lean_object* v_part_2040_, lean_object* v_a_2041_, lean_object* v_a_2042_, lean_object* v_a_2043_){
_start:
{
lean_object* v___x_2045_; lean_object* v_toApplicative_2046_; lean_object* v_toFunctor_2047_; lean_object* v_toSeq_2048_; lean_object* v_toSeqLeft_2049_; lean_object* v_toSeqRight_2050_; lean_object* v___f_2051_; lean_object* v___f_2052_; lean_object* v___f_2053_; lean_object* v___f_2054_; lean_object* v___x_2055_; lean_object* v___f_2056_; lean_object* v___f_2057_; lean_object* v___f_2058_; lean_object* v___x_2059_; lean_object* v___x_2060_; lean_object* v___x_2061_; lean_object* v_title_2062_; lean_object* v_content_2063_; lean_object* v_subParts_2064_; lean_object* v___x_2065_; size_t v_sz_2066_; size_t v___x_2067_; lean_object* v___x_684__overap_2068_; lean_object* v___x_2069_; 
v___x_2045_ = lean_obj_once(&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__1, &l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__1_once, _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__1);
v_toApplicative_2046_ = lean_ctor_get(v___x_2045_, 0);
v_toFunctor_2047_ = lean_ctor_get(v_toApplicative_2046_, 0);
v_toSeq_2048_ = lean_ctor_get(v_toApplicative_2046_, 2);
v_toSeqLeft_2049_ = lean_ctor_get(v_toApplicative_2046_, 3);
v_toSeqRight_2050_ = lean_ctor_get(v_toApplicative_2046_, 4);
v___f_2051_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__2));
v___f_2052_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__3));
lean_inc_ref_n(v_toFunctor_2047_, 2);
v___f_2053_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_2053_, 0, v_toFunctor_2047_);
v___f_2054_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_2054_, 0, v_toFunctor_2047_);
v___x_2055_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2055_, 0, v___f_2053_);
lean_ctor_set(v___x_2055_, 1, v___f_2054_);
lean_inc(v_toSeqRight_2050_);
v___f_2056_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_2056_, 0, v_toSeqRight_2050_);
lean_inc(v_toSeqLeft_2049_);
v___f_2057_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_2057_, 0, v_toSeqLeft_2049_);
lean_inc(v_toSeq_2048_);
v___f_2058_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_2058_, 0, v_toSeq_2048_);
v___x_2059_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2059_, 0, v___x_2055_);
lean_ctor_set(v___x_2059_, 1, v___f_2051_);
lean_ctor_set(v___x_2059_, 2, v___f_2058_);
lean_ctor_set(v___x_2059_, 3, v___f_2057_);
lean_ctor_set(v___x_2059_, 4, v___f_2056_);
v___x_2060_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2060_, 0, v___x_2059_);
lean_ctor_set(v___x_2060_, 1, v___f_2052_);
v___x_2061_ = l_StateRefT_x27_instMonad___redArg(v___x_2060_);
v_title_2062_ = lean_ctor_get(v_part_2040_, 0);
lean_inc_ref(v_title_2062_);
v_content_2063_ = lean_ctor_get(v_part_2040_, 3);
lean_inc_ref(v_content_2063_);
v_subParts_2064_ = lean_ctor_get(v_part_2040_, 4);
lean_inc_ref(v_subParts_2064_);
lean_dec_ref(v_part_2040_);
lean_inc_ref(v_inst_2037_);
v___x_2065_ = lean_alloc_closure((void*)(l_Lean_Doc_instToMarkdownInlineOfMarkdownInline___private__1___boxed), 7, 2);
lean_closure_set(v___x_2065_, 0, lean_box(0));
lean_closure_set(v___x_2065_, 1, v_inst_2037_);
v_sz_2066_ = lean_array_size(v_title_2062_);
v___x_2067_ = ((size_t)0ULL);
lean_inc_ref(v___x_2061_);
v___x_684__overap_2068_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_2061_, v___x_2065_, v_sz_2066_, v___x_2067_, v_title_2062_);
lean_inc(v_a_2043_);
lean_inc_ref(v_a_2042_);
lean_inc(v_a_2041_);
v___x_2069_ = lean_apply_4(v___x_684__overap_2068_, v_a_2041_, v_a_2042_, v_a_2043_, lean_box(0));
if (lean_obj_tag(v___x_2069_) == 0)
{
lean_object* v_a_2070_; lean_object* v___x_2071_; lean_object* v___f_2072_; lean_object* v___x_2073_; lean_object* v___x_2074_; lean_object* v___x_2075_; lean_object* v___x_2076_; lean_object* v___x_2077_; lean_object* v___x_2078_; lean_object* v___x_2079_; lean_object* v___x_2080_; lean_object* v___x_2081_; lean_object* v___x_2082_; lean_object* v___x_2083_; size_t v_sz_2084_; lean_object* v___x_687__overap_2085_; lean_object* v___x_2086_; 
v_a_2070_ = lean_ctor_get(v___x_2069_, 0);
lean_inc(v_a_2070_);
lean_dec_ref_known(v___x_2069_, 1);
v___x_2071_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Doc_joinBlocks_spec__0___closed__0));
v___f_2072_ = lean_obj_once(&l_Lean_Doc_partMarkdown___redArg___closed__0, &l_Lean_Doc_partMarkdown___redArg___closed__0_once, _init_l_Lean_Doc_partMarkdown___redArg___closed__0);
v___x_2073_ = lean_unsigned_to_nat(1u);
v___x_2074_ = lean_nat_add(v_level_2039_, v___x_2073_);
lean_inc(v___x_2074_);
v___x_2075_ = l___private_Init_Data_Nat_Basic_0__Nat_iterateTR_loop(lean_box(0), v___f_2072_, v___x_2074_, v___x_2071_);
v___x_2076_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_quoteCode___closed__0));
v___x_2077_ = lean_string_append(v___x_2075_, v___x_2076_);
v___x_2078_ = lean_mk_empty_array_with_capacity(v___x_2073_);
lean_inc_ref_n(v___x_2078_, 2);
v___x_2079_ = lean_array_push(v___x_2078_, v___x_2077_);
v___x_2080_ = lean_array_push(v___x_2078_, v___x_2079_);
v___x_2081_ = l_Array_append___redArg(v___x_2080_, v_a_2070_);
lean_dec(v_a_2070_);
v___x_2082_ = l_Lean_Doc_joinInlines(v___x_2081_);
lean_dec_ref(v___x_2081_);
lean_inc_ref(v_inst_2038_);
lean_inc_ref(v_inst_2037_);
v___x_2083_ = lean_alloc_closure((void*)(l_Lean_Doc_instToMarkdownBlockOfMarkdownInlineOfMarkdownBlock___private__1___boxed), 9, 4);
lean_closure_set(v___x_2083_, 0, lean_box(0));
lean_closure_set(v___x_2083_, 1, lean_box(0));
lean_closure_set(v___x_2083_, 2, v_inst_2037_);
lean_closure_set(v___x_2083_, 3, v_inst_2038_);
v_sz_2084_ = lean_array_size(v_content_2063_);
lean_inc_ref(v___x_2061_);
v___x_687__overap_2085_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_2061_, v___x_2083_, v_sz_2084_, v___x_2067_, v_content_2063_);
lean_inc(v_a_2043_);
lean_inc_ref(v_a_2042_);
lean_inc(v_a_2041_);
v___x_2086_ = lean_apply_4(v___x_687__overap_2085_, v_a_2041_, v_a_2042_, v_a_2043_, lean_box(0));
if (lean_obj_tag(v___x_2086_) == 0)
{
lean_object* v_a_2087_; lean_object* v___x_2088_; size_t v_sz_2089_; lean_object* v___x_690__overap_2090_; lean_object* v___x_2091_; 
v_a_2087_ = lean_ctor_get(v___x_2086_, 0);
lean_inc(v_a_2087_);
lean_dec_ref_known(v___x_2086_, 1);
v___x_2088_ = lean_alloc_closure((void*)(l_Lean_Doc_partMarkdown___redArg___boxed), 8, 3);
lean_closure_set(v___x_2088_, 0, v_inst_2037_);
lean_closure_set(v___x_2088_, 1, v_inst_2038_);
lean_closure_set(v___x_2088_, 2, v___x_2074_);
v_sz_2089_ = lean_array_size(v_subParts_2064_);
v___x_690__overap_2090_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_2061_, v___x_2088_, v_sz_2089_, v___x_2067_, v_subParts_2064_);
lean_inc(v_a_2043_);
lean_inc_ref(v_a_2042_);
lean_inc(v_a_2041_);
v___x_2091_ = lean_apply_4(v___x_690__overap_2090_, v_a_2041_, v_a_2042_, v_a_2043_, lean_box(0));
if (lean_obj_tag(v___x_2091_) == 0)
{
lean_object* v_a_2092_; lean_object* v___x_2094_; uint8_t v_isShared_2095_; uint8_t v_isSharedCheck_2103_; 
v_a_2092_ = lean_ctor_get(v___x_2091_, 0);
v_isSharedCheck_2103_ = !lean_is_exclusive(v___x_2091_);
if (v_isSharedCheck_2103_ == 0)
{
v___x_2094_ = v___x_2091_;
v_isShared_2095_ = v_isSharedCheck_2103_;
goto v_resetjp_2093_;
}
else
{
lean_inc(v_a_2092_);
lean_dec(v___x_2091_);
v___x_2094_ = lean_box(0);
v_isShared_2095_ = v_isSharedCheck_2103_;
goto v_resetjp_2093_;
}
v_resetjp_2093_:
{
lean_object* v___x_2096_; lean_object* v___x_2097_; lean_object* v___x_2098_; lean_object* v___x_2099_; lean_object* v___x_2101_; 
v___x_2096_ = lean_array_push(v___x_2078_, v___x_2082_);
v___x_2097_ = l_Array_append___redArg(v___x_2096_, v_a_2087_);
lean_dec(v_a_2087_);
v___x_2098_ = l_Array_append___redArg(v___x_2097_, v_a_2092_);
lean_dec(v_a_2092_);
v___x_2099_ = l_Lean_Doc_joinBlocks(v___x_2098_);
lean_dec_ref(v___x_2098_);
if (v_isShared_2095_ == 0)
{
lean_ctor_set(v___x_2094_, 0, v___x_2099_);
v___x_2101_ = v___x_2094_;
goto v_reusejp_2100_;
}
else
{
lean_object* v_reuseFailAlloc_2102_; 
v_reuseFailAlloc_2102_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2102_, 0, v___x_2099_);
v___x_2101_ = v_reuseFailAlloc_2102_;
goto v_reusejp_2100_;
}
v_reusejp_2100_:
{
return v___x_2101_;
}
}
}
else
{
lean_object* v_a_2104_; lean_object* v___x_2106_; uint8_t v_isShared_2107_; uint8_t v_isSharedCheck_2111_; 
lean_dec(v_a_2087_);
lean_dec_ref(v___x_2082_);
lean_dec_ref(v___x_2078_);
v_a_2104_ = lean_ctor_get(v___x_2091_, 0);
v_isSharedCheck_2111_ = !lean_is_exclusive(v___x_2091_);
if (v_isSharedCheck_2111_ == 0)
{
v___x_2106_ = v___x_2091_;
v_isShared_2107_ = v_isSharedCheck_2111_;
goto v_resetjp_2105_;
}
else
{
lean_inc(v_a_2104_);
lean_dec(v___x_2091_);
v___x_2106_ = lean_box(0);
v_isShared_2107_ = v_isSharedCheck_2111_;
goto v_resetjp_2105_;
}
v_resetjp_2105_:
{
lean_object* v___x_2109_; 
if (v_isShared_2107_ == 0)
{
v___x_2109_ = v___x_2106_;
goto v_reusejp_2108_;
}
else
{
lean_object* v_reuseFailAlloc_2110_; 
v_reuseFailAlloc_2110_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2110_, 0, v_a_2104_);
v___x_2109_ = v_reuseFailAlloc_2110_;
goto v_reusejp_2108_;
}
v_reusejp_2108_:
{
return v___x_2109_;
}
}
}
}
else
{
lean_object* v_a_2112_; lean_object* v___x_2114_; uint8_t v_isShared_2115_; uint8_t v_isSharedCheck_2119_; 
lean_dec_ref(v___x_2082_);
lean_dec_ref(v___x_2078_);
lean_dec(v___x_2074_);
lean_dec_ref(v_subParts_2064_);
lean_dec_ref(v___x_2061_);
lean_dec_ref(v_inst_2038_);
lean_dec_ref(v_inst_2037_);
v_a_2112_ = lean_ctor_get(v___x_2086_, 0);
v_isSharedCheck_2119_ = !lean_is_exclusive(v___x_2086_);
if (v_isSharedCheck_2119_ == 0)
{
v___x_2114_ = v___x_2086_;
v_isShared_2115_ = v_isSharedCheck_2119_;
goto v_resetjp_2113_;
}
else
{
lean_inc(v_a_2112_);
lean_dec(v___x_2086_);
v___x_2114_ = lean_box(0);
v_isShared_2115_ = v_isSharedCheck_2119_;
goto v_resetjp_2113_;
}
v_resetjp_2113_:
{
lean_object* v___x_2117_; 
if (v_isShared_2115_ == 0)
{
v___x_2117_ = v___x_2114_;
goto v_reusejp_2116_;
}
else
{
lean_object* v_reuseFailAlloc_2118_; 
v_reuseFailAlloc_2118_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2118_, 0, v_a_2112_);
v___x_2117_ = v_reuseFailAlloc_2118_;
goto v_reusejp_2116_;
}
v_reusejp_2116_:
{
return v___x_2117_;
}
}
}
}
else
{
lean_object* v_a_2120_; lean_object* v___x_2122_; uint8_t v_isShared_2123_; uint8_t v_isSharedCheck_2127_; 
lean_dec_ref(v_subParts_2064_);
lean_dec_ref(v_content_2063_);
lean_dec_ref(v___x_2061_);
lean_dec_ref(v_inst_2038_);
lean_dec_ref(v_inst_2037_);
v_a_2120_ = lean_ctor_get(v___x_2069_, 0);
v_isSharedCheck_2127_ = !lean_is_exclusive(v___x_2069_);
if (v_isSharedCheck_2127_ == 0)
{
v___x_2122_ = v___x_2069_;
v_isShared_2123_ = v_isSharedCheck_2127_;
goto v_resetjp_2121_;
}
else
{
lean_inc(v_a_2120_);
lean_dec(v___x_2069_);
v___x_2122_ = lean_box(0);
v_isShared_2123_ = v_isSharedCheck_2127_;
goto v_resetjp_2121_;
}
v_resetjp_2121_:
{
lean_object* v___x_2125_; 
if (v_isShared_2123_ == 0)
{
v___x_2125_ = v___x_2122_;
goto v_reusejp_2124_;
}
else
{
lean_object* v_reuseFailAlloc_2126_; 
v_reuseFailAlloc_2126_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2126_, 0, v_a_2120_);
v___x_2125_ = v_reuseFailAlloc_2126_;
goto v_reusejp_2124_;
}
v_reusejp_2124_:
{
return v___x_2125_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_partMarkdown(lean_object* v_i_2128_, lean_object* v_b_2129_, lean_object* v_p_2130_, lean_object* v_inst_2131_, lean_object* v_inst_2132_, lean_object* v_level_2133_, lean_object* v_part_2134_, lean_object* v_a_2135_, lean_object* v_a_2136_, lean_object* v_a_2137_){
_start:
{
lean_object* v___x_2139_; 
v___x_2139_ = l_Lean_Doc_partMarkdown___redArg(v_inst_2131_, v_inst_2132_, v_level_2133_, v_part_2134_, v_a_2135_, v_a_2136_, v_a_2137_);
return v___x_2139_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_partMarkdown___boxed(lean_object* v_i_2140_, lean_object* v_b_2141_, lean_object* v_p_2142_, lean_object* v_inst_2143_, lean_object* v_inst_2144_, lean_object* v_level_2145_, lean_object* v_part_2146_, lean_object* v_a_2147_, lean_object* v_a_2148_, lean_object* v_a_2149_, lean_object* v_a_2150_){
_start:
{
lean_object* v_res_2151_; 
v_res_2151_ = l_Lean_Doc_partMarkdown(v_i_2140_, v_b_2141_, v_p_2142_, v_inst_2143_, v_inst_2144_, v_level_2145_, v_part_2146_, v_a_2147_, v_a_2148_, v_a_2149_);
lean_dec(v_a_2149_);
lean_dec_ref(v_a_2148_);
lean_dec(v_a_2147_);
lean_dec(v_level_2145_);
return v_res_2151_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownPartOfMarkdownInlineOfMarkdownBlock___redArg___lam__0(lean_object* v_inst_2152_, lean_object* v_inst_2153_, lean_object* v_part_2154_, lean_object* v___y_2155_, lean_object* v___y_2156_, lean_object* v___y_2157_){
_start:
{
lean_object* v___x_2159_; lean_object* v___x_2160_; 
v___x_2159_ = lean_unsigned_to_nat(0u);
v___x_2160_ = l_Lean_Doc_partMarkdown___redArg(v_inst_2152_, v_inst_2153_, v___x_2159_, v_part_2154_, v___y_2155_, v___y_2156_, v___y_2157_);
return v___x_2160_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownPartOfMarkdownInlineOfMarkdownBlock___redArg___lam__0___boxed(lean_object* v_inst_2161_, lean_object* v_inst_2162_, lean_object* v_part_2163_, lean_object* v___y_2164_, lean_object* v___y_2165_, lean_object* v___y_2166_, lean_object* v___y_2167_){
_start:
{
lean_object* v_res_2168_; 
v_res_2168_ = l_Lean_Doc_instToMarkdownPartOfMarkdownInlineOfMarkdownBlock___redArg___lam__0(v_inst_2161_, v_inst_2162_, v_part_2163_, v___y_2164_, v___y_2165_, v___y_2166_);
lean_dec(v___y_2166_);
lean_dec_ref(v___y_2165_);
lean_dec(v___y_2164_);
return v_res_2168_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownPartOfMarkdownInlineOfMarkdownBlock___redArg(lean_object* v_inst_2169_, lean_object* v_inst_2170_){
_start:
{
lean_object* v___f_2171_; 
v___f_2171_ = lean_alloc_closure((void*)(l_Lean_Doc_instToMarkdownPartOfMarkdownInlineOfMarkdownBlock___redArg___lam__0___boxed), 7, 2);
lean_closure_set(v___f_2171_, 0, v_inst_2169_);
lean_closure_set(v___f_2171_, 1, v_inst_2170_);
return v___f_2171_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownPartOfMarkdownInlineOfMarkdownBlock(lean_object* v_i_2172_, lean_object* v_b_2173_, lean_object* v_p_2174_, lean_object* v_inst_2175_, lean_object* v_inst_2176_){
_start:
{
lean_object* v___f_2177_; 
v___f_2177_ = lean_alloc_closure((void*)(l_Lean_Doc_instToMarkdownPartOfMarkdownInlineOfMarkdownBlock___redArg___lam__0___boxed), 7, 2);
lean_closure_set(v___f_2177_, 0, v_inst_2175_);
lean_closure_set(v___f_2177_, 1, v_inst_2176_);
return v___f_2177_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_mkInlineMdRenderer___redArg(lean_object* v_inst_2178_, lean_object* v_f_2179_, lean_object* v_go_2180_, lean_object* v_val_2181_, lean_object* v_content_2182_, lean_object* v_a_2183_, lean_object* v_a_2184_, lean_object* v_a_2185_){
_start:
{
lean_object* v___x_2187_; lean_object* v_toApplicative_2188_; lean_object* v_toFunctor_2189_; lean_object* v_toSeq_2190_; lean_object* v_toSeqLeft_2191_; lean_object* v_toSeqRight_2192_; lean_object* v___f_2193_; lean_object* v___f_2194_; lean_object* v___f_2195_; lean_object* v___f_2196_; lean_object* v___x_2197_; lean_object* v___f_2198_; lean_object* v___f_2199_; lean_object* v___f_2200_; lean_object* v___x_2201_; lean_object* v___x_2202_; lean_object* v___x_2203_; lean_object* v___x_2204_; 
v___x_2187_ = lean_obj_once(&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__1, &l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__1_once, _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__1);
v_toApplicative_2188_ = lean_ctor_get(v___x_2187_, 0);
v_toFunctor_2189_ = lean_ctor_get(v_toApplicative_2188_, 0);
v_toSeq_2190_ = lean_ctor_get(v_toApplicative_2188_, 2);
v_toSeqLeft_2191_ = lean_ctor_get(v_toApplicative_2188_, 3);
v_toSeqRight_2192_ = lean_ctor_get(v_toApplicative_2188_, 4);
v___f_2193_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__2));
v___f_2194_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__3));
lean_inc_ref_n(v_toFunctor_2189_, 2);
v___f_2195_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_2195_, 0, v_toFunctor_2189_);
v___f_2196_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_2196_, 0, v_toFunctor_2189_);
v___x_2197_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2197_, 0, v___f_2195_);
lean_ctor_set(v___x_2197_, 1, v___f_2196_);
lean_inc(v_toSeqRight_2192_);
v___f_2198_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_2198_, 0, v_toSeqRight_2192_);
lean_inc(v_toSeqLeft_2191_);
v___f_2199_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_2199_, 0, v_toSeqLeft_2191_);
lean_inc(v_toSeq_2190_);
v___f_2200_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_2200_, 0, v_toSeq_2190_);
v___x_2201_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2201_, 0, v___x_2197_);
lean_ctor_set(v___x_2201_, 1, v___f_2193_);
lean_ctor_set(v___x_2201_, 2, v___f_2200_);
lean_ctor_set(v___x_2201_, 3, v___f_2199_);
lean_ctor_set(v___x_2201_, 4, v___f_2198_);
v___x_2202_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2202_, 0, v___x_2201_);
lean_ctor_set(v___x_2202_, 1, v___f_2194_);
v___x_2203_ = l_StateRefT_x27_instMonad___redArg(v___x_2202_);
v___x_2204_ = l___private_Init_Dynamic_0__Dynamic_get_x3fImpl___redArg(v_val_2181_, v_inst_2178_);
if (lean_obj_tag(v___x_2204_) == 0)
{
size_t v_sz_2205_; size_t v___x_2206_; lean_object* v___x_236__overap_2207_; lean_object* v___x_2208_; 
lean_dec_ref(v_f_2179_);
v_sz_2205_ = lean_array_size(v_content_2182_);
v___x_2206_ = ((size_t)0ULL);
v___x_236__overap_2207_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_2203_, v_go_2180_, v_sz_2205_, v___x_2206_, v_content_2182_);
lean_inc(v_a_2185_);
lean_inc_ref(v_a_2184_);
lean_inc(v_a_2183_);
v___x_2208_ = lean_apply_4(v___x_236__overap_2207_, v_a_2183_, v_a_2184_, v_a_2185_, lean_box(0));
if (lean_obj_tag(v___x_2208_) == 0)
{
lean_object* v_a_2209_; lean_object* v___x_2211_; uint8_t v_isShared_2212_; uint8_t v_isSharedCheck_2217_; 
v_a_2209_ = lean_ctor_get(v___x_2208_, 0);
v_isSharedCheck_2217_ = !lean_is_exclusive(v___x_2208_);
if (v_isSharedCheck_2217_ == 0)
{
v___x_2211_ = v___x_2208_;
v_isShared_2212_ = v_isSharedCheck_2217_;
goto v_resetjp_2210_;
}
else
{
lean_inc(v_a_2209_);
lean_dec(v___x_2208_);
v___x_2211_ = lean_box(0);
v_isShared_2212_ = v_isSharedCheck_2217_;
goto v_resetjp_2210_;
}
v_resetjp_2210_:
{
lean_object* v___x_2213_; lean_object* v___x_2215_; 
v___x_2213_ = l_Lean_Doc_joinInlines(v_a_2209_);
lean_dec(v_a_2209_);
if (v_isShared_2212_ == 0)
{
lean_ctor_set(v___x_2211_, 0, v___x_2213_);
v___x_2215_ = v___x_2211_;
goto v_reusejp_2214_;
}
else
{
lean_object* v_reuseFailAlloc_2216_; 
v_reuseFailAlloc_2216_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2216_, 0, v___x_2213_);
v___x_2215_ = v_reuseFailAlloc_2216_;
goto v_reusejp_2214_;
}
v_reusejp_2214_:
{
return v___x_2215_;
}
}
}
else
{
lean_object* v_a_2218_; lean_object* v___x_2220_; uint8_t v_isShared_2221_; uint8_t v_isSharedCheck_2225_; 
v_a_2218_ = lean_ctor_get(v___x_2208_, 0);
v_isSharedCheck_2225_ = !lean_is_exclusive(v___x_2208_);
if (v_isSharedCheck_2225_ == 0)
{
v___x_2220_ = v___x_2208_;
v_isShared_2221_ = v_isSharedCheck_2225_;
goto v_resetjp_2219_;
}
else
{
lean_inc(v_a_2218_);
lean_dec(v___x_2208_);
v___x_2220_ = lean_box(0);
v_isShared_2221_ = v_isSharedCheck_2225_;
goto v_resetjp_2219_;
}
v_resetjp_2219_:
{
lean_object* v___x_2223_; 
if (v_isShared_2221_ == 0)
{
v___x_2223_ = v___x_2220_;
goto v_reusejp_2222_;
}
else
{
lean_object* v_reuseFailAlloc_2224_; 
v_reuseFailAlloc_2224_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2224_, 0, v_a_2218_);
v___x_2223_ = v_reuseFailAlloc_2224_;
goto v_reusejp_2222_;
}
v_reusejp_2222_:
{
return v___x_2223_;
}
}
}
}
else
{
lean_object* v_val_2226_; lean_object* v___x_2227_; 
lean_dec_ref(v___x_2203_);
v_val_2226_ = lean_ctor_get(v___x_2204_, 0);
lean_inc(v_val_2226_);
lean_dec_ref_known(v___x_2204_, 1);
lean_inc(v_a_2185_);
lean_inc_ref(v_a_2184_);
lean_inc(v_a_2183_);
v___x_2227_ = lean_apply_7(v_f_2179_, v_go_2180_, v_val_2226_, v_content_2182_, v_a_2183_, v_a_2184_, v_a_2185_, lean_box(0));
return v___x_2227_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_mkInlineMdRenderer___redArg___boxed(lean_object* v_inst_2228_, lean_object* v_f_2229_, lean_object* v_go_2230_, lean_object* v_val_2231_, lean_object* v_content_2232_, lean_object* v_a_2233_, lean_object* v_a_2234_, lean_object* v_a_2235_, lean_object* v_a_2236_){
_start:
{
lean_object* v_res_2237_; 
v_res_2237_ = l_Lean_Doc_mkInlineMdRenderer___redArg(v_inst_2228_, v_f_2229_, v_go_2230_, v_val_2231_, v_content_2232_, v_a_2233_, v_a_2234_, v_a_2235_);
lean_dec(v_a_2235_);
lean_dec_ref(v_a_2234_);
lean_dec(v_a_2233_);
lean_dec(v_val_2231_);
lean_dec(v_inst_2228_);
return v_res_2237_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_mkInlineMdRenderer(lean_object* v_00_u03b1_2238_, lean_object* v_inst_2239_, lean_object* v_f_2240_, lean_object* v_go_2241_, lean_object* v_val_2242_, lean_object* v_content_2243_, lean_object* v_a_2244_, lean_object* v_a_2245_, lean_object* v_a_2246_){
_start:
{
lean_object* v___x_2248_; 
v___x_2248_ = l_Lean_Doc_mkInlineMdRenderer___redArg(v_inst_2239_, v_f_2240_, v_go_2241_, v_val_2242_, v_content_2243_, v_a_2244_, v_a_2245_, v_a_2246_);
return v___x_2248_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_mkInlineMdRenderer___boxed(lean_object* v_00_u03b1_2249_, lean_object* v_inst_2250_, lean_object* v_f_2251_, lean_object* v_go_2252_, lean_object* v_val_2253_, lean_object* v_content_2254_, lean_object* v_a_2255_, lean_object* v_a_2256_, lean_object* v_a_2257_, lean_object* v_a_2258_){
_start:
{
lean_object* v_res_2259_; 
v_res_2259_ = l_Lean_Doc_mkInlineMdRenderer(v_00_u03b1_2249_, v_inst_2250_, v_f_2251_, v_go_2252_, v_val_2253_, v_content_2254_, v_a_2255_, v_a_2256_, v_a_2257_);
lean_dec(v_a_2257_);
lean_dec_ref(v_a_2256_);
lean_dec(v_a_2255_);
lean_dec(v_val_2253_);
lean_dec(v_inst_2250_);
return v_res_2259_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_mkBlockMdRenderer___redArg(lean_object* v_inst_2260_, lean_object* v_f_2261_, lean_object* v_goI_2262_, lean_object* v_goB_2263_, lean_object* v_val_2264_, lean_object* v_content_2265_, lean_object* v_a_2266_, lean_object* v_a_2267_, lean_object* v_a_2268_){
_start:
{
lean_object* v___x_2270_; lean_object* v_toApplicative_2271_; lean_object* v_toFunctor_2272_; lean_object* v_toSeq_2273_; lean_object* v_toSeqLeft_2274_; lean_object* v_toSeqRight_2275_; lean_object* v___f_2276_; lean_object* v___f_2277_; lean_object* v___f_2278_; lean_object* v___f_2279_; lean_object* v___x_2280_; lean_object* v___f_2281_; lean_object* v___f_2282_; lean_object* v___f_2283_; lean_object* v___x_2284_; lean_object* v___x_2285_; lean_object* v___x_2286_; lean_object* v___x_2287_; 
v___x_2270_ = lean_obj_once(&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__1, &l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__1_once, _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__1);
v_toApplicative_2271_ = lean_ctor_get(v___x_2270_, 0);
v_toFunctor_2272_ = lean_ctor_get(v_toApplicative_2271_, 0);
v_toSeq_2273_ = lean_ctor_get(v_toApplicative_2271_, 2);
v_toSeqLeft_2274_ = lean_ctor_get(v_toApplicative_2271_, 3);
v_toSeqRight_2275_ = lean_ctor_get(v_toApplicative_2271_, 4);
v___f_2276_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__2));
v___f_2277_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__3));
lean_inc_ref_n(v_toFunctor_2272_, 2);
v___f_2278_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_2278_, 0, v_toFunctor_2272_);
v___f_2279_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_2279_, 0, v_toFunctor_2272_);
v___x_2280_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2280_, 0, v___f_2278_);
lean_ctor_set(v___x_2280_, 1, v___f_2279_);
lean_inc(v_toSeqRight_2275_);
v___f_2281_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_2281_, 0, v_toSeqRight_2275_);
lean_inc(v_toSeqLeft_2274_);
v___f_2282_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_2282_, 0, v_toSeqLeft_2274_);
lean_inc(v_toSeq_2273_);
v___f_2283_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_2283_, 0, v_toSeq_2273_);
v___x_2284_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2284_, 0, v___x_2280_);
lean_ctor_set(v___x_2284_, 1, v___f_2276_);
lean_ctor_set(v___x_2284_, 2, v___f_2283_);
lean_ctor_set(v___x_2284_, 3, v___f_2282_);
lean_ctor_set(v___x_2284_, 4, v___f_2281_);
v___x_2285_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2285_, 0, v___x_2284_);
lean_ctor_set(v___x_2285_, 1, v___f_2277_);
v___x_2286_ = l_StateRefT_x27_instMonad___redArg(v___x_2285_);
v___x_2287_ = l___private_Init_Dynamic_0__Dynamic_get_x3fImpl___redArg(v_val_2264_, v_inst_2260_);
if (lean_obj_tag(v___x_2287_) == 0)
{
size_t v_sz_2288_; size_t v___x_2289_; lean_object* v___x_236__overap_2290_; lean_object* v___x_2291_; 
lean_dec_ref(v_goI_2262_);
lean_dec_ref(v_f_2261_);
v_sz_2288_ = lean_array_size(v_content_2265_);
v___x_2289_ = ((size_t)0ULL);
v___x_236__overap_2290_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_2286_, v_goB_2263_, v_sz_2288_, v___x_2289_, v_content_2265_);
lean_inc(v_a_2268_);
lean_inc_ref(v_a_2267_);
lean_inc(v_a_2266_);
v___x_2291_ = lean_apply_4(v___x_236__overap_2290_, v_a_2266_, v_a_2267_, v_a_2268_, lean_box(0));
if (lean_obj_tag(v___x_2291_) == 0)
{
lean_object* v_a_2292_; lean_object* v___x_2294_; uint8_t v_isShared_2295_; uint8_t v_isSharedCheck_2300_; 
v_a_2292_ = lean_ctor_get(v___x_2291_, 0);
v_isSharedCheck_2300_ = !lean_is_exclusive(v___x_2291_);
if (v_isSharedCheck_2300_ == 0)
{
v___x_2294_ = v___x_2291_;
v_isShared_2295_ = v_isSharedCheck_2300_;
goto v_resetjp_2293_;
}
else
{
lean_inc(v_a_2292_);
lean_dec(v___x_2291_);
v___x_2294_ = lean_box(0);
v_isShared_2295_ = v_isSharedCheck_2300_;
goto v_resetjp_2293_;
}
v_resetjp_2293_:
{
lean_object* v___x_2296_; lean_object* v___x_2298_; 
v___x_2296_ = l_Lean_Doc_joinBlocks(v_a_2292_);
lean_dec(v_a_2292_);
if (v_isShared_2295_ == 0)
{
lean_ctor_set(v___x_2294_, 0, v___x_2296_);
v___x_2298_ = v___x_2294_;
goto v_reusejp_2297_;
}
else
{
lean_object* v_reuseFailAlloc_2299_; 
v_reuseFailAlloc_2299_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2299_, 0, v___x_2296_);
v___x_2298_ = v_reuseFailAlloc_2299_;
goto v_reusejp_2297_;
}
v_reusejp_2297_:
{
return v___x_2298_;
}
}
}
else
{
lean_object* v_a_2301_; lean_object* v___x_2303_; uint8_t v_isShared_2304_; uint8_t v_isSharedCheck_2308_; 
v_a_2301_ = lean_ctor_get(v___x_2291_, 0);
v_isSharedCheck_2308_ = !lean_is_exclusive(v___x_2291_);
if (v_isSharedCheck_2308_ == 0)
{
v___x_2303_ = v___x_2291_;
v_isShared_2304_ = v_isSharedCheck_2308_;
goto v_resetjp_2302_;
}
else
{
lean_inc(v_a_2301_);
lean_dec(v___x_2291_);
v___x_2303_ = lean_box(0);
v_isShared_2304_ = v_isSharedCheck_2308_;
goto v_resetjp_2302_;
}
v_resetjp_2302_:
{
lean_object* v___x_2306_; 
if (v_isShared_2304_ == 0)
{
v___x_2306_ = v___x_2303_;
goto v_reusejp_2305_;
}
else
{
lean_object* v_reuseFailAlloc_2307_; 
v_reuseFailAlloc_2307_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2307_, 0, v_a_2301_);
v___x_2306_ = v_reuseFailAlloc_2307_;
goto v_reusejp_2305_;
}
v_reusejp_2305_:
{
return v___x_2306_;
}
}
}
}
else
{
lean_object* v_val_2309_; lean_object* v___x_2310_; 
lean_dec_ref(v___x_2286_);
v_val_2309_ = lean_ctor_get(v___x_2287_, 0);
lean_inc(v_val_2309_);
lean_dec_ref_known(v___x_2287_, 1);
lean_inc(v_a_2268_);
lean_inc_ref(v_a_2267_);
lean_inc(v_a_2266_);
v___x_2310_ = lean_apply_8(v_f_2261_, v_goI_2262_, v_goB_2263_, v_val_2309_, v_content_2265_, v_a_2266_, v_a_2267_, v_a_2268_, lean_box(0));
return v___x_2310_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_mkBlockMdRenderer___redArg___boxed(lean_object* v_inst_2311_, lean_object* v_f_2312_, lean_object* v_goI_2313_, lean_object* v_goB_2314_, lean_object* v_val_2315_, lean_object* v_content_2316_, lean_object* v_a_2317_, lean_object* v_a_2318_, lean_object* v_a_2319_, lean_object* v_a_2320_){
_start:
{
lean_object* v_res_2321_; 
v_res_2321_ = l_Lean_Doc_mkBlockMdRenderer___redArg(v_inst_2311_, v_f_2312_, v_goI_2313_, v_goB_2314_, v_val_2315_, v_content_2316_, v_a_2317_, v_a_2318_, v_a_2319_);
lean_dec(v_a_2319_);
lean_dec_ref(v_a_2318_);
lean_dec(v_a_2317_);
lean_dec(v_val_2315_);
lean_dec(v_inst_2311_);
return v_res_2321_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_mkBlockMdRenderer(lean_object* v_00_u03b1_2322_, lean_object* v_inst_2323_, lean_object* v_f_2324_, lean_object* v_goI_2325_, lean_object* v_goB_2326_, lean_object* v_val_2327_, lean_object* v_content_2328_, lean_object* v_a_2329_, lean_object* v_a_2330_, lean_object* v_a_2331_){
_start:
{
lean_object* v___x_2333_; 
v___x_2333_ = l_Lean_Doc_mkBlockMdRenderer___redArg(v_inst_2323_, v_f_2324_, v_goI_2325_, v_goB_2326_, v_val_2327_, v_content_2328_, v_a_2329_, v_a_2330_, v_a_2331_);
return v___x_2333_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_mkBlockMdRenderer___boxed(lean_object* v_00_u03b1_2334_, lean_object* v_inst_2335_, lean_object* v_f_2336_, lean_object* v_goI_2337_, lean_object* v_goB_2338_, lean_object* v_val_2339_, lean_object* v_content_2340_, lean_object* v_a_2341_, lean_object* v_a_2342_, lean_object* v_a_2343_, lean_object* v_a_2344_){
_start:
{
lean_object* v_res_2345_; 
v_res_2345_ = l_Lean_Doc_mkBlockMdRenderer(v_00_u03b1_2334_, v_inst_2335_, v_f_2336_, v_goI_2337_, v_goB_2338_, v_val_2339_, v_content_2340_, v_a_2341_, v_a_2342_, v_a_2343_);
lean_dec(v_a_2343_);
lean_dec_ref(v_a_2342_);
lean_dec(v_a_2341_);
lean_dec(v_val_2339_);
lean_dec(v_inst_2335_);
return v_res_2345_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_foldEntries_spec__0(lean_object* v_as_2350_, size_t v_i_2351_, size_t v_stop_2352_, lean_object* v_b_2353_){
_start:
{
uint8_t v___x_2354_; 
v___x_2354_ = lean_usize_dec_eq(v_i_2351_, v_stop_2352_);
if (v___x_2354_ == 0)
{
lean_object* v___x_2355_; lean_object* v_fst_2356_; lean_object* v_snd_2357_; lean_object* v___x_2358_; size_t v___x_2359_; size_t v___x_2360_; 
v___x_2355_ = lean_array_uget_borrowed(v_as_2350_, v_i_2351_);
v_fst_2356_ = lean_ctor_get(v___x_2355_, 0);
v_snd_2357_ = lean_ctor_get(v___x_2355_, 1);
lean_inc(v_snd_2357_);
lean_inc(v_fst_2356_);
v___x_2358_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_fst_2356_, v_snd_2357_, v_b_2353_);
v___x_2359_ = ((size_t)1ULL);
v___x_2360_ = lean_usize_add(v_i_2351_, v___x_2359_);
v_i_2351_ = v___x_2360_;
v_b_2353_ = v___x_2358_;
goto _start;
}
else
{
return v_b_2353_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_foldEntries_spec__0___boxed(lean_object* v_as_2362_, lean_object* v_i_2363_, lean_object* v_stop_2364_, lean_object* v_b_2365_){
_start:
{
size_t v_i_boxed_2366_; size_t v_stop_boxed_2367_; lean_object* v_res_2368_; 
v_i_boxed_2366_ = lean_unbox_usize(v_i_2363_);
lean_dec(v_i_2363_);
v_stop_boxed_2367_ = lean_unbox_usize(v_stop_2364_);
lean_dec(v_stop_2364_);
v_res_2368_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_foldEntries_spec__0(v_as_2362_, v_i_boxed_2366_, v_stop_boxed_2367_, v_b_2365_);
lean_dec_ref(v_as_2362_);
return v_res_2368_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_foldEntries_spec__1(lean_object* v_as_2369_, size_t v_i_2370_, size_t v_stop_2371_, lean_object* v_b_2372_){
_start:
{
uint8_t v___x_2373_; 
v___x_2373_ = lean_usize_dec_eq(v_i_2370_, v_stop_2371_);
if (v___x_2373_ == 0)
{
lean_object* v___y_2375_; lean_object* v___x_2379_; lean_object* v___x_2380_; lean_object* v___x_2381_; uint8_t v___x_2382_; 
v___x_2379_ = lean_array_uget_borrowed(v_as_2369_, v_i_2370_);
v___x_2380_ = lean_unsigned_to_nat(0u);
v___x_2381_ = lean_array_get_size(v___x_2379_);
v___x_2382_ = lean_nat_dec_lt(v___x_2380_, v___x_2381_);
if (v___x_2382_ == 0)
{
v___y_2375_ = v_b_2372_;
goto v___jp_2374_;
}
else
{
size_t v___x_2383_; size_t v___x_2384_; lean_object* v___x_2385_; 
v___x_2383_ = ((size_t)0ULL);
v___x_2384_ = lean_usize_of_nat(v___x_2381_);
v___x_2385_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_foldEntries_spec__0(v___x_2379_, v___x_2383_, v___x_2384_, v_b_2372_);
v___y_2375_ = v___x_2385_;
goto v___jp_2374_;
}
v___jp_2374_:
{
size_t v___x_2376_; size_t v___x_2377_; 
v___x_2376_ = ((size_t)1ULL);
v___x_2377_ = lean_usize_add(v_i_2370_, v___x_2376_);
v_i_2370_ = v___x_2377_;
v_b_2372_ = v___y_2375_;
goto _start;
}
}
else
{
return v_b_2372_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_foldEntries_spec__1___boxed(lean_object* v_as_2386_, lean_object* v_i_2387_, lean_object* v_stop_2388_, lean_object* v_b_2389_){
_start:
{
size_t v_i_boxed_2390_; size_t v_stop_boxed_2391_; lean_object* v_res_2392_; 
v_i_boxed_2390_ = lean_unbox_usize(v_i_2387_);
lean_dec(v_i_2387_);
v_stop_boxed_2391_ = lean_unbox_usize(v_stop_2388_);
lean_dec(v_stop_2388_);
v_res_2392_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_foldEntries_spec__1(v_as_2386_, v_i_boxed_2390_, v_stop_boxed_2391_, v_b_2389_);
lean_dec_ref(v_as_2386_);
return v_res_2392_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_foldEntries(lean_object* v_init_2393_, lean_object* v_es_2394_){
_start:
{
lean_object* v___x_2395_; lean_object* v___x_2396_; uint8_t v___x_2397_; 
v___x_2395_ = lean_unsigned_to_nat(0u);
v___x_2396_ = lean_array_get_size(v_es_2394_);
v___x_2397_ = lean_nat_dec_lt(v___x_2395_, v___x_2396_);
if (v___x_2397_ == 0)
{
return v_init_2393_;
}
else
{
size_t v___x_2398_; size_t v___x_2399_; lean_object* v___x_2400_; 
v___x_2398_ = ((size_t)0ULL);
v___x_2399_ = lean_usize_of_nat(v___x_2396_);
v___x_2400_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_foldEntries_spec__1(v_es_2394_, v___x_2398_, v___x_2399_, v_init_2393_);
return v___x_2400_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_foldEntries___boxed(lean_object* v_init_2401_, lean_object* v_es_2402_){
_start:
{
lean_object* v_res_2403_; 
v_res_2403_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_foldEntries(v_init_2401_, v_es_2402_);
lean_dec_ref(v_es_2402_);
return v_res_2403_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_initFn_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__spec__0_spec__0(lean_object* v_init_2404_, lean_object* v_x_2405_){
_start:
{
if (lean_obj_tag(v_x_2405_) == 0)
{
lean_object* v_k_2406_; lean_object* v_v_2407_; lean_object* v_l_2408_; lean_object* v_r_2409_; lean_object* v___x_2410_; lean_object* v___x_2411_; lean_object* v___x_2412_; 
v_k_2406_ = lean_ctor_get(v_x_2405_, 1);
v_v_2407_ = lean_ctor_get(v_x_2405_, 2);
v_l_2408_ = lean_ctor_get(v_x_2405_, 3);
v_r_2409_ = lean_ctor_get(v_x_2405_, 4);
v___x_2410_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_initFn_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__spec__0_spec__0(v_init_2404_, v_l_2408_);
lean_inc(v_v_2407_);
lean_inc(v_k_2406_);
v___x_2411_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2411_, 0, v_k_2406_);
lean_ctor_set(v___x_2411_, 1, v_v_2407_);
v___x_2412_ = lean_array_push(v___x_2410_, v___x_2411_);
v_init_2404_ = v___x_2412_;
v_x_2405_ = v_r_2409_;
goto _start;
}
else
{
return v_init_2404_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_initFn_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__spec__0_spec__0___boxed(lean_object* v_init_2414_, lean_object* v_x_2415_){
_start:
{
lean_object* v_res_2416_; 
v_res_2416_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_initFn_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__spec__0_spec__0(v_init_2414_, v_x_2415_);
lean_dec(v_x_2415_);
return v_res_2416_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___lam__0_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2_(lean_object* v_s_2419_){
_start:
{
lean_object* v_current_2420_; lean_object* v___x_2421_; lean_object* v___x_2422_; 
v_current_2420_ = lean_ctor_get(v_s_2419_, 1);
v___x_2421_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___lam__0___closed__0_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2_));
v___x_2422_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_initFn_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__spec__0_spec__0(v___x_2421_, v_current_2420_);
return v___x_2422_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___lam__0_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2____boxed(lean_object* v_s_2423_){
_start:
{
lean_object* v_res_2424_; 
v_res_2424_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___lam__0_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2_(v_s_2423_);
lean_dec_ref(v_s_2423_);
return v_res_2424_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___lam__1_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2_(lean_object* v_x_2425_){
_start:
{
lean_object* v___x_2426_; 
v___x_2426_ = lean_box(0);
return v___x_2426_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___lam__1_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2____boxed(lean_object* v_x_2427_){
_start:
{
lean_object* v_res_2428_; 
v_res_2428_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___lam__1_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2_(v_x_2427_);
lean_dec_ref(v_x_2427_);
return v_res_2428_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___lam__2_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2_(lean_object* v_x_2429_, lean_object* v_s_2430_){
_start:
{
lean_object* v_current_2431_; lean_object* v___x_2432_; lean_object* v___x_2433_; lean_object* v___x_2434_; 
v_current_2431_ = lean_ctor_get(v_s_2430_, 1);
v___x_2432_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___lam__0___closed__0_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2_));
v___x_2433_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_initFn_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__spec__0_spec__0(v___x_2432_, v_current_2431_);
lean_inc_ref_n(v___x_2433_, 2);
v___x_2434_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2434_, 0, v___x_2433_);
lean_ctor_set(v___x_2434_, 1, v___x_2433_);
lean_ctor_set(v___x_2434_, 2, v___x_2433_);
return v___x_2434_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___lam__2_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2____boxed(lean_object* v_x_2435_, lean_object* v_s_2436_){
_start:
{
lean_object* v_res_2437_; 
v_res_2437_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___lam__2_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2_(v_x_2435_, v_s_2436_);
lean_dec_ref(v_s_2436_);
lean_dec_ref(v_x_2435_);
return v_res_2437_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___lam__3_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2_(lean_object* v_s_2438_, lean_object* v_x_2439_){
_start:
{
lean_object* v_fst_2440_; lean_object* v_snd_2441_; lean_object* v_imported_2442_; lean_object* v_current_2443_; lean_object* v___x_2445_; uint8_t v_isShared_2446_; uint8_t v_isSharedCheck_2451_; 
v_fst_2440_ = lean_ctor_get(v_x_2439_, 0);
lean_inc(v_fst_2440_);
v_snd_2441_ = lean_ctor_get(v_x_2439_, 1);
lean_inc(v_snd_2441_);
lean_dec_ref(v_x_2439_);
v_imported_2442_ = lean_ctor_get(v_s_2438_, 0);
v_current_2443_ = lean_ctor_get(v_s_2438_, 1);
v_isSharedCheck_2451_ = !lean_is_exclusive(v_s_2438_);
if (v_isSharedCheck_2451_ == 0)
{
v___x_2445_ = v_s_2438_;
v_isShared_2446_ = v_isSharedCheck_2451_;
goto v_resetjp_2444_;
}
else
{
lean_inc(v_current_2443_);
lean_inc(v_imported_2442_);
lean_dec(v_s_2438_);
v___x_2445_ = lean_box(0);
v_isShared_2446_ = v_isSharedCheck_2451_;
goto v_resetjp_2444_;
}
v_resetjp_2444_:
{
lean_object* v___x_2447_; lean_object* v___x_2449_; 
v___x_2447_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_fst_2440_, v_snd_2441_, v_current_2443_);
if (v_isShared_2446_ == 0)
{
lean_ctor_set(v___x_2445_, 1, v___x_2447_);
v___x_2449_ = v___x_2445_;
goto v_reusejp_2448_;
}
else
{
lean_object* v_reuseFailAlloc_2450_; 
v_reuseFailAlloc_2450_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2450_, 0, v_imported_2442_);
lean_ctor_set(v_reuseFailAlloc_2450_, 1, v___x_2447_);
v___x_2449_ = v_reuseFailAlloc_2450_;
goto v_reusejp_2448_;
}
v_reusejp_2448_:
{
return v___x_2449_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___lam__4_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2_(lean_object* v___x_2452_, lean_object* v_es_2453_, lean_object* v___y_2454_){
_start:
{
lean_object* v___x_2456_; lean_object* v___x_2457_; lean_object* v___x_2458_; 
lean_inc(v___x_2452_);
v___x_2456_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_foldEntries(v___x_2452_, v_es_2453_);
v___x_2457_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2457_, 0, v___x_2456_);
lean_ctor_set(v___x_2457_, 1, v___x_2452_);
v___x_2458_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2458_, 0, v___x_2457_);
return v___x_2458_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___lam__4_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2____boxed(lean_object* v___x_2459_, lean_object* v_es_2460_, lean_object* v___y_2461_, lean_object* v___y_2462_){
_start:
{
lean_object* v_res_2463_; 
v_res_2463_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___lam__4_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2_(v___x_2459_, v_es_2460_, v___y_2461_);
lean_dec_ref(v___y_2461_);
lean_dec_ref(v_es_2460_);
return v_res_2463_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___lam__5_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2_(lean_object* v___x_2464_){
_start:
{
lean_object* v___x_2466_; 
v___x_2466_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2466_, 0, v___x_2464_);
return v___x_2466_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___lam__5_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2____boxed(lean_object* v___x_2467_, lean_object* v___y_2468_){
_start:
{
lean_object* v_res_2469_; 
v_res_2469_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___lam__5_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2_(v___x_2467_);
return v_res_2469_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_2499_; lean_object* v___x_2500_; 
v___x_2499_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__11_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2_));
v___x_2500_ = l_Lean_registerPersistentEnvExtensionUnsafe___redArg(v___x_2499_);
return v___x_2500_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2____boxed(lean_object* v_a_2501_){
_start:
{
lean_object* v_res_2502_; 
v_res_2502_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2_();
return v_res_2502_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_initFn_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__spec__0(lean_object* v_init_2503_, lean_object* v_t_2504_){
_start:
{
lean_object* v___x_2505_; 
v___x_2505_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_initFn_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__spec__0_spec__0(v_init_2503_, v_t_2504_);
return v___x_2505_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_initFn_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__spec__0___boxed(lean_object* v_init_2506_, lean_object* v_t_2507_){
_start:
{
lean_object* v_res_2508_; 
v_res_2508_ = l_Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_initFn_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2__spec__0(v_init_2506_, v_t_2507_);
lean_dec(v_t_2507_);
return v_res_2508_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn_00___x40_Lean_DocString_Markdown_1277071390____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_2528_; lean_object* v___x_2529_; 
v___x_2528_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn___closed__3_00___x40_Lean_DocString_Markdown_1277071390____hygCtx___hyg_2_));
v___x_2529_ = l_Lean_registerPersistentEnvExtensionUnsafe___redArg(v___x_2528_);
return v___x_2529_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn_00___x40_Lean_DocString_Markdown_1277071390____hygCtx___hyg_2____boxed(lean_object* v_a_2530_){
_start:
{
lean_object* v_res_2531_; 
v_res_2531_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn_00___x40_Lean_DocString_Markdown_1277071390____hygCtx___hyg_2_();
return v_res_2531_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn_00___x40_Lean_DocString_Markdown_2917630591____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_2533_; lean_object* v___x_2534_; lean_object* v___x_2535_; 
v___x_2533_ = lean_box(1);
v___x_2534_ = lean_st_mk_ref(v___x_2533_);
v___x_2535_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2535_, 0, v___x_2534_);
return v___x_2535_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn_00___x40_Lean_DocString_Markdown_2917630591____hygCtx___hyg_2____boxed(lean_object* v_a_2536_){
_start:
{
lean_object* v_res_2537_; 
v_res_2537_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn_00___x40_Lean_DocString_Markdown_2917630591____hygCtx___hyg_2_();
return v_res_2537_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn_00___x40_Lean_DocString_Markdown_2639420957____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_2539_; lean_object* v___x_2540_; lean_object* v___x_2541_; 
v___x_2539_ = lean_box(1);
v___x_2540_ = lean_st_mk_ref(v___x_2539_);
v___x_2541_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2541_, 0, v___x_2540_);
return v___x_2541_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn_00___x40_Lean_DocString_Markdown_2639420957____hygCtx___hyg_2____boxed(lean_object* v_a_2542_){
_start:
{
lean_object* v_res_2543_; 
v_res_2543_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn_00___x40_Lean_DocString_Markdown_2639420957____hygCtx___hyg_2_();
return v_res_2543_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_addBuiltinInlineMdRenderer(lean_object* v_type_2544_, lean_object* v_r_2545_){
_start:
{
lean_object* v___x_2547_; lean_object* v___x_2548_; lean_object* v___x_2549_; lean_object* v___x_2550_; lean_object* v___x_2551_; 
v___x_2547_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_builtinInlineMdRenderers;
v___x_2548_ = lean_st_ref_take(v___x_2547_);
v___x_2549_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_type_2544_, v_r_2545_, v___x_2548_);
v___x_2550_ = lean_st_ref_put(v___x_2547_, v___x_2549_);
v___x_2551_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2551_, 0, v___x_2550_);
return v___x_2551_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_addBuiltinInlineMdRenderer___boxed(lean_object* v_type_2552_, lean_object* v_r_2553_, lean_object* v_a_2554_){
_start:
{
lean_object* v_res_2555_; 
v_res_2555_ = l_Lean_Doc_addBuiltinInlineMdRenderer(v_type_2552_, v_r_2553_);
return v_res_2555_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_addBuiltinBlockMdRenderer(lean_object* v_type_2556_, lean_object* v_r_2557_){
_start:
{
lean_object* v___x_2559_; lean_object* v___x_2560_; lean_object* v___x_2561_; lean_object* v___x_2562_; lean_object* v___x_2563_; 
v___x_2559_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_builtinBlockMdRenderers;
v___x_2560_ = lean_st_ref_take(v___x_2559_);
v___x_2561_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_type_2556_, v_r_2557_, v___x_2560_);
v___x_2562_ = lean_st_ref_put(v___x_2559_, v___x_2561_);
v___x_2563_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2563_, 0, v___x_2562_);
return v___x_2563_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_addBuiltinBlockMdRenderer___boxed(lean_object* v_type_2564_, lean_object* v_r_2565_, lean_object* v_a_2566_){
_start:
{
lean_object* v_res_2567_; 
v_res_2567_ = l_Lean_Doc_addBuiltinBlockMdRenderer(v_type_2564_, v_r_2565_);
return v_res_2567_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1_spec__2___closed__0(void){
_start:
{
lean_object* v___x_2568_; 
v___x_2568_ = l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
return v___x_2568_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1_spec__2___closed__1(void){
_start:
{
lean_object* v___x_2569_; lean_object* v___x_2570_; 
v___x_2569_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1_spec__2___closed__0, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1_spec__2___closed__0_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1_spec__2___closed__0);
v___x_2570_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2570_, 0, v___x_2569_);
return v___x_2570_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1_spec__2___closed__2(void){
_start:
{
lean_object* v___x_2571_; lean_object* v___x_2572_; lean_object* v___x_2573_; 
v___x_2571_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1_spec__2___closed__1, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1_spec__2___closed__1_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1_spec__2___closed__1);
v___x_2572_ = lean_unsigned_to_nat(0u);
v___x_2573_ = lean_alloc_ctor(0, 11, 0);
lean_ctor_set(v___x_2573_, 0, v___x_2572_);
lean_ctor_set(v___x_2573_, 1, v___x_2572_);
lean_ctor_set(v___x_2573_, 2, v___x_2572_);
lean_ctor_set(v___x_2573_, 3, v___x_2572_);
lean_ctor_set(v___x_2573_, 4, v___x_2571_);
lean_ctor_set(v___x_2573_, 5, v___x_2571_);
lean_ctor_set(v___x_2573_, 6, v___x_2571_);
lean_ctor_set(v___x_2573_, 7, v___x_2571_);
lean_ctor_set(v___x_2573_, 8, v___x_2571_);
lean_ctor_set(v___x_2573_, 9, v___x_2571_);
lean_ctor_set(v___x_2573_, 10, v___x_2571_);
return v___x_2573_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1_spec__2___closed__3(void){
_start:
{
lean_object* v___x_2574_; lean_object* v___x_2575_; lean_object* v___x_2576_; 
v___x_2574_ = lean_unsigned_to_nat(32u);
v___x_2575_ = lean_mk_empty_array_with_capacity(v___x_2574_);
v___x_2576_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2576_, 0, v___x_2575_);
return v___x_2576_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1_spec__2___closed__4(void){
_start:
{
size_t v___x_2577_; lean_object* v___x_2578_; lean_object* v___x_2579_; lean_object* v___x_2580_; lean_object* v___x_2581_; lean_object* v___x_2582_; 
v___x_2577_ = ((size_t)5ULL);
v___x_2578_ = lean_unsigned_to_nat(0u);
v___x_2579_ = lean_unsigned_to_nat(32u);
v___x_2580_ = lean_mk_empty_array_with_capacity(v___x_2579_);
v___x_2581_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1_spec__2___closed__3, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1_spec__2___closed__3_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1_spec__2___closed__3);
v___x_2582_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_2582_, 0, v___x_2581_);
lean_ctor_set(v___x_2582_, 1, v___x_2580_);
lean_ctor_set(v___x_2582_, 2, v___x_2578_);
lean_ctor_set(v___x_2582_, 3, v___x_2578_);
lean_ctor_set_usize(v___x_2582_, 4, v___x_2577_);
return v___x_2582_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1_spec__2___closed__5(void){
_start:
{
lean_object* v___x_2583_; lean_object* v___x_2584_; lean_object* v___x_2585_; lean_object* v___x_2586_; 
v___x_2583_ = lean_box(1);
v___x_2584_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1_spec__2___closed__4, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1_spec__2___closed__4_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1_spec__2___closed__4);
v___x_2585_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1_spec__2___closed__1, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1_spec__2___closed__1_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1_spec__2___closed__1);
v___x_2586_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2586_, 0, v___x_2585_);
lean_ctor_set(v___x_2586_, 1, v___x_2584_);
lean_ctor_set(v___x_2586_, 2, v___x_2583_);
return v___x_2586_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1_spec__2(lean_object* v_msgData_2587_, lean_object* v___y_2588_, lean_object* v___y_2589_){
_start:
{
lean_object* v___x_2591_; lean_object* v_toCold_2592_; lean_object* v_env_2593_; lean_object* v_options_2594_; uint8_t v___x_2595_; lean_object* v_env_2596_; lean_object* v___x_2597_; lean_object* v___x_2598_; lean_object* v___x_2599_; lean_object* v___x_2600_; lean_object* v___x_2601_; 
v___x_2591_ = lean_st_ref_get(v___y_2589_);
v_toCold_2592_ = lean_ctor_get(v___y_2588_, 0);
v_env_2593_ = lean_ctor_get(v___x_2591_, 0);
lean_inc_ref(v_env_2593_);
lean_dec(v___x_2591_);
v_options_2594_ = lean_ctor_get(v_toCold_2592_, 2);
v___x_2595_ = 0;
v_env_2596_ = l_Lean_Environment_setRecordingDeps(v_env_2593_, v___x_2595_);
v___x_2597_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1_spec__2___closed__2, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1_spec__2___closed__2_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1_spec__2___closed__2);
v___x_2598_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1_spec__2___closed__5, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1_spec__2___closed__5_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1_spec__2___closed__5);
lean_inc_ref(v_options_2594_);
v___x_2599_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_2599_, 0, v_env_2596_);
lean_ctor_set(v___x_2599_, 1, v___x_2597_);
lean_ctor_set(v___x_2599_, 2, v___x_2598_);
lean_ctor_set(v___x_2599_, 3, v_options_2594_);
v___x_2600_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_2600_, 0, v___x_2599_);
lean_ctor_set(v___x_2600_, 1, v_msgData_2587_);
v___x_2601_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2601_, 0, v___x_2600_);
return v___x_2601_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1_spec__2___boxed(lean_object* v_msgData_2602_, lean_object* v___y_2603_, lean_object* v___y_2604_, lean_object* v___y_2605_){
_start:
{
lean_object* v_res_2606_; 
v_res_2606_ = l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1_spec__2(v_msgData_2602_, v___y_2603_, v___y_2604_);
lean_dec(v___y_2604_);
lean_dec_ref(v___y_2603_);
return v_res_2606_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1___redArg(lean_object* v_msg_2607_, lean_object* v___y_2608_, lean_object* v___y_2609_){
_start:
{
lean_object* v_ref_2611_; lean_object* v___x_2612_; lean_object* v_a_2613_; lean_object* v___x_2615_; uint8_t v_isShared_2616_; uint8_t v_isSharedCheck_2621_; 
v_ref_2611_ = lean_ctor_get(v___y_2608_, 2);
v___x_2612_ = l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1_spec__2(v_msg_2607_, v___y_2608_, v___y_2609_);
v_a_2613_ = lean_ctor_get(v___x_2612_, 0);
v_isSharedCheck_2621_ = !lean_is_exclusive(v___x_2612_);
if (v_isSharedCheck_2621_ == 0)
{
v___x_2615_ = v___x_2612_;
v_isShared_2616_ = v_isSharedCheck_2621_;
goto v_resetjp_2614_;
}
else
{
lean_inc(v_a_2613_);
lean_dec(v___x_2612_);
v___x_2615_ = lean_box(0);
v_isShared_2616_ = v_isSharedCheck_2621_;
goto v_resetjp_2614_;
}
v_resetjp_2614_:
{
lean_object* v___x_2617_; lean_object* v___x_2619_; 
lean_inc(v_ref_2611_);
v___x_2617_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2617_, 0, v_ref_2611_);
lean_ctor_set(v___x_2617_, 1, v_a_2613_);
if (v_isShared_2616_ == 0)
{
lean_ctor_set_tag(v___x_2615_, 1);
lean_ctor_set(v___x_2615_, 0, v___x_2617_);
v___x_2619_ = v___x_2615_;
goto v_reusejp_2618_;
}
else
{
lean_object* v_reuseFailAlloc_2620_; 
v_reuseFailAlloc_2620_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2620_, 0, v___x_2617_);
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
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1___redArg___boxed(lean_object* v_msg_2622_, lean_object* v___y_2623_, lean_object* v___y_2624_, lean_object* v___y_2625_){
_start:
{
lean_object* v_res_2626_; 
v_res_2626_ = l_Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1___redArg(v_msg_2622_, v___y_2623_, v___y_2624_);
lean_dec(v___y_2624_);
lean_dec_ref(v___y_2623_);
return v_res_2626_;
}
}
LEAN_EXPORT lean_object* l_Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0___redArg(lean_object* v_x_2627_, lean_object* v___y_2628_, lean_object* v___y_2629_){
_start:
{
if (lean_obj_tag(v_x_2627_) == 0)
{
lean_object* v_a_2631_; lean_object* v___x_2632_; lean_object* v___x_2633_; 
v_a_2631_ = lean_ctor_get(v_x_2627_, 0);
lean_inc(v_a_2631_);
lean_dec_ref_known(v_x_2627_, 1);
v___x_2632_ = l_Lean_stringToMessageData(v_a_2631_);
v___x_2633_ = l_Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1___redArg(v___x_2632_, v___y_2628_, v___y_2629_);
return v___x_2633_;
}
else
{
lean_object* v_a_2634_; lean_object* v___x_2636_; uint8_t v_isShared_2637_; uint8_t v_isSharedCheck_2641_; 
v_a_2634_ = lean_ctor_get(v_x_2627_, 0);
v_isSharedCheck_2641_ = !lean_is_exclusive(v_x_2627_);
if (v_isSharedCheck_2641_ == 0)
{
v___x_2636_ = v_x_2627_;
v_isShared_2637_ = v_isSharedCheck_2641_;
goto v_resetjp_2635_;
}
else
{
lean_inc(v_a_2634_);
lean_dec(v_x_2627_);
v___x_2636_ = lean_box(0);
v_isShared_2637_ = v_isSharedCheck_2641_;
goto v_resetjp_2635_;
}
v_resetjp_2635_:
{
lean_object* v___x_2639_; 
if (v_isShared_2637_ == 0)
{
lean_ctor_set_tag(v___x_2636_, 0);
v___x_2639_ = v___x_2636_;
goto v_reusejp_2638_;
}
else
{
lean_object* v_reuseFailAlloc_2640_; 
v_reuseFailAlloc_2640_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2640_, 0, v_a_2634_);
v___x_2639_ = v_reuseFailAlloc_2640_;
goto v_reusejp_2638_;
}
v_reusejp_2638_:
{
return v___x_2639_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0___redArg___boxed(lean_object* v_x_2642_, lean_object* v___y_2643_, lean_object* v___y_2644_, lean_object* v___y_2645_){
_start:
{
lean_object* v_res_2646_; 
v_res_2646_ = l_Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0___redArg(v_x_2642_, v___y_2643_, v___y_2644_);
lean_dec(v___y_2644_);
lean_dec_ref(v___y_2643_);
return v_res_2646_;
}
}
static lean_object* _init_l_Lean_Elab_throwAbortCommand___at___00__private_Lean_MonadEnv_0__Lean_throwCompileError___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__1_spec__4___redArg___closed__0(void){
_start:
{
lean_object* v___x_2647_; lean_object* v___x_2648_; lean_object* v___x_2649_; 
v___x_2647_ = lean_box(0);
v___x_2648_ = l_Lean_Elab_abortCommandExceptionId;
v___x_2649_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2649_, 0, v___x_2648_);
lean_ctor_set(v___x_2649_, 1, v___x_2647_);
return v___x_2649_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_throwAbortCommand___at___00__private_Lean_MonadEnv_0__Lean_throwCompileError___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__1_spec__4___redArg(){
_start:
{
lean_object* v___x_2651_; lean_object* v___x_2652_; 
v___x_2651_ = lean_obj_once(&l_Lean_Elab_throwAbortCommand___at___00__private_Lean_MonadEnv_0__Lean_throwCompileError___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__1_spec__4___redArg___closed__0, &l_Lean_Elab_throwAbortCommand___at___00__private_Lean_MonadEnv_0__Lean_throwCompileError___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__1_spec__4___redArg___closed__0_once, _init_l_Lean_Elab_throwAbortCommand___at___00__private_Lean_MonadEnv_0__Lean_throwCompileError___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__1_spec__4___redArg___closed__0);
v___x_2652_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2652_, 0, v___x_2651_);
return v___x_2652_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_throwAbortCommand___at___00__private_Lean_MonadEnv_0__Lean_throwCompileError___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__1_spec__4___redArg___boxed(lean_object* v___y_2653_){
_start:
{
lean_object* v_res_2654_; 
v_res_2654_ = l_Lean_Elab_throwAbortCommand___at___00__private_Lean_MonadEnv_0__Lean_throwCompileError___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__1_spec__4___redArg();
return v_res_2654_;
}
}
LEAN_EXPORT uint8_t l_Lean_Option_get___at___00__private_Lean_MonadEnv_0__Lean_throwCompileError___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__1_spec__3(lean_object* v_opts_2655_, lean_object* v_opt_2656_){
_start:
{
lean_object* v_name_2657_; lean_object* v_defValue_2658_; lean_object* v_map_2659_; lean_object* v___x_2660_; 
v_name_2657_ = lean_ctor_get(v_opt_2656_, 0);
v_defValue_2658_ = lean_ctor_get(v_opt_2656_, 1);
v_map_2659_ = lean_ctor_get(v_opts_2655_, 0);
v___x_2660_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_2659_, v_name_2657_);
if (lean_obj_tag(v___x_2660_) == 0)
{
uint8_t v___x_2661_; 
v___x_2661_ = lean_unbox(v_defValue_2658_);
return v___x_2661_;
}
else
{
lean_object* v_val_2662_; 
v_val_2662_ = lean_ctor_get(v___x_2660_, 0);
lean_inc(v_val_2662_);
lean_dec_ref_known(v___x_2660_, 1);
if (lean_obj_tag(v_val_2662_) == 1)
{
uint8_t v_v_2663_; 
v_v_2663_ = lean_ctor_get_uint8(v_val_2662_, 0);
lean_dec_ref_known(v_val_2662_, 0);
return v_v_2663_;
}
else
{
uint8_t v___x_2664_; 
lean_dec(v_val_2662_);
v___x_2664_ = lean_unbox(v_defValue_2658_);
return v___x_2664_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00__private_Lean_MonadEnv_0__Lean_throwCompileError___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__1_spec__3___boxed(lean_object* v_opts_2665_, lean_object* v_opt_2666_){
_start:
{
uint8_t v_res_2667_; lean_object* v_r_2668_; 
v_res_2667_ = l_Lean_Option_get___at___00__private_Lean_MonadEnv_0__Lean_throwCompileError___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__1_spec__3(v_opts_2665_, v_opt_2666_);
lean_dec_ref(v_opt_2666_);
lean_dec_ref(v_opts_2665_);
v_r_2668_ = lean_box(v_res_2667_);
return v_r_2668_;
}
}
static lean_object* _init_l___private_Lean_MonadEnv_0__Lean_throwCompileError___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__1___redArg___closed__1(void){
_start:
{
lean_object* v___x_2670_; lean_object* v___x_2671_; 
v___x_2670_ = ((lean_object*)(l___private_Lean_MonadEnv_0__Lean_throwCompileError___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__1___redArg___closed__0));
v___x_2671_ = l_Lean_stringToMessageData(v___x_2670_);
return v___x_2671_;
}
}
static lean_object* _init_l___private_Lean_MonadEnv_0__Lean_throwCompileError___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__1___redArg___closed__3(void){
_start:
{
lean_object* v___x_2673_; lean_object* v___x_2674_; 
v___x_2673_ = ((lean_object*)(l___private_Lean_MonadEnv_0__Lean_throwCompileError___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__1___redArg___closed__2));
v___x_2674_ = l_Lean_stringToMessageData(v___x_2673_);
return v___x_2674_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_MonadEnv_0__Lean_throwCompileError___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__1___redArg(lean_object* v_constName_2675_, lean_object* v___y_2676_, lean_object* v___y_2677_){
_start:
{
lean_object* v___x_2679_; lean_object* v___x_2680_; uint8_t v___x_2681_; 
v___x_2679_ = l_Lean_Core_instMonadOptionsCoreM_checkedOptions(v___y_2676_);
v___x_2680_ = l_Lean_meta_restrict;
v___x_2681_ = l_Lean_Option_get___at___00__private_Lean_MonadEnv_0__Lean_throwCompileError___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__1_spec__3(v___x_2679_, v___x_2680_);
lean_dec_ref(v___x_2679_);
if (v___x_2681_ == 0)
{
lean_object* v___x_2682_; 
lean_dec(v_constName_2675_);
v___x_2682_ = l_Lean_Elab_throwAbortCommand___at___00__private_Lean_MonadEnv_0__Lean_throwCompileError___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__1_spec__4___redArg();
return v___x_2682_;
}
else
{
lean_object* v___x_2683_; uint8_t v___x_2684_; lean_object* v___x_2685_; lean_object* v___x_2686_; lean_object* v___x_2687_; lean_object* v___x_2688_; lean_object* v___x_2689_; lean_object* v_a_2690_; lean_object* v___x_2692_; uint8_t v_isShared_2693_; uint8_t v_isSharedCheck_2697_; 
v___x_2683_ = lean_obj_once(&l___private_Lean_MonadEnv_0__Lean_throwCompileError___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__1___redArg___closed__1, &l___private_Lean_MonadEnv_0__Lean_throwCompileError___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__1___redArg___closed__1_once, _init_l___private_Lean_MonadEnv_0__Lean_throwCompileError___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__1___redArg___closed__1);
v___x_2684_ = 0;
v___x_2685_ = l_Lean_MessageData_ofConstName(v_constName_2675_, v___x_2684_);
v___x_2686_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2686_, 0, v___x_2683_);
lean_ctor_set(v___x_2686_, 1, v___x_2685_);
v___x_2687_ = lean_obj_once(&l___private_Lean_MonadEnv_0__Lean_throwCompileError___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__1___redArg___closed__3, &l___private_Lean_MonadEnv_0__Lean_throwCompileError___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__1___redArg___closed__3_once, _init_l___private_Lean_MonadEnv_0__Lean_throwCompileError___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__1___redArg___closed__3);
v___x_2688_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2688_, 0, v___x_2686_);
lean_ctor_set(v___x_2688_, 1, v___x_2687_);
v___x_2689_ = l_Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1___redArg(v___x_2688_, v___y_2676_, v___y_2677_);
v_a_2690_ = lean_ctor_get(v___x_2689_, 0);
v_isSharedCheck_2697_ = !lean_is_exclusive(v___x_2689_);
if (v_isSharedCheck_2697_ == 0)
{
v___x_2692_ = v___x_2689_;
v_isShared_2693_ = v_isSharedCheck_2697_;
goto v_resetjp_2691_;
}
else
{
lean_inc(v_a_2690_);
lean_dec(v___x_2689_);
v___x_2692_ = lean_box(0);
v_isShared_2693_ = v_isSharedCheck_2697_;
goto v_resetjp_2691_;
}
v_resetjp_2691_:
{
lean_object* v___x_2695_; 
if (v_isShared_2693_ == 0)
{
v___x_2695_ = v___x_2692_;
goto v_reusejp_2694_;
}
else
{
lean_object* v_reuseFailAlloc_2696_; 
v_reuseFailAlloc_2696_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2696_, 0, v_a_2690_);
v___x_2695_ = v_reuseFailAlloc_2696_;
goto v_reusejp_2694_;
}
v_reusejp_2694_:
{
return v___x_2695_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_MonadEnv_0__Lean_throwCompileError___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__1___redArg___boxed(lean_object* v_constName_2698_, lean_object* v___y_2699_, lean_object* v___y_2700_, lean_object* v___y_2701_){
_start:
{
lean_object* v_res_2702_; 
v_res_2702_ = l___private_Lean_MonadEnv_0__Lean_throwCompileError___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__1___redArg(v_constName_2698_, v___y_2699_, v___y_2700_);
lean_dec(v___y_2700_);
lean_dec_ref(v___y_2699_);
return v_res_2702_;
}
}
LEAN_EXPORT lean_object* l_Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0___redArg(lean_object* v_constName_2703_, uint8_t v_checkMeta_2704_, lean_object* v___y_2705_, lean_object* v___y_2706_){
_start:
{
lean_object* v___x_2708_; lean_object* v_env_2709_; uint8_t v___x_2710_; 
v___x_2708_ = lean_st_ref_get(v___y_2706_);
v_env_2709_ = lean_ctor_get(v___x_2708_, 0);
lean_inc_ref(v_env_2709_);
lean_dec(v___x_2708_);
lean_inc(v_constName_2703_);
v___x_2710_ = lean_has_compile_error(v_env_2709_, v_constName_2703_);
if (v___x_2710_ == 0)
{
lean_object* v___x_2711_; lean_object* v_env_2712_; lean_object* v___x_2713_; lean_object* v___x_2714_; lean_object* v___x_2715_; 
v___x_2711_ = lean_st_ref_get(v___y_2706_);
v_env_2712_ = lean_ctor_get(v___x_2711_, 0);
lean_inc_ref(v_env_2712_);
lean_dec(v___x_2711_);
v___x_2713_ = l_Lean_Core_instMonadOptionsCoreM_checkedOptions(v___y_2705_);
v___x_2714_ = l_Lean_Environment_evalConst___redArg(v_env_2712_, v___x_2713_, v_constName_2703_, v_checkMeta_2704_);
lean_dec(v_constName_2703_);
lean_dec_ref(v___x_2713_);
lean_dec_ref(v_env_2712_);
v___x_2715_ = l_Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0___redArg(v___x_2714_, v___y_2705_, v___y_2706_);
return v___x_2715_;
}
else
{
lean_object* v___x_2716_; 
lean_inc(v_constName_2703_);
v___x_2716_ = l___private_Lean_MonadEnv_0__Lean_throwCompileError___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__1___redArg(v_constName_2703_, v___y_2705_, v___y_2706_);
if (lean_obj_tag(v___x_2716_) == 0)
{
lean_object* v___x_2717_; lean_object* v_env_2718_; lean_object* v___x_2719_; lean_object* v___x_2720_; lean_object* v___x_2721_; 
lean_dec_ref_known(v___x_2716_, 1);
v___x_2717_ = lean_st_ref_get(v___y_2706_);
v_env_2718_ = lean_ctor_get(v___x_2717_, 0);
lean_inc_ref(v_env_2718_);
lean_dec(v___x_2717_);
v___x_2719_ = l_Lean_Core_instMonadOptionsCoreM_checkedOptions(v___y_2705_);
v___x_2720_ = l_Lean_Environment_evalConst___redArg(v_env_2718_, v___x_2719_, v_constName_2703_, v_checkMeta_2704_);
lean_dec(v_constName_2703_);
lean_dec_ref(v___x_2719_);
lean_dec_ref(v_env_2718_);
v___x_2721_ = l_Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0___redArg(v___x_2720_, v___y_2705_, v___y_2706_);
return v___x_2721_;
}
else
{
lean_object* v_a_2722_; lean_object* v___x_2724_; uint8_t v_isShared_2725_; uint8_t v_isSharedCheck_2729_; 
lean_dec(v_constName_2703_);
v_a_2722_ = lean_ctor_get(v___x_2716_, 0);
v_isSharedCheck_2729_ = !lean_is_exclusive(v___x_2716_);
if (v_isSharedCheck_2729_ == 0)
{
v___x_2724_ = v___x_2716_;
v_isShared_2725_ = v_isSharedCheck_2729_;
goto v_resetjp_2723_;
}
else
{
lean_inc(v_a_2722_);
lean_dec(v___x_2716_);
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
}
LEAN_EXPORT lean_object* l_Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0___redArg___boxed(lean_object* v_constName_2730_, lean_object* v_checkMeta_2731_, lean_object* v___y_2732_, lean_object* v___y_2733_, lean_object* v___y_2734_){
_start:
{
uint8_t v_checkMeta_boxed_2735_; lean_object* v_res_2736_; 
v_checkMeta_boxed_2735_ = lean_unbox(v_checkMeta_2731_);
v_res_2736_ = l_Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0___redArg(v_constName_2730_, v_checkMeta_boxed_2735_, v___y_2732_, v___y_2733_);
lean_dec(v___y_2733_);
lean_dec_ref(v___y_2732_);
return v_res_2736_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe(lean_object* v_type_2737_, lean_object* v_a_2738_, lean_object* v_a_2739_){
_start:
{
lean_object* v___x_2741_; lean_object* v___x_2742_; lean_object* v_env_2743_; lean_object* v___x_2744_; lean_object* v_toEnvExtension_2745_; lean_object* v_asyncMode_2746_; lean_object* v___x_2747_; uint8_t v___x_2748_; lean_object* v___x_2749_; lean_object* v_imported_2750_; lean_object* v_current_2751_; lean_object* v_val_2753_; lean_object* v___x_2773_; 
v___x_2741_ = ((lean_object*)(l_Lean_Doc_instInhabitedMdRendererState_default));
v___x_2742_ = lean_st_ref_get(v_a_2739_);
v_env_2743_ = lean_ctor_get(v___x_2742_, 0);
lean_inc_ref(v_env_2743_);
lean_dec(v___x_2742_);
v___x_2744_ = l_Lean_Doc_docInlineMdExt;
v_toEnvExtension_2745_ = lean_ctor_get(v___x_2744_, 0);
v_asyncMode_2746_ = lean_ctor_get(v_toEnvExtension_2745_, 2);
v___x_2747_ = lean_box(0);
v___x_2748_ = 0;
v___x_2749_ = l_Lean_PersistentEnvExtension_getState___redArg(v___x_2741_, v___x_2744_, v_env_2743_, v_asyncMode_2746_, v___x_2747_, v___x_2748_);
v_imported_2750_ = lean_ctor_get(v___x_2749_, 0);
lean_inc(v_imported_2750_);
v_current_2751_ = lean_ctor_get(v___x_2749_, 1);
lean_inc(v_current_2751_);
lean_dec(v___x_2749_);
v___x_2773_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_current_2751_, v_type_2737_);
lean_dec(v_current_2751_);
if (lean_obj_tag(v___x_2773_) == 0)
{
lean_object* v___x_2774_; 
v___x_2774_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_imported_2750_, v_type_2737_);
lean_dec(v_imported_2750_);
if (lean_obj_tag(v___x_2774_) == 0)
{
lean_object* v___x_2775_; lean_object* v___x_2776_; lean_object* v___x_2777_; lean_object* v___x_2778_; 
v___x_2775_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_builtinInlineMdRenderers;
v___x_2776_ = lean_st_ref_get(v___x_2775_);
v___x_2777_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v___x_2776_, v_type_2737_);
lean_dec(v___x_2776_);
v___x_2778_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2778_, 0, v___x_2777_);
return v___x_2778_;
}
else
{
lean_object* v_val_2779_; 
v_val_2779_ = lean_ctor_get(v___x_2774_, 0);
lean_inc(v_val_2779_);
lean_dec_ref_known(v___x_2774_, 1);
v_val_2753_ = v_val_2779_;
goto v___jp_2752_;
}
}
else
{
lean_object* v_val_2780_; 
lean_dec(v_imported_2750_);
v_val_2780_ = lean_ctor_get(v___x_2773_, 0);
lean_inc(v_val_2780_);
lean_dec_ref_known(v___x_2773_, 1);
v_val_2753_ = v_val_2780_;
goto v___jp_2752_;
}
v___jp_2752_:
{
uint8_t v___x_2754_; lean_object* v___x_2755_; 
v___x_2754_ = 1;
v___x_2755_ = l_Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0___redArg(v_val_2753_, v___x_2754_, v_a_2738_, v_a_2739_);
if (lean_obj_tag(v___x_2755_) == 0)
{
lean_object* v_a_2756_; lean_object* v___x_2758_; uint8_t v_isShared_2759_; uint8_t v_isSharedCheck_2764_; 
v_a_2756_ = lean_ctor_get(v___x_2755_, 0);
v_isSharedCheck_2764_ = !lean_is_exclusive(v___x_2755_);
if (v_isSharedCheck_2764_ == 0)
{
v___x_2758_ = v___x_2755_;
v_isShared_2759_ = v_isSharedCheck_2764_;
goto v_resetjp_2757_;
}
else
{
lean_inc(v_a_2756_);
lean_dec(v___x_2755_);
v___x_2758_ = lean_box(0);
v_isShared_2759_ = v_isSharedCheck_2764_;
goto v_resetjp_2757_;
}
v_resetjp_2757_:
{
lean_object* v___x_2760_; lean_object* v___x_2762_; 
v___x_2760_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2760_, 0, v_a_2756_);
if (v_isShared_2759_ == 0)
{
lean_ctor_set(v___x_2758_, 0, v___x_2760_);
v___x_2762_ = v___x_2758_;
goto v_reusejp_2761_;
}
else
{
lean_object* v_reuseFailAlloc_2763_; 
v_reuseFailAlloc_2763_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2763_, 0, v___x_2760_);
v___x_2762_ = v_reuseFailAlloc_2763_;
goto v_reusejp_2761_;
}
v_reusejp_2761_:
{
return v___x_2762_;
}
}
}
else
{
lean_object* v_a_2765_; lean_object* v___x_2767_; uint8_t v_isShared_2768_; uint8_t v_isSharedCheck_2772_; 
v_a_2765_ = lean_ctor_get(v___x_2755_, 0);
v_isSharedCheck_2772_ = !lean_is_exclusive(v___x_2755_);
if (v_isSharedCheck_2772_ == 0)
{
v___x_2767_ = v___x_2755_;
v_isShared_2768_ = v_isSharedCheck_2772_;
goto v_resetjp_2766_;
}
else
{
lean_inc(v_a_2765_);
lean_dec(v___x_2755_);
v___x_2767_ = lean_box(0);
v_isShared_2768_ = v_isSharedCheck_2772_;
goto v_resetjp_2766_;
}
v_resetjp_2766_:
{
lean_object* v___x_2770_; 
if (v_isShared_2768_ == 0)
{
v___x_2770_ = v___x_2767_;
goto v_reusejp_2769_;
}
else
{
lean_object* v_reuseFailAlloc_2771_; 
v_reuseFailAlloc_2771_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2771_, 0, v_a_2765_);
v___x_2770_ = v_reuseFailAlloc_2771_;
goto v_reusejp_2769_;
}
v_reusejp_2769_:
{
return v___x_2770_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe___boxed(lean_object* v_type_2781_, lean_object* v_a_2782_, lean_object* v_a_2783_, lean_object* v_a_2784_){
_start:
{
lean_object* v_res_2785_; 
v_res_2785_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe(v_type_2781_, v_a_2782_, v_a_2783_);
lean_dec(v_a_2783_);
lean_dec_ref(v_a_2782_);
lean_dec(v_type_2781_);
return v_res_2785_;
}
}
LEAN_EXPORT lean_object* l_Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0(lean_object* v_00_u03b1_2786_, lean_object* v_constName_2787_, uint8_t v_checkMeta_2788_, lean_object* v___y_2789_, lean_object* v___y_2790_){
_start:
{
lean_object* v___x_2792_; 
v___x_2792_ = l_Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0___redArg(v_constName_2787_, v_checkMeta_2788_, v___y_2789_, v___y_2790_);
return v___x_2792_;
}
}
LEAN_EXPORT lean_object* l_Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0___boxed(lean_object* v_00_u03b1_2793_, lean_object* v_constName_2794_, lean_object* v_checkMeta_2795_, lean_object* v___y_2796_, lean_object* v___y_2797_, lean_object* v___y_2798_){
_start:
{
uint8_t v_checkMeta_boxed_2799_; lean_object* v_res_2800_; 
v_checkMeta_boxed_2799_ = lean_unbox(v_checkMeta_2795_);
v_res_2800_ = l_Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0(v_00_u03b1_2793_, v_constName_2794_, v_checkMeta_boxed_2799_, v___y_2796_, v___y_2797_);
lean_dec(v___y_2797_);
lean_dec_ref(v___y_2796_);
return v_res_2800_;
}
}
LEAN_EXPORT lean_object* l_Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0(lean_object* v_00_u03b1_2801_, lean_object* v_x_2802_, lean_object* v___y_2803_, lean_object* v___y_2804_){
_start:
{
lean_object* v___x_2806_; 
v___x_2806_ = l_Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0___redArg(v_x_2802_, v___y_2803_, v___y_2804_);
return v___x_2806_;
}
}
LEAN_EXPORT lean_object* l_Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0___boxed(lean_object* v_00_u03b1_2807_, lean_object* v_x_2808_, lean_object* v___y_2809_, lean_object* v___y_2810_, lean_object* v___y_2811_){
_start:
{
lean_object* v_res_2812_; 
v_res_2812_ = l_Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0(v_00_u03b1_2807_, v_x_2808_, v___y_2809_, v___y_2810_);
lean_dec(v___y_2810_);
lean_dec_ref(v___y_2809_);
return v_res_2812_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_throwAbortCommand___at___00__private_Lean_MonadEnv_0__Lean_throwCompileError___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__1_spec__4(lean_object* v_00_u03b1_2813_, lean_object* v___y_2814_, lean_object* v___y_2815_){
_start:
{
lean_object* v___x_2817_; 
v___x_2817_ = l_Lean_Elab_throwAbortCommand___at___00__private_Lean_MonadEnv_0__Lean_throwCompileError___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__1_spec__4___redArg();
return v___x_2817_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_throwAbortCommand___at___00__private_Lean_MonadEnv_0__Lean_throwCompileError___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__1_spec__4___boxed(lean_object* v_00_u03b1_2818_, lean_object* v___y_2819_, lean_object* v___y_2820_, lean_object* v___y_2821_){
_start:
{
lean_object* v_res_2822_; 
v_res_2822_ = l_Lean_Elab_throwAbortCommand___at___00__private_Lean_MonadEnv_0__Lean_throwCompileError___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__1_spec__4(v_00_u03b1_2818_, v___y_2819_, v___y_2820_);
lean_dec(v___y_2820_);
lean_dec_ref(v___y_2819_);
return v_res_2822_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_MonadEnv_0__Lean_throwCompileError___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__1(lean_object* v_00_u03b1_2823_, lean_object* v_constName_2824_, lean_object* v___y_2825_, lean_object* v___y_2826_){
_start:
{
lean_object* v___x_2828_; 
v___x_2828_ = l___private_Lean_MonadEnv_0__Lean_throwCompileError___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__1___redArg(v_constName_2824_, v___y_2825_, v___y_2826_);
return v___x_2828_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_MonadEnv_0__Lean_throwCompileError___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__1___boxed(lean_object* v_00_u03b1_2829_, lean_object* v_constName_2830_, lean_object* v___y_2831_, lean_object* v___y_2832_, lean_object* v___y_2833_){
_start:
{
lean_object* v_res_2834_; 
v_res_2834_ = l___private_Lean_MonadEnv_0__Lean_throwCompileError___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__1(v_00_u03b1_2829_, v_constName_2830_, v___y_2831_, v___y_2832_);
lean_dec(v___y_2832_);
lean_dec_ref(v___y_2831_);
return v_res_2834_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1(lean_object* v_00_u03b1_2835_, lean_object* v_msg_2836_, lean_object* v___y_2837_, lean_object* v___y_2838_){
_start:
{
lean_object* v___x_2840_; 
v___x_2840_ = l_Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1___redArg(v_msg_2836_, v___y_2837_, v___y_2838_);
return v___x_2840_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1___boxed(lean_object* v_00_u03b1_2841_, lean_object* v_msg_2842_, lean_object* v___y_2843_, lean_object* v___y_2844_, lean_object* v___y_2845_){
_start:
{
lean_object* v_res_2846_; 
v_res_2846_ = l_Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1(v_00_u03b1_2841_, v_msg_2842_, v___y_2843_, v___y_2844_);
lean_dec(v___y_2844_);
lean_dec_ref(v___y_2843_);
return v_res_2846_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockRendererForUnsafe(lean_object* v_typeName_2847_, lean_object* v_a_2848_, lean_object* v_a_2849_){
_start:
{
lean_object* v___x_2851_; lean_object* v___x_2852_; lean_object* v_env_2853_; lean_object* v___x_2854_; lean_object* v_toEnvExtension_2855_; lean_object* v_asyncMode_2856_; lean_object* v___x_2857_; uint8_t v___x_2858_; lean_object* v___x_2859_; lean_object* v_imported_2860_; lean_object* v_current_2861_; lean_object* v_val_2863_; lean_object* v___x_2883_; 
v___x_2851_ = ((lean_object*)(l_Lean_Doc_instInhabitedMdRendererState_default));
v___x_2852_ = lean_st_ref_get(v_a_2849_);
v_env_2853_ = lean_ctor_get(v___x_2852_, 0);
lean_inc_ref(v_env_2853_);
lean_dec(v___x_2852_);
v___x_2854_ = l_Lean_Doc_docBlockMdExt;
v_toEnvExtension_2855_ = lean_ctor_get(v___x_2854_, 0);
v_asyncMode_2856_ = lean_ctor_get(v_toEnvExtension_2855_, 2);
v___x_2857_ = lean_box(0);
v___x_2858_ = 0;
v___x_2859_ = l_Lean_PersistentEnvExtension_getState___redArg(v___x_2851_, v___x_2854_, v_env_2853_, v_asyncMode_2856_, v___x_2857_, v___x_2858_);
v_imported_2860_ = lean_ctor_get(v___x_2859_, 0);
lean_inc(v_imported_2860_);
v_current_2861_ = lean_ctor_get(v___x_2859_, 1);
lean_inc(v_current_2861_);
lean_dec(v___x_2859_);
v___x_2883_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_current_2861_, v_typeName_2847_);
lean_dec(v_current_2861_);
if (lean_obj_tag(v___x_2883_) == 0)
{
lean_object* v___x_2884_; 
v___x_2884_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_imported_2860_, v_typeName_2847_);
lean_dec(v_imported_2860_);
if (lean_obj_tag(v___x_2884_) == 0)
{
lean_object* v___x_2885_; lean_object* v___x_2886_; lean_object* v___x_2887_; lean_object* v___x_2888_; 
v___x_2885_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_builtinBlockMdRenderers;
v___x_2886_ = lean_st_ref_get(v___x_2885_);
v___x_2887_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v___x_2886_, v_typeName_2847_);
lean_dec(v___x_2886_);
v___x_2888_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2888_, 0, v___x_2887_);
return v___x_2888_;
}
else
{
lean_object* v_val_2889_; 
v_val_2889_ = lean_ctor_get(v___x_2884_, 0);
lean_inc(v_val_2889_);
lean_dec_ref_known(v___x_2884_, 1);
v_val_2863_ = v_val_2889_;
goto v___jp_2862_;
}
}
else
{
lean_object* v_val_2890_; 
lean_dec(v_imported_2860_);
v_val_2890_ = lean_ctor_get(v___x_2883_, 0);
lean_inc(v_val_2890_);
lean_dec_ref_known(v___x_2883_, 1);
v_val_2863_ = v_val_2890_;
goto v___jp_2862_;
}
v___jp_2862_:
{
uint8_t v___x_2864_; lean_object* v___x_2865_; 
v___x_2864_ = 1;
v___x_2865_ = l_Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0___redArg(v_val_2863_, v___x_2864_, v_a_2848_, v_a_2849_);
if (lean_obj_tag(v___x_2865_) == 0)
{
lean_object* v_a_2866_; lean_object* v___x_2868_; uint8_t v_isShared_2869_; uint8_t v_isSharedCheck_2874_; 
v_a_2866_ = lean_ctor_get(v___x_2865_, 0);
v_isSharedCheck_2874_ = !lean_is_exclusive(v___x_2865_);
if (v_isSharedCheck_2874_ == 0)
{
v___x_2868_ = v___x_2865_;
v_isShared_2869_ = v_isSharedCheck_2874_;
goto v_resetjp_2867_;
}
else
{
lean_inc(v_a_2866_);
lean_dec(v___x_2865_);
v___x_2868_ = lean_box(0);
v_isShared_2869_ = v_isSharedCheck_2874_;
goto v_resetjp_2867_;
}
v_resetjp_2867_:
{
lean_object* v___x_2870_; lean_object* v___x_2872_; 
v___x_2870_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2870_, 0, v_a_2866_);
if (v_isShared_2869_ == 0)
{
lean_ctor_set(v___x_2868_, 0, v___x_2870_);
v___x_2872_ = v___x_2868_;
goto v_reusejp_2871_;
}
else
{
lean_object* v_reuseFailAlloc_2873_; 
v_reuseFailAlloc_2873_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2873_, 0, v___x_2870_);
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
lean_object* v_a_2875_; lean_object* v___x_2877_; uint8_t v_isShared_2878_; uint8_t v_isSharedCheck_2882_; 
v_a_2875_ = lean_ctor_get(v___x_2865_, 0);
v_isSharedCheck_2882_ = !lean_is_exclusive(v___x_2865_);
if (v_isSharedCheck_2882_ == 0)
{
v___x_2877_ = v___x_2865_;
v_isShared_2878_ = v_isSharedCheck_2882_;
goto v_resetjp_2876_;
}
else
{
lean_inc(v_a_2875_);
lean_dec(v___x_2865_);
v___x_2877_ = lean_box(0);
v_isShared_2878_ = v_isSharedCheck_2882_;
goto v_resetjp_2876_;
}
v_resetjp_2876_:
{
lean_object* v___x_2880_; 
if (v_isShared_2878_ == 0)
{
v___x_2880_ = v___x_2877_;
goto v_reusejp_2879_;
}
else
{
lean_object* v_reuseFailAlloc_2881_; 
v_reuseFailAlloc_2881_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2881_, 0, v_a_2875_);
v___x_2880_ = v_reuseFailAlloc_2881_;
goto v_reusejp_2879_;
}
v_reusejp_2879_:
{
return v___x_2880_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockRendererForUnsafe___boxed(lean_object* v_typeName_2891_, lean_object* v_a_2892_, lean_object* v_a_2893_, lean_object* v_a_2894_){
_start:
{
lean_object* v_res_2895_; 
v_res_2895_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_blockRendererForUnsafe(v_typeName_2891_, v_a_2892_, v_a_2893_);
lean_dec(v_a_2893_);
lean_dec_ref(v_a_2892_);
lean_dec(v_typeName_2891_);
return v_res_2895_;
}
}
static lean_object* _init_l_Lean_Doc_mdRendererHeartbeats(void){
_start:
{
lean_object* v___x_2896_; 
v___x_2896_ = lean_unsigned_to_nat(200000u);
return v___x_2896_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_withMdRendererBudget___redArg(lean_object* v_x_2897_, lean_object* v_a_2898_, lean_object* v_a_2899_, lean_object* v_a_2900_){
_start:
{
lean_object* v___x_2902_; lean_object* v_toCold_2903_; lean_object* v_currRecDepth_2904_; lean_object* v_ref_2905_; uint16_t v_optionFlags_2906_; uint8_t v_suppressElabErrors_2907_; uint8_t v_checkDeprecated_2908_; uint8_t v_isRecordingDeps_2909_; lean_object* v_fileName_2910_; lean_object* v_fileMap_2911_; lean_object* v_options_2912_; lean_object* v_maxRecDepth_2913_; lean_object* v_currNamespace_2914_; lean_object* v_openDecls_2915_; lean_object* v_quotContext_2916_; lean_object* v_currMacroScope_2917_; lean_object* v_cancelTk_x3f_2918_; lean_object* v_inheritedTraceOptions_2919_; lean_object* v___x_2920_; lean_object* v___x_2921_; lean_object* v___x_2922_; lean_object* v___x_2923_; 
v___x_2902_ = lean_io_get_num_heartbeats();
v_toCold_2903_ = lean_ctor_get(v_a_2899_, 0);
v_currRecDepth_2904_ = lean_ctor_get(v_a_2899_, 1);
v_ref_2905_ = lean_ctor_get(v_a_2899_, 2);
v_optionFlags_2906_ = lean_ctor_get_uint16(v_a_2899_, sizeof(void*)*3);
v_suppressElabErrors_2907_ = lean_ctor_get_uint8(v_a_2899_, sizeof(void*)*3 + 2);
v_checkDeprecated_2908_ = lean_ctor_get_uint8(v_a_2899_, sizeof(void*)*3 + 3);
v_isRecordingDeps_2909_ = lean_ctor_get_uint8(v_a_2899_, sizeof(void*)*3 + 4);
v_fileName_2910_ = lean_ctor_get(v_toCold_2903_, 0);
v_fileMap_2911_ = lean_ctor_get(v_toCold_2903_, 1);
v_options_2912_ = lean_ctor_get(v_toCold_2903_, 2);
v_maxRecDepth_2913_ = lean_ctor_get(v_toCold_2903_, 3);
v_currNamespace_2914_ = lean_ctor_get(v_toCold_2903_, 4);
v_openDecls_2915_ = lean_ctor_get(v_toCold_2903_, 5);
v_quotContext_2916_ = lean_ctor_get(v_toCold_2903_, 8);
v_currMacroScope_2917_ = lean_ctor_get(v_toCold_2903_, 9);
v_cancelTk_x3f_2918_ = lean_ctor_get(v_toCold_2903_, 10);
v_inheritedTraceOptions_2919_ = lean_ctor_get(v_toCold_2903_, 11);
v___x_2920_ = lean_unsigned_to_nat(200000u);
lean_inc_ref(v_inheritedTraceOptions_2919_);
lean_inc(v_cancelTk_x3f_2918_);
lean_inc(v_currMacroScope_2917_);
lean_inc(v_quotContext_2916_);
lean_inc(v_openDecls_2915_);
lean_inc(v_currNamespace_2914_);
lean_inc(v_maxRecDepth_2913_);
lean_inc_ref(v_options_2912_);
lean_inc_ref(v_fileMap_2911_);
lean_inc_ref(v_fileName_2910_);
v___x_2921_ = lean_alloc_ctor(0, 12, 0);
lean_ctor_set(v___x_2921_, 0, v_fileName_2910_);
lean_ctor_set(v___x_2921_, 1, v_fileMap_2911_);
lean_ctor_set(v___x_2921_, 2, v_options_2912_);
lean_ctor_set(v___x_2921_, 3, v_maxRecDepth_2913_);
lean_ctor_set(v___x_2921_, 4, v_currNamespace_2914_);
lean_ctor_set(v___x_2921_, 5, v_openDecls_2915_);
lean_ctor_set(v___x_2921_, 6, v___x_2902_);
lean_ctor_set(v___x_2921_, 7, v___x_2920_);
lean_ctor_set(v___x_2921_, 8, v_quotContext_2916_);
lean_ctor_set(v___x_2921_, 9, v_currMacroScope_2917_);
lean_ctor_set(v___x_2921_, 10, v_cancelTk_x3f_2918_);
lean_ctor_set(v___x_2921_, 11, v_inheritedTraceOptions_2919_);
lean_inc(v_ref_2905_);
lean_inc(v_currRecDepth_2904_);
v___x_2922_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v___x_2922_, 0, v___x_2921_);
lean_ctor_set(v___x_2922_, 1, v_currRecDepth_2904_);
lean_ctor_set(v___x_2922_, 2, v_ref_2905_);
lean_ctor_set_uint16(v___x_2922_, sizeof(void*)*3, v_optionFlags_2906_);
lean_ctor_set_uint8(v___x_2922_, sizeof(void*)*3 + 2, v_suppressElabErrors_2907_);
lean_ctor_set_uint8(v___x_2922_, sizeof(void*)*3 + 3, v_checkDeprecated_2908_);
lean_ctor_set_uint8(v___x_2922_, sizeof(void*)*3 + 4, v_isRecordingDeps_2909_);
lean_inc(v_a_2900_);
lean_inc(v_a_2898_);
v___x_2923_ = lean_apply_4(v_x_2897_, v_a_2898_, v___x_2922_, v_a_2900_, lean_box(0));
return v___x_2923_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_withMdRendererBudget___redArg___boxed(lean_object* v_x_2924_, lean_object* v_a_2925_, lean_object* v_a_2926_, lean_object* v_a_2927_, lean_object* v_a_2928_){
_start:
{
lean_object* v_res_2929_; 
v_res_2929_ = l_Lean_Doc_withMdRendererBudget___redArg(v_x_2924_, v_a_2925_, v_a_2926_, v_a_2927_);
lean_dec(v_a_2927_);
lean_dec_ref(v_a_2926_);
lean_dec(v_a_2925_);
return v_res_2929_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_withMdRendererBudget(lean_object* v_00_u03b1_2930_, lean_object* v_x_2931_, lean_object* v_a_2932_, lean_object* v_a_2933_, lean_object* v_a_2934_){
_start:
{
lean_object* v___x_2936_; 
v___x_2936_ = l_Lean_Doc_withMdRendererBudget___redArg(v_x_2931_, v_a_2932_, v_a_2933_, v_a_2934_);
return v___x_2936_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_withMdRendererBudget___boxed(lean_object* v_00_u03b1_2937_, lean_object* v_x_2938_, lean_object* v_a_2939_, lean_object* v_a_2940_, lean_object* v_a_2941_, lean_object* v_a_2942_){
_start:
{
lean_object* v_res_2943_; 
v_res_2943_ = l_Lean_Doc_withMdRendererBudget(v_00_u03b1_2937_, v_x_2938_, v_a_2939_, v_a_2940_, v_a_2941_);
lean_dec(v_a_2941_);
lean_dec_ref(v_a_2940_);
lean_dec(v_a_2939_);
return v_res_2943_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_withRendererFallback(lean_object* v_fallback_2944_, lean_object* v_act_2945_, lean_object* v_a_2946_, lean_object* v_a_2947_, lean_object* v_a_2948_){
_start:
{
lean_object* v___x_2950_; lean_object* v___x_2951_; 
v___x_2950_ = lean_st_ref_get(v_a_2946_);
v___x_2951_ = l_Lean_Doc_withMdRendererBudget___redArg(v_act_2945_, v_a_2946_, v_a_2947_, v_a_2948_);
if (lean_obj_tag(v___x_2951_) == 0)
{
lean_dec(v___x_2950_);
lean_dec_ref(v_fallback_2944_);
return v___x_2951_;
}
else
{
lean_object* v_a_2952_; uint8_t v___x_2953_; 
v_a_2952_ = lean_ctor_get(v___x_2951_, 0);
v___x_2953_ = l_Lean_Exception_isInterrupt(v_a_2952_);
if (v___x_2953_ == 0)
{
lean_object* v___x_2954_; lean_object* v___x_2955_; 
lean_dec_ref_known(v___x_2951_, 1);
v___x_2954_ = lean_st_ref_swap(v_a_2946_, v___x_2950_);
lean_dec(v___x_2954_);
lean_inc(v_a_2948_);
lean_inc_ref(v_a_2947_);
lean_inc(v_a_2946_);
v___x_2955_ = lean_apply_4(v_fallback_2944_, v_a_2946_, v_a_2947_, v_a_2948_, lean_box(0));
return v___x_2955_;
}
else
{
lean_dec(v___x_2950_);
lean_dec_ref(v_fallback_2944_);
return v___x_2951_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_withRendererFallback___boxed(lean_object* v_fallback_2956_, lean_object* v_act_2957_, lean_object* v_a_2958_, lean_object* v_a_2959_, lean_object* v_a_2960_, lean_object* v_a_2961_){
_start:
{
lean_object* v_res_2962_; 
v_res_2962_ = l_Lean_Doc_withRendererFallback(v_fallback_2956_, v_act_2957_, v_a_2958_, v_a_2959_, v_a_2960_);
lean_dec(v_a_2960_);
lean_dec_ref(v_a_2959_);
lean_dec(v_a_2958_);
return v_res_2962_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instMarkdownInlineElabInline___lam__0(lean_object* v_____do__lift_2963_, lean_object* v___y_2964_, lean_object* v___y_2965_, lean_object* v___y_2966_){
_start:
{
lean_object* v___x_2968_; lean_object* v___x_2969_; 
v___x_2968_ = l_Lean_Doc_joinInlines(v_____do__lift_2963_);
v___x_2969_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2969_, 0, v___x_2968_);
return v___x_2969_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instMarkdownInlineElabInline___lam__0___boxed(lean_object* v_____do__lift_2970_, lean_object* v___y_2971_, lean_object* v___y_2972_, lean_object* v___y_2973_, lean_object* v___y_2974_){
_start:
{
lean_object* v_res_2975_; 
v_res_2975_ = l_Lean_Doc_instMarkdownInlineElabInline___lam__0(v_____do__lift_2970_, v___y_2971_, v___y_2972_, v___y_2973_);
lean_dec(v___y_2973_);
lean_dec_ref(v___y_2972_);
lean_dec(v___y_2971_);
lean_dec_ref(v_____do__lift_2970_);
return v_res_2975_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instMarkdownInlineElabInline___lam__1(lean_object* v___x_2976_, lean_object* v___x_2977_, lean_object* v___f_2978_, lean_object* v_go_2979_, lean_object* v_container_2980_, lean_object* v_content_2981_, lean_object* v___y_2982_, lean_object* v___y_2983_, lean_object* v___y_2984_){
_start:
{
if (lean_obj_tag(v_container_2980_) == 0)
{
lean_object* v_val_2986_; size_t v_sz_2987_; size_t v___x_2988_; lean_object* v___x_2989_; lean_object* v_fallback_2990_; lean_object* v___x_2991_; lean_object* v___x_2992_; 
v_val_2986_ = lean_ctor_get(v_container_2980_, 0);
lean_inc(v_val_2986_);
lean_dec_ref_known(v_container_2980_, 1);
v_sz_2987_ = lean_array_size(v_content_2981_);
v___x_2988_ = ((size_t)0ULL);
lean_inc_ref(v_content_2981_);
lean_inc_ref(v_go_2979_);
lean_inc_ref(v___x_2976_);
v___x_2989_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_2976_, v_go_2979_, v_sz_2987_, v___x_2988_, v_content_2981_);
lean_inc_ref(v___f_2978_);
v_fallback_2990_ = lean_alloc_closure((void*)(l_ReaderT_bind___boxed), 8, 7);
lean_closure_set(v_fallback_2990_, 0, lean_box(0));
lean_closure_set(v_fallback_2990_, 1, lean_box(0));
lean_closure_set(v_fallback_2990_, 2, v___x_2977_);
lean_closure_set(v_fallback_2990_, 3, lean_box(0));
lean_closure_set(v_fallback_2990_, 4, lean_box(0));
lean_closure_set(v_fallback_2990_, 5, v___x_2989_);
lean_closure_set(v_fallback_2990_, 6, v___f_2978_);
v___x_2991_ = l___private_Init_Dynamic_0__Dynamic_typeNameImpl(v_val_2986_);
v___x_2992_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe(v___x_2991_, v___y_2983_, v___y_2984_);
lean_dec(v___x_2991_);
if (lean_obj_tag(v___x_2992_) == 0)
{
lean_object* v_a_2993_; 
v_a_2993_ = lean_ctor_get(v___x_2992_, 0);
lean_inc(v_a_2993_);
lean_dec_ref_known(v___x_2992_, 1);
if (lean_obj_tag(v_a_2993_) == 0)
{
lean_object* v___x_543__overap_2994_; lean_object* v___x_2995_; 
lean_dec_ref(v_fallback_2990_);
lean_dec(v_val_2986_);
v___x_543__overap_2994_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_2976_, v_go_2979_, v_sz_2987_, v___x_2988_, v_content_2981_);
lean_inc(v___y_2984_);
lean_inc_ref(v___y_2983_);
lean_inc(v___y_2982_);
v___x_2995_ = lean_apply_4(v___x_543__overap_2994_, v___y_2982_, v___y_2983_, v___y_2984_, lean_box(0));
if (lean_obj_tag(v___x_2995_) == 0)
{
lean_object* v_a_2996_; lean_object* v___x_2997_; 
v_a_2996_ = lean_ctor_get(v___x_2995_, 0);
lean_inc(v_a_2996_);
lean_dec_ref_known(v___x_2995_, 1);
lean_inc(v___y_2984_);
lean_inc_ref(v___y_2983_);
lean_inc(v___y_2982_);
v___x_2997_ = lean_apply_5(v___f_2978_, v_a_2996_, v___y_2982_, v___y_2983_, v___y_2984_, lean_box(0));
return v___x_2997_;
}
else
{
lean_object* v_a_2998_; lean_object* v___x_3000_; uint8_t v_isShared_3001_; uint8_t v_isSharedCheck_3005_; 
lean_dec_ref(v___f_2978_);
v_a_2998_ = lean_ctor_get(v___x_2995_, 0);
v_isSharedCheck_3005_ = !lean_is_exclusive(v___x_2995_);
if (v_isSharedCheck_3005_ == 0)
{
v___x_3000_ = v___x_2995_;
v_isShared_3001_ = v_isSharedCheck_3005_;
goto v_resetjp_2999_;
}
else
{
lean_inc(v_a_2998_);
lean_dec(v___x_2995_);
v___x_3000_ = lean_box(0);
v_isShared_3001_ = v_isSharedCheck_3005_;
goto v_resetjp_2999_;
}
v_resetjp_2999_:
{
lean_object* v___x_3003_; 
if (v_isShared_3001_ == 0)
{
v___x_3003_ = v___x_3000_;
goto v_reusejp_3002_;
}
else
{
lean_object* v_reuseFailAlloc_3004_; 
v_reuseFailAlloc_3004_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3004_, 0, v_a_2998_);
v___x_3003_ = v_reuseFailAlloc_3004_;
goto v_reusejp_3002_;
}
v_reusejp_3002_:
{
return v___x_3003_;
}
}
}
}
else
{
lean_object* v_val_3006_; lean_object* v___x_3007_; lean_object* v___x_3008_; 
lean_dec_ref(v___f_2978_);
lean_dec_ref(v___x_2976_);
v_val_3006_ = lean_ctor_get(v_a_2993_, 0);
lean_inc(v_val_3006_);
lean_dec_ref_known(v_a_2993_, 1);
v___x_3007_ = lean_apply_3(v_val_3006_, v_go_2979_, v_val_2986_, v_content_2981_);
v___x_3008_ = l_Lean_Doc_withRendererFallback(v_fallback_2990_, v___x_3007_, v___y_2982_, v___y_2983_, v___y_2984_);
return v___x_3008_;
}
}
else
{
lean_object* v_a_3009_; lean_object* v___x_3011_; uint8_t v_isShared_3012_; uint8_t v_isSharedCheck_3016_; 
lean_dec_ref(v_fallback_2990_);
lean_dec(v_val_2986_);
lean_dec_ref(v_content_2981_);
lean_dec_ref(v_go_2979_);
lean_dec_ref(v___f_2978_);
lean_dec_ref(v___x_2976_);
v_a_3009_ = lean_ctor_get(v___x_2992_, 0);
v_isSharedCheck_3016_ = !lean_is_exclusive(v___x_2992_);
if (v_isSharedCheck_3016_ == 0)
{
v___x_3011_ = v___x_2992_;
v_isShared_3012_ = v_isSharedCheck_3016_;
goto v_resetjp_3010_;
}
else
{
lean_inc(v_a_3009_);
lean_dec(v___x_2992_);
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
else
{
size_t v_sz_3017_; size_t v___x_3018_; lean_object* v___x_558__overap_3019_; lean_object* v___x_3020_; 
lean_dec_ref_known(v_container_2980_, 1);
lean_dec_ref(v___f_2978_);
lean_dec_ref(v___x_2977_);
v_sz_3017_ = lean_array_size(v_content_2981_);
v___x_3018_ = ((size_t)0ULL);
v___x_558__overap_3019_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_2976_, v_go_2979_, v_sz_3017_, v___x_3018_, v_content_2981_);
lean_inc(v___y_2984_);
lean_inc_ref(v___y_2983_);
lean_inc(v___y_2982_);
v___x_3020_ = lean_apply_4(v___x_558__overap_3019_, v___y_2982_, v___y_2983_, v___y_2984_, lean_box(0));
if (lean_obj_tag(v___x_3020_) == 0)
{
lean_object* v_a_3021_; lean_object* v___x_3023_; uint8_t v_isShared_3024_; uint8_t v_isSharedCheck_3029_; 
v_a_3021_ = lean_ctor_get(v___x_3020_, 0);
v_isSharedCheck_3029_ = !lean_is_exclusive(v___x_3020_);
if (v_isSharedCheck_3029_ == 0)
{
v___x_3023_ = v___x_3020_;
v_isShared_3024_ = v_isSharedCheck_3029_;
goto v_resetjp_3022_;
}
else
{
lean_inc(v_a_3021_);
lean_dec(v___x_3020_);
v___x_3023_ = lean_box(0);
v_isShared_3024_ = v_isSharedCheck_3029_;
goto v_resetjp_3022_;
}
v_resetjp_3022_:
{
lean_object* v___x_3025_; lean_object* v___x_3027_; 
v___x_3025_ = l_Lean_Doc_joinInlines(v_a_3021_);
lean_dec(v_a_3021_);
if (v_isShared_3024_ == 0)
{
lean_ctor_set(v___x_3023_, 0, v___x_3025_);
v___x_3027_ = v___x_3023_;
goto v_reusejp_3026_;
}
else
{
lean_object* v_reuseFailAlloc_3028_; 
v_reuseFailAlloc_3028_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3028_, 0, v___x_3025_);
v___x_3027_ = v_reuseFailAlloc_3028_;
goto v_reusejp_3026_;
}
v_reusejp_3026_:
{
return v___x_3027_;
}
}
}
else
{
lean_object* v_a_3030_; lean_object* v___x_3032_; uint8_t v_isShared_3033_; uint8_t v_isSharedCheck_3037_; 
v_a_3030_ = lean_ctor_get(v___x_3020_, 0);
v_isSharedCheck_3037_ = !lean_is_exclusive(v___x_3020_);
if (v_isSharedCheck_3037_ == 0)
{
v___x_3032_ = v___x_3020_;
v_isShared_3033_ = v_isSharedCheck_3037_;
goto v_resetjp_3031_;
}
else
{
lean_inc(v_a_3030_);
lean_dec(v___x_3020_);
v___x_3032_ = lean_box(0);
v_isShared_3033_ = v_isSharedCheck_3037_;
goto v_resetjp_3031_;
}
v_resetjp_3031_:
{
lean_object* v___x_3035_; 
if (v_isShared_3033_ == 0)
{
v___x_3035_ = v___x_3032_;
goto v_reusejp_3034_;
}
else
{
lean_object* v_reuseFailAlloc_3036_; 
v_reuseFailAlloc_3036_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3036_, 0, v_a_3030_);
v___x_3035_ = v_reuseFailAlloc_3036_;
goto v_reusejp_3034_;
}
v_reusejp_3034_:
{
return v___x_3035_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instMarkdownInlineElabInline___lam__1___boxed(lean_object* v___x_3038_, lean_object* v___x_3039_, lean_object* v___f_3040_, lean_object* v_go_3041_, lean_object* v_container_3042_, lean_object* v_content_3043_, lean_object* v___y_3044_, lean_object* v___y_3045_, lean_object* v___y_3046_, lean_object* v___y_3047_){
_start:
{
lean_object* v_res_3048_; 
v_res_3048_ = l_Lean_Doc_instMarkdownInlineElabInline___lam__1(v___x_3038_, v___x_3039_, v___f_3040_, v_go_3041_, v_container_3042_, v_content_3043_, v___y_3044_, v___y_3045_, v___y_3046_);
lean_dec(v___y_3046_);
lean_dec_ref(v___y_3045_);
lean_dec(v___y_3044_);
return v_res_3048_;
}
}
static lean_object* _init_l_Lean_Doc_instMarkdownInlineElabInline(void){
_start:
{
lean_object* v___x_3050_; lean_object* v_toApplicative_3051_; lean_object* v_toFunctor_3052_; lean_object* v_toSeq_3053_; lean_object* v_toSeqLeft_3054_; lean_object* v_toSeqRight_3055_; lean_object* v___f_3056_; lean_object* v___f_3057_; lean_object* v___f_3058_; lean_object* v___f_3059_; lean_object* v___f_3060_; lean_object* v___x_3061_; lean_object* v___f_3062_; lean_object* v___f_3063_; lean_object* v___f_3064_; lean_object* v___x_3065_; lean_object* v___x_3066_; lean_object* v___x_3067_; lean_object* v___f_3068_; 
v___x_3050_ = lean_obj_once(&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__1, &l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__1_once, _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__1);
v_toApplicative_3051_ = lean_ctor_get(v___x_3050_, 0);
v_toFunctor_3052_ = lean_ctor_get(v_toApplicative_3051_, 0);
v_toSeq_3053_ = lean_ctor_get(v_toApplicative_3051_, 2);
v_toSeqLeft_3054_ = lean_ctor_get(v_toApplicative_3051_, 3);
v_toSeqRight_3055_ = lean_ctor_get(v_toApplicative_3051_, 4);
v___f_3056_ = ((lean_object*)(l_Lean_Doc_instMarkdownInlineElabInline___closed__0));
v___f_3057_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__2));
v___f_3058_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__3));
lean_inc_ref_n(v_toFunctor_3052_, 2);
v___f_3059_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_3059_, 0, v_toFunctor_3052_);
v___f_3060_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_3060_, 0, v_toFunctor_3052_);
v___x_3061_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3061_, 0, v___f_3059_);
lean_ctor_set(v___x_3061_, 1, v___f_3060_);
lean_inc(v_toSeqRight_3055_);
v___f_3062_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_3062_, 0, v_toSeqRight_3055_);
lean_inc(v_toSeqLeft_3054_);
v___f_3063_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_3063_, 0, v_toSeqLeft_3054_);
lean_inc(v_toSeq_3053_);
v___f_3064_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_3064_, 0, v_toSeq_3053_);
v___x_3065_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_3065_, 0, v___x_3061_);
lean_ctor_set(v___x_3065_, 1, v___f_3057_);
lean_ctor_set(v___x_3065_, 2, v___f_3064_);
lean_ctor_set(v___x_3065_, 3, v___f_3063_);
lean_ctor_set(v___x_3065_, 4, v___f_3062_);
v___x_3066_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3066_, 0, v___x_3065_);
lean_ctor_set(v___x_3066_, 1, v___f_3058_);
lean_inc_ref(v___x_3066_);
v___x_3067_ = l_StateRefT_x27_instMonad___redArg(v___x_3066_);
v___f_3068_ = lean_alloc_closure((void*)(l_Lean_Doc_instMarkdownInlineElabInline___lam__1___boxed), 10, 3);
lean_closure_set(v___f_3068_, 0, v___x_3067_);
lean_closure_set(v___f_3068_, 1, v___x_3066_);
lean_closure_set(v___f_3068_, 2, v___f_3056_);
return v___f_3068_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instMarkdownBlockElabInlineElabBlock___lam__0(lean_object* v_____do__lift_3069_, lean_object* v___y_3070_, lean_object* v___y_3071_, lean_object* v___y_3072_){
_start:
{
lean_object* v___x_3074_; lean_object* v___x_3075_; 
v___x_3074_ = l_Lean_Doc_joinBlocks(v_____do__lift_3069_);
v___x_3075_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3075_, 0, v___x_3074_);
return v___x_3075_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instMarkdownBlockElabInlineElabBlock___lam__0___boxed(lean_object* v_____do__lift_3076_, lean_object* v___y_3077_, lean_object* v___y_3078_, lean_object* v___y_3079_, lean_object* v___y_3080_){
_start:
{
lean_object* v_res_3081_; 
v_res_3081_ = l_Lean_Doc_instMarkdownBlockElabInlineElabBlock___lam__0(v_____do__lift_3076_, v___y_3077_, v___y_3078_, v___y_3079_);
lean_dec(v___y_3079_);
lean_dec_ref(v___y_3078_);
lean_dec(v___y_3077_);
lean_dec_ref(v_____do__lift_3076_);
return v_res_3081_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instMarkdownBlockElabInlineElabBlock___lam__1(lean_object* v___x_3082_, lean_object* v___x_3083_, lean_object* v___f_3084_, lean_object* v_goI_3085_, lean_object* v_goB_3086_, lean_object* v_container_3087_, lean_object* v_content_3088_, lean_object* v___y_3089_, lean_object* v___y_3090_, lean_object* v___y_3091_){
_start:
{
if (lean_obj_tag(v_container_3087_) == 0)
{
lean_object* v_val_3093_; size_t v_sz_3094_; size_t v___x_3095_; lean_object* v___x_3096_; lean_object* v_fallback_3097_; lean_object* v___x_3098_; lean_object* v___x_3099_; 
v_val_3093_ = lean_ctor_get(v_container_3087_, 0);
lean_inc(v_val_3093_);
lean_dec_ref_known(v_container_3087_, 1);
v_sz_3094_ = lean_array_size(v_content_3088_);
v___x_3095_ = ((size_t)0ULL);
lean_inc_ref(v_content_3088_);
lean_inc_ref(v_goB_3086_);
lean_inc_ref(v___x_3082_);
v___x_3096_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_3082_, v_goB_3086_, v_sz_3094_, v___x_3095_, v_content_3088_);
lean_inc_ref(v___f_3084_);
v_fallback_3097_ = lean_alloc_closure((void*)(l_ReaderT_bind___boxed), 8, 7);
lean_closure_set(v_fallback_3097_, 0, lean_box(0));
lean_closure_set(v_fallback_3097_, 1, lean_box(0));
lean_closure_set(v_fallback_3097_, 2, v___x_3083_);
lean_closure_set(v_fallback_3097_, 3, lean_box(0));
lean_closure_set(v_fallback_3097_, 4, lean_box(0));
lean_closure_set(v_fallback_3097_, 5, v___x_3096_);
lean_closure_set(v_fallback_3097_, 6, v___f_3084_);
v___x_3098_ = l___private_Init_Dynamic_0__Dynamic_typeNameImpl(v_val_3093_);
v___x_3099_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_blockRendererForUnsafe(v___x_3098_, v___y_3090_, v___y_3091_);
lean_dec(v___x_3098_);
if (lean_obj_tag(v___x_3099_) == 0)
{
lean_object* v_a_3100_; 
v_a_3100_ = lean_ctor_get(v___x_3099_, 0);
lean_inc(v_a_3100_);
lean_dec_ref_known(v___x_3099_, 1);
if (lean_obj_tag(v_a_3100_) == 0)
{
lean_object* v___x_543__overap_3101_; lean_object* v___x_3102_; 
lean_dec_ref(v_fallback_3097_);
lean_dec(v_val_3093_);
lean_dec_ref(v_goI_3085_);
v___x_543__overap_3101_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_3082_, v_goB_3086_, v_sz_3094_, v___x_3095_, v_content_3088_);
lean_inc(v___y_3091_);
lean_inc_ref(v___y_3090_);
lean_inc(v___y_3089_);
v___x_3102_ = lean_apply_4(v___x_543__overap_3101_, v___y_3089_, v___y_3090_, v___y_3091_, lean_box(0));
if (lean_obj_tag(v___x_3102_) == 0)
{
lean_object* v_a_3103_; lean_object* v___x_3104_; 
v_a_3103_ = lean_ctor_get(v___x_3102_, 0);
lean_inc(v_a_3103_);
lean_dec_ref_known(v___x_3102_, 1);
lean_inc(v___y_3091_);
lean_inc_ref(v___y_3090_);
lean_inc(v___y_3089_);
v___x_3104_ = lean_apply_5(v___f_3084_, v_a_3103_, v___y_3089_, v___y_3090_, v___y_3091_, lean_box(0));
return v___x_3104_;
}
else
{
lean_object* v_a_3105_; lean_object* v___x_3107_; uint8_t v_isShared_3108_; uint8_t v_isSharedCheck_3112_; 
lean_dec_ref(v___f_3084_);
v_a_3105_ = lean_ctor_get(v___x_3102_, 0);
v_isSharedCheck_3112_ = !lean_is_exclusive(v___x_3102_);
if (v_isSharedCheck_3112_ == 0)
{
v___x_3107_ = v___x_3102_;
v_isShared_3108_ = v_isSharedCheck_3112_;
goto v_resetjp_3106_;
}
else
{
lean_inc(v_a_3105_);
lean_dec(v___x_3102_);
v___x_3107_ = lean_box(0);
v_isShared_3108_ = v_isSharedCheck_3112_;
goto v_resetjp_3106_;
}
v_resetjp_3106_:
{
lean_object* v___x_3110_; 
if (v_isShared_3108_ == 0)
{
v___x_3110_ = v___x_3107_;
goto v_reusejp_3109_;
}
else
{
lean_object* v_reuseFailAlloc_3111_; 
v_reuseFailAlloc_3111_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3111_, 0, v_a_3105_);
v___x_3110_ = v_reuseFailAlloc_3111_;
goto v_reusejp_3109_;
}
v_reusejp_3109_:
{
return v___x_3110_;
}
}
}
}
else
{
lean_object* v_val_3113_; lean_object* v___x_3114_; lean_object* v___x_3115_; 
lean_dec_ref(v___f_3084_);
lean_dec_ref(v___x_3082_);
v_val_3113_ = lean_ctor_get(v_a_3100_, 0);
lean_inc(v_val_3113_);
lean_dec_ref_known(v_a_3100_, 1);
v___x_3114_ = lean_apply_4(v_val_3113_, v_goI_3085_, v_goB_3086_, v_val_3093_, v_content_3088_);
v___x_3115_ = l_Lean_Doc_withRendererFallback(v_fallback_3097_, v___x_3114_, v___y_3089_, v___y_3090_, v___y_3091_);
return v___x_3115_;
}
}
else
{
lean_object* v_a_3116_; lean_object* v___x_3118_; uint8_t v_isShared_3119_; uint8_t v_isSharedCheck_3123_; 
lean_dec_ref(v_fallback_3097_);
lean_dec(v_val_3093_);
lean_dec_ref(v_content_3088_);
lean_dec_ref(v_goB_3086_);
lean_dec_ref(v_goI_3085_);
lean_dec_ref(v___f_3084_);
lean_dec_ref(v___x_3082_);
v_a_3116_ = lean_ctor_get(v___x_3099_, 0);
v_isSharedCheck_3123_ = !lean_is_exclusive(v___x_3099_);
if (v_isSharedCheck_3123_ == 0)
{
v___x_3118_ = v___x_3099_;
v_isShared_3119_ = v_isSharedCheck_3123_;
goto v_resetjp_3117_;
}
else
{
lean_inc(v_a_3116_);
lean_dec(v___x_3099_);
v___x_3118_ = lean_box(0);
v_isShared_3119_ = v_isSharedCheck_3123_;
goto v_resetjp_3117_;
}
v_resetjp_3117_:
{
lean_object* v___x_3121_; 
if (v_isShared_3119_ == 0)
{
v___x_3121_ = v___x_3118_;
goto v_reusejp_3120_;
}
else
{
lean_object* v_reuseFailAlloc_3122_; 
v_reuseFailAlloc_3122_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3122_, 0, v_a_3116_);
v___x_3121_ = v_reuseFailAlloc_3122_;
goto v_reusejp_3120_;
}
v_reusejp_3120_:
{
return v___x_3121_;
}
}
}
}
else
{
size_t v_sz_3124_; size_t v___x_3125_; lean_object* v___x_558__overap_3126_; lean_object* v___x_3127_; 
lean_dec_ref_known(v_container_3087_, 1);
lean_dec_ref(v_goI_3085_);
lean_dec_ref(v___f_3084_);
lean_dec_ref(v___x_3083_);
v_sz_3124_ = lean_array_size(v_content_3088_);
v___x_3125_ = ((size_t)0ULL);
v___x_558__overap_3126_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_3082_, v_goB_3086_, v_sz_3124_, v___x_3125_, v_content_3088_);
lean_inc(v___y_3091_);
lean_inc_ref(v___y_3090_);
lean_inc(v___y_3089_);
v___x_3127_ = lean_apply_4(v___x_558__overap_3126_, v___y_3089_, v___y_3090_, v___y_3091_, lean_box(0));
if (lean_obj_tag(v___x_3127_) == 0)
{
lean_object* v_a_3128_; lean_object* v___x_3130_; uint8_t v_isShared_3131_; uint8_t v_isSharedCheck_3136_; 
v_a_3128_ = lean_ctor_get(v___x_3127_, 0);
v_isSharedCheck_3136_ = !lean_is_exclusive(v___x_3127_);
if (v_isSharedCheck_3136_ == 0)
{
v___x_3130_ = v___x_3127_;
v_isShared_3131_ = v_isSharedCheck_3136_;
goto v_resetjp_3129_;
}
else
{
lean_inc(v_a_3128_);
lean_dec(v___x_3127_);
v___x_3130_ = lean_box(0);
v_isShared_3131_ = v_isSharedCheck_3136_;
goto v_resetjp_3129_;
}
v_resetjp_3129_:
{
lean_object* v___x_3132_; lean_object* v___x_3134_; 
v___x_3132_ = l_Lean_Doc_joinBlocks(v_a_3128_);
lean_dec(v_a_3128_);
if (v_isShared_3131_ == 0)
{
lean_ctor_set(v___x_3130_, 0, v___x_3132_);
v___x_3134_ = v___x_3130_;
goto v_reusejp_3133_;
}
else
{
lean_object* v_reuseFailAlloc_3135_; 
v_reuseFailAlloc_3135_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3135_, 0, v___x_3132_);
v___x_3134_ = v_reuseFailAlloc_3135_;
goto v_reusejp_3133_;
}
v_reusejp_3133_:
{
return v___x_3134_;
}
}
}
else
{
lean_object* v_a_3137_; lean_object* v___x_3139_; uint8_t v_isShared_3140_; uint8_t v_isSharedCheck_3144_; 
v_a_3137_ = lean_ctor_get(v___x_3127_, 0);
v_isSharedCheck_3144_ = !lean_is_exclusive(v___x_3127_);
if (v_isSharedCheck_3144_ == 0)
{
v___x_3139_ = v___x_3127_;
v_isShared_3140_ = v_isSharedCheck_3144_;
goto v_resetjp_3138_;
}
else
{
lean_inc(v_a_3137_);
lean_dec(v___x_3127_);
v___x_3139_ = lean_box(0);
v_isShared_3140_ = v_isSharedCheck_3144_;
goto v_resetjp_3138_;
}
v_resetjp_3138_:
{
lean_object* v___x_3142_; 
if (v_isShared_3140_ == 0)
{
v___x_3142_ = v___x_3139_;
goto v_reusejp_3141_;
}
else
{
lean_object* v_reuseFailAlloc_3143_; 
v_reuseFailAlloc_3143_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3143_, 0, v_a_3137_);
v___x_3142_ = v_reuseFailAlloc_3143_;
goto v_reusejp_3141_;
}
v_reusejp_3141_:
{
return v___x_3142_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instMarkdownBlockElabInlineElabBlock___lam__1___boxed(lean_object* v___x_3145_, lean_object* v___x_3146_, lean_object* v___f_3147_, lean_object* v_goI_3148_, lean_object* v_goB_3149_, lean_object* v_container_3150_, lean_object* v_content_3151_, lean_object* v___y_3152_, lean_object* v___y_3153_, lean_object* v___y_3154_, lean_object* v___y_3155_){
_start:
{
lean_object* v_res_3156_; 
v_res_3156_ = l_Lean_Doc_instMarkdownBlockElabInlineElabBlock___lam__1(v___x_3145_, v___x_3146_, v___f_3147_, v_goI_3148_, v_goB_3149_, v_container_3150_, v_content_3151_, v___y_3152_, v___y_3153_, v___y_3154_);
lean_dec(v___y_3154_);
lean_dec_ref(v___y_3153_);
lean_dec(v___y_3152_);
return v_res_3156_;
}
}
static lean_object* _init_l_Lean_Doc_instMarkdownBlockElabInlineElabBlock(void){
_start:
{
lean_object* v___x_3158_; lean_object* v_toApplicative_3159_; lean_object* v_toFunctor_3160_; lean_object* v_toSeq_3161_; lean_object* v_toSeqLeft_3162_; lean_object* v_toSeqRight_3163_; lean_object* v___f_3164_; lean_object* v___f_3165_; lean_object* v___f_3166_; lean_object* v___f_3167_; lean_object* v___f_3168_; lean_object* v___x_3169_; lean_object* v___f_3170_; lean_object* v___f_3171_; lean_object* v___f_3172_; lean_object* v___x_3173_; lean_object* v___x_3174_; lean_object* v___x_3175_; lean_object* v___f_3176_; 
v___x_3158_ = lean_obj_once(&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__1, &l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__1_once, _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__1);
v_toApplicative_3159_ = lean_ctor_get(v___x_3158_, 0);
v_toFunctor_3160_ = lean_ctor_get(v_toApplicative_3159_, 0);
v_toSeq_3161_ = lean_ctor_get(v_toApplicative_3159_, 2);
v_toSeqLeft_3162_ = lean_ctor_get(v_toApplicative_3159_, 3);
v_toSeqRight_3163_ = lean_ctor_get(v_toApplicative_3159_, 4);
v___f_3164_ = ((lean_object*)(l_Lean_Doc_instMarkdownBlockElabInlineElabBlock___closed__0));
v___f_3165_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__2));
v___f_3166_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__3));
lean_inc_ref_n(v_toFunctor_3160_, 2);
v___f_3167_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_3167_, 0, v_toFunctor_3160_);
v___f_3168_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_3168_, 0, v_toFunctor_3160_);
v___x_3169_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3169_, 0, v___f_3167_);
lean_ctor_set(v___x_3169_, 1, v___f_3168_);
lean_inc(v_toSeqRight_3163_);
v___f_3170_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_3170_, 0, v_toSeqRight_3163_);
lean_inc(v_toSeqLeft_3162_);
v___f_3171_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_3171_, 0, v_toSeqLeft_3162_);
lean_inc(v_toSeq_3161_);
v___f_3172_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_3172_, 0, v_toSeq_3161_);
v___x_3173_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_3173_, 0, v___x_3169_);
lean_ctor_set(v___x_3173_, 1, v___f_3165_);
lean_ctor_set(v___x_3173_, 2, v___f_3172_);
lean_ctor_set(v___x_3173_, 3, v___f_3171_);
lean_ctor_set(v___x_3173_, 4, v___f_3170_);
v___x_3174_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3174_, 0, v___x_3173_);
lean_ctor_set(v___x_3174_, 1, v___f_3166_);
lean_inc_ref(v___x_3174_);
v___x_3175_ = l_StateRefT_x27_instMonad___redArg(v___x_3174_);
v___f_3176_ = lean_alloc_closure((void*)(l_Lean_Doc_instMarkdownBlockElabInlineElabBlock___lam__1___boxed), 11, 3);
lean_closure_set(v___f_3176_, 0, v___x_3175_);
lean_closure_set(v___f_3176_, 1, v___x_3174_);
lean_closure_set(v___f_3176_, 2, v___f_3164_);
return v___f_3176_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownVersoDocString___lam__0(lean_object* v___x_3177_, lean_object* v___x_3178_, lean_object* v_part_3179_, lean_object* v___y_3180_, lean_object* v___y_3181_, lean_object* v___y_3182_){
_start:
{
lean_object* v___x_3184_; lean_object* v___x_3185_; 
v___x_3184_ = lean_unsigned_to_nat(0u);
v___x_3185_ = l_Lean_Doc_partMarkdown___redArg(v___x_3177_, v___x_3178_, v___x_3184_, v_part_3179_, v___y_3180_, v___y_3181_, v___y_3182_);
return v___x_3185_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownVersoDocString___lam__0___boxed(lean_object* v___x_3186_, lean_object* v___x_3187_, lean_object* v_part_3188_, lean_object* v___y_3189_, lean_object* v___y_3190_, lean_object* v___y_3191_, lean_object* v___y_3192_){
_start:
{
lean_object* v_res_3193_; 
v_res_3193_ = l_Lean_Doc_instToMarkdownVersoDocString___lam__0(v___x_3186_, v___x_3187_, v_part_3188_, v___y_3189_, v___y_3190_, v___y_3191_);
lean_dec(v___y_3191_);
lean_dec_ref(v___y_3190_);
lean_dec(v___y_3189_);
return v_res_3193_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownVersoDocString___lam__1(lean_object* v___x_3194_, lean_object* v___x_3195_, lean_object* v___x_3196_, lean_object* v___f_3197_, lean_object* v_x_3198_, lean_object* v___y_3199_, lean_object* v___y_3200_, lean_object* v___y_3201_){
_start:
{
lean_object* v_text_3203_; lean_object* v_subsections_3204_; lean_object* v___x_3205_; size_t v_sz_3206_; size_t v___x_3207_; lean_object* v___x_443__overap_3208_; lean_object* v___x_3209_; 
v_text_3203_ = lean_ctor_get(v_x_3198_, 0);
lean_inc_ref(v_text_3203_);
v_subsections_3204_ = lean_ctor_get(v_x_3198_, 1);
lean_inc_ref(v_subsections_3204_);
lean_dec_ref(v_x_3198_);
v___x_3205_ = lean_alloc_closure((void*)(l_Lean_Doc_instToMarkdownBlockOfMarkdownInlineOfMarkdownBlock___private__1___boxed), 9, 4);
lean_closure_set(v___x_3205_, 0, lean_box(0));
lean_closure_set(v___x_3205_, 1, lean_box(0));
lean_closure_set(v___x_3205_, 2, v___x_3194_);
lean_closure_set(v___x_3205_, 3, v___x_3195_);
v_sz_3206_ = lean_array_size(v_text_3203_);
v___x_3207_ = ((size_t)0ULL);
lean_inc_ref(v___x_3196_);
v___x_443__overap_3208_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_3196_, v___x_3205_, v_sz_3206_, v___x_3207_, v_text_3203_);
lean_inc(v___y_3201_);
lean_inc_ref(v___y_3200_);
lean_inc(v___y_3199_);
v___x_3209_ = lean_apply_4(v___x_443__overap_3208_, v___y_3199_, v___y_3200_, v___y_3201_, lean_box(0));
if (lean_obj_tag(v___x_3209_) == 0)
{
lean_object* v_a_3210_; size_t v_sz_3211_; lean_object* v___x_446__overap_3212_; lean_object* v___x_3213_; 
v_a_3210_ = lean_ctor_get(v___x_3209_, 0);
lean_inc(v_a_3210_);
lean_dec_ref_known(v___x_3209_, 1);
v_sz_3211_ = lean_array_size(v_subsections_3204_);
v___x_446__overap_3212_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_3196_, v___f_3197_, v_sz_3211_, v___x_3207_, v_subsections_3204_);
lean_inc(v___y_3201_);
lean_inc_ref(v___y_3200_);
lean_inc(v___y_3199_);
v___x_3213_ = lean_apply_4(v___x_446__overap_3212_, v___y_3199_, v___y_3200_, v___y_3201_, lean_box(0));
if (lean_obj_tag(v___x_3213_) == 0)
{
lean_object* v_a_3214_; lean_object* v___x_3216_; uint8_t v_isShared_3217_; uint8_t v_isSharedCheck_3223_; 
v_a_3214_ = lean_ctor_get(v___x_3213_, 0);
v_isSharedCheck_3223_ = !lean_is_exclusive(v___x_3213_);
if (v_isSharedCheck_3223_ == 0)
{
v___x_3216_ = v___x_3213_;
v_isShared_3217_ = v_isSharedCheck_3223_;
goto v_resetjp_3215_;
}
else
{
lean_inc(v_a_3214_);
lean_dec(v___x_3213_);
v___x_3216_ = lean_box(0);
v_isShared_3217_ = v_isSharedCheck_3223_;
goto v_resetjp_3215_;
}
v_resetjp_3215_:
{
lean_object* v___x_3218_; lean_object* v___x_3219_; lean_object* v___x_3221_; 
v___x_3218_ = l_Array_append___redArg(v_a_3210_, v_a_3214_);
lean_dec(v_a_3214_);
v___x_3219_ = l_Lean_Doc_joinBlocks(v___x_3218_);
lean_dec_ref(v___x_3218_);
if (v_isShared_3217_ == 0)
{
lean_ctor_set(v___x_3216_, 0, v___x_3219_);
v___x_3221_ = v___x_3216_;
goto v_reusejp_3220_;
}
else
{
lean_object* v_reuseFailAlloc_3222_; 
v_reuseFailAlloc_3222_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3222_, 0, v___x_3219_);
v___x_3221_ = v_reuseFailAlloc_3222_;
goto v_reusejp_3220_;
}
v_reusejp_3220_:
{
return v___x_3221_;
}
}
}
else
{
lean_object* v_a_3224_; lean_object* v___x_3226_; uint8_t v_isShared_3227_; uint8_t v_isSharedCheck_3231_; 
lean_dec(v_a_3210_);
v_a_3224_ = lean_ctor_get(v___x_3213_, 0);
v_isSharedCheck_3231_ = !lean_is_exclusive(v___x_3213_);
if (v_isSharedCheck_3231_ == 0)
{
v___x_3226_ = v___x_3213_;
v_isShared_3227_ = v_isSharedCheck_3231_;
goto v_resetjp_3225_;
}
else
{
lean_inc(v_a_3224_);
lean_dec(v___x_3213_);
v___x_3226_ = lean_box(0);
v_isShared_3227_ = v_isSharedCheck_3231_;
goto v_resetjp_3225_;
}
v_resetjp_3225_:
{
lean_object* v___x_3229_; 
if (v_isShared_3227_ == 0)
{
v___x_3229_ = v___x_3226_;
goto v_reusejp_3228_;
}
else
{
lean_object* v_reuseFailAlloc_3230_; 
v_reuseFailAlloc_3230_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3230_, 0, v_a_3224_);
v___x_3229_ = v_reuseFailAlloc_3230_;
goto v_reusejp_3228_;
}
v_reusejp_3228_:
{
return v___x_3229_;
}
}
}
}
else
{
lean_object* v_a_3232_; lean_object* v___x_3234_; uint8_t v_isShared_3235_; uint8_t v_isSharedCheck_3239_; 
lean_dec_ref(v_subsections_3204_);
lean_dec_ref(v___f_3197_);
lean_dec_ref(v___x_3196_);
v_a_3232_ = lean_ctor_get(v___x_3209_, 0);
v_isSharedCheck_3239_ = !lean_is_exclusive(v___x_3209_);
if (v_isSharedCheck_3239_ == 0)
{
v___x_3234_ = v___x_3209_;
v_isShared_3235_ = v_isSharedCheck_3239_;
goto v_resetjp_3233_;
}
else
{
lean_inc(v_a_3232_);
lean_dec(v___x_3209_);
v___x_3234_ = lean_box(0);
v_isShared_3235_ = v_isSharedCheck_3239_;
goto v_resetjp_3233_;
}
v_resetjp_3233_:
{
lean_object* v___x_3237_; 
if (v_isShared_3235_ == 0)
{
v___x_3237_ = v___x_3234_;
goto v_reusejp_3236_;
}
else
{
lean_object* v_reuseFailAlloc_3238_; 
v_reuseFailAlloc_3238_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3238_, 0, v_a_3232_);
v___x_3237_ = v_reuseFailAlloc_3238_;
goto v_reusejp_3236_;
}
v_reusejp_3236_:
{
return v___x_3237_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownVersoDocString___lam__1___boxed(lean_object* v___x_3240_, lean_object* v___x_3241_, lean_object* v___x_3242_, lean_object* v___f_3243_, lean_object* v_x_3244_, lean_object* v___y_3245_, lean_object* v___y_3246_, lean_object* v___y_3247_, lean_object* v___y_3248_){
_start:
{
lean_object* v_res_3249_; 
v_res_3249_ = l_Lean_Doc_instToMarkdownVersoDocString___lam__1(v___x_3240_, v___x_3241_, v___x_3242_, v___f_3243_, v_x_3244_, v___y_3245_, v___y_3246_, v___y_3247_);
lean_dec(v___y_3247_);
lean_dec_ref(v___y_3246_);
lean_dec(v___y_3245_);
return v_res_3249_;
}
}
static lean_object* _init_l_Lean_Doc_instToMarkdownVersoDocString___closed__0(void){
_start:
{
lean_object* v___x_3250_; lean_object* v___x_3251_; lean_object* v___f_3252_; 
v___x_3250_ = l_Lean_Doc_instMarkdownBlockElabInlineElabBlock;
v___x_3251_ = l_Lean_Doc_instMarkdownInlineElabInline;
v___f_3252_ = lean_alloc_closure((void*)(l_Lean_Doc_instToMarkdownVersoDocString___lam__0___boxed), 7, 2);
lean_closure_set(v___f_3252_, 0, v___x_3251_);
lean_closure_set(v___f_3252_, 1, v___x_3250_);
return v___f_3252_;
}
}
static lean_object* _init_l_Lean_Doc_instToMarkdownVersoDocString(void){
_start:
{
lean_object* v___x_3253_; lean_object* v_toApplicative_3254_; lean_object* v_toFunctor_3255_; lean_object* v_toSeq_3256_; lean_object* v_toSeqLeft_3257_; lean_object* v_toSeqRight_3258_; lean_object* v___f_3259_; lean_object* v___f_3260_; lean_object* v___f_3261_; lean_object* v___f_3262_; lean_object* v___x_3263_; lean_object* v___f_3264_; lean_object* v___f_3265_; lean_object* v___f_3266_; lean_object* v___x_3267_; lean_object* v___x_3268_; lean_object* v___x_3269_; lean_object* v___x_3270_; lean_object* v___x_3271_; lean_object* v___f_3272_; lean_object* v___f_3273_; 
v___x_3253_ = lean_obj_once(&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__1, &l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__1_once, _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__1);
v_toApplicative_3254_ = lean_ctor_get(v___x_3253_, 0);
v_toFunctor_3255_ = lean_ctor_get(v_toApplicative_3254_, 0);
v_toSeq_3256_ = lean_ctor_get(v_toApplicative_3254_, 2);
v_toSeqLeft_3257_ = lean_ctor_get(v_toApplicative_3254_, 3);
v_toSeqRight_3258_ = lean_ctor_get(v_toApplicative_3254_, 4);
v___f_3259_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__2));
v___f_3260_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__3));
lean_inc_ref_n(v_toFunctor_3255_, 2);
v___f_3261_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_3261_, 0, v_toFunctor_3255_);
v___f_3262_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_3262_, 0, v_toFunctor_3255_);
v___x_3263_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3263_, 0, v___f_3261_);
lean_ctor_set(v___x_3263_, 1, v___f_3262_);
lean_inc(v_toSeqRight_3258_);
v___f_3264_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_3264_, 0, v_toSeqRight_3258_);
lean_inc(v_toSeqLeft_3257_);
v___f_3265_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_3265_, 0, v_toSeqLeft_3257_);
lean_inc(v_toSeq_3256_);
v___f_3266_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_3266_, 0, v_toSeq_3256_);
v___x_3267_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_3267_, 0, v___x_3263_);
lean_ctor_set(v___x_3267_, 1, v___f_3259_);
lean_ctor_set(v___x_3267_, 2, v___f_3266_);
lean_ctor_set(v___x_3267_, 3, v___f_3265_);
lean_ctor_set(v___x_3267_, 4, v___f_3264_);
v___x_3268_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3268_, 0, v___x_3267_);
lean_ctor_set(v___x_3268_, 1, v___f_3260_);
v___x_3269_ = l_StateRefT_x27_instMonad___redArg(v___x_3268_);
v___x_3270_ = l_Lean_Doc_instMarkdownInlineElabInline;
v___x_3271_ = l_Lean_Doc_instMarkdownBlockElabInlineElabBlock;
v___f_3272_ = lean_obj_once(&l_Lean_Doc_instToMarkdownVersoDocString___closed__0, &l_Lean_Doc_instToMarkdownVersoDocString___closed__0_once, _init_l_Lean_Doc_instToMarkdownVersoDocString___closed__0);
v___f_3273_ = lean_alloc_closure((void*)(l_Lean_Doc_instToMarkdownVersoDocString___lam__1___boxed), 9, 4);
lean_closure_set(v___f_3273_, 0, v___x_3270_);
lean_closure_set(v___f_3273_, 1, v___x_3271_);
lean_closure_set(v___f_3273_, 2, v___x_3269_);
lean_closure_set(v___f_3273_, 3, v___f_3272_);
return v___f_3273_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownSnippet___lam__0(lean_object* v___x_3274_, lean_object* v___x_3275_, lean_object* v_x_3276_, lean_object* v___y_3277_, lean_object* v___y_3278_, lean_object* v___y_3279_){
_start:
{
lean_object* v_snd_3281_; lean_object* v_fst_3282_; lean_object* v_snd_3283_; lean_object* v___x_3284_; 
v_snd_3281_ = lean_ctor_get(v_x_3276_, 1);
lean_inc(v_snd_3281_);
v_fst_3282_ = lean_ctor_get(v_x_3276_, 0);
lean_inc(v_fst_3282_);
lean_dec_ref(v_x_3276_);
v_snd_3283_ = lean_ctor_get(v_snd_3281_, 1);
lean_inc(v_snd_3283_);
lean_dec(v_snd_3281_);
v___x_3284_ = l_Lean_Doc_partMarkdown___redArg(v___x_3274_, v___x_3275_, v_fst_3282_, v_snd_3283_, v___y_3277_, v___y_3278_, v___y_3279_);
lean_dec(v_fst_3282_);
return v___x_3284_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownSnippet___lam__0___boxed(lean_object* v___x_3285_, lean_object* v___x_3286_, lean_object* v_x_3287_, lean_object* v___y_3288_, lean_object* v___y_3289_, lean_object* v___y_3290_, lean_object* v___y_3291_){
_start:
{
lean_object* v_res_3292_; 
v_res_3292_ = l_Lean_Doc_instToMarkdownSnippet___lam__0(v___x_3285_, v___x_3286_, v_x_3287_, v___y_3288_, v___y_3289_, v___y_3290_);
lean_dec(v___y_3290_);
lean_dec_ref(v___y_3289_);
lean_dec(v___y_3288_);
return v_res_3292_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownSnippet___lam__1(lean_object* v___x_3293_, lean_object* v___x_3294_, lean_object* v___x_3295_, lean_object* v___f_3296_, lean_object* v_x_3297_, lean_object* v___y_3298_, lean_object* v___y_3299_, lean_object* v___y_3300_){
_start:
{
lean_object* v_text_3302_; lean_object* v_sections_3303_; lean_object* v___x_3304_; size_t v_sz_3305_; size_t v___x_3306_; lean_object* v___x_490__overap_3307_; lean_object* v___x_3308_; 
v_text_3302_ = lean_ctor_get(v_x_3297_, 0);
lean_inc_ref(v_text_3302_);
v_sections_3303_ = lean_ctor_get(v_x_3297_, 1);
lean_inc_ref(v_sections_3303_);
lean_dec_ref(v_x_3297_);
v___x_3304_ = lean_alloc_closure((void*)(l_Lean_Doc_instToMarkdownBlockOfMarkdownInlineOfMarkdownBlock___private__1___boxed), 9, 4);
lean_closure_set(v___x_3304_, 0, lean_box(0));
lean_closure_set(v___x_3304_, 1, lean_box(0));
lean_closure_set(v___x_3304_, 2, v___x_3293_);
lean_closure_set(v___x_3304_, 3, v___x_3294_);
v_sz_3305_ = lean_array_size(v_text_3302_);
v___x_3306_ = ((size_t)0ULL);
lean_inc_ref(v___x_3295_);
v___x_490__overap_3307_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_3295_, v___x_3304_, v_sz_3305_, v___x_3306_, v_text_3302_);
lean_inc(v___y_3300_);
lean_inc_ref(v___y_3299_);
lean_inc(v___y_3298_);
v___x_3308_ = lean_apply_4(v___x_490__overap_3307_, v___y_3298_, v___y_3299_, v___y_3300_, lean_box(0));
if (lean_obj_tag(v___x_3308_) == 0)
{
lean_object* v_a_3309_; size_t v_sz_3310_; lean_object* v___x_493__overap_3311_; lean_object* v___x_3312_; 
v_a_3309_ = lean_ctor_get(v___x_3308_, 0);
lean_inc(v_a_3309_);
lean_dec_ref_known(v___x_3308_, 1);
v_sz_3310_ = lean_array_size(v_sections_3303_);
v___x_493__overap_3311_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_3295_, v___f_3296_, v_sz_3310_, v___x_3306_, v_sections_3303_);
lean_inc(v___y_3300_);
lean_inc_ref(v___y_3299_);
lean_inc(v___y_3298_);
v___x_3312_ = lean_apply_4(v___x_493__overap_3311_, v___y_3298_, v___y_3299_, v___y_3300_, lean_box(0));
if (lean_obj_tag(v___x_3312_) == 0)
{
lean_object* v_a_3313_; lean_object* v___x_3315_; uint8_t v_isShared_3316_; uint8_t v_isSharedCheck_3322_; 
v_a_3313_ = lean_ctor_get(v___x_3312_, 0);
v_isSharedCheck_3322_ = !lean_is_exclusive(v___x_3312_);
if (v_isSharedCheck_3322_ == 0)
{
v___x_3315_ = v___x_3312_;
v_isShared_3316_ = v_isSharedCheck_3322_;
goto v_resetjp_3314_;
}
else
{
lean_inc(v_a_3313_);
lean_dec(v___x_3312_);
v___x_3315_ = lean_box(0);
v_isShared_3316_ = v_isSharedCheck_3322_;
goto v_resetjp_3314_;
}
v_resetjp_3314_:
{
lean_object* v___x_3317_; lean_object* v___x_3318_; lean_object* v___x_3320_; 
v___x_3317_ = l_Array_append___redArg(v_a_3309_, v_a_3313_);
lean_dec(v_a_3313_);
v___x_3318_ = l_Lean_Doc_joinBlocks(v___x_3317_);
lean_dec_ref(v___x_3317_);
if (v_isShared_3316_ == 0)
{
lean_ctor_set(v___x_3315_, 0, v___x_3318_);
v___x_3320_ = v___x_3315_;
goto v_reusejp_3319_;
}
else
{
lean_object* v_reuseFailAlloc_3321_; 
v_reuseFailAlloc_3321_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3321_, 0, v___x_3318_);
v___x_3320_ = v_reuseFailAlloc_3321_;
goto v_reusejp_3319_;
}
v_reusejp_3319_:
{
return v___x_3320_;
}
}
}
else
{
lean_object* v_a_3323_; lean_object* v___x_3325_; uint8_t v_isShared_3326_; uint8_t v_isSharedCheck_3330_; 
lean_dec(v_a_3309_);
v_a_3323_ = lean_ctor_get(v___x_3312_, 0);
v_isSharedCheck_3330_ = !lean_is_exclusive(v___x_3312_);
if (v_isSharedCheck_3330_ == 0)
{
v___x_3325_ = v___x_3312_;
v_isShared_3326_ = v_isSharedCheck_3330_;
goto v_resetjp_3324_;
}
else
{
lean_inc(v_a_3323_);
lean_dec(v___x_3312_);
v___x_3325_ = lean_box(0);
v_isShared_3326_ = v_isSharedCheck_3330_;
goto v_resetjp_3324_;
}
v_resetjp_3324_:
{
lean_object* v___x_3328_; 
if (v_isShared_3326_ == 0)
{
v___x_3328_ = v___x_3325_;
goto v_reusejp_3327_;
}
else
{
lean_object* v_reuseFailAlloc_3329_; 
v_reuseFailAlloc_3329_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3329_, 0, v_a_3323_);
v___x_3328_ = v_reuseFailAlloc_3329_;
goto v_reusejp_3327_;
}
v_reusejp_3327_:
{
return v___x_3328_;
}
}
}
}
else
{
lean_object* v_a_3331_; lean_object* v___x_3333_; uint8_t v_isShared_3334_; uint8_t v_isSharedCheck_3338_; 
lean_dec_ref(v_sections_3303_);
lean_dec_ref(v___f_3296_);
lean_dec_ref(v___x_3295_);
v_a_3331_ = lean_ctor_get(v___x_3308_, 0);
v_isSharedCheck_3338_ = !lean_is_exclusive(v___x_3308_);
if (v_isSharedCheck_3338_ == 0)
{
v___x_3333_ = v___x_3308_;
v_isShared_3334_ = v_isSharedCheck_3338_;
goto v_resetjp_3332_;
}
else
{
lean_inc(v_a_3331_);
lean_dec(v___x_3308_);
v___x_3333_ = lean_box(0);
v_isShared_3334_ = v_isSharedCheck_3338_;
goto v_resetjp_3332_;
}
v_resetjp_3332_:
{
lean_object* v___x_3336_; 
if (v_isShared_3334_ == 0)
{
v___x_3336_ = v___x_3333_;
goto v_reusejp_3335_;
}
else
{
lean_object* v_reuseFailAlloc_3337_; 
v_reuseFailAlloc_3337_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3337_, 0, v_a_3331_);
v___x_3336_ = v_reuseFailAlloc_3337_;
goto v_reusejp_3335_;
}
v_reusejp_3335_:
{
return v___x_3336_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownSnippet___lam__1___boxed(lean_object* v___x_3339_, lean_object* v___x_3340_, lean_object* v___x_3341_, lean_object* v___f_3342_, lean_object* v_x_3343_, lean_object* v___y_3344_, lean_object* v___y_3345_, lean_object* v___y_3346_, lean_object* v___y_3347_){
_start:
{
lean_object* v_res_3348_; 
v_res_3348_ = l_Lean_Doc_instToMarkdownSnippet___lam__1(v___x_3339_, v___x_3340_, v___x_3341_, v___f_3342_, v_x_3343_, v___y_3344_, v___y_3345_, v___y_3346_);
lean_dec(v___y_3346_);
lean_dec_ref(v___y_3345_);
lean_dec(v___y_3344_);
return v_res_3348_;
}
}
static lean_object* _init_l_Lean_Doc_instToMarkdownSnippet___closed__0(void){
_start:
{
lean_object* v___x_3349_; lean_object* v___x_3350_; lean_object* v___f_3351_; 
v___x_3349_ = l_Lean_Doc_instMarkdownBlockElabInlineElabBlock;
v___x_3350_ = l_Lean_Doc_instMarkdownInlineElabInline;
v___f_3351_ = lean_alloc_closure((void*)(l_Lean_Doc_instToMarkdownSnippet___lam__0___boxed), 7, 2);
lean_closure_set(v___f_3351_, 0, v___x_3350_);
lean_closure_set(v___f_3351_, 1, v___x_3349_);
return v___f_3351_;
}
}
static lean_object* _init_l_Lean_Doc_instToMarkdownSnippet(void){
_start:
{
lean_object* v___x_3352_; lean_object* v_toApplicative_3353_; lean_object* v_toFunctor_3354_; lean_object* v_toSeq_3355_; lean_object* v_toSeqLeft_3356_; lean_object* v_toSeqRight_3357_; lean_object* v___f_3358_; lean_object* v___f_3359_; lean_object* v___f_3360_; lean_object* v___f_3361_; lean_object* v___x_3362_; lean_object* v___f_3363_; lean_object* v___f_3364_; lean_object* v___f_3365_; lean_object* v___x_3366_; lean_object* v___x_3367_; lean_object* v___x_3368_; lean_object* v___x_3369_; lean_object* v___x_3370_; lean_object* v___f_3371_; lean_object* v___f_3372_; 
v___x_3352_ = lean_obj_once(&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__1, &l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__1_once, _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__1);
v_toApplicative_3353_ = lean_ctor_get(v___x_3352_, 0);
v_toFunctor_3354_ = lean_ctor_get(v_toApplicative_3353_, 0);
v_toSeq_3355_ = lean_ctor_get(v_toApplicative_3353_, 2);
v_toSeqLeft_3356_ = lean_ctor_get(v_toApplicative_3353_, 3);
v_toSeqRight_3357_ = lean_ctor_get(v_toApplicative_3353_, 4);
v___f_3358_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__2));
v___f_3359_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__3));
lean_inc_ref_n(v_toFunctor_3354_, 2);
v___f_3360_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_3360_, 0, v_toFunctor_3354_);
v___f_3361_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_3361_, 0, v_toFunctor_3354_);
v___x_3362_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3362_, 0, v___f_3360_);
lean_ctor_set(v___x_3362_, 1, v___f_3361_);
lean_inc(v_toSeqRight_3357_);
v___f_3363_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_3363_, 0, v_toSeqRight_3357_);
lean_inc(v_toSeqLeft_3356_);
v___f_3364_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_3364_, 0, v_toSeqLeft_3356_);
lean_inc(v_toSeq_3355_);
v___f_3365_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_3365_, 0, v_toSeq_3355_);
v___x_3366_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_3366_, 0, v___x_3362_);
lean_ctor_set(v___x_3366_, 1, v___f_3358_);
lean_ctor_set(v___x_3366_, 2, v___f_3365_);
lean_ctor_set(v___x_3366_, 3, v___f_3364_);
lean_ctor_set(v___x_3366_, 4, v___f_3363_);
v___x_3367_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3367_, 0, v___x_3366_);
lean_ctor_set(v___x_3367_, 1, v___f_3359_);
v___x_3368_ = l_StateRefT_x27_instMonad___redArg(v___x_3367_);
v___x_3369_ = l_Lean_Doc_instMarkdownInlineElabInline;
v___x_3370_ = l_Lean_Doc_instMarkdownBlockElabInlineElabBlock;
v___f_3371_ = lean_obj_once(&l_Lean_Doc_instToMarkdownSnippet___closed__0, &l_Lean_Doc_instToMarkdownSnippet___closed__0_once, _init_l_Lean_Doc_instToMarkdownSnippet___closed__0);
v___f_3372_ = lean_alloc_closure((void*)(l_Lean_Doc_instToMarkdownSnippet___lam__1___boxed), 9, 4);
lean_closure_set(v___f_3372_, 0, v___x_3369_);
lean_closure_set(v___f_3372_, 1, v___x_3370_);
lean_closure_set(v___f_3372_, 2, v___x_3368_);
lean_closure_set(v___f_3372_, 3, v___f_3371_);
return v___f_3372_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00Lean_Doc_runMarkdown_spec__0(lean_object* v_opts_3373_, lean_object* v_opt_3374_){
_start:
{
lean_object* v_name_3375_; lean_object* v_defValue_3376_; lean_object* v_map_3377_; lean_object* v___x_3378_; 
v_name_3375_ = lean_ctor_get(v_opt_3374_, 0);
v_defValue_3376_ = lean_ctor_get(v_opt_3374_, 1);
v_map_3377_ = lean_ctor_get(v_opts_3373_, 0);
v___x_3378_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_3377_, v_name_3375_);
if (lean_obj_tag(v___x_3378_) == 0)
{
lean_inc(v_defValue_3376_);
return v_defValue_3376_;
}
else
{
lean_object* v_val_3379_; 
v_val_3379_ = lean_ctor_get(v___x_3378_, 0);
lean_inc(v_val_3379_);
lean_dec_ref_known(v___x_3378_, 1);
if (lean_obj_tag(v_val_3379_) == 3)
{
lean_object* v_v_3380_; 
v_v_3380_ = lean_ctor_get(v_val_3379_, 0);
lean_inc(v_v_3380_);
lean_dec_ref_known(v_val_3379_, 1);
return v_v_3380_;
}
else
{
lean_dec(v_val_3379_);
lean_inc(v_defValue_3376_);
return v_defValue_3376_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00Lean_Doc_runMarkdown_spec__0___boxed(lean_object* v_opts_3381_, lean_object* v_opt_3382_){
_start:
{
lean_object* v_res_3383_; 
v_res_3383_ = l_Lean_Option_get___at___00Lean_Doc_runMarkdown_spec__0(v_opts_3381_, v_opt_3382_);
lean_dec_ref(v_opt_3382_);
lean_dec_ref(v_opts_3381_);
return v_res_3383_;
}
}
static lean_object* _init_l_Lean_Doc_runMarkdown___redArg___closed__1(void){
_start:
{
lean_object* v___x_3385_; lean_object* v___x_3386_; lean_object* v___x_3387_; 
v___x_3385_ = lean_unsigned_to_nat(1u);
v___x_3386_ = l_Lean_firstFrontendMacroScope;
v___x_3387_ = lean_nat_add(v___x_3386_, v___x_3385_);
return v___x_3387_;
}
}
static lean_object* _init_l_Lean_Doc_runMarkdown___redArg___closed__6(void){
_start:
{
lean_object* v___x_3398_; lean_object* v___x_3399_; lean_object* v___x_3400_; 
v___x_3398_ = lean_unsigned_to_nat(32u);
v___x_3399_ = lean_mk_empty_array_with_capacity(v___x_3398_);
v___x_3400_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3400_, 0, v___x_3399_);
return v___x_3400_;
}
}
static lean_object* _init_l_Lean_Doc_runMarkdown___redArg___closed__7(void){
_start:
{
size_t v___x_3401_; lean_object* v___x_3402_; lean_object* v___x_3403_; lean_object* v___x_3404_; lean_object* v___x_3405_; lean_object* v___x_3406_; 
v___x_3401_ = ((size_t)5ULL);
v___x_3402_ = lean_unsigned_to_nat(0u);
v___x_3403_ = lean_unsigned_to_nat(32u);
v___x_3404_ = lean_mk_empty_array_with_capacity(v___x_3403_);
v___x_3405_ = lean_obj_once(&l_Lean_Doc_runMarkdown___redArg___closed__6, &l_Lean_Doc_runMarkdown___redArg___closed__6_once, _init_l_Lean_Doc_runMarkdown___redArg___closed__6);
v___x_3406_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_3406_, 0, v___x_3405_);
lean_ctor_set(v___x_3406_, 1, v___x_3404_);
lean_ctor_set(v___x_3406_, 2, v___x_3402_);
lean_ctor_set(v___x_3406_, 3, v___x_3402_);
lean_ctor_set_usize(v___x_3406_, 4, v___x_3401_);
return v___x_3406_;
}
}
static lean_object* _init_l_Lean_Doc_runMarkdown___redArg___closed__8(void){
_start:
{
lean_object* v___x_3407_; uint64_t v___x_3408_; lean_object* v___x_3409_; 
v___x_3407_ = lean_obj_once(&l_Lean_Doc_runMarkdown___redArg___closed__7, &l_Lean_Doc_runMarkdown___redArg___closed__7_once, _init_l_Lean_Doc_runMarkdown___redArg___closed__7);
v___x_3408_ = 0ULL;
v___x_3409_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v___x_3409_, 0, v___x_3407_);
lean_ctor_set_uint64(v___x_3409_, sizeof(void*)*1, v___x_3408_);
return v___x_3409_;
}
}
static lean_object* _init_l_Lean_Doc_runMarkdown___redArg___closed__9(void){
_start:
{
lean_object* v___x_3410_; lean_object* v___x_3411_; 
v___x_3410_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1_spec__2___closed__0, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1_spec__2___closed__0_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_ofExcept___at___00Lean_evalConst___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe_spec__0_spec__0_spec__1_spec__2___closed__0);
v___x_3411_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3411_, 0, v___x_3410_);
return v___x_3411_;
}
}
static lean_object* _init_l_Lean_Doc_runMarkdown___redArg___closed__10(void){
_start:
{
lean_object* v___x_3412_; lean_object* v___x_3413_; 
v___x_3412_ = lean_obj_once(&l_Lean_Doc_runMarkdown___redArg___closed__9, &l_Lean_Doc_runMarkdown___redArg___closed__9_once, _init_l_Lean_Doc_runMarkdown___redArg___closed__9);
v___x_3413_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3413_, 0, v___x_3412_);
lean_ctor_set(v___x_3413_, 1, v___x_3412_);
return v___x_3413_;
}
}
static lean_object* _init_l_Lean_Doc_runMarkdown___redArg___closed__12(void){
_start:
{
lean_object* v___x_3416_; lean_object* v___x_3417_; lean_object* v___x_3418_; lean_object* v___x_3419_; 
v___x_3416_ = lean_unsigned_to_nat(0u);
v___x_3417_ = l_Lean_Options_empty;
v___x_3418_ = ((lean_object*)(l_Lean_Doc_runMarkdown___redArg___closed__11));
v___x_3419_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v___x_3419_, 0, v___x_3418_);
lean_ctor_set(v___x_3419_, 1, v___x_3417_);
lean_ctor_set(v___x_3419_, 2, v___x_3418_);
lean_ctor_set(v___x_3419_, 3, v___x_3416_);
lean_ctor_set(v___x_3419_, 4, v___x_3416_);
lean_ctor_set(v___x_3419_, 5, v___x_3416_);
lean_ctor_set(v___x_3419_, 6, v___x_3418_);
lean_ctor_set(v___x_3419_, 7, v___x_3418_);
return v___x_3419_;
}
}
static lean_object* _init_l_Lean_Doc_runMarkdown___redArg___closed__13(void){
_start:
{
lean_object* v___x_3420_; lean_object* v___x_3421_; lean_object* v___x_3422_; 
v___x_3420_ = l_Lean_NameSet_empty;
v___x_3421_ = lean_obj_once(&l_Lean_Doc_runMarkdown___redArg___closed__7, &l_Lean_Doc_runMarkdown___redArg___closed__7_once, _init_l_Lean_Doc_runMarkdown___redArg___closed__7);
v___x_3422_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3422_, 0, v___x_3421_);
lean_ctor_set(v___x_3422_, 1, v___x_3421_);
lean_ctor_set(v___x_3422_, 2, v___x_3420_);
return v___x_3422_;
}
}
static lean_object* _init_l_Lean_Doc_runMarkdown___redArg___closed__14(void){
_start:
{
lean_object* v___x_3423_; lean_object* v___x_3424_; uint8_t v___x_3425_; lean_object* v___x_3426_; 
v___x_3423_ = lean_obj_once(&l_Lean_Doc_runMarkdown___redArg___closed__7, &l_Lean_Doc_runMarkdown___redArg___closed__7_once, _init_l_Lean_Doc_runMarkdown___redArg___closed__7);
v___x_3424_ = lean_obj_once(&l_Lean_Doc_runMarkdown___redArg___closed__9, &l_Lean_Doc_runMarkdown___redArg___closed__9_once, _init_l_Lean_Doc_runMarkdown___redArg___closed__9);
v___x_3425_ = 1;
v___x_3426_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_3426_, 0, v___x_3424_);
lean_ctor_set(v___x_3426_, 1, v___x_3424_);
lean_ctor_set(v___x_3426_, 2, v___x_3423_);
lean_ctor_set_uint8(v___x_3426_, sizeof(void*)*3, v___x_3425_);
return v___x_3426_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_runMarkdown___redArg(lean_object* v_env_3430_, lean_object* v_act_3431_, lean_object* v_options_3432_, lean_object* v_currNamespace_3433_, lean_object* v_openDecls_3434_, lean_object* v_cancelTk_x3f_3435_){
_start:
{
lean_object* v_a_3438_; lean_object* v___x_3441_; lean_object* v___x_3442_; lean_object* v___x_3443_; lean_object* v___x_3444_; lean_object* v___x_3445_; lean_object* v___x_3446_; lean_object* v___x_3447_; uint16_t v___x_3448_; uint8_t v___x_3449_; uint8_t v___x_3450_; lean_object* v___x_3451_; lean_object* v___x_3452_; lean_object* v___x_3453_; lean_object* v___x_3454_; lean_object* v___x_3455_; lean_object* v___x_3456_; lean_object* v___x_3457_; lean_object* v___x_3458_; uint8_t v___x_3459_; lean_object* v___x_3460_; lean_object* v___x_3461_; lean_object* v___x_3462_; lean_object* v___x_3463_; lean_object* v_fileName_3465_; lean_object* v_fileMap_3466_; lean_object* v_currNamespace_3467_; lean_object* v_openDecls_3468_; lean_object* v_initHeartbeats_3469_; lean_object* v_maxHeartbeats_3470_; lean_object* v_quotContext_3471_; lean_object* v_currMacroScope_3472_; lean_object* v_cancelTk_x3f_3473_; lean_object* v_inheritedTraceOptions_3474_; lean_object* v_currRecDepth_3475_; lean_object* v_ref_3476_; uint8_t v_suppressElabErrors_3477_; uint8_t v_checkDeprecated_3478_; uint8_t v_isRecordingDeps_3479_; lean_object* v___x_3516_; lean_object* v___x_3517_; lean_object* v___x_3518_; lean_object* v_env_3519_; uint8_t v___y_3521_; uint8_t v___x_3542_; uint16_t v___x_3543_; uint16_t v___x_3544_; uint16_t v___x_3545_; uint8_t v___x_3546_; 
v___x_3441_ = ((lean_object*)(l_Lean_Doc_runMarkdown___redArg___closed__0));
v___x_3442_ = l_Lean_instInhabitedFileMap_default;
v___x_3443_ = lean_unsigned_to_nat(0u);
v___x_3444_ = l_Lean_Core_getMaxHeartbeats(v_options_3432_);
v___x_3445_ = lean_box(0);
v___x_3446_ = l_Lean_firstFrontendMacroScope;
v___x_3447_ = lean_box(0);
v___x_3448_ = l_Lean_OptionFlags_ofOptions(v_options_3432_);
v___x_3449_ = 0;
v___x_3450_ = 0;
v___x_3451_ = lean_obj_once(&l_Lean_Doc_runMarkdown___redArg___closed__1, &l_Lean_Doc_runMarkdown___redArg___closed__1_once, _init_l_Lean_Doc_runMarkdown___redArg___closed__1);
v___x_3452_ = ((lean_object*)(l_Lean_Doc_runMarkdown___redArg___closed__4));
v___x_3453_ = ((lean_object*)(l_Lean_Doc_runMarkdown___redArg___closed__5));
v___x_3454_ = lean_obj_once(&l_Lean_Doc_runMarkdown___redArg___closed__8, &l_Lean_Doc_runMarkdown___redArg___closed__8_once, _init_l_Lean_Doc_runMarkdown___redArg___closed__8);
v___x_3455_ = lean_obj_once(&l_Lean_Doc_runMarkdown___redArg___closed__10, &l_Lean_Doc_runMarkdown___redArg___closed__10_once, _init_l_Lean_Doc_runMarkdown___redArg___closed__10);
v___x_3456_ = ((lean_object*)(l_Lean_Doc_runMarkdown___redArg___closed__11));
v___x_3457_ = lean_obj_once(&l_Lean_Doc_runMarkdown___redArg___closed__12, &l_Lean_Doc_runMarkdown___redArg___closed__12_once, _init_l_Lean_Doc_runMarkdown___redArg___closed__12);
v___x_3458_ = lean_obj_once(&l_Lean_Doc_runMarkdown___redArg___closed__13, &l_Lean_Doc_runMarkdown___redArg___closed__13_once, _init_l_Lean_Doc_runMarkdown___redArg___closed__13);
v___x_3459_ = 1;
v___x_3460_ = lean_obj_once(&l_Lean_Doc_runMarkdown___redArg___closed__14, &l_Lean_Doc_runMarkdown___redArg___closed__14_once, _init_l_Lean_Doc_runMarkdown___redArg___closed__14);
v___x_3461_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v___x_3461_, 0, v_env_3430_);
lean_ctor_set(v___x_3461_, 1, v___x_3451_);
lean_ctor_set(v___x_3461_, 2, v___x_3452_);
lean_ctor_set(v___x_3461_, 3, v___x_3453_);
lean_ctor_set(v___x_3461_, 4, v___x_3454_);
lean_ctor_set(v___x_3461_, 5, v___x_3455_);
lean_ctor_set(v___x_3461_, 6, v___x_3457_);
lean_ctor_set(v___x_3461_, 7, v___x_3458_);
lean_ctor_set(v___x_3461_, 8, v___x_3460_);
lean_ctor_set(v___x_3461_, 9, v___x_3456_);
v___x_3462_ = lean_io_get_num_heartbeats();
v___x_3463_ = lean_st_mk_ref(v___x_3461_);
v___x_3516_ = l_Lean_inheritedTraceOptions;
v___x_3517_ = lean_st_ref_get(v___x_3516_);
v___x_3518_ = lean_st_ref_get(v___x_3463_);
v_env_3519_ = lean_ctor_get(v___x_3518_, 0);
lean_inc_ref(v_env_3519_);
lean_dec(v___x_3518_);
v___x_3542_ = l_Lean_Kernel_isDiagnosticsEnabled(v_env_3519_);
lean_dec_ref(v_env_3519_);
v___x_3543_ = 512;
v___x_3544_ = lean_uint16_land(v___x_3448_, v___x_3543_);
v___x_3545_ = 0;
v___x_3546_ = lean_uint16_dec_eq(v___x_3544_, v___x_3545_);
if (v___x_3546_ == 0)
{
if (v___x_3542_ == 0)
{
v___y_3521_ = v___x_3459_;
goto v___jp_3520_;
}
else
{
v_fileName_3465_ = v___x_3441_;
v_fileMap_3466_ = v___x_3442_;
v_currNamespace_3467_ = v_currNamespace_3433_;
v_openDecls_3468_ = v_openDecls_3434_;
v_initHeartbeats_3469_ = v___x_3462_;
v_maxHeartbeats_3470_ = v___x_3444_;
v_quotContext_3471_ = v___x_3445_;
v_currMacroScope_3472_ = v___x_3446_;
v_cancelTk_x3f_3473_ = v_cancelTk_x3f_3435_;
v_inheritedTraceOptions_3474_ = v___x_3517_;
v_currRecDepth_3475_ = v___x_3443_;
v_ref_3476_ = v___x_3447_;
v_suppressElabErrors_3477_ = v___x_3449_;
v_checkDeprecated_3478_ = v___x_3450_;
v_isRecordingDeps_3479_ = v___x_3449_;
goto v___jp_3464_;
}
}
else
{
if (v___x_3542_ == 0)
{
v_fileName_3465_ = v___x_3441_;
v_fileMap_3466_ = v___x_3442_;
v_currNamespace_3467_ = v_currNamespace_3433_;
v_openDecls_3468_ = v_openDecls_3434_;
v_initHeartbeats_3469_ = v___x_3462_;
v_maxHeartbeats_3470_ = v___x_3444_;
v_quotContext_3471_ = v___x_3445_;
v_currMacroScope_3472_ = v___x_3446_;
v_cancelTk_x3f_3473_ = v_cancelTk_x3f_3435_;
v_inheritedTraceOptions_3474_ = v___x_3517_;
v_currRecDepth_3475_ = v___x_3443_;
v_ref_3476_ = v___x_3447_;
v_suppressElabErrors_3477_ = v___x_3449_;
v_checkDeprecated_3478_ = v___x_3450_;
v_isRecordingDeps_3479_ = v___x_3449_;
goto v___jp_3464_;
}
else
{
v___y_3521_ = v___x_3449_;
goto v___jp_3520_;
}
}
v___jp_3437_:
{
lean_object* v___x_3439_; lean_object* v___x_3440_; 
v___x_3439_ = lean_mk_io_user_error(v_a_3438_);
v___x_3440_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3440_, 0, v___x_3439_);
return v___x_3440_;
}
v___jp_3464_:
{
lean_object* v___x_3480_; lean_object* v___x_3481_; lean_object* v___x_3482_; lean_object* v___x_3483_; lean_object* v___x_3484_; 
v___x_3480_ = l_Lean_maxRecDepth;
v___x_3481_ = l_Lean_Option_get___at___00Lean_Doc_runMarkdown_spec__0(v_options_3432_, v___x_3480_);
lean_inc(v_currMacroScope_3472_);
lean_inc(v_quotContext_3471_);
lean_inc_ref(v_fileMap_3466_);
lean_inc_ref(v_fileName_3465_);
v___x_3482_ = lean_alloc_ctor(0, 12, 0);
lean_ctor_set(v___x_3482_, 0, v_fileName_3465_);
lean_ctor_set(v___x_3482_, 1, v_fileMap_3466_);
lean_ctor_set(v___x_3482_, 2, v_options_3432_);
lean_ctor_set(v___x_3482_, 3, v___x_3481_);
lean_ctor_set(v___x_3482_, 4, v_currNamespace_3467_);
lean_ctor_set(v___x_3482_, 5, v_openDecls_3468_);
lean_ctor_set(v___x_3482_, 6, v_initHeartbeats_3469_);
lean_ctor_set(v___x_3482_, 7, v_maxHeartbeats_3470_);
lean_ctor_set(v___x_3482_, 8, v_quotContext_3471_);
lean_ctor_set(v___x_3482_, 9, v_currMacroScope_3472_);
lean_ctor_set(v___x_3482_, 10, v_cancelTk_x3f_3473_);
lean_ctor_set(v___x_3482_, 11, v_inheritedTraceOptions_3474_);
lean_inc(v_ref_3476_);
v___x_3483_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v___x_3483_, 0, v___x_3482_);
lean_ctor_set(v___x_3483_, 1, v_currRecDepth_3475_);
lean_ctor_set(v___x_3483_, 2, v_ref_3476_);
lean_ctor_set_uint16(v___x_3483_, sizeof(void*)*3, v___x_3448_);
lean_ctor_set_uint8(v___x_3483_, sizeof(void*)*3 + 2, v_suppressElabErrors_3477_);
lean_ctor_set_uint8(v___x_3483_, sizeof(void*)*3 + 3, v_checkDeprecated_3478_);
lean_ctor_set_uint8(v___x_3483_, sizeof(void*)*3 + 4, v_isRecordingDeps_3479_);
lean_inc(v___x_3463_);
v___x_3484_ = lean_apply_3(v_act_3431_, v___x_3483_, v___x_3463_, lean_box(0));
if (lean_obj_tag(v___x_3484_) == 0)
{
lean_object* v_a_3485_; lean_object* v___x_3487_; uint8_t v_isShared_3488_; uint8_t v_isSharedCheck_3493_; 
v_a_3485_ = lean_ctor_get(v___x_3484_, 0);
v_isSharedCheck_3493_ = !lean_is_exclusive(v___x_3484_);
if (v_isSharedCheck_3493_ == 0)
{
v___x_3487_ = v___x_3484_;
v_isShared_3488_ = v_isSharedCheck_3493_;
goto v_resetjp_3486_;
}
else
{
lean_inc(v_a_3485_);
lean_dec(v___x_3484_);
v___x_3487_ = lean_box(0);
v_isShared_3488_ = v_isSharedCheck_3493_;
goto v_resetjp_3486_;
}
v_resetjp_3486_:
{
lean_object* v___x_3489_; lean_object* v___x_3491_; 
v___x_3489_ = lean_st_ref_get(v___x_3463_);
lean_dec(v___x_3463_);
lean_dec(v___x_3489_);
if (v_isShared_3488_ == 0)
{
v___x_3491_ = v___x_3487_;
goto v_reusejp_3490_;
}
else
{
lean_object* v_reuseFailAlloc_3492_; 
v_reuseFailAlloc_3492_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3492_, 0, v_a_3485_);
v___x_3491_ = v_reuseFailAlloc_3492_;
goto v_reusejp_3490_;
}
v_reusejp_3490_:
{
return v___x_3491_;
}
}
}
else
{
lean_object* v_a_3494_; lean_object* v___x_3496_; uint8_t v_isShared_3497_; uint8_t v_isSharedCheck_3515_; 
lean_dec(v___x_3463_);
v_a_3494_ = lean_ctor_get(v___x_3484_, 0);
v_isSharedCheck_3515_ = !lean_is_exclusive(v___x_3484_);
if (v_isSharedCheck_3515_ == 0)
{
v___x_3496_ = v___x_3484_;
v_isShared_3497_ = v_isSharedCheck_3515_;
goto v_resetjp_3495_;
}
else
{
lean_inc(v_a_3494_);
lean_dec(v___x_3484_);
v___x_3496_ = lean_box(0);
v_isShared_3497_ = v_isSharedCheck_3515_;
goto v_resetjp_3495_;
}
v_resetjp_3495_:
{
if (lean_obj_tag(v_a_3494_) == 0)
{
lean_object* v_msg_3498_; lean_object* v___x_3499_; lean_object* v___x_3500_; lean_object* v___x_3502_; 
v_msg_3498_ = lean_ctor_get(v_a_3494_, 1);
lean_inc_ref(v_msg_3498_);
lean_dec_ref_known(v_a_3494_, 2);
v___x_3499_ = l_Lean_MessageData_toString(v_msg_3498_);
v___x_3500_ = lean_mk_io_user_error(v___x_3499_);
if (v_isShared_3497_ == 0)
{
lean_ctor_set(v___x_3496_, 0, v___x_3500_);
v___x_3502_ = v___x_3496_;
goto v_reusejp_3501_;
}
else
{
lean_object* v_reuseFailAlloc_3503_; 
v_reuseFailAlloc_3503_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3503_, 0, v___x_3500_);
v___x_3502_ = v_reuseFailAlloc_3503_;
goto v_reusejp_3501_;
}
v_reusejp_3501_:
{
return v___x_3502_;
}
}
else
{
lean_object* v_id_3504_; lean_object* v___x_3505_; 
lean_del_object(v___x_3496_);
v_id_3504_ = lean_ctor_get(v_a_3494_, 0);
lean_inc(v_id_3504_);
lean_dec_ref_known(v_a_3494_, 2);
v___x_3505_ = l_Lean_InternalExceptionId_getName(v_id_3504_);
if (lean_obj_tag(v___x_3505_) == 0)
{
lean_object* v_a_3506_; lean_object* v___x_3507_; lean_object* v___x_3508_; lean_object* v___x_3509_; 
lean_dec(v_id_3504_);
v_a_3506_ = lean_ctor_get(v___x_3505_, 0);
lean_inc(v_a_3506_);
lean_dec_ref_known(v___x_3505_, 1);
v___x_3507_ = ((lean_object*)(l_Lean_Doc_runMarkdown___redArg___closed__15));
v___x_3508_ = l_Lean_Name_toString(v_a_3506_, v___x_3459_);
v___x_3509_ = lean_string_append(v___x_3507_, v___x_3508_);
lean_dec_ref(v___x_3508_);
v_a_3438_ = v___x_3509_;
goto v___jp_3437_;
}
else
{
lean_object* v___x_3510_; lean_object* v___x_3511_; lean_object* v___x_3512_; lean_object* v___x_3513_; lean_object* v___x_3514_; 
lean_dec_ref_known(v___x_3505_, 1);
v___x_3510_ = ((lean_object*)(l_Lean_Doc_runMarkdown___redArg___closed__16));
v___x_3511_ = l_Nat_reprFast(v_id_3504_);
v___x_3512_ = lean_string_append(v___x_3510_, v___x_3511_);
lean_dec_ref(v___x_3511_);
v___x_3513_ = ((lean_object*)(l_Lean_Doc_runMarkdown___redArg___closed__17));
v___x_3514_ = lean_string_append(v___x_3512_, v___x_3513_);
v_a_3438_ = v___x_3514_;
goto v___jp_3437_;
}
}
}
}
}
v___jp_3520_:
{
lean_object* v___x_3522_; lean_object* v_env_3523_; lean_object* v_nextMacroScope_3524_; lean_object* v_ngen_3525_; lean_object* v_auxDeclNGen_3526_; lean_object* v_traceState_3527_; lean_object* v_recordedDeps_3528_; lean_object* v_messages_3529_; lean_object* v_infoState_3530_; lean_object* v_snapshotTasks_3531_; lean_object* v___x_3533_; uint8_t v_isShared_3534_; uint8_t v_isSharedCheck_3540_; 
v___x_3522_ = lean_st_ref_take(v___x_3463_);
v_env_3523_ = lean_ctor_get(v___x_3522_, 0);
v_nextMacroScope_3524_ = lean_ctor_get(v___x_3522_, 1);
v_ngen_3525_ = lean_ctor_get(v___x_3522_, 2);
v_auxDeclNGen_3526_ = lean_ctor_get(v___x_3522_, 3);
v_traceState_3527_ = lean_ctor_get(v___x_3522_, 4);
v_recordedDeps_3528_ = lean_ctor_get(v___x_3522_, 6);
v_messages_3529_ = lean_ctor_get(v___x_3522_, 7);
v_infoState_3530_ = lean_ctor_get(v___x_3522_, 8);
v_snapshotTasks_3531_ = lean_ctor_get(v___x_3522_, 9);
v_isSharedCheck_3540_ = !lean_is_exclusive(v___x_3522_);
if (v_isSharedCheck_3540_ == 0)
{
lean_object* v_unused_3541_; 
v_unused_3541_ = lean_ctor_get(v___x_3522_, 5);
lean_dec(v_unused_3541_);
v___x_3533_ = v___x_3522_;
v_isShared_3534_ = v_isSharedCheck_3540_;
goto v_resetjp_3532_;
}
else
{
lean_inc(v_snapshotTasks_3531_);
lean_inc(v_infoState_3530_);
lean_inc(v_messages_3529_);
lean_inc(v_recordedDeps_3528_);
lean_inc(v_traceState_3527_);
lean_inc(v_auxDeclNGen_3526_);
lean_inc(v_ngen_3525_);
lean_inc(v_nextMacroScope_3524_);
lean_inc(v_env_3523_);
lean_dec(v___x_3522_);
v___x_3533_ = lean_box(0);
v_isShared_3534_ = v_isSharedCheck_3540_;
goto v_resetjp_3532_;
}
v_resetjp_3532_:
{
lean_object* v___x_3535_; lean_object* v___x_3537_; 
v___x_3535_ = l_Lean_Kernel_enableDiag(v_env_3523_, v___y_3521_);
if (v_isShared_3534_ == 0)
{
lean_ctor_set(v___x_3533_, 5, v___x_3455_);
lean_ctor_set(v___x_3533_, 0, v___x_3535_);
v___x_3537_ = v___x_3533_;
goto v_reusejp_3536_;
}
else
{
lean_object* v_reuseFailAlloc_3539_; 
v_reuseFailAlloc_3539_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_3539_, 0, v___x_3535_);
lean_ctor_set(v_reuseFailAlloc_3539_, 1, v_nextMacroScope_3524_);
lean_ctor_set(v_reuseFailAlloc_3539_, 2, v_ngen_3525_);
lean_ctor_set(v_reuseFailAlloc_3539_, 3, v_auxDeclNGen_3526_);
lean_ctor_set(v_reuseFailAlloc_3539_, 4, v_traceState_3527_);
lean_ctor_set(v_reuseFailAlloc_3539_, 5, v___x_3455_);
lean_ctor_set(v_reuseFailAlloc_3539_, 6, v_recordedDeps_3528_);
lean_ctor_set(v_reuseFailAlloc_3539_, 7, v_messages_3529_);
lean_ctor_set(v_reuseFailAlloc_3539_, 8, v_infoState_3530_);
lean_ctor_set(v_reuseFailAlloc_3539_, 9, v_snapshotTasks_3531_);
v___x_3537_ = v_reuseFailAlloc_3539_;
goto v_reusejp_3536_;
}
v_reusejp_3536_:
{
lean_object* v___x_3538_; 
v___x_3538_ = lean_st_ref_put(v___x_3463_, v___x_3537_);
v_fileName_3465_ = v___x_3441_;
v_fileMap_3466_ = v___x_3442_;
v_currNamespace_3467_ = v_currNamespace_3433_;
v_openDecls_3468_ = v_openDecls_3434_;
v_initHeartbeats_3469_ = v___x_3462_;
v_maxHeartbeats_3470_ = v___x_3444_;
v_quotContext_3471_ = v___x_3445_;
v_currMacroScope_3472_ = v___x_3446_;
v_cancelTk_x3f_3473_ = v_cancelTk_x3f_3435_;
v_inheritedTraceOptions_3474_ = v___x_3517_;
v_currRecDepth_3475_ = v___x_3443_;
v_ref_3476_ = v___x_3447_;
v_suppressElabErrors_3477_ = v___x_3449_;
v_checkDeprecated_3478_ = v___x_3450_;
v_isRecordingDeps_3479_ = v___x_3449_;
goto v___jp_3464_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_runMarkdown___redArg___boxed(lean_object* v_env_3547_, lean_object* v_act_3548_, lean_object* v_options_3549_, lean_object* v_currNamespace_3550_, lean_object* v_openDecls_3551_, lean_object* v_cancelTk_x3f_3552_, lean_object* v_a_3553_){
_start:
{
lean_object* v_res_3554_; 
v_res_3554_ = l_Lean_Doc_runMarkdown___redArg(v_env_3547_, v_act_3548_, v_options_3549_, v_currNamespace_3550_, v_openDecls_3551_, v_cancelTk_x3f_3552_);
return v_res_3554_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_runMarkdown(lean_object* v_00_u03b1_3555_, lean_object* v_env_3556_, lean_object* v_act_3557_, lean_object* v_options_3558_, lean_object* v_currNamespace_3559_, lean_object* v_openDecls_3560_, lean_object* v_cancelTk_x3f_3561_){
_start:
{
lean_object* v___x_3563_; 
v___x_3563_ = l_Lean_Doc_runMarkdown___redArg(v_env_3556_, v_act_3557_, v_options_3558_, v_currNamespace_3559_, v_openDecls_3560_, v_cancelTk_x3f_3561_);
return v___x_3563_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_runMarkdown___boxed(lean_object* v_00_u03b1_3564_, lean_object* v_env_3565_, lean_object* v_act_3566_, lean_object* v_options_3567_, lean_object* v_currNamespace_3568_, lean_object* v_openDecls_3569_, lean_object* v_cancelTk_x3f_3570_, lean_object* v_a_3571_){
_start:
{
lean_object* v_res_3572_; 
v_res_3572_ = l_Lean_Doc_runMarkdown(v_00_u03b1_3564_, v_env_3565_, v_act_3566_, v_options_3567_, v_currNamespace_3568_, v_openDecls_3569_, v_cancelTk_x3f_3570_);
return v_res_3572_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__0_spec__1(lean_object* v_x_3573_, size_t v_sz_3574_, size_t v_i_3575_, lean_object* v_bs_3576_, lean_object* v___y_3577_, lean_object* v___y_3578_, lean_object* v___y_3579_){
_start:
{
uint8_t v___x_3581_; 
v___x_3581_ = lean_usize_dec_lt(v_i_3575_, v_sz_3574_);
if (v___x_3581_ == 0)
{
lean_object* v___x_3582_; 
lean_dec_ref(v_x_3573_);
v___x_3582_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3582_, 0, v_bs_3576_);
return v___x_3582_;
}
else
{
lean_object* v_v_3583_; lean_object* v___x_3584_; lean_object* v_bs_x27_3585_; lean_object* v___x_3586_; 
v_v_3583_ = lean_array_uget(v_bs_3576_, v_i_3575_);
v___x_3584_ = lean_unsigned_to_nat(0u);
v_bs_x27_3585_ = lean_array_uset(v_bs_3576_, v_i_3575_, v___x_3584_);
lean_inc_ref(v_x_3573_);
v___x_3586_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__0(v_x_3573_, v_v_3583_, v___y_3577_, v___y_3578_, v___y_3579_);
if (lean_obj_tag(v___x_3586_) == 0)
{
lean_object* v_a_3587_; size_t v___x_3588_; size_t v___x_3589_; lean_object* v___x_3590_; 
v_a_3587_ = lean_ctor_get(v___x_3586_, 0);
lean_inc(v_a_3587_);
lean_dec_ref_known(v___x_3586_, 1);
v___x_3588_ = ((size_t)1ULL);
v___x_3589_ = lean_usize_add(v_i_3575_, v___x_3588_);
v___x_3590_ = lean_array_uset(v_bs_x27_3585_, v_i_3575_, v_a_3587_);
v_i_3575_ = v___x_3589_;
v_bs_3576_ = v___x_3590_;
goto _start;
}
else
{
lean_object* v_a_3592_; lean_object* v___x_3594_; uint8_t v_isShared_3595_; uint8_t v_isSharedCheck_3599_; 
lean_dec_ref(v_bs_x27_3585_);
lean_dec_ref(v_x_3573_);
v_a_3592_ = lean_ctor_get(v___x_3586_, 0);
v_isSharedCheck_3599_ = !lean_is_exclusive(v___x_3586_);
if (v_isSharedCheck_3599_ == 0)
{
v___x_3594_ = v___x_3586_;
v_isShared_3595_ = v_isSharedCheck_3599_;
goto v_resetjp_3593_;
}
else
{
lean_inc(v_a_3592_);
lean_dec(v___x_3586_);
v___x_3594_ = lean_box(0);
v_isShared_3595_ = v_isSharedCheck_3599_;
goto v_resetjp_3593_;
}
v_resetjp_3593_:
{
lean_object* v___x_3597_; 
if (v_isShared_3595_ == 0)
{
v___x_3597_ = v___x_3594_;
goto v_reusejp_3596_;
}
else
{
lean_object* v_reuseFailAlloc_3598_; 
v_reuseFailAlloc_3598_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3598_, 0, v_a_3592_);
v___x_3597_ = v_reuseFailAlloc_3598_;
goto v_reusejp_3596_;
}
v_reusejp_3596_:
{
return v___x_3597_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__0___lam__0___boxed(lean_object* v_x_3600_, lean_object* v___y_3601_, lean_object* v___y_3602_, lean_object* v___y_3603_, lean_object* v___y_3604_, lean_object* v___y_3605_){
_start:
{
lean_object* v_res_3606_; 
v_res_3606_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__0___lam__0(v_x_3600_, v___y_3601_, v___y_3602_, v___y_3603_, v___y_3604_);
lean_dec(v___y_3604_);
lean_dec_ref(v___y_3603_);
lean_dec(v___y_3602_);
return v_res_3606_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__0___lam__1(lean_object* v_x_3609_, size_t v_sz_3610_, size_t v___x_3611_, lean_object* v_content_3612_, lean_object* v___y_3613_, lean_object* v___y_3614_, lean_object* v___y_3615_){
_start:
{
lean_object* v___x_3617_; 
v___x_3617_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__0_spec__1(v_x_3609_, v_sz_3610_, v___x_3611_, v_content_3612_, v___y_3613_, v___y_3614_, v___y_3615_);
if (lean_obj_tag(v___x_3617_) == 0)
{
lean_object* v_a_3618_; lean_object* v___x_3620_; uint8_t v_isShared_3621_; uint8_t v_isSharedCheck_3626_; 
v_a_3618_ = lean_ctor_get(v___x_3617_, 0);
v_isSharedCheck_3626_ = !lean_is_exclusive(v___x_3617_);
if (v_isSharedCheck_3626_ == 0)
{
v___x_3620_ = v___x_3617_;
v_isShared_3621_ = v_isSharedCheck_3626_;
goto v_resetjp_3619_;
}
else
{
lean_inc(v_a_3618_);
lean_dec(v___x_3617_);
v___x_3620_ = lean_box(0);
v_isShared_3621_ = v_isSharedCheck_3626_;
goto v_resetjp_3619_;
}
v_resetjp_3619_:
{
lean_object* v___x_3622_; lean_object* v___x_3624_; 
v___x_3622_ = l_Lean_Doc_joinInlines(v_a_3618_);
lean_dec(v_a_3618_);
if (v_isShared_3621_ == 0)
{
lean_ctor_set(v___x_3620_, 0, v___x_3622_);
v___x_3624_ = v___x_3620_;
goto v_reusejp_3623_;
}
else
{
lean_object* v_reuseFailAlloc_3625_; 
v_reuseFailAlloc_3625_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3625_, 0, v___x_3622_);
v___x_3624_ = v_reuseFailAlloc_3625_;
goto v_reusejp_3623_;
}
v_reusejp_3623_:
{
return v___x_3624_;
}
}
}
else
{
lean_object* v_a_3627_; lean_object* v___x_3629_; uint8_t v_isShared_3630_; uint8_t v_isSharedCheck_3634_; 
v_a_3627_ = lean_ctor_get(v___x_3617_, 0);
v_isSharedCheck_3634_ = !lean_is_exclusive(v___x_3617_);
if (v_isSharedCheck_3634_ == 0)
{
v___x_3629_ = v___x_3617_;
v_isShared_3630_ = v_isSharedCheck_3634_;
goto v_resetjp_3628_;
}
else
{
lean_inc(v_a_3627_);
lean_dec(v___x_3617_);
v___x_3629_ = lean_box(0);
v_isShared_3630_ = v_isSharedCheck_3634_;
goto v_resetjp_3628_;
}
v_resetjp_3628_:
{
lean_object* v___x_3632_; 
if (v_isShared_3630_ == 0)
{
v___x_3632_ = v___x_3629_;
goto v_reusejp_3631_;
}
else
{
lean_object* v_reuseFailAlloc_3633_; 
v_reuseFailAlloc_3633_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3633_, 0, v_a_3627_);
v___x_3632_ = v_reuseFailAlloc_3633_;
goto v_reusejp_3631_;
}
v_reusejp_3631_:
{
return v___x_3632_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__0___lam__1___boxed(lean_object* v_x_3635_, lean_object* v_sz_3636_, lean_object* v___x_3637_, lean_object* v_content_3638_, lean_object* v___y_3639_, lean_object* v___y_3640_, lean_object* v___y_3641_, lean_object* v___y_3642_){
_start:
{
size_t v_sz_boxed_3643_; size_t v___x_3985__boxed_3644_; lean_object* v_res_3645_; 
v_sz_boxed_3643_ = lean_unbox_usize(v_sz_3636_);
lean_dec(v_sz_3636_);
v___x_3985__boxed_3644_ = lean_unbox_usize(v___x_3637_);
lean_dec(v___x_3637_);
v_res_3645_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__0___lam__1(v_x_3635_, v_sz_boxed_3643_, v___x_3985__boxed_3644_, v_content_3638_, v___y_3639_, v___y_3640_, v___y_3641_);
lean_dec(v___y_3641_);
lean_dec_ref(v___y_3640_);
lean_dec(v___y_3639_);
return v_res_3645_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__0(lean_object* v_x_3646_, lean_object* v_x_3647_, lean_object* v_a_3648_, lean_object* v_a_3649_, lean_object* v_a_3650_){
_start:
{
switch(lean_obj_tag(v_x_3647_))
{
case 0:
{
lean_object* v_string_3652_; lean_object* v___x_3653_; lean_object* v___x_3654_; lean_object* v___x_3655_; lean_object* v___x_3656_; lean_object* v___x_3657_; 
lean_dec_ref(v_x_3646_);
v_string_3652_ = lean_ctor_get(v_x_3647_, 0);
lean_inc_ref(v_string_3652_);
lean_dec_ref_known(v_x_3647_, 1);
v___x_3653_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_escape(v_string_3652_);
lean_dec_ref(v_string_3652_);
v___x_3654_ = lean_unsigned_to_nat(1u);
v___x_3655_ = lean_mk_empty_array_with_capacity(v___x_3654_);
v___x_3656_ = lean_array_push(v___x_3655_, v___x_3653_);
v___x_3657_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3657_, 0, v___x_3656_);
return v___x_3657_;
}
case 1:
{
lean_object* v_content_3658_; lean_object* v___x_3660_; uint8_t v_isShared_3661_; uint8_t v_isSharedCheck_3717_; 
v_content_3658_ = lean_ctor_get(v_x_3647_, 0);
v_isSharedCheck_3717_ = !lean_is_exclusive(v_x_3647_);
if (v_isSharedCheck_3717_ == 0)
{
v___x_3660_ = v_x_3647_;
v_isShared_3661_ = v_isSharedCheck_3717_;
goto v_resetjp_3659_;
}
else
{
lean_inc(v_content_3658_);
lean_dec(v_x_3647_);
v___x_3660_ = lean_box(0);
v_isShared_3661_ = v_isSharedCheck_3717_;
goto v_resetjp_3659_;
}
v_resetjp_3659_:
{
lean_object* v___x_3663_; 
if (v_isShared_3661_ == 0)
{
lean_ctor_set_tag(v___x_3660_, 9);
v___x_3663_ = v___x_3660_;
goto v_reusejp_3662_;
}
else
{
lean_object* v_reuseFailAlloc_3716_; 
v_reuseFailAlloc_3716_ = lean_alloc_ctor(9, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3716_, 0, v_content_3658_);
v___x_3663_ = v_reuseFailAlloc_3716_;
goto v_reusejp_3662_;
}
v_reusejp_3662_:
{
lean_object* v___x_3664_; lean_object* v_snd_3665_; lean_object* v_fst_3666_; lean_object* v_fst_3667_; lean_object* v_snd_3668_; uint8_t v_inEmph_3669_; uint8_t v_inBold_3670_; uint8_t v_inLink_3671_; lean_object* v___x_3673_; uint8_t v_isShared_3674_; uint8_t v_isSharedCheck_3715_; 
v___x_3664_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_trim___redArg(v___x_3663_);
v_snd_3665_ = lean_ctor_get(v___x_3664_, 1);
lean_inc(v_snd_3665_);
v_fst_3666_ = lean_ctor_get(v___x_3664_, 0);
lean_inc(v_fst_3666_);
lean_dec_ref(v___x_3664_);
v_fst_3667_ = lean_ctor_get(v_snd_3665_, 0);
lean_inc(v_fst_3667_);
v_snd_3668_ = lean_ctor_get(v_snd_3665_, 1);
lean_inc(v_snd_3668_);
lean_dec(v_snd_3665_);
v_inEmph_3669_ = lean_ctor_get_uint8(v_x_3646_, 0);
v_inBold_3670_ = lean_ctor_get_uint8(v_x_3646_, 1);
v_inLink_3671_ = lean_ctor_get_uint8(v_x_3646_, 2);
v_isSharedCheck_3715_ = !lean_is_exclusive(v_x_3646_);
if (v_isSharedCheck_3715_ == 0)
{
v___x_3673_ = v_x_3646_;
v_isShared_3674_ = v_isSharedCheck_3715_;
goto v_resetjp_3672_;
}
else
{
lean_dec(v_x_3646_);
v___x_3673_ = lean_box(0);
v_isShared_3674_ = v_isSharedCheck_3715_;
goto v_resetjp_3672_;
}
v_resetjp_3672_:
{
lean_object* v_pieces_3676_; lean_object* v_pieces_3680_; uint8_t v___x_3688_; lean_object* v___x_3690_; 
v___x_3688_ = 1;
if (v_isShared_3674_ == 0)
{
v___x_3690_ = v___x_3673_;
goto v_reusejp_3689_;
}
else
{
lean_object* v_reuseFailAlloc_3714_; 
v_reuseFailAlloc_3714_ = lean_alloc_ctor(0, 0, 3);
lean_ctor_set_uint8(v_reuseFailAlloc_3714_, 1, v_inBold_3670_);
lean_ctor_set_uint8(v_reuseFailAlloc_3714_, 2, v_inLink_3671_);
v___x_3690_ = v_reuseFailAlloc_3714_;
goto v_reusejp_3689_;
}
v___jp_3675_:
{
lean_object* v___x_3677_; lean_object* v___x_3678_; 
v___x_3677_ = l_Lean_Doc_joinInlines(v_pieces_3676_);
lean_dec_ref(v_pieces_3676_);
v___x_3678_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3678_, 0, v___x_3677_);
return v___x_3678_;
}
v___jp_3679_:
{
lean_object* v___x_3681_; lean_object* v___x_3682_; uint8_t v___x_3683_; 
v___x_3681_ = lean_string_utf8_byte_size(v_snd_3668_);
v___x_3682_ = lean_unsigned_to_nat(0u);
v___x_3683_ = lean_nat_dec_eq(v___x_3681_, v___x_3682_);
if (v___x_3683_ == 0)
{
lean_object* v___x_3684_; lean_object* v___x_3685_; lean_object* v___x_3686_; lean_object* v___x_3687_; 
v___x_3684_ = lean_unsigned_to_nat(1u);
v___x_3685_ = lean_mk_empty_array_with_capacity(v___x_3684_);
v___x_3686_ = lean_array_push(v___x_3685_, v_snd_3668_);
v___x_3687_ = lean_array_push(v_pieces_3680_, v___x_3686_);
v_pieces_3676_ = v___x_3687_;
goto v___jp_3675_;
}
else
{
lean_dec(v_snd_3668_);
v_pieces_3676_ = v_pieces_3680_;
goto v___jp_3675_;
}
}
v_reusejp_3689_:
{
lean_object* v___x_3691_; 
lean_ctor_set_uint8(v___x_3690_, 0, v___x_3688_);
v___x_3691_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__0(v___x_3690_, v_fst_3667_, v_a_3648_, v_a_3649_, v_a_3650_);
if (lean_obj_tag(v___x_3691_) == 0)
{
lean_object* v_a_3692_; lean_object* v_pieces_3694_; lean_object* v_pieces_3701_; lean_object* v___x_3706_; lean_object* v___x_3707_; lean_object* v___x_3708_; uint8_t v___x_3709_; 
v_a_3692_ = lean_ctor_get(v___x_3691_, 0);
lean_inc(v_a_3692_);
lean_dec_ref_known(v___x_3691_, 1);
v___x_3706_ = lean_unsigned_to_nat(0u);
v___x_3707_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__6));
v___x_3708_ = lean_string_utf8_byte_size(v_fst_3666_);
v___x_3709_ = lean_nat_dec_eq(v___x_3708_, v___x_3706_);
if (v___x_3709_ == 0)
{
lean_object* v___x_3710_; lean_object* v___x_3711_; lean_object* v___x_3712_; lean_object* v___x_3713_; 
v___x_3710_ = lean_unsigned_to_nat(1u);
v___x_3711_ = lean_mk_empty_array_with_capacity(v___x_3710_);
v___x_3712_ = lean_array_push(v___x_3711_, v_fst_3666_);
v___x_3713_ = lean_array_push(v___x_3707_, v___x_3712_);
v_pieces_3701_ = v___x_3713_;
goto v___jp_3700_;
}
else
{
lean_dec(v_fst_3666_);
v_pieces_3701_ = v___x_3707_;
goto v___jp_3700_;
}
v___jp_3693_:
{
lean_object* v___x_3695_; 
v___x_3695_ = lean_array_push(v_pieces_3694_, v_a_3692_);
if (v_inEmph_3669_ == 0)
{
lean_object* v___x_3696_; lean_object* v___x_3697_; lean_object* v___x_3698_; lean_object* v___x_3699_; 
v___x_3696_ = lean_unsigned_to_nat(1u);
v___x_3697_ = lean_mk_empty_array_with_capacity(v___x_3696_);
lean_dec_ref(v___x_3697_);
v___x_3698_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__5));
v___x_3699_ = lean_array_push(v___x_3695_, v___x_3698_);
v_pieces_3680_ = v___x_3699_;
goto v___jp_3679_;
}
else
{
v_pieces_3680_ = v___x_3695_;
goto v___jp_3679_;
}
}
v___jp_3700_:
{
if (v_inEmph_3669_ == 0)
{
lean_object* v___x_3702_; lean_object* v___x_3703_; lean_object* v___x_3704_; lean_object* v___x_3705_; 
v___x_3702_ = lean_unsigned_to_nat(1u);
v___x_3703_ = lean_mk_empty_array_with_capacity(v___x_3702_);
lean_dec_ref(v___x_3703_);
v___x_3704_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__5));
v___x_3705_ = lean_array_push(v_pieces_3701_, v___x_3704_);
v_pieces_3694_ = v___x_3705_;
goto v___jp_3693_;
}
else
{
v_pieces_3694_ = v_pieces_3701_;
goto v___jp_3693_;
}
}
}
else
{
lean_dec(v_snd_3668_);
lean_dec(v_fst_3666_);
return v___x_3691_;
}
}
}
}
}
}
case 2:
{
lean_object* v_content_3718_; lean_object* v___x_3720_; uint8_t v_isShared_3721_; uint8_t v_isSharedCheck_3777_; 
v_content_3718_ = lean_ctor_get(v_x_3647_, 0);
v_isSharedCheck_3777_ = !lean_is_exclusive(v_x_3647_);
if (v_isSharedCheck_3777_ == 0)
{
v___x_3720_ = v_x_3647_;
v_isShared_3721_ = v_isSharedCheck_3777_;
goto v_resetjp_3719_;
}
else
{
lean_inc(v_content_3718_);
lean_dec(v_x_3647_);
v___x_3720_ = lean_box(0);
v_isShared_3721_ = v_isSharedCheck_3777_;
goto v_resetjp_3719_;
}
v_resetjp_3719_:
{
lean_object* v___x_3723_; 
if (v_isShared_3721_ == 0)
{
lean_ctor_set_tag(v___x_3720_, 9);
v___x_3723_ = v___x_3720_;
goto v_reusejp_3722_;
}
else
{
lean_object* v_reuseFailAlloc_3776_; 
v_reuseFailAlloc_3776_ = lean_alloc_ctor(9, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3776_, 0, v_content_3718_);
v___x_3723_ = v_reuseFailAlloc_3776_;
goto v_reusejp_3722_;
}
v_reusejp_3722_:
{
lean_object* v___x_3724_; lean_object* v_snd_3725_; lean_object* v_fst_3726_; lean_object* v_fst_3727_; lean_object* v_snd_3728_; uint8_t v_inEmph_3729_; uint8_t v_inBold_3730_; uint8_t v_inLink_3731_; lean_object* v___x_3733_; uint8_t v_isShared_3734_; uint8_t v_isSharedCheck_3775_; 
v___x_3724_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_trim___redArg(v___x_3723_);
v_snd_3725_ = lean_ctor_get(v___x_3724_, 1);
lean_inc(v_snd_3725_);
v_fst_3726_ = lean_ctor_get(v___x_3724_, 0);
lean_inc(v_fst_3726_);
lean_dec_ref(v___x_3724_);
v_fst_3727_ = lean_ctor_get(v_snd_3725_, 0);
lean_inc(v_fst_3727_);
v_snd_3728_ = lean_ctor_get(v_snd_3725_, 1);
lean_inc(v_snd_3728_);
lean_dec(v_snd_3725_);
v_inEmph_3729_ = lean_ctor_get_uint8(v_x_3646_, 0);
v_inBold_3730_ = lean_ctor_get_uint8(v_x_3646_, 1);
v_inLink_3731_ = lean_ctor_get_uint8(v_x_3646_, 2);
v_isSharedCheck_3775_ = !lean_is_exclusive(v_x_3646_);
if (v_isSharedCheck_3775_ == 0)
{
v___x_3733_ = v_x_3646_;
v_isShared_3734_ = v_isSharedCheck_3775_;
goto v_resetjp_3732_;
}
else
{
lean_dec(v_x_3646_);
v___x_3733_ = lean_box(0);
v_isShared_3734_ = v_isSharedCheck_3775_;
goto v_resetjp_3732_;
}
v_resetjp_3732_:
{
lean_object* v_pieces_3736_; lean_object* v_pieces_3740_; uint8_t v___x_3748_; lean_object* v___x_3750_; 
v___x_3748_ = 1;
if (v_isShared_3734_ == 0)
{
v___x_3750_ = v___x_3733_;
goto v_reusejp_3749_;
}
else
{
lean_object* v_reuseFailAlloc_3774_; 
v_reuseFailAlloc_3774_ = lean_alloc_ctor(0, 0, 3);
lean_ctor_set_uint8(v_reuseFailAlloc_3774_, 0, v_inEmph_3729_);
lean_ctor_set_uint8(v_reuseFailAlloc_3774_, 2, v_inLink_3731_);
v___x_3750_ = v_reuseFailAlloc_3774_;
goto v_reusejp_3749_;
}
v___jp_3735_:
{
lean_object* v___x_3737_; lean_object* v___x_3738_; 
v___x_3737_ = l_Lean_Doc_joinInlines(v_pieces_3736_);
lean_dec_ref(v_pieces_3736_);
v___x_3738_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3738_, 0, v___x_3737_);
return v___x_3738_;
}
v___jp_3739_:
{
lean_object* v___x_3741_; lean_object* v___x_3742_; uint8_t v___x_3743_; 
v___x_3741_ = lean_string_utf8_byte_size(v_snd_3728_);
v___x_3742_ = lean_unsigned_to_nat(0u);
v___x_3743_ = lean_nat_dec_eq(v___x_3741_, v___x_3742_);
if (v___x_3743_ == 0)
{
lean_object* v___x_3744_; lean_object* v___x_3745_; lean_object* v___x_3746_; lean_object* v___x_3747_; 
v___x_3744_ = lean_unsigned_to_nat(1u);
v___x_3745_ = lean_mk_empty_array_with_capacity(v___x_3744_);
v___x_3746_ = lean_array_push(v___x_3745_, v_snd_3728_);
v___x_3747_ = lean_array_push(v_pieces_3740_, v___x_3746_);
v_pieces_3736_ = v___x_3747_;
goto v___jp_3735_;
}
else
{
lean_dec(v_snd_3728_);
v_pieces_3736_ = v_pieces_3740_;
goto v___jp_3735_;
}
}
v_reusejp_3749_:
{
lean_object* v___x_3751_; 
lean_ctor_set_uint8(v___x_3750_, 1, v___x_3748_);
v___x_3751_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__0(v___x_3750_, v_fst_3727_, v_a_3648_, v_a_3649_, v_a_3650_);
if (lean_obj_tag(v___x_3751_) == 0)
{
lean_object* v_a_3752_; lean_object* v_pieces_3754_; lean_object* v_pieces_3761_; lean_object* v___x_3766_; lean_object* v___x_3767_; lean_object* v___x_3768_; uint8_t v___x_3769_; 
v_a_3752_ = lean_ctor_get(v___x_3751_, 0);
lean_inc(v_a_3752_);
lean_dec_ref_known(v___x_3751_, 1);
v___x_3766_ = lean_unsigned_to_nat(0u);
v___x_3767_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__6));
v___x_3768_ = lean_string_utf8_byte_size(v_fst_3726_);
v___x_3769_ = lean_nat_dec_eq(v___x_3768_, v___x_3766_);
if (v___x_3769_ == 0)
{
lean_object* v___x_3770_; lean_object* v___x_3771_; lean_object* v___x_3772_; lean_object* v___x_3773_; 
v___x_3770_ = lean_unsigned_to_nat(1u);
v___x_3771_ = lean_mk_empty_array_with_capacity(v___x_3770_);
v___x_3772_ = lean_array_push(v___x_3771_, v_fst_3726_);
v___x_3773_ = lean_array_push(v___x_3767_, v___x_3772_);
v_pieces_3761_ = v___x_3773_;
goto v___jp_3760_;
}
else
{
lean_dec(v_fst_3726_);
v_pieces_3761_ = v___x_3767_;
goto v___jp_3760_;
}
v___jp_3753_:
{
lean_object* v___x_3755_; 
v___x_3755_ = lean_array_push(v_pieces_3754_, v_a_3752_);
if (v_inBold_3730_ == 0)
{
lean_object* v___x_3756_; lean_object* v___x_3757_; lean_object* v___x_3758_; lean_object* v___x_3759_; 
v___x_3756_ = lean_unsigned_to_nat(1u);
v___x_3757_ = lean_mk_empty_array_with_capacity(v___x_3756_);
lean_dec_ref(v___x_3757_);
v___x_3758_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__8));
v___x_3759_ = lean_array_push(v___x_3755_, v___x_3758_);
v_pieces_3740_ = v___x_3759_;
goto v___jp_3739_;
}
else
{
v_pieces_3740_ = v___x_3755_;
goto v___jp_3739_;
}
}
v___jp_3760_:
{
if (v_inBold_3730_ == 0)
{
lean_object* v___x_3762_; lean_object* v___x_3763_; lean_object* v___x_3764_; lean_object* v___x_3765_; 
v___x_3762_ = lean_unsigned_to_nat(1u);
v___x_3763_ = lean_mk_empty_array_with_capacity(v___x_3762_);
lean_dec_ref(v___x_3763_);
v___x_3764_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__8));
v___x_3765_ = lean_array_push(v_pieces_3761_, v___x_3764_);
v_pieces_3754_ = v___x_3765_;
goto v___jp_3753_;
}
else
{
v_pieces_3754_ = v_pieces_3761_;
goto v___jp_3753_;
}
}
}
else
{
lean_dec(v_snd_3728_);
lean_dec(v_fst_3726_);
return v___x_3751_;
}
}
}
}
}
}
case 3:
{
lean_object* v_string_3778_; lean_object* v___x_3779_; lean_object* v___x_3780_; lean_object* v___x_3781_; lean_object* v___x_3782_; lean_object* v___x_3783_; 
lean_dec_ref(v_x_3646_);
v_string_3778_ = lean_ctor_get(v_x_3647_, 0);
lean_inc_ref(v_string_3778_);
lean_dec_ref_known(v_x_3647_, 1);
v___x_3779_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_quoteCode(v_string_3778_);
v___x_3780_ = lean_unsigned_to_nat(1u);
v___x_3781_ = lean_mk_empty_array_with_capacity(v___x_3780_);
v___x_3782_ = lean_array_push(v___x_3781_, v___x_3779_);
v___x_3783_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3783_, 0, v___x_3782_);
return v___x_3783_;
}
case 4:
{
uint8_t v_mode_3784_; 
lean_dec_ref(v_x_3646_);
v_mode_3784_ = lean_ctor_get_uint8(v_x_3647_, sizeof(void*)*1);
if (v_mode_3784_ == 0)
{
lean_object* v_string_3785_; lean_object* v___x_3786_; lean_object* v___x_3787_; lean_object* v___x_3788_; lean_object* v___x_3789_; lean_object* v___x_3790_; lean_object* v___x_3791_; lean_object* v___x_3792_; 
v_string_3785_ = lean_ctor_get(v_x_3647_, 0);
lean_inc_ref(v_string_3785_);
lean_dec_ref_known(v_x_3647_, 1);
v___x_3786_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__9));
v___x_3787_ = lean_string_append(v___x_3786_, v_string_3785_);
lean_dec_ref(v_string_3785_);
v___x_3788_ = lean_string_append(v___x_3787_, v___x_3786_);
v___x_3789_ = lean_unsigned_to_nat(1u);
v___x_3790_ = lean_mk_empty_array_with_capacity(v___x_3789_);
v___x_3791_ = lean_array_push(v___x_3790_, v___x_3788_);
v___x_3792_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3792_, 0, v___x_3791_);
return v___x_3792_;
}
else
{
lean_object* v_string_3793_; lean_object* v___x_3794_; lean_object* v___x_3795_; lean_object* v___x_3796_; lean_object* v___x_3797_; lean_object* v___x_3798_; lean_object* v___x_3799_; lean_object* v___x_3800_; 
v_string_3793_ = lean_ctor_get(v_x_3647_, 0);
lean_inc_ref(v_string_3793_);
lean_dec_ref_known(v_x_3647_, 1);
v___x_3794_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__10));
v___x_3795_ = lean_string_append(v___x_3794_, v_string_3793_);
lean_dec_ref(v_string_3793_);
v___x_3796_ = lean_string_append(v___x_3795_, v___x_3794_);
v___x_3797_ = lean_unsigned_to_nat(1u);
v___x_3798_ = lean_mk_empty_array_with_capacity(v___x_3797_);
v___x_3799_ = lean_array_push(v___x_3798_, v___x_3796_);
v___x_3800_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3800_, 0, v___x_3799_);
return v___x_3800_;
}
}
case 5:
{
lean_object* v___x_3801_; lean_object* v___x_3802_; lean_object* v___x_3803_; lean_object* v___x_3804_; 
lean_dec_ref_known(v_x_3647_, 1);
lean_dec_ref(v_x_3646_);
v___x_3801_ = lean_unsigned_to_nat(2u);
v___x_3802_ = lean_mk_empty_array_with_capacity(v___x_3801_);
lean_dec_ref(v___x_3802_);
v___x_3803_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__11));
v___x_3804_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3804_, 0, v___x_3803_);
return v___x_3804_;
}
case 6:
{
uint8_t v_inLink_3805_; 
v_inLink_3805_ = lean_ctor_get_uint8(v_x_3646_, 2);
if (v_inLink_3805_ == 0)
{
lean_object* v_content_3806_; lean_object* v_url_3807_; uint8_t v_inEmph_3808_; uint8_t v_inBold_3809_; lean_object* v___x_3811_; uint8_t v_isShared_3812_; uint8_t v_isSharedCheck_3840_; 
v_content_3806_ = lean_ctor_get(v_x_3647_, 0);
lean_inc_ref(v_content_3806_);
v_url_3807_ = lean_ctor_get(v_x_3647_, 1);
lean_inc_ref(v_url_3807_);
lean_dec_ref_known(v_x_3647_, 2);
v_inEmph_3808_ = lean_ctor_get_uint8(v_x_3646_, 0);
v_inBold_3809_ = lean_ctor_get_uint8(v_x_3646_, 1);
v_isSharedCheck_3840_ = !lean_is_exclusive(v_x_3646_);
if (v_isSharedCheck_3840_ == 0)
{
v___x_3811_ = v_x_3646_;
v_isShared_3812_ = v_isSharedCheck_3840_;
goto v_resetjp_3810_;
}
else
{
lean_dec(v_x_3646_);
v___x_3811_ = lean_box(0);
v_isShared_3812_ = v_isSharedCheck_3840_;
goto v_resetjp_3810_;
}
v_resetjp_3810_:
{
uint8_t v___x_3813_; lean_object* v___x_3815_; 
v___x_3813_ = 1;
if (v_isShared_3812_ == 0)
{
v___x_3815_ = v___x_3811_;
goto v_reusejp_3814_;
}
else
{
lean_object* v_reuseFailAlloc_3839_; 
v_reuseFailAlloc_3839_ = lean_alloc_ctor(0, 0, 3);
lean_ctor_set_uint8(v_reuseFailAlloc_3839_, 0, v_inEmph_3808_);
lean_ctor_set_uint8(v_reuseFailAlloc_3839_, 1, v_inBold_3809_);
v___x_3815_ = v_reuseFailAlloc_3839_;
goto v_reusejp_3814_;
}
v_reusejp_3814_:
{
lean_object* v___x_3816_; lean_object* v___x_3817_; 
lean_ctor_set_uint8(v___x_3815_, 2, v___x_3813_);
v___x_3816_ = lean_alloc_ctor(9, 1, 0);
lean_ctor_set(v___x_3816_, 0, v_content_3806_);
v___x_3817_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__0(v___x_3815_, v___x_3816_, v_a_3648_, v_a_3649_, v_a_3650_);
if (lean_obj_tag(v___x_3817_) == 0)
{
lean_object* v_a_3818_; lean_object* v___x_3820_; uint8_t v_isShared_3821_; uint8_t v_isSharedCheck_3838_; 
v_a_3818_ = lean_ctor_get(v___x_3817_, 0);
v_isSharedCheck_3838_ = !lean_is_exclusive(v___x_3817_);
if (v_isSharedCheck_3838_ == 0)
{
v___x_3820_ = v___x_3817_;
v_isShared_3821_ = v_isSharedCheck_3838_;
goto v_resetjp_3819_;
}
else
{
lean_inc(v_a_3818_);
lean_dec(v___x_3817_);
v___x_3820_ = lean_box(0);
v_isShared_3821_ = v_isSharedCheck_3838_;
goto v_resetjp_3819_;
}
v_resetjp_3819_:
{
lean_object* v___x_3822_; lean_object* v___x_3823_; lean_object* v___x_3824_; lean_object* v___x_3825_; lean_object* v___x_3826_; lean_object* v___x_3827_; lean_object* v___x_3828_; lean_object* v___x_3829_; lean_object* v___x_3830_; lean_object* v___x_3831_; lean_object* v___x_3832_; lean_object* v___x_3833_; lean_object* v___x_3834_; lean_object* v___x_3836_; 
v___x_3822_ = lean_unsigned_to_nat(1u);
v___x_3823_ = lean_mk_empty_array_with_capacity(v___x_3822_);
v___x_3824_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__14));
v___x_3825_ = lean_string_append(v___x_3824_, v_url_3807_);
lean_dec_ref(v_url_3807_);
v___x_3826_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__15));
v___x_3827_ = lean_string_append(v___x_3825_, v___x_3826_);
v___x_3828_ = lean_array_push(v___x_3823_, v___x_3827_);
v___x_3829_ = lean_unsigned_to_nat(3u);
v___x_3830_ = lean_mk_empty_array_with_capacity(v___x_3829_);
lean_dec_ref(v___x_3830_);
v___x_3831_ = lean_obj_once(&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__16, &l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__16_once, _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__16);
v___x_3832_ = lean_array_push(v___x_3831_, v_a_3818_);
v___x_3833_ = lean_array_push(v___x_3832_, v___x_3828_);
v___x_3834_ = l_Lean_Doc_joinInlines(v___x_3833_);
lean_dec_ref(v___x_3833_);
if (v_isShared_3821_ == 0)
{
lean_ctor_set(v___x_3820_, 0, v___x_3834_);
v___x_3836_ = v___x_3820_;
goto v_reusejp_3835_;
}
else
{
lean_object* v_reuseFailAlloc_3837_; 
v_reuseFailAlloc_3837_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3837_, 0, v___x_3834_);
v___x_3836_ = v_reuseFailAlloc_3837_;
goto v_reusejp_3835_;
}
v_reusejp_3835_:
{
return v___x_3836_;
}
}
}
else
{
lean_dec_ref(v_url_3807_);
return v___x_3817_;
}
}
}
}
else
{
lean_object* v_content_3841_; size_t v_sz_3842_; size_t v___x_3843_; lean_object* v___x_3844_; 
v_content_3841_ = lean_ctor_get(v_x_3647_, 0);
lean_inc_ref(v_content_3841_);
lean_dec_ref_known(v_x_3647_, 2);
v_sz_3842_ = lean_array_size(v_content_3841_);
v___x_3843_ = ((size_t)0ULL);
v___x_3844_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__0_spec__1(v_x_3646_, v_sz_3842_, v___x_3843_, v_content_3841_, v_a_3648_, v_a_3649_, v_a_3650_);
if (lean_obj_tag(v___x_3844_) == 0)
{
lean_object* v_a_3845_; lean_object* v___x_3847_; uint8_t v_isShared_3848_; uint8_t v_isSharedCheck_3853_; 
v_a_3845_ = lean_ctor_get(v___x_3844_, 0);
v_isSharedCheck_3853_ = !lean_is_exclusive(v___x_3844_);
if (v_isSharedCheck_3853_ == 0)
{
v___x_3847_ = v___x_3844_;
v_isShared_3848_ = v_isSharedCheck_3853_;
goto v_resetjp_3846_;
}
else
{
lean_inc(v_a_3845_);
lean_dec(v___x_3844_);
v___x_3847_ = lean_box(0);
v_isShared_3848_ = v_isSharedCheck_3853_;
goto v_resetjp_3846_;
}
v_resetjp_3846_:
{
lean_object* v___x_3849_; lean_object* v___x_3851_; 
v___x_3849_ = l_Lean_Doc_joinInlines(v_a_3845_);
lean_dec(v_a_3845_);
if (v_isShared_3848_ == 0)
{
lean_ctor_set(v___x_3847_, 0, v___x_3849_);
v___x_3851_ = v___x_3847_;
goto v_reusejp_3850_;
}
else
{
lean_object* v_reuseFailAlloc_3852_; 
v_reuseFailAlloc_3852_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3852_, 0, v___x_3849_);
v___x_3851_ = v_reuseFailAlloc_3852_;
goto v_reusejp_3850_;
}
v_reusejp_3850_:
{
return v___x_3851_;
}
}
}
else
{
lean_object* v_a_3854_; lean_object* v___x_3856_; uint8_t v_isShared_3857_; uint8_t v_isSharedCheck_3861_; 
v_a_3854_ = lean_ctor_get(v___x_3844_, 0);
v_isSharedCheck_3861_ = !lean_is_exclusive(v___x_3844_);
if (v_isSharedCheck_3861_ == 0)
{
v___x_3856_ = v___x_3844_;
v_isShared_3857_ = v_isSharedCheck_3861_;
goto v_resetjp_3855_;
}
else
{
lean_inc(v_a_3854_);
lean_dec(v___x_3844_);
v___x_3856_ = lean_box(0);
v_isShared_3857_ = v_isSharedCheck_3861_;
goto v_resetjp_3855_;
}
v_resetjp_3855_:
{
lean_object* v___x_3859_; 
if (v_isShared_3857_ == 0)
{
v___x_3859_ = v___x_3856_;
goto v_reusejp_3858_;
}
else
{
lean_object* v_reuseFailAlloc_3860_; 
v_reuseFailAlloc_3860_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3860_, 0, v_a_3854_);
v___x_3859_ = v_reuseFailAlloc_3860_;
goto v_reusejp_3858_;
}
v_reusejp_3858_:
{
return v___x_3859_;
}
}
}
}
}
case 7:
{
lean_object* v_name_3862_; lean_object* v_content_3863_; size_t v_sz_3864_; size_t v___x_3865_; lean_object* v___x_3866_; 
v_name_3862_ = lean_ctor_get(v_x_3647_, 0);
lean_inc_ref(v_name_3862_);
v_content_3863_ = lean_ctor_get(v_x_3647_, 1);
lean_inc_ref(v_content_3863_);
lean_dec_ref_known(v_x_3647_, 2);
v_sz_3864_ = lean_array_size(v_content_3863_);
v___x_3865_ = ((size_t)0ULL);
v___x_3866_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__0_spec__1(v_x_3646_, v_sz_3864_, v___x_3865_, v_content_3863_, v_a_3648_, v_a_3649_, v_a_3650_);
if (lean_obj_tag(v___x_3866_) == 0)
{
lean_object* v_a_3867_; lean_object* v___x_3868_; lean_object* v___x_3869_; lean_object* v___x_3870_; lean_object* v___x_3871_; lean_object* v___x_3872_; 
v_a_3867_ = lean_ctor_get(v___x_3866_, 0);
lean_inc(v_a_3867_);
lean_dec_ref_known(v___x_3866_, 1);
v___x_3868_ = ((lean_object*)(l_Lean_Doc_MarkdownM_run_x27___closed__1));
v___x_3869_ = l_Lean_Doc_joinInlines(v_a_3867_);
lean_dec(v_a_3867_);
v___x_3870_ = lean_array_to_list(v___x_3869_);
v___x_3871_ = l_String_intercalate(v___x_3868_, v___x_3870_);
lean_inc_ref(v_name_3862_);
v___x_3872_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_addFootnote___redArg(v_name_3862_, v___x_3871_, v_a_3648_);
if (lean_obj_tag(v___x_3872_) == 0)
{
lean_object* v___x_3874_; uint8_t v_isShared_3875_; uint8_t v_isSharedCheck_3886_; 
v_isSharedCheck_3886_ = !lean_is_exclusive(v___x_3872_);
if (v_isSharedCheck_3886_ == 0)
{
lean_object* v_unused_3887_; 
v_unused_3887_ = lean_ctor_get(v___x_3872_, 0);
lean_dec(v_unused_3887_);
v___x_3874_ = v___x_3872_;
v_isShared_3875_ = v_isSharedCheck_3886_;
goto v_resetjp_3873_;
}
else
{
lean_dec(v___x_3872_);
v___x_3874_ = lean_box(0);
v_isShared_3875_ = v_isSharedCheck_3886_;
goto v_resetjp_3873_;
}
v_resetjp_3873_:
{
lean_object* v___x_3876_; lean_object* v___x_3877_; lean_object* v___x_3878_; lean_object* v___x_3879_; lean_object* v___x_3880_; lean_object* v___x_3881_; lean_object* v___x_3882_; lean_object* v___x_3884_; 
v___x_3876_ = ((lean_object*)(l_List_mapTR_loop___at___00Lean_Doc_MarkdownM_run_x27_spec__0___closed__0));
v___x_3877_ = lean_string_append(v___x_3876_, v_name_3862_);
lean_dec_ref(v_name_3862_);
v___x_3878_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__17));
v___x_3879_ = lean_string_append(v___x_3877_, v___x_3878_);
v___x_3880_ = lean_unsigned_to_nat(1u);
v___x_3881_ = lean_mk_empty_array_with_capacity(v___x_3880_);
v___x_3882_ = lean_array_push(v___x_3881_, v___x_3879_);
if (v_isShared_3875_ == 0)
{
lean_ctor_set(v___x_3874_, 0, v___x_3882_);
v___x_3884_ = v___x_3874_;
goto v_reusejp_3883_;
}
else
{
lean_object* v_reuseFailAlloc_3885_; 
v_reuseFailAlloc_3885_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3885_, 0, v___x_3882_);
v___x_3884_ = v_reuseFailAlloc_3885_;
goto v_reusejp_3883_;
}
v_reusejp_3883_:
{
return v___x_3884_;
}
}
}
else
{
lean_object* v_a_3888_; lean_object* v___x_3890_; uint8_t v_isShared_3891_; uint8_t v_isSharedCheck_3895_; 
lean_dec_ref(v_name_3862_);
v_a_3888_ = lean_ctor_get(v___x_3872_, 0);
v_isSharedCheck_3895_ = !lean_is_exclusive(v___x_3872_);
if (v_isSharedCheck_3895_ == 0)
{
v___x_3890_ = v___x_3872_;
v_isShared_3891_ = v_isSharedCheck_3895_;
goto v_resetjp_3889_;
}
else
{
lean_inc(v_a_3888_);
lean_dec(v___x_3872_);
v___x_3890_ = lean_box(0);
v_isShared_3891_ = v_isSharedCheck_3895_;
goto v_resetjp_3889_;
}
v_resetjp_3889_:
{
lean_object* v___x_3893_; 
if (v_isShared_3891_ == 0)
{
v___x_3893_ = v___x_3890_;
goto v_reusejp_3892_;
}
else
{
lean_object* v_reuseFailAlloc_3894_; 
v_reuseFailAlloc_3894_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3894_, 0, v_a_3888_);
v___x_3893_ = v_reuseFailAlloc_3894_;
goto v_reusejp_3892_;
}
v_reusejp_3892_:
{
return v___x_3893_;
}
}
}
}
else
{
lean_object* v_a_3896_; lean_object* v___x_3898_; uint8_t v_isShared_3899_; uint8_t v_isSharedCheck_3903_; 
lean_dec_ref(v_name_3862_);
v_a_3896_ = lean_ctor_get(v___x_3866_, 0);
v_isSharedCheck_3903_ = !lean_is_exclusive(v___x_3866_);
if (v_isSharedCheck_3903_ == 0)
{
v___x_3898_ = v___x_3866_;
v_isShared_3899_ = v_isSharedCheck_3903_;
goto v_resetjp_3897_;
}
else
{
lean_inc(v_a_3896_);
lean_dec(v___x_3866_);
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
v_reuseFailAlloc_3902_ = lean_alloc_ctor(1, 1, 0);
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
}
case 8:
{
lean_object* v_alt_3904_; lean_object* v_url_3905_; lean_object* v___x_3906_; lean_object* v___x_3907_; lean_object* v___x_3908_; lean_object* v___x_3909_; lean_object* v___x_3910_; lean_object* v___x_3911_; lean_object* v___x_3912_; lean_object* v___x_3913_; lean_object* v___x_3914_; lean_object* v___x_3915_; lean_object* v___x_3916_; lean_object* v___x_3917_; 
lean_dec_ref(v_x_3646_);
v_alt_3904_ = lean_ctor_get(v_x_3647_, 0);
lean_inc_ref(v_alt_3904_);
v_url_3905_ = lean_ctor_get(v_x_3647_, 1);
lean_inc_ref(v_url_3905_);
lean_dec_ref_known(v_x_3647_, 2);
v___x_3906_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__18));
v___x_3907_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_escape(v_alt_3904_);
lean_dec_ref(v_alt_3904_);
v___x_3908_ = lean_string_append(v___x_3906_, v___x_3907_);
lean_dec_ref(v___x_3907_);
v___x_3909_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__14));
v___x_3910_ = lean_string_append(v___x_3908_, v___x_3909_);
v___x_3911_ = lean_string_append(v___x_3910_, v_url_3905_);
lean_dec_ref(v_url_3905_);
v___x_3912_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__15));
v___x_3913_ = lean_string_append(v___x_3911_, v___x_3912_);
v___x_3914_ = lean_unsigned_to_nat(1u);
v___x_3915_ = lean_mk_empty_array_with_capacity(v___x_3914_);
v___x_3916_ = lean_array_push(v___x_3915_, v___x_3913_);
v___x_3917_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3917_, 0, v___x_3916_);
return v___x_3917_;
}
case 9:
{
lean_object* v_content_3918_; size_t v_sz_3919_; size_t v___x_3920_; lean_object* v___x_3921_; 
v_content_3918_ = lean_ctor_get(v_x_3647_, 0);
lean_inc_ref(v_content_3918_);
lean_dec_ref_known(v_x_3647_, 1);
v_sz_3919_ = lean_array_size(v_content_3918_);
v___x_3920_ = ((size_t)0ULL);
v___x_3921_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__0_spec__1(v_x_3646_, v_sz_3919_, v___x_3920_, v_content_3918_, v_a_3648_, v_a_3649_, v_a_3650_);
if (lean_obj_tag(v___x_3921_) == 0)
{
lean_object* v_a_3922_; lean_object* v___x_3924_; uint8_t v_isShared_3925_; uint8_t v_isSharedCheck_3930_; 
v_a_3922_ = lean_ctor_get(v___x_3921_, 0);
v_isSharedCheck_3930_ = !lean_is_exclusive(v___x_3921_);
if (v_isSharedCheck_3930_ == 0)
{
v___x_3924_ = v___x_3921_;
v_isShared_3925_ = v_isSharedCheck_3930_;
goto v_resetjp_3923_;
}
else
{
lean_inc(v_a_3922_);
lean_dec(v___x_3921_);
v___x_3924_ = lean_box(0);
v_isShared_3925_ = v_isSharedCheck_3930_;
goto v_resetjp_3923_;
}
v_resetjp_3923_:
{
lean_object* v___x_3926_; lean_object* v___x_3928_; 
v___x_3926_ = l_Lean_Doc_joinInlines(v_a_3922_);
lean_dec(v_a_3922_);
if (v_isShared_3925_ == 0)
{
lean_ctor_set(v___x_3924_, 0, v___x_3926_);
v___x_3928_ = v___x_3924_;
goto v_reusejp_3927_;
}
else
{
lean_object* v_reuseFailAlloc_3929_; 
v_reuseFailAlloc_3929_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3929_, 0, v___x_3926_);
v___x_3928_ = v_reuseFailAlloc_3929_;
goto v_reusejp_3927_;
}
v_reusejp_3927_:
{
return v___x_3928_;
}
}
}
else
{
lean_object* v_a_3931_; lean_object* v___x_3933_; uint8_t v_isShared_3934_; uint8_t v_isSharedCheck_3938_; 
v_a_3931_ = lean_ctor_get(v___x_3921_, 0);
v_isSharedCheck_3938_ = !lean_is_exclusive(v___x_3921_);
if (v_isSharedCheck_3938_ == 0)
{
v___x_3933_ = v___x_3921_;
v_isShared_3934_ = v_isSharedCheck_3938_;
goto v_resetjp_3932_;
}
else
{
lean_inc(v_a_3931_);
lean_dec(v___x_3921_);
v___x_3933_ = lean_box(0);
v_isShared_3934_ = v_isSharedCheck_3938_;
goto v_resetjp_3932_;
}
v_resetjp_3932_:
{
lean_object* v___x_3936_; 
if (v_isShared_3934_ == 0)
{
v___x_3936_ = v___x_3933_;
goto v_reusejp_3935_;
}
else
{
lean_object* v_reuseFailAlloc_3937_; 
v_reuseFailAlloc_3937_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3937_, 0, v_a_3931_);
v___x_3936_ = v_reuseFailAlloc_3937_;
goto v_reusejp_3935_;
}
v_reusejp_3935_:
{
return v___x_3936_;
}
}
}
}
default: 
{
lean_object* v_container_3939_; 
v_container_3939_ = lean_ctor_get(v_x_3647_, 0);
if (lean_obj_tag(v_container_3939_) == 0)
{
lean_object* v_content_3940_; lean_object* v_val_3941_; lean_object* v___f_3942_; size_t v_sz_3943_; size_t v___x_3944_; lean_object* v___x_3945_; lean_object* v___x_3946_; lean_object* v_fallback_3947_; lean_object* v___x_3948_; lean_object* v___x_3949_; 
lean_inc_ref(v_container_3939_);
v_content_3940_ = lean_ctor_get(v_x_3647_, 1);
lean_inc_ref_n(v_content_3940_, 2);
lean_dec_ref_known(v_x_3647_, 2);
v_val_3941_ = lean_ctor_get(v_container_3939_, 0);
lean_inc(v_val_3941_);
lean_dec_ref_known(v_container_3939_, 1);
lean_inc_ref_n(v_x_3646_, 2);
v___f_3942_ = lean_alloc_closure((void*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__0___lam__0___boxed), 6, 1);
lean_closure_set(v___f_3942_, 0, v_x_3646_);
v_sz_3943_ = lean_array_size(v_content_3940_);
v___x_3944_ = ((size_t)0ULL);
v___x_3945_ = lean_box_usize(v_sz_3943_);
v___x_3946_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__0___boxed__const__1));
v_fallback_3947_ = lean_alloc_closure((void*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__0___lam__1___boxed), 8, 4);
lean_closure_set(v_fallback_3947_, 0, v_x_3646_);
lean_closure_set(v_fallback_3947_, 1, v___x_3945_);
lean_closure_set(v_fallback_3947_, 2, v___x_3946_);
lean_closure_set(v_fallback_3947_, 3, v_content_3940_);
v___x_3948_ = l___private_Init_Dynamic_0__Dynamic_typeNameImpl(v_val_3941_);
v___x_3949_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineRendererForUnsafe(v___x_3948_, v_a_3649_, v_a_3650_);
lean_dec(v___x_3948_);
if (lean_obj_tag(v___x_3949_) == 0)
{
lean_object* v_a_3950_; 
v_a_3950_ = lean_ctor_get(v___x_3949_, 0);
lean_inc(v_a_3950_);
lean_dec_ref_known(v___x_3949_, 1);
if (lean_obj_tag(v_a_3950_) == 0)
{
lean_object* v___x_3951_; 
lean_dec_ref(v_fallback_3947_);
lean_dec_ref(v___f_3942_);
lean_dec(v_val_3941_);
v___x_3951_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__0_spec__1(v_x_3646_, v_sz_3943_, v___x_3944_, v_content_3940_, v_a_3648_, v_a_3649_, v_a_3650_);
if (lean_obj_tag(v___x_3951_) == 0)
{
lean_object* v_a_3952_; lean_object* v___x_3954_; uint8_t v_isShared_3955_; uint8_t v_isSharedCheck_3960_; 
v_a_3952_ = lean_ctor_get(v___x_3951_, 0);
v_isSharedCheck_3960_ = !lean_is_exclusive(v___x_3951_);
if (v_isSharedCheck_3960_ == 0)
{
v___x_3954_ = v___x_3951_;
v_isShared_3955_ = v_isSharedCheck_3960_;
goto v_resetjp_3953_;
}
else
{
lean_inc(v_a_3952_);
lean_dec(v___x_3951_);
v___x_3954_ = lean_box(0);
v_isShared_3955_ = v_isSharedCheck_3960_;
goto v_resetjp_3953_;
}
v_resetjp_3953_:
{
lean_object* v___x_3956_; lean_object* v___x_3958_; 
v___x_3956_ = l_Lean_Doc_joinInlines(v_a_3952_);
lean_dec(v_a_3952_);
if (v_isShared_3955_ == 0)
{
lean_ctor_set(v___x_3954_, 0, v___x_3956_);
v___x_3958_ = v___x_3954_;
goto v_reusejp_3957_;
}
else
{
lean_object* v_reuseFailAlloc_3959_; 
v_reuseFailAlloc_3959_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3959_, 0, v___x_3956_);
v___x_3958_ = v_reuseFailAlloc_3959_;
goto v_reusejp_3957_;
}
v_reusejp_3957_:
{
return v___x_3958_;
}
}
}
else
{
lean_object* v_a_3961_; lean_object* v___x_3963_; uint8_t v_isShared_3964_; uint8_t v_isSharedCheck_3968_; 
v_a_3961_ = lean_ctor_get(v___x_3951_, 0);
v_isSharedCheck_3968_ = !lean_is_exclusive(v___x_3951_);
if (v_isSharedCheck_3968_ == 0)
{
v___x_3963_ = v___x_3951_;
v_isShared_3964_ = v_isSharedCheck_3968_;
goto v_resetjp_3962_;
}
else
{
lean_inc(v_a_3961_);
lean_dec(v___x_3951_);
v___x_3963_ = lean_box(0);
v_isShared_3964_ = v_isSharedCheck_3968_;
goto v_resetjp_3962_;
}
v_resetjp_3962_:
{
lean_object* v___x_3966_; 
if (v_isShared_3964_ == 0)
{
v___x_3966_ = v___x_3963_;
goto v_reusejp_3965_;
}
else
{
lean_object* v_reuseFailAlloc_3967_; 
v_reuseFailAlloc_3967_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3967_, 0, v_a_3961_);
v___x_3966_ = v_reuseFailAlloc_3967_;
goto v_reusejp_3965_;
}
v_reusejp_3965_:
{
return v___x_3966_;
}
}
}
}
else
{
lean_object* v_val_3969_; lean_object* v___x_3970_; lean_object* v___x_3971_; 
lean_dec_ref(v_x_3646_);
v_val_3969_ = lean_ctor_get(v_a_3950_, 0);
lean_inc(v_val_3969_);
lean_dec_ref_known(v_a_3950_, 1);
v___x_3970_ = lean_apply_3(v_val_3969_, v___f_3942_, v_val_3941_, v_content_3940_);
v___x_3971_ = l_Lean_Doc_withRendererFallback(v_fallback_3947_, v___x_3970_, v_a_3648_, v_a_3649_, v_a_3650_);
return v___x_3971_;
}
}
else
{
lean_object* v_a_3972_; lean_object* v___x_3974_; uint8_t v_isShared_3975_; uint8_t v_isSharedCheck_3979_; 
lean_dec_ref(v_fallback_3947_);
lean_dec_ref(v___f_3942_);
lean_dec(v_val_3941_);
lean_dec_ref(v_content_3940_);
lean_dec_ref(v_x_3646_);
v_a_3972_ = lean_ctor_get(v___x_3949_, 0);
v_isSharedCheck_3979_ = !lean_is_exclusive(v___x_3949_);
if (v_isSharedCheck_3979_ == 0)
{
v___x_3974_ = v___x_3949_;
v_isShared_3975_ = v_isSharedCheck_3979_;
goto v_resetjp_3973_;
}
else
{
lean_inc(v_a_3972_);
lean_dec(v___x_3949_);
v___x_3974_ = lean_box(0);
v_isShared_3975_ = v_isSharedCheck_3979_;
goto v_resetjp_3973_;
}
v_resetjp_3973_:
{
lean_object* v___x_3977_; 
if (v_isShared_3975_ == 0)
{
v___x_3977_ = v___x_3974_;
goto v_reusejp_3976_;
}
else
{
lean_object* v_reuseFailAlloc_3978_; 
v_reuseFailAlloc_3978_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3978_, 0, v_a_3972_);
v___x_3977_ = v_reuseFailAlloc_3978_;
goto v_reusejp_3976_;
}
v_reusejp_3976_:
{
return v___x_3977_;
}
}
}
}
else
{
lean_object* v_content_3980_; size_t v_sz_3981_; size_t v___x_3982_; lean_object* v___x_3983_; 
v_content_3980_ = lean_ctor_get(v_x_3647_, 1);
lean_inc_ref(v_content_3980_);
lean_dec_ref_known(v_x_3647_, 2);
v_sz_3981_ = lean_array_size(v_content_3980_);
v___x_3982_ = ((size_t)0ULL);
v___x_3983_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__0_spec__1(v_x_3646_, v_sz_3981_, v___x_3982_, v_content_3980_, v_a_3648_, v_a_3649_, v_a_3650_);
if (lean_obj_tag(v___x_3983_) == 0)
{
lean_object* v_a_3984_; lean_object* v___x_3986_; uint8_t v_isShared_3987_; uint8_t v_isSharedCheck_3992_; 
v_a_3984_ = lean_ctor_get(v___x_3983_, 0);
v_isSharedCheck_3992_ = !lean_is_exclusive(v___x_3983_);
if (v_isSharedCheck_3992_ == 0)
{
v___x_3986_ = v___x_3983_;
v_isShared_3987_ = v_isSharedCheck_3992_;
goto v_resetjp_3985_;
}
else
{
lean_inc(v_a_3984_);
lean_dec(v___x_3983_);
v___x_3986_ = lean_box(0);
v_isShared_3987_ = v_isSharedCheck_3992_;
goto v_resetjp_3985_;
}
v_resetjp_3985_:
{
lean_object* v___x_3988_; lean_object* v___x_3990_; 
v___x_3988_ = l_Lean_Doc_joinInlines(v_a_3984_);
lean_dec(v_a_3984_);
if (v_isShared_3987_ == 0)
{
lean_ctor_set(v___x_3986_, 0, v___x_3988_);
v___x_3990_ = v___x_3986_;
goto v_reusejp_3989_;
}
else
{
lean_object* v_reuseFailAlloc_3991_; 
v_reuseFailAlloc_3991_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3991_, 0, v___x_3988_);
v___x_3990_ = v_reuseFailAlloc_3991_;
goto v_reusejp_3989_;
}
v_reusejp_3989_:
{
return v___x_3990_;
}
}
}
else
{
lean_object* v_a_3993_; lean_object* v___x_3995_; uint8_t v_isShared_3996_; uint8_t v_isSharedCheck_4000_; 
v_a_3993_ = lean_ctor_get(v___x_3983_, 0);
v_isSharedCheck_4000_ = !lean_is_exclusive(v___x_3983_);
if (v_isSharedCheck_4000_ == 0)
{
v___x_3995_ = v___x_3983_;
v_isShared_3996_ = v_isSharedCheck_4000_;
goto v_resetjp_3994_;
}
else
{
lean_inc(v_a_3993_);
lean_dec(v___x_3983_);
v___x_3995_ = lean_box(0);
v_isShared_3996_ = v_isSharedCheck_4000_;
goto v_resetjp_3994_;
}
v_resetjp_3994_:
{
lean_object* v___x_3998_; 
if (v_isShared_3996_ == 0)
{
v___x_3998_ = v___x_3995_;
goto v_reusejp_3997_;
}
else
{
lean_object* v_reuseFailAlloc_3999_; 
v_reuseFailAlloc_3999_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3999_, 0, v_a_3993_);
v___x_3998_ = v_reuseFailAlloc_3999_;
goto v_reusejp_3997_;
}
v_reusejp_3997_:
{
return v___x_3998_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__0___lam__0(lean_object* v_x_4001_, lean_object* v___y_4002_, lean_object* v___y_4003_, lean_object* v___y_4004_, lean_object* v___y_4005_){
_start:
{
lean_object* v___x_4007_; 
v___x_4007_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__0(v_x_4001_, v___y_4002_, v___y_4003_, v___y_4004_, v___y_4005_);
return v___x_4007_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__0_spec__1___boxed(lean_object* v_x_4008_, lean_object* v_sz_4009_, lean_object* v_i_4010_, lean_object* v_bs_4011_, lean_object* v___y_4012_, lean_object* v___y_4013_, lean_object* v___y_4014_, lean_object* v___y_4015_){
_start:
{
size_t v_sz_boxed_4016_; size_t v_i_boxed_4017_; lean_object* v_res_4018_; 
v_sz_boxed_4016_ = lean_unbox_usize(v_sz_4009_);
lean_dec(v_sz_4009_);
v_i_boxed_4017_ = lean_unbox_usize(v_i_4010_);
lean_dec(v_i_4010_);
v_res_4018_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__0_spec__1(v_x_4008_, v_sz_boxed_4016_, v_i_boxed_4017_, v_bs_4011_, v___y_4012_, v___y_4013_, v___y_4014_);
lean_dec(v___y_4014_);
lean_dec_ref(v___y_4013_);
lean_dec(v___y_4012_);
return v_res_4018_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__0___boxed(lean_object* v_x_4019_, lean_object* v_x_4020_, lean_object* v_a_4021_, lean_object* v_a_4022_, lean_object* v_a_4023_, lean_object* v_a_4024_){
_start:
{
lean_object* v_res_4025_; 
v_res_4025_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__0(v_x_4019_, v_x_4020_, v_a_4021_, v_a_4022_, v_a_4023_);
lean_dec(v_a_4023_);
lean_dec_ref(v_a_4022_);
lean_dec(v_a_4021_);
return v_res_4025_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___at___00Lean_findSimpleDocString_x3f_spec__1___lam__0(lean_object* v___x_4026_, lean_object* v___y_4027_, lean_object* v___y_4028_, lean_object* v___y_4029_, lean_object* v___y_4030_){
_start:
{
lean_object* v___x_4032_; 
v___x_4032_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__0(v___x_4026_, v___y_4027_, v___y_4028_, v___y_4029_, v___y_4030_);
return v___x_4032_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___at___00Lean_findSimpleDocString_x3f_spec__1___lam__0___boxed(lean_object* v___x_4033_, lean_object* v___y_4034_, lean_object* v___y_4035_, lean_object* v___y_4036_, lean_object* v___y_4037_, lean_object* v___y_4038_){
_start:
{
lean_object* v_res_4039_; 
v_res_4039_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___at___00Lean_findSimpleDocString_x3f_spec__1___lam__0(v___x_4033_, v___y_4034_, v___y_4035_, v___y_4036_, v___y_4037_);
lean_dec(v___y_4037_);
lean_dec_ref(v___y_4036_);
lean_dec(v___y_4035_);
return v_res_4039_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Basic_0__Nat_iterateTR_loop___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___at___00Lean_findSimpleDocString_x3f_spec__1_spec__6(lean_object* v_x_4040_, lean_object* v_x_4041_){
_start:
{
lean_object* v_zero_4042_; uint8_t v_isZero_4043_; 
v_zero_4042_ = lean_unsigned_to_nat(0u);
v_isZero_4043_ = lean_nat_dec_eq(v_x_4040_, v_zero_4042_);
if (v_isZero_4043_ == 1)
{
lean_dec(v_x_4040_);
return v_x_4041_;
}
else
{
uint32_t v___x_4044_; lean_object* v_one_4045_; lean_object* v_n_4046_; lean_object* v___x_4047_; 
v___x_4044_ = 32;
v_one_4045_ = lean_unsigned_to_nat(1u);
v_n_4046_ = lean_nat_sub(v_x_4040_, v_one_4045_);
lean_dec(v_x_4040_);
v___x_4047_ = lean_string_push(v_x_4041_, v___x_4044_);
v_x_4040_ = v_n_4046_;
v_x_4041_ = v___x_4047_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___at___00Lean_findSimpleDocString_x3f_spec__1_spec__5(size_t v_sz_4049_, size_t v_i_4050_, lean_object* v_bs_4051_, lean_object* v___y_4052_, lean_object* v___y_4053_, lean_object* v___y_4054_){
_start:
{
uint8_t v___x_4056_; 
v___x_4056_ = lean_usize_dec_lt(v_i_4050_, v_sz_4049_);
if (v___x_4056_ == 0)
{
lean_object* v___x_4057_; 
v___x_4057_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4057_, 0, v_bs_4051_);
return v___x_4057_;
}
else
{
lean_object* v_v_4058_; lean_object* v___x_4059_; lean_object* v_bs_x27_4060_; size_t v_sz_4061_; size_t v___x_4062_; lean_object* v___x_4063_; 
v_v_4058_ = lean_array_uget(v_bs_4051_, v_i_4050_);
v___x_4059_ = lean_unsigned_to_nat(0u);
v_bs_x27_4060_ = lean_array_uset(v_bs_4051_, v_i_4050_, v___x_4059_);
v_sz_4061_ = lean_array_size(v_v_4058_);
v___x_4062_ = ((size_t)0ULL);
v___x_4063_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_findSimpleDocString_x3f_spec__2(v_sz_4061_, v___x_4062_, v_v_4058_, v___y_4052_, v___y_4053_, v___y_4054_);
if (lean_obj_tag(v___x_4063_) == 0)
{
lean_object* v_a_4064_; lean_object* v___x_4065_; lean_object* v___x_4066_; lean_object* v___x_4067_; lean_object* v___x_4068_; size_t v___x_4069_; size_t v___x_4070_; lean_object* v___x_4071_; 
v_a_4064_ = lean_ctor_get(v___x_4063_, 0);
lean_inc(v_a_4064_);
lean_dec_ref_known(v___x_4063_, 1);
v___x_4065_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__0___closed__0));
v___x_4066_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__0___closed__1));
v___x_4067_ = l_Lean_Doc_joinBlocks(v_a_4064_);
lean_dec(v_a_4064_);
v___x_4068_ = l_Lean_Doc_prefixListLines(v___x_4065_, v___x_4066_, v___x_4067_);
v___x_4069_ = ((size_t)1ULL);
v___x_4070_ = lean_usize_add(v_i_4050_, v___x_4069_);
v___x_4071_ = lean_array_uset(v_bs_x27_4060_, v_i_4050_, v___x_4068_);
v_i_4050_ = v___x_4070_;
v_bs_4051_ = v___x_4071_;
goto _start;
}
else
{
lean_dec_ref(v_bs_x27_4060_);
return v___x_4063_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___at___00Lean_findSimpleDocString_x3f_spec__1_spec__7(lean_object* v_as_4073_, size_t v_sz_4074_, size_t v_i_4075_, lean_object* v_b_4076_, lean_object* v___y_4077_, lean_object* v___y_4078_, lean_object* v___y_4079_){
_start:
{
uint8_t v___x_4081_; 
v___x_4081_ = lean_usize_dec_lt(v_i_4075_, v_sz_4074_);
if (v___x_4081_ == 0)
{
lean_object* v___x_4082_; 
v___x_4082_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4082_, 0, v_b_4076_);
return v___x_4082_;
}
else
{
lean_object* v_fst_4083_; lean_object* v_snd_4084_; lean_object* v___x_4086_; uint8_t v_isShared_4087_; uint8_t v_isSharedCheck_4118_; 
v_fst_4083_ = lean_ctor_get(v_b_4076_, 0);
v_snd_4084_ = lean_ctor_get(v_b_4076_, 1);
v_isSharedCheck_4118_ = !lean_is_exclusive(v_b_4076_);
if (v_isSharedCheck_4118_ == 0)
{
v___x_4086_ = v_b_4076_;
v_isShared_4087_ = v_isSharedCheck_4118_;
goto v_resetjp_4085_;
}
else
{
lean_inc(v_snd_4084_);
lean_inc(v_fst_4083_);
lean_dec(v_b_4076_);
v___x_4086_ = lean_box(0);
v_isShared_4087_ = v_isSharedCheck_4118_;
goto v_resetjp_4085_;
}
v_resetjp_4085_:
{
lean_object* v___x_4088_; lean_object* v_a_4089_; lean_object* v___x_4090_; lean_object* v___x_4091_; lean_object* v___x_4092_; lean_object* v___x_4093_; lean_object* v___x_4094_; lean_object* v___x_4095_; size_t v_sz_4096_; size_t v___x_4097_; lean_object* v___x_4098_; 
v___x_4088_ = lean_unsigned_to_nat(1u);
v_a_4089_ = lean_array_uget_borrowed(v_as_4073_, v_i_4075_);
lean_inc(v_snd_4084_);
v___x_4090_ = l_Nat_reprFast(v_snd_4084_);
v___x_4091_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__2___closed__0));
v___x_4092_ = lean_string_append(v___x_4090_, v___x_4091_);
v___x_4093_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Doc_joinBlocks_spec__0___closed__0));
v___x_4094_ = lean_string_utf8_byte_size(v___x_4092_);
v___x_4095_ = l___private_Init_Data_Nat_Basic_0__Nat_iterateTR_loop___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___at___00Lean_findSimpleDocString_x3f_spec__1_spec__6(v___x_4094_, v___x_4093_);
v_sz_4096_ = lean_array_size(v_a_4089_);
v___x_4097_ = ((size_t)0ULL);
lean_inc(v_a_4089_);
v___x_4098_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_findSimpleDocString_x3f_spec__2(v_sz_4096_, v___x_4097_, v_a_4089_, v___y_4077_, v___y_4078_, v___y_4079_);
if (lean_obj_tag(v___x_4098_) == 0)
{
lean_object* v_a_4099_; lean_object* v___x_4100_; lean_object* v___x_4101_; lean_object* v___x_4102_; lean_object* v___x_4103_; lean_object* v___x_4105_; 
v_a_4099_ = lean_ctor_get(v___x_4098_, 0);
lean_inc(v_a_4099_);
lean_dec_ref_known(v___x_4098_, 1);
v___x_4100_ = l_Lean_Doc_joinBlocks(v_a_4099_);
lean_dec(v_a_4099_);
v___x_4101_ = l_Lean_Doc_prefixListLines(v___x_4092_, v___x_4095_, v___x_4100_);
v___x_4102_ = lean_array_push(v_fst_4083_, v___x_4101_);
v___x_4103_ = lean_nat_add(v_snd_4084_, v___x_4088_);
lean_dec(v_snd_4084_);
if (v_isShared_4087_ == 0)
{
lean_ctor_set(v___x_4086_, 1, v___x_4103_);
lean_ctor_set(v___x_4086_, 0, v___x_4102_);
v___x_4105_ = v___x_4086_;
goto v_reusejp_4104_;
}
else
{
lean_object* v_reuseFailAlloc_4109_; 
v_reuseFailAlloc_4109_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4109_, 0, v___x_4102_);
lean_ctor_set(v_reuseFailAlloc_4109_, 1, v___x_4103_);
v___x_4105_ = v_reuseFailAlloc_4109_;
goto v_reusejp_4104_;
}
v_reusejp_4104_:
{
size_t v___x_4106_; size_t v___x_4107_; 
v___x_4106_ = ((size_t)1ULL);
v___x_4107_ = lean_usize_add(v_i_4075_, v___x_4106_);
v_i_4075_ = v___x_4107_;
v_b_4076_ = v___x_4105_;
goto _start;
}
}
else
{
lean_object* v_a_4110_; lean_object* v___x_4112_; uint8_t v_isShared_4113_; uint8_t v_isSharedCheck_4117_; 
lean_dec_ref(v___x_4095_);
lean_dec_ref(v___x_4092_);
lean_del_object(v___x_4086_);
lean_dec(v_snd_4084_);
lean_dec(v_fst_4083_);
v_a_4110_ = lean_ctor_get(v___x_4098_, 0);
v_isSharedCheck_4117_ = !lean_is_exclusive(v___x_4098_);
if (v_isSharedCheck_4117_ == 0)
{
v___x_4112_ = v___x_4098_;
v_isShared_4113_ = v_isSharedCheck_4117_;
goto v_resetjp_4111_;
}
else
{
lean_inc(v_a_4110_);
lean_dec(v___x_4098_);
v___x_4112_ = lean_box(0);
v_isShared_4113_ = v_isSharedCheck_4117_;
goto v_resetjp_4111_;
}
v_resetjp_4111_:
{
lean_object* v___x_4115_; 
if (v_isShared_4113_ == 0)
{
v___x_4115_ = v___x_4112_;
goto v_reusejp_4114_;
}
else
{
lean_object* v_reuseFailAlloc_4116_; 
v_reuseFailAlloc_4116_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4116_, 0, v_a_4110_);
v___x_4115_ = v_reuseFailAlloc_4116_;
goto v_reusejp_4114_;
}
v_reusejp_4114_:
{
return v___x_4115_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___at___00Lean_findSimpleDocString_x3f_spec__1_spec__8(size_t v_sz_4119_, size_t v_i_4120_, lean_object* v_bs_4121_, lean_object* v___y_4122_, lean_object* v___y_4123_, lean_object* v___y_4124_){
_start:
{
uint8_t v___x_4126_; 
v___x_4126_ = lean_usize_dec_lt(v_i_4120_, v_sz_4119_);
if (v___x_4126_ == 0)
{
lean_object* v___x_4127_; 
v___x_4127_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4127_, 0, v_bs_4121_);
return v___x_4127_;
}
else
{
lean_object* v_v_4128_; lean_object* v___x_4129_; lean_object* v_term_4130_; lean_object* v_desc_4131_; lean_object* v___x_4132_; lean_object* v_bs_x27_4133_; lean_object* v___x_4134_; lean_object* v___x_4135_; 
v_v_4128_ = lean_array_uget_borrowed(v_bs_4121_, v_i_4120_);
v___x_4129_ = ((lean_object*)(l_Lean_Doc_MarkdownM_instInhabitedInlineCtx_default___closed__0));
v_term_4130_ = lean_ctor_get(v_v_4128_, 0);
lean_inc_ref(v_term_4130_);
v_desc_4131_ = lean_ctor_get(v_v_4128_, 1);
lean_inc_ref(v_desc_4131_);
v___x_4132_ = lean_unsigned_to_nat(0u);
v_bs_x27_4133_ = lean_array_uset(v_bs_4121_, v_i_4120_, v___x_4132_);
v___x_4134_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_4134_, 0, v_term_4130_);
v___x_4135_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__0(v___x_4129_, v___x_4134_, v___y_4122_, v___y_4123_, v___y_4124_);
if (lean_obj_tag(v___x_4135_) == 0)
{
lean_object* v_a_4136_; size_t v_sz_4137_; size_t v___x_4138_; lean_object* v___x_4139_; 
v_a_4136_ = lean_ctor_get(v___x_4135_, 0);
lean_inc(v_a_4136_);
lean_dec_ref_known(v___x_4135_, 1);
v_sz_4137_ = lean_array_size(v_desc_4131_);
v___x_4138_ = ((size_t)0ULL);
lean_inc_ref(v_desc_4131_);
v___x_4139_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_findSimpleDocString_x3f_spec__2(v_sz_4137_, v___x_4138_, v_desc_4131_, v___y_4122_, v___y_4123_, v___y_4124_);
if (lean_obj_tag(v___x_4139_) == 0)
{
lean_object* v_a_4140_; lean_object* v___y_4142_; lean_object* v___x_4150_; lean_object* v___x_4151_; lean_object* v___x_4152_; lean_object* v___x_4153_; lean_object* v___x_4154_; lean_object* v___x_4155_; lean_object* v___x_4156_; lean_object* v___x_4157_; lean_object* v___x_4158_; uint8_t v___x_4159_; 
v_a_4140_ = lean_ctor_get(v___x_4139_, 0);
lean_inc(v_a_4140_);
lean_dec_ref_known(v___x_4139_, 1);
v___x_4150_ = lean_unsigned_to_nat(1u);
v___x_4151_ = lean_mk_empty_array_with_capacity(v___x_4150_);
v___x_4152_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__3___closed__1));
v___x_4153_ = lean_unsigned_to_nat(2u);
v___x_4154_ = lean_mk_empty_array_with_capacity(v___x_4153_);
v___x_4155_ = lean_array_push(v___x_4154_, v_a_4136_);
v___x_4156_ = lean_array_push(v___x_4155_, v___x_4152_);
v___x_4157_ = l_Lean_Doc_joinInlines(v___x_4156_);
lean_dec_ref(v___x_4156_);
v___x_4158_ = lean_array_get_size(v_desc_4131_);
lean_dec_ref(v_desc_4131_);
v___x_4159_ = lean_nat_dec_le(v___x_4158_, v___x_4150_);
if (v___x_4159_ == 0)
{
lean_object* v___x_4160_; lean_object* v___x_4161_; lean_object* v___x_4162_; 
v___x_4160_ = lean_array_push(v___x_4151_, v___x_4157_);
v___x_4161_ = l_Array_append___redArg(v___x_4160_, v_a_4140_);
lean_dec(v_a_4140_);
v___x_4162_ = l_Lean_Doc_joinBlocks(v___x_4161_);
lean_dec_ref(v___x_4161_);
v___y_4142_ = v___x_4162_;
goto v___jp_4141_;
}
else
{
lean_object* v___x_4163_; lean_object* v___x_4164_; 
lean_dec_ref(v___x_4151_);
v___x_4163_ = l_Lean_Doc_joinBlocks(v_a_4140_);
lean_dec(v_a_4140_);
v___x_4164_ = l_Array_append___redArg(v___x_4157_, v___x_4163_);
lean_dec_ref(v___x_4163_);
v___y_4142_ = v___x_4164_;
goto v___jp_4141_;
}
v___jp_4141_:
{
lean_object* v___x_4143_; lean_object* v___x_4144_; lean_object* v___x_4145_; size_t v___x_4146_; size_t v___x_4147_; lean_object* v___x_4148_; 
v___x_4143_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__0___closed__0));
v___x_4144_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__0___closed__1));
v___x_4145_ = l_Lean_Doc_prefixListLines(v___x_4143_, v___x_4144_, v___y_4142_);
v___x_4146_ = ((size_t)1ULL);
v___x_4147_ = lean_usize_add(v_i_4120_, v___x_4146_);
v___x_4148_ = lean_array_uset(v_bs_x27_4133_, v_i_4120_, v___x_4145_);
v_i_4120_ = v___x_4147_;
v_bs_4121_ = v___x_4148_;
goto _start;
}
}
else
{
lean_dec(v_a_4136_);
lean_dec_ref(v_bs_x27_4133_);
lean_dec_ref(v_desc_4131_);
return v___x_4139_;
}
}
else
{
lean_object* v_a_4165_; lean_object* v___x_4167_; uint8_t v_isShared_4168_; uint8_t v_isSharedCheck_4172_; 
lean_dec_ref(v_bs_x27_4133_);
lean_dec_ref(v_desc_4131_);
v_a_4165_ = lean_ctor_get(v___x_4135_, 0);
v_isSharedCheck_4172_ = !lean_is_exclusive(v___x_4135_);
if (v_isSharedCheck_4172_ == 0)
{
v___x_4167_ = v___x_4135_;
v_isShared_4168_ = v_isSharedCheck_4172_;
goto v_resetjp_4166_;
}
else
{
lean_inc(v_a_4165_);
lean_dec(v___x_4135_);
v___x_4167_ = lean_box(0);
v_isShared_4168_ = v_isSharedCheck_4172_;
goto v_resetjp_4166_;
}
v_resetjp_4166_:
{
lean_object* v___x_4170_; 
if (v_isShared_4168_ == 0)
{
v___x_4170_ = v___x_4167_;
goto v_reusejp_4169_;
}
else
{
lean_object* v_reuseFailAlloc_4171_; 
v_reuseFailAlloc_4171_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4171_, 0, v_a_4165_);
v___x_4170_ = v_reuseFailAlloc_4171_;
goto v_reusejp_4169_;
}
v_reusejp_4169_:
{
return v___x_4170_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___at___00Lean_findSimpleDocString_x3f_spec__1___boxed(lean_object* v_x_4173_, lean_object* v_a_4174_, lean_object* v_a_4175_, lean_object* v_a_4176_, lean_object* v_a_4177_){
_start:
{
lean_object* v_res_4178_; 
v_res_4178_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___at___00Lean_findSimpleDocString_x3f_spec__1(v_x_4173_, v_a_4174_, v_a_4175_, v_a_4176_);
lean_dec(v_a_4176_);
lean_dec_ref(v_a_4175_);
lean_dec(v_a_4174_);
return v_res_4178_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___at___00Lean_findSimpleDocString_x3f_spec__1___lam__1___boxed(lean_object* v_sz_4181_, lean_object* v___x_4182_, lean_object* v_content_4183_, lean_object* v___y_4184_, lean_object* v___y_4185_, lean_object* v___y_4186_, lean_object* v___y_4187_){
_start:
{
size_t v_sz_boxed_4188_; size_t v___x_4840__boxed_4189_; lean_object* v_res_4190_; 
v_sz_boxed_4188_ = lean_unbox_usize(v_sz_4181_);
lean_dec(v_sz_4181_);
v___x_4840__boxed_4189_ = lean_unbox_usize(v___x_4182_);
lean_dec(v___x_4182_);
v_res_4190_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___at___00Lean_findSimpleDocString_x3f_spec__1___lam__1(v_sz_boxed_4188_, v___x_4840__boxed_4189_, v_content_4183_, v___y_4184_, v___y_4185_, v___y_4186_);
lean_dec(v___y_4186_);
lean_dec_ref(v___y_4185_);
lean_dec(v___y_4184_);
return v_res_4190_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___at___00Lean_findSimpleDocString_x3f_spec__1(lean_object* v_x_4191_, lean_object* v_a_4192_, lean_object* v_a_4193_, lean_object* v_a_4194_){
_start:
{
switch(lean_obj_tag(v_x_4191_))
{
case 0:
{
lean_object* v_contents_4196_; lean_object* v___x_4198_; uint8_t v_isShared_4199_; uint8_t v_isSharedCheck_4205_; 
v_contents_4196_ = lean_ctor_get(v_x_4191_, 0);
v_isSharedCheck_4205_ = !lean_is_exclusive(v_x_4191_);
if (v_isSharedCheck_4205_ == 0)
{
v___x_4198_ = v_x_4191_;
v_isShared_4199_ = v_isSharedCheck_4205_;
goto v_resetjp_4197_;
}
else
{
lean_inc(v_contents_4196_);
lean_dec(v_x_4191_);
v___x_4198_ = lean_box(0);
v_isShared_4199_ = v_isSharedCheck_4205_;
goto v_resetjp_4197_;
}
v_resetjp_4197_:
{
lean_object* v___x_4200_; lean_object* v___x_4202_; 
v___x_4200_ = ((lean_object*)(l_Lean_Doc_MarkdownM_instInhabitedInlineCtx_default___closed__0));
if (v_isShared_4199_ == 0)
{
lean_ctor_set_tag(v___x_4198_, 9);
v___x_4202_ = v___x_4198_;
goto v_reusejp_4201_;
}
else
{
lean_object* v_reuseFailAlloc_4204_; 
v_reuseFailAlloc_4204_ = lean_alloc_ctor(9, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4204_, 0, v_contents_4196_);
v___x_4202_ = v_reuseFailAlloc_4204_;
goto v_reusejp_4201_;
}
v_reusejp_4201_:
{
lean_object* v___x_4203_; 
v___x_4203_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__0(v___x_4200_, v___x_4202_, v_a_4192_, v_a_4193_, v_a_4194_);
return v___x_4203_;
}
}
}
case 1:
{
lean_object* v_content_4206_; lean_object* v___x_4208_; uint8_t v_isShared_4209_; uint8_t v_isSharedCheck_4214_; 
v_content_4206_ = lean_ctor_get(v_x_4191_, 0);
v_isSharedCheck_4214_ = !lean_is_exclusive(v_x_4191_);
if (v_isSharedCheck_4214_ == 0)
{
v___x_4208_ = v_x_4191_;
v_isShared_4209_ = v_isSharedCheck_4214_;
goto v_resetjp_4207_;
}
else
{
lean_inc(v_content_4206_);
lean_dec(v_x_4191_);
v___x_4208_ = lean_box(0);
v_isShared_4209_ = v_isSharedCheck_4214_;
goto v_resetjp_4207_;
}
v_resetjp_4207_:
{
lean_object* v___x_4210_; lean_object* v___x_4212_; 
v___x_4210_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_codeBlockLines(v_content_4206_);
if (v_isShared_4209_ == 0)
{
lean_ctor_set_tag(v___x_4208_, 0);
lean_ctor_set(v___x_4208_, 0, v___x_4210_);
v___x_4212_ = v___x_4208_;
goto v_reusejp_4211_;
}
else
{
lean_object* v_reuseFailAlloc_4213_; 
v_reuseFailAlloc_4213_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4213_, 0, v___x_4210_);
v___x_4212_ = v_reuseFailAlloc_4213_;
goto v_reusejp_4211_;
}
v_reusejp_4211_:
{
return v___x_4212_;
}
}
}
case 2:
{
lean_object* v_items_4215_; size_t v_sz_4216_; size_t v___x_4217_; lean_object* v___x_4218_; 
v_items_4215_ = lean_ctor_get(v_x_4191_, 0);
lean_inc_ref(v_items_4215_);
lean_dec_ref_known(v_x_4191_, 1);
v_sz_4216_ = lean_array_size(v_items_4215_);
v___x_4217_ = ((size_t)0ULL);
v___x_4218_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___at___00Lean_findSimpleDocString_x3f_spec__1_spec__5(v_sz_4216_, v___x_4217_, v_items_4215_, v_a_4192_, v_a_4193_, v_a_4194_);
if (lean_obj_tag(v___x_4218_) == 0)
{
lean_object* v_a_4219_; lean_object* v___x_4221_; uint8_t v_isShared_4222_; uint8_t v_isSharedCheck_4227_; 
v_a_4219_ = lean_ctor_get(v___x_4218_, 0);
v_isSharedCheck_4227_ = !lean_is_exclusive(v___x_4218_);
if (v_isSharedCheck_4227_ == 0)
{
v___x_4221_ = v___x_4218_;
v_isShared_4222_ = v_isSharedCheck_4227_;
goto v_resetjp_4220_;
}
else
{
lean_inc(v_a_4219_);
lean_dec(v___x_4218_);
v___x_4221_ = lean_box(0);
v_isShared_4222_ = v_isSharedCheck_4227_;
goto v_resetjp_4220_;
}
v_resetjp_4220_:
{
lean_object* v___x_4223_; lean_object* v___x_4225_; 
v___x_4223_ = l_Lean_Doc_joinBlocks(v_a_4219_);
lean_dec(v_a_4219_);
if (v_isShared_4222_ == 0)
{
lean_ctor_set(v___x_4221_, 0, v___x_4223_);
v___x_4225_ = v___x_4221_;
goto v_reusejp_4224_;
}
else
{
lean_object* v_reuseFailAlloc_4226_; 
v_reuseFailAlloc_4226_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4226_, 0, v___x_4223_);
v___x_4225_ = v_reuseFailAlloc_4226_;
goto v_reusejp_4224_;
}
v_reusejp_4224_:
{
return v___x_4225_;
}
}
}
else
{
lean_object* v_a_4228_; lean_object* v___x_4230_; uint8_t v_isShared_4231_; uint8_t v_isSharedCheck_4235_; 
v_a_4228_ = lean_ctor_get(v___x_4218_, 0);
v_isSharedCheck_4235_ = !lean_is_exclusive(v___x_4218_);
if (v_isSharedCheck_4235_ == 0)
{
v___x_4230_ = v___x_4218_;
v_isShared_4231_ = v_isSharedCheck_4235_;
goto v_resetjp_4229_;
}
else
{
lean_inc(v_a_4228_);
lean_dec(v___x_4218_);
v___x_4230_ = lean_box(0);
v_isShared_4231_ = v_isSharedCheck_4235_;
goto v_resetjp_4229_;
}
v_resetjp_4229_:
{
lean_object* v___x_4233_; 
if (v_isShared_4231_ == 0)
{
v___x_4233_ = v___x_4230_;
goto v_reusejp_4232_;
}
else
{
lean_object* v_reuseFailAlloc_4234_; 
v_reuseFailAlloc_4234_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4234_, 0, v_a_4228_);
v___x_4233_ = v_reuseFailAlloc_4234_;
goto v_reusejp_4232_;
}
v_reusejp_4232_:
{
return v___x_4233_;
}
}
}
}
case 3:
{
lean_object* v_start_4236_; lean_object* v_items_4237_; lean_object* v___x_4239_; uint8_t v_isShared_4240_; uint8_t v_isSharedCheck_4271_; 
v_start_4236_ = lean_ctor_get(v_x_4191_, 0);
v_items_4237_ = lean_ctor_get(v_x_4191_, 1);
v_isSharedCheck_4271_ = !lean_is_exclusive(v_x_4191_);
if (v_isSharedCheck_4271_ == 0)
{
v___x_4239_ = v_x_4191_;
v_isShared_4240_ = v_isSharedCheck_4271_;
goto v_resetjp_4238_;
}
else
{
lean_inc(v_items_4237_);
lean_inc(v_start_4236_);
lean_dec(v_x_4191_);
v___x_4239_ = lean_box(0);
v_isShared_4240_ = v_isSharedCheck_4271_;
goto v_resetjp_4238_;
}
v_resetjp_4238_:
{
lean_object* v_out_4241_; lean_object* v___y_4243_; lean_object* v___x_4268_; lean_object* v___x_4269_; uint8_t v___x_4270_; 
v_out_4241_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___flat___redArg___closed__6));
v___x_4268_ = lean_unsigned_to_nat(1u);
v___x_4269_ = l_Int_toNat(v_start_4236_);
lean_dec(v_start_4236_);
v___x_4270_ = lean_nat_dec_le(v___x_4268_, v___x_4269_);
if (v___x_4270_ == 0)
{
lean_dec(v___x_4269_);
v___y_4243_ = v___x_4268_;
goto v___jp_4242_;
}
else
{
v___y_4243_ = v___x_4269_;
goto v___jp_4242_;
}
v___jp_4242_:
{
lean_object* v___x_4245_; 
if (v_isShared_4240_ == 0)
{
lean_ctor_set_tag(v___x_4239_, 0);
lean_ctor_set(v___x_4239_, 1, v___y_4243_);
lean_ctor_set(v___x_4239_, 0, v_out_4241_);
v___x_4245_ = v___x_4239_;
goto v_reusejp_4244_;
}
else
{
lean_object* v_reuseFailAlloc_4267_; 
v_reuseFailAlloc_4267_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4267_, 0, v_out_4241_);
lean_ctor_set(v_reuseFailAlloc_4267_, 1, v___y_4243_);
v___x_4245_ = v_reuseFailAlloc_4267_;
goto v_reusejp_4244_;
}
v_reusejp_4244_:
{
size_t v_sz_4246_; size_t v___x_4247_; lean_object* v___x_4248_; 
v_sz_4246_ = lean_array_size(v_items_4237_);
v___x_4247_ = ((size_t)0ULL);
v___x_4248_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___at___00Lean_findSimpleDocString_x3f_spec__1_spec__7(v_items_4237_, v_sz_4246_, v___x_4247_, v___x_4245_, v_a_4192_, v_a_4193_, v_a_4194_);
lean_dec_ref(v_items_4237_);
if (lean_obj_tag(v___x_4248_) == 0)
{
lean_object* v_a_4249_; lean_object* v___x_4251_; uint8_t v_isShared_4252_; uint8_t v_isSharedCheck_4258_; 
v_a_4249_ = lean_ctor_get(v___x_4248_, 0);
v_isSharedCheck_4258_ = !lean_is_exclusive(v___x_4248_);
if (v_isSharedCheck_4258_ == 0)
{
v___x_4251_ = v___x_4248_;
v_isShared_4252_ = v_isSharedCheck_4258_;
goto v_resetjp_4250_;
}
else
{
lean_inc(v_a_4249_);
lean_dec(v___x_4248_);
v___x_4251_ = lean_box(0);
v_isShared_4252_ = v_isSharedCheck_4258_;
goto v_resetjp_4250_;
}
v_resetjp_4250_:
{
lean_object* v_fst_4253_; lean_object* v___x_4254_; lean_object* v___x_4256_; 
v_fst_4253_ = lean_ctor_get(v_a_4249_, 0);
lean_inc(v_fst_4253_);
lean_dec(v_a_4249_);
v___x_4254_ = l_Lean_Doc_joinBlocks(v_fst_4253_);
lean_dec(v_fst_4253_);
if (v_isShared_4252_ == 0)
{
lean_ctor_set(v___x_4251_, 0, v___x_4254_);
v___x_4256_ = v___x_4251_;
goto v_reusejp_4255_;
}
else
{
lean_object* v_reuseFailAlloc_4257_; 
v_reuseFailAlloc_4257_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4257_, 0, v___x_4254_);
v___x_4256_ = v_reuseFailAlloc_4257_;
goto v_reusejp_4255_;
}
v_reusejp_4255_:
{
return v___x_4256_;
}
}
}
else
{
lean_object* v_a_4259_; lean_object* v___x_4261_; uint8_t v_isShared_4262_; uint8_t v_isSharedCheck_4266_; 
v_a_4259_ = lean_ctor_get(v___x_4248_, 0);
v_isSharedCheck_4266_ = !lean_is_exclusive(v___x_4248_);
if (v_isSharedCheck_4266_ == 0)
{
v___x_4261_ = v___x_4248_;
v_isShared_4262_ = v_isSharedCheck_4266_;
goto v_resetjp_4260_;
}
else
{
lean_inc(v_a_4259_);
lean_dec(v___x_4248_);
v___x_4261_ = lean_box(0);
v_isShared_4262_ = v_isSharedCheck_4266_;
goto v_resetjp_4260_;
}
v_resetjp_4260_:
{
lean_object* v___x_4264_; 
if (v_isShared_4262_ == 0)
{
v___x_4264_ = v___x_4261_;
goto v_reusejp_4263_;
}
else
{
lean_object* v_reuseFailAlloc_4265_; 
v_reuseFailAlloc_4265_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4265_, 0, v_a_4259_);
v___x_4264_ = v_reuseFailAlloc_4265_;
goto v_reusejp_4263_;
}
v_reusejp_4263_:
{
return v___x_4264_;
}
}
}
}
}
}
}
case 4:
{
lean_object* v_items_4272_; size_t v_sz_4273_; size_t v___x_4274_; lean_object* v___x_4275_; 
v_items_4272_ = lean_ctor_get(v_x_4191_, 0);
lean_inc_ref(v_items_4272_);
lean_dec_ref_known(v_x_4191_, 1);
v_sz_4273_ = lean_array_size(v_items_4272_);
v___x_4274_ = ((size_t)0ULL);
v___x_4275_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___at___00Lean_findSimpleDocString_x3f_spec__1_spec__8(v_sz_4273_, v___x_4274_, v_items_4272_, v_a_4192_, v_a_4193_, v_a_4194_);
if (lean_obj_tag(v___x_4275_) == 0)
{
lean_object* v_a_4276_; lean_object* v___x_4278_; uint8_t v_isShared_4279_; uint8_t v_isSharedCheck_4284_; 
v_a_4276_ = lean_ctor_get(v___x_4275_, 0);
v_isSharedCheck_4284_ = !lean_is_exclusive(v___x_4275_);
if (v_isSharedCheck_4284_ == 0)
{
v___x_4278_ = v___x_4275_;
v_isShared_4279_ = v_isSharedCheck_4284_;
goto v_resetjp_4277_;
}
else
{
lean_inc(v_a_4276_);
lean_dec(v___x_4275_);
v___x_4278_ = lean_box(0);
v_isShared_4279_ = v_isSharedCheck_4284_;
goto v_resetjp_4277_;
}
v_resetjp_4277_:
{
lean_object* v___x_4280_; lean_object* v___x_4282_; 
v___x_4280_ = l_Lean_Doc_joinBlocks(v_a_4276_);
lean_dec(v_a_4276_);
if (v_isShared_4279_ == 0)
{
lean_ctor_set(v___x_4278_, 0, v___x_4280_);
v___x_4282_ = v___x_4278_;
goto v_reusejp_4281_;
}
else
{
lean_object* v_reuseFailAlloc_4283_; 
v_reuseFailAlloc_4283_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4283_, 0, v___x_4280_);
v___x_4282_ = v_reuseFailAlloc_4283_;
goto v_reusejp_4281_;
}
v_reusejp_4281_:
{
return v___x_4282_;
}
}
}
else
{
lean_object* v_a_4285_; lean_object* v___x_4287_; uint8_t v_isShared_4288_; uint8_t v_isSharedCheck_4292_; 
v_a_4285_ = lean_ctor_get(v___x_4275_, 0);
v_isSharedCheck_4292_ = !lean_is_exclusive(v___x_4275_);
if (v_isSharedCheck_4292_ == 0)
{
v___x_4287_ = v___x_4275_;
v_isShared_4288_ = v_isSharedCheck_4292_;
goto v_resetjp_4286_;
}
else
{
lean_inc(v_a_4285_);
lean_dec(v___x_4275_);
v___x_4287_ = lean_box(0);
v_isShared_4288_ = v_isSharedCheck_4292_;
goto v_resetjp_4286_;
}
v_resetjp_4286_:
{
lean_object* v___x_4290_; 
if (v_isShared_4288_ == 0)
{
v___x_4290_ = v___x_4287_;
goto v_reusejp_4289_;
}
else
{
lean_object* v_reuseFailAlloc_4291_; 
v_reuseFailAlloc_4291_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4291_, 0, v_a_4285_);
v___x_4290_ = v_reuseFailAlloc_4291_;
goto v_reusejp_4289_;
}
v_reusejp_4289_:
{
return v___x_4290_;
}
}
}
}
case 5:
{
lean_object* v_items_4293_; size_t v_sz_4294_; size_t v___x_4295_; lean_object* v___x_4296_; 
v_items_4293_ = lean_ctor_get(v_x_4191_, 0);
lean_inc_ref(v_items_4293_);
lean_dec_ref_known(v_x_4191_, 1);
v_sz_4294_ = lean_array_size(v_items_4293_);
v___x_4295_ = ((size_t)0ULL);
v___x_4296_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_findSimpleDocString_x3f_spec__2(v_sz_4294_, v___x_4295_, v_items_4293_, v_a_4192_, v_a_4193_, v_a_4194_);
if (lean_obj_tag(v___x_4296_) == 0)
{
lean_object* v_a_4297_; lean_object* v___x_4299_; uint8_t v_isShared_4300_; uint8_t v_isSharedCheck_4307_; 
v_a_4297_ = lean_ctor_get(v___x_4296_, 0);
v_isSharedCheck_4307_ = !lean_is_exclusive(v___x_4296_);
if (v_isSharedCheck_4307_ == 0)
{
v___x_4299_ = v___x_4296_;
v_isShared_4300_ = v_isSharedCheck_4307_;
goto v_resetjp_4298_;
}
else
{
lean_inc(v_a_4297_);
lean_dec(v___x_4296_);
v___x_4299_ = lean_box(0);
v_isShared_4300_ = v_isSharedCheck_4307_;
goto v_resetjp_4298_;
}
v_resetjp_4298_:
{
lean_object* v___x_4301_; lean_object* v___x_4302_; lean_object* v___x_4303_; lean_object* v___x_4305_; 
v___x_4301_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___closed__0));
v___x_4302_ = l_Lean_Doc_joinBlocks(v_a_4297_);
lean_dec(v_a_4297_);
v___x_4303_ = l_Lean_Doc_prefixLines(v___x_4301_, v___x_4302_);
if (v_isShared_4300_ == 0)
{
lean_ctor_set(v___x_4299_, 0, v___x_4303_);
v___x_4305_ = v___x_4299_;
goto v_reusejp_4304_;
}
else
{
lean_object* v_reuseFailAlloc_4306_; 
v_reuseFailAlloc_4306_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4306_, 0, v___x_4303_);
v___x_4305_ = v_reuseFailAlloc_4306_;
goto v_reusejp_4304_;
}
v_reusejp_4304_:
{
return v___x_4305_;
}
}
}
else
{
lean_object* v_a_4308_; lean_object* v___x_4310_; uint8_t v_isShared_4311_; uint8_t v_isSharedCheck_4315_; 
v_a_4308_ = lean_ctor_get(v___x_4296_, 0);
v_isSharedCheck_4315_ = !lean_is_exclusive(v___x_4296_);
if (v_isSharedCheck_4315_ == 0)
{
v___x_4310_ = v___x_4296_;
v_isShared_4311_ = v_isSharedCheck_4315_;
goto v_resetjp_4309_;
}
else
{
lean_inc(v_a_4308_);
lean_dec(v___x_4296_);
v___x_4310_ = lean_box(0);
v_isShared_4311_ = v_isSharedCheck_4315_;
goto v_resetjp_4309_;
}
v_resetjp_4309_:
{
lean_object* v___x_4313_; 
if (v_isShared_4311_ == 0)
{
v___x_4313_ = v___x_4310_;
goto v_reusejp_4312_;
}
else
{
lean_object* v_reuseFailAlloc_4314_; 
v_reuseFailAlloc_4314_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4314_, 0, v_a_4308_);
v___x_4313_ = v_reuseFailAlloc_4314_;
goto v_reusejp_4312_;
}
v_reusejp_4312_:
{
return v___x_4313_;
}
}
}
}
case 6:
{
lean_object* v_content_4316_; size_t v_sz_4317_; size_t v___x_4318_; lean_object* v___x_4319_; 
v_content_4316_ = lean_ctor_get(v_x_4191_, 0);
lean_inc_ref(v_content_4316_);
lean_dec_ref_known(v_x_4191_, 1);
v_sz_4317_ = lean_array_size(v_content_4316_);
v___x_4318_ = ((size_t)0ULL);
v___x_4319_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_findSimpleDocString_x3f_spec__2(v_sz_4317_, v___x_4318_, v_content_4316_, v_a_4192_, v_a_4193_, v_a_4194_);
if (lean_obj_tag(v___x_4319_) == 0)
{
lean_object* v_a_4320_; lean_object* v___x_4322_; uint8_t v_isShared_4323_; uint8_t v_isSharedCheck_4328_; 
v_a_4320_ = lean_ctor_get(v___x_4319_, 0);
v_isSharedCheck_4328_ = !lean_is_exclusive(v___x_4319_);
if (v_isSharedCheck_4328_ == 0)
{
v___x_4322_ = v___x_4319_;
v_isShared_4323_ = v_isSharedCheck_4328_;
goto v_resetjp_4321_;
}
else
{
lean_inc(v_a_4320_);
lean_dec(v___x_4319_);
v___x_4322_ = lean_box(0);
v_isShared_4323_ = v_isSharedCheck_4328_;
goto v_resetjp_4321_;
}
v_resetjp_4321_:
{
lean_object* v___x_4324_; lean_object* v___x_4326_; 
v___x_4324_ = l_Lean_Doc_joinBlocks(v_a_4320_);
lean_dec(v_a_4320_);
if (v_isShared_4323_ == 0)
{
lean_ctor_set(v___x_4322_, 0, v___x_4324_);
v___x_4326_ = v___x_4322_;
goto v_reusejp_4325_;
}
else
{
lean_object* v_reuseFailAlloc_4327_; 
v_reuseFailAlloc_4327_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4327_, 0, v___x_4324_);
v___x_4326_ = v_reuseFailAlloc_4327_;
goto v_reusejp_4325_;
}
v_reusejp_4325_:
{
return v___x_4326_;
}
}
}
else
{
lean_object* v_a_4329_; lean_object* v___x_4331_; uint8_t v_isShared_4332_; uint8_t v_isSharedCheck_4336_; 
v_a_4329_ = lean_ctor_get(v___x_4319_, 0);
v_isSharedCheck_4336_ = !lean_is_exclusive(v___x_4319_);
if (v_isSharedCheck_4336_ == 0)
{
v___x_4331_ = v___x_4319_;
v_isShared_4332_ = v_isSharedCheck_4336_;
goto v_resetjp_4330_;
}
else
{
lean_inc(v_a_4329_);
lean_dec(v___x_4319_);
v___x_4331_ = lean_box(0);
v_isShared_4332_ = v_isSharedCheck_4336_;
goto v_resetjp_4330_;
}
v_resetjp_4330_:
{
lean_object* v___x_4334_; 
if (v_isShared_4332_ == 0)
{
v___x_4334_ = v___x_4331_;
goto v_reusejp_4333_;
}
else
{
lean_object* v_reuseFailAlloc_4335_; 
v_reuseFailAlloc_4335_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4335_, 0, v_a_4329_);
v___x_4334_ = v_reuseFailAlloc_4335_;
goto v_reusejp_4333_;
}
v_reusejp_4333_:
{
return v___x_4334_;
}
}
}
}
default: 
{
lean_object* v_container_4337_; 
v_container_4337_ = lean_ctor_get(v_x_4191_, 0);
if (lean_obj_tag(v_container_4337_) == 0)
{
lean_object* v_content_4338_; lean_object* v_val_4339_; lean_object* v___f_4340_; lean_object* v___f_4341_; size_t v_sz_4342_; size_t v___x_4343_; lean_object* v___x_4344_; lean_object* v___x_4345_; lean_object* v_fallback_4346_; lean_object* v___x_4347_; lean_object* v___x_4348_; 
lean_inc_ref(v_container_4337_);
v_content_4338_ = lean_ctor_get(v_x_4191_, 1);
lean_inc_ref_n(v_content_4338_, 2);
lean_dec_ref_known(v_x_4191_, 2);
v_val_4339_ = lean_ctor_get(v_container_4337_, 0);
lean_inc(v_val_4339_);
lean_dec_ref_known(v_container_4337_, 1);
v___f_4340_ = lean_alloc_closure((void*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___at___00Lean_findSimpleDocString_x3f_spec__1___boxed), 5, 0);
v___f_4341_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___at___00Lean_findSimpleDocString_x3f_spec__1___closed__0));
v_sz_4342_ = lean_array_size(v_content_4338_);
v___x_4343_ = ((size_t)0ULL);
v___x_4344_ = lean_box_usize(v_sz_4342_);
v___x_4345_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__0___boxed__const__1));
v_fallback_4346_ = lean_alloc_closure((void*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___at___00Lean_findSimpleDocString_x3f_spec__1___lam__1___boxed), 7, 3);
lean_closure_set(v_fallback_4346_, 0, v___x_4344_);
lean_closure_set(v_fallback_4346_, 1, v___x_4345_);
lean_closure_set(v_fallback_4346_, 2, v_content_4338_);
v___x_4347_ = l___private_Init_Dynamic_0__Dynamic_typeNameImpl(v_val_4339_);
v___x_4348_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_blockRendererForUnsafe(v___x_4347_, v_a_4193_, v_a_4194_);
lean_dec(v___x_4347_);
if (lean_obj_tag(v___x_4348_) == 0)
{
lean_object* v_a_4349_; 
v_a_4349_ = lean_ctor_get(v___x_4348_, 0);
lean_inc(v_a_4349_);
lean_dec_ref_known(v___x_4348_, 1);
if (lean_obj_tag(v_a_4349_) == 0)
{
lean_object* v___x_4350_; 
lean_dec_ref(v_fallback_4346_);
lean_dec_ref(v___f_4340_);
lean_dec(v_val_4339_);
v___x_4350_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_findSimpleDocString_x3f_spec__2(v_sz_4342_, v___x_4343_, v_content_4338_, v_a_4192_, v_a_4193_, v_a_4194_);
if (lean_obj_tag(v___x_4350_) == 0)
{
lean_object* v_a_4351_; lean_object* v___x_4353_; uint8_t v_isShared_4354_; uint8_t v_isSharedCheck_4359_; 
v_a_4351_ = lean_ctor_get(v___x_4350_, 0);
v_isSharedCheck_4359_ = !lean_is_exclusive(v___x_4350_);
if (v_isSharedCheck_4359_ == 0)
{
v___x_4353_ = v___x_4350_;
v_isShared_4354_ = v_isSharedCheck_4359_;
goto v_resetjp_4352_;
}
else
{
lean_inc(v_a_4351_);
lean_dec(v___x_4350_);
v___x_4353_ = lean_box(0);
v_isShared_4354_ = v_isSharedCheck_4359_;
goto v_resetjp_4352_;
}
v_resetjp_4352_:
{
lean_object* v___x_4355_; lean_object* v___x_4357_; 
v___x_4355_ = l_Lean_Doc_joinBlocks(v_a_4351_);
lean_dec(v_a_4351_);
if (v_isShared_4354_ == 0)
{
lean_ctor_set(v___x_4353_, 0, v___x_4355_);
v___x_4357_ = v___x_4353_;
goto v_reusejp_4356_;
}
else
{
lean_object* v_reuseFailAlloc_4358_; 
v_reuseFailAlloc_4358_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4358_, 0, v___x_4355_);
v___x_4357_ = v_reuseFailAlloc_4358_;
goto v_reusejp_4356_;
}
v_reusejp_4356_:
{
return v___x_4357_;
}
}
}
else
{
lean_object* v_a_4360_; lean_object* v___x_4362_; uint8_t v_isShared_4363_; uint8_t v_isSharedCheck_4367_; 
v_a_4360_ = lean_ctor_get(v___x_4350_, 0);
v_isSharedCheck_4367_ = !lean_is_exclusive(v___x_4350_);
if (v_isSharedCheck_4367_ == 0)
{
v___x_4362_ = v___x_4350_;
v_isShared_4363_ = v_isSharedCheck_4367_;
goto v_resetjp_4361_;
}
else
{
lean_inc(v_a_4360_);
lean_dec(v___x_4350_);
v___x_4362_ = lean_box(0);
v_isShared_4363_ = v_isSharedCheck_4367_;
goto v_resetjp_4361_;
}
v_resetjp_4361_:
{
lean_object* v___x_4365_; 
if (v_isShared_4363_ == 0)
{
v___x_4365_ = v___x_4362_;
goto v_reusejp_4364_;
}
else
{
lean_object* v_reuseFailAlloc_4366_; 
v_reuseFailAlloc_4366_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4366_, 0, v_a_4360_);
v___x_4365_ = v_reuseFailAlloc_4366_;
goto v_reusejp_4364_;
}
v_reusejp_4364_:
{
return v___x_4365_;
}
}
}
}
else
{
lean_object* v_val_4368_; lean_object* v___x_4369_; lean_object* v___x_4370_; 
v_val_4368_ = lean_ctor_get(v_a_4349_, 0);
lean_inc(v_val_4368_);
lean_dec_ref_known(v_a_4349_, 1);
v___x_4369_ = lean_apply_4(v_val_4368_, v___f_4341_, v___f_4340_, v_val_4339_, v_content_4338_);
v___x_4370_ = l_Lean_Doc_withRendererFallback(v_fallback_4346_, v___x_4369_, v_a_4192_, v_a_4193_, v_a_4194_);
return v___x_4370_;
}
}
else
{
lean_object* v_a_4371_; lean_object* v___x_4373_; uint8_t v_isShared_4374_; uint8_t v_isSharedCheck_4378_; 
lean_dec_ref(v_fallback_4346_);
lean_dec_ref(v___f_4340_);
lean_dec(v_val_4339_);
lean_dec_ref(v_content_4338_);
v_a_4371_ = lean_ctor_get(v___x_4348_, 0);
v_isSharedCheck_4378_ = !lean_is_exclusive(v___x_4348_);
if (v_isSharedCheck_4378_ == 0)
{
v___x_4373_ = v___x_4348_;
v_isShared_4374_ = v_isSharedCheck_4378_;
goto v_resetjp_4372_;
}
else
{
lean_inc(v_a_4371_);
lean_dec(v___x_4348_);
v___x_4373_ = lean_box(0);
v_isShared_4374_ = v_isSharedCheck_4378_;
goto v_resetjp_4372_;
}
v_resetjp_4372_:
{
lean_object* v___x_4376_; 
if (v_isShared_4374_ == 0)
{
v___x_4376_ = v___x_4373_;
goto v_reusejp_4375_;
}
else
{
lean_object* v_reuseFailAlloc_4377_; 
v_reuseFailAlloc_4377_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4377_, 0, v_a_4371_);
v___x_4376_ = v_reuseFailAlloc_4377_;
goto v_reusejp_4375_;
}
v_reusejp_4375_:
{
return v___x_4376_;
}
}
}
}
else
{
lean_object* v_content_4379_; size_t v_sz_4380_; size_t v___x_4381_; lean_object* v___x_4382_; 
v_content_4379_ = lean_ctor_get(v_x_4191_, 1);
lean_inc_ref(v_content_4379_);
lean_dec_ref_known(v_x_4191_, 2);
v_sz_4380_ = lean_array_size(v_content_4379_);
v___x_4381_ = ((size_t)0ULL);
v___x_4382_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_findSimpleDocString_x3f_spec__2(v_sz_4380_, v___x_4381_, v_content_4379_, v_a_4192_, v_a_4193_, v_a_4194_);
if (lean_obj_tag(v___x_4382_) == 0)
{
lean_object* v_a_4383_; lean_object* v___x_4385_; uint8_t v_isShared_4386_; uint8_t v_isSharedCheck_4391_; 
v_a_4383_ = lean_ctor_get(v___x_4382_, 0);
v_isSharedCheck_4391_ = !lean_is_exclusive(v___x_4382_);
if (v_isSharedCheck_4391_ == 0)
{
v___x_4385_ = v___x_4382_;
v_isShared_4386_ = v_isSharedCheck_4391_;
goto v_resetjp_4384_;
}
else
{
lean_inc(v_a_4383_);
lean_dec(v___x_4382_);
v___x_4385_ = lean_box(0);
v_isShared_4386_ = v_isSharedCheck_4391_;
goto v_resetjp_4384_;
}
v_resetjp_4384_:
{
lean_object* v___x_4387_; lean_object* v___x_4389_; 
v___x_4387_ = l_Lean_Doc_joinBlocks(v_a_4383_);
lean_dec(v_a_4383_);
if (v_isShared_4386_ == 0)
{
lean_ctor_set(v___x_4385_, 0, v___x_4387_);
v___x_4389_ = v___x_4385_;
goto v_reusejp_4388_;
}
else
{
lean_object* v_reuseFailAlloc_4390_; 
v_reuseFailAlloc_4390_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4390_, 0, v___x_4387_);
v___x_4389_ = v_reuseFailAlloc_4390_;
goto v_reusejp_4388_;
}
v_reusejp_4388_:
{
return v___x_4389_;
}
}
}
else
{
lean_object* v_a_4392_; lean_object* v___x_4394_; uint8_t v_isShared_4395_; uint8_t v_isSharedCheck_4399_; 
v_a_4392_ = lean_ctor_get(v___x_4382_, 0);
v_isSharedCheck_4399_ = !lean_is_exclusive(v___x_4382_);
if (v_isSharedCheck_4399_ == 0)
{
v___x_4394_ = v___x_4382_;
v_isShared_4395_ = v_isSharedCheck_4399_;
goto v_resetjp_4393_;
}
else
{
lean_inc(v_a_4392_);
lean_dec(v___x_4382_);
v___x_4394_ = lean_box(0);
v_isShared_4395_ = v_isSharedCheck_4399_;
goto v_resetjp_4393_;
}
v_resetjp_4393_:
{
lean_object* v___x_4397_; 
if (v_isShared_4395_ == 0)
{
v___x_4397_ = v___x_4394_;
goto v_reusejp_4396_;
}
else
{
lean_object* v_reuseFailAlloc_4398_; 
v_reuseFailAlloc_4398_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4398_, 0, v_a_4392_);
v___x_4397_ = v_reuseFailAlloc_4398_;
goto v_reusejp_4396_;
}
v_reusejp_4396_:
{
return v___x_4397_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_findSimpleDocString_x3f_spec__2(size_t v_sz_4400_, size_t v_i_4401_, lean_object* v_bs_4402_, lean_object* v___y_4403_, lean_object* v___y_4404_, lean_object* v___y_4405_){
_start:
{
uint8_t v___x_4407_; 
v___x_4407_ = lean_usize_dec_lt(v_i_4401_, v_sz_4400_);
if (v___x_4407_ == 0)
{
lean_object* v___x_4408_; 
v___x_4408_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4408_, 0, v_bs_4402_);
return v___x_4408_;
}
else
{
lean_object* v_v_4409_; lean_object* v___x_4410_; lean_object* v_bs_x27_4411_; lean_object* v___x_4412_; 
v_v_4409_ = lean_array_uget(v_bs_4402_, v_i_4401_);
v___x_4410_ = lean_unsigned_to_nat(0u);
v_bs_x27_4411_ = lean_array_uset(v_bs_4402_, v_i_4401_, v___x_4410_);
v___x_4412_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___at___00Lean_findSimpleDocString_x3f_spec__1(v_v_4409_, v___y_4403_, v___y_4404_, v___y_4405_);
if (lean_obj_tag(v___x_4412_) == 0)
{
lean_object* v_a_4413_; size_t v___x_4414_; size_t v___x_4415_; lean_object* v___x_4416_; 
v_a_4413_ = lean_ctor_get(v___x_4412_, 0);
lean_inc(v_a_4413_);
lean_dec_ref_known(v___x_4412_, 1);
v___x_4414_ = ((size_t)1ULL);
v___x_4415_ = lean_usize_add(v_i_4401_, v___x_4414_);
v___x_4416_ = lean_array_uset(v_bs_x27_4411_, v_i_4401_, v_a_4413_);
v_i_4401_ = v___x_4415_;
v_bs_4402_ = v___x_4416_;
goto _start;
}
else
{
lean_object* v_a_4418_; lean_object* v___x_4420_; uint8_t v_isShared_4421_; uint8_t v_isSharedCheck_4425_; 
lean_dec_ref(v_bs_x27_4411_);
v_a_4418_ = lean_ctor_get(v___x_4412_, 0);
v_isSharedCheck_4425_ = !lean_is_exclusive(v___x_4412_);
if (v_isSharedCheck_4425_ == 0)
{
v___x_4420_ = v___x_4412_;
v_isShared_4421_ = v_isSharedCheck_4425_;
goto v_resetjp_4419_;
}
else
{
lean_inc(v_a_4418_);
lean_dec(v___x_4412_);
v___x_4420_ = lean_box(0);
v_isShared_4421_ = v_isSharedCheck_4425_;
goto v_resetjp_4419_;
}
v_resetjp_4419_:
{
lean_object* v___x_4423_; 
if (v_isShared_4421_ == 0)
{
v___x_4423_ = v___x_4420_;
goto v_reusejp_4422_;
}
else
{
lean_object* v_reuseFailAlloc_4424_; 
v_reuseFailAlloc_4424_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4424_, 0, v_a_4418_);
v___x_4423_ = v_reuseFailAlloc_4424_;
goto v_reusejp_4422_;
}
v_reusejp_4422_:
{
return v___x_4423_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___at___00Lean_findSimpleDocString_x3f_spec__1___lam__1(size_t v_sz_4426_, size_t v___x_4427_, lean_object* v_content_4428_, lean_object* v___y_4429_, lean_object* v___y_4430_, lean_object* v___y_4431_){
_start:
{
lean_object* v___x_4433_; 
v___x_4433_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_findSimpleDocString_x3f_spec__2(v_sz_4426_, v___x_4427_, v_content_4428_, v___y_4429_, v___y_4430_, v___y_4431_);
if (lean_obj_tag(v___x_4433_) == 0)
{
lean_object* v_a_4434_; lean_object* v___x_4436_; uint8_t v_isShared_4437_; uint8_t v_isSharedCheck_4442_; 
v_a_4434_ = lean_ctor_get(v___x_4433_, 0);
v_isSharedCheck_4442_ = !lean_is_exclusive(v___x_4433_);
if (v_isSharedCheck_4442_ == 0)
{
v___x_4436_ = v___x_4433_;
v_isShared_4437_ = v_isSharedCheck_4442_;
goto v_resetjp_4435_;
}
else
{
lean_inc(v_a_4434_);
lean_dec(v___x_4433_);
v___x_4436_ = lean_box(0);
v_isShared_4437_ = v_isSharedCheck_4442_;
goto v_resetjp_4435_;
}
v_resetjp_4435_:
{
lean_object* v___x_4438_; lean_object* v___x_4440_; 
v___x_4438_ = l_Lean_Doc_joinBlocks(v_a_4434_);
lean_dec(v_a_4434_);
if (v_isShared_4437_ == 0)
{
lean_ctor_set(v___x_4436_, 0, v___x_4438_);
v___x_4440_ = v___x_4436_;
goto v_reusejp_4439_;
}
else
{
lean_object* v_reuseFailAlloc_4441_; 
v_reuseFailAlloc_4441_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4441_, 0, v___x_4438_);
v___x_4440_ = v_reuseFailAlloc_4441_;
goto v_reusejp_4439_;
}
v_reusejp_4439_:
{
return v___x_4440_;
}
}
}
else
{
lean_object* v_a_4443_; lean_object* v___x_4445_; uint8_t v_isShared_4446_; uint8_t v_isSharedCheck_4450_; 
v_a_4443_ = lean_ctor_get(v___x_4433_, 0);
v_isSharedCheck_4450_ = !lean_is_exclusive(v___x_4433_);
if (v_isSharedCheck_4450_ == 0)
{
v___x_4445_ = v___x_4433_;
v_isShared_4446_ = v_isSharedCheck_4450_;
goto v_resetjp_4444_;
}
else
{
lean_inc(v_a_4443_);
lean_dec(v___x_4433_);
v___x_4445_ = lean_box(0);
v_isShared_4446_ = v_isSharedCheck_4450_;
goto v_resetjp_4444_;
}
v_resetjp_4444_:
{
lean_object* v___x_4448_; 
if (v_isShared_4446_ == 0)
{
v___x_4448_ = v___x_4445_;
goto v_reusejp_4447_;
}
else
{
lean_object* v_reuseFailAlloc_4449_; 
v_reuseFailAlloc_4449_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4449_, 0, v_a_4443_);
v___x_4448_ = v_reuseFailAlloc_4449_;
goto v_reusejp_4447_;
}
v_reusejp_4447_:
{
return v___x_4448_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_findSimpleDocString_x3f_spec__2___boxed(lean_object* v_sz_4451_, lean_object* v_i_4452_, lean_object* v_bs_4453_, lean_object* v___y_4454_, lean_object* v___y_4455_, lean_object* v___y_4456_, lean_object* v___y_4457_){
_start:
{
size_t v_sz_boxed_4458_; size_t v_i_boxed_4459_; lean_object* v_res_4460_; 
v_sz_boxed_4458_ = lean_unbox_usize(v_sz_4451_);
lean_dec(v_sz_4451_);
v_i_boxed_4459_ = lean_unbox_usize(v_i_4452_);
lean_dec(v_i_4452_);
v_res_4460_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_findSimpleDocString_x3f_spec__2(v_sz_boxed_4458_, v_i_boxed_4459_, v_bs_4453_, v___y_4454_, v___y_4455_, v___y_4456_);
lean_dec(v___y_4456_);
lean_dec_ref(v___y_4455_);
lean_dec(v___y_4454_);
return v_res_4460_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___at___00Lean_findSimpleDocString_x3f_spec__1_spec__5___boxed(lean_object* v_sz_4461_, lean_object* v_i_4462_, lean_object* v_bs_4463_, lean_object* v___y_4464_, lean_object* v___y_4465_, lean_object* v___y_4466_, lean_object* v___y_4467_){
_start:
{
size_t v_sz_boxed_4468_; size_t v_i_boxed_4469_; lean_object* v_res_4470_; 
v_sz_boxed_4468_ = lean_unbox_usize(v_sz_4461_);
lean_dec(v_sz_4461_);
v_i_boxed_4469_ = lean_unbox_usize(v_i_4462_);
lean_dec(v_i_4462_);
v_res_4470_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___at___00Lean_findSimpleDocString_x3f_spec__1_spec__5(v_sz_boxed_4468_, v_i_boxed_4469_, v_bs_4463_, v___y_4464_, v___y_4465_, v___y_4466_);
lean_dec(v___y_4466_);
lean_dec_ref(v___y_4465_);
lean_dec(v___y_4464_);
return v_res_4470_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___at___00Lean_findSimpleDocString_x3f_spec__1_spec__7___boxed(lean_object* v_as_4471_, lean_object* v_sz_4472_, lean_object* v_i_4473_, lean_object* v_b_4474_, lean_object* v___y_4475_, lean_object* v___y_4476_, lean_object* v___y_4477_, lean_object* v___y_4478_){
_start:
{
size_t v_sz_boxed_4479_; size_t v_i_boxed_4480_; lean_object* v_res_4481_; 
v_sz_boxed_4479_ = lean_unbox_usize(v_sz_4472_);
lean_dec(v_sz_4472_);
v_i_boxed_4480_ = lean_unbox_usize(v_i_4473_);
lean_dec(v_i_4473_);
v_res_4481_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___at___00Lean_findSimpleDocString_x3f_spec__1_spec__7(v_as_4471_, v_sz_boxed_4479_, v_i_boxed_4480_, v_b_4474_, v___y_4475_, v___y_4476_, v___y_4477_);
lean_dec(v___y_4477_);
lean_dec_ref(v___y_4476_);
lean_dec(v___y_4475_);
lean_dec_ref(v_as_4471_);
return v_res_4481_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___at___00Lean_findSimpleDocString_x3f_spec__1_spec__8___boxed(lean_object* v_sz_4482_, lean_object* v_i_4483_, lean_object* v_bs_4484_, lean_object* v___y_4485_, lean_object* v___y_4486_, lean_object* v___y_4487_, lean_object* v___y_4488_){
_start:
{
size_t v_sz_boxed_4489_; size_t v_i_boxed_4490_; lean_object* v_res_4491_; 
v_sz_boxed_4489_ = lean_unbox_usize(v_sz_4482_);
lean_dec(v_sz_4482_);
v_i_boxed_4490_ = lean_unbox_usize(v_i_4483_);
lean_dec(v_i_4483_);
v_res_4491_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___at___00Lean_findSimpleDocString_x3f_spec__1_spec__8(v_sz_boxed_4489_, v_i_boxed_4490_, v_bs_4484_, v___y_4485_, v___y_4486_, v___y_4487_);
lean_dec(v___y_4487_);
lean_dec_ref(v___y_4486_);
lean_dec(v___y_4485_);
return v_res_4491_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Basic_0__Nat_iterateTR_loop___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__2(lean_object* v_x_4492_, lean_object* v_x_4493_){
_start:
{
lean_object* v_zero_4494_; uint8_t v_isZero_4495_; 
v_zero_4494_ = lean_unsigned_to_nat(0u);
v_isZero_4495_ = lean_nat_dec_eq(v_x_4492_, v_zero_4494_);
if (v_isZero_4495_ == 1)
{
lean_dec(v_x_4492_);
return v_x_4493_;
}
else
{
uint32_t v___x_4496_; lean_object* v_one_4497_; lean_object* v_n_4498_; lean_object* v___x_4499_; 
v___x_4496_ = 35;
v_one_4497_ = lean_unsigned_to_nat(1u);
v_n_4498_ = lean_nat_sub(v_x_4492_, v_one_4497_);
lean_dec(v_x_4492_);
v___x_4499_ = lean_string_push(v_x_4493_, v___x_4496_);
v_x_4492_ = v_n_4498_;
v_x_4493_ = v___x_4499_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__1(size_t v_sz_4501_, size_t v_i_4502_, lean_object* v_bs_4503_, lean_object* v___y_4504_, lean_object* v___y_4505_, lean_object* v___y_4506_){
_start:
{
uint8_t v___x_4508_; 
v___x_4508_ = lean_usize_dec_lt(v_i_4502_, v_sz_4501_);
if (v___x_4508_ == 0)
{
lean_object* v___x_4509_; 
v___x_4509_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4509_, 0, v_bs_4503_);
return v___x_4509_;
}
else
{
lean_object* v_v_4510_; lean_object* v___x_4511_; lean_object* v_bs_x27_4512_; lean_object* v___x_4513_; lean_object* v___x_4514_; 
v_v_4510_ = lean_array_uget(v_bs_4503_, v_i_4502_);
v___x_4511_ = lean_unsigned_to_nat(0u);
v_bs_x27_4512_ = lean_array_uset(v_bs_4503_, v_i_4502_, v___x_4511_);
v___x_4513_ = ((lean_object*)(l_Lean_Doc_MarkdownM_instInhabitedInlineCtx_default___closed__0));
v___x_4514_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__0(v___x_4513_, v_v_4510_, v___y_4504_, v___y_4505_, v___y_4506_);
if (lean_obj_tag(v___x_4514_) == 0)
{
lean_object* v_a_4515_; size_t v___x_4516_; size_t v___x_4517_; lean_object* v___x_4518_; 
v_a_4515_ = lean_ctor_get(v___x_4514_, 0);
lean_inc(v_a_4515_);
lean_dec_ref_known(v___x_4514_, 1);
v___x_4516_ = ((size_t)1ULL);
v___x_4517_ = lean_usize_add(v_i_4502_, v___x_4516_);
v___x_4518_ = lean_array_uset(v_bs_x27_4512_, v_i_4502_, v_a_4515_);
v_i_4502_ = v___x_4517_;
v_bs_4503_ = v___x_4518_;
goto _start;
}
else
{
lean_object* v_a_4520_; lean_object* v___x_4522_; uint8_t v_isShared_4523_; uint8_t v_isSharedCheck_4527_; 
lean_dec_ref(v_bs_x27_4512_);
v_a_4520_ = lean_ctor_get(v___x_4514_, 0);
v_isSharedCheck_4527_ = !lean_is_exclusive(v___x_4514_);
if (v_isSharedCheck_4527_ == 0)
{
v___x_4522_ = v___x_4514_;
v_isShared_4523_ = v_isSharedCheck_4527_;
goto v_resetjp_4521_;
}
else
{
lean_inc(v_a_4520_);
lean_dec(v___x_4514_);
v___x_4522_ = lean_box(0);
v_isShared_4523_ = v_isSharedCheck_4527_;
goto v_resetjp_4521_;
}
v_resetjp_4521_:
{
lean_object* v___x_4525_; 
if (v_isShared_4523_ == 0)
{
v___x_4525_ = v___x_4522_;
goto v_reusejp_4524_;
}
else
{
lean_object* v_reuseFailAlloc_4526_; 
v_reuseFailAlloc_4526_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4526_, 0, v_a_4520_);
v___x_4525_ = v_reuseFailAlloc_4526_;
goto v_reusejp_4524_;
}
v_reusejp_4524_:
{
return v___x_4525_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__1___boxed(lean_object* v_sz_4528_, lean_object* v_i_4529_, lean_object* v_bs_4530_, lean_object* v___y_4531_, lean_object* v___y_4532_, lean_object* v___y_4533_, lean_object* v___y_4534_){
_start:
{
size_t v_sz_boxed_4535_; size_t v_i_boxed_4536_; lean_object* v_res_4537_; 
v_sz_boxed_4535_ = lean_unbox_usize(v_sz_4528_);
lean_dec(v_sz_4528_);
v_i_boxed_4536_ = lean_unbox_usize(v_i_4529_);
lean_dec(v_i_4529_);
v_res_4537_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__1(v_sz_boxed_4535_, v_i_boxed_4536_, v_bs_4530_, v___y_4531_, v___y_4532_, v___y_4533_);
lean_dec(v___y_4533_);
lean_dec_ref(v___y_4532_);
lean_dec(v___y_4531_);
return v_res_4537_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0___redArg(lean_object* v_level_4538_, lean_object* v_part_4539_, lean_object* v_a_4540_, lean_object* v_a_4541_, lean_object* v_a_4542_){
_start:
{
lean_object* v_title_4544_; lean_object* v_content_4545_; lean_object* v_subParts_4546_; size_t v_sz_4547_; size_t v___x_4548_; lean_object* v___x_4549_; 
v_title_4544_ = lean_ctor_get(v_part_4539_, 0);
lean_inc_ref(v_title_4544_);
v_content_4545_ = lean_ctor_get(v_part_4539_, 3);
lean_inc_ref(v_content_4545_);
v_subParts_4546_ = lean_ctor_get(v_part_4539_, 4);
lean_inc_ref(v_subParts_4546_);
lean_dec_ref(v_part_4539_);
v_sz_4547_ = lean_array_size(v_title_4544_);
v___x_4548_ = ((size_t)0ULL);
v___x_4549_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__1(v_sz_4547_, v___x_4548_, v_title_4544_, v_a_4540_, v_a_4541_, v_a_4542_);
if (lean_obj_tag(v___x_4549_) == 0)
{
lean_object* v_a_4550_; lean_object* v___x_4551_; lean_object* v___x_4552_; lean_object* v___x_4553_; lean_object* v___x_4554_; lean_object* v___x_4555_; lean_object* v___x_4556_; lean_object* v___x_4557_; lean_object* v___x_4558_; lean_object* v___x_4559_; lean_object* v___x_4560_; lean_object* v___x_4561_; size_t v_sz_4562_; lean_object* v___x_4563_; 
v_a_4550_ = lean_ctor_get(v___x_4549_, 0);
lean_inc(v_a_4550_);
lean_dec_ref_known(v___x_4549_, 1);
v___x_4551_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Doc_joinBlocks_spec__0___closed__0));
v___x_4552_ = lean_unsigned_to_nat(1u);
v___x_4553_ = lean_nat_add(v_level_4538_, v___x_4552_);
lean_inc(v___x_4553_);
v___x_4554_ = l___private_Init_Data_Nat_Basic_0__Nat_iterateTR_loop___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__2(v___x_4553_, v___x_4551_);
v___x_4555_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_quoteCode___closed__0));
v___x_4556_ = lean_string_append(v___x_4554_, v___x_4555_);
v___x_4557_ = lean_mk_empty_array_with_capacity(v___x_4552_);
lean_inc_ref_n(v___x_4557_, 2);
v___x_4558_ = lean_array_push(v___x_4557_, v___x_4556_);
v___x_4559_ = lean_array_push(v___x_4557_, v___x_4558_);
v___x_4560_ = l_Array_append___redArg(v___x_4559_, v_a_4550_);
lean_dec(v_a_4550_);
v___x_4561_ = l_Lean_Doc_joinInlines(v___x_4560_);
lean_dec_ref(v___x_4560_);
v_sz_4562_ = lean_array_size(v_content_4545_);
v___x_4563_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_findSimpleDocString_x3f_spec__2(v_sz_4562_, v___x_4548_, v_content_4545_, v_a_4540_, v_a_4541_, v_a_4542_);
if (lean_obj_tag(v___x_4563_) == 0)
{
lean_object* v_a_4564_; size_t v_sz_4565_; lean_object* v___x_4566_; 
v_a_4564_ = lean_ctor_get(v___x_4563_, 0);
lean_inc(v_a_4564_);
lean_dec_ref_known(v___x_4563_, 1);
v_sz_4565_ = lean_array_size(v_subParts_4546_);
v___x_4566_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__3___redArg(v___x_4553_, v_sz_4565_, v___x_4548_, v_subParts_4546_, v_a_4540_, v_a_4541_, v_a_4542_);
lean_dec(v___x_4553_);
if (lean_obj_tag(v___x_4566_) == 0)
{
lean_object* v_a_4567_; lean_object* v___x_4569_; uint8_t v_isShared_4570_; uint8_t v_isSharedCheck_4578_; 
v_a_4567_ = lean_ctor_get(v___x_4566_, 0);
v_isSharedCheck_4578_ = !lean_is_exclusive(v___x_4566_);
if (v_isSharedCheck_4578_ == 0)
{
v___x_4569_ = v___x_4566_;
v_isShared_4570_ = v_isSharedCheck_4578_;
goto v_resetjp_4568_;
}
else
{
lean_inc(v_a_4567_);
lean_dec(v___x_4566_);
v___x_4569_ = lean_box(0);
v_isShared_4570_ = v_isSharedCheck_4578_;
goto v_resetjp_4568_;
}
v_resetjp_4568_:
{
lean_object* v___x_4571_; lean_object* v___x_4572_; lean_object* v___x_4573_; lean_object* v___x_4574_; lean_object* v___x_4576_; 
v___x_4571_ = lean_array_push(v___x_4557_, v___x_4561_);
v___x_4572_ = l_Array_append___redArg(v___x_4571_, v_a_4564_);
lean_dec(v_a_4564_);
v___x_4573_ = l_Array_append___redArg(v___x_4572_, v_a_4567_);
lean_dec(v_a_4567_);
v___x_4574_ = l_Lean_Doc_joinBlocks(v___x_4573_);
lean_dec_ref(v___x_4573_);
if (v_isShared_4570_ == 0)
{
lean_ctor_set(v___x_4569_, 0, v___x_4574_);
v___x_4576_ = v___x_4569_;
goto v_reusejp_4575_;
}
else
{
lean_object* v_reuseFailAlloc_4577_; 
v_reuseFailAlloc_4577_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4577_, 0, v___x_4574_);
v___x_4576_ = v_reuseFailAlloc_4577_;
goto v_reusejp_4575_;
}
v_reusejp_4575_:
{
return v___x_4576_;
}
}
}
else
{
lean_object* v_a_4579_; lean_object* v___x_4581_; uint8_t v_isShared_4582_; uint8_t v_isSharedCheck_4586_; 
lean_dec(v_a_4564_);
lean_dec_ref(v___x_4561_);
lean_dec_ref(v___x_4557_);
v_a_4579_ = lean_ctor_get(v___x_4566_, 0);
v_isSharedCheck_4586_ = !lean_is_exclusive(v___x_4566_);
if (v_isSharedCheck_4586_ == 0)
{
v___x_4581_ = v___x_4566_;
v_isShared_4582_ = v_isSharedCheck_4586_;
goto v_resetjp_4580_;
}
else
{
lean_inc(v_a_4579_);
lean_dec(v___x_4566_);
v___x_4581_ = lean_box(0);
v_isShared_4582_ = v_isSharedCheck_4586_;
goto v_resetjp_4580_;
}
v_resetjp_4580_:
{
lean_object* v___x_4584_; 
if (v_isShared_4582_ == 0)
{
v___x_4584_ = v___x_4581_;
goto v_reusejp_4583_;
}
else
{
lean_object* v_reuseFailAlloc_4585_; 
v_reuseFailAlloc_4585_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4585_, 0, v_a_4579_);
v___x_4584_ = v_reuseFailAlloc_4585_;
goto v_reusejp_4583_;
}
v_reusejp_4583_:
{
return v___x_4584_;
}
}
}
}
else
{
lean_object* v_a_4587_; lean_object* v___x_4589_; uint8_t v_isShared_4590_; uint8_t v_isSharedCheck_4594_; 
lean_dec_ref(v___x_4561_);
lean_dec_ref(v___x_4557_);
lean_dec(v___x_4553_);
lean_dec_ref(v_subParts_4546_);
v_a_4587_ = lean_ctor_get(v___x_4563_, 0);
v_isSharedCheck_4594_ = !lean_is_exclusive(v___x_4563_);
if (v_isSharedCheck_4594_ == 0)
{
v___x_4589_ = v___x_4563_;
v_isShared_4590_ = v_isSharedCheck_4594_;
goto v_resetjp_4588_;
}
else
{
lean_inc(v_a_4587_);
lean_dec(v___x_4563_);
v___x_4589_ = lean_box(0);
v_isShared_4590_ = v_isSharedCheck_4594_;
goto v_resetjp_4588_;
}
v_resetjp_4588_:
{
lean_object* v___x_4592_; 
if (v_isShared_4590_ == 0)
{
v___x_4592_ = v___x_4589_;
goto v_reusejp_4591_;
}
else
{
lean_object* v_reuseFailAlloc_4593_; 
v_reuseFailAlloc_4593_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4593_, 0, v_a_4587_);
v___x_4592_ = v_reuseFailAlloc_4593_;
goto v_reusejp_4591_;
}
v_reusejp_4591_:
{
return v___x_4592_;
}
}
}
}
else
{
lean_object* v_a_4595_; lean_object* v___x_4597_; uint8_t v_isShared_4598_; uint8_t v_isSharedCheck_4602_; 
lean_dec_ref(v_subParts_4546_);
lean_dec_ref(v_content_4545_);
v_a_4595_ = lean_ctor_get(v___x_4549_, 0);
v_isSharedCheck_4602_ = !lean_is_exclusive(v___x_4549_);
if (v_isSharedCheck_4602_ == 0)
{
v___x_4597_ = v___x_4549_;
v_isShared_4598_ = v_isSharedCheck_4602_;
goto v_resetjp_4596_;
}
else
{
lean_inc(v_a_4595_);
lean_dec(v___x_4549_);
v___x_4597_ = lean_box(0);
v_isShared_4598_ = v_isSharedCheck_4602_;
goto v_resetjp_4596_;
}
v_resetjp_4596_:
{
lean_object* v___x_4600_; 
if (v_isShared_4598_ == 0)
{
v___x_4600_ = v___x_4597_;
goto v_reusejp_4599_;
}
else
{
lean_object* v_reuseFailAlloc_4601_; 
v_reuseFailAlloc_4601_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4601_, 0, v_a_4595_);
v___x_4600_ = v_reuseFailAlloc_4601_;
goto v_reusejp_4599_;
}
v_reusejp_4599_:
{
return v___x_4600_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__3___redArg(lean_object* v___x_4603_, size_t v_sz_4604_, size_t v_i_4605_, lean_object* v_bs_4606_, lean_object* v___y_4607_, lean_object* v___y_4608_, lean_object* v___y_4609_){
_start:
{
uint8_t v___x_4611_; 
v___x_4611_ = lean_usize_dec_lt(v_i_4605_, v_sz_4604_);
if (v___x_4611_ == 0)
{
lean_object* v___x_4612_; 
v___x_4612_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4612_, 0, v_bs_4606_);
return v___x_4612_;
}
else
{
lean_object* v_v_4613_; lean_object* v___x_4614_; lean_object* v_bs_x27_4615_; lean_object* v___x_4616_; 
v_v_4613_ = lean_array_uget(v_bs_4606_, v_i_4605_);
v___x_4614_ = lean_unsigned_to_nat(0u);
v_bs_x27_4615_ = lean_array_uset(v_bs_4606_, v_i_4605_, v___x_4614_);
v___x_4616_ = l_Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0___redArg(v___x_4603_, v_v_4613_, v___y_4607_, v___y_4608_, v___y_4609_);
if (lean_obj_tag(v___x_4616_) == 0)
{
lean_object* v_a_4617_; size_t v___x_4618_; size_t v___x_4619_; lean_object* v___x_4620_; 
v_a_4617_ = lean_ctor_get(v___x_4616_, 0);
lean_inc(v_a_4617_);
lean_dec_ref_known(v___x_4616_, 1);
v___x_4618_ = ((size_t)1ULL);
v___x_4619_ = lean_usize_add(v_i_4605_, v___x_4618_);
v___x_4620_ = lean_array_uset(v_bs_x27_4615_, v_i_4605_, v_a_4617_);
v_i_4605_ = v___x_4619_;
v_bs_4606_ = v___x_4620_;
goto _start;
}
else
{
lean_object* v_a_4622_; lean_object* v___x_4624_; uint8_t v_isShared_4625_; uint8_t v_isSharedCheck_4629_; 
lean_dec_ref(v_bs_x27_4615_);
v_a_4622_ = lean_ctor_get(v___x_4616_, 0);
v_isSharedCheck_4629_ = !lean_is_exclusive(v___x_4616_);
if (v_isSharedCheck_4629_ == 0)
{
v___x_4624_ = v___x_4616_;
v_isShared_4625_ = v_isSharedCheck_4629_;
goto v_resetjp_4623_;
}
else
{
lean_inc(v_a_4622_);
lean_dec(v___x_4616_);
v___x_4624_ = lean_box(0);
v_isShared_4625_ = v_isSharedCheck_4629_;
goto v_resetjp_4623_;
}
v_resetjp_4623_:
{
lean_object* v___x_4627_; 
if (v_isShared_4625_ == 0)
{
v___x_4627_ = v___x_4624_;
goto v_reusejp_4626_;
}
else
{
lean_object* v_reuseFailAlloc_4628_; 
v_reuseFailAlloc_4628_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4628_, 0, v_a_4622_);
v___x_4627_ = v_reuseFailAlloc_4628_;
goto v_reusejp_4626_;
}
v_reusejp_4626_:
{
return v___x_4627_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__3___redArg___boxed(lean_object* v___x_4630_, lean_object* v_sz_4631_, lean_object* v_i_4632_, lean_object* v_bs_4633_, lean_object* v___y_4634_, lean_object* v___y_4635_, lean_object* v___y_4636_, lean_object* v___y_4637_){
_start:
{
size_t v_sz_boxed_4638_; size_t v_i_boxed_4639_; lean_object* v_res_4640_; 
v_sz_boxed_4638_ = lean_unbox_usize(v_sz_4631_);
lean_dec(v_sz_4631_);
v_i_boxed_4639_ = lean_unbox_usize(v_i_4632_);
lean_dec(v_i_4632_);
v_res_4640_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__3___redArg(v___x_4630_, v_sz_boxed_4638_, v_i_boxed_4639_, v_bs_4633_, v___y_4634_, v___y_4635_, v___y_4636_);
lean_dec(v___y_4636_);
lean_dec_ref(v___y_4635_);
lean_dec(v___y_4634_);
lean_dec(v___x_4630_);
return v_res_4640_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0___redArg___boxed(lean_object* v_level_4641_, lean_object* v_part_4642_, lean_object* v_a_4643_, lean_object* v_a_4644_, lean_object* v_a_4645_, lean_object* v_a_4646_){
_start:
{
lean_object* v_res_4647_; 
v_res_4647_ = l_Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0___redArg(v_level_4641_, v_part_4642_, v_a_4643_, v_a_4644_, v_a_4645_);
lean_dec(v_a_4645_);
lean_dec_ref(v_a_4644_);
lean_dec(v_a_4643_);
lean_dec(v_level_4641_);
return v_res_4647_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_findSimpleDocString_x3f_spec__3(size_t v_sz_4648_, size_t v_i_4649_, lean_object* v_bs_4650_, lean_object* v___y_4651_, lean_object* v___y_4652_, lean_object* v___y_4653_){
_start:
{
uint8_t v___x_4655_; 
v___x_4655_ = lean_usize_dec_lt(v_i_4649_, v_sz_4648_);
if (v___x_4655_ == 0)
{
lean_object* v___x_4656_; 
v___x_4656_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4656_, 0, v_bs_4650_);
return v___x_4656_;
}
else
{
lean_object* v_v_4657_; lean_object* v___x_4658_; lean_object* v_bs_x27_4659_; lean_object* v___x_4660_; 
v_v_4657_ = lean_array_uget(v_bs_4650_, v_i_4649_);
v___x_4658_ = lean_unsigned_to_nat(0u);
v_bs_x27_4659_ = lean_array_uset(v_bs_4650_, v_i_4649_, v___x_4658_);
v___x_4660_ = l_Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0___redArg(v___x_4658_, v_v_4657_, v___y_4651_, v___y_4652_, v___y_4653_);
if (lean_obj_tag(v___x_4660_) == 0)
{
lean_object* v_a_4661_; size_t v___x_4662_; size_t v___x_4663_; lean_object* v___x_4664_; 
v_a_4661_ = lean_ctor_get(v___x_4660_, 0);
lean_inc(v_a_4661_);
lean_dec_ref_known(v___x_4660_, 1);
v___x_4662_ = ((size_t)1ULL);
v___x_4663_ = lean_usize_add(v_i_4649_, v___x_4662_);
v___x_4664_ = lean_array_uset(v_bs_x27_4659_, v_i_4649_, v_a_4661_);
v_i_4649_ = v___x_4663_;
v_bs_4650_ = v___x_4664_;
goto _start;
}
else
{
lean_object* v_a_4666_; lean_object* v___x_4668_; uint8_t v_isShared_4669_; uint8_t v_isSharedCheck_4673_; 
lean_dec_ref(v_bs_x27_4659_);
v_a_4666_ = lean_ctor_get(v___x_4660_, 0);
v_isSharedCheck_4673_ = !lean_is_exclusive(v___x_4660_);
if (v_isSharedCheck_4673_ == 0)
{
v___x_4668_ = v___x_4660_;
v_isShared_4669_ = v_isSharedCheck_4673_;
goto v_resetjp_4667_;
}
else
{
lean_inc(v_a_4666_);
lean_dec(v___x_4660_);
v___x_4668_ = lean_box(0);
v_isShared_4669_ = v_isSharedCheck_4673_;
goto v_resetjp_4667_;
}
v_resetjp_4667_:
{
lean_object* v___x_4671_; 
if (v_isShared_4669_ == 0)
{
v___x_4671_ = v___x_4668_;
goto v_reusejp_4670_;
}
else
{
lean_object* v_reuseFailAlloc_4672_; 
v_reuseFailAlloc_4672_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4672_, 0, v_a_4666_);
v___x_4671_ = v_reuseFailAlloc_4672_;
goto v_reusejp_4670_;
}
v_reusejp_4670_:
{
return v___x_4671_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_findSimpleDocString_x3f_spec__3___boxed(lean_object* v_sz_4674_, lean_object* v_i_4675_, lean_object* v_bs_4676_, lean_object* v___y_4677_, lean_object* v___y_4678_, lean_object* v___y_4679_, lean_object* v___y_4680_){
_start:
{
size_t v_sz_boxed_4681_; size_t v_i_boxed_4682_; lean_object* v_res_4683_; 
v_sz_boxed_4681_ = lean_unbox_usize(v_sz_4674_);
lean_dec(v_sz_4674_);
v_i_boxed_4682_ = lean_unbox_usize(v_i_4675_);
lean_dec(v_i_4675_);
v_res_4683_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_findSimpleDocString_x3f_spec__3(v_sz_boxed_4681_, v_i_boxed_4682_, v_bs_4676_, v___y_4677_, v___y_4678_, v___y_4679_);
lean_dec(v___y_4679_);
lean_dec_ref(v___y_4678_);
lean_dec(v___y_4677_);
return v_res_4683_;
}
}
LEAN_EXPORT lean_object* l_Lean_findSimpleDocString_x3f___lam__0(lean_object* v_val_4684_, lean_object* v___y_4685_, lean_object* v___y_4686_, lean_object* v___y_4687_){
_start:
{
lean_object* v_text_4689_; lean_object* v_subsections_4690_; size_t v_sz_4691_; size_t v___x_4692_; lean_object* v___x_4693_; 
v_text_4689_ = lean_ctor_get(v_val_4684_, 0);
lean_inc_ref(v_text_4689_);
v_subsections_4690_ = lean_ctor_get(v_val_4684_, 1);
lean_inc_ref(v_subsections_4690_);
lean_dec_ref(v_val_4684_);
v_sz_4691_ = lean_array_size(v_text_4689_);
v___x_4692_ = ((size_t)0ULL);
v___x_4693_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_findSimpleDocString_x3f_spec__2(v_sz_4691_, v___x_4692_, v_text_4689_, v___y_4685_, v___y_4686_, v___y_4687_);
if (lean_obj_tag(v___x_4693_) == 0)
{
lean_object* v_a_4694_; size_t v_sz_4695_; lean_object* v___x_4696_; 
v_a_4694_ = lean_ctor_get(v___x_4693_, 0);
lean_inc(v_a_4694_);
lean_dec_ref_known(v___x_4693_, 1);
v_sz_4695_ = lean_array_size(v_subsections_4690_);
v___x_4696_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_findSimpleDocString_x3f_spec__3(v_sz_4695_, v___x_4692_, v_subsections_4690_, v___y_4685_, v___y_4686_, v___y_4687_);
if (lean_obj_tag(v___x_4696_) == 0)
{
lean_object* v_a_4697_; lean_object* v___x_4699_; uint8_t v_isShared_4700_; uint8_t v_isSharedCheck_4706_; 
v_a_4697_ = lean_ctor_get(v___x_4696_, 0);
v_isSharedCheck_4706_ = !lean_is_exclusive(v___x_4696_);
if (v_isSharedCheck_4706_ == 0)
{
v___x_4699_ = v___x_4696_;
v_isShared_4700_ = v_isSharedCheck_4706_;
goto v_resetjp_4698_;
}
else
{
lean_inc(v_a_4697_);
lean_dec(v___x_4696_);
v___x_4699_ = lean_box(0);
v_isShared_4700_ = v_isSharedCheck_4706_;
goto v_resetjp_4698_;
}
v_resetjp_4698_:
{
lean_object* v___x_4701_; lean_object* v___x_4702_; lean_object* v___x_4704_; 
v___x_4701_ = l_Array_append___redArg(v_a_4694_, v_a_4697_);
lean_dec(v_a_4697_);
v___x_4702_ = l_Lean_Doc_joinBlocks(v___x_4701_);
lean_dec_ref(v___x_4701_);
if (v_isShared_4700_ == 0)
{
lean_ctor_set(v___x_4699_, 0, v___x_4702_);
v___x_4704_ = v___x_4699_;
goto v_reusejp_4703_;
}
else
{
lean_object* v_reuseFailAlloc_4705_; 
v_reuseFailAlloc_4705_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4705_, 0, v___x_4702_);
v___x_4704_ = v_reuseFailAlloc_4705_;
goto v_reusejp_4703_;
}
v_reusejp_4703_:
{
return v___x_4704_;
}
}
}
else
{
lean_object* v_a_4707_; lean_object* v___x_4709_; uint8_t v_isShared_4710_; uint8_t v_isSharedCheck_4714_; 
lean_dec(v_a_4694_);
v_a_4707_ = lean_ctor_get(v___x_4696_, 0);
v_isSharedCheck_4714_ = !lean_is_exclusive(v___x_4696_);
if (v_isSharedCheck_4714_ == 0)
{
v___x_4709_ = v___x_4696_;
v_isShared_4710_ = v_isSharedCheck_4714_;
goto v_resetjp_4708_;
}
else
{
lean_inc(v_a_4707_);
lean_dec(v___x_4696_);
v___x_4709_ = lean_box(0);
v_isShared_4710_ = v_isSharedCheck_4714_;
goto v_resetjp_4708_;
}
v_resetjp_4708_:
{
lean_object* v___x_4712_; 
if (v_isShared_4710_ == 0)
{
v___x_4712_ = v___x_4709_;
goto v_reusejp_4711_;
}
else
{
lean_object* v_reuseFailAlloc_4713_; 
v_reuseFailAlloc_4713_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4713_, 0, v_a_4707_);
v___x_4712_ = v_reuseFailAlloc_4713_;
goto v_reusejp_4711_;
}
v_reusejp_4711_:
{
return v___x_4712_;
}
}
}
}
else
{
lean_object* v_a_4715_; lean_object* v___x_4717_; uint8_t v_isShared_4718_; uint8_t v_isSharedCheck_4722_; 
lean_dec_ref(v_subsections_4690_);
v_a_4715_ = lean_ctor_get(v___x_4693_, 0);
v_isSharedCheck_4722_ = !lean_is_exclusive(v___x_4693_);
if (v_isSharedCheck_4722_ == 0)
{
v___x_4717_ = v___x_4693_;
v_isShared_4718_ = v_isSharedCheck_4722_;
goto v_resetjp_4716_;
}
else
{
lean_inc(v_a_4715_);
lean_dec(v___x_4693_);
v___x_4717_ = lean_box(0);
v_isShared_4718_ = v_isSharedCheck_4722_;
goto v_resetjp_4716_;
}
v_resetjp_4716_:
{
lean_object* v___x_4720_; 
if (v_isShared_4718_ == 0)
{
v___x_4720_ = v___x_4717_;
goto v_reusejp_4719_;
}
else
{
lean_object* v_reuseFailAlloc_4721_; 
v_reuseFailAlloc_4721_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4721_, 0, v_a_4715_);
v___x_4720_ = v_reuseFailAlloc_4721_;
goto v_reusejp_4719_;
}
v_reusejp_4719_:
{
return v___x_4720_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_findSimpleDocString_x3f___lam__0___boxed(lean_object* v_val_4723_, lean_object* v___y_4724_, lean_object* v___y_4725_, lean_object* v___y_4726_, lean_object* v___y_4727_){
_start:
{
lean_object* v_res_4728_; 
v_res_4728_ = l_Lean_findSimpleDocString_x3f___lam__0(v_val_4723_, v___y_4724_, v___y_4725_, v___y_4726_);
lean_dec(v___y_4726_);
lean_dec_ref(v___y_4725_);
lean_dec(v___y_4724_);
return v_res_4728_;
}
}
LEAN_EXPORT lean_object* l_Lean_findSimpleDocString_x3f(lean_object* v_env_4729_, lean_object* v_declName_4730_, uint8_t v_includeBuiltin_4731_, lean_object* v_options_4732_, lean_object* v_currNamespace_4733_, lean_object* v_openDecls_4734_, lean_object* v_cancelTk_x3f_4735_){
_start:
{
lean_object* v___x_4737_; 
lean_inc_ref(v_env_4729_);
v___x_4737_ = l_Lean_findInternalDocString_x3f(v_env_4729_, v_declName_4730_, v_includeBuiltin_4731_);
if (lean_obj_tag(v___x_4737_) == 0)
{
lean_object* v_a_4738_; lean_object* v___x_4740_; uint8_t v_isShared_4741_; uint8_t v_isSharedCheck_4781_; 
v_a_4738_ = lean_ctor_get(v___x_4737_, 0);
v_isSharedCheck_4781_ = !lean_is_exclusive(v___x_4737_);
if (v_isSharedCheck_4781_ == 0)
{
v___x_4740_ = v___x_4737_;
v_isShared_4741_ = v_isSharedCheck_4781_;
goto v_resetjp_4739_;
}
else
{
lean_inc(v_a_4738_);
lean_dec(v___x_4737_);
v___x_4740_ = lean_box(0);
v_isShared_4741_ = v_isSharedCheck_4781_;
goto v_resetjp_4739_;
}
v_resetjp_4739_:
{
if (lean_obj_tag(v_a_4738_) == 0)
{
lean_object* v___x_4742_; lean_object* v___x_4744_; 
lean_dec(v_cancelTk_x3f_4735_);
lean_dec(v_openDecls_4734_);
lean_dec(v_currNamespace_4733_);
lean_dec_ref(v_options_4732_);
lean_dec_ref(v_env_4729_);
v___x_4742_ = lean_box(0);
if (v_isShared_4741_ == 0)
{
lean_ctor_set(v___x_4740_, 0, v___x_4742_);
v___x_4744_ = v___x_4740_;
goto v_reusejp_4743_;
}
else
{
lean_object* v_reuseFailAlloc_4745_; 
v_reuseFailAlloc_4745_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4745_, 0, v___x_4742_);
v___x_4744_ = v_reuseFailAlloc_4745_;
goto v_reusejp_4743_;
}
v_reusejp_4743_:
{
return v___x_4744_;
}
}
else
{
lean_object* v_val_4746_; lean_object* v___x_4748_; uint8_t v_isShared_4749_; uint8_t v_isSharedCheck_4780_; 
v_val_4746_ = lean_ctor_get(v_a_4738_, 0);
v_isSharedCheck_4780_ = !lean_is_exclusive(v_a_4738_);
if (v_isSharedCheck_4780_ == 0)
{
v___x_4748_ = v_a_4738_;
v_isShared_4749_ = v_isSharedCheck_4780_;
goto v_resetjp_4747_;
}
else
{
lean_inc(v_val_4746_);
lean_dec(v_a_4738_);
v___x_4748_ = lean_box(0);
v_isShared_4749_ = v_isSharedCheck_4780_;
goto v_resetjp_4747_;
}
v_resetjp_4747_:
{
if (lean_obj_tag(v_val_4746_) == 0)
{
lean_object* v_val_4750_; lean_object* v___x_4752_; 
lean_dec(v_cancelTk_x3f_4735_);
lean_dec(v_openDecls_4734_);
lean_dec(v_currNamespace_4733_);
lean_dec_ref(v_options_4732_);
lean_dec_ref(v_env_4729_);
v_val_4750_ = lean_ctor_get(v_val_4746_, 0);
lean_inc(v_val_4750_);
lean_dec_ref_known(v_val_4746_, 1);
if (v_isShared_4749_ == 0)
{
lean_ctor_set(v___x_4748_, 0, v_val_4750_);
v___x_4752_ = v___x_4748_;
goto v_reusejp_4751_;
}
else
{
lean_object* v_reuseFailAlloc_4756_; 
v_reuseFailAlloc_4756_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4756_, 0, v_val_4750_);
v___x_4752_ = v_reuseFailAlloc_4756_;
goto v_reusejp_4751_;
}
v_reusejp_4751_:
{
lean_object* v___x_4754_; 
if (v_isShared_4741_ == 0)
{
lean_ctor_set(v___x_4740_, 0, v___x_4752_);
v___x_4754_ = v___x_4740_;
goto v_reusejp_4753_;
}
else
{
lean_object* v_reuseFailAlloc_4755_; 
v_reuseFailAlloc_4755_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4755_, 0, v___x_4752_);
v___x_4754_ = v_reuseFailAlloc_4755_;
goto v_reusejp_4753_;
}
v_reusejp_4753_:
{
return v___x_4754_;
}
}
}
else
{
lean_object* v_val_4757_; lean_object* v___f_4758_; lean_object* v___x_4759_; lean_object* v___x_4760_; 
lean_del_object(v___x_4740_);
v_val_4757_ = lean_ctor_get(v_val_4746_, 0);
lean_inc(v_val_4757_);
lean_dec_ref_known(v_val_4746_, 1);
v___f_4758_ = lean_alloc_closure((void*)(l_Lean_findSimpleDocString_x3f___lam__0___boxed), 5, 1);
lean_closure_set(v___f_4758_, 0, v_val_4757_);
v___x_4759_ = lean_alloc_closure((void*)(l_Lean_Doc_MarkdownM_run_x27___boxed), 4, 1);
lean_closure_set(v___x_4759_, 0, v___f_4758_);
v___x_4760_ = l_Lean_Doc_runMarkdown___redArg(v_env_4729_, v___x_4759_, v_options_4732_, v_currNamespace_4733_, v_openDecls_4734_, v_cancelTk_x3f_4735_);
if (lean_obj_tag(v___x_4760_) == 0)
{
lean_object* v_a_4761_; lean_object* v___x_4763_; uint8_t v_isShared_4764_; uint8_t v_isSharedCheck_4771_; 
v_a_4761_ = lean_ctor_get(v___x_4760_, 0);
v_isSharedCheck_4771_ = !lean_is_exclusive(v___x_4760_);
if (v_isSharedCheck_4771_ == 0)
{
v___x_4763_ = v___x_4760_;
v_isShared_4764_ = v_isSharedCheck_4771_;
goto v_resetjp_4762_;
}
else
{
lean_inc(v_a_4761_);
lean_dec(v___x_4760_);
v___x_4763_ = lean_box(0);
v_isShared_4764_ = v_isSharedCheck_4771_;
goto v_resetjp_4762_;
}
v_resetjp_4762_:
{
lean_object* v___x_4766_; 
if (v_isShared_4749_ == 0)
{
lean_ctor_set(v___x_4748_, 0, v_a_4761_);
v___x_4766_ = v___x_4748_;
goto v_reusejp_4765_;
}
else
{
lean_object* v_reuseFailAlloc_4770_; 
v_reuseFailAlloc_4770_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4770_, 0, v_a_4761_);
v___x_4766_ = v_reuseFailAlloc_4770_;
goto v_reusejp_4765_;
}
v_reusejp_4765_:
{
lean_object* v___x_4768_; 
if (v_isShared_4764_ == 0)
{
lean_ctor_set(v___x_4763_, 0, v___x_4766_);
v___x_4768_ = v___x_4763_;
goto v_reusejp_4767_;
}
else
{
lean_object* v_reuseFailAlloc_4769_; 
v_reuseFailAlloc_4769_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4769_, 0, v___x_4766_);
v___x_4768_ = v_reuseFailAlloc_4769_;
goto v_reusejp_4767_;
}
v_reusejp_4767_:
{
return v___x_4768_;
}
}
}
}
else
{
lean_object* v_a_4772_; lean_object* v___x_4774_; uint8_t v_isShared_4775_; uint8_t v_isSharedCheck_4779_; 
lean_del_object(v___x_4748_);
v_a_4772_ = lean_ctor_get(v___x_4760_, 0);
v_isSharedCheck_4779_ = !lean_is_exclusive(v___x_4760_);
if (v_isSharedCheck_4779_ == 0)
{
v___x_4774_ = v___x_4760_;
v_isShared_4775_ = v_isSharedCheck_4779_;
goto v_resetjp_4773_;
}
else
{
lean_inc(v_a_4772_);
lean_dec(v___x_4760_);
v___x_4774_ = lean_box(0);
v_isShared_4775_ = v_isSharedCheck_4779_;
goto v_resetjp_4773_;
}
v_resetjp_4773_:
{
lean_object* v___x_4777_; 
if (v_isShared_4775_ == 0)
{
v___x_4777_ = v___x_4774_;
goto v_reusejp_4776_;
}
else
{
lean_object* v_reuseFailAlloc_4778_; 
v_reuseFailAlloc_4778_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4778_, 0, v_a_4772_);
v___x_4777_ = v_reuseFailAlloc_4778_;
goto v_reusejp_4776_;
}
v_reusejp_4776_:
{
return v___x_4777_;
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
lean_object* v_a_4782_; lean_object* v___x_4784_; uint8_t v_isShared_4785_; uint8_t v_isSharedCheck_4789_; 
lean_dec(v_cancelTk_x3f_4735_);
lean_dec(v_openDecls_4734_);
lean_dec(v_currNamespace_4733_);
lean_dec_ref(v_options_4732_);
lean_dec_ref(v_env_4729_);
v_a_4782_ = lean_ctor_get(v___x_4737_, 0);
v_isSharedCheck_4789_ = !lean_is_exclusive(v___x_4737_);
if (v_isSharedCheck_4789_ == 0)
{
v___x_4784_ = v___x_4737_;
v_isShared_4785_ = v_isSharedCheck_4789_;
goto v_resetjp_4783_;
}
else
{
lean_inc(v_a_4782_);
lean_dec(v___x_4737_);
v___x_4784_ = lean_box(0);
v_isShared_4785_ = v_isSharedCheck_4789_;
goto v_resetjp_4783_;
}
v_resetjp_4783_:
{
lean_object* v___x_4787_; 
if (v_isShared_4785_ == 0)
{
v___x_4787_ = v___x_4784_;
goto v_reusejp_4786_;
}
else
{
lean_object* v_reuseFailAlloc_4788_; 
v_reuseFailAlloc_4788_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4788_, 0, v_a_4782_);
v___x_4787_ = v_reuseFailAlloc_4788_;
goto v_reusejp_4786_;
}
v_reusejp_4786_:
{
return v___x_4787_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_findSimpleDocString_x3f___boxed(lean_object* v_env_4790_, lean_object* v_declName_4791_, lean_object* v_includeBuiltin_4792_, lean_object* v_options_4793_, lean_object* v_currNamespace_4794_, lean_object* v_openDecls_4795_, lean_object* v_cancelTk_x3f_4796_, lean_object* v_a_4797_){
_start:
{
uint8_t v_includeBuiltin_boxed_4798_; lean_object* v_res_4799_; 
v_includeBuiltin_boxed_4798_ = lean_unbox(v_includeBuiltin_4792_);
v_res_4799_ = l_Lean_findSimpleDocString_x3f(v_env_4790_, v_declName_4791_, v_includeBuiltin_boxed_4798_, v_options_4793_, v_currNamespace_4794_, v_openDecls_4795_, v_cancelTk_x3f_4796_);
return v_res_4799_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0(lean_object* v_p_4800_, lean_object* v_level_4801_, lean_object* v_part_4802_, lean_object* v_a_4803_, lean_object* v_a_4804_, lean_object* v_a_4805_){
_start:
{
lean_object* v___x_4807_; 
v___x_4807_ = l_Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0___redArg(v_level_4801_, v_part_4802_, v_a_4803_, v_a_4804_, v_a_4805_);
return v___x_4807_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0___boxed(lean_object* v_p_4808_, lean_object* v_level_4809_, lean_object* v_part_4810_, lean_object* v_a_4811_, lean_object* v_a_4812_, lean_object* v_a_4813_, lean_object* v_a_4814_){
_start:
{
lean_object* v_res_4815_; 
v_res_4815_ = l_Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0(v_p_4808_, v_level_4809_, v_part_4810_, v_a_4811_, v_a_4812_, v_a_4813_);
lean_dec(v_a_4813_);
lean_dec_ref(v_a_4812_);
lean_dec(v_a_4811_);
lean_dec(v_level_4809_);
return v_res_4815_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__3(lean_object* v_p_4816_, lean_object* v___x_4817_, size_t v_sz_4818_, size_t v_i_4819_, lean_object* v_bs_4820_, lean_object* v___y_4821_, lean_object* v___y_4822_, lean_object* v___y_4823_){
_start:
{
lean_object* v___x_4825_; 
v___x_4825_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__3___redArg(v___x_4817_, v_sz_4818_, v_i_4819_, v_bs_4820_, v___y_4821_, v___y_4822_, v___y_4823_);
return v___x_4825_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__3___boxed(lean_object* v_p_4826_, lean_object* v___x_4827_, lean_object* v_sz_4828_, lean_object* v_i_4829_, lean_object* v_bs_4830_, lean_object* v___y_4831_, lean_object* v___y_4832_, lean_object* v___y_4833_, lean_object* v___y_4834_){
_start:
{
size_t v_sz_boxed_4835_; size_t v_i_boxed_4836_; lean_object* v_res_4837_; 
v_sz_boxed_4835_ = lean_unbox_usize(v_sz_4828_);
lean_dec(v_sz_4828_);
v_i_boxed_4836_ = lean_unbox_usize(v_i_4829_);
lean_dec(v_i_4829_);
v_res_4837_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Doc_partMarkdown___at___00Lean_findSimpleDocString_x3f_spec__0_spec__3(v_p_4826_, v___x_4827_, v_sz_boxed_4835_, v_i_boxed_4836_, v_bs_4830_, v___y_4831_, v___y_4832_, v___y_4833_);
lean_dec(v___y_4833_);
lean_dec_ref(v___y_4832_);
lean_dec(v___y_4831_);
lean_dec(v___x_4827_);
return v_res_4837_;
}
}
lean_object* runtime_initialize_Lean_DocString_Types(uint8_t builtin);
lean_object* runtime_initialize_Lean_DocString_Extension(uint8_t builtin);
lean_object* runtime_initialize_Lean_CoreM(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_TakeDrop(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Search(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Length(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_ToString_Macro(uint8_t builtin);
lean_object* runtime_initialize_Init_While(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_DocString_Markdown(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_DocString_Types(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_DocString_Extension(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_CoreM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_TakeDrop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Search(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Length(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_ToString_Macro(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_While(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l___private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial___closed__2___boxed__const__1 = _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial___closed__2___boxed__const__1();
lean_mark_persistent(l___private_Lean_DocString_Markdown_0__Lean_Doc_midLineSpecial___closed__2___boxed__const__1);
l___private_Lean_DocString_Markdown_0__Lean_Doc_markerPrefixSpecial___closed__0___boxed__const__1 = _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_markerPrefixSpecial___closed__0___boxed__const__1();
lean_mark_persistent(l___private_Lean_DocString_Markdown_0__Lean_Doc_markerPrefixSpecial___closed__0___boxed__const__1);
l_Lean_Doc_partMarkdown___redArg___closed__0___boxed__const__1 = _init_l_Lean_Doc_partMarkdown___redArg___closed__0___boxed__const__1();
lean_mark_persistent(l_Lean_Doc_partMarkdown___redArg___closed__0___boxed__const__1);
res = l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn_00___x40_Lean_DocString_Markdown_92810654____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l_Lean_Doc_docInlineMdExt = lean_io_result_get_value(res);
lean_mark_persistent(l_Lean_Doc_docInlineMdExt);
lean_dec_ref(res);
res = l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn_00___x40_Lean_DocString_Markdown_1277071390____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l_Lean_Doc_docBlockMdExt = lean_io_result_get_value(res);
lean_mark_persistent(l_Lean_Doc_docBlockMdExt);
lean_dec_ref(res);
res = l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn_00___x40_Lean_DocString_Markdown_2917630591____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l___private_Lean_DocString_Markdown_0__Lean_Doc_builtinInlineMdRenderers = lean_io_result_get_value(res);
lean_mark_persistent(l___private_Lean_DocString_Markdown_0__Lean_Doc_builtinInlineMdRenderers);
lean_dec_ref(res);
res = l___private_Lean_DocString_Markdown_0__Lean_Doc_initFn_00___x40_Lean_DocString_Markdown_2639420957____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l___private_Lean_DocString_Markdown_0__Lean_Doc_builtinBlockMdRenderers = lean_io_result_get_value(res);
lean_mark_persistent(l___private_Lean_DocString_Markdown_0__Lean_Doc_builtinBlockMdRenderers);
lean_dec_ref(res);
l_Lean_Doc_mdRendererHeartbeats = _init_l_Lean_Doc_mdRendererHeartbeats();
lean_mark_persistent(l_Lean_Doc_mdRendererHeartbeats);
l_Lean_Doc_instMarkdownInlineElabInline = _init_l_Lean_Doc_instMarkdownInlineElabInline();
lean_mark_persistent(l_Lean_Doc_instMarkdownInlineElabInline);
l_Lean_Doc_instMarkdownBlockElabInlineElabBlock = _init_l_Lean_Doc_instMarkdownBlockElabInlineElabBlock();
lean_mark_persistent(l_Lean_Doc_instMarkdownBlockElabInlineElabBlock);
l_Lean_Doc_instToMarkdownVersoDocString = _init_l_Lean_Doc_instToMarkdownVersoDocString();
lean_mark_persistent(l_Lean_Doc_instToMarkdownVersoDocString);
l_Lean_Doc_instToMarkdownSnippet = _init_l_Lean_Doc_instToMarkdownSnippet();
lean_mark_persistent(l_Lean_Doc_instToMarkdownSnippet);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_DocString_Markdown(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_DocString_Types(uint8_t builtin);
lean_object* initialize_Lean_DocString_Extension(uint8_t builtin);
lean_object* initialize_Lean_CoreM(uint8_t builtin);
lean_object* initialize_Init_Data_String_TakeDrop(uint8_t builtin);
lean_object* initialize_Init_Data_String_Search(uint8_t builtin);
lean_object* initialize_Init_Data_String_Length(uint8_t builtin);
lean_object* initialize_Init_Data_ToString_Macro(uint8_t builtin);
lean_object* initialize_Init_While(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_DocString_Markdown(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_DocString_Types(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_DocString_Extension(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_CoreM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_TakeDrop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Search(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Length(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_ToString_Macro(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_While(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_DocString_Markdown(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_DocString_Markdown(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_DocString_Markdown(builtin);
}
#ifdef __cplusplus
}
#endif
