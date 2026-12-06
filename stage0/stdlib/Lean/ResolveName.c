// Lean compiler output
// Module: Lean.ResolveName
// Imports: public import Lean.Modifiers public import Lean.Exception public import Lean.Namespace public import Lean.Log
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
lean_object* l_Lean_Name_append(lean_object*, lean_object*);
lean_object* l_Lean_MacroScopesView_review(lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_is_scalar(lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* l_Lean_replaceRef(lean_object*, lean_object*);
uint8_t l_List_isEmpty___redArg(lean_object*);
lean_object* l_List_filterTR_loop___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_List_mapTR_loop___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_throwUnknownConstantAt___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_getPrefix(lean_object*);
uint8_t l_Lean_Name_isPrefixOf(lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_st_mk_ref(lean_object*);
lean_object* l_instInhabitedOfMonad___redArg(lean_object*, lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_panic___redArg(lean_object*, lean_object*);
lean_object* l_Lean_mkConst(lean_object*, lean_object*);
lean_object* l_Lean_Expr_dbgToString___boxed(lean_object*);
lean_object* l_Lean_Syntax_formatStx(lean_object*, lean_object*, uint8_t);
extern lean_object* l_Std_Format_defWidth;
lean_object* l_Std_Format_pretty(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_List_toString___redArg(lean_object*, lean_object*);
lean_object* l_Lean_MessageData_ofFormat(lean_object*);
lean_object* l_Lean_throwErrorAt___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl___boxed(lean_object*, lean_object*);
lean_object* l_Lean_LocalDecl_userName(lean_object*);
lean_object* l_Lean_extractMacroScopes(lean_object*);
uint8_t l_Lean_LocalDecl_isAuxDecl(lean_object*);
lean_object* l_Lean_LocalDecl_fvarId(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___redArg(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_MacroScopesView_isSuffixOf(lean_object*, lean_object*);
lean_object* l_Lean_privateToUserName_x3f(lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_PersistentArray_findSomeRevM_x3f___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_LocalDecl_toExpr(lean_object*);
lean_object* l_List_lengthTR___redArg(lean_object*);
uint8_t l_List_any___redArg(lean_object*, lean_object*);
uint8_t l_Lean_isPrivateName(lean_object*);
uint8_t l_Lean_Name_isAtomic(lean_object*);
lean_object* lean_array_mk(lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
lean_object* lean_mk_array(lean_object*, lean_object*);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_usize_to_nat(size_t);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
size_t lean_usize_shift_right(size_t, size_t);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_usize_sub(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* l_Lean_PersistentHashMap_mkCollisionNode___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
uint8_t lean_usize_dec_le(size_t, size_t);
lean_object* l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
size_t lean_usize_mul(size_t, size_t);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
lean_object* l_Lean_registerSimplePersistentEnvExtension___redArg(lean_object*);
lean_object* l_Lean_SMap_instInhabited___redArg();
lean_object* l_Lean_SimplePersistentEnvExtension_getState___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
uint8_t l_Lean_isProtected(lean_object*, lean_object*);
uint8_t l_Lean_Environment_containsOnBranch(lean_object*, lean_object*);
uint8_t l_Lean_Environment_contains(lean_object*, lean_object*, uint8_t);
lean_object* lean_st_ref_get(lean_object*);
lean_object* l_Lean_Name_str___override(lean_object*, lean_object*);
lean_object* l_Lean_Name_num___override(lean_object*, lean_object*);
lean_object* l_Lean_registerEnvExtension___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t);
lean_object* l_Array_instInhabited___redArg();
lean_object* l___private_Lean_Environment_0__Lean_EnvExtension_getStateUnsafe___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_mkPrivateName(lean_object*, lean_object*);
lean_object* l_Lean_Environment_header(lean_object*);
lean_object* l_Lean_mkPrivateNameCore(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_register_option(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(lean_object*, lean_object*);
lean_object* l_List_appendTR___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Name_replacePrefix(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_beq___boxed(lean_object*, lean_object*);
lean_object* l_List_eraseDupsBy___redArg(lean_object*, lean_object*);
extern lean_object* l_Lean_rootNamespace;
lean_object* l_List_find_x3f___redArg(lean_object*, lean_object*);
extern lean_object* l_Lean_KVMap_instValueBool;
lean_object* l_Lean_stringToMessageData(lean_object*);
lean_object* l_Lean_MessageData_ofConstName(lean_object*, uint8_t);
lean_object* l_Lean_logWarning___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr3(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Option_getM___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_MessageData_ofName(lean_object*);
lean_object* l_Lean_MessageData_ofExpr(lean_object*);
lean_object* l_Lean_MessageData_ofList(lean_object*);
lean_object* l_Lean_throwError___redArg(lean_object*, lean_object*, lean_object*);
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
lean_object* l_Lean_Environment_getModuleIdxFor_x3f(lean_object*, lean_object*);
lean_object* l_Lean_TSyntax_getId(lean_object*);
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
uint8_t l_Lean_Environment_isNamespace(lean_object*, lean_object*);
uint8_t l_Lean_initializing();
lean_object* lean_mk_io_user_error(lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* l_Lean_privateToUserName(lean_object*);
lean_object* l_Lean_Name_revIter(lean_object*);
lean_object* l_Lean_Name_appendCore(lean_object*, lean_object*);
lean_object* l_OptionT_instMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_OptionT_instMonad___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_OptionT_instMonad___redArg___lam__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_OptionT_instMonad___redArg___lam__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_OptionT_instMonad___redArg___lam__11(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_OptionT_pure(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_OptionT_bind(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_OptionT_lift(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_instMonadEnvOfMonadLift___redArg___lam__0(lean_object*, lean_object*, lean_object*);
lean_object* l_OptionT_lift___redArg___lam__0(lean_object*, lean_object*);
lean_object* l_Lean_instMonadOptionsOfMonadLift___redArg(lean_object*, lean_object*);
lean_object* l_Lean_instMonadLogOfMonadLift___redArg(lean_object*, lean_object*);
lean_object* l_Lean_instAddMessageContextOfMonadLift___redArg___lam__0(lean_object*, lean_object*, lean_object*);
lean_object* l_WellFounded_opaqueFix_u2083___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Name_hasMacroScopes(lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_firstM_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l_Lean_Name_instToString___lam__0(lean_object*);
lean_object* l_List_filterMapTR_go___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_OptionT_instAlternative___redArg(lean_object*);
lean_object* l_Option_isNone___boxed(lean_object*, lean_object*);
lean_object* l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l___private_Lean_Environment_0__Lean_EnvExtension_panicUnloggedWrite(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_throwReservedNameNotAvailable___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "failed to declare `"};
static const lean_object* l_Lean_throwReservedNameNotAvailable___redArg___closed__0 = (const lean_object*)&l_Lean_throwReservedNameNotAvailable___redArg___closed__0_value;
static lean_once_cell_t l_Lean_throwReservedNameNotAvailable___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_throwReservedNameNotAvailable___redArg___closed__1;
static const lean_string_object l_Lean_throwReservedNameNotAvailable___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "` because `"};
static const lean_object* l_Lean_throwReservedNameNotAvailable___redArg___closed__2 = (const lean_object*)&l_Lean_throwReservedNameNotAvailable___redArg___closed__2_value;
static lean_once_cell_t l_Lean_throwReservedNameNotAvailable___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_throwReservedNameNotAvailable___redArg___closed__3;
static const lean_string_object l_Lean_throwReservedNameNotAvailable___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "` has already been declared"};
static const lean_object* l_Lean_throwReservedNameNotAvailable___redArg___closed__4 = (const lean_object*)&l_Lean_throwReservedNameNotAvailable___redArg___closed__4_value;
static lean_once_cell_t l_Lean_throwReservedNameNotAvailable___redArg___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_throwReservedNameNotAvailable___redArg___closed__5;
LEAN_EXPORT lean_object* l_Lean_throwReservedNameNotAvailable___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwReservedNameNotAvailable(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ensureReservedNameAvailable___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ensureReservedNameAvailable___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ensureReservedNameAvailable(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lean_ResolveName_0__Lean_initFn___closed__0_00___x40_Lean_ResolveName_3911018964____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_ResolveName_0__Lean_initFn___closed__0_00___x40_Lean_ResolveName_3911018964____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_ResolveName_0__Lean_initFn___closed__0_00___x40_Lean_ResolveName_3911018964____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_initFn_00___x40_Lean_ResolveName_3911018964____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_initFn_00___x40_Lean_ResolveName_3911018964____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_reservedNamePredsRef;
static const lean_string_object l_Lean_registerReservedNamePredicate___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 110, .m_capacity = 110, .m_length = 109, .m_data = "failed to register reserved name suffix predicate, this operation can only be performed during initialization"};
static const lean_object* l_Lean_registerReservedNamePredicate___closed__0 = (const lean_object*)&l_Lean_registerReservedNamePredicate___closed__0_value;
static lean_once_cell_t l_Lean_registerReservedNamePredicate___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_registerReservedNamePredicate___closed__1;
LEAN_EXPORT lean_object* l_Lean_registerReservedNamePredicate(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerReservedNamePredicate___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_initFn___lam__0_00___x40_Lean_ResolveName_1415357087____hygCtx___hyg_2_(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_initFn___lam__0_00___x40_Lean_ResolveName_1415357087____hygCtx___hyg_2____boxed(lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_ResolveName_0__Lean_initFn___closed__0_00___x40_Lean_ResolveName_1415357087____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_ResolveName_0__Lean_initFn___closed__0_00___x40_Lean_ResolveName_1415357087____hygCtx___hyg_2_;
static const lean_string_object l___private_Lean_ResolveName_0__Lean_initFn___closed__1_00___x40_Lean_ResolveName_1415357087____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "_private"};
static const lean_object* l___private_Lean_ResolveName_0__Lean_initFn___closed__1_00___x40_Lean_ResolveName_1415357087____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_ResolveName_0__Lean_initFn___closed__1_00___x40_Lean_ResolveName_1415357087____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_ResolveName_0__Lean_initFn___closed__2_00___x40_Lean_ResolveName_1415357087____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_ResolveName_0__Lean_initFn___closed__1_00___x40_Lean_ResolveName_1415357087____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(103, 214, 75, 80, 34, 198, 193, 153)}};
static const lean_object* l___private_Lean_ResolveName_0__Lean_initFn___closed__2_00___x40_Lean_ResolveName_1415357087____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_ResolveName_0__Lean_initFn___closed__2_00___x40_Lean_ResolveName_1415357087____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_ResolveName_0__Lean_initFn___closed__3_00___x40_Lean_ResolveName_1415357087____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l___private_Lean_ResolveName_0__Lean_initFn___closed__3_00___x40_Lean_ResolveName_1415357087____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_ResolveName_0__Lean_initFn___closed__3_00___x40_Lean_ResolveName_1415357087____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_ResolveName_0__Lean_initFn___closed__4_00___x40_Lean_ResolveName_1415357087____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_ResolveName_0__Lean_initFn___closed__2_00___x40_Lean_ResolveName_1415357087____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_ResolveName_0__Lean_initFn___closed__3_00___x40_Lean_ResolveName_1415357087____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(90, 18, 126, 130, 18, 214, 172, 143)}};
static const lean_object* l___private_Lean_ResolveName_0__Lean_initFn___closed__4_00___x40_Lean_ResolveName_1415357087____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_ResolveName_0__Lean_initFn___closed__4_00___x40_Lean_ResolveName_1415357087____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_ResolveName_0__Lean_initFn___closed__5_00___x40_Lean_ResolveName_1415357087____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "ResolveName"};
static const lean_object* l___private_Lean_ResolveName_0__Lean_initFn___closed__5_00___x40_Lean_ResolveName_1415357087____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_ResolveName_0__Lean_initFn___closed__5_00___x40_Lean_ResolveName_1415357087____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_ResolveName_0__Lean_initFn___closed__6_00___x40_Lean_ResolveName_1415357087____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_ResolveName_0__Lean_initFn___closed__4_00___x40_Lean_ResolveName_1415357087____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_ResolveName_0__Lean_initFn___closed__5_00___x40_Lean_ResolveName_1415357087____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(33, 177, 204, 170, 165, 172, 163, 11)}};
static const lean_object* l___private_Lean_ResolveName_0__Lean_initFn___closed__6_00___x40_Lean_ResolveName_1415357087____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_ResolveName_0__Lean_initFn___closed__6_00___x40_Lean_ResolveName_1415357087____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_ResolveName_0__Lean_initFn___closed__7_00___x40_Lean_ResolveName_1415357087____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 2}, .m_objs = {((lean_object*)&l___private_Lean_ResolveName_0__Lean_initFn___closed__6_00___x40_Lean_ResolveName_1415357087____hygCtx___hyg_2__value),((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(196, 116, 196, 114, 71, 43, 230, 17)}};
static const lean_object* l___private_Lean_ResolveName_0__Lean_initFn___closed__7_00___x40_Lean_ResolveName_1415357087____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_ResolveName_0__Lean_initFn___closed__7_00___x40_Lean_ResolveName_1415357087____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_ResolveName_0__Lean_initFn___closed__8_00___x40_Lean_ResolveName_1415357087____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_ResolveName_0__Lean_initFn___closed__7_00___x40_Lean_ResolveName_1415357087____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_ResolveName_0__Lean_initFn___closed__3_00___x40_Lean_ResolveName_1415357087____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(165, 182, 208, 129, 167, 183, 199, 41)}};
static const lean_object* l___private_Lean_ResolveName_0__Lean_initFn___closed__8_00___x40_Lean_ResolveName_1415357087____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_ResolveName_0__Lean_initFn___closed__8_00___x40_Lean_ResolveName_1415357087____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_ResolveName_0__Lean_initFn___closed__9_00___x40_Lean_ResolveName_1415357087____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "reservedNamePredsExt"};
static const lean_object* l___private_Lean_ResolveName_0__Lean_initFn___closed__9_00___x40_Lean_ResolveName_1415357087____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_ResolveName_0__Lean_initFn___closed__9_00___x40_Lean_ResolveName_1415357087____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_ResolveName_0__Lean_initFn___closed__10_00___x40_Lean_ResolveName_1415357087____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_ResolveName_0__Lean_initFn___closed__8_00___x40_Lean_ResolveName_1415357087____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_ResolveName_0__Lean_initFn___closed__9_00___x40_Lean_ResolveName_1415357087____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(234, 95, 79, 214, 117, 203, 5, 233)}};
static const lean_object* l___private_Lean_ResolveName_0__Lean_initFn___closed__10_00___x40_Lean_ResolveName_1415357087____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_ResolveName_0__Lean_initFn___closed__10_00___x40_Lean_ResolveName_1415357087____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_initFn_00___x40_Lean_ResolveName_1415357087____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_initFn_00___x40_Lean_ResolveName_1415357087____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_reservedNamePredsExt;
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_isReservedNameCandidate_spec__0(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_isReservedNameCandidate_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_isReservedNameCandidate___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_isReservedNameCandidate___closed__0;
LEAN_EXPORT uint8_t l_Lean_isReservedNameCandidate(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isReservedNameCandidate___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_isReservedName_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_isReservedName_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lean_is_reserved_name(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isReservedName___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6_spec__9_spec__11___redArg___usize(lean_object*, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6_spec__9_spec__11___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6_spec__9_spec__11___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6_spec__9___redArg(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6___redArg___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6_spec__10___redArg(size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6_spec__10___redArg___usize(size_t, lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6_spec__10___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6_spec__10___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__4_spec__9_spec__14_spec__16___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__4_spec__9_spec__14___redArg___usize(size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__4_spec__9_spec__14___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__4_spec__9_spec__14___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__4_spec__9___redArg(lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__4_spec__8___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__4_spec__8___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__4_spec__10___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__4___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__1_spec__3___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__1_spec__3___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__0_spec__1_spec__4___redArg___usize(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__0_spec__1_spec__4___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__0_spec__1_spec__4___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__0_spec__1_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__0_spec__1___redArg(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_List_elem___at___00Lean_addAliasEntry_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_elem___at___00Lean_addAliasEntry_spec__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addAliasEntry(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__0_spec__1(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__1_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__1_spec__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__4_spec__8(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__4_spec__8___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__4_spec__9(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__4_spec__10(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__0_spec__1_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__0_spec__1_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6_spec__9(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6_spec__10(lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6_spec__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__4_spec__9_spec__14(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6_spec__9_spec__11(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__4_spec__9_spec__14_spec__16(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_switch___at___00__private_Lean_ResolveName_0__Lean_initFn_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__spec__1___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_switch___at___00__private_Lean_ResolveName_0__Lean_initFn_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_initFn___lam__0_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2_(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_mkStateFromImportedEntries___at___00__private_Lean_ResolveName_0__Lean_initFn_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__spec__0_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_mkStateFromImportedEntries___at___00__private_Lean_ResolveName_0__Lean_initFn_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_mkStateFromImportedEntries___at___00__private_Lean_ResolveName_0__Lean_initFn_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__spec__0_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_mkStateFromImportedEntries___at___00__private_Lean_ResolveName_0__Lean_initFn_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkStateFromImportedEntries___at___00__private_Lean_ResolveName_0__Lean_initFn_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkStateFromImportedEntries___at___00__private_Lean_ResolveName_0__Lean_initFn_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__spec__0___boxed(lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_ResolveName_0__Lean_initFn___lam__1___closed__0_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_ResolveName_0__Lean_initFn___lam__1___closed__0_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2_;
static lean_once_cell_t l___private_Lean_ResolveName_0__Lean_initFn___lam__1___closed__1_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_ResolveName_0__Lean_initFn___lam__1___closed__1_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2_;
static lean_once_cell_t l___private_Lean_ResolveName_0__Lean_initFn___lam__1___closed__2_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_ResolveName_0__Lean_initFn___lam__1___closed__2_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2_;
static lean_once_cell_t l___private_Lean_ResolveName_0__Lean_initFn___lam__1___closed__3_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_ResolveName_0__Lean_initFn___lam__1___closed__3_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2_;
static lean_once_cell_t l___private_Lean_ResolveName_0__Lean_initFn___lam__1___closed__4_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_ResolveName_0__Lean_initFn___lam__1___closed__4_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2_;
LEAN_EXPORT lean_struct_u8_o_o_o l___private_Lean_ResolveName_0__Lean_initFn___lam__1_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2____unboxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_initFn___lam__1_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2_(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_initFn___lam__1_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2____unboxed___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_initFn___lam__1_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2____boxed(lean_object*);
static const lean_closure_object l___private_Lean_ResolveName_0__Lean_initFn___closed__0_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_ResolveName_0__Lean_initFn___lam__0_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2_, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_ResolveName_0__Lean_initFn___closed__0_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_ResolveName_0__Lean_initFn___closed__0_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_ResolveName_0__Lean_initFn___closed__1_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_ResolveName_0__Lean_initFn___lam__1_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2____boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_ResolveName_0__Lean_initFn___closed__1_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_ResolveName_0__Lean_initFn___closed__1_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_ResolveName_0__Lean_initFn___closed__2_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "aliasExtension"};
static const lean_object* l___private_Lean_ResolveName_0__Lean_initFn___closed__2_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_ResolveName_0__Lean_initFn___closed__2_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_ResolveName_0__Lean_initFn___closed__3_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_ResolveName_0__Lean_initFn___closed__3_00___x40_Lean_ResolveName_1415357087____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_ResolveName_0__Lean_initFn___closed__3_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_ResolveName_0__Lean_initFn___closed__3_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__value_aux_0),((lean_object*)&l___private_Lean_ResolveName_0__Lean_initFn___closed__2_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(255, 78, 120, 122, 20, 252, 110, 252)}};
static const lean_object* l___private_Lean_ResolveName_0__Lean_initFn___closed__3_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_ResolveName_0__Lean_initFn___closed__3_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_ResolveName_0__Lean_initFn___closed__4_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_addAliasEntry, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_ResolveName_0__Lean_initFn___closed__4_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_ResolveName_0__Lean_initFn___closed__4_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_ResolveName_0__Lean_initFn___closed__5_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*7 + 8, .m_other = 7, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_ResolveName_0__Lean_initFn___closed__3_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_ResolveName_0__Lean_initFn___closed__4_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_ResolveName_0__Lean_initFn___closed__1_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_ResolveName_0__Lean_initFn___closed__0_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l___private_Lean_ResolveName_0__Lean_initFn___closed__5_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_ResolveName_0__Lean_initFn___closed__5_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_initFn_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_initFn_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_aliasExtension;
LEAN_EXPORT lean_object* l_Lean_addAlias___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addAlias(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_getAliasState___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_getAliasState___closed__0;
LEAN_EXPORT lean_struct_u8_o_o_o l_Lean_getAliasState___unboxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_getAliasState(lean_object*);
LEAN_EXPORT lean_object* l_Lean_getAliasState___unboxed___boxed(lean_object*);
LEAN_EXPORT lean_object* l_List_filterTR_loop___at___00Lean_getAliases_spec__0(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterTR_loop___at___00Lean_getAliases_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getAliases(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_getAliases___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getRevAliases___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getRevAliases___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2_spec__3_spec__6___redArg___usize(lean_object*, lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2_spec__3_spec__6___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2_spec__3_spec__6___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2_spec__3_spec__6___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2_spec__3_spec__5___redArg(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2_spec__3___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2_spec__3_spec__5___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__2___redArg(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_fold___at___00Lean_getRevAliases_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_fold___at___00Lean_getRevAliases_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getRevAliases(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_fold___at___00Lean_getRevAliases_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_fold___at___00Lean_getRevAliases_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2_spec__3_spec__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2_spec__3_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2_spec__3_spec__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2_spec__3_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_ResolveName_0__Lean_ResolveName_containsDeclOrReserved(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_ResolveName_containsDeclOrReserved___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_register___at___00__private_Lean_ResolveName_0__Lean_ResolveName_initFn_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4__spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_register___at___00__private_Lean_ResolveName_0__Lean_ResolveName_initFn_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4__spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__0_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "backward"};
static const lean_object* l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__0_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__0_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4__value;
static const lean_string_object l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__1_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "privateInPublic"};
static const lean_object* l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__1_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__1_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4__value;
static const lean_ctor_object l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__2_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4__value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__0_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(77, 196, 98, 49, 58, 220, 29, 220)}};
static const lean_ctor_object l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__2_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__2_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4__value_aux_0),((lean_object*)&l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__1_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(200, 137, 140, 74, 72, 128, 49, 11)}};
static const lean_object* l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__2_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__2_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4__value;
static const lean_string_object l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__3_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 227, .m_capacity = 227, .m_length = 226, .m_data = "(module system) Export `private` declarations, allowing for arbitrary access to them while code is being ported to the module system. Such accesses will generate warnings\n    unless `backward.privateInPublic.warn` is disabled."};
static const lean_object* l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__3_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__3_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4__value;
static const lean_ctor_object l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__4_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__3_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4__value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__4_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__4_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4__value;
static const lean_ctor_object l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__5_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4__value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_ResolveName_0__Lean_initFn___closed__3_00___x40_Lean_ResolveName_1415357087____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__5_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4__value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__5_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4__value_aux_0),((lean_object*)&l___private_Lean_ResolveName_0__Lean_initFn___closed__5_00___x40_Lean_ResolveName_1415357087____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(213, 127, 67, 6, 186, 49, 191, 64)}};
static const lean_ctor_object l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__5_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4__value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__5_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4__value_aux_1),((lean_object*)&l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__0_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(131, 161, 136, 183, 131, 203, 158, 84)}};
static const lean_ctor_object l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__5_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__5_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4__value_aux_2),((lean_object*)&l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__1_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(94, 154, 217, 244, 61, 155, 3, 144)}};
static const lean_object* l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__5_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__5_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4__value;
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_ResolveName_initFn_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4_();
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_ResolveName_initFn_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4____boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ResolveName_backward_privateInPublic;
static const lean_string_object l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__0_00___x40_Lean_ResolveName_2661638853____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "warn"};
static const lean_object* l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__0_00___x40_Lean_ResolveName_2661638853____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__0_00___x40_Lean_ResolveName_2661638853____hygCtx___hyg_4__value;
static const lean_ctor_object l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__1_00___x40_Lean_ResolveName_2661638853____hygCtx___hyg_4__value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__0_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(77, 196, 98, 49, 58, 220, 29, 220)}};
static const lean_ctor_object l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__1_00___x40_Lean_ResolveName_2661638853____hygCtx___hyg_4__value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__1_00___x40_Lean_ResolveName_2661638853____hygCtx___hyg_4__value_aux_0),((lean_object*)&l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__1_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(200, 137, 140, 74, 72, 128, 49, 11)}};
static const lean_ctor_object l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__1_00___x40_Lean_ResolveName_2661638853____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__1_00___x40_Lean_ResolveName_2661638853____hygCtx___hyg_4__value_aux_1),((lean_object*)&l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__0_00___x40_Lean_ResolveName_2661638853____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(44, 52, 68, 203, 224, 27, 156, 169)}};
static const lean_object* l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__1_00___x40_Lean_ResolveName_2661638853____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__1_00___x40_Lean_ResolveName_2661638853____hygCtx___hyg_4__value;
static const lean_string_object l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__2_00___x40_Lean_ResolveName_2661638853____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 126, .m_capacity = 126, .m_length = 125, .m_data = "(module system) Warn on accesses to `private` declarations that are allowed only by `backward.privateInPublic` being enabled."};
static const lean_object* l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__2_00___x40_Lean_ResolveName_2661638853____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__2_00___x40_Lean_ResolveName_2661638853____hygCtx___hyg_4__value;
static const lean_ctor_object l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__3_00___x40_Lean_ResolveName_2661638853____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1)),((lean_object*)&l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__2_00___x40_Lean_ResolveName_2661638853____hygCtx___hyg_4__value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__3_00___x40_Lean_ResolveName_2661638853____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__3_00___x40_Lean_ResolveName_2661638853____hygCtx___hyg_4__value;
static const lean_ctor_object l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__4_00___x40_Lean_ResolveName_2661638853____hygCtx___hyg_4__value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_ResolveName_0__Lean_initFn___closed__3_00___x40_Lean_ResolveName_1415357087____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__4_00___x40_Lean_ResolveName_2661638853____hygCtx___hyg_4__value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__4_00___x40_Lean_ResolveName_2661638853____hygCtx___hyg_4__value_aux_0),((lean_object*)&l___private_Lean_ResolveName_0__Lean_initFn___closed__5_00___x40_Lean_ResolveName_1415357087____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(213, 127, 67, 6, 186, 49, 191, 64)}};
static const lean_ctor_object l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__4_00___x40_Lean_ResolveName_2661638853____hygCtx___hyg_4__value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__4_00___x40_Lean_ResolveName_2661638853____hygCtx___hyg_4__value_aux_1),((lean_object*)&l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__0_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(131, 161, 136, 183, 131, 203, 158, 84)}};
static const lean_ctor_object l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__4_00___x40_Lean_ResolveName_2661638853____hygCtx___hyg_4__value_aux_3 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__4_00___x40_Lean_ResolveName_2661638853____hygCtx___hyg_4__value_aux_2),((lean_object*)&l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__1_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(94, 154, 217, 244, 61, 155, 3, 144)}};
static const lean_ctor_object l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__4_00___x40_Lean_ResolveName_2661638853____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__4_00___x40_Lean_ResolveName_2661638853____hygCtx___hyg_4__value_aux_3),((lean_object*)&l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__0_00___x40_Lean_ResolveName_2661638853____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(50, 1, 203, 3, 164, 240, 100, 244)}};
static const lean_object* l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__4_00___x40_Lean_ResolveName_2661638853____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__4_00___x40_Lean_ResolveName_2661638853____hygCtx___hyg_4__value;
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_ResolveName_initFn_00___x40_Lean_ResolveName_2661638853____hygCtx___hyg_4_();
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_ResolveName_initFn_00___x40_Lean_ResolveName_2661638853____hygCtx___hyg_4____boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ResolveName_backward_privateInPublic_warn;
LEAN_EXPORT uint8_t l_Lean_Option_get___at___00__private_Lean_ResolveName_0__Lean_ResolveName_resolvePrivateName_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00__private_Lean_ResolveName_0__Lean_ResolveName_resolvePrivateName_spec__1___boxed(lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ResolveName_0__Lean_ResolveName_resolvePrivateName_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ResolveName_0__Lean_ResolveName_resolvePrivateName_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ResolveName_0__Lean_ResolveName_resolvePrivateName_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ResolveName_0__Lean_ResolveName_resolvePrivateName_spec__0(lean_object*, lean_object*, uint8_t, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ResolveName_0__Lean_ResolveName_resolvePrivateName_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_ResolveName_resolvePrivateName(lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_ResolveName_resolvePrivateName___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_ResolveName_resolveQualifiedName(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_ResolveName_resolveQualifiedName___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_ResolveName_resolveUsingNamespace(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_ResolveName_resolveUsingNamespace___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_ResolveName_resolveExact(lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_ResolveName_resolveExact___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_ResolveName_resolveOpenDecls(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_ResolveName_resolveOpenDecls___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_List_eraseDups___at___00__private_Lean_ResolveName_0__Lean_ResolveName_resolveGlobalName_loop_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Name_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_List_eraseDups___at___00__private_Lean_ResolveName_0__Lean_ResolveName_resolveGlobalName_loop_spec__0___closed__0 = (const lean_object*)&l_List_eraseDups___at___00__private_Lean_ResolveName_0__Lean_ResolveName_resolveGlobalName_loop_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l_List_eraseDups___at___00__private_Lean_ResolveName_0__Lean_ResolveName_resolveGlobalName_loop_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00__private_Lean_ResolveName_0__Lean_ResolveName_resolveGlobalName_loop_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_ResolveName_resolveGlobalName_loop___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_ResolveName_resolveGlobalName_loop___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_ResolveName_resolveGlobalName_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_ResolveName_resolveGlobalName_loop___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ResolveName_resolveGlobalName(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ResolveName_resolveGlobalName___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_ResolveName_resolveNamespaceUsingScope_x3f_spec__0(lean_object*);
static const lean_string_object l_Lean_ResolveName_resolveNamespaceUsingScope_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "Lean.ResolveName"};
static const lean_object* l_Lean_ResolveName_resolveNamespaceUsingScope_x3f___closed__0 = (const lean_object*)&l_Lean_ResolveName_resolveNamespaceUsingScope_x3f___closed__0_value;
static const lean_string_object l_Lean_ResolveName_resolveNamespaceUsingScope_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 45, .m_capacity = 45, .m_length = 44, .m_data = "Lean.ResolveName.resolveNamespaceUsingScope\?"};
static const lean_object* l_Lean_ResolveName_resolveNamespaceUsingScope_x3f___closed__1 = (const lean_object*)&l_Lean_ResolveName_resolveNamespaceUsingScope_x3f___closed__1_value;
static const lean_string_object l_Lean_ResolveName_resolveNamespaceUsingScope_x3f___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "unreachable code has been reached"};
static const lean_object* l_Lean_ResolveName_resolveNamespaceUsingScope_x3f___closed__2 = (const lean_object*)&l_Lean_ResolveName_resolveNamespaceUsingScope_x3f___closed__2_value;
static lean_once_cell_t l_Lean_ResolveName_resolveNamespaceUsingScope_x3f___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ResolveName_resolveNamespaceUsingScope_x3f___closed__3;
LEAN_EXPORT lean_object* l_Lean_ResolveName_resolveNamespaceUsingScope_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ResolveName_resolveNamespaceUsingOpenDecls(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ResolveName_resolveNamespace(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instMonadResolveNameOfMonadLift___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instMonadResolveNameOfMonadLift(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_checkPrivateInPublic___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "Private declaration `"};
static const lean_object* l_Lean_checkPrivateInPublic___redArg___lam__0___closed__0 = (const lean_object*)&l_Lean_checkPrivateInPublic___redArg___lam__0___closed__0_value;
static lean_once_cell_t l_Lean_checkPrivateInPublic___redArg___lam__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_checkPrivateInPublic___redArg___lam__0___closed__1;
static const lean_string_object l_Lean_checkPrivateInPublic___redArg___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 167, .m_capacity = 167, .m_length = 166, .m_data = "` accessed publicly; this is allowed only because the `backward.privateInPublic` option is enabled. \n\nDisable `backward.privateInPublic.warn` to silence this warning."};
static const lean_object* l_Lean_checkPrivateInPublic___redArg___lam__0___closed__2 = (const lean_object*)&l_Lean_checkPrivateInPublic___redArg___lam__0___closed__2_value;
static lean_once_cell_t l_Lean_checkPrivateInPublic___redArg___lam__0___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_checkPrivateInPublic___redArg___lam__0___closed__3;
LEAN_EXPORT lean_object* l_Lean_checkPrivateInPublic___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_checkPrivateInPublic___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_checkPrivateInPublic___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_checkPrivateInPublic___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_checkPrivateInPublic(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isInaccessiblePrivateName___redArg___lam__0(lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isInaccessiblePrivateName___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isInaccessiblePrivateName___redArg___lam__1(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_isInaccessiblePrivateName___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isInaccessiblePrivateName___redArg___lam__2(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isInaccessiblePrivateName___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isInaccessiblePrivateName___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isInaccessiblePrivateName(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_resolveGlobalName___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_resolveGlobalName___redArg___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_resolveGlobalName___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_resolveGlobalName___redArg___lam__2(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_resolveGlobalName___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_resolveGlobalName___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_resolveGlobalName___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_resolveGlobalName___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_resolveGlobalName___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_resolveGlobalName___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_resolveGlobalName___redArg___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_resolveGlobalName___redArg___lam__6(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_resolveGlobalName___redArg___lam__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_resolveGlobalName___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_resolveGlobalName___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_resolveGlobalName___redArg___closed__0 = (const lean_object*)&l_Lean_resolveGlobalName___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_resolveGlobalName___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_resolveGlobalName___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_resolveGlobalName(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_resolveGlobalName___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_resolveNamespaceCore___redArg___lam__0(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_resolveNamespaceCore___redArg___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "unknown namespace `"};
static const lean_object* l_Lean_resolveNamespaceCore___redArg___lam__1___closed__0 = (const lean_object*)&l_Lean_resolveNamespaceCore___redArg___lam__1___closed__0_value;
static const lean_string_object l_Lean_resolveNamespaceCore___redArg___lam__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "`"};
static const lean_object* l_Lean_resolveNamespaceCore___redArg___lam__1___closed__1 = (const lean_object*)&l_Lean_resolveNamespaceCore___redArg___lam__1___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_resolveNamespaceCore___redArg___lam__1(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_resolveNamespaceCore___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_resolveNamespaceCore___redArg___lam__2(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_resolveNamespaceCore___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_resolveNamespaceCore___redArg___lam__3(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_resolveNamespaceCore___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_resolveNamespaceCore___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_resolveNamespaceCore___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_resolveNamespaceCore(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_resolveNamespaceCore___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_resolveNamespace___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_resolveNamespace___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_resolveNamespace___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_resolveNamespace___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_resolveNamespace___redArg___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_resolveNamespace___redArg___closed__0 = (const lean_object*)&l_Lean_resolveNamespace___redArg___closed__0_value;
static const lean_array_object l_Lean_resolveNamespace___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_resolveNamespace___redArg___closed__1 = (const lean_object*)&l_Lean_resolveNamespace___redArg___closed__1_value;
static const lean_string_object l_Lean_resolveNamespace___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "expected identifier"};
static const lean_object* l_Lean_resolveNamespace___redArg___closed__2 = (const lean_object*)&l_Lean_resolveNamespace___redArg___closed__2_value;
static const lean_ctor_object l_Lean_resolveNamespace___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_resolveNamespace___redArg___closed__2_value)}};
static const lean_object* l_Lean_resolveNamespace___redArg___closed__3 = (const lean_object*)&l_Lean_resolveNamespace___redArg___closed__3_value;
static lean_once_cell_t l_Lean_resolveNamespace___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_resolveNamespace___redArg___closed__4;
LEAN_EXPORT lean_object* l_Lean_resolveNamespace___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_resolveNamespace(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_resolveUniqueNamespace___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "ambiguous namespace `"};
static const lean_object* l_Lean_resolveUniqueNamespace___redArg___lam__0___closed__0 = (const lean_object*)&l_Lean_resolveUniqueNamespace___redArg___lam__0___closed__0_value;
static const lean_string_object l_Lean_resolveUniqueNamespace___redArg___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "`, possible interpretations: `"};
static const lean_object* l_Lean_resolveUniqueNamespace___redArg___lam__0___closed__1 = (const lean_object*)&l_Lean_resolveUniqueNamespace___redArg___lam__0___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_resolveUniqueNamespace___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_resolveUniqueNamespace___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_resolveUniqueNamespace___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Name_instToString___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_resolveUniqueNamespace___redArg___closed__0 = (const lean_object*)&l_Lean_resolveUniqueNamespace___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_resolveUniqueNamespace___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_resolveUniqueNamespace(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_filterFieldList___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_filterFieldList___redArg___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_filterFieldList___redArg___lam__1(lean_object*);
LEAN_EXPORT lean_object* l_Lean_filterFieldList___redArg___lam__1___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_filterFieldList___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_filterFieldList___redArg___lam__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_filterFieldList___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_filterFieldList___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_filterFieldList___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_filterFieldList___redArg___closed__0 = (const lean_object*)&l_Lean_filterFieldList___redArg___closed__0_value;
static const lean_closure_object l_Lean_filterFieldList___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_filterFieldList___redArg___lam__1___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_filterFieldList___redArg___closed__1 = (const lean_object*)&l_Lean_filterFieldList___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_filterFieldList___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_filterFieldList(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_resolveGlobalConstCore(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ensureNoOverload___redArg___lam__0(lean_object*);
static const lean_closure_object l_Lean_ensureNoOverload___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ensureNoOverload___redArg___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ensureNoOverload___redArg___closed__0 = (const lean_object*)&l_Lean_ensureNoOverload___redArg___closed__0_value;
static const lean_string_object l_Lean_ensureNoOverload___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "Ambiguous identifier `"};
static const lean_object* l_Lean_ensureNoOverload___redArg___closed__1 = (const lean_object*)&l_Lean_ensureNoOverload___redArg___closed__1_value;
static lean_once_cell_t l_Lean_ensureNoOverload___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ensureNoOverload___redArg___closed__2;
static const lean_string_object l_Lean_ensureNoOverload___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 30, .m_capacity = 30, .m_length = 29, .m_data = "`; possible interpretations: "};
static const lean_object* l_Lean_ensureNoOverload___redArg___closed__3 = (const lean_object*)&l_Lean_ensureNoOverload___redArg___closed__3_value;
static lean_once_cell_t l_Lean_ensureNoOverload___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ensureNoOverload___redArg___closed__4;
static const lean_closure_object l_Lean_ensureNoOverload___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_MessageData_ofExpr, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ensureNoOverload___redArg___closed__5 = (const lean_object*)&l_Lean_ensureNoOverload___redArg___closed__5_value;
LEAN_EXPORT lean_object* l_Lean_ensureNoOverload___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ensureNoOverload(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_resolveGlobalConstNoOverloadCore___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_resolveGlobalConstNoOverloadCore___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_resolveGlobalConstNoOverloadCore(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_preprocessSyntaxAndResolve___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_preprocessSyntaxAndResolve___redArg___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_preprocessSyntaxAndResolve___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_preprocessSyntaxAndResolve___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_preprocessSyntaxAndResolve___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_preprocessSyntaxAndResolve___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_preprocessSyntaxAndResolve___redArg___closed__0 = (const lean_object*)&l_Lean_preprocessSyntaxAndResolve___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_preprocessSyntaxAndResolve___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_preprocessSyntaxAndResolve(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_resolveGlobalConst___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_resolveGlobalConst(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_ensureNonAmbiguous___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "Lean.ensureNonAmbiguous"};
static const lean_object* l_Lean_ensureNonAmbiguous___redArg___closed__0 = (const lean_object*)&l_Lean_ensureNonAmbiguous___redArg___closed__0_value;
static lean_once_cell_t l_Lean_ensureNonAmbiguous___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ensureNonAmbiguous___redArg___closed__1;
static const lean_closure_object l_Lean_ensureNonAmbiguous___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Expr_dbgToString___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ensureNonAmbiguous___redArg___closed__2 = (const lean_object*)&l_Lean_ensureNonAmbiguous___redArg___closed__2_value;
static const lean_string_object l_Lean_ensureNonAmbiguous___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "ambiguous identifier `"};
static const lean_object* l_Lean_ensureNonAmbiguous___redArg___closed__3 = (const lean_object*)&l_Lean_ensureNonAmbiguous___redArg___closed__3_value;
static const lean_string_object l_Lean_ensureNonAmbiguous___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 30, .m_capacity = 30, .m_length = 29, .m_data = "`, possible interpretations: "};
static const lean_object* l_Lean_ensureNonAmbiguous___redArg___closed__4 = (const lean_object*)&l_Lean_ensureNonAmbiguous___redArg___closed__4_value;
LEAN_EXPORT lean_object* l_Lean_ensureNonAmbiguous___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ensureNonAmbiguous(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_resolveGlobalConstNoOverload___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_resolveGlobalConstNoOverload___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_resolveGlobalConstNoOverload(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_resolveLocalName_loop___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_ResolveName_0__Lean_resolveLocalName_loop___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_resolveLocalName_loop___redArg___lam__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_resolveLocalName_loop___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_resolveLocalName_loop___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_resolveLocalName_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_resolveLocalName_go___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_resolveLocalName_go___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_resolveLocalName_go(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_resolveLocalName_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_resolveLocalName___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_resolveLocalName___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_resolveLocalName___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_resolveLocalName___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_resolveLocalName___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_resolveLocalName___redArg___lam__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_resolveLocalName___redArg___lam__3___closed__0 = (const lean_object*)&l_Lean_resolveLocalName___redArg___lam__3___closed__0_value;
static const lean_closure_object l_Lean_resolveLocalName___redArg___lam__3___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_resolveLocalName___redArg___lam__3___closed__1 = (const lean_object*)&l_Lean_resolveLocalName___redArg___lam__3___closed__1_value;
static const lean_closure_object l_Lean_resolveLocalName___redArg___lam__3___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_resolveLocalName___redArg___lam__3___closed__2 = (const lean_object*)&l_Lean_resolveLocalName___redArg___lam__3___closed__2_value;
static const lean_closure_object l_Lean_resolveLocalName___redArg___lam__3___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_resolveLocalName___redArg___lam__3___closed__3 = (const lean_object*)&l_Lean_resolveLocalName___redArg___lam__3___closed__3_value;
static const lean_closure_object l_Lean_resolveLocalName___redArg___lam__3___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_resolveLocalName___redArg___lam__3___closed__4 = (const lean_object*)&l_Lean_resolveLocalName___redArg___lam__3___closed__4_value;
static const lean_closure_object l_Lean_resolveLocalName___redArg___lam__3___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_resolveLocalName___redArg___lam__3___closed__5 = (const lean_object*)&l_Lean_resolveLocalName___redArg___lam__3___closed__5_value;
static const lean_closure_object l_Lean_resolveLocalName___redArg___lam__3___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_resolveLocalName___redArg___lam__3___closed__6 = (const lean_object*)&l_Lean_resolveLocalName___redArg___lam__3___closed__6_value;
static const lean_ctor_object l_Lean_resolveLocalName___redArg___lam__3___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_resolveLocalName___redArg___lam__3___closed__0_value),((lean_object*)&l_Lean_resolveLocalName___redArg___lam__3___closed__1_value)}};
static const lean_object* l_Lean_resolveLocalName___redArg___lam__3___closed__7 = (const lean_object*)&l_Lean_resolveLocalName___redArg___lam__3___closed__7_value;
static const lean_ctor_object l_Lean_resolveLocalName___redArg___lam__3___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_resolveLocalName___redArg___lam__3___closed__7_value),((lean_object*)&l_Lean_resolveLocalName___redArg___lam__3___closed__2_value),((lean_object*)&l_Lean_resolveLocalName___redArg___lam__3___closed__3_value),((lean_object*)&l_Lean_resolveLocalName___redArg___lam__3___closed__4_value),((lean_object*)&l_Lean_resolveLocalName___redArg___lam__3___closed__5_value)}};
static const lean_object* l_Lean_resolveLocalName___redArg___lam__3___closed__8 = (const lean_object*)&l_Lean_resolveLocalName___redArg___lam__3___closed__8_value;
static const lean_ctor_object l_Lean_resolveLocalName___redArg___lam__3___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_resolveLocalName___redArg___lam__3___closed__8_value),((lean_object*)&l_Lean_resolveLocalName___redArg___lam__3___closed__6_value)}};
static const lean_object* l_Lean_resolveLocalName___redArg___lam__3___closed__9 = (const lean_object*)&l_Lean_resolveLocalName___redArg___lam__3___closed__9_value;
LEAN_EXPORT lean_object* l_Lean_resolveLocalName___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_resolveLocalName___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_resolveLocalName___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_resolveLocalName___redArg___lam__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_resolveLocalName___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_resolveLocalName___redArg___closed__0 = (const lean_object*)&l_Lean_resolveLocalName___redArg___closed__0_value;
static const lean_closure_object l_Lean_resolveLocalName___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_resolveLocalName___redArg___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_resolveLocalName___redArg___closed__1 = (const lean_object*)&l_Lean_resolveLocalName___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_resolveLocalName___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_resolveLocalName(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_tryResolve___redArg___lam__0(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_tryResolve___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_tryResolve___redArg___lam__1(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_tryResolve___redArg___lam__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_tryResolve___redArg___lam__2___closed__0 = (const lean_object*)&l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_tryResolve___redArg___lam__2___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_tryResolve___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_tryResolve___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_tryResolve___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_tryResolve___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_tryResolve___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_tryResolve___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_tryResolve___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_tryResolve(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_unresolveNameCore___redArg___lam__0(lean_object*, lean_object*);
static const lean_ctor_object l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_unresolveNameCore___redArg___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_unresolveNameCore___redArg___lam__1___closed__0 = (const lean_object*)&l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_unresolveNameCore___redArg___lam__1___closed__0_value;
static const lean_ctor_object l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_unresolveNameCore___redArg___lam__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_unresolveNameCore___redArg___lam__1___closed__0_value)}};
static const lean_object* l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_unresolveNameCore___redArg___lam__1___closed__1 = (const lean_object*)&l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_unresolveNameCore___redArg___lam__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_unresolveNameCore___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_unresolveNameCore___redArg___lam__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_unresolveNameCore___redArg___lam__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_unresolveNameCore___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_unresolveNameCore___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_unresolveNameCore___redArg___lam__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_unresolveNameCore___redArg___lam__6___boxed(lean_object**);
static const lean_ctor_object l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_unresolveNameCore___redArg___lam__7___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_unresolveNameCore___redArg___lam__7___closed__0 = (const lean_object*)&l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_unresolveNameCore___redArg___lam__7___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_unresolveNameCore___redArg___lam__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_unresolveNameCore___redArg___lam__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_unresolveNameCore___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_unresolveNameCore(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_unresolveNameGlobal_x3f___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_unresolveNameGlobal_x3f___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_unresolveNameGlobal_x3f___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_unresolveNameGlobal_x3f___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_unresolveNameGlobal_x3f___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_unresolveNameGlobal_x3f___redArg___lam__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_unresolveNameGlobal_x3f___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_unresolveNameGlobal_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_unresolveNameGlobal_x3f___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_unresolveNameGlobal_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_unresolveNameGlobal_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_unresolveNameGlobal___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_unresolveNameGlobal___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_unresolveNameGlobal___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_unresolveNameGlobal(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_unresolveNameGlobal___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_unresolveNameGlobalAvoidingLocals_x3f___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Option_isNone___boxed, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Lean_unresolveNameGlobalAvoidingLocals_x3f___redArg___lam__0___closed__0 = (const lean_object*)&l_Lean_unresolveNameGlobalAvoidingLocals_x3f___redArg___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_unresolveNameGlobalAvoidingLocals_x3f___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_unresolveNameGlobalAvoidingLocals_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_unresolveNameGlobalAvoidingLocals_x3f___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_unresolveNameGlobalAvoidingLocals_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_unresolveNameGlobalAvoidingLocals_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_unresolveNameGlobalAvoidingLocals___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_unresolveNameGlobalAvoidingLocals___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_unresolveNameGlobalAvoidingLocals(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_unresolveNameGlobalAvoidingLocals___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_object* _init_l_Lean_throwReservedNameNotAvailable___redArg___closed__1(void){
_start:
{
lean_object* v___x_2_; lean_object* v___x_3_; 
v___x_2_ = ((lean_object*)(l_Lean_throwReservedNameNotAvailable___redArg___closed__0));
v___x_3_ = l_Lean_stringToMessageData(v___x_2_);
return v___x_3_;
}
}
static lean_object* _init_l_Lean_throwReservedNameNotAvailable___redArg___closed__3(void){
_start:
{
lean_object* v___x_5_; lean_object* v___x_6_; 
v___x_5_ = ((lean_object*)(l_Lean_throwReservedNameNotAvailable___redArg___closed__2));
v___x_6_ = l_Lean_stringToMessageData(v___x_5_);
return v___x_6_;
}
}
static lean_object* _init_l_Lean_throwReservedNameNotAvailable___redArg___closed__5(void){
_start:
{
lean_object* v___x_8_; lean_object* v___x_9_; 
v___x_8_ = ((lean_object*)(l_Lean_throwReservedNameNotAvailable___redArg___closed__4));
v___x_9_ = l_Lean_stringToMessageData(v___x_8_);
return v___x_9_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwReservedNameNotAvailable___redArg(lean_object* v_inst_10_, lean_object* v_inst_11_, lean_object* v_declName_12_, lean_object* v_reservedName_13_){
_start:
{
lean_object* v___x_14_; uint8_t v___x_15_; lean_object* v___x_16_; lean_object* v___x_17_; lean_object* v___x_18_; lean_object* v___x_19_; uint8_t v___x_20_; lean_object* v___x_21_; lean_object* v___x_22_; lean_object* v___x_23_; lean_object* v___x_24_; lean_object* v___x_25_; 
v___x_14_ = lean_obj_once(&l_Lean_throwReservedNameNotAvailable___redArg___closed__1, &l_Lean_throwReservedNameNotAvailable___redArg___closed__1_once, _init_l_Lean_throwReservedNameNotAvailable___redArg___closed__1);
v___x_15_ = 0;
v___x_16_ = l_Lean_MessageData_ofConstName(v_declName_12_, v___x_15_);
v___x_17_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_17_, 0, v___x_14_);
lean_ctor_set(v___x_17_, 1, v___x_16_);
v___x_18_ = lean_obj_once(&l_Lean_throwReservedNameNotAvailable___redArg___closed__3, &l_Lean_throwReservedNameNotAvailable___redArg___closed__3_once, _init_l_Lean_throwReservedNameNotAvailable___redArg___closed__3);
v___x_19_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_19_, 0, v___x_17_);
lean_ctor_set(v___x_19_, 1, v___x_18_);
v___x_20_ = 1;
v___x_21_ = l_Lean_MessageData_ofConstName(v_reservedName_13_, v___x_20_);
v___x_22_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_22_, 0, v___x_19_);
lean_ctor_set(v___x_22_, 1, v___x_21_);
v___x_23_ = lean_obj_once(&l_Lean_throwReservedNameNotAvailable___redArg___closed__5, &l_Lean_throwReservedNameNotAvailable___redArg___closed__5_once, _init_l_Lean_throwReservedNameNotAvailable___redArg___closed__5);
v___x_24_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_24_, 0, v___x_22_);
lean_ctor_set(v___x_24_, 1, v___x_23_);
v___x_25_ = l_Lean_throwError___redArg(v_inst_10_, v_inst_11_, v___x_24_);
return v___x_25_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwReservedNameNotAvailable(lean_object* v_m_26_, lean_object* v_inst_27_, lean_object* v_inst_28_, lean_object* v_declName_29_, lean_object* v_reservedName_30_){
_start:
{
lean_object* v___x_31_; 
v___x_31_ = l_Lean_throwReservedNameNotAvailable___redArg(v_inst_27_, v_inst_28_, v_declName_29_, v_reservedName_30_);
return v___x_31_;
}
}
LEAN_EXPORT lean_object* l_Lean_ensureReservedNameAvailable___redArg___lam__0(lean_object* v_reservedName_32_, lean_object* v_toPure_33_, lean_object* v_inst_34_, lean_object* v_inst_35_, lean_object* v_declName_36_, lean_object* v_____do__lift_37_){
_start:
{
uint8_t v___x_38_; uint8_t v___x_39_; 
v___x_38_ = 1;
lean_inc(v_reservedName_32_);
v___x_39_ = l_Lean_Environment_contains(v_____do__lift_37_, v_reservedName_32_, v___x_38_);
if (v___x_39_ == 0)
{
lean_object* v___x_40_; lean_object* v___x_41_; 
lean_dec(v_declName_36_);
lean_dec_ref(v_inst_35_);
lean_dec_ref(v_inst_34_);
lean_dec(v_reservedName_32_);
v___x_40_ = lean_box(0);
v___x_41_ = lean_apply_2(v_toPure_33_, lean_box(0), v___x_40_);
return v___x_41_;
}
else
{
lean_object* v___x_42_; 
lean_dec(v_toPure_33_);
v___x_42_ = l_Lean_throwReservedNameNotAvailable___redArg(v_inst_34_, v_inst_35_, v_declName_36_, v_reservedName_32_);
return v___x_42_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ensureReservedNameAvailable___redArg(lean_object* v_inst_43_, lean_object* v_inst_44_, lean_object* v_inst_45_, lean_object* v_declName_46_, lean_object* v_suffix_47_){
_start:
{
lean_object* v_toApplicative_48_; lean_object* v_toBind_49_; lean_object* v_getEnv_50_; lean_object* v_toPure_51_; lean_object* v_reservedName_52_; lean_object* v___f_53_; lean_object* v___x_54_; 
v_toApplicative_48_ = lean_ctor_get(v_inst_43_, 0);
v_toBind_49_ = lean_ctor_get(v_inst_43_, 1);
lean_inc(v_toBind_49_);
v_getEnv_50_ = lean_ctor_get(v_inst_44_, 0);
lean_inc(v_getEnv_50_);
lean_dec_ref(v_inst_44_);
v_toPure_51_ = lean_ctor_get(v_toApplicative_48_, 1);
lean_inc(v_toPure_51_);
lean_inc(v_declName_46_);
v_reservedName_52_ = l_Lean_Name_str___override(v_declName_46_, v_suffix_47_);
v___f_53_ = lean_alloc_closure((void*)(l_Lean_ensureReservedNameAvailable___redArg___lam__0), 6, 5);
lean_closure_set(v___f_53_, 0, v_reservedName_52_);
lean_closure_set(v___f_53_, 1, v_toPure_51_);
lean_closure_set(v___f_53_, 2, v_inst_43_);
lean_closure_set(v___f_53_, 3, v_inst_45_);
lean_closure_set(v___f_53_, 4, v_declName_46_);
v___x_54_ = lean_apply_4(v_toBind_49_, lean_box(0), lean_box(0), v_getEnv_50_, v___f_53_);
return v___x_54_;
}
}
LEAN_EXPORT lean_object* l_Lean_ensureReservedNameAvailable(lean_object* v_m_55_, lean_object* v_inst_56_, lean_object* v_inst_57_, lean_object* v_inst_58_, lean_object* v_declName_59_, lean_object* v_suffix_60_){
_start:
{
lean_object* v___x_61_; 
v___x_61_ = l_Lean_ensureReservedNameAvailable___redArg(v_inst_56_, v_inst_57_, v_inst_58_, v_declName_59_, v_suffix_60_);
return v___x_61_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_initFn_00___x40_Lean_ResolveName_3911018964____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_65_; lean_object* v___x_66_; lean_object* v___x_67_; 
v___x_65_ = ((lean_object*)(l___private_Lean_ResolveName_0__Lean_initFn___closed__0_00___x40_Lean_ResolveName_3911018964____hygCtx___hyg_2_));
v___x_66_ = lean_st_mk_ref(v___x_65_);
v___x_67_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_67_, 0, v___x_66_);
return v___x_67_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_initFn_00___x40_Lean_ResolveName_3911018964____hygCtx___hyg_2____boxed(lean_object* v_a_68_){
_start:
{
lean_object* v_res_69_; 
v_res_69_ = l___private_Lean_ResolveName_0__Lean_initFn_00___x40_Lean_ResolveName_3911018964____hygCtx___hyg_2_();
return v_res_69_;
}
}
static lean_object* _init_l_Lean_registerReservedNamePredicate___closed__1(void){
_start:
{
lean_object* v___x_71_; lean_object* v___x_72_; 
v___x_71_ = ((lean_object*)(l_Lean_registerReservedNamePredicate___closed__0));
v___x_72_ = lean_mk_io_user_error(v___x_71_);
return v___x_72_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerReservedNamePredicate(lean_object* v_isCandidate_73_, lean_object* v_isReserved_74_){
_start:
{
uint8_t v___x_76_; 
v___x_76_ = l_Lean_initializing();
if (v___x_76_ == 0)
{
lean_object* v___x_77_; lean_object* v___x_78_; 
lean_dec_ref(v_isReserved_74_);
lean_dec_ref(v_isCandidate_73_);
v___x_77_ = lean_obj_once(&l_Lean_registerReservedNamePredicate___closed__1, &l_Lean_registerReservedNamePredicate___closed__1_once, _init_l_Lean_registerReservedNamePredicate___closed__1);
v___x_78_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_78_, 0, v___x_77_);
return v___x_78_;
}
else
{
lean_object* v___x_79_; lean_object* v___x_80_; lean_object* v___x_81_; lean_object* v___x_82_; lean_object* v___x_83_; lean_object* v___x_84_; 
v___x_79_ = l___private_Lean_ResolveName_0__Lean_reservedNamePredsRef;
v___x_80_ = lean_st_ref_take(v___x_79_);
v___x_81_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_81_, 0, v_isCandidate_73_);
lean_ctor_set(v___x_81_, 1, v_isReserved_74_);
v___x_82_ = lean_array_push(v___x_80_, v___x_81_);
v___x_83_ = lean_st_ref_put(v___x_79_, v___x_82_);
v___x_84_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_84_, 0, v___x_83_);
return v___x_84_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_registerReservedNamePredicate___boxed(lean_object* v_isCandidate_85_, lean_object* v_isReserved_86_, lean_object* v_a_87_){
_start:
{
lean_object* v_res_88_; 
v_res_88_ = l_Lean_registerReservedNamePredicate(v_isCandidate_85_, v_isReserved_86_);
return v_res_88_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_initFn___lam__0_00___x40_Lean_ResolveName_1415357087____hygCtx___hyg_2_(lean_object* v___x_89_){
_start:
{
lean_object* v___x_91_; lean_object* v___x_92_; 
v___x_91_ = lean_st_ref_get(v___x_89_);
v___x_92_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_92_, 0, v___x_91_);
return v___x_92_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_initFn___lam__0_00___x40_Lean_ResolveName_1415357087____hygCtx___hyg_2____boxed(lean_object* v___x_93_, lean_object* v___y_94_){
_start:
{
lean_object* v_res_95_; 
v_res_95_ = l___private_Lean_ResolveName_0__Lean_initFn___lam__0_00___x40_Lean_ResolveName_1415357087____hygCtx___hyg_2_(v___x_93_);
lean_dec(v___x_93_);
return v_res_95_;
}
}
static lean_object* _init_l___private_Lean_ResolveName_0__Lean_initFn___closed__0_00___x40_Lean_ResolveName_1415357087____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_96_; lean_object* v___f_97_; 
v___x_96_ = l___private_Lean_ResolveName_0__Lean_reservedNamePredsRef;
v___f_97_ = lean_alloc_closure((void*)(l___private_Lean_ResolveName_0__Lean_initFn___lam__0_00___x40_Lean_ResolveName_1415357087____hygCtx___hyg_2____boxed), 2, 1);
lean_closure_set(v___f_97_, 0, v___x_96_);
return v___f_97_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_initFn_00___x40_Lean_ResolveName_1415357087____hygCtx___hyg_2_(){
_start:
{
lean_object* v___f_121_; lean_object* v___x_122_; lean_object* v___x_123_; lean_object* v___x_124_; uint8_t v___x_125_; uint8_t v___x_126_; lean_object* v___x_127_; 
v___f_121_ = lean_obj_once(&l___private_Lean_ResolveName_0__Lean_initFn___closed__0_00___x40_Lean_ResolveName_1415357087____hygCtx___hyg_2_, &l___private_Lean_ResolveName_0__Lean_initFn___closed__0_00___x40_Lean_ResolveName_1415357087____hygCtx___hyg_2__once, _init_l___private_Lean_ResolveName_0__Lean_initFn___closed__0_00___x40_Lean_ResolveName_1415357087____hygCtx___hyg_2_);
v___x_122_ = lean_box(0);
v___x_123_ = lean_box(2);
v___x_124_ = ((lean_object*)(l___private_Lean_ResolveName_0__Lean_initFn___closed__10_00___x40_Lean_ResolveName_1415357087____hygCtx___hyg_2_));
v___x_125_ = 0;
v___x_126_ = 1;
v___x_127_ = l_Lean_registerEnvExtension___redArg(v___f_121_, v___x_122_, v___x_123_, v___x_124_, v___x_125_, v___x_126_);
return v___x_127_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_initFn_00___x40_Lean_ResolveName_1415357087____hygCtx___hyg_2____boxed(lean_object* v_a_128_){
_start:
{
lean_object* v_res_129_; 
v_res_129_ = l___private_Lean_ResolveName_0__Lean_initFn_00___x40_Lean_ResolveName_1415357087____hygCtx___hyg_2_();
return v_res_129_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_isReservedNameCandidate_spec__0(lean_object* v_s_130_, lean_object* v_as_131_, size_t v_i_132_, size_t v_stop_133_){
_start:
{
uint8_t v___x_134_; 
v___x_134_ = lean_usize_dec_eq(v_i_132_, v_stop_133_);
if (v___x_134_ == 0)
{
lean_object* v___x_135_; lean_object* v_isCandidate_136_; lean_object* v___x_137_; uint8_t v___x_138_; 
v___x_135_ = lean_array_uget_borrowed(v_as_131_, v_i_132_);
v_isCandidate_136_ = lean_ctor_get(v___x_135_, 0);
lean_inc_ref(v_isCandidate_136_);
lean_inc_ref(v_s_130_);
v___x_137_ = lean_apply_1(v_isCandidate_136_, v_s_130_);
v___x_138_ = lean_unbox(v___x_137_);
if (v___x_138_ == 0)
{
size_t v___x_139_; size_t v___x_140_; 
v___x_139_ = ((size_t)1ULL);
v___x_140_ = lean_usize_add(v_i_132_, v___x_139_);
v_i_132_ = v___x_140_;
goto _start;
}
else
{
uint8_t v___x_142_; 
lean_dec_ref(v_s_130_);
v___x_142_ = lean_unbox(v___x_137_);
return v___x_142_;
}
}
else
{
uint8_t v___x_143_; 
lean_dec_ref(v_s_130_);
v___x_143_ = 0;
return v___x_143_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_isReservedNameCandidate_spec__0___boxed(lean_object* v_s_144_, lean_object* v_as_145_, lean_object* v_i_146_, lean_object* v_stop_147_){
_start:
{
size_t v_i_boxed_148_; size_t v_stop_boxed_149_; uint8_t v_res_150_; lean_object* v_r_151_; 
v_i_boxed_148_ = lean_unbox_usize(v_i_146_);
lean_dec(v_i_146_);
v_stop_boxed_149_ = lean_unbox_usize(v_stop_147_);
lean_dec(v_stop_147_);
v_res_150_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_isReservedNameCandidate_spec__0(v_s_144_, v_as_145_, v_i_boxed_148_, v_stop_boxed_149_);
lean_dec_ref(v_as_145_);
v_r_151_ = lean_box(v_res_150_);
return v_r_151_;
}
}
static lean_object* _init_l_Lean_isReservedNameCandidate___closed__0(void){
_start:
{
lean_object* v___x_152_; 
v___x_152_ = l_Array_instInhabited___redArg();
return v___x_152_;
}
}
LEAN_EXPORT uint8_t l_Lean_isReservedNameCandidate(lean_object* v_env_153_, lean_object* v_s_154_){
_start:
{
lean_object* v___x_155_; lean_object* v_asyncMode_156_; lean_object* v___x_157_; lean_object* v___x_158_; uint8_t v___x_159_; lean_object* v___x_160_; lean_object* v___x_161_; lean_object* v___x_162_; uint8_t v___x_163_; 
v___x_155_ = l___private_Lean_ResolveName_0__Lean_reservedNamePredsExt;
v_asyncMode_156_ = lean_ctor_get(v___x_155_, 2);
v___x_157_ = lean_obj_once(&l_Lean_isReservedNameCandidate___closed__0, &l_Lean_isReservedNameCandidate___closed__0_once, _init_l_Lean_isReservedNameCandidate___closed__0);
v___x_158_ = lean_box(0);
v___x_159_ = 0;
v___x_160_ = l___private_Lean_Environment_0__Lean_EnvExtension_getStateUnsafe___redArg(v___x_157_, v___x_155_, v_env_153_, v_asyncMode_156_, v___x_158_, v___x_159_);
v___x_161_ = lean_unsigned_to_nat(0u);
v___x_162_ = lean_array_get_size(v___x_160_);
v___x_163_ = lean_nat_dec_lt(v___x_161_, v___x_162_);
if (v___x_163_ == 0)
{
if (v___x_163_ == 0)
{
lean_dec(v___x_160_);
lean_dec_ref(v_s_154_);
return v___x_163_;
}
else
{
if (v___x_163_ == 0)
{
lean_dec(v___x_160_);
lean_dec_ref(v_s_154_);
return v___x_163_;
}
else
{
size_t v___x_164_; size_t v___x_165_; uint8_t v___x_166_; 
v___x_164_ = ((size_t)0ULL);
v___x_165_ = lean_usize_of_nat(v___x_162_);
v___x_166_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_isReservedNameCandidate_spec__0(v_s_154_, v___x_160_, v___x_164_, v___x_165_);
lean_dec(v___x_160_);
return v___x_166_;
}
}
}
else
{
size_t v___x_167_; size_t v___x_168_; uint8_t v___x_169_; 
v___x_167_ = ((size_t)0ULL);
v___x_168_ = lean_usize_of_nat(v___x_162_);
v___x_169_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_isReservedNameCandidate_spec__0(v_s_154_, v___x_160_, v___x_167_, v___x_168_);
lean_dec(v___x_160_);
return v___x_169_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_isReservedNameCandidate___boxed(lean_object* v_env_170_, lean_object* v_s_171_){
_start:
{
uint8_t v_res_172_; lean_object* v_r_173_; 
v_res_172_ = l_Lean_isReservedNameCandidate(v_env_170_, v_s_171_);
v_r_173_ = lean_box(v_res_172_);
return v_r_173_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_isReservedName_spec__0(lean_object* v_str_174_, lean_object* v_env_175_, lean_object* v_name_176_, lean_object* v_as_177_, size_t v_i_178_, size_t v_stop_179_){
_start:
{
uint8_t v___x_180_; 
v___x_180_ = lean_usize_dec_eq(v_i_178_, v_stop_179_);
if (v___x_180_ == 0)
{
lean_object* v___x_181_; lean_object* v_isCandidate_182_; lean_object* v_isReserved_183_; lean_object* v___x_188_; uint8_t v___x_189_; 
v___x_181_ = lean_array_uget_borrowed(v_as_177_, v_i_178_);
v_isCandidate_182_ = lean_ctor_get(v___x_181_, 0);
v_isReserved_183_ = lean_ctor_get(v___x_181_, 1);
lean_inc_ref(v_isCandidate_182_);
lean_inc_ref(v_str_174_);
v___x_188_ = lean_apply_1(v_isCandidate_182_, v_str_174_);
v___x_189_ = lean_unbox(v___x_188_);
if (v___x_189_ == 0)
{
goto v___jp_184_;
}
else
{
lean_object* v___x_190_; uint8_t v___x_191_; 
lean_inc_ref(v_isReserved_183_);
lean_inc(v_name_176_);
lean_inc_ref(v_env_175_);
v___x_190_ = lean_apply_2(v_isReserved_183_, v_env_175_, v_name_176_);
v___x_191_ = lean_unbox(v___x_190_);
if (v___x_191_ == 0)
{
goto v___jp_184_;
}
else
{
uint8_t v___x_192_; 
lean_dec(v_name_176_);
lean_dec_ref(v_env_175_);
lean_dec_ref(v_str_174_);
v___x_192_ = lean_unbox(v___x_190_);
return v___x_192_;
}
}
v___jp_184_:
{
size_t v___x_185_; size_t v___x_186_; 
v___x_185_ = ((size_t)1ULL);
v___x_186_ = lean_usize_add(v_i_178_, v___x_185_);
v_i_178_ = v___x_186_;
goto _start;
}
}
else
{
uint8_t v___x_193_; 
lean_dec(v_name_176_);
lean_dec_ref(v_env_175_);
lean_dec_ref(v_str_174_);
v___x_193_ = 0;
return v___x_193_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_isReservedName_spec__0___boxed(lean_object* v_str_194_, lean_object* v_env_195_, lean_object* v_name_196_, lean_object* v_as_197_, lean_object* v_i_198_, lean_object* v_stop_199_){
_start:
{
size_t v_i_boxed_200_; size_t v_stop_boxed_201_; uint8_t v_res_202_; lean_object* v_r_203_; 
v_i_boxed_200_ = lean_unbox_usize(v_i_198_);
lean_dec(v_i_198_);
v_stop_boxed_201_ = lean_unbox_usize(v_stop_199_);
lean_dec(v_stop_199_);
v_res_202_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_isReservedName_spec__0(v_str_194_, v_env_195_, v_name_196_, v_as_197_, v_i_boxed_200_, v_stop_boxed_201_);
lean_dec_ref(v_as_197_);
v_r_203_ = lean_box(v_res_202_);
return v_r_203_;
}
}
LEAN_EXPORT uint8_t lean_is_reserved_name(lean_object* v_env_204_, lean_object* v_name_205_){
_start:
{
if (lean_obj_tag(v_name_205_) == 1)
{
lean_object* v_str_206_; lean_object* v___x_207_; lean_object* v_asyncMode_208_; lean_object* v___x_209_; lean_object* v___x_210_; uint8_t v___x_211_; lean_object* v___x_212_; lean_object* v___x_213_; lean_object* v___x_214_; uint8_t v___x_215_; 
v_str_206_ = lean_ctor_get(v_name_205_, 1);
lean_inc_ref(v_str_206_);
v___x_207_ = l___private_Lean_ResolveName_0__Lean_reservedNamePredsExt;
v_asyncMode_208_ = lean_ctor_get(v___x_207_, 2);
v___x_209_ = lean_obj_once(&l_Lean_isReservedNameCandidate___closed__0, &l_Lean_isReservedNameCandidate___closed__0_once, _init_l_Lean_isReservedNameCandidate___closed__0);
v___x_210_ = lean_box(0);
v___x_211_ = 0;
lean_inc_ref(v_env_204_);
v___x_212_ = l___private_Lean_Environment_0__Lean_EnvExtension_getStateUnsafe___redArg(v___x_209_, v___x_207_, v_env_204_, v_asyncMode_208_, v___x_210_, v___x_211_);
v___x_213_ = lean_unsigned_to_nat(0u);
v___x_214_ = lean_array_get_size(v___x_212_);
v___x_215_ = lean_nat_dec_lt(v___x_213_, v___x_214_);
if (v___x_215_ == 0)
{
if (v___x_215_ == 0)
{
lean_dec(v___x_212_);
lean_dec_ref_known(v_name_205_, 2);
lean_dec_ref(v_str_206_);
lean_dec_ref(v_env_204_);
return v___x_215_;
}
else
{
if (v___x_215_ == 0)
{
lean_dec(v___x_212_);
lean_dec_ref_known(v_name_205_, 2);
lean_dec_ref(v_str_206_);
lean_dec_ref(v_env_204_);
return v___x_215_;
}
else
{
size_t v___x_216_; size_t v___x_217_; uint8_t v___x_218_; 
v___x_216_ = ((size_t)0ULL);
v___x_217_ = lean_usize_of_nat(v___x_214_);
v___x_218_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_isReservedName_spec__0(v_str_206_, v_env_204_, v_name_205_, v___x_212_, v___x_216_, v___x_217_);
lean_dec(v___x_212_);
return v___x_218_;
}
}
}
else
{
size_t v___x_219_; size_t v___x_220_; uint8_t v___x_221_; 
v___x_219_ = ((size_t)0ULL);
v___x_220_ = lean_usize_of_nat(v___x_214_);
v___x_221_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_isReservedName_spec__0(v_str_206_, v_env_204_, v_name_205_, v___x_212_, v___x_219_, v___x_220_);
lean_dec(v___x_212_);
return v___x_221_;
}
}
else
{
uint8_t v___x_222_; 
lean_dec(v_name_205_);
lean_dec_ref(v_env_204_);
v___x_222_ = 0;
return v___x_222_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_isReservedName___boxed(lean_object* v_env_223_, lean_object* v_name_224_){
_start:
{
uint8_t v_res_225_; lean_object* v_r_226_; 
v_res_225_ = lean_is_reserved_name(v_env_223_, v_name_224_);
v_r_226_ = lean_box(v_res_225_);
return v_r_226_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6_spec__9_spec__11___redArg___usize(lean_object* v_x_227_, size_t v_x_228_, lean_object* v_x_229_, lean_object* v_x_230_){
_start:
{
lean_object* v_ks_231_; lean_object* v_vs_232_; lean_object* v___x_234_; uint8_t v_isShared_235_; uint8_t v_isSharedCheck_256_; 
v_ks_231_ = lean_ctor_get(v_x_227_, 0);
v_vs_232_ = lean_ctor_get(v_x_227_, 1);
v_isSharedCheck_256_ = !lean_is_exclusive(v_x_227_);
if (v_isSharedCheck_256_ == 0)
{
v___x_234_ = v_x_227_;
v_isShared_235_ = v_isSharedCheck_256_;
goto v_resetjp_233_;
}
else
{
lean_inc(v_vs_232_);
lean_inc(v_ks_231_);
lean_dec(v_x_227_);
v___x_234_ = lean_box(0);
v_isShared_235_ = v_isSharedCheck_256_;
goto v_resetjp_233_;
}
v_resetjp_233_:
{
size_t v___x_236_; uint8_t v___x_237_; 
v___x_236_ = lean_array_size(v_ks_231_);
v___x_237_ = lean_usize_dec_lt(v_x_228_, v___x_236_);
if (v___x_237_ == 0)
{
lean_object* v___x_238_; lean_object* v___x_239_; lean_object* v___x_241_; 
v___x_238_ = lean_array_push(v_ks_231_, v_x_229_);
v___x_239_ = lean_array_push(v_vs_232_, v_x_230_);
if (v_isShared_235_ == 0)
{
lean_ctor_set(v___x_234_, 1, v___x_239_);
lean_ctor_set(v___x_234_, 0, v___x_238_);
v___x_241_ = v___x_234_;
goto v_reusejp_240_;
}
else
{
lean_object* v_reuseFailAlloc_242_; 
v_reuseFailAlloc_242_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_242_, 0, v___x_238_);
lean_ctor_set(v_reuseFailAlloc_242_, 1, v___x_239_);
v___x_241_ = v_reuseFailAlloc_242_;
goto v_reusejp_240_;
}
v_reusejp_240_:
{
return v___x_241_;
}
}
else
{
lean_object* v_k_x27_243_; uint8_t v___x_244_; 
v_k_x27_243_ = lean_array_uget_borrowed(v_ks_231_, v_x_228_);
v___x_244_ = lean_name_eq(v_x_229_, v_k_x27_243_);
if (v___x_244_ == 0)
{
lean_object* v___x_246_; 
if (v_isShared_235_ == 0)
{
v___x_246_ = v___x_234_;
goto v_reusejp_245_;
}
else
{
lean_object* v_reuseFailAlloc_250_; 
v_reuseFailAlloc_250_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_250_, 0, v_ks_231_);
lean_ctor_set(v_reuseFailAlloc_250_, 1, v_vs_232_);
v___x_246_ = v_reuseFailAlloc_250_;
goto v_reusejp_245_;
}
v_reusejp_245_:
{
size_t v___x_247_; size_t v___x_248_; 
v___x_247_ = ((size_t)1ULL);
v___x_248_ = lean_usize_add(v_x_228_, v___x_247_);
v_x_227_ = v___x_246_;
v_x_228_ = v___x_248_;
goto _start;
}
}
else
{
lean_object* v___x_251_; lean_object* v___x_252_; lean_object* v___x_254_; 
v___x_251_ = lean_array_uset(v_ks_231_, v_x_228_, v_x_229_);
v___x_252_ = lean_array_uset(v_vs_232_, v_x_228_, v_x_230_);
if (v_isShared_235_ == 0)
{
lean_ctor_set(v___x_234_, 1, v___x_252_);
lean_ctor_set(v___x_234_, 0, v___x_251_);
v___x_254_ = v___x_234_;
goto v_reusejp_253_;
}
else
{
lean_object* v_reuseFailAlloc_255_; 
v_reuseFailAlloc_255_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_255_, 0, v___x_251_);
lean_ctor_set(v_reuseFailAlloc_255_, 1, v___x_252_);
v___x_254_ = v_reuseFailAlloc_255_;
goto v_reusejp_253_;
}
v_reusejp_253_:
{
return v___x_254_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6_spec__9_spec__11___redArg(lean_object* v_x_257_, lean_object* v_x_258_, lean_object* v_x_259_, lean_object* v_x_260_){
_start:
{
uint8_t v___x_261_; 
v___x_261_ = lean_is_scalar(v_x_258_);
if (v___x_261_ == 0)
{
lean_object* v_ks_262_; lean_object* v_vs_263_; lean_object* v___x_265_; uint8_t v_isShared_266_; uint8_t v_isSharedCheck_287_; 
v_ks_262_ = lean_ctor_get(v_x_257_, 0);
v_vs_263_ = lean_ctor_get(v_x_257_, 1);
v_isSharedCheck_287_ = !lean_is_exclusive(v_x_257_);
if (v_isSharedCheck_287_ == 0)
{
v___x_265_ = v_x_257_;
v_isShared_266_ = v_isSharedCheck_287_;
goto v_resetjp_264_;
}
else
{
lean_inc(v_vs_263_);
lean_inc(v_ks_262_);
lean_dec(v_x_257_);
v___x_265_ = lean_box(0);
v_isShared_266_ = v_isSharedCheck_287_;
goto v_resetjp_264_;
}
v_resetjp_264_:
{
lean_object* v___x_267_; uint8_t v___x_268_; 
v___x_267_ = lean_array_get_size(v_ks_262_);
v___x_268_ = lean_nat_dec_lt(v_x_258_, v___x_267_);
if (v___x_268_ == 0)
{
lean_object* v___x_269_; lean_object* v___x_270_; lean_object* v___x_272_; 
lean_dec(v_x_258_);
v___x_269_ = lean_array_push(v_ks_262_, v_x_259_);
v___x_270_ = lean_array_push(v_vs_263_, v_x_260_);
if (v_isShared_266_ == 0)
{
lean_ctor_set(v___x_265_, 1, v___x_270_);
lean_ctor_set(v___x_265_, 0, v___x_269_);
v___x_272_ = v___x_265_;
goto v_reusejp_271_;
}
else
{
lean_object* v_reuseFailAlloc_273_; 
v_reuseFailAlloc_273_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_273_, 0, v___x_269_);
lean_ctor_set(v_reuseFailAlloc_273_, 1, v___x_270_);
v___x_272_ = v_reuseFailAlloc_273_;
goto v_reusejp_271_;
}
v_reusejp_271_:
{
return v___x_272_;
}
}
else
{
lean_object* v_k_x27_274_; uint8_t v___x_275_; 
v_k_x27_274_ = lean_array_fget_borrowed(v_ks_262_, v_x_258_);
v___x_275_ = lean_name_eq(v_x_259_, v_k_x27_274_);
if (v___x_275_ == 0)
{
lean_object* v___x_277_; 
if (v_isShared_266_ == 0)
{
v___x_277_ = v___x_265_;
goto v_reusejp_276_;
}
else
{
lean_object* v_reuseFailAlloc_281_; 
v_reuseFailAlloc_281_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_281_, 0, v_ks_262_);
lean_ctor_set(v_reuseFailAlloc_281_, 1, v_vs_263_);
v___x_277_ = v_reuseFailAlloc_281_;
goto v_reusejp_276_;
}
v_reusejp_276_:
{
lean_object* v___x_278_; lean_object* v___x_279_; 
v___x_278_ = lean_unsigned_to_nat(1u);
v___x_279_ = lean_nat_add(v_x_258_, v___x_278_);
lean_dec(v_x_258_);
v_x_257_ = v___x_277_;
v_x_258_ = v___x_279_;
goto _start;
}
}
else
{
lean_object* v___x_282_; lean_object* v___x_283_; lean_object* v___x_285_; 
v___x_282_ = lean_array_fset(v_ks_262_, v_x_258_, v_x_259_);
v___x_283_ = lean_array_fset(v_vs_263_, v_x_258_, v_x_260_);
lean_dec(v_x_258_);
if (v_isShared_266_ == 0)
{
lean_ctor_set(v___x_265_, 1, v___x_283_);
lean_ctor_set(v___x_265_, 0, v___x_282_);
v___x_285_ = v___x_265_;
goto v_reusejp_284_;
}
else
{
lean_object* v_reuseFailAlloc_286_; 
v_reuseFailAlloc_286_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_286_, 0, v___x_282_);
lean_ctor_set(v_reuseFailAlloc_286_, 1, v___x_283_);
v___x_285_ = v_reuseFailAlloc_286_;
goto v_reusejp_284_;
}
v_reusejp_284_:
{
return v___x_285_;
}
}
}
}
}
else
{
size_t v___x_288_; lean_object* v___x_289_; 
v___x_288_ = lean_usize_of_nat(v_x_258_);
lean_dec(v_x_258_);
v___x_289_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6_spec__9_spec__11___redArg___usize(v_x_257_, v___x_288_, v_x_259_, v_x_260_);
return v___x_289_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6_spec__9_spec__11___redArg___usize___boxed(lean_object* v_x_290_, lean_object* v_x_291_, lean_object* v_x_292_, lean_object* v_x_293_){
_start:
{
size_t v_x_1042__boxed_294_; lean_object* v_res_295_; 
v_x_1042__boxed_294_ = lean_unbox_usize(v_x_291_);
lean_dec(v_x_291_);
v_res_295_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6_spec__9_spec__11___redArg___usize(v_x_290_, v_x_1042__boxed_294_, v_x_292_, v_x_293_);
return v_res_295_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6_spec__9___redArg(lean_object* v_n_296_, lean_object* v_k_297_, lean_object* v_v_298_){
_start:
{
lean_object* v___x_299_; lean_object* v___x_300_; 
v___x_299_ = lean_unsigned_to_nat(0u);
v___x_300_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6_spec__9_spec__11___redArg(v_n_296_, v___x_299_, v_k_297_, v_v_298_);
return v___x_300_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6___redArg___closed__0(void){
_start:
{
lean_object* v___x_301_; 
v___x_301_ = l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
return v___x_301_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6_spec__10___redArg(size_t v_depth_302_, lean_object* v_keys_303_, lean_object* v_vals_304_, lean_object* v_i_305_, lean_object* v_entries_306_){
_start:
{
uint8_t v___x_307_; 
v___x_307_ = lean_is_scalar(v_i_305_);
if (v___x_307_ == 0)
{
lean_object* v___x_308_; uint8_t v___x_309_; 
v___x_308_ = lean_array_get_size(v_keys_303_);
v___x_309_ = lean_nat_dec_lt(v_i_305_, v___x_308_);
if (v___x_309_ == 0)
{
lean_dec(v_i_305_);
return v_entries_306_;
}
else
{
lean_object* v_k_310_; lean_object* v_v_311_; uint64_t v___y_313_; 
v_k_310_ = lean_array_fget_borrowed(v_keys_303_, v_i_305_);
v_v_311_ = lean_array_fget_borrowed(v_vals_304_, v_i_305_);
if (lean_obj_tag(v_k_310_) == 0)
{
uint64_t v___x_324_; 
v___x_324_ = 1723ULL;
v___y_313_ = v___x_324_;
goto v___jp_312_;
}
else
{
uint64_t v_hash_325_; 
v_hash_325_ = lean_ctor_get_uint64(v_k_310_, sizeof(void*)*2);
v___y_313_ = v_hash_325_;
goto v___jp_312_;
}
v___jp_312_:
{
size_t v_h_314_; size_t v___x_315_; lean_object* v___x_316_; size_t v___x_317_; size_t v___x_318_; size_t v___x_319_; size_t v_h_320_; lean_object* v___x_321_; lean_object* v___x_322_; 
v_h_314_ = lean_uint64_to_usize(v___y_313_);
v___x_315_ = ((size_t)5ULL);
v___x_316_ = lean_unsigned_to_nat(1u);
v___x_317_ = ((size_t)1ULL);
v___x_318_ = lean_usize_sub(v_depth_302_, v___x_317_);
v___x_319_ = lean_usize_mul(v___x_315_, v___x_318_);
v_h_320_ = lean_usize_shift_right(v_h_314_, v___x_319_);
v___x_321_ = lean_nat_add(v_i_305_, v___x_316_);
lean_dec(v_i_305_);
lean_inc(v_v_311_);
lean_inc(v_k_310_);
v___x_322_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6___redArg(v_entries_306_, v_h_320_, v_depth_302_, v_k_310_, v_v_311_);
v_i_305_ = v___x_321_;
v_entries_306_ = v___x_322_;
goto _start;
}
}
}
else
{
size_t v___x_326_; lean_object* v___x_327_; 
v___x_326_ = lean_usize_of_nat(v_i_305_);
lean_dec(v_i_305_);
v___x_327_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6_spec__10___redArg___usize(v_depth_302_, v_keys_303_, v_vals_304_, v___x_326_, v_entries_306_);
return v___x_327_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6___redArg(lean_object* v_x_328_, size_t v_x_329_, size_t v_x_330_, lean_object* v_x_331_, lean_object* v_x_332_){
_start:
{
if (lean_obj_tag(v_x_328_) == 0)
{
lean_object* v_es_333_; size_t v___x_334_; size_t v___x_335_; lean_object* v_j_336_; lean_object* v___x_337_; uint8_t v___x_338_; 
v_es_333_ = lean_ctor_get(v_x_328_, 0);
v___x_334_ = ((size_t)31ULL);
v___x_335_ = lean_usize_land(v_x_329_, v___x_334_);
v_j_336_ = lean_usize_to_nat(v___x_335_);
v___x_337_ = lean_array_get_size(v_es_333_);
v___x_338_ = lean_nat_dec_lt(v_j_336_, v___x_337_);
lean_dec(v_j_336_);
if (v___x_338_ == 0)
{
lean_dec(v_x_332_);
lean_dec(v_x_331_);
return v_x_328_;
}
else
{
lean_object* v___x_340_; uint8_t v_isShared_341_; uint8_t v_isSharedCheck_377_; 
lean_inc_ref(v_es_333_);
v_isSharedCheck_377_ = !lean_is_exclusive(v_x_328_);
if (v_isSharedCheck_377_ == 0)
{
lean_object* v_unused_378_; 
v_unused_378_ = lean_ctor_get(v_x_328_, 0);
lean_dec(v_unused_378_);
v___x_340_ = v_x_328_;
v_isShared_341_ = v_isSharedCheck_377_;
goto v_resetjp_339_;
}
else
{
lean_dec(v_x_328_);
v___x_340_ = lean_box(0);
v_isShared_341_ = v_isSharedCheck_377_;
goto v_resetjp_339_;
}
v_resetjp_339_:
{
lean_object* v_v_342_; lean_object* v___x_343_; lean_object* v_xs_x27_344_; lean_object* v___y_346_; 
v_v_342_ = lean_array_uget(v_es_333_, v___x_335_);
v___x_343_ = lean_box(0);
v_xs_x27_344_ = lean_array_uset(v_es_333_, v___x_335_, v___x_343_);
switch(lean_obj_tag(v_v_342_))
{
case 0:
{
lean_object* v_key_351_; lean_object* v_val_352_; lean_object* v___x_354_; uint8_t v_isShared_355_; uint8_t v_isSharedCheck_362_; 
v_key_351_ = lean_ctor_get(v_v_342_, 0);
v_val_352_ = lean_ctor_get(v_v_342_, 1);
v_isSharedCheck_362_ = !lean_is_exclusive(v_v_342_);
if (v_isSharedCheck_362_ == 0)
{
v___x_354_ = v_v_342_;
v_isShared_355_ = v_isSharedCheck_362_;
goto v_resetjp_353_;
}
else
{
lean_inc(v_val_352_);
lean_inc(v_key_351_);
lean_dec(v_v_342_);
v___x_354_ = lean_box(0);
v_isShared_355_ = v_isSharedCheck_362_;
goto v_resetjp_353_;
}
v_resetjp_353_:
{
uint8_t v___x_356_; 
v___x_356_ = lean_name_eq(v_x_331_, v_key_351_);
if (v___x_356_ == 0)
{
lean_object* v___x_357_; lean_object* v___x_358_; 
lean_del_object(v___x_354_);
v___x_357_ = l_Lean_PersistentHashMap_mkCollisionNode___redArg(v_key_351_, v_val_352_, v_x_331_, v_x_332_);
v___x_358_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_358_, 0, v___x_357_);
v___y_346_ = v___x_358_;
goto v___jp_345_;
}
else
{
lean_object* v___x_360_; 
lean_dec(v_val_352_);
lean_dec(v_key_351_);
if (v_isShared_355_ == 0)
{
lean_ctor_set(v___x_354_, 1, v_x_332_);
lean_ctor_set(v___x_354_, 0, v_x_331_);
v___x_360_ = v___x_354_;
goto v_reusejp_359_;
}
else
{
lean_object* v_reuseFailAlloc_361_; 
v_reuseFailAlloc_361_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_361_, 0, v_x_331_);
lean_ctor_set(v_reuseFailAlloc_361_, 1, v_x_332_);
v___x_360_ = v_reuseFailAlloc_361_;
goto v_reusejp_359_;
}
v_reusejp_359_:
{
v___y_346_ = v___x_360_;
goto v___jp_345_;
}
}
}
}
case 1:
{
lean_object* v_node_363_; lean_object* v___x_365_; uint8_t v_isShared_366_; uint8_t v_isSharedCheck_375_; 
v_node_363_ = lean_ctor_get(v_v_342_, 0);
v_isSharedCheck_375_ = !lean_is_exclusive(v_v_342_);
if (v_isSharedCheck_375_ == 0)
{
v___x_365_ = v_v_342_;
v_isShared_366_ = v_isSharedCheck_375_;
goto v_resetjp_364_;
}
else
{
lean_inc(v_node_363_);
lean_dec(v_v_342_);
v___x_365_ = lean_box(0);
v_isShared_366_ = v_isSharedCheck_375_;
goto v_resetjp_364_;
}
v_resetjp_364_:
{
size_t v___x_367_; size_t v___x_368_; size_t v___x_369_; size_t v___x_370_; lean_object* v___x_371_; lean_object* v___x_373_; 
v___x_367_ = ((size_t)5ULL);
v___x_368_ = lean_usize_shift_right(v_x_329_, v___x_367_);
v___x_369_ = ((size_t)1ULL);
v___x_370_ = lean_usize_add(v_x_330_, v___x_369_);
v___x_371_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6___redArg(v_node_363_, v___x_368_, v___x_370_, v_x_331_, v_x_332_);
if (v_isShared_366_ == 0)
{
lean_ctor_set(v___x_365_, 0, v___x_371_);
v___x_373_ = v___x_365_;
goto v_reusejp_372_;
}
else
{
lean_object* v_reuseFailAlloc_374_; 
v_reuseFailAlloc_374_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_374_, 0, v___x_371_);
v___x_373_ = v_reuseFailAlloc_374_;
goto v_reusejp_372_;
}
v_reusejp_372_:
{
v___y_346_ = v___x_373_;
goto v___jp_345_;
}
}
}
default: 
{
lean_object* v___x_376_; 
v___x_376_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_376_, 0, v_x_331_);
lean_ctor_set(v___x_376_, 1, v_x_332_);
v___y_346_ = v___x_376_;
goto v___jp_345_;
}
}
v___jp_345_:
{
lean_object* v___x_347_; lean_object* v___x_349_; 
v___x_347_ = lean_array_uset(v_xs_x27_344_, v___x_335_, v___y_346_);
if (v_isShared_341_ == 0)
{
lean_ctor_set(v___x_340_, 0, v___x_347_);
v___x_349_ = v___x_340_;
goto v_reusejp_348_;
}
else
{
lean_object* v_reuseFailAlloc_350_; 
v_reuseFailAlloc_350_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_350_, 0, v___x_347_);
v___x_349_ = v_reuseFailAlloc_350_;
goto v_reusejp_348_;
}
v_reusejp_348_:
{
return v___x_349_;
}
}
}
}
}
else
{
lean_object* v_ks_379_; lean_object* v_vs_380_; lean_object* v___x_382_; uint8_t v_isShared_383_; uint8_t v_isSharedCheck_398_; 
v_ks_379_ = lean_ctor_get(v_x_328_, 0);
v_vs_380_ = lean_ctor_get(v_x_328_, 1);
v_isSharedCheck_398_ = !lean_is_exclusive(v_x_328_);
if (v_isSharedCheck_398_ == 0)
{
v___x_382_ = v_x_328_;
v_isShared_383_ = v_isSharedCheck_398_;
goto v_resetjp_381_;
}
else
{
lean_inc(v_vs_380_);
lean_inc(v_ks_379_);
lean_dec(v_x_328_);
v___x_382_ = lean_box(0);
v_isShared_383_ = v_isSharedCheck_398_;
goto v_resetjp_381_;
}
v_resetjp_381_:
{
lean_object* v___x_385_; 
if (v_isShared_383_ == 0)
{
v___x_385_ = v___x_382_;
goto v_reusejp_384_;
}
else
{
lean_object* v_reuseFailAlloc_397_; 
v_reuseFailAlloc_397_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_397_, 0, v_ks_379_);
lean_ctor_set(v_reuseFailAlloc_397_, 1, v_vs_380_);
v___x_385_ = v_reuseFailAlloc_397_;
goto v_reusejp_384_;
}
v_reusejp_384_:
{
lean_object* v_newNode_386_; size_t v___x_387_; uint8_t v___x_388_; 
v_newNode_386_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6_spec__9___redArg(v___x_385_, v_x_331_, v_x_332_);
v___x_387_ = ((size_t)7ULL);
v___x_388_ = lean_usize_dec_le(v___x_387_, v_x_330_);
if (v___x_388_ == 0)
{
lean_object* v___x_389_; lean_object* v___x_390_; uint8_t v___x_391_; 
v___x_389_ = l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(v_newNode_386_);
v___x_390_ = lean_unsigned_to_nat(4u);
v___x_391_ = lean_nat_dec_lt(v___x_389_, v___x_390_);
lean_dec(v___x_389_);
if (v___x_391_ == 0)
{
lean_object* v_ks_392_; lean_object* v_vs_393_; lean_object* v___x_394_; lean_object* v___x_395_; lean_object* v___x_396_; 
v_ks_392_ = lean_ctor_get(v_newNode_386_, 0);
lean_inc_ref(v_ks_392_);
v_vs_393_ = lean_ctor_get(v_newNode_386_, 1);
lean_inc_ref(v_vs_393_);
lean_dec_ref(v_newNode_386_);
v___x_394_ = lean_unsigned_to_nat(0u);
v___x_395_ = lean_obj_once(&l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6___redArg___closed__0, &l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6___redArg___closed__0);
v___x_396_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6_spec__10___redArg(v_x_330_, v_ks_392_, v_vs_393_, v___x_394_, v___x_395_);
lean_dec_ref(v_vs_393_);
lean_dec_ref(v_ks_392_);
return v___x_396_;
}
else
{
return v_newNode_386_;
}
}
else
{
return v_newNode_386_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6_spec__10___redArg___usize(size_t v_depth_399_, lean_object* v_keys_400_, lean_object* v_vals_401_, size_t v_i_402_, lean_object* v_entries_403_){
_start:
{
size_t v___x_404_; uint8_t v___x_405_; 
v___x_404_ = lean_array_size(v_keys_400_);
v___x_405_ = lean_usize_dec_lt(v_i_402_, v___x_404_);
if (v___x_405_ == 0)
{
return v_entries_403_;
}
else
{
lean_object* v_k_406_; lean_object* v_v_407_; uint64_t v___y_409_; 
v_k_406_ = lean_array_uget_borrowed(v_keys_400_, v_i_402_);
v_v_407_ = lean_array_uget_borrowed(v_vals_401_, v_i_402_);
if (lean_obj_tag(v_k_406_) == 0)
{
uint64_t v___x_419_; 
v___x_419_ = 1723ULL;
v___y_409_ = v___x_419_;
goto v___jp_408_;
}
else
{
uint64_t v_hash_420_; 
v_hash_420_ = lean_ctor_get_uint64(v_k_406_, sizeof(void*)*2);
v___y_409_ = v_hash_420_;
goto v___jp_408_;
}
v___jp_408_:
{
size_t v_h_410_; size_t v___x_411_; size_t v___x_412_; size_t v___x_413_; size_t v___x_414_; size_t v_h_415_; lean_object* v___x_416_; size_t v___x_417_; 
v_h_410_ = lean_uint64_to_usize(v___y_409_);
v___x_411_ = ((size_t)5ULL);
v___x_412_ = ((size_t)1ULL);
v___x_413_ = lean_usize_sub(v_depth_399_, v___x_412_);
v___x_414_ = lean_usize_mul(v___x_411_, v___x_413_);
v_h_415_ = lean_usize_shift_right(v_h_410_, v___x_414_);
lean_inc(v_v_407_);
lean_inc(v_k_406_);
v___x_416_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6___redArg(v_entries_403_, v_h_415_, v_depth_399_, v_k_406_, v_v_407_);
v___x_417_ = lean_usize_add(v_i_402_, v___x_412_);
v_i_402_ = v___x_417_;
v_entries_403_ = v___x_416_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6_spec__10___redArg___usize___boxed(lean_object* v_depth_421_, lean_object* v_keys_422_, lean_object* v_vals_423_, lean_object* v_i_424_, lean_object* v_entries_425_){
_start:
{
size_t v_depth_boxed_426_; size_t v_i_boxed_427_; lean_object* v_res_428_; 
v_depth_boxed_426_ = lean_unbox_usize(v_depth_421_);
lean_dec(v_depth_421_);
v_i_boxed_427_ = lean_unbox_usize(v_i_424_);
lean_dec(v_i_424_);
v_res_428_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6_spec__10___redArg___usize(v_depth_boxed_426_, v_keys_422_, v_vals_423_, v_i_boxed_427_, v_entries_425_);
lean_dec_ref(v_vals_423_);
lean_dec_ref(v_keys_422_);
return v_res_428_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6_spec__10___redArg___boxed(lean_object* v_depth_429_, lean_object* v_keys_430_, lean_object* v_vals_431_, lean_object* v_i_432_, lean_object* v_entries_433_){
_start:
{
size_t v_depth_boxed_434_; lean_object* v_res_435_; 
v_depth_boxed_434_ = lean_unbox_usize(v_depth_429_);
lean_dec(v_depth_429_);
v_res_435_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6_spec__10___redArg(v_depth_boxed_434_, v_keys_430_, v_vals_431_, v_i_432_, v_entries_433_);
lean_dec_ref(v_vals_431_);
lean_dec_ref(v_keys_430_);
return v_res_435_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6___redArg___boxed(lean_object* v_x_436_, lean_object* v_x_437_, lean_object* v_x_438_, lean_object* v_x_439_, lean_object* v_x_440_){
_start:
{
size_t v_x_1237__boxed_441_; size_t v_x_1238__boxed_442_; lean_object* v_res_443_; 
v_x_1237__boxed_441_ = lean_unbox_usize(v_x_437_);
lean_dec(v_x_437_);
v_x_1238__boxed_442_ = lean_unbox_usize(v_x_438_);
lean_dec(v_x_438_);
v_res_443_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6___redArg(v_x_436_, v_x_1237__boxed_441_, v_x_1238__boxed_442_, v_x_439_, v_x_440_);
return v_res_443_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3___redArg(lean_object* v_x_444_, lean_object* v_x_445_, lean_object* v_x_446_){
_start:
{
uint64_t v___y_448_; 
if (lean_obj_tag(v_x_445_) == 0)
{
uint64_t v___x_452_; 
v___x_452_ = 1723ULL;
v___y_448_ = v___x_452_;
goto v___jp_447_;
}
else
{
uint64_t v_hash_453_; 
v_hash_453_ = lean_ctor_get_uint64(v_x_445_, sizeof(void*)*2);
v___y_448_ = v_hash_453_;
goto v___jp_447_;
}
v___jp_447_:
{
size_t v___x_449_; size_t v___x_450_; lean_object* v___x_451_; 
v___x_449_ = lean_uint64_to_usize(v___y_448_);
v___x_450_ = ((size_t)1ULL);
v___x_451_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6___redArg(v_x_444_, v___x_449_, v___x_450_, v_x_445_, v_x_446_);
return v___x_451_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__4_spec__9_spec__14_spec__16___redArg(lean_object* v_x_454_, lean_object* v_x_455_){
_start:
{
if (lean_obj_tag(v_x_455_) == 0)
{
return v_x_454_;
}
else
{
lean_object* v_key_456_; lean_object* v_value_457_; lean_object* v_tail_458_; lean_object* v___x_460_; uint8_t v_isShared_461_; uint8_t v_isSharedCheck_484_; 
v_key_456_ = lean_ctor_get(v_x_455_, 0);
v_value_457_ = lean_ctor_get(v_x_455_, 1);
v_tail_458_ = lean_ctor_get(v_x_455_, 2);
v_isSharedCheck_484_ = !lean_is_exclusive(v_x_455_);
if (v_isSharedCheck_484_ == 0)
{
v___x_460_ = v_x_455_;
v_isShared_461_ = v_isSharedCheck_484_;
goto v_resetjp_459_;
}
else
{
lean_inc(v_tail_458_);
lean_inc(v_value_457_);
lean_inc(v_key_456_);
lean_dec(v_x_455_);
v___x_460_ = lean_box(0);
v_isShared_461_ = v_isSharedCheck_484_;
goto v_resetjp_459_;
}
v_resetjp_459_:
{
lean_object* v___x_462_; uint64_t v___y_464_; 
v___x_462_ = lean_array_get_size(v_x_454_);
if (lean_obj_tag(v_key_456_) == 0)
{
uint64_t v___x_482_; 
v___x_482_ = 1723ULL;
v___y_464_ = v___x_482_;
goto v___jp_463_;
}
else
{
uint64_t v_hash_483_; 
v_hash_483_ = lean_ctor_get_uint64(v_key_456_, sizeof(void*)*2);
v___y_464_ = v_hash_483_;
goto v___jp_463_;
}
v___jp_463_:
{
uint64_t v___x_465_; uint64_t v___x_466_; uint64_t v_fold_467_; uint64_t v___x_468_; uint64_t v___x_469_; uint64_t v___x_470_; size_t v___x_471_; size_t v___x_472_; size_t v___x_473_; size_t v___x_474_; size_t v___x_475_; lean_object* v___x_476_; lean_object* v___x_478_; 
v___x_465_ = 32ULL;
v___x_466_ = lean_uint64_shift_right(v___y_464_, v___x_465_);
v_fold_467_ = lean_uint64_xor(v___y_464_, v___x_466_);
v___x_468_ = 16ULL;
v___x_469_ = lean_uint64_shift_right(v_fold_467_, v___x_468_);
v___x_470_ = lean_uint64_xor(v_fold_467_, v___x_469_);
v___x_471_ = lean_uint64_to_usize(v___x_470_);
v___x_472_ = lean_usize_of_nat(v___x_462_);
v___x_473_ = ((size_t)1ULL);
v___x_474_ = lean_usize_sub(v___x_472_, v___x_473_);
v___x_475_ = lean_usize_land(v___x_471_, v___x_474_);
v___x_476_ = lean_array_uget_borrowed(v_x_454_, v___x_475_);
lean_inc(v___x_476_);
if (v_isShared_461_ == 0)
{
lean_ctor_set(v___x_460_, 2, v___x_476_);
v___x_478_ = v___x_460_;
goto v_reusejp_477_;
}
else
{
lean_object* v_reuseFailAlloc_481_; 
v_reuseFailAlloc_481_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_481_, 0, v_key_456_);
lean_ctor_set(v_reuseFailAlloc_481_, 1, v_value_457_);
lean_ctor_set(v_reuseFailAlloc_481_, 2, v___x_476_);
v___x_478_ = v_reuseFailAlloc_481_;
goto v_reusejp_477_;
}
v_reusejp_477_:
{
lean_object* v___x_479_; 
v___x_479_ = lean_array_uset(v_x_454_, v___x_475_, v___x_478_);
v_x_454_ = v___x_479_;
v_x_455_ = v_tail_458_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__4_spec__9_spec__14___redArg___usize(size_t v_i_485_, lean_object* v_source_486_, lean_object* v_target_487_){
_start:
{
size_t v___x_488_; uint8_t v___x_489_; 
v___x_488_ = lean_array_size(v_source_486_);
v___x_489_ = lean_usize_dec_lt(v_i_485_, v___x_488_);
if (v___x_489_ == 0)
{
lean_dec_ref(v_source_486_);
return v_target_487_;
}
else
{
lean_object* v_es_490_; lean_object* v___x_491_; lean_object* v_source_492_; lean_object* v_target_493_; size_t v___x_494_; size_t v___x_495_; 
v_es_490_ = lean_array_uget(v_source_486_, v_i_485_);
v___x_491_ = lean_box(0);
v_source_492_ = lean_array_uset(v_source_486_, v_i_485_, v___x_491_);
v_target_493_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__4_spec__9_spec__14_spec__16___redArg(v_target_487_, v_es_490_);
v___x_494_ = ((size_t)1ULL);
v___x_495_ = lean_usize_add(v_i_485_, v___x_494_);
v_i_485_ = v___x_495_;
v_source_486_ = v_source_492_;
v_target_487_ = v_target_493_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__4_spec__9_spec__14___redArg(lean_object* v_i_497_, lean_object* v_source_498_, lean_object* v_target_499_){
_start:
{
uint8_t v___x_500_; 
v___x_500_ = lean_is_scalar(v_i_497_);
if (v___x_500_ == 0)
{
lean_object* v___x_501_; uint8_t v___x_502_; 
v___x_501_ = lean_array_get_size(v_source_498_);
v___x_502_ = lean_nat_dec_lt(v_i_497_, v___x_501_);
if (v___x_502_ == 0)
{
lean_dec_ref(v_source_498_);
lean_dec(v_i_497_);
return v_target_499_;
}
else
{
lean_object* v_es_503_; lean_object* v___x_504_; lean_object* v_source_505_; lean_object* v_target_506_; lean_object* v___x_507_; lean_object* v___x_508_; 
v_es_503_ = lean_array_fget(v_source_498_, v_i_497_);
v___x_504_ = lean_box(0);
v_source_505_ = lean_array_fset(v_source_498_, v_i_497_, v___x_504_);
v_target_506_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__4_spec__9_spec__14_spec__16___redArg(v_target_499_, v_es_503_);
v___x_507_ = lean_unsigned_to_nat(1u);
v___x_508_ = lean_nat_add(v_i_497_, v___x_507_);
lean_dec(v_i_497_);
v_i_497_ = v___x_508_;
v_source_498_ = v_source_505_;
v_target_499_ = v_target_506_;
goto _start;
}
}
else
{
size_t v___x_510_; lean_object* v___x_511_; 
v___x_510_ = lean_usize_of_nat(v_i_497_);
lean_dec(v_i_497_);
v___x_511_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__4_spec__9_spec__14___redArg___usize(v___x_510_, v_source_498_, v_target_499_);
return v___x_511_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__4_spec__9_spec__14___redArg___usize___boxed(lean_object* v_i_512_, lean_object* v_source_513_, lean_object* v_target_514_){
_start:
{
size_t v_i_boxed_515_; lean_object* v_res_516_; 
v_i_boxed_515_ = lean_unbox_usize(v_i_512_);
lean_dec(v_i_512_);
v_res_516_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__4_spec__9_spec__14___redArg___usize(v_i_boxed_515_, v_source_513_, v_target_514_);
return v_res_516_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__4_spec__9___redArg(lean_object* v_data_517_){
_start:
{
lean_object* v___x_518_; lean_object* v___x_519_; lean_object* v_nbuckets_520_; lean_object* v___x_521_; lean_object* v___x_522_; lean_object* v___x_523_; lean_object* v___x_524_; lean_object* v___x_525_; 
v___x_518_ = lean_array_get_size(v_data_517_);
v___x_519_ = lean_unsigned_to_nat(2u);
v_nbuckets_520_ = lean_nat_mul(v___x_518_, v___x_519_);
v___x_521_ = lean_unsigned_to_nat(0u);
v___x_522_ = lean_box(0);
v___x_523_ = lean_mk_array(v_nbuckets_520_, v___x_522_);
v___x_524_ = lean_array_propagate_mark(v_data_517_, v___x_523_);
v___x_525_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__4_spec__9_spec__14___redArg(v___x_521_, v_data_517_, v___x_524_);
return v___x_525_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__4_spec__8___redArg(lean_object* v_a_526_, lean_object* v_x_527_){
_start:
{
if (lean_obj_tag(v_x_527_) == 0)
{
uint8_t v___x_528_; 
v___x_528_ = 0;
return v___x_528_;
}
else
{
lean_object* v_key_529_; lean_object* v_tail_530_; uint8_t v___x_531_; 
v_key_529_ = lean_ctor_get(v_x_527_, 0);
v_tail_530_ = lean_ctor_get(v_x_527_, 2);
v___x_531_ = lean_name_eq(v_key_529_, v_a_526_);
if (v___x_531_ == 0)
{
v_x_527_ = v_tail_530_;
goto _start;
}
else
{
return v___x_531_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__4_spec__8___redArg___boxed(lean_object* v_a_533_, lean_object* v_x_534_){
_start:
{
uint8_t v_res_535_; lean_object* v_r_536_; 
v_res_535_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__4_spec__8___redArg(v_a_533_, v_x_534_);
lean_dec(v_x_534_);
lean_dec(v_a_533_);
v_r_536_ = lean_box(v_res_535_);
return v_r_536_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__4_spec__10___redArg(lean_object* v_a_537_, lean_object* v_b_538_, lean_object* v_x_539_){
_start:
{
if (lean_obj_tag(v_x_539_) == 0)
{
lean_dec(v_b_538_);
lean_dec(v_a_537_);
return v_x_539_;
}
else
{
lean_object* v_key_540_; lean_object* v_value_541_; lean_object* v_tail_542_; lean_object* v___x_544_; uint8_t v_isShared_545_; uint8_t v_isSharedCheck_554_; 
v_key_540_ = lean_ctor_get(v_x_539_, 0);
v_value_541_ = lean_ctor_get(v_x_539_, 1);
v_tail_542_ = lean_ctor_get(v_x_539_, 2);
v_isSharedCheck_554_ = !lean_is_exclusive(v_x_539_);
if (v_isSharedCheck_554_ == 0)
{
v___x_544_ = v_x_539_;
v_isShared_545_ = v_isSharedCheck_554_;
goto v_resetjp_543_;
}
else
{
lean_inc(v_tail_542_);
lean_inc(v_value_541_);
lean_inc(v_key_540_);
lean_dec(v_x_539_);
v___x_544_ = lean_box(0);
v_isShared_545_ = v_isSharedCheck_554_;
goto v_resetjp_543_;
}
v_resetjp_543_:
{
uint8_t v___x_546_; 
v___x_546_ = lean_name_eq(v_key_540_, v_a_537_);
if (v___x_546_ == 0)
{
lean_object* v___x_547_; lean_object* v___x_549_; 
v___x_547_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__4_spec__10___redArg(v_a_537_, v_b_538_, v_tail_542_);
if (v_isShared_545_ == 0)
{
lean_ctor_set(v___x_544_, 2, v___x_547_);
v___x_549_ = v___x_544_;
goto v_reusejp_548_;
}
else
{
lean_object* v_reuseFailAlloc_550_; 
v_reuseFailAlloc_550_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_550_, 0, v_key_540_);
lean_ctor_set(v_reuseFailAlloc_550_, 1, v_value_541_);
lean_ctor_set(v_reuseFailAlloc_550_, 2, v___x_547_);
v___x_549_ = v_reuseFailAlloc_550_;
goto v_reusejp_548_;
}
v_reusejp_548_:
{
return v___x_549_;
}
}
else
{
lean_object* v___x_552_; 
lean_dec(v_value_541_);
lean_dec(v_key_540_);
if (v_isShared_545_ == 0)
{
lean_ctor_set(v___x_544_, 1, v_b_538_);
lean_ctor_set(v___x_544_, 0, v_a_537_);
v___x_552_ = v___x_544_;
goto v_reusejp_551_;
}
else
{
lean_object* v_reuseFailAlloc_553_; 
v_reuseFailAlloc_553_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_553_, 0, v_a_537_);
lean_ctor_set(v_reuseFailAlloc_553_, 1, v_b_538_);
lean_ctor_set(v_reuseFailAlloc_553_, 2, v_tail_542_);
v___x_552_ = v_reuseFailAlloc_553_;
goto v_reusejp_551_;
}
v_reusejp_551_:
{
return v___x_552_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__4___redArg(lean_object* v_m_555_, lean_object* v_a_556_, lean_object* v_b_557_){
_start:
{
lean_object* v_size_558_; lean_object* v_buckets_559_; lean_object* v___x_561_; uint8_t v_isShared_562_; uint8_t v_isSharedCheck_605_; 
v_size_558_ = lean_ctor_get(v_m_555_, 0);
v_buckets_559_ = lean_ctor_get(v_m_555_, 1);
v_isSharedCheck_605_ = !lean_is_exclusive(v_m_555_);
if (v_isSharedCheck_605_ == 0)
{
v___x_561_ = v_m_555_;
v_isShared_562_ = v_isSharedCheck_605_;
goto v_resetjp_560_;
}
else
{
lean_inc(v_buckets_559_);
lean_inc(v_size_558_);
lean_dec(v_m_555_);
v___x_561_ = lean_box(0);
v_isShared_562_ = v_isSharedCheck_605_;
goto v_resetjp_560_;
}
v_resetjp_560_:
{
lean_object* v___x_563_; uint64_t v___y_565_; 
v___x_563_ = lean_array_get_size(v_buckets_559_);
if (lean_obj_tag(v_a_556_) == 0)
{
uint64_t v___x_603_; 
v___x_603_ = 1723ULL;
v___y_565_ = v___x_603_;
goto v___jp_564_;
}
else
{
uint64_t v_hash_604_; 
v_hash_604_ = lean_ctor_get_uint64(v_a_556_, sizeof(void*)*2);
v___y_565_ = v_hash_604_;
goto v___jp_564_;
}
v___jp_564_:
{
uint64_t v___x_566_; uint64_t v___x_567_; uint64_t v_fold_568_; uint64_t v___x_569_; uint64_t v___x_570_; uint64_t v___x_571_; size_t v___x_572_; size_t v___x_573_; size_t v___x_574_; size_t v___x_575_; size_t v___x_576_; lean_object* v_bkt_577_; uint8_t v___x_578_; 
v___x_566_ = 32ULL;
v___x_567_ = lean_uint64_shift_right(v___y_565_, v___x_566_);
v_fold_568_ = lean_uint64_xor(v___y_565_, v___x_567_);
v___x_569_ = 16ULL;
v___x_570_ = lean_uint64_shift_right(v_fold_568_, v___x_569_);
v___x_571_ = lean_uint64_xor(v_fold_568_, v___x_570_);
v___x_572_ = lean_uint64_to_usize(v___x_571_);
v___x_573_ = lean_usize_of_nat(v___x_563_);
v___x_574_ = ((size_t)1ULL);
v___x_575_ = lean_usize_sub(v___x_573_, v___x_574_);
v___x_576_ = lean_usize_land(v___x_572_, v___x_575_);
v_bkt_577_ = lean_array_uget_borrowed(v_buckets_559_, v___x_576_);
v___x_578_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__4_spec__8___redArg(v_a_556_, v_bkt_577_);
if (v___x_578_ == 0)
{
lean_object* v___x_579_; lean_object* v_size_x27_580_; lean_object* v___x_581_; lean_object* v_buckets_x27_582_; lean_object* v___x_583_; lean_object* v___x_584_; lean_object* v___x_585_; lean_object* v___x_586_; lean_object* v___x_587_; uint8_t v___x_588_; 
v___x_579_ = lean_unsigned_to_nat(1u);
v_size_x27_580_ = lean_nat_add(v_size_558_, v___x_579_);
lean_dec(v_size_558_);
lean_inc(v_bkt_577_);
v___x_581_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_581_, 0, v_a_556_);
lean_ctor_set(v___x_581_, 1, v_b_557_);
lean_ctor_set(v___x_581_, 2, v_bkt_577_);
v_buckets_x27_582_ = lean_array_uset(v_buckets_559_, v___x_576_, v___x_581_);
v___x_583_ = lean_unsigned_to_nat(4u);
v___x_584_ = lean_nat_mul(v_size_x27_580_, v___x_583_);
v___x_585_ = lean_unsigned_to_nat(3u);
v___x_586_ = lean_nat_div(v___x_584_, v___x_585_);
lean_dec(v___x_584_);
v___x_587_ = lean_array_get_size(v_buckets_x27_582_);
v___x_588_ = lean_nat_dec_le(v___x_586_, v___x_587_);
lean_dec(v___x_586_);
if (v___x_588_ == 0)
{
lean_object* v_val_589_; lean_object* v___x_591_; 
v_val_589_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__4_spec__9___redArg(v_buckets_x27_582_);
if (v_isShared_562_ == 0)
{
lean_ctor_set(v___x_561_, 1, v_val_589_);
lean_ctor_set(v___x_561_, 0, v_size_x27_580_);
v___x_591_ = v___x_561_;
goto v_reusejp_590_;
}
else
{
lean_object* v_reuseFailAlloc_592_; 
v_reuseFailAlloc_592_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_592_, 0, v_size_x27_580_);
lean_ctor_set(v_reuseFailAlloc_592_, 1, v_val_589_);
v___x_591_ = v_reuseFailAlloc_592_;
goto v_reusejp_590_;
}
v_reusejp_590_:
{
return v___x_591_;
}
}
else
{
lean_object* v___x_594_; 
if (v_isShared_562_ == 0)
{
lean_ctor_set(v___x_561_, 1, v_buckets_x27_582_);
lean_ctor_set(v___x_561_, 0, v_size_x27_580_);
v___x_594_ = v___x_561_;
goto v_reusejp_593_;
}
else
{
lean_object* v_reuseFailAlloc_595_; 
v_reuseFailAlloc_595_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_595_, 0, v_size_x27_580_);
lean_ctor_set(v_reuseFailAlloc_595_, 1, v_buckets_x27_582_);
v___x_594_ = v_reuseFailAlloc_595_;
goto v_reusejp_593_;
}
v_reusejp_593_:
{
return v___x_594_;
}
}
}
else
{
lean_object* v___x_596_; lean_object* v_buckets_x27_597_; lean_object* v___x_598_; lean_object* v___x_599_; lean_object* v___x_601_; 
lean_inc(v_bkt_577_);
v___x_596_ = lean_box(0);
v_buckets_x27_597_ = lean_array_uset(v_buckets_559_, v___x_576_, v___x_596_);
v___x_598_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__4_spec__10___redArg(v_a_556_, v_b_557_, v_bkt_577_);
v___x_599_ = lean_array_uset(v_buckets_x27_597_, v___x_576_, v___x_598_);
if (v_isShared_562_ == 0)
{
lean_ctor_set(v___x_561_, 1, v___x_599_);
v___x_601_ = v___x_561_;
goto v_reusejp_600_;
}
else
{
lean_object* v_reuseFailAlloc_602_; 
v_reuseFailAlloc_602_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_602_, 0, v_size_558_);
lean_ctor_set(v_reuseFailAlloc_602_, 1, v___x_599_);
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
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1___redArg(lean_object* v_x_606_, lean_object* v_x_607_, lean_object* v_x_608_){
_start:
{
uint8_t v_stage_u2081_609_; 
v_stage_u2081_609_ = lean_ctor_get_uint8(v_x_606_, sizeof(void*)*2);
if (v_stage_u2081_609_ == 0)
{
lean_object* v_map_u2081_610_; lean_object* v_map_u2082_611_; lean_object* v___x_613_; uint8_t v_isShared_614_; uint8_t v_isSharedCheck_619_; 
v_map_u2081_610_ = lean_ctor_get(v_x_606_, 0);
v_map_u2082_611_ = lean_ctor_get(v_x_606_, 1);
v_isSharedCheck_619_ = !lean_is_exclusive(v_x_606_);
if (v_isSharedCheck_619_ == 0)
{
v___x_613_ = v_x_606_;
v_isShared_614_ = v_isSharedCheck_619_;
goto v_resetjp_612_;
}
else
{
lean_inc(v_map_u2082_611_);
lean_inc(v_map_u2081_610_);
lean_dec(v_x_606_);
v___x_613_ = lean_box(0);
v_isShared_614_ = v_isSharedCheck_619_;
goto v_resetjp_612_;
}
v_resetjp_612_:
{
lean_object* v___x_615_; lean_object* v___x_617_; 
v___x_615_ = l_Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3___redArg(v_map_u2082_611_, v_x_607_, v_x_608_);
if (v_isShared_614_ == 0)
{
lean_ctor_set(v___x_613_, 1, v___x_615_);
v___x_617_ = v___x_613_;
goto v_reusejp_616_;
}
else
{
lean_object* v_reuseFailAlloc_618_; 
v_reuseFailAlloc_618_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v_reuseFailAlloc_618_, 0, v_map_u2081_610_);
lean_ctor_set(v_reuseFailAlloc_618_, 1, v___x_615_);
lean_ctor_set_uint8(v_reuseFailAlloc_618_, sizeof(void*)*2, v_stage_u2081_609_);
v___x_617_ = v_reuseFailAlloc_618_;
goto v_reusejp_616_;
}
v_reusejp_616_:
{
return v___x_617_;
}
}
}
else
{
lean_object* v_map_u2081_620_; lean_object* v_map_u2082_621_; lean_object* v___x_623_; uint8_t v_isShared_624_; uint8_t v_isSharedCheck_629_; 
v_map_u2081_620_ = lean_ctor_get(v_x_606_, 0);
v_map_u2082_621_ = lean_ctor_get(v_x_606_, 1);
v_isSharedCheck_629_ = !lean_is_exclusive(v_x_606_);
if (v_isSharedCheck_629_ == 0)
{
v___x_623_ = v_x_606_;
v_isShared_624_ = v_isSharedCheck_629_;
goto v_resetjp_622_;
}
else
{
lean_inc(v_map_u2082_621_);
lean_inc(v_map_u2081_620_);
lean_dec(v_x_606_);
v___x_623_ = lean_box(0);
v_isShared_624_ = v_isSharedCheck_629_;
goto v_resetjp_622_;
}
v_resetjp_622_:
{
lean_object* v___x_625_; lean_object* v___x_627_; 
v___x_625_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__4___redArg(v_map_u2081_620_, v_x_607_, v_x_608_);
if (v_isShared_624_ == 0)
{
lean_ctor_set(v___x_623_, 0, v___x_625_);
v___x_627_ = v___x_623_;
goto v_reusejp_626_;
}
else
{
lean_object* v_reuseFailAlloc_628_; 
v_reuseFailAlloc_628_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v_reuseFailAlloc_628_, 0, v___x_625_);
lean_ctor_set(v_reuseFailAlloc_628_, 1, v_map_u2082_621_);
lean_ctor_set_uint8(v_reuseFailAlloc_628_, sizeof(void*)*2, v_stage_u2081_609_);
v___x_627_ = v_reuseFailAlloc_628_;
goto v_reusejp_626_;
}
v_reusejp_626_:
{
return v___x_627_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__1_spec__3___redArg(lean_object* v_a_630_, lean_object* v_x_631_){
_start:
{
if (lean_obj_tag(v_x_631_) == 0)
{
lean_object* v___x_632_; 
v___x_632_ = lean_box(0);
return v___x_632_;
}
else
{
lean_object* v_key_633_; lean_object* v_value_634_; lean_object* v_tail_635_; uint8_t v___x_636_; 
v_key_633_ = lean_ctor_get(v_x_631_, 0);
v_value_634_ = lean_ctor_get(v_x_631_, 1);
v_tail_635_ = lean_ctor_get(v_x_631_, 2);
v___x_636_ = lean_name_eq(v_key_633_, v_a_630_);
if (v___x_636_ == 0)
{
v_x_631_ = v_tail_635_;
goto _start;
}
else
{
lean_object* v___x_638_; 
lean_inc(v_value_634_);
v___x_638_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_638_, 0, v_value_634_);
return v___x_638_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__1_spec__3___redArg___boxed(lean_object* v_a_639_, lean_object* v_x_640_){
_start:
{
lean_object* v_res_641_; 
v_res_641_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__1_spec__3___redArg(v_a_639_, v_x_640_);
lean_dec(v_x_640_);
lean_dec(v_a_639_);
return v_res_641_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__1___redArg(lean_object* v_m_642_, lean_object* v_a_643_){
_start:
{
lean_object* v_buckets_644_; lean_object* v___x_645_; uint64_t v___y_647_; 
v_buckets_644_ = lean_ctor_get(v_m_642_, 1);
v___x_645_ = lean_array_get_size(v_buckets_644_);
if (lean_obj_tag(v_a_643_) == 0)
{
uint64_t v___x_661_; 
v___x_661_ = 1723ULL;
v___y_647_ = v___x_661_;
goto v___jp_646_;
}
else
{
uint64_t v_hash_662_; 
v_hash_662_ = lean_ctor_get_uint64(v_a_643_, sizeof(void*)*2);
v___y_647_ = v_hash_662_;
goto v___jp_646_;
}
v___jp_646_:
{
uint64_t v___x_648_; uint64_t v___x_649_; uint64_t v_fold_650_; uint64_t v___x_651_; uint64_t v___x_652_; uint64_t v___x_653_; size_t v___x_654_; size_t v___x_655_; size_t v___x_656_; size_t v___x_657_; size_t v___x_658_; lean_object* v___x_659_; lean_object* v___x_660_; 
v___x_648_ = 32ULL;
v___x_649_ = lean_uint64_shift_right(v___y_647_, v___x_648_);
v_fold_650_ = lean_uint64_xor(v___y_647_, v___x_649_);
v___x_651_ = 16ULL;
v___x_652_ = lean_uint64_shift_right(v_fold_650_, v___x_651_);
v___x_653_ = lean_uint64_xor(v_fold_650_, v___x_652_);
v___x_654_ = lean_uint64_to_usize(v___x_653_);
v___x_655_ = lean_usize_of_nat(v___x_645_);
v___x_656_ = ((size_t)1ULL);
v___x_657_ = lean_usize_sub(v___x_655_, v___x_656_);
v___x_658_ = lean_usize_land(v___x_654_, v___x_657_);
v___x_659_ = lean_array_uget_borrowed(v_buckets_644_, v___x_658_);
v___x_660_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__1_spec__3___redArg(v_a_643_, v___x_659_);
return v___x_660_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__1___redArg___boxed(lean_object* v_m_663_, lean_object* v_a_664_){
_start:
{
lean_object* v_res_665_; 
v_res_665_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__1___redArg(v_m_663_, v_a_664_);
lean_dec(v_a_664_);
lean_dec_ref(v_m_663_);
return v_res_665_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__0_spec__1_spec__4___redArg___usize(lean_object* v_keys_666_, lean_object* v_vals_667_, size_t v_i_668_, lean_object* v_k_669_){
_start:
{
size_t v___x_670_; uint8_t v___x_671_; 
v___x_670_ = lean_array_size(v_keys_666_);
v___x_671_ = lean_usize_dec_lt(v_i_668_, v___x_670_);
if (v___x_671_ == 0)
{
lean_object* v___x_672_; 
v___x_672_ = lean_box(0);
return v___x_672_;
}
else
{
lean_object* v_k_x27_673_; uint8_t v___x_674_; 
v_k_x27_673_ = lean_array_uget_borrowed(v_keys_666_, v_i_668_);
v___x_674_ = lean_name_eq(v_k_669_, v_k_x27_673_);
if (v___x_674_ == 0)
{
size_t v___x_675_; size_t v___x_676_; 
v___x_675_ = ((size_t)1ULL);
v___x_676_ = lean_usize_add(v_i_668_, v___x_675_);
v_i_668_ = v___x_676_;
goto _start;
}
else
{
lean_object* v___x_678_; lean_object* v___x_679_; 
v___x_678_ = lean_array_uget_borrowed(v_vals_667_, v_i_668_);
lean_inc(v___x_678_);
v___x_679_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_679_, 0, v___x_678_);
return v___x_679_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__0_spec__1_spec__4___redArg(lean_object* v_keys_680_, lean_object* v_vals_681_, lean_object* v_i_682_, lean_object* v_k_683_){
_start:
{
uint8_t v___x_684_; 
v___x_684_ = lean_is_scalar(v_i_682_);
if (v___x_684_ == 0)
{
lean_object* v___x_685_; uint8_t v___x_686_; 
v___x_685_ = lean_array_get_size(v_keys_680_);
v___x_686_ = lean_nat_dec_lt(v_i_682_, v___x_685_);
if (v___x_686_ == 0)
{
lean_object* v___x_687_; 
lean_dec(v_i_682_);
v___x_687_ = lean_box(0);
return v___x_687_;
}
else
{
lean_object* v_k_x27_688_; uint8_t v___x_689_; 
v_k_x27_688_ = lean_array_fget_borrowed(v_keys_680_, v_i_682_);
v___x_689_ = lean_name_eq(v_k_683_, v_k_x27_688_);
if (v___x_689_ == 0)
{
lean_object* v___x_690_; lean_object* v___x_691_; 
v___x_690_ = lean_unsigned_to_nat(1u);
v___x_691_ = lean_nat_add(v_i_682_, v___x_690_);
lean_dec(v_i_682_);
v_i_682_ = v___x_691_;
goto _start;
}
else
{
lean_object* v___x_693_; lean_object* v___x_694_; 
v___x_693_ = lean_array_fget_borrowed(v_vals_681_, v_i_682_);
lean_dec(v_i_682_);
lean_inc(v___x_693_);
v___x_694_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_694_, 0, v___x_693_);
return v___x_694_;
}
}
}
else
{
size_t v___x_695_; lean_object* v___x_696_; 
v___x_695_ = lean_usize_of_nat(v_i_682_);
lean_dec(v_i_682_);
v___x_696_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__0_spec__1_spec__4___redArg___usize(v_keys_680_, v_vals_681_, v___x_695_, v_k_683_);
return v___x_696_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__0_spec__1_spec__4___redArg___usize___boxed(lean_object* v_keys_697_, lean_object* v_vals_698_, lean_object* v_i_699_, lean_object* v_k_700_){
_start:
{
size_t v_i_boxed_701_; lean_object* v_res_702_; 
v_i_boxed_701_ = lean_unbox_usize(v_i_699_);
lean_dec(v_i_699_);
v_res_702_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__0_spec__1_spec__4___redArg___usize(v_keys_697_, v_vals_698_, v_i_boxed_701_, v_k_700_);
lean_dec(v_k_700_);
lean_dec_ref(v_vals_698_);
lean_dec_ref(v_keys_697_);
return v_res_702_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__0_spec__1_spec__4___redArg___boxed(lean_object* v_keys_703_, lean_object* v_vals_704_, lean_object* v_i_705_, lean_object* v_k_706_){
_start:
{
lean_object* v_res_707_; 
v_res_707_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__0_spec__1_spec__4___redArg(v_keys_703_, v_vals_704_, v_i_705_, v_k_706_);
lean_dec(v_k_706_);
lean_dec_ref(v_vals_704_);
lean_dec_ref(v_keys_703_);
return v_res_707_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__0_spec__1___redArg(lean_object* v_x_708_, size_t v_x_709_, lean_object* v_x_710_){
_start:
{
if (lean_obj_tag(v_x_708_) == 0)
{
lean_object* v_es_711_; lean_object* v___x_712_; size_t v___x_713_; size_t v___x_714_; lean_object* v_j_715_; lean_object* v___x_716_; 
v_es_711_ = lean_ctor_get(v_x_708_, 0);
v___x_712_ = lean_box(2);
v___x_713_ = ((size_t)31ULL);
v___x_714_ = lean_usize_land(v_x_709_, v___x_713_);
v_j_715_ = lean_usize_to_nat(v___x_714_);
v___x_716_ = lean_array_get_borrowed(v___x_712_, v_es_711_, v_j_715_);
lean_dec(v_j_715_);
switch(lean_obj_tag(v___x_716_))
{
case 0:
{
lean_object* v_key_717_; lean_object* v_val_718_; uint8_t v___x_719_; 
v_key_717_ = lean_ctor_get(v___x_716_, 0);
v_val_718_ = lean_ctor_get(v___x_716_, 1);
v___x_719_ = lean_name_eq(v_x_710_, v_key_717_);
if (v___x_719_ == 0)
{
lean_object* v___x_720_; 
v___x_720_ = lean_box(0);
return v___x_720_;
}
else
{
lean_object* v___x_721_; 
lean_inc(v_val_718_);
v___x_721_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_721_, 0, v_val_718_);
return v___x_721_;
}
}
case 1:
{
lean_object* v_node_722_; size_t v___x_723_; size_t v___x_724_; 
v_node_722_ = lean_ctor_get(v___x_716_, 0);
v___x_723_ = ((size_t)5ULL);
v___x_724_ = lean_usize_shift_right(v_x_709_, v___x_723_);
v_x_708_ = v_node_722_;
v_x_709_ = v___x_724_;
goto _start;
}
default: 
{
lean_object* v___x_726_; 
v___x_726_ = lean_box(0);
return v___x_726_;
}
}
}
else
{
lean_object* v_ks_727_; lean_object* v_vs_728_; lean_object* v___x_729_; lean_object* v___x_730_; 
v_ks_727_ = lean_ctor_get(v_x_708_, 0);
v_vs_728_ = lean_ctor_get(v_x_708_, 1);
v___x_729_ = lean_unsigned_to_nat(0u);
v___x_730_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__0_spec__1_spec__4___redArg(v_ks_727_, v_vs_728_, v___x_729_, v_x_710_);
return v___x_730_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__0_spec__1___redArg___boxed(lean_object* v_x_731_, lean_object* v_x_732_, lean_object* v_x_733_){
_start:
{
size_t v_x_1842__boxed_734_; lean_object* v_res_735_; 
v_x_1842__boxed_734_ = lean_unbox_usize(v_x_732_);
lean_dec(v_x_732_);
v_res_735_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__0_spec__1___redArg(v_x_731_, v_x_1842__boxed_734_, v_x_733_);
lean_dec(v_x_733_);
lean_dec_ref(v_x_731_);
return v_res_735_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__0___redArg(lean_object* v_x_736_, lean_object* v_x_737_){
_start:
{
uint64_t v___y_739_; 
if (lean_obj_tag(v_x_737_) == 0)
{
uint64_t v___x_742_; 
v___x_742_ = 1723ULL;
v___y_739_ = v___x_742_;
goto v___jp_738_;
}
else
{
uint64_t v_hash_743_; 
v_hash_743_ = lean_ctor_get_uint64(v_x_737_, sizeof(void*)*2);
v___y_739_ = v_hash_743_;
goto v___jp_738_;
}
v___jp_738_:
{
size_t v___x_740_; lean_object* v___x_741_; 
v___x_740_ = lean_uint64_to_usize(v___y_739_);
v___x_741_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__0_spec__1___redArg(v_x_736_, v___x_740_, v_x_737_);
return v___x_741_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__0___redArg___boxed(lean_object* v_x_744_, lean_object* v_x_745_){
_start:
{
lean_object* v_res_746_; 
v_res_746_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__0___redArg(v_x_744_, v_x_745_);
lean_dec(v_x_745_);
lean_dec_ref(v_x_744_);
return v_res_746_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0___redArg(lean_object* v_x_747_, lean_object* v_x_748_){
_start:
{
uint8_t v_stage_u2081_749_; 
v_stage_u2081_749_ = lean_ctor_get_uint8(v_x_747_, sizeof(void*)*2);
if (v_stage_u2081_749_ == 0)
{
lean_object* v_map_u2081_750_; lean_object* v_map_u2082_751_; lean_object* v___x_752_; 
v_map_u2081_750_ = lean_ctor_get(v_x_747_, 0);
v_map_u2082_751_ = lean_ctor_get(v_x_747_, 1);
v___x_752_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__0___redArg(v_map_u2082_751_, v_x_748_);
if (lean_obj_tag(v___x_752_) == 0)
{
lean_object* v___x_753_; 
v___x_753_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__1___redArg(v_map_u2081_750_, v_x_748_);
return v___x_753_;
}
else
{
return v___x_752_;
}
}
else
{
lean_object* v_map_u2081_754_; lean_object* v___x_755_; 
v_map_u2081_754_ = lean_ctor_get(v_x_747_, 0);
v___x_755_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__1___redArg(v_map_u2081_754_, v_x_748_);
return v___x_755_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0___redArg___boxed(lean_object* v_x_756_, lean_object* v_x_757_){
_start:
{
lean_object* v_res_758_; 
v_res_758_ = l_Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0___redArg(v_x_756_, v_x_757_);
lean_dec(v_x_757_);
lean_dec_ref(v_x_756_);
return v_res_758_;
}
}
LEAN_EXPORT uint8_t l_List_elem___at___00Lean_addAliasEntry_spec__2(lean_object* v_a_759_, lean_object* v_x_760_){
_start:
{
if (lean_obj_tag(v_x_760_) == 0)
{
uint8_t v___x_761_; 
v___x_761_ = 0;
return v___x_761_;
}
else
{
lean_object* v_head_762_; lean_object* v_tail_763_; uint8_t v___x_764_; 
v_head_762_ = lean_ctor_get(v_x_760_, 0);
v_tail_763_ = lean_ctor_get(v_x_760_, 1);
v___x_764_ = lean_name_eq(v_a_759_, v_head_762_);
if (v___x_764_ == 0)
{
v_x_760_ = v_tail_763_;
goto _start;
}
else
{
return v___x_764_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_elem___at___00Lean_addAliasEntry_spec__2___boxed(lean_object* v_a_766_, lean_object* v_x_767_){
_start:
{
uint8_t v_res_768_; lean_object* v_r_769_; 
v_res_768_ = l_List_elem___at___00Lean_addAliasEntry_spec__2(v_a_766_, v_x_767_);
lean_dec(v_x_767_);
lean_dec(v_a_766_);
v_r_769_ = lean_box(v_res_768_);
return v_r_769_;
}
}
LEAN_EXPORT lean_object* l_Lean_addAliasEntry(lean_object* v_s_770_, lean_object* v_e_771_){
_start:
{
lean_object* v_fst_772_; lean_object* v_snd_773_; lean_object* v___x_775_; uint8_t v_isShared_776_; uint8_t v_isSharedCheck_789_; 
v_fst_772_ = lean_ctor_get(v_e_771_, 0);
v_snd_773_ = lean_ctor_get(v_e_771_, 1);
v_isSharedCheck_789_ = !lean_is_exclusive(v_e_771_);
if (v_isSharedCheck_789_ == 0)
{
v___x_775_ = v_e_771_;
v_isShared_776_ = v_isSharedCheck_789_;
goto v_resetjp_774_;
}
else
{
lean_inc(v_snd_773_);
lean_inc(v_fst_772_);
lean_dec(v_e_771_);
v___x_775_ = lean_box(0);
v_isShared_776_ = v_isSharedCheck_789_;
goto v_resetjp_774_;
}
v_resetjp_774_:
{
lean_object* v___x_777_; 
v___x_777_ = l_Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0___redArg(v_s_770_, v_fst_772_);
if (lean_obj_tag(v___x_777_) == 0)
{
lean_object* v___x_778_; lean_object* v___x_780_; 
v___x_778_ = lean_box(0);
if (v_isShared_776_ == 0)
{
lean_ctor_set_tag(v___x_775_, 1);
lean_ctor_set(v___x_775_, 1, v___x_778_);
lean_ctor_set(v___x_775_, 0, v_snd_773_);
v___x_780_ = v___x_775_;
goto v_reusejp_779_;
}
else
{
lean_object* v_reuseFailAlloc_782_; 
v_reuseFailAlloc_782_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_782_, 0, v_snd_773_);
lean_ctor_set(v_reuseFailAlloc_782_, 1, v___x_778_);
v___x_780_ = v_reuseFailAlloc_782_;
goto v_reusejp_779_;
}
v_reusejp_779_:
{
lean_object* v___x_781_; 
v___x_781_ = l_Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1___redArg(v_s_770_, v_fst_772_, v___x_780_);
return v___x_781_;
}
}
else
{
lean_object* v_val_783_; uint8_t v___x_784_; 
v_val_783_ = lean_ctor_get(v___x_777_, 0);
lean_inc(v_val_783_);
lean_dec_ref_known(v___x_777_, 1);
v___x_784_ = l_List_elem___at___00Lean_addAliasEntry_spec__2(v_snd_773_, v_val_783_);
if (v___x_784_ == 0)
{
lean_object* v___x_786_; 
if (v_isShared_776_ == 0)
{
lean_ctor_set_tag(v___x_775_, 1);
lean_ctor_set(v___x_775_, 1, v_val_783_);
lean_ctor_set(v___x_775_, 0, v_snd_773_);
v___x_786_ = v___x_775_;
goto v_reusejp_785_;
}
else
{
lean_object* v_reuseFailAlloc_788_; 
v_reuseFailAlloc_788_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_788_, 0, v_snd_773_);
lean_ctor_set(v_reuseFailAlloc_788_, 1, v_val_783_);
v___x_786_ = v_reuseFailAlloc_788_;
goto v_reusejp_785_;
}
v_reusejp_785_:
{
lean_object* v___x_787_; 
v___x_787_ = l_Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1___redArg(v_s_770_, v_fst_772_, v___x_786_);
return v___x_787_;
}
}
else
{
lean_dec(v_val_783_);
lean_del_object(v___x_775_);
lean_dec(v_snd_773_);
lean_dec(v_fst_772_);
return v_s_770_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0(lean_object* v_00_u03b2_790_, lean_object* v_x_791_, lean_object* v_x_792_){
_start:
{
lean_object* v___x_793_; 
v___x_793_ = l_Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0___redArg(v_x_791_, v_x_792_);
return v___x_793_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0___boxed(lean_object* v_00_u03b2_794_, lean_object* v_x_795_, lean_object* v_x_796_){
_start:
{
lean_object* v_res_797_; 
v_res_797_ = l_Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0(v_00_u03b2_794_, v_x_795_, v_x_796_);
lean_dec(v_x_796_);
lean_dec_ref(v_x_795_);
return v_res_797_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1(lean_object* v_00_u03b2_798_, lean_object* v_x_799_, lean_object* v_x_800_, lean_object* v_x_801_){
_start:
{
lean_object* v___x_802_; 
v___x_802_ = l_Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1___redArg(v_x_799_, v_x_800_, v_x_801_);
return v___x_802_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__0(lean_object* v_00_u03b2_803_, lean_object* v_x_804_, lean_object* v_x_805_){
_start:
{
lean_object* v___x_806_; 
v___x_806_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__0___redArg(v_x_804_, v_x_805_);
return v___x_806_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__0___boxed(lean_object* v_00_u03b2_807_, lean_object* v_x_808_, lean_object* v_x_809_){
_start:
{
lean_object* v_res_810_; 
v_res_810_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__0(v_00_u03b2_807_, v_x_808_, v_x_809_);
lean_dec(v_x_809_);
lean_dec_ref(v_x_808_);
return v_res_810_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__1(lean_object* v_00_u03b2_811_, lean_object* v_m_812_, lean_object* v_a_813_){
_start:
{
lean_object* v___x_814_; 
v___x_814_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__1___redArg(v_m_812_, v_a_813_);
return v___x_814_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__1___boxed(lean_object* v_00_u03b2_815_, lean_object* v_m_816_, lean_object* v_a_817_){
_start:
{
lean_object* v_res_818_; 
v_res_818_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__1(v_00_u03b2_815_, v_m_816_, v_a_817_);
lean_dec(v_a_817_);
lean_dec_ref(v_m_816_);
return v_res_818_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3(lean_object* v_00_u03b2_819_, lean_object* v_x_820_, lean_object* v_x_821_, lean_object* v_x_822_){
_start:
{
lean_object* v___x_823_; 
v___x_823_ = l_Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3___redArg(v_x_820_, v_x_821_, v_x_822_);
return v___x_823_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__4(lean_object* v_00_u03b2_824_, lean_object* v_m_825_, lean_object* v_a_826_, lean_object* v_b_827_){
_start:
{
lean_object* v___x_828_; 
v___x_828_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__4___redArg(v_m_825_, v_a_826_, v_b_827_);
return v___x_828_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__0_spec__1(lean_object* v_00_u03b2_829_, lean_object* v_x_830_, size_t v_x_831_, lean_object* v_x_832_){
_start:
{
lean_object* v___x_833_; 
v___x_833_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__0_spec__1___redArg(v_x_830_, v_x_831_, v_x_832_);
return v___x_833_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__0_spec__1___boxed(lean_object* v_00_u03b2_834_, lean_object* v_x_835_, lean_object* v_x_836_, lean_object* v_x_837_){
_start:
{
size_t v_x_2007__boxed_838_; lean_object* v_res_839_; 
v_x_2007__boxed_838_ = lean_unbox_usize(v_x_836_);
lean_dec(v_x_836_);
v_res_839_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__0_spec__1(v_00_u03b2_834_, v_x_835_, v_x_2007__boxed_838_, v_x_837_);
lean_dec(v_x_837_);
lean_dec_ref(v_x_835_);
return v_res_839_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__1_spec__3(lean_object* v_00_u03b2_840_, lean_object* v_a_841_, lean_object* v_x_842_){
_start:
{
lean_object* v___x_843_; 
v___x_843_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__1_spec__3___redArg(v_a_841_, v_x_842_);
return v___x_843_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__1_spec__3___boxed(lean_object* v_00_u03b2_844_, lean_object* v_a_845_, lean_object* v_x_846_){
_start:
{
lean_object* v_res_847_; 
v_res_847_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__1_spec__3(v_00_u03b2_844_, v_a_845_, v_x_846_);
lean_dec(v_x_846_);
lean_dec(v_a_845_);
return v_res_847_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6(lean_object* v_00_u03b2_848_, lean_object* v_x_849_, size_t v_x_850_, size_t v_x_851_, lean_object* v_x_852_, lean_object* v_x_853_){
_start:
{
lean_object* v___x_854_; 
v___x_854_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6___redArg(v_x_849_, v_x_850_, v_x_851_, v_x_852_, v_x_853_);
return v___x_854_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6___boxed(lean_object* v_00_u03b2_855_, lean_object* v_x_856_, lean_object* v_x_857_, lean_object* v_x_858_, lean_object* v_x_859_, lean_object* v_x_860_){
_start:
{
size_t v_x_2023__boxed_861_; size_t v_x_2024__boxed_862_; lean_object* v_res_863_; 
v_x_2023__boxed_861_ = lean_unbox_usize(v_x_857_);
lean_dec(v_x_857_);
v_x_2024__boxed_862_ = lean_unbox_usize(v_x_858_);
lean_dec(v_x_858_);
v_res_863_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6(v_00_u03b2_855_, v_x_856_, v_x_2023__boxed_861_, v_x_2024__boxed_862_, v_x_859_, v_x_860_);
return v_res_863_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__4_spec__8(lean_object* v_00_u03b2_864_, lean_object* v_a_865_, lean_object* v_x_866_){
_start:
{
uint8_t v___x_867_; 
v___x_867_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__4_spec__8___redArg(v_a_865_, v_x_866_);
return v___x_867_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__4_spec__8___boxed(lean_object* v_00_u03b2_868_, lean_object* v_a_869_, lean_object* v_x_870_){
_start:
{
uint8_t v_res_871_; lean_object* v_r_872_; 
v_res_871_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__4_spec__8(v_00_u03b2_868_, v_a_869_, v_x_870_);
lean_dec(v_x_870_);
lean_dec(v_a_869_);
v_r_872_ = lean_box(v_res_871_);
return v_r_872_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__4_spec__9(lean_object* v_00_u03b2_873_, lean_object* v_data_874_){
_start:
{
lean_object* v___x_875_; 
v___x_875_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__4_spec__9___redArg(v_data_874_);
return v___x_875_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__4_spec__10(lean_object* v_00_u03b2_876_, lean_object* v_a_877_, lean_object* v_b_878_, lean_object* v_x_879_){
_start:
{
lean_object* v___x_880_; 
v___x_880_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__4_spec__10___redArg(v_a_877_, v_b_878_, v_x_879_);
return v___x_880_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__0_spec__1_spec__4(lean_object* v_00_u03b2_881_, lean_object* v_keys_882_, lean_object* v_vals_883_, lean_object* v_heq_884_, lean_object* v_i_885_, lean_object* v_k_886_){
_start:
{
lean_object* v___x_887_; 
v___x_887_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__0_spec__1_spec__4___redArg(v_keys_882_, v_vals_883_, v_i_885_, v_k_886_);
return v___x_887_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__0_spec__1_spec__4___boxed(lean_object* v_00_u03b2_888_, lean_object* v_keys_889_, lean_object* v_vals_890_, lean_object* v_heq_891_, lean_object* v_i_892_, lean_object* v_k_893_){
_start:
{
lean_object* v_res_894_; 
v_res_894_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0_spec__0_spec__1_spec__4(v_00_u03b2_888_, v_keys_889_, v_vals_890_, v_heq_891_, v_i_892_, v_k_893_);
lean_dec(v_k_893_);
lean_dec_ref(v_vals_890_);
lean_dec_ref(v_keys_889_);
return v_res_894_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6_spec__9(lean_object* v_00_u03b2_895_, lean_object* v_n_896_, lean_object* v_k_897_, lean_object* v_v_898_){
_start:
{
lean_object* v___x_899_; 
v___x_899_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6_spec__9___redArg(v_n_896_, v_k_897_, v_v_898_);
return v___x_899_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6_spec__10(lean_object* v_00_u03b2_900_, size_t v_depth_901_, lean_object* v_keys_902_, lean_object* v_vals_903_, lean_object* v_heq_904_, lean_object* v_i_905_, lean_object* v_entries_906_){
_start:
{
lean_object* v___x_907_; 
v___x_907_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6_spec__10___redArg(v_depth_901_, v_keys_902_, v_vals_903_, v_i_905_, v_entries_906_);
return v___x_907_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6_spec__10___boxed(lean_object* v_00_u03b2_908_, lean_object* v_depth_909_, lean_object* v_keys_910_, lean_object* v_vals_911_, lean_object* v_heq_912_, lean_object* v_i_913_, lean_object* v_entries_914_){
_start:
{
size_t v_depth_boxed_915_; lean_object* v_res_916_; 
v_depth_boxed_915_ = lean_unbox_usize(v_depth_909_);
lean_dec(v_depth_909_);
v_res_916_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6_spec__10(v_00_u03b2_908_, v_depth_boxed_915_, v_keys_910_, v_vals_911_, v_heq_912_, v_i_913_, v_entries_914_);
lean_dec_ref(v_vals_911_);
lean_dec_ref(v_keys_910_);
return v_res_916_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__4_spec__9_spec__14(lean_object* v_00_u03b2_917_, lean_object* v_i_918_, lean_object* v_source_919_, lean_object* v_target_920_){
_start:
{
lean_object* v___x_921_; 
v___x_921_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__4_spec__9_spec__14___redArg(v_i_918_, v_source_919_, v_target_920_);
return v___x_921_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6_spec__9_spec__11(lean_object* v_00_u03b2_922_, lean_object* v_x_923_, lean_object* v_x_924_, lean_object* v_x_925_, lean_object* v_x_926_){
_start:
{
lean_object* v___x_927_; 
v___x_927_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__3_spec__6_spec__9_spec__11___redArg(v_x_923_, v_x_924_, v_x_925_, v_x_926_);
return v___x_927_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__4_spec__9_spec__14_spec__16(lean_object* v_00_u03b2_928_, lean_object* v_x_929_, lean_object* v_x_930_){
_start:
{
lean_object* v___x_931_; 
v___x_931_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00Lean_addAliasEntry_spec__1_spec__4_spec__9_spec__14_spec__16___redArg(v_x_929_, v_x_930_);
return v___x_931_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_switch___at___00__private_Lean_ResolveName_0__Lean_initFn_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__spec__1___redArg(lean_object* v_m_932_){
_start:
{
uint8_t v_stage_u2081_933_; 
v_stage_u2081_933_ = lean_ctor_get_uint8(v_m_932_, sizeof(void*)*2);
if (v_stage_u2081_933_ == 0)
{
return v_m_932_;
}
else
{
lean_object* v_map_u2081_934_; lean_object* v_map_u2082_935_; lean_object* v___x_937_; uint8_t v_isShared_938_; uint8_t v_isSharedCheck_943_; 
v_map_u2081_934_ = lean_ctor_get(v_m_932_, 0);
v_map_u2082_935_ = lean_ctor_get(v_m_932_, 1);
v_isSharedCheck_943_ = !lean_is_exclusive(v_m_932_);
if (v_isSharedCheck_943_ == 0)
{
v___x_937_ = v_m_932_;
v_isShared_938_ = v_isSharedCheck_943_;
goto v_resetjp_936_;
}
else
{
lean_inc(v_map_u2082_935_);
lean_inc(v_map_u2081_934_);
lean_dec(v_m_932_);
v___x_937_ = lean_box(0);
v_isShared_938_ = v_isSharedCheck_943_;
goto v_resetjp_936_;
}
v_resetjp_936_:
{
uint8_t v___x_939_; lean_object* v___x_941_; 
v___x_939_ = 0;
if (v_isShared_938_ == 0)
{
v___x_941_ = v___x_937_;
goto v_reusejp_940_;
}
else
{
lean_object* v_reuseFailAlloc_942_; 
v_reuseFailAlloc_942_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v_reuseFailAlloc_942_, 0, v_map_u2081_934_);
lean_ctor_set(v_reuseFailAlloc_942_, 1, v_map_u2082_935_);
v___x_941_ = v_reuseFailAlloc_942_;
goto v_reusejp_940_;
}
v_reusejp_940_:
{
lean_ctor_set_uint8(v___x_941_, sizeof(void*)*2, v___x_939_);
return v___x_941_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_switch___at___00__private_Lean_ResolveName_0__Lean_initFn_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__spec__1(lean_object* v_00_u03b2_944_, lean_object* v_m_945_){
_start:
{
lean_object* v___x_946_; 
v___x_946_ = l_Lean_SMap_switch___at___00__private_Lean_ResolveName_0__Lean_initFn_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__spec__1___redArg(v_m_945_);
return v___x_946_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_initFn___lam__0_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2_(lean_object* v_es_947_){
_start:
{
lean_object* v___x_948_; 
v___x_948_ = lean_array_mk(v_es_947_);
return v___x_948_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_mkStateFromImportedEntries___at___00__private_Lean_ResolveName_0__Lean_initFn_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__spec__0_spec__0(lean_object* v_as_949_, size_t v_i_950_, size_t v_stop_951_, lean_object* v_b_952_){
_start:
{
uint8_t v___x_953_; 
v___x_953_ = lean_usize_dec_eq(v_i_950_, v_stop_951_);
if (v___x_953_ == 0)
{
lean_object* v___x_954_; lean_object* v___x_955_; size_t v___x_956_; size_t v___x_957_; 
v___x_954_ = lean_array_uget_borrowed(v_as_949_, v_i_950_);
lean_inc(v___x_954_);
v___x_955_ = l_Lean_addAliasEntry(v_b_952_, v___x_954_);
v___x_956_ = ((size_t)1ULL);
v___x_957_ = lean_usize_add(v_i_950_, v___x_956_);
v_i_950_ = v___x_957_;
v_b_952_ = v___x_955_;
goto _start;
}
else
{
return v_b_952_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_mkStateFromImportedEntries___at___00__private_Lean_ResolveName_0__Lean_initFn_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__spec__0_spec__0___boxed(lean_object* v_as_959_, lean_object* v_i_960_, lean_object* v_stop_961_, lean_object* v_b_962_){
_start:
{
size_t v_i_boxed_963_; size_t v_stop_boxed_964_; lean_object* v_res_965_; 
v_i_boxed_963_ = lean_unbox_usize(v_i_960_);
lean_dec(v_i_960_);
v_stop_boxed_964_ = lean_unbox_usize(v_stop_961_);
lean_dec(v_stop_961_);
v_res_965_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_mkStateFromImportedEntries___at___00__private_Lean_ResolveName_0__Lean_initFn_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__spec__0_spec__0(v_as_959_, v_i_boxed_963_, v_stop_boxed_964_, v_b_962_);
lean_dec_ref(v_as_959_);
return v_res_965_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_mkStateFromImportedEntries___at___00__private_Lean_ResolveName_0__Lean_initFn_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__spec__0_spec__1(lean_object* v_as_966_, size_t v_i_967_, size_t v_stop_968_, lean_object* v_b_969_){
_start:
{
uint8_t v___x_970_; 
v___x_970_ = lean_usize_dec_eq(v_i_967_, v_stop_968_);
if (v___x_970_ == 0)
{
lean_object* v___y_972_; lean_object* v___x_976_; lean_object* v___x_977_; lean_object* v___x_978_; uint8_t v___x_979_; 
v___x_976_ = lean_array_uget_borrowed(v_as_966_, v_i_967_);
v___x_977_ = lean_unsigned_to_nat(0u);
v___x_978_ = lean_array_get_size(v___x_976_);
v___x_979_ = lean_nat_dec_lt(v___x_977_, v___x_978_);
if (v___x_979_ == 0)
{
v___y_972_ = v_b_969_;
goto v___jp_971_;
}
else
{
size_t v___x_980_; size_t v___x_981_; lean_object* v___x_982_; 
v___x_980_ = ((size_t)0ULL);
v___x_981_ = lean_usize_of_nat(v___x_978_);
v___x_982_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_mkStateFromImportedEntries___at___00__private_Lean_ResolveName_0__Lean_initFn_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__spec__0_spec__0(v___x_976_, v___x_980_, v___x_981_, v_b_969_);
v___y_972_ = v___x_982_;
goto v___jp_971_;
}
v___jp_971_:
{
size_t v___x_973_; size_t v___x_974_; 
v___x_973_ = ((size_t)1ULL);
v___x_974_ = lean_usize_add(v_i_967_, v___x_973_);
v_i_967_ = v___x_974_;
v_b_969_ = v___y_972_;
goto _start;
}
}
else
{
return v_b_969_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_mkStateFromImportedEntries___at___00__private_Lean_ResolveName_0__Lean_initFn_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__spec__0_spec__1___boxed(lean_object* v_as_983_, lean_object* v_i_984_, lean_object* v_stop_985_, lean_object* v_b_986_){
_start:
{
size_t v_i_boxed_987_; size_t v_stop_boxed_988_; lean_object* v_res_989_; 
v_i_boxed_987_ = lean_unbox_usize(v_i_984_);
lean_dec(v_i_984_);
v_stop_boxed_988_ = lean_unbox_usize(v_stop_985_);
lean_dec(v_stop_985_);
v_res_989_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_mkStateFromImportedEntries___at___00__private_Lean_ResolveName_0__Lean_initFn_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__spec__0_spec__1(v_as_983_, v_i_boxed_987_, v_stop_boxed_988_, v_b_986_);
lean_dec_ref(v_as_983_);
return v_res_989_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkStateFromImportedEntries___at___00__private_Lean_ResolveName_0__Lean_initFn_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__spec__0(lean_object* v_initState_990_, lean_object* v_as_991_){
_start:
{
lean_object* v___x_992_; lean_object* v___x_993_; uint8_t v___x_994_; 
v___x_992_ = lean_unsigned_to_nat(0u);
v___x_993_ = lean_array_get_size(v_as_991_);
v___x_994_ = lean_nat_dec_lt(v___x_992_, v___x_993_);
if (v___x_994_ == 0)
{
return v_initState_990_;
}
else
{
size_t v___x_995_; size_t v___x_996_; lean_object* v___x_997_; 
v___x_995_ = ((size_t)0ULL);
v___x_996_ = lean_usize_of_nat(v___x_993_);
v___x_997_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_mkStateFromImportedEntries___at___00__private_Lean_ResolveName_0__Lean_initFn_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__spec__0_spec__1(v_as_991_, v___x_995_, v___x_996_, v_initState_990_);
return v___x_997_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_mkStateFromImportedEntries___at___00__private_Lean_ResolveName_0__Lean_initFn_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__spec__0___boxed(lean_object* v_initState_998_, lean_object* v_as_999_){
_start:
{
lean_object* v_res_1000_; 
v_res_1000_ = l_Lean_mkStateFromImportedEntries___at___00__private_Lean_ResolveName_0__Lean_initFn_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__spec__0(v_initState_998_, v_as_999_);
lean_dec_ref(v_as_999_);
return v_res_1000_;
}
}
static lean_object* _init_l___private_Lean_ResolveName_0__Lean_initFn___lam__1___closed__0_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_1001_; lean_object* v___x_1002_; lean_object* v___x_1003_; 
v___x_1001_ = lean_box(0);
v___x_1002_ = lean_unsigned_to_nat(16u);
v___x_1003_ = lean_mk_array(v___x_1002_, v___x_1001_);
return v___x_1003_;
}
}
static lean_object* _init_l___private_Lean_ResolveName_0__Lean_initFn___lam__1___closed__1_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_1004_; lean_object* v___x_1005_; lean_object* v___x_1006_; 
v___x_1004_ = lean_obj_once(&l___private_Lean_ResolveName_0__Lean_initFn___lam__1___closed__0_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2_, &l___private_Lean_ResolveName_0__Lean_initFn___lam__1___closed__0_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__once, _init_l___private_Lean_ResolveName_0__Lean_initFn___lam__1___closed__0_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2_);
v___x_1005_ = lean_unsigned_to_nat(0u);
v___x_1006_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1006_, 0, v___x_1005_);
lean_ctor_set(v___x_1006_, 1, v___x_1004_);
return v___x_1006_;
}
}
static lean_object* _init_l___private_Lean_ResolveName_0__Lean_initFn___lam__1___closed__2_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_1007_; 
v___x_1007_ = l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
return v___x_1007_;
}
}
static lean_object* _init_l___private_Lean_ResolveName_0__Lean_initFn___lam__1___closed__3_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_1008_; lean_object* v___x_1009_; 
v___x_1008_ = lean_obj_once(&l___private_Lean_ResolveName_0__Lean_initFn___lam__1___closed__2_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2_, &l___private_Lean_ResolveName_0__Lean_initFn___lam__1___closed__2_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__once, _init_l___private_Lean_ResolveName_0__Lean_initFn___lam__1___closed__2_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2_);
v___x_1009_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1009_, 0, v___x_1008_);
return v___x_1009_;
}
}
static lean_object* _init_l___private_Lean_ResolveName_0__Lean_initFn___lam__1___closed__4_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_1010_; lean_object* v___x_1011_; uint8_t v___x_1012_; lean_object* v___x_1013_; 
v___x_1010_ = lean_obj_once(&l___private_Lean_ResolveName_0__Lean_initFn___lam__1___closed__3_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2_, &l___private_Lean_ResolveName_0__Lean_initFn___lam__1___closed__3_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__once, _init_l___private_Lean_ResolveName_0__Lean_initFn___lam__1___closed__3_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2_);
v___x_1011_ = lean_obj_once(&l___private_Lean_ResolveName_0__Lean_initFn___lam__1___closed__1_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2_, &l___private_Lean_ResolveName_0__Lean_initFn___lam__1___closed__1_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__once, _init_l___private_Lean_ResolveName_0__Lean_initFn___lam__1___closed__1_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2_);
v___x_1012_ = 1;
v___x_1013_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_1013_, 0, v___x_1011_);
lean_ctor_set(v___x_1013_, 1, v___x_1010_);
lean_ctor_set_uint8(v___x_1013_, sizeof(void*)*2, v___x_1012_);
return v___x_1013_;
}
}
LEAN_EXPORT lean_struct_u8_o_o_o l___private_Lean_ResolveName_0__Lean_initFn___lam__1_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2____unboxed(lean_object* v_es_1014_){
_start:
{
lean_object* v___x_1015_; lean_object* v___x_1016_; lean_object* v___x_1017_; uint8_t v___f_1018_; lean_object* v___n_1019_; lean_object* v___f_1020_; lean_object* v___f_1021_; lean_object* v___f_1022_; lean_struct_u8_o_o_o v___s_1023_; 
v___x_1015_ = lean_obj_once(&l___private_Lean_ResolveName_0__Lean_initFn___lam__1___closed__4_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2_, &l___private_Lean_ResolveName_0__Lean_initFn___lam__1___closed__4_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__once, _init_l___private_Lean_ResolveName_0__Lean_initFn___lam__1___closed__4_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2_);
v___x_1016_ = l_Lean_mkStateFromImportedEntries___at___00__private_Lean_ResolveName_0__Lean_initFn_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__spec__0(v___x_1015_, v_es_1014_);
v___x_1017_ = l_Lean_SMap_switch___at___00__private_Lean_ResolveName_0__Lean_initFn_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2__spec__1___redArg(v___x_1016_);
v___f_1018_ = lean_ctor_get_uint8(v___x_1017_, sizeof(void*)*2);
v___n_1019_ = lean_ctor_get(v___x_1017_, 0);
v___f_1020_ = lean_ctor_get(v___n_1019_, 0);
lean_inc(v___f_1020_);
v___f_1021_ = lean_ctor_get(v___n_1019_, 1);
lean_inc_ref(v___f_1021_);
v___f_1022_ = lean_ctor_get(v___x_1017_, 1);
lean_inc_ref(v___f_1022_);
lean_dec_ref(v___x_1017_);
v___s_1023_.f0 = v___f_1018_;
v___s_1023_.f1 = v___f_1020_;
v___s_1023_.f2 = v___f_1021_;
v___s_1023_.f3 = v___f_1022_;
return v___s_1023_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_initFn___lam__1_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2_(lean_object* v_es_1024_){
_start:
{
lean_struct_u8_o_o_o v___r_1025_; uint8_t v___f_1026_; lean_object* v___f_1027_; lean_object* v___f_1028_; lean_object* v___f_1029_; lean_object* v___y_1030_; lean_object* v___y_1031_; 
v___r_1025_ = l___private_Lean_ResolveName_0__Lean_initFn___lam__1_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2____unboxed(v_es_1024_);
v___f_1026_ = v___r_1025_.f0;
v___f_1027_ = v___r_1025_.f3;
v___f_1028_ = v___r_1025_.f1;
v___f_1029_ = v___r_1025_.f2;
v___y_1030_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_1030_, 0, v___f_1028_);
lean_ctor_set(v___y_1030_, 1, v___f_1029_);
v___y_1031_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___y_1031_, 0, v___y_1030_);
lean_ctor_set(v___y_1031_, 1, v___f_1027_);
lean_ctor_set_uint8(v___y_1031_, sizeof(void*)*2, v___f_1026_);
return v___y_1031_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_initFn___lam__1_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2____unboxed___boxed(lean_object* v_es_1032_){
_start:
{
lean_struct_u8_o_o_o v_res_1033_; lean_object* v_r_1034_; 
v_res_1033_ = l___private_Lean_ResolveName_0__Lean_initFn___lam__1_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2____unboxed(v_es_1032_);
lean_dec_ref(v_es_1032_);
v_r_1034_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_r_1034_, 0, lean_box(v_res_1033_.f0));
lean_ctor_set(v_r_1034_, 1, v_res_1033_.f1);
lean_ctor_set(v_r_1034_, 2, v_res_1033_.f2);
lean_ctor_set(v_r_1034_, 3, v_res_1033_.f3);
return v_r_1034_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_initFn___lam__1_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2____boxed(lean_object* v_es_1035_){
_start:
{
lean_object* v_res_1036_; 
v_res_1036_ = l___private_Lean_ResolveName_0__Lean_initFn___lam__1_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2_(v_es_1035_);
lean_dec_ref(v_es_1035_);
return v_res_1036_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_initFn_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_1053_; lean_object* v___x_1054_; 
v___x_1053_ = ((lean_object*)(l___private_Lean_ResolveName_0__Lean_initFn___closed__5_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2_));
v___x_1054_ = l_Lean_registerSimplePersistentEnvExtension___redArg(v___x_1053_);
return v___x_1054_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_initFn_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2____boxed(lean_object* v_a_1055_){
_start:
{
lean_object* v_res_1056_; 
v_res_1056_ = l___private_Lean_ResolveName_0__Lean_initFn_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2_();
return v_res_1056_;
}
}
LEAN_EXPORT lean_object* l_Lean_addAlias___lam__0(lean_object* v_addEntryFn_1057_, lean_object* v___x_1058_, lean_object* v_s_1059_){
_start:
{
lean_object* v_importedEntries_1060_; lean_object* v_state_1061_; lean_object* v___x_1063_; uint8_t v_isShared_1064_; uint8_t v_isSharedCheck_1069_; 
v_importedEntries_1060_ = lean_ctor_get(v_s_1059_, 0);
v_state_1061_ = lean_ctor_get(v_s_1059_, 1);
v_isSharedCheck_1069_ = !lean_is_exclusive(v_s_1059_);
if (v_isSharedCheck_1069_ == 0)
{
v___x_1063_ = v_s_1059_;
v_isShared_1064_ = v_isSharedCheck_1069_;
goto v_resetjp_1062_;
}
else
{
lean_inc(v_state_1061_);
lean_inc(v_importedEntries_1060_);
lean_dec(v_s_1059_);
v___x_1063_ = lean_box(0);
v_isShared_1064_ = v_isSharedCheck_1069_;
goto v_resetjp_1062_;
}
v_resetjp_1062_:
{
lean_object* v_state_1065_; lean_object* v___x_1067_; 
v_state_1065_ = lean_apply_2(v_addEntryFn_1057_, v_state_1061_, v___x_1058_);
if (v_isShared_1064_ == 0)
{
lean_ctor_set(v___x_1063_, 1, v_state_1065_);
v___x_1067_ = v___x_1063_;
goto v_reusejp_1066_;
}
else
{
lean_object* v_reuseFailAlloc_1068_; 
v_reuseFailAlloc_1068_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1068_, 0, v_importedEntries_1060_);
lean_ctor_set(v_reuseFailAlloc_1068_, 1, v_state_1065_);
v___x_1067_ = v_reuseFailAlloc_1068_;
goto v_reusejp_1066_;
}
v_reusejp_1066_:
{
return v___x_1067_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_addAlias(lean_object* v_env_1070_, lean_object* v_a_1071_, lean_object* v_e_1072_){
_start:
{
lean_object* v___x_1073_; lean_object* v_toEnvExtension_1074_; lean_object* v_addEntryFn_1075_; lean_object* v_asyncMode_1076_; uint8_t v_logWrites_1077_; lean_object* v___x_1078_; lean_object* v___f_1079_; lean_object* v___x_1080_; uint8_t v___x_1081_; 
v___x_1073_ = l_Lean_aliasExtension;
v_toEnvExtension_1074_ = lean_ctor_get(v___x_1073_, 0);
v_addEntryFn_1075_ = lean_ctor_get(v___x_1073_, 3);
v_asyncMode_1076_ = lean_ctor_get(v_toEnvExtension_1074_, 2);
v_logWrites_1077_ = lean_ctor_get_uint8(v_toEnvExtension_1074_, sizeof(void*)*6);
v___x_1078_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1078_, 0, v_a_1071_);
lean_ctor_set(v___x_1078_, 1, v_e_1072_);
lean_inc(v_addEntryFn_1075_);
v___f_1079_ = lean_alloc_closure((void*)(l_Lean_addAlias___lam__0), 3, 2);
lean_closure_set(v___f_1079_, 0, v_addEntryFn_1075_);
lean_closure_set(v___f_1079_, 1, v___x_1078_);
v___x_1080_ = lean_box(0);
v___x_1081_ = 1;
if (v_logWrites_1077_ == 0)
{
lean_object* v___x_1082_; 
lean_inc_ref(v_toEnvExtension_1074_);
v___x_1082_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_box(0), v_toEnvExtension_1074_, v_env_1070_, v___f_1079_, v_asyncMode_1076_, v___x_1080_, v___x_1081_);
return v___x_1082_;
}
else
{
lean_object* v___x_1083_; lean_object* v___x_1084_; 
lean_inc_ref_n(v_toEnvExtension_1074_, 2);
v___x_1083_ = l___private_Lean_Environment_0__Lean_EnvExtension_panicUnloggedWrite(lean_box(0), v_toEnvExtension_1074_, v_env_1070_);
lean_dec_ref(v_env_1070_);
v___x_1084_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_box(0), v_toEnvExtension_1074_, v___x_1083_, v___f_1079_, v_asyncMode_1076_, v___x_1080_, v___x_1081_);
return v___x_1084_;
}
}
}
static lean_object* _init_l_Lean_getAliasState___closed__0(void){
_start:
{
lean_object* v___x_1085_; 
v___x_1085_ = l_Lean_SMap_instInhabited___redArg();
return v___x_1085_;
}
}
LEAN_EXPORT lean_struct_u8_o_o_o l_Lean_getAliasState___unboxed(lean_object* v_env_1086_){
_start:
{
lean_object* v___x_1087_; lean_object* v_toEnvExtension_1088_; lean_object* v_asyncMode_1089_; lean_object* v___x_1090_; lean_object* v___x_1091_; lean_object* v___x_1092_; uint8_t v___f_1093_; lean_object* v___n_1094_; lean_object* v___f_1095_; lean_object* v___f_1096_; lean_object* v___f_1097_; lean_struct_u8_o_o_o v___s_1098_; 
v___x_1087_ = l_Lean_aliasExtension;
v_toEnvExtension_1088_ = lean_ctor_get(v___x_1087_, 0);
v_asyncMode_1089_ = lean_ctor_get(v_toEnvExtension_1088_, 2);
v___x_1090_ = lean_obj_once(&l_Lean_getAliasState___closed__0, &l_Lean_getAliasState___closed__0_once, _init_l_Lean_getAliasState___closed__0);
v___x_1091_ = lean_box(0);
v___x_1092_ = l_Lean_SimplePersistentEnvExtension_getState___redArg(v___x_1090_, v___x_1087_, v_env_1086_, v_asyncMode_1089_, v___x_1091_);
v___f_1093_ = lean_ctor_get_uint8(v___x_1092_, sizeof(void*)*2);
v___n_1094_ = lean_ctor_get(v___x_1092_, 0);
v___f_1095_ = lean_ctor_get(v___n_1094_, 0);
lean_inc(v___f_1095_);
v___f_1096_ = lean_ctor_get(v___n_1094_, 1);
lean_inc_ref(v___f_1096_);
v___f_1097_ = lean_ctor_get(v___x_1092_, 1);
lean_inc_ref(v___f_1097_);
lean_dec(v___x_1092_);
v___s_1098_.f0 = v___f_1093_;
v___s_1098_.f1 = v___f_1095_;
v___s_1098_.f2 = v___f_1096_;
v___s_1098_.f3 = v___f_1097_;
return v___s_1098_;
}
}
LEAN_EXPORT lean_object* l_Lean_getAliasState(lean_object* v_env_1099_){
_start:
{
lean_struct_u8_o_o_o v___r_1100_; uint8_t v___f_1101_; lean_object* v___f_1102_; lean_object* v___f_1103_; lean_object* v___f_1104_; lean_object* v___y_1105_; lean_object* v___y_1106_; 
v___r_1100_ = l_Lean_getAliasState___unboxed(v_env_1099_);
v___f_1101_ = v___r_1100_.f0;
v___f_1102_ = v___r_1100_.f3;
v___f_1103_ = v___r_1100_.f1;
v___f_1104_ = v___r_1100_.f2;
v___y_1105_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_1105_, 0, v___f_1103_);
lean_ctor_set(v___y_1105_, 1, v___f_1104_);
v___y_1106_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___y_1106_, 0, v___y_1105_);
lean_ctor_set(v___y_1106_, 1, v___f_1102_);
lean_ctor_set_uint8(v___y_1106_, sizeof(void*)*2, v___f_1101_);
return v___y_1106_;
}
}
LEAN_EXPORT lean_object* l_Lean_getAliasState___unboxed___boxed(lean_object* v_env_1107_){
_start:
{
lean_struct_u8_o_o_o v_res_1108_; lean_object* v_r_1109_; 
v_res_1108_ = l_Lean_getAliasState___unboxed(v_env_1107_);
v_r_1109_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_r_1109_, 0, lean_box(v_res_1108_.f0));
lean_ctor_set(v_r_1109_, 1, v_res_1108_.f1);
lean_ctor_set(v_r_1109_, 2, v_res_1108_.f2);
lean_ctor_set(v_r_1109_, 3, v_res_1108_.f3);
return v_r_1109_;
}
}
LEAN_EXPORT lean_object* l_List_filterTR_loop___at___00Lean_getAliases_spec__0(lean_object* v_env_1110_, uint8_t v_skipProtected_1111_, lean_object* v_a_1112_, lean_object* v_a_1113_){
_start:
{
if (lean_obj_tag(v_a_1112_) == 0)
{
lean_object* v___x_1114_; 
lean_dec_ref(v_env_1110_);
v___x_1114_ = l_List_reverse___redArg(v_a_1113_);
return v___x_1114_;
}
else
{
lean_object* v_head_1115_; lean_object* v_tail_1116_; lean_object* v___x_1118_; uint8_t v_isShared_1119_; uint8_t v_isSharedCheck_1127_; 
v_head_1115_ = lean_ctor_get(v_a_1112_, 0);
v_tail_1116_ = lean_ctor_get(v_a_1112_, 1);
v_isSharedCheck_1127_ = !lean_is_exclusive(v_a_1112_);
if (v_isSharedCheck_1127_ == 0)
{
v___x_1118_ = v_a_1112_;
v_isShared_1119_ = v_isSharedCheck_1127_;
goto v_resetjp_1117_;
}
else
{
lean_inc(v_tail_1116_);
lean_inc(v_head_1115_);
lean_dec(v_a_1112_);
v___x_1118_ = lean_box(0);
v_isShared_1119_ = v_isSharedCheck_1127_;
goto v_resetjp_1117_;
}
v_resetjp_1117_:
{
uint8_t v___x_1120_; 
lean_inc(v_head_1115_);
lean_inc_ref(v_env_1110_);
v___x_1120_ = l_Lean_isProtected(v_env_1110_, v_head_1115_);
if (v___x_1120_ == 0)
{
if (v_skipProtected_1111_ == 0)
{
lean_del_object(v___x_1118_);
lean_dec(v_head_1115_);
v_a_1112_ = v_tail_1116_;
goto _start;
}
else
{
lean_object* v___x_1123_; 
if (v_isShared_1119_ == 0)
{
lean_ctor_set(v___x_1118_, 1, v_a_1113_);
v___x_1123_ = v___x_1118_;
goto v_reusejp_1122_;
}
else
{
lean_object* v_reuseFailAlloc_1125_; 
v_reuseFailAlloc_1125_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1125_, 0, v_head_1115_);
lean_ctor_set(v_reuseFailAlloc_1125_, 1, v_a_1113_);
v___x_1123_ = v_reuseFailAlloc_1125_;
goto v_reusejp_1122_;
}
v_reusejp_1122_:
{
v_a_1112_ = v_tail_1116_;
v_a_1113_ = v___x_1123_;
goto _start;
}
}
}
else
{
lean_del_object(v___x_1118_);
lean_dec(v_head_1115_);
v_a_1112_ = v_tail_1116_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_filterTR_loop___at___00Lean_getAliases_spec__0___boxed(lean_object* v_env_1128_, lean_object* v_skipProtected_1129_, lean_object* v_a_1130_, lean_object* v_a_1131_){
_start:
{
uint8_t v_skipProtected_boxed_1132_; lean_object* v_res_1133_; 
v_skipProtected_boxed_1132_ = lean_unbox(v_skipProtected_1129_);
v_res_1133_ = l_List_filterTR_loop___at___00Lean_getAliases_spec__0(v_env_1128_, v_skipProtected_boxed_1132_, v_a_1130_, v_a_1131_);
return v_res_1133_;
}
}
LEAN_EXPORT lean_object* l_Lean_getAliases(lean_object* v_env_1134_, lean_object* v_a_1135_, uint8_t v_skipProtected_1136_){
_start:
{
lean_object* v___x_1137_; lean_object* v_toEnvExtension_1138_; lean_object* v_asyncMode_1139_; lean_object* v___x_1140_; lean_object* v___x_1141_; lean_object* v___x_1142_; lean_object* v___x_1143_; 
v___x_1137_ = l_Lean_aliasExtension;
v_toEnvExtension_1138_ = lean_ctor_get(v___x_1137_, 0);
v_asyncMode_1139_ = lean_ctor_get(v_toEnvExtension_1138_, 2);
v___x_1140_ = lean_obj_once(&l_Lean_getAliasState___closed__0, &l_Lean_getAliasState___closed__0_once, _init_l_Lean_getAliasState___closed__0);
v___x_1141_ = lean_box(0);
lean_inc_ref(v_env_1134_);
v___x_1142_ = l_Lean_SimplePersistentEnvExtension_getState___redArg(v___x_1140_, v___x_1137_, v_env_1134_, v_asyncMode_1139_, v___x_1141_);
v___x_1143_ = l_Lean_SMap_find_x3f___at___00Lean_addAliasEntry_spec__0___redArg(v___x_1142_, v_a_1135_);
lean_dec(v___x_1142_);
if (lean_obj_tag(v___x_1143_) == 0)
{
lean_object* v___x_1144_; 
lean_dec_ref(v_env_1134_);
v___x_1144_ = lean_box(0);
return v___x_1144_;
}
else
{
if (v_skipProtected_1136_ == 0)
{
lean_object* v_val_1145_; 
lean_dec_ref(v_env_1134_);
v_val_1145_ = lean_ctor_get(v___x_1143_, 0);
lean_inc(v_val_1145_);
lean_dec_ref_known(v___x_1143_, 1);
return v_val_1145_;
}
else
{
lean_object* v_val_1146_; lean_object* v___x_1147_; lean_object* v___x_1148_; 
v_val_1146_ = lean_ctor_get(v___x_1143_, 0);
lean_inc(v_val_1146_);
lean_dec_ref_known(v___x_1143_, 1);
v___x_1147_ = lean_box(0);
v___x_1148_ = l_List_filterTR_loop___at___00Lean_getAliases_spec__0(v_env_1134_, v_skipProtected_1136_, v_val_1146_, v___x_1147_);
return v___x_1148_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_getAliases___boxed(lean_object* v_env_1149_, lean_object* v_a_1150_, lean_object* v_skipProtected_1151_){
_start:
{
uint8_t v_skipProtected_boxed_1152_; lean_object* v_res_1153_; 
v_skipProtected_boxed_1152_ = lean_unbox(v_skipProtected_1151_);
v_res_1153_ = l_Lean_getAliases(v_env_1149_, v_a_1150_, v_skipProtected_boxed_1152_);
lean_dec(v_a_1150_);
return v_res_1153_;
}
}
LEAN_EXPORT lean_object* l_Lean_getRevAliases___lam__0(lean_object* v_e_1154_, lean_object* v_as_1155_, lean_object* v_a_1156_, lean_object* v_es_1157_){
_start:
{
uint8_t v___x_1158_; 
v___x_1158_ = l_List_elem___at___00Lean_addAliasEntry_spec__2(v_e_1154_, v_es_1157_);
if (v___x_1158_ == 0)
{
lean_dec(v_a_1156_);
return v_as_1155_;
}
else
{
lean_object* v___x_1159_; 
v___x_1159_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1159_, 0, v_a_1156_);
lean_ctor_set(v___x_1159_, 1, v_as_1155_);
return v___x_1159_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_getRevAliases___lam__0___boxed(lean_object* v_e_1160_, lean_object* v_as_1161_, lean_object* v_a_1162_, lean_object* v_es_1163_){
_start:
{
lean_object* v_res_1164_; 
v_res_1164_ = l_Lean_getRevAliases___lam__0(v_e_1160_, v_as_1161_, v_a_1162_, v_es_1163_);
lean_dec(v_es_1163_);
lean_dec(v_e_1160_);
return v_res_1164_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2_spec__3_spec__6___redArg___usize(lean_object* v_f_1165_, lean_object* v_keys_1166_, lean_object* v_vals_1167_, size_t v_i_1168_, lean_object* v_acc_1169_){
_start:
{
size_t v___x_1170_; uint8_t v___x_1171_; 
v___x_1170_ = lean_array_size(v_keys_1166_);
v___x_1171_ = lean_usize_dec_lt(v_i_1168_, v___x_1170_);
if (v___x_1171_ == 0)
{
lean_dec(v_f_1165_);
return v_acc_1169_;
}
else
{
lean_object* v_k_1172_; lean_object* v_v_1173_; lean_object* v___x_1174_; size_t v___x_1175_; size_t v___x_1176_; 
v_k_1172_ = lean_array_uget_borrowed(v_keys_1166_, v_i_1168_);
v_v_1173_ = lean_array_uget_borrowed(v_vals_1167_, v_i_1168_);
lean_inc(v_f_1165_);
lean_inc(v_v_1173_);
lean_inc(v_k_1172_);
v___x_1174_ = lean_apply_3(v_f_1165_, v_acc_1169_, v_k_1172_, v_v_1173_);
v___x_1175_ = ((size_t)1ULL);
v___x_1176_ = lean_usize_add(v_i_1168_, v___x_1175_);
v_i_1168_ = v___x_1176_;
v_acc_1169_ = v___x_1174_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2_spec__3_spec__6___redArg(lean_object* v_f_1178_, lean_object* v_keys_1179_, lean_object* v_vals_1180_, lean_object* v_i_1181_, lean_object* v_acc_1182_){
_start:
{
uint8_t v___x_1183_; 
v___x_1183_ = lean_is_scalar(v_i_1181_);
if (v___x_1183_ == 0)
{
lean_object* v___x_1184_; uint8_t v___x_1185_; 
v___x_1184_ = lean_array_get_size(v_keys_1179_);
v___x_1185_ = lean_nat_dec_lt(v_i_1181_, v___x_1184_);
if (v___x_1185_ == 0)
{
lean_dec(v_i_1181_);
lean_dec(v_f_1178_);
return v_acc_1182_;
}
else
{
lean_object* v_k_1186_; lean_object* v_v_1187_; lean_object* v___x_1188_; lean_object* v___x_1189_; lean_object* v___x_1190_; 
v_k_1186_ = lean_array_fget_borrowed(v_keys_1179_, v_i_1181_);
v_v_1187_ = lean_array_fget_borrowed(v_vals_1180_, v_i_1181_);
lean_inc(v_f_1178_);
lean_inc(v_v_1187_);
lean_inc(v_k_1186_);
v___x_1188_ = lean_apply_3(v_f_1178_, v_acc_1182_, v_k_1186_, v_v_1187_);
v___x_1189_ = lean_unsigned_to_nat(1u);
v___x_1190_ = lean_nat_add(v_i_1181_, v___x_1189_);
lean_dec(v_i_1181_);
v_i_1181_ = v___x_1190_;
v_acc_1182_ = v___x_1188_;
goto _start;
}
}
else
{
size_t v___x_1192_; lean_object* v___x_1193_; 
v___x_1192_ = lean_usize_of_nat(v_i_1181_);
lean_dec(v_i_1181_);
v___x_1193_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2_spec__3_spec__6___redArg___usize(v_f_1178_, v_keys_1179_, v_vals_1180_, v___x_1192_, v_acc_1182_);
return v___x_1193_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2_spec__3_spec__6___redArg___usize___boxed(lean_object* v_f_1194_, lean_object* v_keys_1195_, lean_object* v_vals_1196_, lean_object* v_i_1197_, lean_object* v_acc_1198_){
_start:
{
size_t v_i_boxed_1199_; lean_object* v_res_1200_; 
v_i_boxed_1199_ = lean_unbox_usize(v_i_1197_);
lean_dec(v_i_1197_);
v_res_1200_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2_spec__3_spec__6___redArg___usize(v_f_1194_, v_keys_1195_, v_vals_1196_, v_i_boxed_1199_, v_acc_1198_);
lean_dec_ref(v_vals_1196_);
lean_dec_ref(v_keys_1195_);
return v_res_1200_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2_spec__3_spec__6___redArg___boxed(lean_object* v_f_1201_, lean_object* v_keys_1202_, lean_object* v_vals_1203_, lean_object* v_i_1204_, lean_object* v_acc_1205_){
_start:
{
lean_object* v_res_1206_; 
v_res_1206_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2_spec__3_spec__6___redArg(v_f_1201_, v_keys_1202_, v_vals_1203_, v_i_1204_, v_acc_1205_);
lean_dec_ref(v_vals_1203_);
lean_dec_ref(v_keys_1202_);
return v_res_1206_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2_spec__3_spec__5___redArg(lean_object* v_f_1207_, lean_object* v_as_1208_, size_t v_i_1209_, size_t v_stop_1210_, lean_object* v_b_1211_){
_start:
{
uint8_t v___x_1212_; 
v___x_1212_ = lean_usize_dec_eq(v_i_1209_, v_stop_1210_);
if (v___x_1212_ == 0)
{
lean_object* v___y_1214_; lean_object* v___x_1218_; 
v___x_1218_ = lean_array_uget_borrowed(v_as_1208_, v_i_1209_);
switch(lean_obj_tag(v___x_1218_))
{
case 0:
{
lean_object* v_key_1219_; lean_object* v_val_1220_; lean_object* v___x_1221_; 
v_key_1219_ = lean_ctor_get(v___x_1218_, 0);
v_val_1220_ = lean_ctor_get(v___x_1218_, 1);
lean_inc(v_f_1207_);
lean_inc(v_val_1220_);
lean_inc(v_key_1219_);
v___x_1221_ = lean_apply_3(v_f_1207_, v_b_1211_, v_key_1219_, v_val_1220_);
v___y_1214_ = v___x_1221_;
goto v___jp_1213_;
}
case 1:
{
lean_object* v_node_1222_; lean_object* v___x_1223_; 
v_node_1222_ = lean_ctor_get(v___x_1218_, 0);
lean_inc(v_f_1207_);
v___x_1223_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2_spec__3___redArg(v_f_1207_, v_node_1222_, v_b_1211_);
v___y_1214_ = v___x_1223_;
goto v___jp_1213_;
}
default: 
{
v___y_1214_ = v_b_1211_;
goto v___jp_1213_;
}
}
v___jp_1213_:
{
size_t v___x_1215_; size_t v___x_1216_; 
v___x_1215_ = ((size_t)1ULL);
v___x_1216_ = lean_usize_add(v_i_1209_, v___x_1215_);
v_i_1209_ = v___x_1216_;
v_b_1211_ = v___y_1214_;
goto _start;
}
}
else
{
lean_dec(v_f_1207_);
return v_b_1211_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2_spec__3___redArg(lean_object* v_f_1224_, lean_object* v_x_1225_, lean_object* v_x_1226_){
_start:
{
if (lean_obj_tag(v_x_1225_) == 0)
{
lean_object* v_es_1227_; lean_object* v___x_1228_; lean_object* v___x_1229_; uint8_t v___x_1230_; 
v_es_1227_ = lean_ctor_get(v_x_1225_, 0);
v___x_1228_ = lean_unsigned_to_nat(0u);
v___x_1229_ = lean_array_get_size(v_es_1227_);
v___x_1230_ = lean_nat_dec_lt(v___x_1228_, v___x_1229_);
if (v___x_1230_ == 0)
{
lean_dec(v_f_1224_);
return v_x_1226_;
}
else
{
size_t v___x_1231_; size_t v___x_1232_; lean_object* v___x_1233_; 
v___x_1231_ = ((size_t)0ULL);
v___x_1232_ = lean_usize_of_nat(v___x_1229_);
v___x_1233_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2_spec__3_spec__5___redArg(v_f_1224_, v_es_1227_, v___x_1231_, v___x_1232_, v_x_1226_);
return v___x_1233_;
}
}
else
{
lean_object* v_ks_1234_; lean_object* v_vs_1235_; lean_object* v___x_1236_; lean_object* v___x_1237_; 
v_ks_1234_ = lean_ctor_get(v_x_1225_, 0);
v_vs_1235_ = lean_ctor_get(v_x_1225_, 1);
v___x_1236_ = lean_unsigned_to_nat(0u);
v___x_1237_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2_spec__3_spec__6___redArg(v_f_1224_, v_ks_1234_, v_vs_1235_, v___x_1236_, v_x_1226_);
return v___x_1237_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2_spec__3___redArg___boxed(lean_object* v_f_1238_, lean_object* v_x_1239_, lean_object* v_x_1240_){
_start:
{
lean_object* v_res_1241_; 
v_res_1241_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2_spec__3___redArg(v_f_1238_, v_x_1239_, v_x_1240_);
lean_dec_ref(v_x_1239_);
return v_res_1241_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2_spec__3_spec__5___redArg___boxed(lean_object* v_f_1242_, lean_object* v_as_1243_, lean_object* v_i_1244_, lean_object* v_stop_1245_, lean_object* v_b_1246_){
_start:
{
size_t v_i_boxed_1247_; size_t v_stop_boxed_1248_; lean_object* v_res_1249_; 
v_i_boxed_1247_ = lean_unbox_usize(v_i_1244_);
lean_dec(v_i_1244_);
v_stop_boxed_1248_ = lean_unbox_usize(v_stop_1245_);
lean_dec(v_stop_1245_);
v_res_1249_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2_spec__3_spec__5___redArg(v_f_1242_, v_as_1243_, v_i_boxed_1247_, v_stop_boxed_1248_, v_b_1246_);
lean_dec_ref(v_as_1243_);
return v_res_1249_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1___redArg___lam__0(lean_object* v_f_1250_, lean_object* v_x1_1251_, lean_object* v_x2_1252_, lean_object* v_x3_1253_){
_start:
{
lean_object* v___x_1254_; 
v___x_1254_ = lean_apply_3(v_f_1250_, v_x1_1251_, v_x2_1252_, v_x3_1253_);
return v___x_1254_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1___redArg(lean_object* v_map_1255_, lean_object* v_f_1256_, lean_object* v_init_1257_){
_start:
{
lean_object* v___f_1258_; lean_object* v___x_1259_; 
v___f_1258_ = lean_alloc_closure((void*)(l_Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1___redArg___lam__0), 4, 1);
lean_closure_set(v___f_1258_, 0, v_f_1256_);
v___x_1259_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2_spec__3___redArg(v___f_1258_, v_map_1255_, v_init_1257_);
return v___x_1259_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1___redArg___boxed(lean_object* v_map_1260_, lean_object* v_f_1261_, lean_object* v_init_1262_){
_start:
{
lean_object* v_res_1263_; 
v_res_1263_ = l_Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1___redArg(v_map_1260_, v_f_1261_, v_init_1262_);
lean_dec_ref(v_map_1260_);
return v_res_1263_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__0___redArg(lean_object* v_f_1264_, lean_object* v_x_1265_, lean_object* v_x_1266_){
_start:
{
if (lean_obj_tag(v_x_1266_) == 0)
{
lean_dec(v_f_1264_);
return v_x_1265_;
}
else
{
lean_object* v_key_1267_; lean_object* v_value_1268_; lean_object* v_tail_1269_; lean_object* v___x_1270_; 
v_key_1267_ = lean_ctor_get(v_x_1266_, 0);
lean_inc(v_key_1267_);
v_value_1268_ = lean_ctor_get(v_x_1266_, 1);
lean_inc(v_value_1268_);
v_tail_1269_ = lean_ctor_get(v_x_1266_, 2);
lean_inc(v_tail_1269_);
lean_dec_ref_known(v_x_1266_, 3);
lean_inc(v_f_1264_);
v___x_1270_ = lean_apply_3(v_f_1264_, v_x_1265_, v_key_1267_, v_value_1268_);
v_x_1265_ = v___x_1270_;
v_x_1266_ = v_tail_1269_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__2___redArg(lean_object* v_f_1272_, lean_object* v_as_1273_, size_t v_i_1274_, size_t v_stop_1275_, lean_object* v_b_1276_){
_start:
{
uint8_t v___x_1277_; 
v___x_1277_ = lean_usize_dec_eq(v_i_1274_, v_stop_1275_);
if (v___x_1277_ == 0)
{
lean_object* v___x_1278_; lean_object* v___x_1279_; size_t v___x_1280_; size_t v___x_1281_; 
v___x_1278_ = lean_array_uget_borrowed(v_as_1273_, v_i_1274_);
lean_inc(v___x_1278_);
lean_inc(v_f_1272_);
v___x_1279_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__0___redArg(v_f_1272_, v_b_1276_, v___x_1278_);
v___x_1280_ = ((size_t)1ULL);
v___x_1281_ = lean_usize_add(v_i_1274_, v___x_1280_);
v_i_1274_ = v___x_1281_;
v_b_1276_ = v___x_1279_;
goto _start;
}
else
{
lean_dec(v_f_1272_);
return v_b_1276_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__2___redArg___boxed(lean_object* v_f_1283_, lean_object* v_as_1284_, lean_object* v_i_1285_, lean_object* v_stop_1286_, lean_object* v_b_1287_){
_start:
{
size_t v_i_boxed_1288_; size_t v_stop_boxed_1289_; lean_object* v_res_1290_; 
v_i_boxed_1288_ = lean_unbox_usize(v_i_1285_);
lean_dec(v_i_1285_);
v_stop_boxed_1289_ = lean_unbox_usize(v_stop_1286_);
lean_dec(v_stop_1286_);
v_res_1290_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__2___redArg(v_f_1283_, v_as_1284_, v_i_boxed_1288_, v_stop_boxed_1289_, v_b_1287_);
lean_dec_ref(v_as_1284_);
return v_res_1290_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_fold___at___00Lean_getRevAliases_spec__0___redArg(lean_object* v_f_1291_, lean_object* v_init_1292_, lean_object* v_m_1293_){
_start:
{
lean_object* v_map_u2081_1294_; lean_object* v_map_u2082_1295_; lean_object* v_buckets_1296_; lean_object* v___x_1297_; lean_object* v___x_1298_; uint8_t v___x_1299_; 
v_map_u2081_1294_ = lean_ctor_get(v_m_1293_, 0);
v_map_u2082_1295_ = lean_ctor_get(v_m_1293_, 1);
v_buckets_1296_ = lean_ctor_get(v_map_u2081_1294_, 1);
v___x_1297_ = lean_unsigned_to_nat(0u);
v___x_1298_ = lean_array_get_size(v_buckets_1296_);
v___x_1299_ = lean_nat_dec_lt(v___x_1297_, v___x_1298_);
if (v___x_1299_ == 0)
{
lean_object* v___x_1300_; 
v___x_1300_ = l_Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1___redArg(v_map_u2082_1295_, v_f_1291_, v_init_1292_);
return v___x_1300_;
}
else
{
size_t v___x_1301_; size_t v___x_1302_; lean_object* v___x_1303_; lean_object* v___x_1304_; 
v___x_1301_ = ((size_t)0ULL);
v___x_1302_ = lean_usize_of_nat(v___x_1298_);
lean_inc(v_f_1291_);
v___x_1303_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__2___redArg(v_f_1291_, v_buckets_1296_, v___x_1301_, v___x_1302_, v_init_1292_);
v___x_1304_ = l_Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1___redArg(v_map_u2082_1295_, v_f_1291_, v___x_1303_);
return v___x_1304_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_fold___at___00Lean_getRevAliases_spec__0___redArg___boxed(lean_object* v_f_1305_, lean_object* v_init_1306_, lean_object* v_m_1307_){
_start:
{
lean_object* v_res_1308_; 
v_res_1308_ = l_Lean_SMap_fold___at___00Lean_getRevAliases_spec__0___redArg(v_f_1305_, v_init_1306_, v_m_1307_);
lean_dec_ref(v_m_1307_);
return v_res_1308_;
}
}
LEAN_EXPORT lean_object* l_Lean_getRevAliases(lean_object* v_env_1309_, lean_object* v_e_1310_){
_start:
{
lean_object* v___x_1311_; lean_object* v_toEnvExtension_1312_; lean_object* v_asyncMode_1313_; lean_object* v___f_1314_; lean_object* v___x_1315_; lean_object* v___x_1316_; lean_object* v___x_1317_; lean_object* v___x_1318_; lean_object* v___x_1319_; 
v___x_1311_ = l_Lean_aliasExtension;
v_toEnvExtension_1312_ = lean_ctor_get(v___x_1311_, 0);
v_asyncMode_1313_ = lean_ctor_get(v_toEnvExtension_1312_, 2);
v___f_1314_ = lean_alloc_closure((void*)(l_Lean_getRevAliases___lam__0___boxed), 4, 1);
lean_closure_set(v___f_1314_, 0, v_e_1310_);
v___x_1315_ = lean_obj_once(&l_Lean_getAliasState___closed__0, &l_Lean_getAliasState___closed__0_once, _init_l_Lean_getAliasState___closed__0);
v___x_1316_ = lean_box(0);
v___x_1317_ = lean_box(0);
v___x_1318_ = l_Lean_SimplePersistentEnvExtension_getState___redArg(v___x_1315_, v___x_1311_, v_env_1309_, v_asyncMode_1313_, v___x_1317_);
v___x_1319_ = l_Lean_SMap_fold___at___00Lean_getRevAliases_spec__0___redArg(v___f_1314_, v___x_1316_, v___x_1318_);
lean_dec(v___x_1318_);
return v___x_1319_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_fold___at___00Lean_getRevAliases_spec__0(lean_object* v_00_u03b2_1320_, lean_object* v_00_u03c3_1321_, lean_object* v_f_1322_, lean_object* v_init_1323_, lean_object* v_m_1324_){
_start:
{
lean_object* v___x_1325_; 
v___x_1325_ = l_Lean_SMap_fold___at___00Lean_getRevAliases_spec__0___redArg(v_f_1322_, v_init_1323_, v_m_1324_);
return v___x_1325_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_fold___at___00Lean_getRevAliases_spec__0___boxed(lean_object* v_00_u03b2_1326_, lean_object* v_00_u03c3_1327_, lean_object* v_f_1328_, lean_object* v_init_1329_, lean_object* v_m_1330_){
_start:
{
lean_object* v_res_1331_; 
v_res_1331_ = l_Lean_SMap_fold___at___00Lean_getRevAliases_spec__0(v_00_u03b2_1326_, v_00_u03c3_1327_, v_f_1328_, v_init_1329_, v_m_1330_);
lean_dec_ref(v_m_1330_);
return v_res_1331_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__0(lean_object* v_00_u03b2_1332_, lean_object* v_00_u03c3_1333_, lean_object* v_f_1334_, lean_object* v_x_1335_, lean_object* v_x_1336_){
_start:
{
lean_object* v___x_1337_; 
v___x_1337_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__0___redArg(v_f_1334_, v_x_1335_, v_x_1336_);
return v___x_1337_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1(lean_object* v_00_u03c3_1338_, lean_object* v_00_u03b2_1339_, lean_object* v_map_1340_, lean_object* v_f_1341_, lean_object* v_init_1342_){
_start:
{
lean_object* v___x_1343_; 
v___x_1343_ = l_Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1___redArg(v_map_1340_, v_f_1341_, v_init_1342_);
return v___x_1343_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1___boxed(lean_object* v_00_u03c3_1344_, lean_object* v_00_u03b2_1345_, lean_object* v_map_1346_, lean_object* v_f_1347_, lean_object* v_init_1348_){
_start:
{
lean_object* v_res_1349_; 
v_res_1349_ = l_Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1(v_00_u03c3_1344_, v_00_u03b2_1345_, v_map_1346_, v_f_1347_, v_init_1348_);
lean_dec_ref(v_map_1346_);
return v_res_1349_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__2(lean_object* v_00_u03b2_1350_, lean_object* v_00_u03c3_1351_, lean_object* v_f_1352_, lean_object* v_as_1353_, size_t v_i_1354_, size_t v_stop_1355_, lean_object* v_b_1356_){
_start:
{
lean_object* v___x_1357_; 
v___x_1357_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__2___redArg(v_f_1352_, v_as_1353_, v_i_1354_, v_stop_1355_, v_b_1356_);
return v___x_1357_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__2___boxed(lean_object* v_00_u03b2_1358_, lean_object* v_00_u03c3_1359_, lean_object* v_f_1360_, lean_object* v_as_1361_, lean_object* v_i_1362_, lean_object* v_stop_1363_, lean_object* v_b_1364_){
_start:
{
size_t v_i_boxed_1365_; size_t v_stop_boxed_1366_; lean_object* v_res_1367_; 
v_i_boxed_1365_ = lean_unbox_usize(v_i_1362_);
lean_dec(v_i_1362_);
v_stop_boxed_1366_ = lean_unbox_usize(v_stop_1363_);
lean_dec(v_stop_1363_);
v_res_1367_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__2(v_00_u03b2_1358_, v_00_u03c3_1359_, v_f_1360_, v_as_1361_, v_i_boxed_1365_, v_stop_boxed_1366_, v_b_1364_);
lean_dec_ref(v_as_1361_);
return v_res_1367_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2___redArg(lean_object* v_map_1368_, lean_object* v_f_1369_, lean_object* v_init_1370_){
_start:
{
lean_object* v___x_1371_; 
v___x_1371_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2_spec__3___redArg(v_f_1369_, v_map_1368_, v_init_1370_);
return v___x_1371_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2___redArg___boxed(lean_object* v_map_1372_, lean_object* v_f_1373_, lean_object* v_init_1374_){
_start:
{
lean_object* v_res_1375_; 
v_res_1375_ = l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2___redArg(v_map_1372_, v_f_1373_, v_init_1374_);
lean_dec_ref(v_map_1372_);
return v_res_1375_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2(lean_object* v_00_u03c3_1376_, lean_object* v_00_u03b2_1377_, lean_object* v_map_1378_, lean_object* v_f_1379_, lean_object* v_init_1380_){
_start:
{
lean_object* v___x_1381_; 
v___x_1381_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2_spec__3___redArg(v_f_1379_, v_map_1378_, v_init_1380_);
return v___x_1381_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2___boxed(lean_object* v_00_u03c3_1382_, lean_object* v_00_u03b2_1383_, lean_object* v_map_1384_, lean_object* v_f_1385_, lean_object* v_init_1386_){
_start:
{
lean_object* v_res_1387_; 
v_res_1387_ = l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2(v_00_u03c3_1382_, v_00_u03b2_1383_, v_map_1384_, v_f_1385_, v_init_1386_);
lean_dec_ref(v_map_1384_);
return v_res_1387_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2_spec__3(lean_object* v_00_u03c3_1388_, lean_object* v_00_u03b1_1389_, lean_object* v_00_u03b2_1390_, lean_object* v_f_1391_, lean_object* v_x_1392_, lean_object* v_x_1393_){
_start:
{
lean_object* v___x_1394_; 
v___x_1394_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2_spec__3___redArg(v_f_1391_, v_x_1392_, v_x_1393_);
return v___x_1394_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2_spec__3___boxed(lean_object* v_00_u03c3_1395_, lean_object* v_00_u03b1_1396_, lean_object* v_00_u03b2_1397_, lean_object* v_f_1398_, lean_object* v_x_1399_, lean_object* v_x_1400_){
_start:
{
lean_object* v_res_1401_; 
v_res_1401_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2_spec__3(v_00_u03c3_1395_, v_00_u03b1_1396_, v_00_u03b2_1397_, v_f_1398_, v_x_1399_, v_x_1400_);
lean_dec_ref(v_x_1399_);
return v_res_1401_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2_spec__3_spec__5(lean_object* v_00_u03b1_1402_, lean_object* v_00_u03b2_1403_, lean_object* v_00_u03c3_1404_, lean_object* v_f_1405_, lean_object* v_as_1406_, size_t v_i_1407_, size_t v_stop_1408_, lean_object* v_b_1409_){
_start:
{
lean_object* v___x_1410_; 
v___x_1410_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2_spec__3_spec__5___redArg(v_f_1405_, v_as_1406_, v_i_1407_, v_stop_1408_, v_b_1409_);
return v___x_1410_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2_spec__3_spec__5___boxed(lean_object* v_00_u03b1_1411_, lean_object* v_00_u03b2_1412_, lean_object* v_00_u03c3_1413_, lean_object* v_f_1414_, lean_object* v_as_1415_, lean_object* v_i_1416_, lean_object* v_stop_1417_, lean_object* v_b_1418_){
_start:
{
size_t v_i_boxed_1419_; size_t v_stop_boxed_1420_; lean_object* v_res_1421_; 
v_i_boxed_1419_ = lean_unbox_usize(v_i_1416_);
lean_dec(v_i_1416_);
v_stop_boxed_1420_ = lean_unbox_usize(v_stop_1417_);
lean_dec(v_stop_1417_);
v_res_1421_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2_spec__3_spec__5(v_00_u03b1_1411_, v_00_u03b2_1412_, v_00_u03c3_1413_, v_f_1414_, v_as_1415_, v_i_boxed_1419_, v_stop_boxed_1420_, v_b_1418_);
lean_dec_ref(v_as_1415_);
return v_res_1421_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2_spec__3_spec__6(lean_object* v_00_u03c3_1422_, lean_object* v_00_u03b1_1423_, lean_object* v_00_u03b2_1424_, lean_object* v_f_1425_, lean_object* v_keys_1426_, lean_object* v_vals_1427_, lean_object* v_heq_1428_, lean_object* v_i_1429_, lean_object* v_acc_1430_){
_start:
{
lean_object* v___x_1431_; 
v___x_1431_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2_spec__3_spec__6___redArg(v_f_1425_, v_keys_1426_, v_vals_1427_, v_i_1429_, v_acc_1430_);
return v___x_1431_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2_spec__3_spec__6___boxed(lean_object* v_00_u03c3_1432_, lean_object* v_00_u03b1_1433_, lean_object* v_00_u03b2_1434_, lean_object* v_f_1435_, lean_object* v_keys_1436_, lean_object* v_vals_1437_, lean_object* v_heq_1438_, lean_object* v_i_1439_, lean_object* v_acc_1440_){
_start:
{
lean_object* v_res_1441_; 
v_res_1441_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_getRevAliases_spec__0_spec__1_spec__2_spec__3_spec__6(v_00_u03c3_1432_, v_00_u03b1_1433_, v_00_u03b2_1434_, v_f_1435_, v_keys_1436_, v_vals_1437_, v_heq_1438_, v_i_1439_, v_acc_1440_);
lean_dec_ref(v_vals_1437_);
lean_dec_ref(v_keys_1436_);
return v_res_1441_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_ResolveName_0__Lean_ResolveName_containsDeclOrReserved(lean_object* v_env_1442_, uint8_t v_mayBeReserved_1443_, lean_object* v_declName_1444_){
_start:
{
uint8_t v___x_1445_; 
v___x_1445_ = l_Lean_Environment_containsOnBranch(v_env_1442_, v_declName_1444_);
if (v___x_1445_ == 0)
{
if (v_mayBeReserved_1443_ == 0)
{
goto v___jp_1446_;
}
else
{
uint8_t v___x_1449_; 
lean_inc(v_declName_1444_);
lean_inc_ref(v_env_1442_);
v___x_1449_ = lean_is_reserved_name(v_env_1442_, v_declName_1444_);
if (v___x_1449_ == 0)
{
goto v___jp_1446_;
}
else
{
lean_dec(v_declName_1444_);
lean_dec_ref(v_env_1442_);
return v___x_1449_;
}
}
v___jp_1446_:
{
uint8_t v___x_1447_; uint8_t v___x_1448_; 
v___x_1447_ = 1;
v___x_1448_ = l_Lean_Environment_contains(v_env_1442_, v_declName_1444_, v___x_1447_);
return v___x_1448_;
}
}
else
{
lean_dec(v_declName_1444_);
lean_dec_ref(v_env_1442_);
return v___x_1445_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_ResolveName_containsDeclOrReserved___boxed(lean_object* v_env_1450_, lean_object* v_mayBeReserved_1451_, lean_object* v_declName_1452_){
_start:
{
uint8_t v_mayBeReserved_boxed_1453_; uint8_t v_res_1454_; lean_object* v_r_1455_; 
v_mayBeReserved_boxed_1453_ = lean_unbox(v_mayBeReserved_1451_);
v_res_1454_ = l___private_Lean_ResolveName_0__Lean_ResolveName_containsDeclOrReserved(v_env_1450_, v_mayBeReserved_boxed_1453_, v_declName_1452_);
v_r_1455_ = lean_box(v_res_1454_);
return v_r_1455_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_register___at___00__private_Lean_ResolveName_0__Lean_ResolveName_initFn_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4__spec__0(lean_object* v_name_1456_, lean_object* v_decl_1457_, lean_object* v_ref_1458_){
_start:
{
lean_object* v_defValue_1460_; lean_object* v_descr_1461_; lean_object* v_deprecation_x3f_1462_; lean_object* v___x_1463_; uint8_t v___x_1464_; lean_object* v___x_1465_; lean_object* v___x_1466_; 
v_defValue_1460_ = lean_ctor_get(v_decl_1457_, 0);
v_descr_1461_ = lean_ctor_get(v_decl_1457_, 1);
v_deprecation_x3f_1462_ = lean_ctor_get(v_decl_1457_, 2);
v___x_1463_ = lean_alloc_ctor(1, 0, 1);
v___x_1464_ = lean_unbox(v_defValue_1460_);
lean_ctor_set_uint8(v___x_1463_, 0, v___x_1464_);
lean_inc(v_deprecation_x3f_1462_);
lean_inc_ref(v_descr_1461_);
lean_inc_n(v_name_1456_, 2);
v___x_1465_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_1465_, 0, v_name_1456_);
lean_ctor_set(v___x_1465_, 1, v_ref_1458_);
lean_ctor_set(v___x_1465_, 2, v___x_1463_);
lean_ctor_set(v___x_1465_, 3, v_descr_1461_);
lean_ctor_set(v___x_1465_, 4, v_deprecation_x3f_1462_);
v___x_1466_ = lean_register_option(v_name_1456_, v___x_1465_);
if (lean_obj_tag(v___x_1466_) == 0)
{
lean_object* v___x_1468_; uint8_t v_isShared_1469_; uint8_t v_isSharedCheck_1474_; 
v_isSharedCheck_1474_ = !lean_is_exclusive(v___x_1466_);
if (v_isSharedCheck_1474_ == 0)
{
lean_object* v_unused_1475_; 
v_unused_1475_ = lean_ctor_get(v___x_1466_, 0);
lean_dec(v_unused_1475_);
v___x_1468_ = v___x_1466_;
v_isShared_1469_ = v_isSharedCheck_1474_;
goto v_resetjp_1467_;
}
else
{
lean_dec(v___x_1466_);
v___x_1468_ = lean_box(0);
v_isShared_1469_ = v_isSharedCheck_1474_;
goto v_resetjp_1467_;
}
v_resetjp_1467_:
{
lean_object* v___x_1470_; lean_object* v___x_1472_; 
lean_inc(v_defValue_1460_);
v___x_1470_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1470_, 0, v_name_1456_);
lean_ctor_set(v___x_1470_, 1, v_defValue_1460_);
if (v_isShared_1469_ == 0)
{
lean_ctor_set(v___x_1468_, 0, v___x_1470_);
v___x_1472_ = v___x_1468_;
goto v_reusejp_1471_;
}
else
{
lean_object* v_reuseFailAlloc_1473_; 
v_reuseFailAlloc_1473_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1473_, 0, v___x_1470_);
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
lean_object* v_a_1476_; lean_object* v___x_1478_; uint8_t v_isShared_1479_; uint8_t v_isSharedCheck_1483_; 
lean_dec(v_name_1456_);
v_a_1476_ = lean_ctor_get(v___x_1466_, 0);
v_isSharedCheck_1483_ = !lean_is_exclusive(v___x_1466_);
if (v_isSharedCheck_1483_ == 0)
{
v___x_1478_ = v___x_1466_;
v_isShared_1479_ = v_isSharedCheck_1483_;
goto v_resetjp_1477_;
}
else
{
lean_inc(v_a_1476_);
lean_dec(v___x_1466_);
v___x_1478_ = lean_box(0);
v_isShared_1479_ = v_isSharedCheck_1483_;
goto v_resetjp_1477_;
}
v_resetjp_1477_:
{
lean_object* v___x_1481_; 
if (v_isShared_1479_ == 0)
{
v___x_1481_ = v___x_1478_;
goto v_reusejp_1480_;
}
else
{
lean_object* v_reuseFailAlloc_1482_; 
v_reuseFailAlloc_1482_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1482_, 0, v_a_1476_);
v___x_1481_ = v_reuseFailAlloc_1482_;
goto v_reusejp_1480_;
}
v_reusejp_1480_:
{
return v___x_1481_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_register___at___00__private_Lean_ResolveName_0__Lean_ResolveName_initFn_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4__spec__0___boxed(lean_object* v_name_1484_, lean_object* v_decl_1485_, lean_object* v_ref_1486_, lean_object* v_a_1487_){
_start:
{
lean_object* v_res_1488_; 
v_res_1488_ = l_Lean_Option_register___at___00__private_Lean_ResolveName_0__Lean_ResolveName_initFn_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4__spec__0(v_name_1484_, v_decl_1485_, v_ref_1486_);
lean_dec_ref(v_decl_1485_);
return v_res_1488_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_ResolveName_initFn_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4_(){
_start:
{
lean_object* v___x_1506_; lean_object* v___x_1507_; lean_object* v___x_1508_; lean_object* v___x_1509_; 
v___x_1506_ = ((lean_object*)(l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__2_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4_));
v___x_1507_ = ((lean_object*)(l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__4_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4_));
v___x_1508_ = ((lean_object*)(l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__5_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4_));
v___x_1509_ = l_Lean_Option_register___at___00__private_Lean_ResolveName_0__Lean_ResolveName_initFn_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4__spec__0(v___x_1506_, v___x_1507_, v___x_1508_);
return v___x_1509_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_ResolveName_initFn_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4____boxed(lean_object* v_a_1510_){
_start:
{
lean_object* v_res_1511_; 
v_res_1511_ = l___private_Lean_ResolveName_0__Lean_ResolveName_initFn_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4_();
return v_res_1511_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_ResolveName_initFn_00___x40_Lean_ResolveName_2661638853____hygCtx___hyg_4_(){
_start:
{
lean_object* v___x_1530_; lean_object* v___x_1531_; lean_object* v___x_1532_; lean_object* v___x_1533_; 
v___x_1530_ = ((lean_object*)(l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__1_00___x40_Lean_ResolveName_2661638853____hygCtx___hyg_4_));
v___x_1531_ = ((lean_object*)(l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__3_00___x40_Lean_ResolveName_2661638853____hygCtx___hyg_4_));
v___x_1532_ = ((lean_object*)(l___private_Lean_ResolveName_0__Lean_ResolveName_initFn___closed__4_00___x40_Lean_ResolveName_2661638853____hygCtx___hyg_4_));
v___x_1533_ = l_Lean_Option_register___at___00__private_Lean_ResolveName_0__Lean_ResolveName_initFn_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4__spec__0(v___x_1530_, v___x_1531_, v___x_1532_);
return v___x_1533_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_ResolveName_initFn_00___x40_Lean_ResolveName_2661638853____hygCtx___hyg_4____boxed(lean_object* v_a_1534_){
_start:
{
lean_object* v_res_1535_; 
v_res_1535_ = l___private_Lean_ResolveName_0__Lean_ResolveName_initFn_00___x40_Lean_ResolveName_2661638853____hygCtx___hyg_4_();
return v_res_1535_;
}
}
LEAN_EXPORT uint8_t l_Lean_Option_get___at___00__private_Lean_ResolveName_0__Lean_ResolveName_resolvePrivateName_spec__1(lean_object* v_opts_1536_, lean_object* v_opt_1537_){
_start:
{
lean_object* v_name_1538_; lean_object* v_defValue_1539_; lean_object* v_map_1540_; lean_object* v___x_1541_; 
v_name_1538_ = lean_ctor_get(v_opt_1537_, 0);
v_defValue_1539_ = lean_ctor_get(v_opt_1537_, 1);
v_map_1540_ = lean_ctor_get(v_opts_1536_, 0);
v___x_1541_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_1540_, v_name_1538_);
if (lean_obj_tag(v___x_1541_) == 0)
{
uint8_t v___x_1542_; 
v___x_1542_ = lean_unbox(v_defValue_1539_);
return v___x_1542_;
}
else
{
lean_object* v_val_1543_; 
v_val_1543_ = lean_ctor_get(v___x_1541_, 0);
lean_inc(v_val_1543_);
lean_dec_ref_known(v___x_1541_, 1);
if (lean_obj_tag(v_val_1543_) == 1)
{
uint8_t v_v_1544_; 
v_v_1544_ = lean_ctor_get_uint8(v_val_1543_, 0);
lean_dec_ref_known(v_val_1543_, 0);
return v_v_1544_;
}
else
{
uint8_t v___x_1545_; 
lean_dec(v_val_1543_);
v___x_1545_ = lean_unbox(v_defValue_1539_);
return v___x_1545_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00__private_Lean_ResolveName_0__Lean_ResolveName_resolvePrivateName_spec__1___boxed(lean_object* v_opts_1546_, lean_object* v_opt_1547_){
_start:
{
uint8_t v_res_1548_; lean_object* v_r_1549_; 
v_res_1548_ = l_Lean_Option_get___at___00__private_Lean_ResolveName_0__Lean_ResolveName_resolvePrivateName_spec__1(v_opts_1546_, v_opt_1547_);
lean_dec_ref(v_opt_1547_);
lean_dec_ref(v_opts_1546_);
v_r_1549_ = lean_box(v_res_1548_);
return v_r_1549_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ResolveName_0__Lean_ResolveName_resolvePrivateName_spec__0(lean_object* v_declName_1553_, lean_object* v_env_1554_, uint8_t v_mayBeReserved_1555_, lean_object* v_as_1556_, size_t v_sz_1557_, size_t v_i_1558_, lean_object* v_b_1559_){
_start:
{
uint8_t v___x_1560_; 
v___x_1560_ = lean_usize_dec_lt(v_i_1558_, v_sz_1557_);
if (v___x_1560_ == 0)
{
lean_dec_ref(v_env_1554_);
lean_dec(v_declName_1553_);
lean_inc_ref(v_b_1559_);
return v_b_1559_;
}
else
{
lean_object* v_a_1561_; lean_object* v_toImport_1562_; lean_object* v_module_1563_; lean_object* v___x_1564_; lean_object* v___x_1565_; uint8_t v___x_1566_; 
v_a_1561_ = lean_array_uget_borrowed(v_as_1556_, v_i_1558_);
v_toImport_1562_ = lean_ctor_get(v_a_1561_, 0);
v_module_1563_ = lean_ctor_get(v_toImport_1562_, 0);
v___x_1564_ = lean_box(0);
lean_inc(v_declName_1553_);
lean_inc(v_module_1563_);
v___x_1565_ = l_Lean_mkPrivateNameCore(v_module_1563_, v_declName_1553_);
lean_inc(v___x_1565_);
lean_inc_ref(v_env_1554_);
v___x_1566_ = l___private_Lean_ResolveName_0__Lean_ResolveName_containsDeclOrReserved(v_env_1554_, v_mayBeReserved_1555_, v___x_1565_);
if (v___x_1566_ == 0)
{
lean_object* v___x_1567_; size_t v___x_1568_; size_t v___x_1569_; 
lean_dec(v___x_1565_);
v___x_1567_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ResolveName_0__Lean_ResolveName_resolvePrivateName_spec__0___closed__0));
v___x_1568_ = ((size_t)1ULL);
v___x_1569_ = lean_usize_add(v_i_1558_, v___x_1568_);
v_i_1558_ = v___x_1569_;
v_b_1559_ = v___x_1567_;
goto _start;
}
else
{
lean_object* v___x_1571_; lean_object* v___x_1572_; lean_object* v___x_1573_; 
lean_dec_ref(v_env_1554_);
lean_dec(v_declName_1553_);
v___x_1571_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1571_, 0, v___x_1565_);
v___x_1572_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1572_, 0, v___x_1571_);
v___x_1573_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1573_, 0, v___x_1572_);
lean_ctor_set(v___x_1573_, 1, v___x_1564_);
return v___x_1573_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ResolveName_0__Lean_ResolveName_resolvePrivateName_spec__0___boxed(lean_object* v_declName_1574_, lean_object* v_env_1575_, lean_object* v_mayBeReserved_1576_, lean_object* v_as_1577_, lean_object* v_sz_1578_, lean_object* v_i_1579_, lean_object* v_b_1580_){
_start:
{
uint8_t v_mayBeReserved_boxed_1581_; size_t v_sz_boxed_1582_; size_t v_i_boxed_1583_; lean_object* v_res_1584_; 
v_mayBeReserved_boxed_1581_ = lean_unbox(v_mayBeReserved_1576_);
v_sz_boxed_1582_ = lean_unbox_usize(v_sz_1578_);
lean_dec(v_sz_1578_);
v_i_boxed_1583_ = lean_unbox_usize(v_i_1579_);
lean_dec(v_i_1579_);
v_res_1584_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ResolveName_0__Lean_ResolveName_resolvePrivateName_spec__0(v_declName_1574_, v_env_1575_, v_mayBeReserved_boxed_1581_, v_as_1577_, v_sz_boxed_1582_, v_i_boxed_1583_, v_b_1580_);
lean_dec_ref(v_b_1580_);
lean_dec_ref(v_as_1577_);
return v_res_1584_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_ResolveName_resolvePrivateName(lean_object* v_env_1585_, lean_object* v_opts_1586_, uint8_t v_mayBeReserved_1587_, lean_object* v_declName_1588_){
_start:
{
uint8_t v_isExporting_1589_; 
v_isExporting_1589_ = lean_ctor_get_uint8(v_env_1585_, sizeof(void*)*13);
if (v_isExporting_1589_ == 0)
{
goto v___jp_1590_;
}
else
{
lean_object* v___x_1605_; uint8_t v___x_1606_; 
v___x_1605_ = l_Lean_ResolveName_backward_privateInPublic;
v___x_1606_ = l_Lean_Option_get___at___00__private_Lean_ResolveName_0__Lean_ResolveName_resolvePrivateName_spec__1(v_opts_1586_, v___x_1605_);
if (v___x_1606_ == 0)
{
lean_object* v___x_1607_; 
lean_dec(v_declName_1588_);
lean_dec_ref(v_env_1585_);
v___x_1607_ = lean_box(0);
return v___x_1607_;
}
else
{
goto v___jp_1590_;
}
}
v___jp_1590_:
{
lean_object* v___x_1591_; uint8_t v___x_1592_; 
lean_inc(v_declName_1588_);
v___x_1591_ = l_Lean_mkPrivateName(v_env_1585_, v_declName_1588_);
lean_inc(v___x_1591_);
lean_inc_ref(v_env_1585_);
v___x_1592_ = l___private_Lean_ResolveName_0__Lean_ResolveName_containsDeclOrReserved(v_env_1585_, v_mayBeReserved_1587_, v___x_1591_);
if (v___x_1592_ == 0)
{
lean_object* v___x_1593_; uint8_t v_isModule_1594_; 
lean_dec(v___x_1591_);
v___x_1593_ = l_Lean_Environment_header(v_env_1585_);
v_isModule_1594_ = lean_ctor_get_uint8(v___x_1593_, sizeof(void*)*8 + 4);
if (v_isModule_1594_ == 0)
{
lean_object* v___x_1595_; 
lean_dec_ref(v___x_1593_);
lean_dec(v_declName_1588_);
lean_dec_ref(v_env_1585_);
v___x_1595_ = lean_box(0);
return v___x_1595_;
}
else
{
lean_object* v_importAllModules_1596_; lean_object* v___x_1597_; lean_object* v___x_1598_; size_t v_sz_1599_; size_t v___x_1600_; lean_object* v___x_1601_; lean_object* v_fst_1602_; 
v_importAllModules_1596_ = lean_ctor_get(v___x_1593_, 6);
lean_inc_ref(v_importAllModules_1596_);
lean_dec_ref(v___x_1593_);
v___x_1597_ = lean_box(0);
v___x_1598_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ResolveName_0__Lean_ResolveName_resolvePrivateName_spec__0___closed__0));
v_sz_1599_ = lean_array_size(v_importAllModules_1596_);
v___x_1600_ = ((size_t)0ULL);
v___x_1601_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ResolveName_0__Lean_ResolveName_resolvePrivateName_spec__0(v_declName_1588_, v_env_1585_, v_mayBeReserved_1587_, v_importAllModules_1596_, v_sz_1599_, v___x_1600_, v___x_1598_);
lean_dec_ref(v_importAllModules_1596_);
v_fst_1602_ = lean_ctor_get(v___x_1601_, 0);
lean_inc(v_fst_1602_);
lean_dec_ref(v___x_1601_);
if (lean_obj_tag(v_fst_1602_) == 0)
{
return v___x_1597_;
}
else
{
lean_object* v_val_1603_; 
v_val_1603_ = lean_ctor_get(v_fst_1602_, 0);
lean_inc(v_val_1603_);
lean_dec_ref_known(v_fst_1602_, 1);
return v_val_1603_;
}
}
}
else
{
lean_object* v___x_1604_; 
lean_dec(v_declName_1588_);
lean_dec_ref(v_env_1585_);
v___x_1604_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1604_, 0, v___x_1591_);
return v___x_1604_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_ResolveName_resolvePrivateName___boxed(lean_object* v_env_1608_, lean_object* v_opts_1609_, lean_object* v_mayBeReserved_1610_, lean_object* v_declName_1611_){
_start:
{
uint8_t v_mayBeReserved_boxed_1612_; lean_object* v_res_1613_; 
v_mayBeReserved_boxed_1612_ = lean_unbox(v_mayBeReserved_1610_);
v_res_1613_ = l___private_Lean_ResolveName_0__Lean_ResolveName_resolvePrivateName(v_env_1608_, v_opts_1609_, v_mayBeReserved_boxed_1612_, v_declName_1611_);
lean_dec_ref(v_opts_1609_);
return v_res_1613_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_ResolveName_resolveQualifiedName(lean_object* v_env_1614_, lean_object* v_opts_1615_, uint8_t v_mayBeReserved_1616_, lean_object* v_ns_1617_, lean_object* v_id_1618_){
_start:
{
lean_object* v_resolvedId_1619_; uint8_t v___x_1620_; lean_object* v_resolvedIds_1621_; 
lean_inc(v_id_1618_);
v_resolvedId_1619_ = l_Lean_Name_append(v_ns_1617_, v_id_1618_);
v___x_1620_ = l_Lean_Name_isAtomic(v_id_1618_);
lean_dec(v_id_1618_);
lean_inc_ref(v_env_1614_);
v_resolvedIds_1621_ = l_Lean_getAliases(v_env_1614_, v_resolvedId_1619_, v___x_1620_);
if (v___x_1620_ == 0)
{
goto v___jp_1622_;
}
else
{
uint8_t v___x_1628_; 
lean_inc(v_resolvedId_1619_);
lean_inc_ref(v_env_1614_);
v___x_1628_ = l_Lean_isProtected(v_env_1614_, v_resolvedId_1619_);
if (v___x_1628_ == 0)
{
goto v___jp_1622_;
}
else
{
lean_dec(v_resolvedId_1619_);
lean_dec_ref(v_env_1614_);
return v_resolvedIds_1621_;
}
}
v___jp_1622_:
{
uint8_t v___x_1623_; 
lean_inc(v_resolvedId_1619_);
lean_inc_ref(v_env_1614_);
v___x_1623_ = l___private_Lean_ResolveName_0__Lean_ResolveName_containsDeclOrReserved(v_env_1614_, v_mayBeReserved_1616_, v_resolvedId_1619_);
if (v___x_1623_ == 0)
{
lean_object* v___x_1624_; 
v___x_1624_ = l___private_Lean_ResolveName_0__Lean_ResolveName_resolvePrivateName(v_env_1614_, v_opts_1615_, v_mayBeReserved_1616_, v_resolvedId_1619_);
if (lean_obj_tag(v___x_1624_) == 1)
{
lean_object* v_val_1625_; lean_object* v___x_1626_; 
v_val_1625_ = lean_ctor_get(v___x_1624_, 0);
lean_inc(v_val_1625_);
lean_dec_ref_known(v___x_1624_, 1);
v___x_1626_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1626_, 0, v_val_1625_);
lean_ctor_set(v___x_1626_, 1, v_resolvedIds_1621_);
return v___x_1626_;
}
else
{
lean_dec(v___x_1624_);
return v_resolvedIds_1621_;
}
}
else
{
lean_object* v___x_1627_; 
lean_dec_ref(v_env_1614_);
v___x_1627_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1627_, 0, v_resolvedId_1619_);
lean_ctor_set(v___x_1627_, 1, v_resolvedIds_1621_);
return v___x_1627_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_ResolveName_resolveQualifiedName___boxed(lean_object* v_env_1629_, lean_object* v_opts_1630_, lean_object* v_mayBeReserved_1631_, lean_object* v_ns_1632_, lean_object* v_id_1633_){
_start:
{
uint8_t v_mayBeReserved_boxed_1634_; lean_object* v_res_1635_; 
v_mayBeReserved_boxed_1634_ = lean_unbox(v_mayBeReserved_1631_);
v_res_1635_ = l___private_Lean_ResolveName_0__Lean_ResolveName_resolveQualifiedName(v_env_1629_, v_opts_1630_, v_mayBeReserved_boxed_1634_, v_ns_1632_, v_id_1633_);
lean_dec_ref(v_opts_1630_);
return v_res_1635_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_ResolveName_resolveUsingNamespace(lean_object* v_env_1636_, lean_object* v_opts_1637_, uint8_t v_mayBeReserved_1638_, lean_object* v_id_1639_, lean_object* v_x_1640_){
_start:
{
if (lean_obj_tag(v_x_1640_) == 1)
{
lean_object* v_pre_1641_; lean_object* v___x_1642_; 
v_pre_1641_ = lean_ctor_get(v_x_1640_, 0);
lean_inc(v_pre_1641_);
lean_inc(v_id_1639_);
lean_inc_ref(v_env_1636_);
v___x_1642_ = l___private_Lean_ResolveName_0__Lean_ResolveName_resolveQualifiedName(v_env_1636_, v_opts_1637_, v_mayBeReserved_1638_, v_x_1640_, v_id_1639_);
if (lean_obj_tag(v___x_1642_) == 0)
{
v_x_1640_ = v_pre_1641_;
goto _start;
}
else
{
lean_dec(v_pre_1641_);
lean_dec(v_id_1639_);
lean_dec_ref(v_env_1636_);
return v___x_1642_;
}
}
else
{
lean_object* v___x_1644_; 
lean_dec(v_x_1640_);
lean_dec(v_id_1639_);
lean_dec_ref(v_env_1636_);
v___x_1644_ = lean_box(0);
return v___x_1644_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_ResolveName_resolveUsingNamespace___boxed(lean_object* v_env_1645_, lean_object* v_opts_1646_, lean_object* v_mayBeReserved_1647_, lean_object* v_id_1648_, lean_object* v_x_1649_){
_start:
{
uint8_t v_mayBeReserved_boxed_1650_; lean_object* v_res_1651_; 
v_mayBeReserved_boxed_1650_ = lean_unbox(v_mayBeReserved_1647_);
v_res_1651_ = l___private_Lean_ResolveName_0__Lean_ResolveName_resolveUsingNamespace(v_env_1645_, v_opts_1646_, v_mayBeReserved_boxed_1650_, v_id_1648_, v_x_1649_);
lean_dec_ref(v_opts_1646_);
return v_res_1651_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_ResolveName_resolveExact(lean_object* v_env_1652_, lean_object* v_opts_1653_, uint8_t v_mayBeReserved_1654_, lean_object* v_id_1655_){
_start:
{
uint8_t v___x_1656_; 
v___x_1656_ = l_Lean_Name_isAtomic(v_id_1655_);
if (v___x_1656_ == 0)
{
lean_object* v___x_1657_; lean_object* v___x_1658_; lean_object* v_resolvedId_1659_; uint8_t v___x_1660_; 
v___x_1657_ = l_Lean_rootNamespace;
v___x_1658_ = lean_box(0);
v_resolvedId_1659_ = l_Lean_Name_replacePrefix(v_id_1655_, v___x_1657_, v___x_1658_);
lean_inc(v_resolvedId_1659_);
lean_inc_ref(v_env_1652_);
v___x_1660_ = l___private_Lean_ResolveName_0__Lean_ResolveName_containsDeclOrReserved(v_env_1652_, v_mayBeReserved_1654_, v_resolvedId_1659_);
if (v___x_1660_ == 0)
{
lean_object* v___x_1661_; 
v___x_1661_ = l___private_Lean_ResolveName_0__Lean_ResolveName_resolvePrivateName(v_env_1652_, v_opts_1653_, v_mayBeReserved_1654_, v_resolvedId_1659_);
return v___x_1661_;
}
else
{
lean_object* v___x_1662_; 
lean_dec_ref(v_env_1652_);
v___x_1662_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1662_, 0, v_resolvedId_1659_);
return v___x_1662_;
}
}
else
{
lean_object* v___x_1663_; 
lean_dec(v_id_1655_);
lean_dec_ref(v_env_1652_);
v___x_1663_ = lean_box(0);
return v___x_1663_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_ResolveName_resolveExact___boxed(lean_object* v_env_1664_, lean_object* v_opts_1665_, lean_object* v_mayBeReserved_1666_, lean_object* v_id_1667_){
_start:
{
uint8_t v_mayBeReserved_boxed_1668_; lean_object* v_res_1669_; 
v_mayBeReserved_boxed_1668_ = lean_unbox(v_mayBeReserved_1666_);
v_res_1669_ = l___private_Lean_ResolveName_0__Lean_ResolveName_resolveExact(v_env_1664_, v_opts_1665_, v_mayBeReserved_boxed_1668_, v_id_1667_);
lean_dec_ref(v_opts_1665_);
return v_res_1669_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_ResolveName_resolveOpenDecls(lean_object* v_env_1670_, lean_object* v_opts_1671_, uint8_t v_mayBeReserved_1672_, lean_object* v_id_1673_, lean_object* v_x_1674_, lean_object* v_x_1675_){
_start:
{
if (lean_obj_tag(v_x_1674_) == 0)
{
lean_dec(v_id_1673_);
lean_dec_ref(v_env_1670_);
return v_x_1675_;
}
else
{
lean_object* v_head_1676_; 
v_head_1676_ = lean_ctor_get(v_x_1674_, 0);
lean_inc(v_head_1676_);
if (lean_obj_tag(v_head_1676_) == 0)
{
lean_object* v_tail_1677_; lean_object* v_ns_1678_; lean_object* v_except_1679_; uint8_t v___x_1680_; 
v_tail_1677_ = lean_ctor_get(v_x_1674_, 1);
lean_inc(v_tail_1677_);
lean_dec_ref_known(v_x_1674_, 2);
v_ns_1678_ = lean_ctor_get(v_head_1676_, 0);
lean_inc(v_ns_1678_);
v_except_1679_ = lean_ctor_get(v_head_1676_, 1);
lean_inc(v_except_1679_);
lean_dec_ref_known(v_head_1676_, 2);
v___x_1680_ = l_List_elem___at___00Lean_addAliasEntry_spec__2(v_id_1673_, v_except_1679_);
lean_dec(v_except_1679_);
if (v___x_1680_ == 0)
{
lean_object* v_newResolvedIds_1681_; lean_object* v___x_1682_; 
lean_inc(v_id_1673_);
lean_inc_ref(v_env_1670_);
v_newResolvedIds_1681_ = l___private_Lean_ResolveName_0__Lean_ResolveName_resolveQualifiedName(v_env_1670_, v_opts_1671_, v_mayBeReserved_1672_, v_ns_1678_, v_id_1673_);
v___x_1682_ = l_List_appendTR___redArg(v_newResolvedIds_1681_, v_x_1675_);
v_x_1674_ = v_tail_1677_;
v_x_1675_ = v___x_1682_;
goto _start;
}
else
{
lean_dec(v_ns_1678_);
v_x_1674_ = v_tail_1677_;
goto _start;
}
}
else
{
lean_object* v_tail_1685_; lean_object* v___x_1687_; uint8_t v_isShared_1688_; uint8_t v_isSharedCheck_1705_; 
v_tail_1685_ = lean_ctor_get(v_x_1674_, 1);
v_isSharedCheck_1705_ = !lean_is_exclusive(v_x_1674_);
if (v_isSharedCheck_1705_ == 0)
{
lean_object* v_unused_1706_; 
v_unused_1706_ = lean_ctor_get(v_x_1674_, 0);
lean_dec(v_unused_1706_);
v___x_1687_ = v_x_1674_;
v_isShared_1688_ = v_isSharedCheck_1705_;
goto v_resetjp_1686_;
}
else
{
lean_inc(v_tail_1685_);
lean_dec(v_x_1674_);
v___x_1687_ = lean_box(0);
v_isShared_1688_ = v_isSharedCheck_1705_;
goto v_resetjp_1686_;
}
v_resetjp_1686_:
{
lean_object* v_id_1689_; lean_object* v_declName_1690_; uint8_t v___x_1691_; 
v_id_1689_ = lean_ctor_get(v_head_1676_, 0);
lean_inc(v_id_1689_);
v_declName_1690_ = lean_ctor_get(v_head_1676_, 1);
lean_inc(v_declName_1690_);
lean_dec_ref_known(v_head_1676_, 2);
v___x_1691_ = lean_name_eq(v_id_1689_, v_id_1673_);
if (v___x_1691_ == 0)
{
uint8_t v___x_1692_; 
v___x_1692_ = l_Lean_Name_isPrefixOf(v_id_1689_, v_id_1673_);
if (v___x_1692_ == 0)
{
lean_dec(v_declName_1690_);
lean_dec(v_id_1689_);
lean_del_object(v___x_1687_);
v_x_1674_ = v_tail_1685_;
goto _start;
}
else
{
lean_object* v_candidate_1694_; uint8_t v___x_1695_; 
lean_inc(v_id_1673_);
v_candidate_1694_ = l_Lean_Name_replacePrefix(v_id_1673_, v_id_1689_, v_declName_1690_);
lean_dec(v_declName_1690_);
lean_dec(v_id_1689_);
lean_inc(v_candidate_1694_);
lean_inc_ref(v_env_1670_);
v___x_1695_ = l_Lean_Environment_contains(v_env_1670_, v_candidate_1694_, v___x_1692_);
if (v___x_1695_ == 0)
{
lean_dec(v_candidate_1694_);
lean_del_object(v___x_1687_);
v_x_1674_ = v_tail_1685_;
goto _start;
}
else
{
lean_object* v___x_1698_; 
if (v_isShared_1688_ == 0)
{
lean_ctor_set(v___x_1687_, 1, v_x_1675_);
lean_ctor_set(v___x_1687_, 0, v_candidate_1694_);
v___x_1698_ = v___x_1687_;
goto v_reusejp_1697_;
}
else
{
lean_object* v_reuseFailAlloc_1700_; 
v_reuseFailAlloc_1700_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1700_, 0, v_candidate_1694_);
lean_ctor_set(v_reuseFailAlloc_1700_, 1, v_x_1675_);
v___x_1698_ = v_reuseFailAlloc_1700_;
goto v_reusejp_1697_;
}
v_reusejp_1697_:
{
v_x_1674_ = v_tail_1685_;
v_x_1675_ = v___x_1698_;
goto _start;
}
}
}
}
else
{
lean_object* v___x_1702_; 
lean_dec(v_id_1689_);
if (v_isShared_1688_ == 0)
{
lean_ctor_set(v___x_1687_, 1, v_x_1675_);
lean_ctor_set(v___x_1687_, 0, v_declName_1690_);
v___x_1702_ = v___x_1687_;
goto v_reusejp_1701_;
}
else
{
lean_object* v_reuseFailAlloc_1704_; 
v_reuseFailAlloc_1704_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1704_, 0, v_declName_1690_);
lean_ctor_set(v_reuseFailAlloc_1704_, 1, v_x_1675_);
v___x_1702_ = v_reuseFailAlloc_1704_;
goto v_reusejp_1701_;
}
v_reusejp_1701_:
{
v_x_1674_ = v_tail_1685_;
v_x_1675_ = v___x_1702_;
goto _start;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_ResolveName_resolveOpenDecls___boxed(lean_object* v_env_1707_, lean_object* v_opts_1708_, lean_object* v_mayBeReserved_1709_, lean_object* v_id_1710_, lean_object* v_x_1711_, lean_object* v_x_1712_){
_start:
{
uint8_t v_mayBeReserved_boxed_1713_; lean_object* v_res_1714_; 
v_mayBeReserved_boxed_1713_ = lean_unbox(v_mayBeReserved_1709_);
v_res_1714_ = l___private_Lean_ResolveName_0__Lean_ResolveName_resolveOpenDecls(v_env_1707_, v_opts_1708_, v_mayBeReserved_boxed_1713_, v_id_1710_, v_x_1711_, v_x_1712_);
lean_dec_ref(v_opts_1708_);
return v_res_1714_;
}
}
LEAN_EXPORT lean_object* l_List_eraseDups___at___00__private_Lean_ResolveName_0__Lean_ResolveName_resolveGlobalName_loop_spec__0(lean_object* v_as_1716_){
_start:
{
lean_object* v___f_1717_; lean_object* v___x_1718_; 
v___f_1717_ = ((lean_object*)(l_List_eraseDups___at___00__private_Lean_ResolveName_0__Lean_ResolveName_resolveGlobalName_loop_spec__0___closed__0));
v___x_1718_ = l_List_eraseDupsBy___redArg(v___f_1717_, v_as_1716_);
return v___x_1718_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00__private_Lean_ResolveName_0__Lean_ResolveName_resolveGlobalName_loop_spec__1(lean_object* v_projs_1719_, lean_object* v_a_1720_, lean_object* v_a_1721_){
_start:
{
if (lean_obj_tag(v_a_1720_) == 0)
{
lean_object* v___x_1722_; 
lean_dec(v_projs_1719_);
v___x_1722_ = l_List_reverse___redArg(v_a_1721_);
return v___x_1722_;
}
else
{
lean_object* v_head_1723_; lean_object* v_tail_1724_; lean_object* v___x_1726_; uint8_t v_isShared_1727_; uint8_t v_isSharedCheck_1733_; 
v_head_1723_ = lean_ctor_get(v_a_1720_, 0);
v_tail_1724_ = lean_ctor_get(v_a_1720_, 1);
v_isSharedCheck_1733_ = !lean_is_exclusive(v_a_1720_);
if (v_isSharedCheck_1733_ == 0)
{
v___x_1726_ = v_a_1720_;
v_isShared_1727_ = v_isSharedCheck_1733_;
goto v_resetjp_1725_;
}
else
{
lean_inc(v_tail_1724_);
lean_inc(v_head_1723_);
lean_dec(v_a_1720_);
v___x_1726_ = lean_box(0);
v_isShared_1727_ = v_isSharedCheck_1733_;
goto v_resetjp_1725_;
}
v_resetjp_1725_:
{
lean_object* v___x_1728_; lean_object* v___x_1730_; 
lean_inc(v_projs_1719_);
v___x_1728_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1728_, 0, v_head_1723_);
lean_ctor_set(v___x_1728_, 1, v_projs_1719_);
if (v_isShared_1727_ == 0)
{
lean_ctor_set(v___x_1726_, 1, v_a_1721_);
lean_ctor_set(v___x_1726_, 0, v___x_1728_);
v___x_1730_ = v___x_1726_;
goto v_reusejp_1729_;
}
else
{
lean_object* v_reuseFailAlloc_1732_; 
v_reuseFailAlloc_1732_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1732_, 0, v___x_1728_);
lean_ctor_set(v_reuseFailAlloc_1732_, 1, v_a_1721_);
v___x_1730_ = v_reuseFailAlloc_1732_;
goto v_reusejp_1729_;
}
v_reusejp_1729_:
{
v_a_1720_ = v_tail_1724_;
v_a_1721_ = v___x_1730_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_ResolveName_resolveGlobalName_loop___flat(lean_object* v_env_1734_, lean_object* v_opts_1735_, lean_object* v_ns_1736_, lean_object* v_openDecls_1737_, lean_object* v_name_1738_, lean_object* v_imported_1739_, lean_object* v_ctx_1740_, lean_object* v_scopes_1741_, lean_object* v_id_1742_, lean_object* v_projs_1743_){
_start:
{
if (lean_obj_tag(v_id_1742_) == 1)
{
lean_object* v_pre_1744_; lean_object* v_str_1745_; lean_object* v___x_1746_; lean_object* v_id_1747_; uint8_t v___y_1749_; lean_object* v___y_1750_; lean_object* v___y_1761_; uint8_t v___y_1762_; lean_object* v___y_1763_; uint8_t v___y_1769_; 
v_pre_1744_ = lean_ctor_get(v_id_1742_, 0);
lean_inc(v_pre_1744_);
v_str_1745_ = lean_ctor_get(v_id_1742_, 1);
lean_inc_ref(v_str_1745_);
lean_inc(v_scopes_1741_);
lean_inc(v_ctx_1740_);
lean_inc(v_imported_1739_);
v___x_1746_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_1746_, 0, v_id_1742_);
lean_ctor_set(v___x_1746_, 1, v_imported_1739_);
lean_ctor_set(v___x_1746_, 2, v_ctx_1740_);
lean_ctor_set(v___x_1746_, 3, v_scopes_1741_);
v_id_1747_ = l_Lean_MacroScopesView_review(v___x_1746_);
if (lean_obj_tag(v_id_1747_) == 1)
{
lean_object* v_str_1781_; uint8_t v___x_1782_; 
v_str_1781_ = lean_ctor_get(v_id_1747_, 1);
lean_inc_ref(v_str_1781_);
lean_inc_ref(v_env_1734_);
v___x_1782_ = l_Lean_isReservedNameCandidate(v_env_1734_, v_str_1781_);
v___y_1769_ = v___x_1782_;
goto v___jp_1768_;
}
else
{
uint8_t v___x_1783_; 
v___x_1783_ = 0;
v___y_1769_ = v___x_1783_;
goto v___jp_1768_;
}
v___jp_1748_:
{
lean_object* v_resolvedIds_1751_; uint8_t v___x_1752_; lean_object* v___x_1753_; lean_object* v_resolvedIds_1754_; 
lean_inc(v_openDecls_1737_);
lean_inc(v_id_1747_);
lean_inc_ref_n(v_env_1734_, 2);
v_resolvedIds_1751_ = l___private_Lean_ResolveName_0__Lean_ResolveName_resolveOpenDecls(v_env_1734_, v_opts_1735_, v___y_1749_, v_id_1747_, v_openDecls_1737_, v___y_1750_);
v___x_1752_ = l_Lean_Name_isAtomic(v_id_1747_);
v___x_1753_ = l_Lean_getAliases(v_env_1734_, v_id_1747_, v___x_1752_);
lean_dec(v_id_1747_);
v_resolvedIds_1754_ = l_List_appendTR___redArg(v___x_1753_, v_resolvedIds_1751_);
if (lean_obj_tag(v_resolvedIds_1754_) == 0)
{
lean_object* v___x_1755_; 
v___x_1755_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1755_, 0, v_str_1745_);
lean_ctor_set(v___x_1755_, 1, v_projs_1743_);
v_id_1742_ = v_pre_1744_;
v_projs_1743_ = v___x_1755_;
goto _start;
}
else
{
lean_object* v___x_1757_; lean_object* v___x_1758_; lean_object* v___x_1759_; 
lean_dec_ref(v_str_1745_);
lean_dec(v_pre_1744_);
lean_dec(v_scopes_1741_);
lean_dec(v_ctx_1740_);
lean_dec(v_imported_1739_);
lean_dec(v_openDecls_1737_);
lean_dec(v_ns_1736_);
lean_dec_ref(v_env_1734_);
v___x_1757_ = l_List_eraseDups___at___00__private_Lean_ResolveName_0__Lean_ResolveName_resolveGlobalName_loop_spec__0(v_resolvedIds_1754_);
v___x_1758_ = lean_box(0);
v___x_1759_ = l_List_mapTR_loop___at___00__private_Lean_ResolveName_0__Lean_ResolveName_resolveGlobalName_loop_spec__1(v_projs_1743_, v___x_1757_, v___x_1758_);
return v___x_1759_;
}
}
v___jp_1760_:
{
lean_object* v___x_1764_; 
lean_inc(v_id_1747_);
lean_inc_ref(v_env_1734_);
v___x_1764_ = l___private_Lean_ResolveName_0__Lean_ResolveName_resolvePrivateName(v_env_1734_, v_opts_1735_, v___y_1762_, v_id_1747_);
if (lean_obj_tag(v___x_1764_) == 1)
{
lean_object* v_val_1765_; lean_object* v___x_1766_; lean_object* v___x_1767_; 
v_val_1765_ = lean_ctor_get(v___x_1764_, 0);
lean_inc(v_val_1765_);
lean_dec_ref_known(v___x_1764_, 1);
v___x_1766_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1766_, 0, v_val_1765_);
lean_ctor_set(v___x_1766_, 1, v___y_1761_);
v___x_1767_ = l_List_appendTR___redArg(v___x_1766_, v___y_1763_);
v___y_1749_ = v___y_1762_;
v___y_1750_ = v___x_1767_;
goto v___jp_1748_;
}
else
{
lean_dec(v___x_1764_);
lean_dec(v___y_1761_);
v___y_1749_ = v___y_1762_;
v___y_1750_ = v___y_1763_;
goto v___jp_1748_;
}
}
v___jp_1768_:
{
lean_object* v___x_1770_; 
lean_inc(v_ns_1736_);
lean_inc(v_id_1747_);
lean_inc_ref(v_env_1734_);
v___x_1770_ = l___private_Lean_ResolveName_0__Lean_ResolveName_resolveUsingNamespace(v_env_1734_, v_opts_1735_, v___y_1769_, v_id_1747_, v_ns_1736_);
if (lean_obj_tag(v___x_1770_) == 0)
{
lean_object* v___x_1771_; 
lean_inc(v_id_1747_);
lean_inc_ref(v_env_1734_);
v___x_1771_ = l___private_Lean_ResolveName_0__Lean_ResolveName_resolveExact(v_env_1734_, v_opts_1735_, v___y_1769_, v_id_1747_);
if (lean_obj_tag(v___x_1771_) == 0)
{
uint8_t v___x_1772_; 
lean_inc(v_id_1747_);
lean_inc_ref(v_env_1734_);
v___x_1772_ = l___private_Lean_ResolveName_0__Lean_ResolveName_containsDeclOrReserved(v_env_1734_, v___y_1769_, v_id_1747_);
if (v___x_1772_ == 0)
{
v___y_1761_ = v___x_1770_;
v___y_1762_ = v___y_1769_;
v___y_1763_ = v___x_1770_;
goto v___jp_1760_;
}
else
{
lean_object* v___x_1773_; 
lean_inc(v_id_1747_);
v___x_1773_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1773_, 0, v_id_1747_);
lean_ctor_set(v___x_1773_, 1, v___x_1770_);
v___y_1761_ = v___x_1770_;
v___y_1762_ = v___y_1769_;
v___y_1763_ = v___x_1773_;
goto v___jp_1760_;
}
}
else
{
lean_object* v_val_1774_; lean_object* v___x_1775_; lean_object* v___x_1776_; lean_object* v___x_1777_; 
lean_dec(v_id_1747_);
lean_dec_ref(v_str_1745_);
lean_dec(v_pre_1744_);
lean_dec(v_scopes_1741_);
lean_dec(v_ctx_1740_);
lean_dec(v_imported_1739_);
lean_dec(v_openDecls_1737_);
lean_dec(v_ns_1736_);
lean_dec_ref(v_env_1734_);
v_val_1774_ = lean_ctor_get(v___x_1771_, 0);
lean_inc(v_val_1774_);
lean_dec_ref_known(v___x_1771_, 1);
v___x_1775_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1775_, 0, v_val_1774_);
lean_ctor_set(v___x_1775_, 1, v_projs_1743_);
v___x_1776_ = lean_box(0);
v___x_1777_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1777_, 0, v___x_1775_);
lean_ctor_set(v___x_1777_, 1, v___x_1776_);
return v___x_1777_;
}
}
else
{
lean_object* v___x_1778_; lean_object* v___x_1779_; lean_object* v___x_1780_; 
lean_dec(v_id_1747_);
lean_dec_ref(v_str_1745_);
lean_dec(v_pre_1744_);
lean_dec(v_scopes_1741_);
lean_dec(v_ctx_1740_);
lean_dec(v_imported_1739_);
lean_dec(v_openDecls_1737_);
lean_dec(v_ns_1736_);
lean_dec_ref(v_env_1734_);
v___x_1778_ = l_List_eraseDups___at___00__private_Lean_ResolveName_0__Lean_ResolveName_resolveGlobalName_loop_spec__0(v___x_1770_);
v___x_1779_ = lean_box(0);
v___x_1780_ = l_List_mapTR_loop___at___00__private_Lean_ResolveName_0__Lean_ResolveName_resolveGlobalName_loop_spec__1(v_projs_1743_, v___x_1778_, v___x_1779_);
return v___x_1780_;
}
}
}
else
{
lean_object* v___x_1784_; 
lean_dec(v_projs_1743_);
lean_dec(v_id_1742_);
lean_dec(v_scopes_1741_);
lean_dec(v_ctx_1740_);
lean_dec(v_imported_1739_);
lean_dec(v_openDecls_1737_);
lean_dec(v_ns_1736_);
lean_dec_ref(v_env_1734_);
v___x_1784_ = lean_box(0);
return v___x_1784_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_ResolveName_resolveGlobalName_loop___flat___boxed(lean_object* v_env_1785_, lean_object* v_opts_1786_, lean_object* v_ns_1787_, lean_object* v_openDecls_1788_, lean_object* v_name_1789_, lean_object* v_imported_1790_, lean_object* v_ctx_1791_, lean_object* v_scopes_1792_, lean_object* v_id_1793_, lean_object* v_projs_1794_){
_start:
{
lean_object* v_res_1795_; 
v_res_1795_ = l___private_Lean_ResolveName_0__Lean_ResolveName_resolveGlobalName_loop___flat(v_env_1785_, v_opts_1786_, v_ns_1787_, v_openDecls_1788_, v_name_1789_, v_imported_1790_, v_ctx_1791_, v_scopes_1792_, v_id_1793_, v_projs_1794_);
lean_dec(v_name_1789_);
lean_dec_ref(v_opts_1786_);
return v_res_1795_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_ResolveName_resolveGlobalName_loop(lean_object* v_env_1796_, lean_object* v_opts_1797_, lean_object* v_ns_1798_, lean_object* v_openDecls_1799_, lean_object* v_extractionResult_1800_, lean_object* v_id_1801_, lean_object* v_projs_1802_){
_start:
{
lean_object* v___f_1803_; lean_object* v___f_1804_; lean_object* v___f_1805_; lean_object* v___f_1806_; lean_object* v___x_1807_; 
v___f_1803_ = lean_ctor_get(v_extractionResult_1800_, 0);
lean_inc(v___f_1803_);
v___f_1804_ = lean_ctor_get(v_extractionResult_1800_, 1);
lean_inc(v___f_1804_);
v___f_1805_ = lean_ctor_get(v_extractionResult_1800_, 2);
lean_inc(v___f_1805_);
v___f_1806_ = lean_ctor_get(v_extractionResult_1800_, 3);
lean_inc(v___f_1806_);
lean_dec_ref(v_extractionResult_1800_);
v___x_1807_ = l___private_Lean_ResolveName_0__Lean_ResolveName_resolveGlobalName_loop___flat(v_env_1796_, v_opts_1797_, v_ns_1798_, v_openDecls_1799_, v___f_1803_, v___f_1804_, v___f_1805_, v___f_1806_, v_id_1801_, v_projs_1802_);
lean_dec(v___f_1803_);
return v___x_1807_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_ResolveName_resolveGlobalName_loop___boxed(lean_object* v_env_1808_, lean_object* v_opts_1809_, lean_object* v_ns_1810_, lean_object* v_openDecls_1811_, lean_object* v_extractionResult_1812_, lean_object* v_id_1813_, lean_object* v_projs_1814_){
_start:
{
lean_object* v_res_1815_; 
v_res_1815_ = l___private_Lean_ResolveName_0__Lean_ResolveName_resolveGlobalName_loop(v_env_1808_, v_opts_1809_, v_ns_1810_, v_openDecls_1811_, v_extractionResult_1812_, v_id_1813_, v_projs_1814_);
lean_dec_ref(v_opts_1809_);
return v_res_1815_;
}
}
LEAN_EXPORT lean_object* l_Lean_ResolveName_resolveGlobalName(lean_object* v_env_1816_, lean_object* v_opts_1817_, lean_object* v_ns_1818_, lean_object* v_openDecls_1819_, lean_object* v_id_1820_){
_start:
{
lean_object* v_extractionResult_1821_; lean_object* v_name_1822_; lean_object* v_imported_1823_; lean_object* v_ctx_1824_; lean_object* v_scopes_1825_; lean_object* v___x_1826_; lean_object* v___x_1827_; 
v_extractionResult_1821_ = l_Lean_extractMacroScopes(v_id_1820_);
v_name_1822_ = lean_ctor_get(v_extractionResult_1821_, 0);
lean_inc_n(v_name_1822_, 2);
v_imported_1823_ = lean_ctor_get(v_extractionResult_1821_, 1);
lean_inc(v_imported_1823_);
v_ctx_1824_ = lean_ctor_get(v_extractionResult_1821_, 2);
lean_inc(v_ctx_1824_);
v_scopes_1825_ = lean_ctor_get(v_extractionResult_1821_, 3);
lean_inc(v_scopes_1825_);
lean_dec_ref(v_extractionResult_1821_);
v___x_1826_ = lean_box(0);
v___x_1827_ = l___private_Lean_ResolveName_0__Lean_ResolveName_resolveGlobalName_loop___flat(v_env_1816_, v_opts_1817_, v_ns_1818_, v_openDecls_1819_, v_name_1822_, v_imported_1823_, v_ctx_1824_, v_scopes_1825_, v_name_1822_, v___x_1826_);
lean_dec(v_name_1822_);
return v___x_1827_;
}
}
LEAN_EXPORT lean_object* l_Lean_ResolveName_resolveGlobalName___boxed(lean_object* v_env_1828_, lean_object* v_opts_1829_, lean_object* v_ns_1830_, lean_object* v_openDecls_1831_, lean_object* v_id_1832_){
_start:
{
lean_object* v_res_1833_; 
v_res_1833_ = l_Lean_ResolveName_resolveGlobalName(v_env_1828_, v_opts_1829_, v_ns_1830_, v_openDecls_1831_, v_id_1832_);
lean_dec_ref(v_opts_1829_);
return v_res_1833_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_ResolveName_resolveNamespaceUsingScope_x3f_spec__0(lean_object* v_msg_1834_){
_start:
{
lean_object* v___x_1835_; lean_object* v___x_1836_; 
v___x_1835_ = lean_box(0);
v___x_1836_ = lean_panic_fn_borrowed(v___x_1835_, v_msg_1834_);
return v___x_1836_;
}
}
static lean_object* _init_l_Lean_ResolveName_resolveNamespaceUsingScope_x3f___closed__3(void){
_start:
{
lean_object* v___x_1840_; lean_object* v___x_1841_; lean_object* v___x_1842_; lean_object* v___x_1843_; lean_object* v___x_1844_; lean_object* v___x_1845_; 
v___x_1840_ = ((lean_object*)(l_Lean_ResolveName_resolveNamespaceUsingScope_x3f___closed__2));
v___x_1841_ = lean_unsigned_to_nat(9u);
v___x_1842_ = lean_unsigned_to_nat(257u);
v___x_1843_ = ((lean_object*)(l_Lean_ResolveName_resolveNamespaceUsingScope_x3f___closed__1));
v___x_1844_ = ((lean_object*)(l_Lean_ResolveName_resolveNamespaceUsingScope_x3f___closed__0));
v___x_1845_ = l_mkPanicMessageWithDecl(v___x_1844_, v___x_1843_, v___x_1842_, v___x_1841_, v___x_1840_);
return v___x_1845_;
}
}
LEAN_EXPORT lean_object* l_Lean_ResolveName_resolveNamespaceUsingScope_x3f(lean_object* v_env_1846_, lean_object* v_n_1847_, lean_object* v_ns_1848_){
_start:
{
switch(lean_obj_tag(v_ns_1848_))
{
case 1:
{
lean_object* v_pre_1849_; lean_object* v___x_1850_; uint8_t v___x_1851_; 
v_pre_1849_ = lean_ctor_get(v_ns_1848_, 0);
lean_inc(v_pre_1849_);
lean_inc(v_n_1847_);
v___x_1850_ = l_Lean_Name_append(v_ns_1848_, v_n_1847_);
lean_inc_ref(v_env_1846_);
v___x_1851_ = l_Lean_Environment_isNamespace(v_env_1846_, v___x_1850_);
if (v___x_1851_ == 0)
{
lean_dec(v___x_1850_);
v_ns_1848_ = v_pre_1849_;
goto _start;
}
else
{
lean_object* v___x_1853_; 
lean_dec(v_pre_1849_);
lean_dec(v_n_1847_);
lean_dec_ref(v_env_1846_);
v___x_1853_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1853_, 0, v___x_1850_);
return v___x_1853_;
}
}
case 0:
{
lean_object* v___x_1854_; lean_object* v_n_1855_; uint8_t v___x_1856_; 
v___x_1854_ = l_Lean_rootNamespace;
v_n_1855_ = l_Lean_Name_replacePrefix(v_n_1847_, v___x_1854_, v_ns_1848_);
v___x_1856_ = l_Lean_Environment_isNamespace(v_env_1846_, v_n_1855_);
if (v___x_1856_ == 0)
{
lean_object* v___x_1857_; 
lean_dec(v_n_1855_);
v___x_1857_ = lean_box(0);
return v___x_1857_;
}
else
{
lean_object* v___x_1858_; 
v___x_1858_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1858_, 0, v_n_1855_);
return v___x_1858_;
}
}
default: 
{
lean_object* v___x_1859_; lean_object* v___x_1860_; 
lean_dec(v_ns_1848_);
lean_dec(v_n_1847_);
lean_dec_ref(v_env_1846_);
v___x_1859_ = lean_obj_once(&l_Lean_ResolveName_resolveNamespaceUsingScope_x3f___closed__3, &l_Lean_ResolveName_resolveNamespaceUsingScope_x3f___closed__3_once, _init_l_Lean_ResolveName_resolveNamespaceUsingScope_x3f___closed__3);
v___x_1860_ = l_panic___at___00Lean_ResolveName_resolveNamespaceUsingScope_x3f_spec__0(v___x_1859_);
return v___x_1860_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ResolveName_resolveNamespaceUsingOpenDecls(lean_object* v_env_1861_, lean_object* v_n_1862_, lean_object* v_x_1863_){
_start:
{
if (lean_obj_tag(v_x_1863_) == 0)
{
lean_object* v___x_1864_; 
lean_dec(v_n_1862_);
lean_dec_ref(v_env_1861_);
v___x_1864_ = lean_box(0);
return v___x_1864_;
}
else
{
lean_object* v_head_1865_; 
v_head_1865_ = lean_ctor_get(v_x_1863_, 0);
if (lean_obj_tag(v_head_1865_) == 0)
{
lean_object* v_tail_1866_; lean_object* v___x_1868_; uint8_t v_isShared_1869_; uint8_t v_isSharedCheck_1881_; 
lean_inc_ref(v_head_1865_);
v_tail_1866_ = lean_ctor_get(v_x_1863_, 1);
v_isSharedCheck_1881_ = !lean_is_exclusive(v_x_1863_);
if (v_isSharedCheck_1881_ == 0)
{
lean_object* v_unused_1882_; 
v_unused_1882_ = lean_ctor_get(v_x_1863_, 0);
lean_dec(v_unused_1882_);
v___x_1868_ = v_x_1863_;
v_isShared_1869_ = v_isSharedCheck_1881_;
goto v_resetjp_1867_;
}
else
{
lean_inc(v_tail_1866_);
lean_dec(v_x_1863_);
v___x_1868_ = lean_box(0);
v_isShared_1869_ = v_isSharedCheck_1881_;
goto v_resetjp_1867_;
}
v_resetjp_1867_:
{
lean_object* v_ns_1870_; lean_object* v_except_1871_; lean_object* v___x_1872_; uint8_t v___x_1873_; 
v_ns_1870_ = lean_ctor_get(v_head_1865_, 0);
lean_inc(v_ns_1870_);
v_except_1871_ = lean_ctor_get(v_head_1865_, 1);
lean_inc(v_except_1871_);
lean_dec_ref_known(v_head_1865_, 2);
lean_inc(v_n_1862_);
v___x_1872_ = l_Lean_Name_append(v_ns_1870_, v_n_1862_);
lean_inc_ref(v_env_1861_);
v___x_1873_ = l_Lean_Environment_isNamespace(v_env_1861_, v___x_1872_);
if (v___x_1873_ == 0)
{
lean_dec(v___x_1872_);
lean_dec(v_except_1871_);
lean_del_object(v___x_1868_);
v_x_1863_ = v_tail_1866_;
goto _start;
}
else
{
uint8_t v___x_1875_; 
v___x_1875_ = l_List_elem___at___00Lean_addAliasEntry_spec__2(v_n_1862_, v_except_1871_);
lean_dec(v_except_1871_);
if (v___x_1875_ == 0)
{
lean_object* v___x_1876_; lean_object* v___x_1878_; 
v___x_1876_ = l_Lean_ResolveName_resolveNamespaceUsingOpenDecls(v_env_1861_, v_n_1862_, v_tail_1866_);
if (v_isShared_1869_ == 0)
{
lean_ctor_set(v___x_1868_, 1, v___x_1876_);
lean_ctor_set(v___x_1868_, 0, v___x_1872_);
v___x_1878_ = v___x_1868_;
goto v_reusejp_1877_;
}
else
{
lean_object* v_reuseFailAlloc_1879_; 
v_reuseFailAlloc_1879_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1879_, 0, v___x_1872_);
lean_ctor_set(v_reuseFailAlloc_1879_, 1, v___x_1876_);
v___x_1878_ = v_reuseFailAlloc_1879_;
goto v_reusejp_1877_;
}
v_reusejp_1877_:
{
return v___x_1878_;
}
}
else
{
lean_dec(v___x_1872_);
lean_del_object(v___x_1868_);
v_x_1863_ = v_tail_1866_;
goto _start;
}
}
}
}
else
{
lean_object* v_tail_1883_; 
v_tail_1883_ = lean_ctor_get(v_x_1863_, 1);
lean_inc(v_tail_1883_);
lean_dec_ref_known(v_x_1863_, 2);
v_x_1863_ = v_tail_1883_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ResolveName_resolveNamespace(lean_object* v_env_1885_, lean_object* v_ns_1886_, lean_object* v_openDecls_1887_, lean_object* v_id_1888_){
_start:
{
lean_object* v___x_1889_; 
lean_inc(v_id_1888_);
lean_inc_ref(v_env_1885_);
v___x_1889_ = l_Lean_ResolveName_resolveNamespaceUsingScope_x3f(v_env_1885_, v_id_1888_, v_ns_1886_);
if (lean_obj_tag(v___x_1889_) == 0)
{
lean_object* v___x_1890_; 
v___x_1890_ = l_Lean_ResolveName_resolveNamespaceUsingOpenDecls(v_env_1885_, v_id_1888_, v_openDecls_1887_);
return v___x_1890_;
}
else
{
lean_object* v_val_1891_; lean_object* v___x_1892_; lean_object* v___x_1893_; 
v_val_1891_ = lean_ctor_get(v___x_1889_, 0);
lean_inc(v_val_1891_);
lean_dec_ref_known(v___x_1889_, 1);
v___x_1892_ = l_Lean_ResolveName_resolveNamespaceUsingOpenDecls(v_env_1885_, v_id_1888_, v_openDecls_1887_);
v___x_1893_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1893_, 0, v_val_1891_);
lean_ctor_set(v___x_1893_, 1, v___x_1892_);
return v___x_1893_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_instMonadResolveNameOfMonadLift___redArg(lean_object* v_inst_1894_, lean_object* v_inst_1895_){
_start:
{
lean_object* v_getCurrNamespace_1896_; lean_object* v_getOpenDecls_1897_; lean_object* v___x_1899_; uint8_t v_isShared_1900_; uint8_t v_isSharedCheck_1906_; 
v_getCurrNamespace_1896_ = lean_ctor_get(v_inst_1895_, 0);
v_getOpenDecls_1897_ = lean_ctor_get(v_inst_1895_, 1);
v_isSharedCheck_1906_ = !lean_is_exclusive(v_inst_1895_);
if (v_isSharedCheck_1906_ == 0)
{
v___x_1899_ = v_inst_1895_;
v_isShared_1900_ = v_isSharedCheck_1906_;
goto v_resetjp_1898_;
}
else
{
lean_inc(v_getOpenDecls_1897_);
lean_inc(v_getCurrNamespace_1896_);
lean_dec(v_inst_1895_);
v___x_1899_ = lean_box(0);
v_isShared_1900_ = v_isSharedCheck_1906_;
goto v_resetjp_1898_;
}
v_resetjp_1898_:
{
lean_object* v___x_1901_; lean_object* v___x_1902_; lean_object* v___x_1904_; 
lean_inc(v_inst_1894_);
v___x_1901_ = lean_apply_2(v_inst_1894_, lean_box(0), v_getCurrNamespace_1896_);
v___x_1902_ = lean_apply_2(v_inst_1894_, lean_box(0), v_getOpenDecls_1897_);
if (v_isShared_1900_ == 0)
{
lean_ctor_set(v___x_1899_, 1, v___x_1902_);
lean_ctor_set(v___x_1899_, 0, v___x_1901_);
v___x_1904_ = v___x_1899_;
goto v_reusejp_1903_;
}
else
{
lean_object* v_reuseFailAlloc_1905_; 
v_reuseFailAlloc_1905_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1905_, 0, v___x_1901_);
lean_ctor_set(v_reuseFailAlloc_1905_, 1, v___x_1902_);
v___x_1904_ = v_reuseFailAlloc_1905_;
goto v_reusejp_1903_;
}
v_reusejp_1903_:
{
return v___x_1904_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instMonadResolveNameOfMonadLift(lean_object* v_m_1907_, lean_object* v_n_1908_, lean_object* v_inst_1909_, lean_object* v_inst_1910_){
_start:
{
lean_object* v___x_1911_; 
v___x_1911_ = l_Lean_instMonadResolveNameOfMonadLift___redArg(v_inst_1909_, v_inst_1910_);
return v___x_1911_;
}
}
static lean_object* _init_l_Lean_checkPrivateInPublic___redArg___lam__0___closed__1(void){
_start:
{
lean_object* v___x_1913_; lean_object* v___x_1914_; 
v___x_1913_ = ((lean_object*)(l_Lean_checkPrivateInPublic___redArg___lam__0___closed__0));
v___x_1914_ = l_Lean_stringToMessageData(v___x_1913_);
return v___x_1914_;
}
}
static lean_object* _init_l_Lean_checkPrivateInPublic___redArg___lam__0___closed__3(void){
_start:
{
lean_object* v___x_1916_; lean_object* v___x_1917_; 
v___x_1916_ = ((lean_object*)(l_Lean_checkPrivateInPublic___redArg___lam__0___closed__2));
v___x_1917_ = l_Lean_stringToMessageData(v___x_1916_);
return v___x_1917_;
}
}
LEAN_EXPORT lean_object* l_Lean_checkPrivateInPublic___redArg___lam__0(lean_object* v_____do__lift_1918_, lean_object* v_toPure_1919_, lean_object* v_id_1920_, lean_object* v_inst_1921_, lean_object* v_inst_1922_, lean_object* v_inst_1923_, lean_object* v_inst_1924_, uint8_t v_____do__lift_1925_){
_start:
{
uint8_t v_isExporting_1926_; 
v_isExporting_1926_ = lean_ctor_get_uint8(v_____do__lift_1918_, sizeof(void*)*13);
if (v_isExporting_1926_ == 0)
{
lean_dec_ref(v_inst_1924_);
lean_dec(v_inst_1923_);
lean_dec_ref(v_inst_1922_);
lean_dec_ref(v_inst_1921_);
lean_dec(v_id_1920_);
goto v___jp_1927_;
}
else
{
uint8_t v___x_1930_; 
v___x_1930_ = l_Lean_isPrivateName(v_id_1920_);
if (v___x_1930_ == 0)
{
lean_dec_ref(v_inst_1924_);
lean_dec(v_inst_1923_);
lean_dec_ref(v_inst_1922_);
lean_dec_ref(v_inst_1921_);
lean_dec(v_id_1920_);
goto v___jp_1927_;
}
else
{
if (v_____do__lift_1925_ == 0)
{
lean_dec_ref(v_inst_1924_);
lean_dec(v_inst_1923_);
lean_dec_ref(v_inst_1922_);
lean_dec_ref(v_inst_1921_);
lean_dec(v_id_1920_);
goto v___jp_1927_;
}
else
{
lean_object* v___x_1931_; uint8_t v___x_1932_; lean_object* v___x_1933_; lean_object* v___x_1934_; lean_object* v___x_1935_; lean_object* v___x_1936_; lean_object* v___x_1937_; 
lean_dec(v_toPure_1919_);
v___x_1931_ = lean_obj_once(&l_Lean_checkPrivateInPublic___redArg___lam__0___closed__1, &l_Lean_checkPrivateInPublic___redArg___lam__0___closed__1_once, _init_l_Lean_checkPrivateInPublic___redArg___lam__0___closed__1);
v___x_1932_ = 0;
v___x_1933_ = l_Lean_MessageData_ofConstName(v_id_1920_, v___x_1932_);
v___x_1934_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1934_, 0, v___x_1931_);
lean_ctor_set(v___x_1934_, 1, v___x_1933_);
v___x_1935_ = lean_obj_once(&l_Lean_checkPrivateInPublic___redArg___lam__0___closed__3, &l_Lean_checkPrivateInPublic___redArg___lam__0___closed__3_once, _init_l_Lean_checkPrivateInPublic___redArg___lam__0___closed__3);
v___x_1936_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1936_, 0, v___x_1934_);
lean_ctor_set(v___x_1936_, 1, v___x_1935_);
v___x_1937_ = l_Lean_logWarning___redArg(v_inst_1921_, v_inst_1922_, v_inst_1923_, v_inst_1924_, v___x_1936_);
return v___x_1937_;
}
}
}
v___jp_1927_:
{
lean_object* v___x_1928_; lean_object* v___x_1929_; 
v___x_1928_ = lean_box(0);
v___x_1929_ = lean_apply_2(v_toPure_1919_, lean_box(0), v___x_1928_);
return v___x_1929_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_checkPrivateInPublic___redArg___lam__0___boxed(lean_object* v_____do__lift_1938_, lean_object* v_toPure_1939_, lean_object* v_id_1940_, lean_object* v_inst_1941_, lean_object* v_inst_1942_, lean_object* v_inst_1943_, lean_object* v_inst_1944_, lean_object* v_____do__lift_1945_){
_start:
{
uint8_t v_____do__lift_199__boxed_1946_; lean_object* v_res_1947_; 
v_____do__lift_199__boxed_1946_ = lean_unbox(v_____do__lift_1945_);
v_res_1947_ = l_Lean_checkPrivateInPublic___redArg___lam__0(v_____do__lift_1938_, v_toPure_1939_, v_id_1940_, v_inst_1941_, v_inst_1942_, v_inst_1943_, v_inst_1944_, v_____do__lift_199__boxed_1946_);
lean_dec_ref(v_____do__lift_1938_);
return v_res_1947_;
}
}
LEAN_EXPORT lean_object* l_Lean_checkPrivateInPublic___redArg___lam__1(lean_object* v_toPure_1948_, lean_object* v_id_1949_, lean_object* v_inst_1950_, lean_object* v_inst_1951_, lean_object* v_inst_1952_, lean_object* v_inst_1953_, lean_object* v___x_1954_, lean_object* v_toBind_1955_, lean_object* v_____do__lift_1956_){
_start:
{
lean_object* v___f_1957_; lean_object* v___x_1958_; lean_object* v___x_1959_; lean_object* v___x_1960_; 
lean_inc_ref(v_inst_1953_);
lean_inc_ref(v_inst_1950_);
v___f_1957_ = lean_alloc_closure((void*)(l_Lean_checkPrivateInPublic___redArg___lam__0___boxed), 8, 7);
lean_closure_set(v___f_1957_, 0, v_____do__lift_1956_);
lean_closure_set(v___f_1957_, 1, v_toPure_1948_);
lean_closure_set(v___f_1957_, 2, v_id_1949_);
lean_closure_set(v___f_1957_, 3, v_inst_1950_);
lean_closure_set(v___f_1957_, 4, v_inst_1951_);
lean_closure_set(v___f_1957_, 5, v_inst_1952_);
lean_closure_set(v___f_1957_, 6, v_inst_1953_);
v___x_1958_ = l_Lean_ResolveName_backward_privateInPublic_warn;
v___x_1959_ = l_Lean_Option_getM___redArg(v_inst_1950_, v_inst_1953_, v___x_1954_, v___x_1958_);
v___x_1960_ = lean_apply_4(v_toBind_1955_, lean_box(0), lean_box(0), v___x_1959_, v___f_1957_);
return v___x_1960_;
}
}
LEAN_EXPORT lean_object* l_Lean_checkPrivateInPublic___redArg(lean_object* v_inst_1961_, lean_object* v_inst_1962_, lean_object* v_inst_1963_, lean_object* v_inst_1964_, lean_object* v_inst_1965_, lean_object* v_id_1966_){
_start:
{
lean_object* v___x_1967_; lean_object* v_toApplicative_1968_; lean_object* v_toBind_1969_; lean_object* v_getEnv_1970_; lean_object* v_toPure_1971_; lean_object* v___f_1972_; lean_object* v___x_1973_; 
v___x_1967_ = l_Lean_KVMap_instValueBool;
v_toApplicative_1968_ = lean_ctor_get(v_inst_1961_, 0);
v_toBind_1969_ = lean_ctor_get(v_inst_1961_, 1);
lean_inc_n(v_toBind_1969_, 2);
v_getEnv_1970_ = lean_ctor_get(v_inst_1962_, 0);
lean_inc(v_getEnv_1970_);
lean_dec_ref(v_inst_1962_);
v_toPure_1971_ = lean_ctor_get(v_toApplicative_1968_, 1);
lean_inc(v_toPure_1971_);
v___f_1972_ = lean_alloc_closure((void*)(l_Lean_checkPrivateInPublic___redArg___lam__1), 9, 8);
lean_closure_set(v___f_1972_, 0, v_toPure_1971_);
lean_closure_set(v___f_1972_, 1, v_id_1966_);
lean_closure_set(v___f_1972_, 2, v_inst_1961_);
lean_closure_set(v___f_1972_, 3, v_inst_1964_);
lean_closure_set(v___f_1972_, 4, v_inst_1965_);
lean_closure_set(v___f_1972_, 5, v_inst_1963_);
lean_closure_set(v___f_1972_, 6, v___x_1967_);
lean_closure_set(v___f_1972_, 7, v_toBind_1969_);
v___x_1973_ = lean_apply_4(v_toBind_1969_, lean_box(0), lean_box(0), v_getEnv_1970_, v___f_1972_);
return v___x_1973_;
}
}
LEAN_EXPORT lean_object* l_Lean_checkPrivateInPublic(lean_object* v_m_1974_, lean_object* v_inst_1975_, lean_object* v_inst_1976_, lean_object* v_inst_1977_, lean_object* v_inst_1978_, lean_object* v_inst_1979_, lean_object* v_id_1980_){
_start:
{
lean_object* v___x_1981_; 
v___x_1981_ = l_Lean_checkPrivateInPublic___redArg(v_inst_1975_, v_inst_1976_, v_inst_1977_, v_inst_1978_, v_inst_1979_, v_id_1980_);
return v___x_1981_;
}
}
LEAN_EXPORT lean_object* l_Lean_isInaccessiblePrivateName___redArg___lam__0(lean_object* v_env_1982_, lean_object* v_n_1983_, lean_object* v_toPure_1984_, uint8_t v___y_1985_, uint8_t v___x_1986_, lean_object* v_____r_1987_){
_start:
{
lean_object* v___x_1988_; 
v___x_1988_ = l_Lean_Environment_getModuleIdxFor_x3f(v_env_1982_, v_n_1983_);
if (lean_obj_tag(v___x_1988_) == 0)
{
lean_object* v___x_1989_; lean_object* v___x_1990_; 
v___x_1989_ = lean_box(v___y_1985_);
v___x_1990_ = lean_apply_2(v_toPure_1984_, lean_box(0), v___x_1989_);
return v___x_1990_;
}
else
{
lean_object* v_val_1991_; lean_object* v___x_1992_; uint8_t v_isModule_1993_; 
v_val_1991_ = lean_ctor_get(v___x_1988_, 0);
lean_inc(v_val_1991_);
lean_dec_ref_known(v___x_1988_, 1);
v___x_1992_ = l_Lean_Environment_header(v_env_1982_);
v_isModule_1993_ = lean_ctor_get_uint8(v___x_1992_, sizeof(void*)*8 + 4);
if (v_isModule_1993_ == 0)
{
lean_object* v___x_1994_; lean_object* v___x_1995_; 
lean_dec_ref(v___x_1992_);
lean_dec(v_val_1991_);
v___x_1994_ = lean_box(v___x_1986_);
v___x_1995_ = lean_apply_2(v_toPure_1984_, lean_box(0), v___x_1994_);
return v___x_1995_;
}
else
{
lean_object* v_modules_1996_; lean_object* v___x_1997_; uint8_t v___x_1998_; 
v_modules_1996_ = lean_ctor_get(v___x_1992_, 3);
lean_inc_ref(v_modules_1996_);
lean_dec_ref(v___x_1992_);
v___x_1997_ = lean_array_get_size(v_modules_1996_);
v___x_1998_ = lean_nat_dec_lt(v_val_1991_, v___x_1997_);
if (v___x_1998_ == 0)
{
lean_object* v___x_1999_; lean_object* v___x_2000_; 
lean_dec_ref(v_modules_1996_);
lean_dec(v_val_1991_);
v___x_1999_ = lean_box(v_isModule_1993_);
v___x_2000_ = lean_apply_2(v_toPure_1984_, lean_box(0), v___x_1999_);
return v___x_2000_;
}
else
{
lean_object* v___x_2001_; lean_object* v_toImport_2002_; uint8_t v_importAll_2003_; 
v___x_2001_ = lean_array_fget(v_modules_1996_, v_val_1991_);
lean_dec(v_val_1991_);
lean_dec_ref(v_modules_1996_);
v_toImport_2002_ = lean_ctor_get(v___x_2001_, 0);
lean_inc_ref(v_toImport_2002_);
lean_dec(v___x_2001_);
v_importAll_2003_ = lean_ctor_get_uint8(v_toImport_2002_, sizeof(void*)*1);
lean_dec_ref(v_toImport_2002_);
if (v_importAll_2003_ == 0)
{
lean_object* v___x_2004_; lean_object* v___x_2005_; 
v___x_2004_ = lean_box(v_isModule_1993_);
v___x_2005_ = lean_apply_2(v_toPure_1984_, lean_box(0), v___x_2004_);
return v___x_2005_;
}
else
{
lean_object* v___x_2006_; lean_object* v___x_2007_; 
v___x_2006_ = lean_box(v___y_1985_);
v___x_2007_ = lean_apply_2(v_toPure_1984_, lean_box(0), v___x_2006_);
return v___x_2007_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_isInaccessiblePrivateName___redArg___lam__0___boxed(lean_object* v_env_2008_, lean_object* v_n_2009_, lean_object* v_toPure_2010_, lean_object* v___y_2011_, lean_object* v___x_2012_, lean_object* v_____r_2013_){
_start:
{
uint8_t v___y_386__boxed_2014_; uint8_t v___x_387__boxed_2015_; lean_object* v_res_2016_; 
v___y_386__boxed_2014_ = lean_unbox(v___y_2011_);
v___x_387__boxed_2015_ = lean_unbox(v___x_2012_);
v_res_2016_ = l_Lean_isInaccessiblePrivateName___redArg___lam__0(v_env_2008_, v_n_2009_, v_toPure_2010_, v___y_386__boxed_2014_, v___x_387__boxed_2015_, v_____r_2013_);
lean_dec(v_n_2009_);
lean_dec_ref(v_env_2008_);
return v_res_2016_;
}
}
LEAN_EXPORT lean_object* l_Lean_isInaccessiblePrivateName___redArg___lam__1(lean_object* v_env_2017_, lean_object* v_n_2018_, lean_object* v_toPure_2019_, uint8_t v___x_2020_, lean_object* v_inst_2021_, lean_object* v_inst_2022_, lean_object* v_inst_2023_, lean_object* v_inst_2024_, lean_object* v_inst_2025_, lean_object* v_toBind_2026_, uint8_t v___y_2027_, uint8_t v_____do__lift_2028_){
_start:
{
uint8_t v_isExporting_2029_; uint8_t v___y_2031_; 
v_isExporting_2029_ = lean_ctor_get_uint8(v_env_2017_, sizeof(void*)*13);
if (v_isExporting_2029_ == 0)
{
v___y_2031_ = v___y_2027_;
goto v___jp_2030_;
}
else
{
if (v_____do__lift_2028_ == 0)
{
lean_object* v___x_2037_; lean_object* v___x_2038_; 
lean_dec(v_toBind_2026_);
lean_dec(v_inst_2025_);
lean_dec_ref(v_inst_2024_);
lean_dec_ref(v_inst_2023_);
lean_dec_ref(v_inst_2022_);
lean_dec_ref(v_inst_2021_);
lean_dec(v_n_2018_);
lean_dec_ref(v_env_2017_);
v___x_2037_ = lean_box(v___x_2020_);
v___x_2038_ = lean_apply_2(v_toPure_2019_, lean_box(0), v___x_2037_);
return v___x_2038_;
}
else
{
v___y_2031_ = v___y_2027_;
goto v___jp_2030_;
}
}
v___jp_2030_:
{
lean_object* v___x_2032_; lean_object* v___x_2033_; lean_object* v___f_2034_; lean_object* v___x_2035_; lean_object* v___x_2036_; 
v___x_2032_ = lean_box(v___y_2031_);
v___x_2033_ = lean_box(v___x_2020_);
lean_inc(v_n_2018_);
v___f_2034_ = lean_alloc_closure((void*)(l_Lean_isInaccessiblePrivateName___redArg___lam__0___boxed), 6, 5);
lean_closure_set(v___f_2034_, 0, v_env_2017_);
lean_closure_set(v___f_2034_, 1, v_n_2018_);
lean_closure_set(v___f_2034_, 2, v_toPure_2019_);
lean_closure_set(v___f_2034_, 3, v___x_2032_);
lean_closure_set(v___f_2034_, 4, v___x_2033_);
v___x_2035_ = l_Lean_checkPrivateInPublic___redArg(v_inst_2021_, v_inst_2022_, v_inst_2023_, v_inst_2024_, v_inst_2025_, v_n_2018_);
v___x_2036_ = lean_apply_4(v_toBind_2026_, lean_box(0), lean_box(0), v___x_2035_, v___f_2034_);
return v___x_2036_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_isInaccessiblePrivateName___redArg___lam__1___boxed(lean_object* v_env_2039_, lean_object* v_n_2040_, lean_object* v_toPure_2041_, lean_object* v___x_2042_, lean_object* v_inst_2043_, lean_object* v_inst_2044_, lean_object* v_inst_2045_, lean_object* v_inst_2046_, lean_object* v_inst_2047_, lean_object* v_toBind_2048_, lean_object* v___y_2049_, lean_object* v_____do__lift_2050_){
_start:
{
uint8_t v___x_427__boxed_2051_; uint8_t v___y_433__boxed_2052_; uint8_t v_____do__lift_434__boxed_2053_; lean_object* v_res_2054_; 
v___x_427__boxed_2051_ = lean_unbox(v___x_2042_);
v___y_433__boxed_2052_ = lean_unbox(v___y_2049_);
v_____do__lift_434__boxed_2053_ = lean_unbox(v_____do__lift_2050_);
v_res_2054_ = l_Lean_isInaccessiblePrivateName___redArg___lam__1(v_env_2039_, v_n_2040_, v_toPure_2041_, v___x_427__boxed_2051_, v_inst_2043_, v_inst_2044_, v_inst_2045_, v_inst_2046_, v_inst_2047_, v_toBind_2048_, v___y_433__boxed_2052_, v_____do__lift_434__boxed_2053_);
return v_res_2054_;
}
}
LEAN_EXPORT lean_object* l_Lean_isInaccessiblePrivateName___redArg___lam__2(lean_object* v_n_2055_, lean_object* v_toPure_2056_, uint8_t v___x_2057_, lean_object* v_inst_2058_, lean_object* v_inst_2059_, lean_object* v_inst_2060_, lean_object* v_inst_2061_, lean_object* v_inst_2062_, lean_object* v_toBind_2063_, uint8_t v___y_2064_, lean_object* v___x_2065_, lean_object* v_env_2066_){
_start:
{
lean_object* v___x_2067_; lean_object* v___x_2068_; lean_object* v___f_2069_; lean_object* v___x_2070_; lean_object* v___x_2071_; lean_object* v___x_2072_; 
v___x_2067_ = lean_box(v___x_2057_);
v___x_2068_ = lean_box(v___y_2064_);
lean_inc(v_toBind_2063_);
lean_inc_ref(v_inst_2060_);
lean_inc_ref(v_inst_2058_);
v___f_2069_ = lean_alloc_closure((void*)(l_Lean_isInaccessiblePrivateName___redArg___lam__1___boxed), 12, 11);
lean_closure_set(v___f_2069_, 0, v_env_2066_);
lean_closure_set(v___f_2069_, 1, v_n_2055_);
lean_closure_set(v___f_2069_, 2, v_toPure_2056_);
lean_closure_set(v___f_2069_, 3, v___x_2067_);
lean_closure_set(v___f_2069_, 4, v_inst_2058_);
lean_closure_set(v___f_2069_, 5, v_inst_2059_);
lean_closure_set(v___f_2069_, 6, v_inst_2060_);
lean_closure_set(v___f_2069_, 7, v_inst_2061_);
lean_closure_set(v___f_2069_, 8, v_inst_2062_);
lean_closure_set(v___f_2069_, 9, v_toBind_2063_);
lean_closure_set(v___f_2069_, 10, v___x_2068_);
v___x_2070_ = l_Lean_ResolveName_backward_privateInPublic;
v___x_2071_ = l_Lean_Option_getM___redArg(v_inst_2058_, v_inst_2060_, v___x_2065_, v___x_2070_);
v___x_2072_ = lean_apply_4(v_toBind_2063_, lean_box(0), lean_box(0), v___x_2071_, v___f_2069_);
return v___x_2072_;
}
}
LEAN_EXPORT lean_object* l_Lean_isInaccessiblePrivateName___redArg___lam__2___boxed(lean_object* v_n_2073_, lean_object* v_toPure_2074_, lean_object* v___x_2075_, lean_object* v_inst_2076_, lean_object* v_inst_2077_, lean_object* v_inst_2078_, lean_object* v_inst_2079_, lean_object* v_inst_2080_, lean_object* v_toBind_2081_, lean_object* v___y_2082_, lean_object* v___x_2083_, lean_object* v_env_2084_){
_start:
{
uint8_t v___x_469__boxed_2085_; uint8_t v___y_475__boxed_2086_; lean_object* v_res_2087_; 
v___x_469__boxed_2085_ = lean_unbox(v___x_2075_);
v___y_475__boxed_2086_ = lean_unbox(v___y_2082_);
v_res_2087_ = l_Lean_isInaccessiblePrivateName___redArg___lam__2(v_n_2073_, v_toPure_2074_, v___x_469__boxed_2085_, v_inst_2076_, v_inst_2077_, v_inst_2078_, v_inst_2079_, v_inst_2080_, v_toBind_2081_, v___y_475__boxed_2086_, v___x_2083_, v_env_2084_);
return v_res_2087_;
}
}
LEAN_EXPORT lean_object* l_Lean_isInaccessiblePrivateName___redArg(lean_object* v_inst_2088_, lean_object* v_inst_2089_, lean_object* v_inst_2090_, lean_object* v_inst_2091_, lean_object* v_inst_2092_, lean_object* v_n_2093_){
_start:
{
lean_object* v___x_2094_; uint8_t v___y_2096_; uint8_t v___x_2111_; 
v___x_2094_ = l_Lean_KVMap_instValueBool;
v___x_2111_ = l_Lean_isPrivateName(v_n_2093_);
if (v___x_2111_ == 0)
{
uint8_t v___x_2112_; 
v___x_2112_ = 1;
v___y_2096_ = v___x_2112_;
goto v___jp_2095_;
}
else
{
uint8_t v___x_2113_; 
v___x_2113_ = 0;
v___y_2096_ = v___x_2113_;
goto v___jp_2095_;
}
v___jp_2095_:
{
if (v___y_2096_ == 0)
{
lean_object* v_toApplicative_2097_; lean_object* v_toBind_2098_; lean_object* v_toPure_2099_; lean_object* v_getEnv_2100_; uint8_t v___x_2101_; lean_object* v___x_2102_; lean_object* v___x_2103_; lean_object* v___f_2104_; lean_object* v___x_2105_; 
v_toApplicative_2097_ = lean_ctor_get(v_inst_2090_, 0);
v_toBind_2098_ = lean_ctor_get(v_inst_2090_, 1);
lean_inc_n(v_toBind_2098_, 2);
v_toPure_2099_ = lean_ctor_get(v_toApplicative_2097_, 1);
lean_inc(v_toPure_2099_);
v_getEnv_2100_ = lean_ctor_get(v_inst_2091_, 0);
lean_inc(v_getEnv_2100_);
v___x_2101_ = 1;
v___x_2102_ = lean_box(v___x_2101_);
v___x_2103_ = lean_box(v___y_2096_);
v___f_2104_ = lean_alloc_closure((void*)(l_Lean_isInaccessiblePrivateName___redArg___lam__2___boxed), 12, 11);
lean_closure_set(v___f_2104_, 0, v_n_2093_);
lean_closure_set(v___f_2104_, 1, v_toPure_2099_);
lean_closure_set(v___f_2104_, 2, v___x_2102_);
lean_closure_set(v___f_2104_, 3, v_inst_2090_);
lean_closure_set(v___f_2104_, 4, v_inst_2091_);
lean_closure_set(v___f_2104_, 5, v_inst_2092_);
lean_closure_set(v___f_2104_, 6, v_inst_2088_);
lean_closure_set(v___f_2104_, 7, v_inst_2089_);
lean_closure_set(v___f_2104_, 8, v_toBind_2098_);
lean_closure_set(v___f_2104_, 9, v___x_2103_);
lean_closure_set(v___f_2104_, 10, v___x_2094_);
v___x_2105_ = lean_apply_4(v_toBind_2098_, lean_box(0), lean_box(0), v_getEnv_2100_, v___f_2104_);
return v___x_2105_;
}
else
{
lean_object* v_toApplicative_2106_; lean_object* v_toPure_2107_; uint8_t v___x_2108_; lean_object* v___x_2109_; lean_object* v___x_2110_; 
v_toApplicative_2106_ = lean_ctor_get(v_inst_2090_, 0);
lean_inc_ref(v_toApplicative_2106_);
lean_dec(v_n_2093_);
lean_dec_ref(v_inst_2092_);
lean_dec_ref(v_inst_2091_);
lean_dec_ref(v_inst_2090_);
lean_dec(v_inst_2089_);
lean_dec_ref(v_inst_2088_);
v_toPure_2107_ = lean_ctor_get(v_toApplicative_2106_, 1);
lean_inc(v_toPure_2107_);
lean_dec_ref(v_toApplicative_2106_);
v___x_2108_ = 0;
v___x_2109_ = lean_box(v___x_2108_);
v___x_2110_ = lean_apply_2(v_toPure_2107_, lean_box(0), v___x_2109_);
return v___x_2110_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_isInaccessiblePrivateName(lean_object* v_m_2114_, lean_object* v_inst_2115_, lean_object* v_inst_2116_, lean_object* v_inst_2117_, lean_object* v_inst_2118_, lean_object* v_inst_2119_, lean_object* v_n_2120_){
_start:
{
lean_object* v___x_2121_; 
v___x_2121_ = l_Lean_isInaccessiblePrivateName___redArg(v_inst_2115_, v_inst_2116_, v_inst_2117_, v_inst_2118_, v_inst_2119_, v_n_2120_);
return v___x_2121_;
}
}
LEAN_EXPORT uint8_t l_Lean_resolveGlobalName___redArg___lam__0(lean_object* v_x_2122_){
_start:
{
lean_object* v_fst_2123_; uint8_t v___x_2124_; 
v_fst_2123_ = lean_ctor_get(v_x_2122_, 0);
v___x_2124_ = l_Lean_isPrivateName(v_fst_2123_);
return v___x_2124_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveGlobalName___redArg___lam__0___boxed(lean_object* v_x_2125_){
_start:
{
uint8_t v_res_2126_; lean_object* v_r_2127_; 
v_res_2126_ = l_Lean_resolveGlobalName___redArg___lam__0(v_x_2125_);
lean_dec_ref(v_x_2125_);
v_r_2127_ = lean_box(v_res_2126_);
return v_r_2127_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveGlobalName___redArg___lam__1(lean_object* v_toPure_2128_, lean_object* v_res_2129_, lean_object* v_____r_2130_){
_start:
{
lean_object* v___x_2131_; 
v___x_2131_ = lean_apply_2(v_toPure_2128_, lean_box(0), v_res_2129_);
return v___x_2131_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveGlobalName___redArg___lam__2(uint8_t v_enableLog_2132_, lean_object* v_toPure_2133_, lean_object* v_res_2134_, lean_object* v___f_2135_, lean_object* v_inst_2136_, lean_object* v_inst_2137_, lean_object* v_inst_2138_, lean_object* v_inst_2139_, lean_object* v_inst_2140_, lean_object* v_toBind_2141_, lean_object* v___f_2142_, lean_object* v_____do__lift_2143_){
_start:
{
if (v_enableLog_2132_ == 0)
{
lean_object* v___x_2144_; 
lean_dec(v___f_2142_);
lean_dec(v_toBind_2141_);
lean_dec(v_inst_2140_);
lean_dec_ref(v_inst_2139_);
lean_dec_ref(v_inst_2138_);
lean_dec_ref(v_inst_2137_);
lean_dec_ref(v_inst_2136_);
lean_dec_ref(v___f_2135_);
v___x_2144_ = lean_apply_2(v_toPure_2133_, lean_box(0), v_res_2134_);
return v___x_2144_;
}
else
{
uint8_t v_isExporting_2145_; 
v_isExporting_2145_ = lean_ctor_get_uint8(v_____do__lift_2143_, sizeof(void*)*13);
if (v_isExporting_2145_ == 0)
{
lean_object* v___x_2146_; 
lean_dec(v___f_2142_);
lean_dec(v_toBind_2141_);
lean_dec(v_inst_2140_);
lean_dec_ref(v_inst_2139_);
lean_dec_ref(v_inst_2138_);
lean_dec_ref(v_inst_2137_);
lean_dec_ref(v_inst_2136_);
lean_dec_ref(v___f_2135_);
v___x_2146_ = lean_apply_2(v_toPure_2133_, lean_box(0), v_res_2134_);
return v___x_2146_;
}
else
{
lean_object* v___x_2147_; 
lean_inc(v_res_2134_);
v___x_2147_ = l_List_find_x3f___redArg(v___f_2135_, v_res_2134_);
if (lean_obj_tag(v___x_2147_) == 1)
{
lean_object* v_val_2148_; lean_object* v_fst_2149_; lean_object* v___x_2150_; lean_object* v___x_2151_; 
lean_dec(v_res_2134_);
lean_dec(v_toPure_2133_);
v_val_2148_ = lean_ctor_get(v___x_2147_, 0);
lean_inc(v_val_2148_);
lean_dec_ref_known(v___x_2147_, 1);
v_fst_2149_ = lean_ctor_get(v_val_2148_, 0);
lean_inc(v_fst_2149_);
lean_dec(v_val_2148_);
v___x_2150_ = l_Lean_checkPrivateInPublic___redArg(v_inst_2136_, v_inst_2137_, v_inst_2138_, v_inst_2139_, v_inst_2140_, v_fst_2149_);
v___x_2151_ = lean_apply_4(v_toBind_2141_, lean_box(0), lean_box(0), v___x_2150_, v___f_2142_);
return v___x_2151_;
}
else
{
lean_object* v___x_2152_; 
lean_dec(v___x_2147_);
lean_dec(v___f_2142_);
lean_dec(v_toBind_2141_);
lean_dec(v_inst_2140_);
lean_dec_ref(v_inst_2139_);
lean_dec_ref(v_inst_2138_);
lean_dec_ref(v_inst_2137_);
lean_dec_ref(v_inst_2136_);
v___x_2152_ = lean_apply_2(v_toPure_2133_, lean_box(0), v_res_2134_);
return v___x_2152_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_resolveGlobalName___redArg___lam__2___boxed(lean_object* v_enableLog_2153_, lean_object* v_toPure_2154_, lean_object* v_res_2155_, lean_object* v___f_2156_, lean_object* v_inst_2157_, lean_object* v_inst_2158_, lean_object* v_inst_2159_, lean_object* v_inst_2160_, lean_object* v_inst_2161_, lean_object* v_toBind_2162_, lean_object* v___f_2163_, lean_object* v_____do__lift_2164_){
_start:
{
uint8_t v_enableLog_boxed_2165_; lean_object* v_res_2166_; 
v_enableLog_boxed_2165_ = lean_unbox(v_enableLog_2153_);
v_res_2166_ = l_Lean_resolveGlobalName___redArg___lam__2(v_enableLog_boxed_2165_, v_toPure_2154_, v_res_2155_, v___f_2156_, v_inst_2157_, v_inst_2158_, v_inst_2159_, v_inst_2160_, v_inst_2161_, v_toBind_2162_, v___f_2163_, v_____do__lift_2164_);
lean_dec_ref(v_____do__lift_2164_);
return v_res_2166_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveGlobalName___redArg___lam__3(lean_object* v_____do__lift_2167_, lean_object* v_____do__lift_2168_, lean_object* v_____do__lift_2169_, lean_object* v_id_2170_, lean_object* v_toPure_2171_, uint8_t v_enableLog_2172_, lean_object* v___f_2173_, lean_object* v_inst_2174_, lean_object* v_inst_2175_, lean_object* v_inst_2176_, lean_object* v_inst_2177_, lean_object* v_inst_2178_, lean_object* v_toBind_2179_, lean_object* v_getEnv_2180_, lean_object* v_____do__lift_2181_){
_start:
{
lean_object* v_res_2182_; lean_object* v___f_2183_; lean_object* v___x_2184_; lean_object* v___f_2185_; lean_object* v___x_2186_; 
v_res_2182_ = l_Lean_ResolveName_resolveGlobalName(v_____do__lift_2167_, v_____do__lift_2168_, v_____do__lift_2169_, v_____do__lift_2181_, v_id_2170_);
lean_inc(v_res_2182_);
lean_inc(v_toPure_2171_);
v___f_2183_ = lean_alloc_closure((void*)(l_Lean_resolveGlobalName___redArg___lam__1), 3, 2);
lean_closure_set(v___f_2183_, 0, v_toPure_2171_);
lean_closure_set(v___f_2183_, 1, v_res_2182_);
v___x_2184_ = lean_box(v_enableLog_2172_);
lean_inc(v_toBind_2179_);
v___f_2185_ = lean_alloc_closure((void*)(l_Lean_resolveGlobalName___redArg___lam__2___boxed), 12, 11);
lean_closure_set(v___f_2185_, 0, v___x_2184_);
lean_closure_set(v___f_2185_, 1, v_toPure_2171_);
lean_closure_set(v___f_2185_, 2, v_res_2182_);
lean_closure_set(v___f_2185_, 3, v___f_2173_);
lean_closure_set(v___f_2185_, 4, v_inst_2174_);
lean_closure_set(v___f_2185_, 5, v_inst_2175_);
lean_closure_set(v___f_2185_, 6, v_inst_2176_);
lean_closure_set(v___f_2185_, 7, v_inst_2177_);
lean_closure_set(v___f_2185_, 8, v_inst_2178_);
lean_closure_set(v___f_2185_, 9, v_toBind_2179_);
lean_closure_set(v___f_2185_, 10, v___f_2183_);
v___x_2186_ = lean_apply_4(v_toBind_2179_, lean_box(0), lean_box(0), v_getEnv_2180_, v___f_2185_);
return v___x_2186_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveGlobalName___redArg___lam__3___boxed(lean_object* v_____do__lift_2187_, lean_object* v_____do__lift_2188_, lean_object* v_____do__lift_2189_, lean_object* v_id_2190_, lean_object* v_toPure_2191_, lean_object* v_enableLog_2192_, lean_object* v___f_2193_, lean_object* v_inst_2194_, lean_object* v_inst_2195_, lean_object* v_inst_2196_, lean_object* v_inst_2197_, lean_object* v_inst_2198_, lean_object* v_toBind_2199_, lean_object* v_getEnv_2200_, lean_object* v_____do__lift_2201_){
_start:
{
uint8_t v_enableLog_boxed_2202_; lean_object* v_res_2203_; 
v_enableLog_boxed_2202_ = lean_unbox(v_enableLog_2192_);
v_res_2203_ = l_Lean_resolveGlobalName___redArg___lam__3(v_____do__lift_2187_, v_____do__lift_2188_, v_____do__lift_2189_, v_id_2190_, v_toPure_2191_, v_enableLog_boxed_2202_, v___f_2193_, v_inst_2194_, v_inst_2195_, v_inst_2196_, v_inst_2197_, v_inst_2198_, v_toBind_2199_, v_getEnv_2200_, v_____do__lift_2201_);
lean_dec_ref(v_____do__lift_2188_);
return v_res_2203_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveGlobalName___redArg___lam__4(lean_object* v_____do__lift_2204_, lean_object* v_____do__lift_2205_, lean_object* v_id_2206_, lean_object* v_toPure_2207_, uint8_t v_enableLog_2208_, lean_object* v___f_2209_, lean_object* v_inst_2210_, lean_object* v_inst_2211_, lean_object* v_inst_2212_, lean_object* v_inst_2213_, lean_object* v_inst_2214_, lean_object* v_toBind_2215_, lean_object* v_getEnv_2216_, lean_object* v_getOpenDecls_2217_, lean_object* v_____do__lift_2218_){
_start:
{
lean_object* v___x_2219_; lean_object* v___f_2220_; lean_object* v___x_2221_; 
v___x_2219_ = lean_box(v_enableLog_2208_);
lean_inc(v_toBind_2215_);
v___f_2220_ = lean_alloc_closure((void*)(l_Lean_resolveGlobalName___redArg___lam__3___boxed), 15, 14);
lean_closure_set(v___f_2220_, 0, v_____do__lift_2204_);
lean_closure_set(v___f_2220_, 1, v_____do__lift_2205_);
lean_closure_set(v___f_2220_, 2, v_____do__lift_2218_);
lean_closure_set(v___f_2220_, 3, v_id_2206_);
lean_closure_set(v___f_2220_, 4, v_toPure_2207_);
lean_closure_set(v___f_2220_, 5, v___x_2219_);
lean_closure_set(v___f_2220_, 6, v___f_2209_);
lean_closure_set(v___f_2220_, 7, v_inst_2210_);
lean_closure_set(v___f_2220_, 8, v_inst_2211_);
lean_closure_set(v___f_2220_, 9, v_inst_2212_);
lean_closure_set(v___f_2220_, 10, v_inst_2213_);
lean_closure_set(v___f_2220_, 11, v_inst_2214_);
lean_closure_set(v___f_2220_, 12, v_toBind_2215_);
lean_closure_set(v___f_2220_, 13, v_getEnv_2216_);
v___x_2221_ = lean_apply_4(v_toBind_2215_, lean_box(0), lean_box(0), v_getOpenDecls_2217_, v___f_2220_);
return v___x_2221_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveGlobalName___redArg___lam__4___boxed(lean_object* v_____do__lift_2222_, lean_object* v_____do__lift_2223_, lean_object* v_id_2224_, lean_object* v_toPure_2225_, lean_object* v_enableLog_2226_, lean_object* v___f_2227_, lean_object* v_inst_2228_, lean_object* v_inst_2229_, lean_object* v_inst_2230_, lean_object* v_inst_2231_, lean_object* v_inst_2232_, lean_object* v_toBind_2233_, lean_object* v_getEnv_2234_, lean_object* v_getOpenDecls_2235_, lean_object* v_____do__lift_2236_){
_start:
{
uint8_t v_enableLog_boxed_2237_; lean_object* v_res_2238_; 
v_enableLog_boxed_2237_ = lean_unbox(v_enableLog_2226_);
v_res_2238_ = l_Lean_resolveGlobalName___redArg___lam__4(v_____do__lift_2222_, v_____do__lift_2223_, v_id_2224_, v_toPure_2225_, v_enableLog_boxed_2237_, v___f_2227_, v_inst_2228_, v_inst_2229_, v_inst_2230_, v_inst_2231_, v_inst_2232_, v_toBind_2233_, v_getEnv_2234_, v_getOpenDecls_2235_, v_____do__lift_2236_);
return v_res_2238_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveGlobalName___redArg___lam__5(lean_object* v_inst_2239_, lean_object* v_____do__lift_2240_, lean_object* v_id_2241_, lean_object* v_toPure_2242_, uint8_t v_enableLog_2243_, lean_object* v___f_2244_, lean_object* v_inst_2245_, lean_object* v_inst_2246_, lean_object* v_inst_2247_, lean_object* v_inst_2248_, lean_object* v_inst_2249_, lean_object* v_toBind_2250_, lean_object* v_getEnv_2251_, lean_object* v_____do__lift_2252_){
_start:
{
lean_object* v_getCurrNamespace_2253_; lean_object* v_getOpenDecls_2254_; lean_object* v___x_2255_; lean_object* v___f_2256_; lean_object* v___x_2257_; 
v_getCurrNamespace_2253_ = lean_ctor_get(v_inst_2239_, 0);
lean_inc(v_getCurrNamespace_2253_);
v_getOpenDecls_2254_ = lean_ctor_get(v_inst_2239_, 1);
lean_inc(v_getOpenDecls_2254_);
lean_dec_ref(v_inst_2239_);
v___x_2255_ = lean_box(v_enableLog_2243_);
lean_inc(v_toBind_2250_);
v___f_2256_ = lean_alloc_closure((void*)(l_Lean_resolveGlobalName___redArg___lam__4___boxed), 15, 14);
lean_closure_set(v___f_2256_, 0, v_____do__lift_2240_);
lean_closure_set(v___f_2256_, 1, v_____do__lift_2252_);
lean_closure_set(v___f_2256_, 2, v_id_2241_);
lean_closure_set(v___f_2256_, 3, v_toPure_2242_);
lean_closure_set(v___f_2256_, 4, v___x_2255_);
lean_closure_set(v___f_2256_, 5, v___f_2244_);
lean_closure_set(v___f_2256_, 6, v_inst_2245_);
lean_closure_set(v___f_2256_, 7, v_inst_2246_);
lean_closure_set(v___f_2256_, 8, v_inst_2247_);
lean_closure_set(v___f_2256_, 9, v_inst_2248_);
lean_closure_set(v___f_2256_, 10, v_inst_2249_);
lean_closure_set(v___f_2256_, 11, v_toBind_2250_);
lean_closure_set(v___f_2256_, 12, v_getEnv_2251_);
lean_closure_set(v___f_2256_, 13, v_getOpenDecls_2254_);
v___x_2257_ = lean_apply_4(v_toBind_2250_, lean_box(0), lean_box(0), v_getCurrNamespace_2253_, v___f_2256_);
return v___x_2257_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveGlobalName___redArg___lam__5___boxed(lean_object* v_inst_2258_, lean_object* v_____do__lift_2259_, lean_object* v_id_2260_, lean_object* v_toPure_2261_, lean_object* v_enableLog_2262_, lean_object* v___f_2263_, lean_object* v_inst_2264_, lean_object* v_inst_2265_, lean_object* v_inst_2266_, lean_object* v_inst_2267_, lean_object* v_inst_2268_, lean_object* v_toBind_2269_, lean_object* v_getEnv_2270_, lean_object* v_____do__lift_2271_){
_start:
{
uint8_t v_enableLog_boxed_2272_; lean_object* v_res_2273_; 
v_enableLog_boxed_2272_ = lean_unbox(v_enableLog_2262_);
v_res_2273_ = l_Lean_resolveGlobalName___redArg___lam__5(v_inst_2258_, v_____do__lift_2259_, v_id_2260_, v_toPure_2261_, v_enableLog_boxed_2272_, v___f_2263_, v_inst_2264_, v_inst_2265_, v_inst_2266_, v_inst_2267_, v_inst_2268_, v_toBind_2269_, v_getEnv_2270_, v_____do__lift_2271_);
return v_res_2273_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveGlobalName___redArg___lam__6(lean_object* v_inst_2274_, lean_object* v_inst_2275_, lean_object* v_id_2276_, lean_object* v_toPure_2277_, uint8_t v_enableLog_2278_, lean_object* v___f_2279_, lean_object* v_inst_2280_, lean_object* v_inst_2281_, lean_object* v_inst_2282_, lean_object* v_inst_2283_, lean_object* v_toBind_2284_, lean_object* v_getEnv_2285_, lean_object* v_____do__lift_2286_){
_start:
{
lean_object* v_getOptions_2287_; lean_object* v___x_2288_; lean_object* v___f_2289_; lean_object* v___x_2290_; 
v_getOptions_2287_ = lean_ctor_get(v_inst_2274_, 0);
lean_inc(v_getOptions_2287_);
v___x_2288_ = lean_box(v_enableLog_2278_);
lean_inc(v_toBind_2284_);
v___f_2289_ = lean_alloc_closure((void*)(l_Lean_resolveGlobalName___redArg___lam__5___boxed), 14, 13);
lean_closure_set(v___f_2289_, 0, v_inst_2275_);
lean_closure_set(v___f_2289_, 1, v_____do__lift_2286_);
lean_closure_set(v___f_2289_, 2, v_id_2276_);
lean_closure_set(v___f_2289_, 3, v_toPure_2277_);
lean_closure_set(v___f_2289_, 4, v___x_2288_);
lean_closure_set(v___f_2289_, 5, v___f_2279_);
lean_closure_set(v___f_2289_, 6, v_inst_2280_);
lean_closure_set(v___f_2289_, 7, v_inst_2281_);
lean_closure_set(v___f_2289_, 8, v_inst_2274_);
lean_closure_set(v___f_2289_, 9, v_inst_2282_);
lean_closure_set(v___f_2289_, 10, v_inst_2283_);
lean_closure_set(v___f_2289_, 11, v_toBind_2284_);
lean_closure_set(v___f_2289_, 12, v_getEnv_2285_);
v___x_2290_ = lean_apply_4(v_toBind_2284_, lean_box(0), lean_box(0), v_getOptions_2287_, v___f_2289_);
return v___x_2290_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveGlobalName___redArg___lam__6___boxed(lean_object* v_inst_2291_, lean_object* v_inst_2292_, lean_object* v_id_2293_, lean_object* v_toPure_2294_, lean_object* v_enableLog_2295_, lean_object* v___f_2296_, lean_object* v_inst_2297_, lean_object* v_inst_2298_, lean_object* v_inst_2299_, lean_object* v_inst_2300_, lean_object* v_toBind_2301_, lean_object* v_getEnv_2302_, lean_object* v_____do__lift_2303_){
_start:
{
uint8_t v_enableLog_boxed_2304_; lean_object* v_res_2305_; 
v_enableLog_boxed_2304_ = lean_unbox(v_enableLog_2295_);
v_res_2305_ = l_Lean_resolveGlobalName___redArg___lam__6(v_inst_2291_, v_inst_2292_, v_id_2293_, v_toPure_2294_, v_enableLog_boxed_2304_, v___f_2296_, v_inst_2297_, v_inst_2298_, v_inst_2299_, v_inst_2300_, v_toBind_2301_, v_getEnv_2302_, v_____do__lift_2303_);
return v_res_2305_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveGlobalName___redArg(lean_object* v_inst_2307_, lean_object* v_inst_2308_, lean_object* v_inst_2309_, lean_object* v_inst_2310_, lean_object* v_inst_2311_, lean_object* v_inst_2312_, lean_object* v_id_2313_, uint8_t v_enableLog_2314_){
_start:
{
lean_object* v_toApplicative_2315_; lean_object* v_toBind_2316_; lean_object* v_getEnv_2317_; lean_object* v_toPure_2318_; lean_object* v___f_2319_; lean_object* v___x_2320_; lean_object* v___f_2321_; lean_object* v___x_2322_; 
v_toApplicative_2315_ = lean_ctor_get(v_inst_2307_, 0);
v_toBind_2316_ = lean_ctor_get(v_inst_2307_, 1);
lean_inc_n(v_toBind_2316_, 2);
v_getEnv_2317_ = lean_ctor_get(v_inst_2309_, 0);
lean_inc_n(v_getEnv_2317_, 2);
v_toPure_2318_ = lean_ctor_get(v_toApplicative_2315_, 1);
lean_inc(v_toPure_2318_);
v___f_2319_ = ((lean_object*)(l_Lean_resolveGlobalName___redArg___closed__0));
v___x_2320_ = lean_box(v_enableLog_2314_);
v___f_2321_ = lean_alloc_closure((void*)(l_Lean_resolveGlobalName___redArg___lam__6___boxed), 13, 12);
lean_closure_set(v___f_2321_, 0, v_inst_2310_);
lean_closure_set(v___f_2321_, 1, v_inst_2308_);
lean_closure_set(v___f_2321_, 2, v_id_2313_);
lean_closure_set(v___f_2321_, 3, v_toPure_2318_);
lean_closure_set(v___f_2321_, 4, v___x_2320_);
lean_closure_set(v___f_2321_, 5, v___f_2319_);
lean_closure_set(v___f_2321_, 6, v_inst_2307_);
lean_closure_set(v___f_2321_, 7, v_inst_2309_);
lean_closure_set(v___f_2321_, 8, v_inst_2311_);
lean_closure_set(v___f_2321_, 9, v_inst_2312_);
lean_closure_set(v___f_2321_, 10, v_toBind_2316_);
lean_closure_set(v___f_2321_, 11, v_getEnv_2317_);
v___x_2322_ = lean_apply_4(v_toBind_2316_, lean_box(0), lean_box(0), v_getEnv_2317_, v___f_2321_);
return v___x_2322_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveGlobalName___redArg___boxed(lean_object* v_inst_2323_, lean_object* v_inst_2324_, lean_object* v_inst_2325_, lean_object* v_inst_2326_, lean_object* v_inst_2327_, lean_object* v_inst_2328_, lean_object* v_id_2329_, lean_object* v_enableLog_2330_){
_start:
{
uint8_t v_enableLog_boxed_2331_; lean_object* v_res_2332_; 
v_enableLog_boxed_2331_ = lean_unbox(v_enableLog_2330_);
v_res_2332_ = l_Lean_resolveGlobalName___redArg(v_inst_2323_, v_inst_2324_, v_inst_2325_, v_inst_2326_, v_inst_2327_, v_inst_2328_, v_id_2329_, v_enableLog_boxed_2331_);
return v_res_2332_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveGlobalName(lean_object* v_m_2333_, lean_object* v_inst_2334_, lean_object* v_inst_2335_, lean_object* v_inst_2336_, lean_object* v_inst_2337_, lean_object* v_inst_2338_, lean_object* v_inst_2339_, lean_object* v_id_2340_, uint8_t v_enableLog_2341_){
_start:
{
lean_object* v___x_2342_; 
v___x_2342_ = l_Lean_resolveGlobalName___redArg(v_inst_2334_, v_inst_2335_, v_inst_2336_, v_inst_2337_, v_inst_2338_, v_inst_2339_, v_id_2340_, v_enableLog_2341_);
return v___x_2342_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveGlobalName___boxed(lean_object* v_m_2343_, lean_object* v_inst_2344_, lean_object* v_inst_2345_, lean_object* v_inst_2346_, lean_object* v_inst_2347_, lean_object* v_inst_2348_, lean_object* v_inst_2349_, lean_object* v_id_2350_, lean_object* v_enableLog_2351_){
_start:
{
uint8_t v_enableLog_boxed_2352_; lean_object* v_res_2353_; 
v_enableLog_boxed_2352_ = lean_unbox(v_enableLog_2351_);
v_res_2353_ = l_Lean_resolveGlobalName(v_m_2343_, v_inst_2344_, v_inst_2345_, v_inst_2346_, v_inst_2347_, v_inst_2348_, v_inst_2349_, v_id_2350_, v_enableLog_boxed_2352_);
return v_res_2353_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveNamespaceCore___redArg___lam__0(lean_object* v_toPure_2354_, lean_object* v_nss_2355_, lean_object* v_____r_2356_){
_start:
{
lean_object* v___x_2357_; 
v___x_2357_ = lean_apply_2(v_toPure_2354_, lean_box(0), v_nss_2355_);
return v___x_2357_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveNamespaceCore___redArg___lam__1(lean_object* v_____do__lift_2360_, lean_object* v_____do__lift_2361_, lean_object* v_id_2362_, uint8_t v_allowEmpty_2363_, lean_object* v_toPure_2364_, lean_object* v_inst_2365_, lean_object* v_inst_2366_, lean_object* v_toBind_2367_, lean_object* v_____do__lift_2368_){
_start:
{
lean_object* v_nss_2369_; 
lean_inc(v_id_2362_);
v_nss_2369_ = l_Lean_ResolveName_resolveNamespace(v_____do__lift_2360_, v_____do__lift_2361_, v_____do__lift_2368_, v_id_2362_);
if (v_allowEmpty_2363_ == 0)
{
uint8_t v___x_2370_; 
v___x_2370_ = l_List_isEmpty___redArg(v_nss_2369_);
if (v___x_2370_ == 0)
{
lean_object* v___x_2371_; 
lean_dec(v_toBind_2367_);
lean_dec_ref(v_inst_2366_);
lean_dec_ref(v_inst_2365_);
lean_dec(v_id_2362_);
v___x_2371_ = lean_apply_2(v_toPure_2364_, lean_box(0), v_nss_2369_);
return v___x_2371_;
}
else
{
lean_object* v___f_2372_; lean_object* v___x_2373_; lean_object* v___x_2374_; lean_object* v___x_2375_; lean_object* v___x_2376_; lean_object* v___x_2377_; lean_object* v___x_2378_; lean_object* v___x_2379_; lean_object* v___x_2380_; lean_object* v___x_2381_; 
v___f_2372_ = lean_alloc_closure((void*)(l_Lean_resolveNamespaceCore___redArg___lam__0), 3, 2);
lean_closure_set(v___f_2372_, 0, v_toPure_2364_);
lean_closure_set(v___f_2372_, 1, v_nss_2369_);
v___x_2373_ = ((lean_object*)(l_Lean_resolveNamespaceCore___redArg___lam__1___closed__0));
v___x_2374_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_id_2362_, v___x_2370_);
v___x_2375_ = lean_string_append(v___x_2373_, v___x_2374_);
lean_dec_ref(v___x_2374_);
v___x_2376_ = ((lean_object*)(l_Lean_resolveNamespaceCore___redArg___lam__1___closed__1));
v___x_2377_ = lean_string_append(v___x_2375_, v___x_2376_);
v___x_2378_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2378_, 0, v___x_2377_);
v___x_2379_ = l_Lean_MessageData_ofFormat(v___x_2378_);
v___x_2380_ = l_Lean_throwError___redArg(v_inst_2365_, v_inst_2366_, v___x_2379_);
v___x_2381_ = lean_apply_4(v_toBind_2367_, lean_box(0), lean_box(0), v___x_2380_, v___f_2372_);
return v___x_2381_;
}
}
else
{
lean_object* v___x_2382_; 
lean_dec(v_toBind_2367_);
lean_dec_ref(v_inst_2366_);
lean_dec_ref(v_inst_2365_);
lean_dec(v_id_2362_);
v___x_2382_ = lean_apply_2(v_toPure_2364_, lean_box(0), v_nss_2369_);
return v___x_2382_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_resolveNamespaceCore___redArg___lam__1___boxed(lean_object* v_____do__lift_2383_, lean_object* v_____do__lift_2384_, lean_object* v_id_2385_, lean_object* v_allowEmpty_2386_, lean_object* v_toPure_2387_, lean_object* v_inst_2388_, lean_object* v_inst_2389_, lean_object* v_toBind_2390_, lean_object* v_____do__lift_2391_){
_start:
{
uint8_t v_allowEmpty_boxed_2392_; lean_object* v_res_2393_; 
v_allowEmpty_boxed_2392_ = lean_unbox(v_allowEmpty_2386_);
v_res_2393_ = l_Lean_resolveNamespaceCore___redArg___lam__1(v_____do__lift_2383_, v_____do__lift_2384_, v_id_2385_, v_allowEmpty_boxed_2392_, v_toPure_2387_, v_inst_2388_, v_inst_2389_, v_toBind_2390_, v_____do__lift_2391_);
return v_res_2393_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveNamespaceCore___redArg___lam__2(lean_object* v_____do__lift_2394_, lean_object* v_id_2395_, uint8_t v_allowEmpty_2396_, lean_object* v_toPure_2397_, lean_object* v_inst_2398_, lean_object* v_inst_2399_, lean_object* v_toBind_2400_, lean_object* v_getOpenDecls_2401_, lean_object* v_____do__lift_2402_){
_start:
{
lean_object* v___x_2403_; lean_object* v___f_2404_; lean_object* v___x_2405_; 
v___x_2403_ = lean_box(v_allowEmpty_2396_);
lean_inc(v_toBind_2400_);
v___f_2404_ = lean_alloc_closure((void*)(l_Lean_resolveNamespaceCore___redArg___lam__1___boxed), 9, 8);
lean_closure_set(v___f_2404_, 0, v_____do__lift_2394_);
lean_closure_set(v___f_2404_, 1, v_____do__lift_2402_);
lean_closure_set(v___f_2404_, 2, v_id_2395_);
lean_closure_set(v___f_2404_, 3, v___x_2403_);
lean_closure_set(v___f_2404_, 4, v_toPure_2397_);
lean_closure_set(v___f_2404_, 5, v_inst_2398_);
lean_closure_set(v___f_2404_, 6, v_inst_2399_);
lean_closure_set(v___f_2404_, 7, v_toBind_2400_);
v___x_2405_ = lean_apply_4(v_toBind_2400_, lean_box(0), lean_box(0), v_getOpenDecls_2401_, v___f_2404_);
return v___x_2405_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveNamespaceCore___redArg___lam__2___boxed(lean_object* v_____do__lift_2406_, lean_object* v_id_2407_, lean_object* v_allowEmpty_2408_, lean_object* v_toPure_2409_, lean_object* v_inst_2410_, lean_object* v_inst_2411_, lean_object* v_toBind_2412_, lean_object* v_getOpenDecls_2413_, lean_object* v_____do__lift_2414_){
_start:
{
uint8_t v_allowEmpty_boxed_2415_; lean_object* v_res_2416_; 
v_allowEmpty_boxed_2415_ = lean_unbox(v_allowEmpty_2408_);
v_res_2416_ = l_Lean_resolveNamespaceCore___redArg___lam__2(v_____do__lift_2406_, v_id_2407_, v_allowEmpty_boxed_2415_, v_toPure_2409_, v_inst_2410_, v_inst_2411_, v_toBind_2412_, v_getOpenDecls_2413_, v_____do__lift_2414_);
return v_res_2416_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveNamespaceCore___redArg___lam__3(lean_object* v_inst_2417_, lean_object* v_id_2418_, uint8_t v_allowEmpty_2419_, lean_object* v_toPure_2420_, lean_object* v_inst_2421_, lean_object* v_inst_2422_, lean_object* v_toBind_2423_, lean_object* v_____do__lift_2424_){
_start:
{
lean_object* v_getCurrNamespace_2425_; lean_object* v_getOpenDecls_2426_; lean_object* v___x_2427_; lean_object* v___f_2428_; lean_object* v___x_2429_; 
v_getCurrNamespace_2425_ = lean_ctor_get(v_inst_2417_, 0);
lean_inc(v_getCurrNamespace_2425_);
v_getOpenDecls_2426_ = lean_ctor_get(v_inst_2417_, 1);
lean_inc(v_getOpenDecls_2426_);
lean_dec_ref(v_inst_2417_);
v___x_2427_ = lean_box(v_allowEmpty_2419_);
lean_inc(v_toBind_2423_);
v___f_2428_ = lean_alloc_closure((void*)(l_Lean_resolveNamespaceCore___redArg___lam__2___boxed), 9, 8);
lean_closure_set(v___f_2428_, 0, v_____do__lift_2424_);
lean_closure_set(v___f_2428_, 1, v_id_2418_);
lean_closure_set(v___f_2428_, 2, v___x_2427_);
lean_closure_set(v___f_2428_, 3, v_toPure_2420_);
lean_closure_set(v___f_2428_, 4, v_inst_2421_);
lean_closure_set(v___f_2428_, 5, v_inst_2422_);
lean_closure_set(v___f_2428_, 6, v_toBind_2423_);
lean_closure_set(v___f_2428_, 7, v_getOpenDecls_2426_);
v___x_2429_ = lean_apply_4(v_toBind_2423_, lean_box(0), lean_box(0), v_getCurrNamespace_2425_, v___f_2428_);
return v___x_2429_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveNamespaceCore___redArg___lam__3___boxed(lean_object* v_inst_2430_, lean_object* v_id_2431_, lean_object* v_allowEmpty_2432_, lean_object* v_toPure_2433_, lean_object* v_inst_2434_, lean_object* v_inst_2435_, lean_object* v_toBind_2436_, lean_object* v_____do__lift_2437_){
_start:
{
uint8_t v_allowEmpty_boxed_2438_; lean_object* v_res_2439_; 
v_allowEmpty_boxed_2438_ = lean_unbox(v_allowEmpty_2432_);
v_res_2439_ = l_Lean_resolveNamespaceCore___redArg___lam__3(v_inst_2430_, v_id_2431_, v_allowEmpty_boxed_2438_, v_toPure_2433_, v_inst_2434_, v_inst_2435_, v_toBind_2436_, v_____do__lift_2437_);
return v_res_2439_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveNamespaceCore___redArg(lean_object* v_inst_2440_, lean_object* v_inst_2441_, lean_object* v_inst_2442_, lean_object* v_inst_2443_, lean_object* v_id_2444_, uint8_t v_allowEmpty_2445_){
_start:
{
lean_object* v_toApplicative_2446_; lean_object* v_toBind_2447_; lean_object* v_getEnv_2448_; lean_object* v_toPure_2449_; lean_object* v___x_2450_; lean_object* v___f_2451_; lean_object* v___x_2452_; 
v_toApplicative_2446_ = lean_ctor_get(v_inst_2440_, 0);
v_toBind_2447_ = lean_ctor_get(v_inst_2440_, 1);
lean_inc_n(v_toBind_2447_, 2);
v_getEnv_2448_ = lean_ctor_get(v_inst_2442_, 0);
lean_inc(v_getEnv_2448_);
lean_dec_ref(v_inst_2442_);
v_toPure_2449_ = lean_ctor_get(v_toApplicative_2446_, 1);
lean_inc(v_toPure_2449_);
v___x_2450_ = lean_box(v_allowEmpty_2445_);
v___f_2451_ = lean_alloc_closure((void*)(l_Lean_resolveNamespaceCore___redArg___lam__3___boxed), 8, 7);
lean_closure_set(v___f_2451_, 0, v_inst_2441_);
lean_closure_set(v___f_2451_, 1, v_id_2444_);
lean_closure_set(v___f_2451_, 2, v___x_2450_);
lean_closure_set(v___f_2451_, 3, v_toPure_2449_);
lean_closure_set(v___f_2451_, 4, v_inst_2440_);
lean_closure_set(v___f_2451_, 5, v_inst_2443_);
lean_closure_set(v___f_2451_, 6, v_toBind_2447_);
v___x_2452_ = lean_apply_4(v_toBind_2447_, lean_box(0), lean_box(0), v_getEnv_2448_, v___f_2451_);
return v___x_2452_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveNamespaceCore___redArg___boxed(lean_object* v_inst_2453_, lean_object* v_inst_2454_, lean_object* v_inst_2455_, lean_object* v_inst_2456_, lean_object* v_id_2457_, lean_object* v_allowEmpty_2458_){
_start:
{
uint8_t v_allowEmpty_boxed_2459_; lean_object* v_res_2460_; 
v_allowEmpty_boxed_2459_ = lean_unbox(v_allowEmpty_2458_);
v_res_2460_ = l_Lean_resolveNamespaceCore___redArg(v_inst_2453_, v_inst_2454_, v_inst_2455_, v_inst_2456_, v_id_2457_, v_allowEmpty_boxed_2459_);
return v_res_2460_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveNamespaceCore(lean_object* v_m_2461_, lean_object* v_inst_2462_, lean_object* v_inst_2463_, lean_object* v_inst_2464_, lean_object* v_inst_2465_, lean_object* v_id_2466_, uint8_t v_allowEmpty_2467_){
_start:
{
lean_object* v___x_2468_; 
v___x_2468_ = l_Lean_resolveNamespaceCore___redArg(v_inst_2462_, v_inst_2463_, v_inst_2464_, v_inst_2465_, v_id_2466_, v_allowEmpty_2467_);
return v___x_2468_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveNamespaceCore___boxed(lean_object* v_m_2469_, lean_object* v_inst_2470_, lean_object* v_inst_2471_, lean_object* v_inst_2472_, lean_object* v_inst_2473_, lean_object* v_id_2474_, lean_object* v_allowEmpty_2475_){
_start:
{
uint8_t v_allowEmpty_boxed_2476_; lean_object* v_res_2477_; 
v_allowEmpty_boxed_2476_ = lean_unbox(v_allowEmpty_2475_);
v_res_2477_ = l_Lean_resolveNamespaceCore(v_m_2469_, v_inst_2470_, v_inst_2471_, v_inst_2472_, v_inst_2473_, v_id_2474_, v_allowEmpty_boxed_2476_);
return v_res_2477_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveNamespace___redArg___lam__0(lean_object* v_x_2478_){
_start:
{
if (lean_obj_tag(v_x_2478_) == 0)
{
lean_object* v_ns_2479_; lean_object* v___x_2481_; uint8_t v_isShared_2482_; uint8_t v_isSharedCheck_2486_; 
v_ns_2479_ = lean_ctor_get(v_x_2478_, 0);
v_isSharedCheck_2486_ = !lean_is_exclusive(v_x_2478_);
if (v_isSharedCheck_2486_ == 0)
{
v___x_2481_ = v_x_2478_;
v_isShared_2482_ = v_isSharedCheck_2486_;
goto v_resetjp_2480_;
}
else
{
lean_inc(v_ns_2479_);
lean_dec(v_x_2478_);
v___x_2481_ = lean_box(0);
v_isShared_2482_ = v_isSharedCheck_2486_;
goto v_resetjp_2480_;
}
v_resetjp_2480_:
{
lean_object* v___x_2484_; 
if (v_isShared_2482_ == 0)
{
lean_ctor_set_tag(v___x_2481_, 1);
v___x_2484_ = v___x_2481_;
goto v_reusejp_2483_;
}
else
{
lean_object* v_reuseFailAlloc_2485_; 
v_reuseFailAlloc_2485_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2485_, 0, v_ns_2479_);
v___x_2484_ = v_reuseFailAlloc_2485_;
goto v_reusejp_2483_;
}
v_reusejp_2483_:
{
return v___x_2484_;
}
}
}
else
{
lean_object* v___x_2487_; 
lean_dec_ref(v_x_2478_);
v___x_2487_ = lean_box(0);
return v___x_2487_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_resolveNamespace___redArg___lam__1(lean_object* v_x_2488_, lean_object* v_withRef_2489_, lean_object* v___x_2490_, lean_object* v_oldRef_2491_){
_start:
{
lean_object* v_ref_2492_; lean_object* v___x_2493_; 
v_ref_2492_ = l_Lean_replaceRef(v_x_2488_, v_oldRef_2491_);
v___x_2493_ = lean_apply_3(v_withRef_2489_, lean_box(0), v_ref_2492_, v___x_2490_);
return v___x_2493_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveNamespace___redArg___lam__1___boxed(lean_object* v_x_2494_, lean_object* v_withRef_2495_, lean_object* v___x_2496_, lean_object* v_oldRef_2497_){
_start:
{
lean_object* v_res_2498_; 
v_res_2498_ = l_Lean_resolveNamespace___redArg___lam__1(v_x_2494_, v_withRef_2495_, v___x_2496_, v_oldRef_2497_);
lean_dec(v_oldRef_2497_);
lean_dec(v_x_2494_);
return v_res_2498_;
}
}
static lean_object* _init_l_Lean_resolveNamespace___redArg___closed__4(void){
_start:
{
lean_object* v___x_2505_; lean_object* v___x_2506_; 
v___x_2505_ = ((lean_object*)(l_Lean_resolveNamespace___redArg___closed__3));
v___x_2506_ = l_Lean_MessageData_ofFormat(v___x_2505_);
return v___x_2506_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveNamespace___redArg(lean_object* v_inst_2507_, lean_object* v_inst_2508_, lean_object* v_inst_2509_, lean_object* v_inst_2510_, lean_object* v_x_2511_){
_start:
{
if (lean_obj_tag(v_x_2511_) == 3)
{
lean_object* v_toApplicative_2512_; lean_object* v_toBind_2513_; lean_object* v_toPure_2514_; lean_object* v_toMonadRef_2515_; lean_object* v_val_2516_; lean_object* v_preresolved_2517_; lean_object* v___f_2518_; lean_object* v___x_2519_; lean_object* v_pre_2520_; uint8_t v___x_2521_; 
v_toApplicative_2512_ = lean_ctor_get(v_inst_2507_, 0);
v_toBind_2513_ = lean_ctor_get(v_inst_2507_, 1);
lean_inc(v_toBind_2513_);
v_toPure_2514_ = lean_ctor_get(v_toApplicative_2512_, 1);
v_toMonadRef_2515_ = lean_ctor_get(v_inst_2510_, 1);
v_val_2516_ = lean_ctor_get(v_x_2511_, 2);
v_preresolved_2517_ = lean_ctor_get(v_x_2511_, 3);
v___f_2518_ = ((lean_object*)(l_Lean_resolveNamespace___redArg___closed__0));
v___x_2519_ = ((lean_object*)(l_Lean_resolveNamespace___redArg___closed__1));
lean_inc(v_preresolved_2517_);
v_pre_2520_ = l_List_filterMapTR_go___redArg(v___f_2518_, v_preresolved_2517_, v___x_2519_);
v___x_2521_ = l_List_isEmpty___redArg(v_pre_2520_);
if (v___x_2521_ == 0)
{
lean_object* v___x_2522_; 
lean_inc(v_toPure_2514_);
lean_dec(v_toBind_2513_);
lean_dec_ref_known(v_x_2511_, 4);
lean_dec_ref(v_inst_2510_);
lean_dec_ref(v_inst_2509_);
lean_dec_ref(v_inst_2508_);
lean_dec_ref(v_inst_2507_);
v___x_2522_ = lean_apply_2(v_toPure_2514_, lean_box(0), v_pre_2520_);
return v___x_2522_;
}
else
{
lean_object* v_getRef_2523_; lean_object* v_withRef_2524_; uint8_t v___x_2525_; lean_object* v___x_2526_; lean_object* v___f_2527_; lean_object* v___x_2528_; 
lean_dec(v_pre_2520_);
v_getRef_2523_ = lean_ctor_get(v_toMonadRef_2515_, 0);
lean_inc(v_getRef_2523_);
v_withRef_2524_ = lean_ctor_get(v_toMonadRef_2515_, 1);
lean_inc(v_withRef_2524_);
v___x_2525_ = 0;
lean_inc(v_val_2516_);
v___x_2526_ = l_Lean_resolveNamespaceCore___redArg(v_inst_2507_, v_inst_2508_, v_inst_2509_, v_inst_2510_, v_val_2516_, v___x_2525_);
v___f_2527_ = lean_alloc_closure((void*)(l_Lean_resolveNamespace___redArg___lam__1___boxed), 4, 3);
lean_closure_set(v___f_2527_, 0, v_x_2511_);
lean_closure_set(v___f_2527_, 1, v_withRef_2524_);
lean_closure_set(v___f_2527_, 2, v___x_2526_);
v___x_2528_ = lean_apply_4(v_toBind_2513_, lean_box(0), lean_box(0), v_getRef_2523_, v___f_2527_);
return v___x_2528_;
}
}
else
{
lean_object* v___x_2529_; lean_object* v___x_2530_; 
lean_dec_ref(v_inst_2509_);
lean_dec_ref(v_inst_2508_);
v___x_2529_ = lean_obj_once(&l_Lean_resolveNamespace___redArg___closed__4, &l_Lean_resolveNamespace___redArg___closed__4_once, _init_l_Lean_resolveNamespace___redArg___closed__4);
v___x_2530_ = l_Lean_throwErrorAt___redArg(v_inst_2507_, v_inst_2510_, v_x_2511_, v___x_2529_);
return v___x_2530_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_resolveNamespace(lean_object* v_m_2531_, lean_object* v_inst_2532_, lean_object* v_inst_2533_, lean_object* v_inst_2534_, lean_object* v_inst_2535_, lean_object* v_x_2536_){
_start:
{
lean_object* v___x_2537_; 
v___x_2537_ = l_Lean_resolveNamespace___redArg(v_inst_2532_, v_inst_2533_, v_inst_2534_, v_inst_2535_, v_x_2536_);
return v___x_2537_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveUniqueNamespace___redArg___lam__0(lean_object* v_id_2540_, lean_object* v___f_2541_, lean_object* v_inst_2542_, lean_object* v_inst_2543_, lean_object* v_toPure_2544_, lean_object* v_____do__lift_2545_){
_start:
{
if (lean_obj_tag(v_____do__lift_2545_) == 1)
{
lean_object* v_tail_2561_; 
v_tail_2561_ = lean_ctor_get(v_____do__lift_2545_, 1);
if (lean_obj_tag(v_tail_2561_) == 0)
{
lean_object* v_head_2562_; lean_object* v___x_2563_; 
lean_dec_ref(v_inst_2543_);
lean_dec_ref(v_inst_2542_);
lean_dec_ref(v___f_2541_);
v_head_2562_ = lean_ctor_get(v_____do__lift_2545_, 0);
lean_inc(v_head_2562_);
lean_dec_ref_known(v_____do__lift_2545_, 2);
v___x_2563_ = lean_apply_2(v_toPure_2544_, lean_box(0), v_head_2562_);
return v___x_2563_;
}
else
{
lean_dec(v_toPure_2544_);
goto v___jp_2546_;
}
}
else
{
lean_dec(v_toPure_2544_);
goto v___jp_2546_;
}
v___jp_2546_:
{
lean_object* v___x_2547_; lean_object* v___x_2548_; uint8_t v___x_2549_; lean_object* v___x_2550_; lean_object* v___x_2551_; lean_object* v___x_2552_; lean_object* v___x_2553_; lean_object* v___x_2554_; lean_object* v___x_2555_; lean_object* v___x_2556_; lean_object* v___x_2557_; lean_object* v___x_2558_; lean_object* v___x_2559_; lean_object* v___x_2560_; 
v___x_2547_ = ((lean_object*)(l_Lean_resolveUniqueNamespace___redArg___lam__0___closed__0));
v___x_2548_ = l_Lean_TSyntax_getId(v_id_2540_);
v___x_2549_ = 1;
v___x_2550_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_2548_, v___x_2549_);
v___x_2551_ = lean_string_append(v___x_2547_, v___x_2550_);
lean_dec_ref(v___x_2550_);
v___x_2552_ = ((lean_object*)(l_Lean_resolveUniqueNamespace___redArg___lam__0___closed__1));
v___x_2553_ = lean_string_append(v___x_2551_, v___x_2552_);
v___x_2554_ = l_List_toString___redArg(v___f_2541_, v_____do__lift_2545_);
v___x_2555_ = lean_string_append(v___x_2553_, v___x_2554_);
lean_dec_ref(v___x_2554_);
v___x_2556_ = ((lean_object*)(l_Lean_resolveNamespaceCore___redArg___lam__1___closed__1));
v___x_2557_ = lean_string_append(v___x_2555_, v___x_2556_);
v___x_2558_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2558_, 0, v___x_2557_);
v___x_2559_ = l_Lean_MessageData_ofFormat(v___x_2558_);
v___x_2560_ = l_Lean_throwError___redArg(v_inst_2542_, v_inst_2543_, v___x_2559_);
return v___x_2560_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_resolveUniqueNamespace___redArg___lam__0___boxed(lean_object* v_id_2564_, lean_object* v___f_2565_, lean_object* v_inst_2566_, lean_object* v_inst_2567_, lean_object* v_toPure_2568_, lean_object* v_____do__lift_2569_){
_start:
{
lean_object* v_res_2570_; 
v_res_2570_ = l_Lean_resolveUniqueNamespace___redArg___lam__0(v_id_2564_, v___f_2565_, v_inst_2566_, v_inst_2567_, v_toPure_2568_, v_____do__lift_2569_);
lean_dec(v_id_2564_);
return v_res_2570_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveUniqueNamespace___redArg(lean_object* v_inst_2572_, lean_object* v_inst_2573_, lean_object* v_inst_2574_, lean_object* v_inst_2575_, lean_object* v_id_2576_){
_start:
{
lean_object* v_toApplicative_2577_; lean_object* v_toBind_2578_; lean_object* v_toPure_2579_; lean_object* v___f_2580_; lean_object* v___x_2581_; lean_object* v___f_2582_; lean_object* v___x_2583_; 
v_toApplicative_2577_ = lean_ctor_get(v_inst_2572_, 0);
v_toBind_2578_ = lean_ctor_get(v_inst_2572_, 1);
lean_inc(v_toBind_2578_);
v_toPure_2579_ = lean_ctor_get(v_toApplicative_2577_, 1);
lean_inc(v_toPure_2579_);
v___f_2580_ = ((lean_object*)(l_Lean_resolveUniqueNamespace___redArg___closed__0));
lean_inc(v_id_2576_);
lean_inc_ref(v_inst_2575_);
lean_inc_ref(v_inst_2572_);
v___x_2581_ = l_Lean_resolveNamespace___redArg(v_inst_2572_, v_inst_2573_, v_inst_2574_, v_inst_2575_, v_id_2576_);
v___f_2582_ = lean_alloc_closure((void*)(l_Lean_resolveUniqueNamespace___redArg___lam__0___boxed), 6, 5);
lean_closure_set(v___f_2582_, 0, v_id_2576_);
lean_closure_set(v___f_2582_, 1, v___f_2580_);
lean_closure_set(v___f_2582_, 2, v_inst_2572_);
lean_closure_set(v___f_2582_, 3, v_inst_2575_);
lean_closure_set(v___f_2582_, 4, v_toPure_2579_);
v___x_2583_ = lean_apply_4(v_toBind_2578_, lean_box(0), lean_box(0), v___x_2581_, v___f_2582_);
return v___x_2583_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveUniqueNamespace(lean_object* v_m_2584_, lean_object* v_inst_2585_, lean_object* v_inst_2586_, lean_object* v_inst_2587_, lean_object* v_inst_2588_, lean_object* v_id_2589_){
_start:
{
lean_object* v___x_2590_; 
v___x_2590_ = l_Lean_resolveUniqueNamespace___redArg(v_inst_2585_, v_inst_2586_, v_inst_2587_, v_inst_2588_, v_id_2589_);
return v___x_2590_;
}
}
LEAN_EXPORT uint8_t l_Lean_filterFieldList___redArg___lam__0(lean_object* v_x_2591_){
_start:
{
lean_object* v_snd_2592_; uint8_t v___x_2593_; 
v_snd_2592_ = lean_ctor_get(v_x_2591_, 1);
v___x_2593_ = l_List_isEmpty___redArg(v_snd_2592_);
return v___x_2593_;
}
}
LEAN_EXPORT lean_object* l_Lean_filterFieldList___redArg___lam__0___boxed(lean_object* v_x_2594_){
_start:
{
uint8_t v_res_2595_; lean_object* v_r_2596_; 
v_res_2595_ = l_Lean_filterFieldList___redArg___lam__0(v_x_2594_);
lean_dec_ref(v_x_2594_);
v_r_2596_ = lean_box(v_res_2595_);
return v_r_2596_;
}
}
LEAN_EXPORT lean_object* l_Lean_filterFieldList___redArg___lam__1(lean_object* v_x_2597_){
_start:
{
lean_object* v_fst_2598_; 
v_fst_2598_ = lean_ctor_get(v_x_2597_, 0);
lean_inc(v_fst_2598_);
return v_fst_2598_;
}
}
LEAN_EXPORT lean_object* l_Lean_filterFieldList___redArg___lam__1___boxed(lean_object* v_x_2599_){
_start:
{
lean_object* v_res_2600_; 
v_res_2600_ = l_Lean_filterFieldList___redArg___lam__1(v_x_2599_);
lean_dec_ref(v_x_2599_);
return v_res_2600_;
}
}
LEAN_EXPORT lean_object* l_Lean_filterFieldList___redArg___lam__2(lean_object* v___f_2601_, lean_object* v_cs_2602_, lean_object* v_toPure_2603_, lean_object* v_____r_2604_){
_start:
{
lean_object* v___x_2605_; lean_object* v___x_2606_; lean_object* v___x_2607_; 
v___x_2605_ = lean_box(0);
v___x_2606_ = l_List_mapTR_loop___redArg(v___f_2601_, v_cs_2602_, v___x_2605_);
v___x_2607_ = lean_apply_2(v_toPure_2603_, lean_box(0), v___x_2606_);
return v___x_2607_;
}
}
LEAN_EXPORT lean_object* l_Lean_filterFieldList___redArg___lam__3(lean_object* v___f_2608_, lean_object* v_____r_2609_){
_start:
{
lean_object* v___x_2610_; 
v___x_2610_ = lean_apply_1(v___f_2608_, v_____r_2609_);
return v___x_2610_;
}
}
LEAN_EXPORT lean_object* l_Lean_filterFieldList___redArg___lam__4(lean_object* v_inst_2611_, lean_object* v_inst_2612_, lean_object* v_inst_2613_, lean_object* v_n_2614_, lean_object* v_toBind_2615_, lean_object* v___f_2616_, lean_object* v_____do__lift_2617_){
_start:
{
lean_object* v___x_2618_; lean_object* v___x_2619_; 
v___x_2618_ = l_Lean_throwUnknownConstantAt___redArg(v_inst_2611_, v_inst_2612_, v_inst_2613_, v_____do__lift_2617_, v_n_2614_);
v___x_2619_ = lean_apply_4(v_toBind_2615_, lean_box(0), lean_box(0), v___x_2618_, v___f_2616_);
return v___x_2619_;
}
}
LEAN_EXPORT lean_object* l_Lean_filterFieldList___redArg(lean_object* v_inst_2622_, lean_object* v_inst_2623_, lean_object* v_inst_2624_, lean_object* v_n_2625_, lean_object* v_cs_2626_){
_start:
{
lean_object* v_toApplicative_2627_; lean_object* v_toBind_2628_; lean_object* v_toPure_2629_; lean_object* v_toMonadRef_2630_; lean_object* v___f_2631_; lean_object* v___f_2632_; lean_object* v___x_2633_; lean_object* v_cs_2634_; uint8_t v___x_2635_; 
v_toApplicative_2627_ = lean_ctor_get(v_inst_2622_, 0);
v_toBind_2628_ = lean_ctor_get(v_inst_2622_, 1);
lean_inc(v_toBind_2628_);
v_toPure_2629_ = lean_ctor_get(v_toApplicative_2627_, 1);
v_toMonadRef_2630_ = lean_ctor_get(v_inst_2624_, 1);
v___f_2631_ = ((lean_object*)(l_Lean_filterFieldList___redArg___closed__0));
v___f_2632_ = ((lean_object*)(l_Lean_filterFieldList___redArg___closed__1));
v___x_2633_ = lean_box(0);
v_cs_2634_ = l_List_filterTR_loop___redArg(v___f_2631_, v_cs_2626_, v___x_2633_);
v___x_2635_ = l_List_isEmpty___redArg(v_cs_2634_);
if (v___x_2635_ == 0)
{
lean_object* v___x_2636_; lean_object* v___x_2637_; 
lean_inc(v_toPure_2629_);
lean_dec(v_toBind_2628_);
lean_dec(v_n_2625_);
lean_dec_ref(v_inst_2624_);
lean_dec_ref(v_inst_2623_);
lean_dec_ref(v_inst_2622_);
v___x_2636_ = lean_box(0);
v___x_2637_ = l_Lean_filterFieldList___redArg___lam__2(v___f_2632_, v_cs_2634_, v_toPure_2629_, v___x_2636_);
return v___x_2637_;
}
else
{
lean_object* v_getRef_2638_; lean_object* v___f_2639_; lean_object* v___f_2640_; lean_object* v___f_2641_; lean_object* v___x_2642_; 
v_getRef_2638_ = lean_ctor_get(v_toMonadRef_2630_, 0);
lean_inc(v_getRef_2638_);
lean_inc(v_toPure_2629_);
v___f_2639_ = lean_alloc_closure((void*)(l_Lean_filterFieldList___redArg___lam__2), 4, 3);
lean_closure_set(v___f_2639_, 0, v___f_2632_);
lean_closure_set(v___f_2639_, 1, v_cs_2634_);
lean_closure_set(v___f_2639_, 2, v_toPure_2629_);
v___f_2640_ = lean_alloc_closure((void*)(l_Lean_filterFieldList___redArg___lam__3), 2, 1);
lean_closure_set(v___f_2640_, 0, v___f_2639_);
lean_inc(v_toBind_2628_);
v___f_2641_ = lean_alloc_closure((void*)(l_Lean_filterFieldList___redArg___lam__4), 7, 6);
lean_closure_set(v___f_2641_, 0, v_inst_2622_);
lean_closure_set(v___f_2641_, 1, v_inst_2623_);
lean_closure_set(v___f_2641_, 2, v_inst_2624_);
lean_closure_set(v___f_2641_, 3, v_n_2625_);
lean_closure_set(v___f_2641_, 4, v_toBind_2628_);
lean_closure_set(v___f_2641_, 5, v___f_2640_);
v___x_2642_ = lean_apply_4(v_toBind_2628_, lean_box(0), lean_box(0), v_getRef_2638_, v___f_2641_);
return v___x_2642_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_filterFieldList(lean_object* v_m_2643_, lean_object* v_inst_2644_, lean_object* v_inst_2645_, lean_object* v_inst_2646_, lean_object* v_n_2647_, lean_object* v_cs_2648_){
_start:
{
lean_object* v___x_2649_; 
v___x_2649_ = l_Lean_filterFieldList___redArg(v_inst_2644_, v_inst_2645_, v_inst_2646_, v_n_2647_, v_cs_2648_);
return v___x_2649_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___redArg___lam__0(lean_object* v_inst_2650_, lean_object* v_inst_2651_, lean_object* v_inst_2652_, lean_object* v_n_2653_, lean_object* v_cs_2654_){
_start:
{
lean_object* v___x_2655_; 
v___x_2655_ = l_Lean_filterFieldList___redArg(v_inst_2650_, v_inst_2651_, v_inst_2652_, v_n_2653_, v_cs_2654_);
return v___x_2655_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___redArg(lean_object* v_inst_2656_, lean_object* v_inst_2657_, lean_object* v_inst_2658_, lean_object* v_inst_2659_, lean_object* v_inst_2660_, lean_object* v_inst_2661_, lean_object* v_inst_2662_, lean_object* v_n_2663_){
_start:
{
lean_object* v_toBind_2664_; lean_object* v___f_2665_; uint8_t v___x_2666_; lean_object* v___x_2667_; lean_object* v___x_2668_; 
v_toBind_2664_ = lean_ctor_get(v_inst_2656_, 1);
lean_inc(v_toBind_2664_);
lean_inc(v_n_2663_);
lean_inc_ref(v_inst_2658_);
lean_inc_ref(v_inst_2656_);
v___f_2665_ = lean_alloc_closure((void*)(l___private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___redArg___lam__0), 5, 4);
lean_closure_set(v___f_2665_, 0, v_inst_2656_);
lean_closure_set(v___f_2665_, 1, v_inst_2658_);
lean_closure_set(v___f_2665_, 2, v_inst_2662_);
lean_closure_set(v___f_2665_, 3, v_n_2663_);
v___x_2666_ = 1;
v___x_2667_ = l_Lean_resolveGlobalName___redArg(v_inst_2656_, v_inst_2657_, v_inst_2658_, v_inst_2659_, v_inst_2660_, v_inst_2661_, v_n_2663_, v___x_2666_);
v___x_2668_ = lean_apply_4(v_toBind_2664_, lean_box(0), lean_box(0), v___x_2667_, v___f_2665_);
return v___x_2668_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_resolveGlobalConstCore(lean_object* v_m_2669_, lean_object* v_inst_2670_, lean_object* v_inst_2671_, lean_object* v_inst_2672_, lean_object* v_inst_2673_, lean_object* v_inst_2674_, lean_object* v_inst_2675_, lean_object* v_inst_2676_, lean_object* v_n_2677_){
_start:
{
lean_object* v___x_2678_; 
v___x_2678_ = l___private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___redArg(v_inst_2670_, v_inst_2671_, v_inst_2672_, v_inst_2673_, v_inst_2674_, v_inst_2675_, v_inst_2676_, v_n_2677_);
return v___x_2678_;
}
}
LEAN_EXPORT lean_object* l_Lean_ensureNoOverload___redArg___lam__0(lean_object* v_declName_2679_){
_start:
{
lean_object* v___x_2680_; lean_object* v___x_2681_; 
v___x_2680_ = lean_box(0);
v___x_2681_ = l_Lean_mkConst(v_declName_2679_, v___x_2680_);
return v___x_2681_;
}
}
static lean_object* _init_l_Lean_ensureNoOverload___redArg___closed__2(void){
_start:
{
lean_object* v___x_2684_; lean_object* v___x_2685_; 
v___x_2684_ = ((lean_object*)(l_Lean_ensureNoOverload___redArg___closed__1));
v___x_2685_ = l_Lean_stringToMessageData(v___x_2684_);
return v___x_2685_;
}
}
static lean_object* _init_l_Lean_ensureNoOverload___redArg___closed__4(void){
_start:
{
lean_object* v___x_2687_; lean_object* v___x_2688_; 
v___x_2687_ = ((lean_object*)(l_Lean_ensureNoOverload___redArg___closed__3));
v___x_2688_ = l_Lean_stringToMessageData(v___x_2687_);
return v___x_2688_;
}
}
LEAN_EXPORT lean_object* l_Lean_ensureNoOverload___redArg(lean_object* v_inst_2690_, lean_object* v_inst_2691_, lean_object* v_n_2692_, lean_object* v_cs_2693_){
_start:
{
lean_object* v_toApplicative_2694_; lean_object* v_toPure_2695_; lean_object* v___f_2696_; 
v_toApplicative_2694_ = lean_ctor_get(v_inst_2690_, 0);
v_toPure_2695_ = lean_ctor_get(v_toApplicative_2694_, 1);
v___f_2696_ = ((lean_object*)(l_Lean_ensureNoOverload___redArg___closed__0));
if (lean_obj_tag(v_cs_2693_) == 1)
{
lean_object* v_tail_2710_; 
v_tail_2710_ = lean_ctor_get(v_cs_2693_, 1);
if (lean_obj_tag(v_tail_2710_) == 0)
{
lean_object* v_head_2711_; lean_object* v___x_2712_; 
lean_inc(v_toPure_2695_);
lean_dec(v_n_2692_);
lean_dec_ref(v_inst_2691_);
lean_dec_ref(v_inst_2690_);
v_head_2711_ = lean_ctor_get(v_cs_2693_, 0);
lean_inc(v_head_2711_);
lean_dec_ref_known(v_cs_2693_, 2);
v___x_2712_ = lean_apply_2(v_toPure_2695_, lean_box(0), v_head_2711_);
return v___x_2712_;
}
else
{
goto v___jp_2697_;
}
}
else
{
goto v___jp_2697_;
}
v___jp_2697_:
{
lean_object* v___x_2698_; lean_object* v___x_2699_; lean_object* v___x_2700_; lean_object* v___x_2701_; lean_object* v___x_2702_; lean_object* v___x_2703_; lean_object* v___x_2704_; lean_object* v___x_2705_; lean_object* v___x_2706_; lean_object* v___x_2707_; lean_object* v___x_2708_; lean_object* v___x_2709_; 
v___x_2698_ = lean_obj_once(&l_Lean_ensureNoOverload___redArg___closed__2, &l_Lean_ensureNoOverload___redArg___closed__2_once, _init_l_Lean_ensureNoOverload___redArg___closed__2);
v___x_2699_ = l_Lean_MessageData_ofName(v_n_2692_);
v___x_2700_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2700_, 0, v___x_2698_);
lean_ctor_set(v___x_2700_, 1, v___x_2699_);
v___x_2701_ = lean_obj_once(&l_Lean_ensureNoOverload___redArg___closed__4, &l_Lean_ensureNoOverload___redArg___closed__4_once, _init_l_Lean_ensureNoOverload___redArg___closed__4);
v___x_2702_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2702_, 0, v___x_2700_);
lean_ctor_set(v___x_2702_, 1, v___x_2701_);
v___x_2703_ = lean_box(0);
v___x_2704_ = l_List_mapTR_loop___redArg(v___f_2696_, v_cs_2693_, v___x_2703_);
v___x_2705_ = ((lean_object*)(l_Lean_ensureNoOverload___redArg___closed__5));
v___x_2706_ = l_List_mapTR_loop___redArg(v___x_2705_, v___x_2704_, v___x_2703_);
v___x_2707_ = l_Lean_MessageData_ofList(v___x_2706_);
v___x_2708_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2708_, 0, v___x_2702_);
lean_ctor_set(v___x_2708_, 1, v___x_2707_);
v___x_2709_ = l_Lean_throwError___redArg(v_inst_2690_, v_inst_2691_, v___x_2708_);
return v___x_2709_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ensureNoOverload(lean_object* v_m_2713_, lean_object* v_inst_2714_, lean_object* v_inst_2715_, lean_object* v_n_2716_, lean_object* v_cs_2717_){
_start:
{
lean_object* v___x_2718_; 
v___x_2718_ = l_Lean_ensureNoOverload___redArg(v_inst_2714_, v_inst_2715_, v_n_2716_, v_cs_2717_);
return v___x_2718_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveGlobalConstNoOverloadCore___redArg___lam__0(lean_object* v_inst_2719_, lean_object* v_inst_2720_, lean_object* v_n_2721_, lean_object* v_____do__lift_2722_){
_start:
{
lean_object* v___x_2723_; 
v___x_2723_ = l_Lean_ensureNoOverload___redArg(v_inst_2719_, v_inst_2720_, v_n_2721_, v_____do__lift_2722_);
return v___x_2723_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveGlobalConstNoOverloadCore___redArg(lean_object* v_inst_2724_, lean_object* v_inst_2725_, lean_object* v_inst_2726_, lean_object* v_inst_2727_, lean_object* v_inst_2728_, lean_object* v_inst_2729_, lean_object* v_inst_2730_, lean_object* v_n_2731_){
_start:
{
lean_object* v_toBind_2732_; lean_object* v___f_2733_; lean_object* v___x_2734_; lean_object* v___x_2735_; 
v_toBind_2732_ = lean_ctor_get(v_inst_2724_, 1);
lean_inc(v_toBind_2732_);
lean_inc(v_n_2731_);
lean_inc_ref(v_inst_2730_);
lean_inc_ref(v_inst_2724_);
v___f_2733_ = lean_alloc_closure((void*)(l_Lean_resolveGlobalConstNoOverloadCore___redArg___lam__0), 4, 3);
lean_closure_set(v___f_2733_, 0, v_inst_2724_);
lean_closure_set(v___f_2733_, 1, v_inst_2730_);
lean_closure_set(v___f_2733_, 2, v_n_2731_);
v___x_2734_ = l___private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___redArg(v_inst_2724_, v_inst_2725_, v_inst_2726_, v_inst_2727_, v_inst_2728_, v_inst_2729_, v_inst_2730_, v_n_2731_);
v___x_2735_ = lean_apply_4(v_toBind_2732_, lean_box(0), lean_box(0), v___x_2734_, v___f_2733_);
return v___x_2735_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveGlobalConstNoOverloadCore(lean_object* v_m_2736_, lean_object* v_inst_2737_, lean_object* v_inst_2738_, lean_object* v_inst_2739_, lean_object* v_inst_2740_, lean_object* v_inst_2741_, lean_object* v_inst_2742_, lean_object* v_inst_2743_, lean_object* v_n_2744_){
_start:
{
lean_object* v___x_2745_; 
v___x_2745_ = l_Lean_resolveGlobalConstNoOverloadCore___redArg(v_inst_2737_, v_inst_2738_, v_inst_2739_, v_inst_2740_, v_inst_2741_, v_inst_2742_, v_inst_2743_, v_n_2744_);
return v___x_2745_;
}
}
LEAN_EXPORT lean_object* l_Lean_preprocessSyntaxAndResolve___redArg___lam__0(lean_object* v_x_2746_){
_start:
{
if (lean_obj_tag(v_x_2746_) == 1)
{
lean_object* v_fields_2747_; 
v_fields_2747_ = lean_ctor_get(v_x_2746_, 1);
if (lean_obj_tag(v_fields_2747_) == 0)
{
lean_object* v_n_2748_; lean_object* v___x_2749_; 
v_n_2748_ = lean_ctor_get(v_x_2746_, 0);
lean_inc(v_n_2748_);
v___x_2749_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2749_, 0, v_n_2748_);
return v___x_2749_;
}
else
{
lean_object* v___x_2750_; 
v___x_2750_ = lean_box(0);
return v___x_2750_;
}
}
else
{
lean_object* v___x_2751_; 
v___x_2751_ = lean_box(0);
return v___x_2751_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_preprocessSyntaxAndResolve___redArg___lam__0___boxed(lean_object* v_x_2752_){
_start:
{
lean_object* v_res_2753_; 
v_res_2753_ = l_Lean_preprocessSyntaxAndResolve___redArg___lam__0(v_x_2752_);
lean_dec_ref(v_x_2752_);
return v_res_2753_;
}
}
LEAN_EXPORT lean_object* l_Lean_preprocessSyntaxAndResolve___redArg___lam__1(lean_object* v_stx_2754_, lean_object* v_withRef_2755_, lean_object* v___x_2756_, lean_object* v_oldRef_2757_){
_start:
{
lean_object* v_ref_2758_; lean_object* v___x_2759_; 
v_ref_2758_ = l_Lean_replaceRef(v_stx_2754_, v_oldRef_2757_);
v___x_2759_ = lean_apply_3(v_withRef_2755_, lean_box(0), v_ref_2758_, v___x_2756_);
return v___x_2759_;
}
}
LEAN_EXPORT lean_object* l_Lean_preprocessSyntaxAndResolve___redArg___lam__1___boxed(lean_object* v_stx_2760_, lean_object* v_withRef_2761_, lean_object* v___x_2762_, lean_object* v_oldRef_2763_){
_start:
{
lean_object* v_res_2764_; 
v_res_2764_ = l_Lean_preprocessSyntaxAndResolve___redArg___lam__1(v_stx_2760_, v_withRef_2761_, v___x_2762_, v_oldRef_2763_);
lean_dec(v_oldRef_2763_);
lean_dec(v_stx_2760_);
return v_res_2764_;
}
}
LEAN_EXPORT lean_object* l_Lean_preprocessSyntaxAndResolve___redArg(lean_object* v_inst_2766_, lean_object* v_inst_2767_, lean_object* v_stx_2768_, lean_object* v_k_2769_){
_start:
{
if (lean_obj_tag(v_stx_2768_) == 3)
{
lean_object* v_toApplicative_2770_; lean_object* v_toBind_2771_; lean_object* v_toPure_2772_; lean_object* v_toMonadRef_2773_; lean_object* v_val_2774_; lean_object* v_preresolved_2775_; lean_object* v___f_2776_; lean_object* v___x_2777_; lean_object* v_pre_2778_; uint8_t v___x_2779_; 
v_toApplicative_2770_ = lean_ctor_get(v_inst_2766_, 0);
lean_inc_ref(v_toApplicative_2770_);
v_toBind_2771_ = lean_ctor_get(v_inst_2766_, 1);
lean_inc(v_toBind_2771_);
lean_dec_ref(v_inst_2766_);
v_toPure_2772_ = lean_ctor_get(v_toApplicative_2770_, 1);
lean_inc(v_toPure_2772_);
lean_dec_ref(v_toApplicative_2770_);
v_toMonadRef_2773_ = lean_ctor_get(v_inst_2767_, 1);
lean_inc_ref(v_toMonadRef_2773_);
lean_dec_ref(v_inst_2767_);
v_val_2774_ = lean_ctor_get(v_stx_2768_, 2);
v_preresolved_2775_ = lean_ctor_get(v_stx_2768_, 3);
v___f_2776_ = ((lean_object*)(l_Lean_preprocessSyntaxAndResolve___redArg___closed__0));
v___x_2777_ = ((lean_object*)(l_Lean_resolveNamespace___redArg___closed__1));
lean_inc(v_preresolved_2775_);
v_pre_2778_ = l_List_filterMapTR_go___redArg(v___f_2776_, v_preresolved_2775_, v___x_2777_);
v___x_2779_ = l_List_isEmpty___redArg(v_pre_2778_);
if (v___x_2779_ == 0)
{
lean_object* v___x_2780_; 
lean_dec_ref(v_toMonadRef_2773_);
lean_dec_ref_known(v_stx_2768_, 4);
lean_dec(v_toBind_2771_);
lean_dec(v_k_2769_);
v___x_2780_ = lean_apply_2(v_toPure_2772_, lean_box(0), v_pre_2778_);
return v___x_2780_;
}
else
{
lean_object* v_getRef_2781_; lean_object* v_withRef_2782_; lean_object* v___x_2783_; lean_object* v___f_2784_; lean_object* v___x_2785_; 
lean_dec(v_pre_2778_);
lean_dec(v_toPure_2772_);
v_getRef_2781_ = lean_ctor_get(v_toMonadRef_2773_, 0);
lean_inc(v_getRef_2781_);
v_withRef_2782_ = lean_ctor_get(v_toMonadRef_2773_, 1);
lean_inc(v_withRef_2782_);
lean_dec_ref(v_toMonadRef_2773_);
lean_inc(v_val_2774_);
v___x_2783_ = lean_apply_1(v_k_2769_, v_val_2774_);
v___f_2784_ = lean_alloc_closure((void*)(l_Lean_preprocessSyntaxAndResolve___redArg___lam__1___boxed), 4, 3);
lean_closure_set(v___f_2784_, 0, v_stx_2768_);
lean_closure_set(v___f_2784_, 1, v_withRef_2782_);
lean_closure_set(v___f_2784_, 2, v___x_2783_);
v___x_2785_ = lean_apply_4(v_toBind_2771_, lean_box(0), lean_box(0), v_getRef_2781_, v___f_2784_);
return v___x_2785_;
}
}
else
{
lean_object* v___x_2786_; lean_object* v___x_2787_; 
lean_dec(v_k_2769_);
v___x_2786_ = lean_obj_once(&l_Lean_resolveNamespace___redArg___closed__4, &l_Lean_resolveNamespace___redArg___closed__4_once, _init_l_Lean_resolveNamespace___redArg___closed__4);
v___x_2787_ = l_Lean_throwErrorAt___redArg(v_inst_2766_, v_inst_2767_, v_stx_2768_, v___x_2786_);
return v___x_2787_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_preprocessSyntaxAndResolve(lean_object* v_m_2788_, lean_object* v_inst_2789_, lean_object* v_inst_2790_, lean_object* v_stx_2791_, lean_object* v_k_2792_){
_start:
{
lean_object* v___x_2793_; 
v___x_2793_ = l_Lean_preprocessSyntaxAndResolve___redArg(v_inst_2789_, v_inst_2790_, v_stx_2791_, v_k_2792_);
return v___x_2793_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveGlobalConst___redArg(lean_object* v_inst_2794_, lean_object* v_inst_2795_, lean_object* v_inst_2796_, lean_object* v_inst_2797_, lean_object* v_inst_2798_, lean_object* v_inst_2799_, lean_object* v_inst_2800_, lean_object* v_stx_2801_){
_start:
{
lean_object* v___x_2802_; lean_object* v___x_2803_; 
lean_inc_ref(v_inst_2800_);
lean_inc_ref(v_inst_2794_);
v___x_2802_ = lean_alloc_closure((void*)(l___private_Lean_ResolveName_0__Lean_resolveGlobalConstCore), 9, 8);
lean_closure_set(v___x_2802_, 0, lean_box(0));
lean_closure_set(v___x_2802_, 1, v_inst_2794_);
lean_closure_set(v___x_2802_, 2, v_inst_2795_);
lean_closure_set(v___x_2802_, 3, v_inst_2796_);
lean_closure_set(v___x_2802_, 4, v_inst_2797_);
lean_closure_set(v___x_2802_, 5, v_inst_2798_);
lean_closure_set(v___x_2802_, 6, v_inst_2799_);
lean_closure_set(v___x_2802_, 7, v_inst_2800_);
v___x_2803_ = l_Lean_preprocessSyntaxAndResolve___redArg(v_inst_2794_, v_inst_2800_, v_stx_2801_, v___x_2802_);
return v___x_2803_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveGlobalConst(lean_object* v_m_2804_, lean_object* v_inst_2805_, lean_object* v_inst_2806_, lean_object* v_inst_2807_, lean_object* v_inst_2808_, lean_object* v_inst_2809_, lean_object* v_inst_2810_, lean_object* v_inst_2811_, lean_object* v_stx_2812_){
_start:
{
lean_object* v___x_2813_; 
v___x_2813_ = l_Lean_resolveGlobalConst___redArg(v_inst_2805_, v_inst_2806_, v_inst_2807_, v_inst_2808_, v_inst_2809_, v_inst_2810_, v_inst_2811_, v_stx_2812_);
return v___x_2813_;
}
}
static lean_object* _init_l_Lean_ensureNonAmbiguous___redArg___closed__1(void){
_start:
{
lean_object* v___x_2815_; lean_object* v___x_2816_; lean_object* v___x_2817_; lean_object* v___x_2818_; lean_object* v___x_2819_; lean_object* v___x_2820_; 
v___x_2815_ = ((lean_object*)(l_Lean_ResolveName_resolveNamespaceUsingScope_x3f___closed__2));
v___x_2816_ = lean_unsigned_to_nat(11u);
v___x_2817_ = lean_unsigned_to_nat(456u);
v___x_2818_ = ((lean_object*)(l_Lean_ensureNonAmbiguous___redArg___closed__0));
v___x_2819_ = ((lean_object*)(l_Lean_ResolveName_resolveNamespaceUsingScope_x3f___closed__0));
v___x_2820_ = l_mkPanicMessageWithDecl(v___x_2819_, v___x_2818_, v___x_2817_, v___x_2816_, v___x_2815_);
return v___x_2820_;
}
}
LEAN_EXPORT lean_object* l_Lean_ensureNonAmbiguous___redArg(lean_object* v_inst_2824_, lean_object* v_inst_2825_, lean_object* v_id_2826_, lean_object* v_cs_2827_){
_start:
{
if (lean_obj_tag(v_cs_2827_) == 0)
{
lean_object* v___x_2828_; lean_object* v___x_2829_; lean_object* v___x_2830_; lean_object* v___x_2831_; 
lean_dec(v_id_2826_);
lean_dec_ref(v_inst_2825_);
v___x_2828_ = lean_box(0);
v___x_2829_ = l_instInhabitedOfMonad___redArg(v_inst_2824_, v___x_2828_);
v___x_2830_ = lean_obj_once(&l_Lean_ensureNonAmbiguous___redArg___closed__1, &l_Lean_ensureNonAmbiguous___redArg___closed__1_once, _init_l_Lean_ensureNonAmbiguous___redArg___closed__1);
v___x_2831_ = l_panic___redArg(v___x_2829_, v___x_2830_);
lean_dec(v___x_2829_);
return v___x_2831_;
}
else
{
lean_object* v_tail_2832_; 
v_tail_2832_ = lean_ctor_get(v_cs_2827_, 1);
if (lean_obj_tag(v_tail_2832_) == 0)
{
lean_object* v_toApplicative_2833_; lean_object* v_toPure_2834_; lean_object* v_head_2835_; lean_object* v___x_2836_; 
v_toApplicative_2833_ = lean_ctor_get(v_inst_2824_, 0);
lean_inc_ref(v_toApplicative_2833_);
lean_dec(v_id_2826_);
lean_dec_ref(v_inst_2825_);
lean_dec_ref(v_inst_2824_);
v_toPure_2834_ = lean_ctor_get(v_toApplicative_2833_, 1);
lean_inc(v_toPure_2834_);
lean_dec_ref(v_toApplicative_2833_);
v_head_2835_ = lean_ctor_get(v_cs_2827_, 0);
lean_inc(v_head_2835_);
lean_dec_ref_known(v_cs_2827_, 2);
v___x_2836_ = lean_apply_2(v_toPure_2834_, lean_box(0), v_head_2835_);
return v___x_2836_;
}
else
{
lean_object* v___f_2837_; lean_object* v___x_2838_; lean_object* v___x_2839_; lean_object* v___x_2840_; uint8_t v___x_2841_; lean_object* v___x_2842_; lean_object* v___x_2843_; lean_object* v___x_2844_; lean_object* v___x_2845_; lean_object* v___x_2846_; lean_object* v___x_2847_; lean_object* v___x_2848_; lean_object* v___x_2849_; lean_object* v___x_2850_; lean_object* v___x_2851_; lean_object* v___x_2852_; lean_object* v___x_2853_; lean_object* v___x_2854_; lean_object* v___x_2855_; 
v___f_2837_ = ((lean_object*)(l_Lean_ensureNoOverload___redArg___closed__0));
v___x_2838_ = ((lean_object*)(l_Lean_ensureNonAmbiguous___redArg___closed__2));
v___x_2839_ = ((lean_object*)(l_Lean_ensureNonAmbiguous___redArg___closed__3));
v___x_2840_ = lean_box(0);
v___x_2841_ = 0;
lean_inc(v_id_2826_);
v___x_2842_ = l_Lean_Syntax_formatStx(v_id_2826_, v___x_2840_, v___x_2841_);
v___x_2843_ = l_Std_Format_defWidth;
v___x_2844_ = lean_unsigned_to_nat(0u);
v___x_2845_ = l_Std_Format_pretty(v___x_2842_, v___x_2843_, v___x_2844_, v___x_2844_);
v___x_2846_ = lean_string_append(v___x_2839_, v___x_2845_);
lean_dec_ref(v___x_2845_);
v___x_2847_ = ((lean_object*)(l_Lean_ensureNonAmbiguous___redArg___closed__4));
v___x_2848_ = lean_string_append(v___x_2846_, v___x_2847_);
v___x_2849_ = lean_box(0);
v___x_2850_ = l_List_mapTR_loop___redArg(v___f_2837_, v_cs_2827_, v___x_2849_);
v___x_2851_ = l_List_toString___redArg(v___x_2838_, v___x_2850_);
v___x_2852_ = lean_string_append(v___x_2848_, v___x_2851_);
lean_dec_ref(v___x_2851_);
v___x_2853_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2853_, 0, v___x_2852_);
v___x_2854_ = l_Lean_MessageData_ofFormat(v___x_2853_);
v___x_2855_ = l_Lean_throwErrorAt___redArg(v_inst_2824_, v_inst_2825_, v_id_2826_, v___x_2854_);
return v___x_2855_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ensureNonAmbiguous(lean_object* v_m_2856_, lean_object* v_inst_2857_, lean_object* v_inst_2858_, lean_object* v_id_2859_, lean_object* v_cs_2860_){
_start:
{
lean_object* v___x_2861_; 
v___x_2861_ = l_Lean_ensureNonAmbiguous___redArg(v_inst_2857_, v_inst_2858_, v_id_2859_, v_cs_2860_);
return v___x_2861_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveGlobalConstNoOverload___redArg___lam__0(lean_object* v_inst_2862_, lean_object* v_inst_2863_, lean_object* v_id_2864_, lean_object* v_____do__lift_2865_){
_start:
{
lean_object* v___x_2866_; 
v___x_2866_ = l_Lean_ensureNonAmbiguous___redArg(v_inst_2862_, v_inst_2863_, v_id_2864_, v_____do__lift_2865_);
return v___x_2866_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveGlobalConstNoOverload___redArg(lean_object* v_inst_2867_, lean_object* v_inst_2868_, lean_object* v_inst_2869_, lean_object* v_inst_2870_, lean_object* v_inst_2871_, lean_object* v_inst_2872_, lean_object* v_inst_2873_, lean_object* v_id_2874_){
_start:
{
lean_object* v_toBind_2875_; lean_object* v___f_2876_; lean_object* v___x_2877_; lean_object* v___x_2878_; 
v_toBind_2875_ = lean_ctor_get(v_inst_2867_, 1);
lean_inc(v_toBind_2875_);
lean_inc(v_id_2874_);
lean_inc_ref(v_inst_2873_);
lean_inc_ref(v_inst_2867_);
v___f_2876_ = lean_alloc_closure((void*)(l_Lean_resolveGlobalConstNoOverload___redArg___lam__0), 4, 3);
lean_closure_set(v___f_2876_, 0, v_inst_2867_);
lean_closure_set(v___f_2876_, 1, v_inst_2873_);
lean_closure_set(v___f_2876_, 2, v_id_2874_);
v___x_2877_ = l_Lean_resolveGlobalConst___redArg(v_inst_2867_, v_inst_2868_, v_inst_2869_, v_inst_2870_, v_inst_2871_, v_inst_2872_, v_inst_2873_, v_id_2874_);
v___x_2878_ = lean_apply_4(v_toBind_2875_, lean_box(0), lean_box(0), v___x_2877_, v___f_2876_);
return v___x_2878_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveGlobalConstNoOverload(lean_object* v_m_2879_, lean_object* v_inst_2880_, lean_object* v_inst_2881_, lean_object* v_inst_2882_, lean_object* v_inst_2883_, lean_object* v_inst_2884_, lean_object* v_inst_2885_, lean_object* v_inst_2886_, lean_object* v_id_2887_){
_start:
{
lean_object* v___x_2888_; 
v___x_2888_ = l_Lean_resolveGlobalConstNoOverload___redArg(v_inst_2880_, v_inst_2881_, v_inst_2882_, v_inst_2883_, v_inst_2884_, v_inst_2885_, v_inst_2886_, v_id_2887_);
return v___x_2888_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_resolveLocalName_loop___redArg___lam__0(lean_object* v_fst_2889_, lean_object* v_snd_2890_, lean_object* v_toPure_2891_, lean_object* v_____r_2892_){
_start:
{
lean_object* v___x_2893_; lean_object* v___x_2894_; lean_object* v___x_2895_; lean_object* v___x_2896_; 
v___x_2893_ = l_Lean_LocalDecl_toExpr(v_fst_2889_);
v___x_2894_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2894_, 0, v___x_2893_);
lean_ctor_set(v___x_2894_, 1, v_snd_2890_);
v___x_2895_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2895_, 0, v___x_2894_);
v___x_2896_ = lean_apply_2(v_toPure_2891_, lean_box(0), v___x_2895_);
return v___x_2896_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_ResolveName_0__Lean_resolveLocalName_loop___redArg___lam__1(lean_object* v_snd_2897_, lean_object* v_x_2898_){
_start:
{
lean_object* v_snd_2899_; lean_object* v___x_2900_; lean_object* v___x_2901_; uint8_t v___x_2902_; 
v_snd_2899_ = lean_ctor_get(v_x_2898_, 1);
v___x_2900_ = l_List_lengthTR___redArg(v_snd_2899_);
v___x_2901_ = l_List_lengthTR___redArg(v_snd_2897_);
v___x_2902_ = lean_nat_dec_lt(v___x_2900_, v___x_2901_);
lean_dec(v___x_2901_);
lean_dec(v___x_2900_);
return v___x_2902_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_resolveLocalName_loop___redArg___lam__1___boxed(lean_object* v_snd_2903_, lean_object* v_x_2904_){
_start:
{
uint8_t v_res_2905_; lean_object* v_r_2906_; 
v_res_2905_ = l___private_Lean_ResolveName_0__Lean_resolveLocalName_loop___redArg___lam__1(v_snd_2903_, v_x_2904_);
lean_dec_ref(v_x_2904_);
lean_dec(v_snd_2903_);
v_r_2906_ = lean_box(v_res_2905_);
return v_r_2906_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_resolveLocalName_loop___redArg___lam__2(lean_object* v___f_2907_, lean_object* v___f_2908_, lean_object* v_toPure_2909_, lean_object* v_r_2910_){
_start:
{
uint8_t v___x_2911_; 
v___x_2911_ = l_List_any___redArg(v_r_2910_, v___f_2907_);
if (v___x_2911_ == 0)
{
lean_object* v___x_2912_; lean_object* v___x_2913_; 
lean_dec(v_toPure_2909_);
v___x_2912_ = lean_box(0);
v___x_2913_ = lean_apply_1(v___f_2908_, v___x_2912_);
return v___x_2913_;
}
else
{
lean_object* v___x_2914_; lean_object* v___x_2915_; 
lean_dec(v___f_2908_);
v___x_2914_ = lean_box(0);
v___x_2915_ = lean_apply_2(v_toPure_2909_, lean_box(0), v___x_2914_);
return v___x_2915_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_resolveLocalName_loop___redArg(lean_object* v_inst_2916_, lean_object* v_inst_2917_, lean_object* v_inst_2918_, lean_object* v_inst_2919_, lean_object* v_inst_2920_, lean_object* v_inst_2921_, lean_object* v_view_2922_, lean_object* v_findLocalDecl_x3f_2923_, lean_object* v_n_2924_, lean_object* v_projs_2925_, lean_object* v_auxDecl_x3f_2926_){
_start:
{
lean_object* v_toApplicative_2927_; lean_object* v_toBind_2928_; lean_object* v_toPure_2929_; lean_object* v_imported_2930_; lean_object* v_ctx_2931_; lean_object* v_scopes_2932_; lean_object* v_auxDecl_x3f_2934_; lean_object* v___x_2953_; lean_object* v___x_2954_; 
v_toApplicative_2927_ = lean_ctor_get(v_inst_2916_, 0);
v_toBind_2928_ = lean_ctor_get(v_inst_2916_, 1);
v_toPure_2929_ = lean_ctor_get(v_toApplicative_2927_, 1);
v_imported_2930_ = lean_ctor_get(v_view_2922_, 1);
v_ctx_2931_ = lean_ctor_get(v_view_2922_, 2);
v_scopes_2932_ = lean_ctor_get(v_view_2922_, 3);
lean_inc(v_scopes_2932_);
lean_inc(v_ctx_2931_);
lean_inc(v_imported_2930_);
lean_inc(v_n_2924_);
v___x_2953_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_2953_, 0, v_n_2924_);
lean_ctor_set(v___x_2953_, 1, v_imported_2930_);
lean_ctor_set(v___x_2953_, 2, v_ctx_2931_);
lean_ctor_set(v___x_2953_, 3, v_scopes_2932_);
lean_inc_ref(v_findLocalDecl_x3f_2923_);
v___x_2954_ = lean_apply_1(v_findLocalDecl_x3f_2923_, v___x_2953_);
if (lean_obj_tag(v___x_2954_) == 1)
{
lean_object* v_val_2955_; lean_object* v___x_2957_; uint8_t v_isShared_2958_; uint8_t v_isSharedCheck_2978_; 
v_val_2955_ = lean_ctor_get(v___x_2954_, 0);
v_isSharedCheck_2978_ = !lean_is_exclusive(v___x_2954_);
if (v_isSharedCheck_2978_ == 0)
{
v___x_2957_ = v___x_2954_;
v_isShared_2958_ = v_isSharedCheck_2978_;
goto v_resetjp_2956_;
}
else
{
lean_inc(v_val_2955_);
lean_dec(v___x_2954_);
v___x_2957_ = lean_box(0);
v_isShared_2958_ = v_isSharedCheck_2978_;
goto v_resetjp_2956_;
}
v_resetjp_2956_:
{
uint8_t v___x_2959_; 
v___x_2959_ = l_Lean_LocalDecl_isAuxDecl(v_val_2955_);
if (v___x_2959_ == 0)
{
lean_object* v___x_2961_; uint8_t v_isShared_2962_; uint8_t v_isSharedCheck_2971_; 
lean_inc(v_toPure_2929_);
lean_dec(v_auxDecl_x3f_2926_);
lean_dec(v_n_2924_);
lean_dec_ref(v_findLocalDecl_x3f_2923_);
lean_dec_ref(v_view_2922_);
lean_dec(v_inst_2921_);
lean_dec_ref(v_inst_2920_);
lean_dec_ref(v_inst_2919_);
lean_dec_ref(v_inst_2918_);
lean_dec_ref(v_inst_2917_);
v_isSharedCheck_2971_ = !lean_is_exclusive(v_inst_2916_);
if (v_isSharedCheck_2971_ == 0)
{
lean_object* v_unused_2972_; lean_object* v_unused_2973_; 
v_unused_2972_ = lean_ctor_get(v_inst_2916_, 1);
lean_dec(v_unused_2972_);
v_unused_2973_ = lean_ctor_get(v_inst_2916_, 0);
lean_dec(v_unused_2973_);
v___x_2961_ = v_inst_2916_;
v_isShared_2962_ = v_isSharedCheck_2971_;
goto v_resetjp_2960_;
}
else
{
lean_dec(v_inst_2916_);
v___x_2961_ = lean_box(0);
v_isShared_2962_ = v_isSharedCheck_2971_;
goto v_resetjp_2960_;
}
v_resetjp_2960_:
{
lean_object* v___x_2963_; lean_object* v___x_2965_; 
v___x_2963_ = l_Lean_LocalDecl_toExpr(v_val_2955_);
if (v_isShared_2962_ == 0)
{
lean_ctor_set(v___x_2961_, 1, v_projs_2925_);
lean_ctor_set(v___x_2961_, 0, v___x_2963_);
v___x_2965_ = v___x_2961_;
goto v_reusejp_2964_;
}
else
{
lean_object* v_reuseFailAlloc_2970_; 
v_reuseFailAlloc_2970_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2970_, 0, v___x_2963_);
lean_ctor_set(v_reuseFailAlloc_2970_, 1, v_projs_2925_);
v___x_2965_ = v_reuseFailAlloc_2970_;
goto v_reusejp_2964_;
}
v_reusejp_2964_:
{
lean_object* v___x_2967_; 
if (v_isShared_2958_ == 0)
{
lean_ctor_set(v___x_2957_, 0, v___x_2965_);
v___x_2967_ = v___x_2957_;
goto v_reusejp_2966_;
}
else
{
lean_object* v_reuseFailAlloc_2969_; 
v_reuseFailAlloc_2969_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2969_, 0, v___x_2965_);
v___x_2967_ = v_reuseFailAlloc_2969_;
goto v_reusejp_2966_;
}
v_reusejp_2966_:
{
lean_object* v___x_2968_; 
v___x_2968_ = lean_apply_2(v_toPure_2929_, lean_box(0), v___x_2967_);
return v___x_2968_;
}
}
}
}
else
{
if (lean_obj_tag(v_auxDecl_x3f_2926_) == 0)
{
lean_object* v___x_2974_; lean_object* v___x_2976_; 
lean_inc(v_projs_2925_);
v___x_2974_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2974_, 0, v_val_2955_);
lean_ctor_set(v___x_2974_, 1, v_projs_2925_);
if (v_isShared_2958_ == 0)
{
lean_ctor_set(v___x_2957_, 0, v___x_2974_);
v___x_2976_ = v___x_2957_;
goto v_reusejp_2975_;
}
else
{
lean_object* v_reuseFailAlloc_2977_; 
v_reuseFailAlloc_2977_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2977_, 0, v___x_2974_);
v___x_2976_ = v_reuseFailAlloc_2977_;
goto v_reusejp_2975_;
}
v_reusejp_2975_:
{
v_auxDecl_x3f_2934_ = v___x_2976_;
goto v___jp_2933_;
}
}
else
{
lean_del_object(v___x_2957_);
lean_dec(v_val_2955_);
v_auxDecl_x3f_2934_ = v_auxDecl_x3f_2926_;
goto v___jp_2933_;
}
}
}
}
else
{
lean_dec(v___x_2954_);
v_auxDecl_x3f_2934_ = v_auxDecl_x3f_2926_;
goto v___jp_2933_;
}
v___jp_2933_:
{
if (lean_obj_tag(v_n_2924_) == 1)
{
lean_object* v_pre_2935_; lean_object* v_str_2936_; lean_object* v___x_2937_; 
v_pre_2935_ = lean_ctor_get(v_n_2924_, 0);
lean_inc(v_pre_2935_);
v_str_2936_ = lean_ctor_get(v_n_2924_, 1);
lean_inc_ref(v_str_2936_);
lean_dec_ref_known(v_n_2924_, 2);
v___x_2937_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2937_, 0, v_str_2936_);
lean_ctor_set(v___x_2937_, 1, v_projs_2925_);
v_n_2924_ = v_pre_2935_;
v_projs_2925_ = v___x_2937_;
v_auxDecl_x3f_2926_ = v_auxDecl_x3f_2934_;
goto _start;
}
else
{
lean_inc(v_toBind_2928_);
lean_dec(v_projs_2925_);
lean_dec(v_n_2924_);
lean_dec_ref(v_findLocalDecl_x3f_2923_);
if (lean_obj_tag(v_auxDecl_x3f_2934_) == 1)
{
lean_object* v_val_2939_; lean_object* v_fst_2940_; lean_object* v_snd_2941_; uint8_t v___x_2942_; 
v_val_2939_ = lean_ctor_get(v_auxDecl_x3f_2934_, 0);
lean_inc(v_val_2939_);
lean_dec_ref_known(v_auxDecl_x3f_2934_, 1);
v_fst_2940_ = lean_ctor_get(v_val_2939_, 0);
lean_inc(v_fst_2940_);
v_snd_2941_ = lean_ctor_get(v_val_2939_, 1);
lean_inc(v_snd_2941_);
lean_dec(v_val_2939_);
v___x_2942_ = l_List_isEmpty___redArg(v_snd_2941_);
if (v___x_2942_ == 0)
{
lean_object* v___f_2943_; lean_object* v___f_2944_; lean_object* v___f_2945_; lean_object* v___x_2946_; lean_object* v___x_2947_; lean_object* v___x_2948_; 
lean_inc_n(v_toPure_2929_, 2);
lean_inc(v_snd_2941_);
v___f_2943_ = lean_alloc_closure((void*)(l___private_Lean_ResolveName_0__Lean_resolveLocalName_loop___redArg___lam__0), 4, 3);
lean_closure_set(v___f_2943_, 0, v_fst_2940_);
lean_closure_set(v___f_2943_, 1, v_snd_2941_);
lean_closure_set(v___f_2943_, 2, v_toPure_2929_);
v___f_2944_ = lean_alloc_closure((void*)(l___private_Lean_ResolveName_0__Lean_resolveLocalName_loop___redArg___lam__1___boxed), 2, 1);
lean_closure_set(v___f_2944_, 0, v_snd_2941_);
v___f_2945_ = lean_alloc_closure((void*)(l___private_Lean_ResolveName_0__Lean_resolveLocalName_loop___redArg___lam__2), 4, 3);
lean_closure_set(v___f_2945_, 0, v___f_2944_);
lean_closure_set(v___f_2945_, 1, v___f_2943_);
lean_closure_set(v___f_2945_, 2, v_toPure_2929_);
v___x_2946_ = l_Lean_MacroScopesView_review(v_view_2922_);
v___x_2947_ = l_Lean_resolveGlobalName___redArg(v_inst_2916_, v_inst_2917_, v_inst_2918_, v_inst_2919_, v_inst_2920_, v_inst_2921_, v___x_2946_, v___x_2942_);
v___x_2948_ = lean_apply_4(v_toBind_2928_, lean_box(0), lean_box(0), v___x_2947_, v___f_2945_);
return v___x_2948_;
}
else
{
lean_object* v___x_2949_; lean_object* v___x_2950_; 
lean_inc(v_toPure_2929_);
lean_dec(v_toBind_2928_);
lean_dec_ref(v_view_2922_);
lean_dec(v_inst_2921_);
lean_dec_ref(v_inst_2920_);
lean_dec_ref(v_inst_2919_);
lean_dec_ref(v_inst_2918_);
lean_dec_ref(v_inst_2917_);
lean_dec_ref(v_inst_2916_);
v___x_2949_ = lean_box(0);
v___x_2950_ = l___private_Lean_ResolveName_0__Lean_resolveLocalName_loop___redArg___lam__0(v_fst_2940_, v_snd_2941_, v_toPure_2929_, v___x_2949_);
return v___x_2950_;
}
}
else
{
lean_object* v___x_2951_; lean_object* v___x_2952_; 
lean_inc(v_toPure_2929_);
lean_dec(v_auxDecl_x3f_2934_);
lean_dec(v_toBind_2928_);
lean_dec_ref(v_view_2922_);
lean_dec(v_inst_2921_);
lean_dec_ref(v_inst_2920_);
lean_dec_ref(v_inst_2919_);
lean_dec_ref(v_inst_2918_);
lean_dec_ref(v_inst_2917_);
lean_dec_ref(v_inst_2916_);
v___x_2951_ = lean_box(0);
v___x_2952_ = lean_apply_2(v_toPure_2929_, lean_box(0), v___x_2951_);
return v___x_2952_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_resolveLocalName_loop(lean_object* v_m_2979_, lean_object* v_inst_2980_, lean_object* v_inst_2981_, lean_object* v_inst_2982_, lean_object* v_inst_2983_, lean_object* v_inst_2984_, lean_object* v_inst_2985_, lean_object* v_view_2986_, lean_object* v_findLocalDecl_x3f_2987_, lean_object* v_n_2988_, lean_object* v_projs_2989_, lean_object* v_auxDecl_x3f_2990_){
_start:
{
lean_object* v___x_2991_; 
v___x_2991_ = l___private_Lean_ResolveName_0__Lean_resolveLocalName_loop___redArg(v_inst_2980_, v_inst_2981_, v_inst_2982_, v_inst_2983_, v_inst_2984_, v_inst_2985_, v_view_2986_, v_findLocalDecl_x3f_2987_, v_n_2988_, v_projs_2989_, v_auxDecl_x3f_2990_);
return v___x_2991_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_resolveLocalName_go___flat(lean_object* v_localDecl_2992_, lean_object* v_name_2993_, lean_object* v_imported_2994_, lean_object* v_ctx_2995_, lean_object* v_scopes_2996_, lean_object* v_fullDeclName_2997_, lean_object* v_ns_2998_){
_start:
{
lean_object* v___x_2999_; lean_object* v___x_3000_; lean_object* v___x_3001_; uint8_t v___x_3002_; 
lean_inc(v_name_2993_);
lean_inc(v_ns_2998_);
v___x_2999_ = l_Lean_Name_append(v_ns_2998_, v_name_2993_);
lean_inc(v_scopes_2996_);
lean_inc(v_ctx_2995_);
lean_inc(v_imported_2994_);
v___x_3000_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_3000_, 0, v___x_2999_);
lean_ctor_set(v___x_3000_, 1, v_imported_2994_);
lean_ctor_set(v___x_3000_, 2, v_ctx_2995_);
lean_ctor_set(v___x_3000_, 3, v_scopes_2996_);
v___x_3001_ = l_Lean_MacroScopesView_review(v___x_3000_);
v___x_3002_ = lean_name_eq(v___x_3001_, v_fullDeclName_2997_);
lean_dec(v___x_3001_);
if (v___x_3002_ == 0)
{
if (lean_obj_tag(v_ns_2998_) == 1)
{
lean_object* v_pre_3003_; 
v_pre_3003_ = lean_ctor_get(v_ns_2998_, 0);
lean_inc(v_pre_3003_);
lean_dec_ref_known(v_ns_2998_, 2);
v_ns_2998_ = v_pre_3003_;
goto _start;
}
else
{
lean_object* v___x_3005_; 
lean_dec(v_ns_2998_);
lean_dec(v_scopes_2996_);
lean_dec(v_ctx_2995_);
lean_dec(v_imported_2994_);
lean_dec(v_name_2993_);
lean_dec_ref(v_localDecl_2992_);
v___x_3005_ = lean_box(0);
return v___x_3005_;
}
}
else
{
lean_object* v___x_3006_; 
lean_dec(v_ns_2998_);
lean_dec(v_scopes_2996_);
lean_dec(v_ctx_2995_);
lean_dec(v_imported_2994_);
lean_dec(v_name_2993_);
v___x_3006_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3006_, 0, v_localDecl_2992_);
return v___x_3006_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_resolveLocalName_go___flat___boxed(lean_object* v_localDecl_3007_, lean_object* v_name_3008_, lean_object* v_imported_3009_, lean_object* v_ctx_3010_, lean_object* v_scopes_3011_, lean_object* v_fullDeclName_3012_, lean_object* v_ns_3013_){
_start:
{
lean_object* v_res_3014_; 
v_res_3014_ = l___private_Lean_ResolveName_0__Lean_resolveLocalName_go___flat(v_localDecl_3007_, v_name_3008_, v_imported_3009_, v_ctx_3010_, v_scopes_3011_, v_fullDeclName_3012_, v_ns_3013_);
lean_dec(v_fullDeclName_3012_);
return v_res_3014_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_resolveLocalName_go(lean_object* v_localDecl_3015_, lean_object* v_givenNameView_3016_, lean_object* v_fullDeclName_3017_, lean_object* v_ns_3018_){
_start:
{
lean_object* v___f_3019_; lean_object* v___f_3020_; lean_object* v___f_3021_; lean_object* v___f_3022_; lean_object* v___x_3023_; 
v___f_3019_ = lean_ctor_get(v_givenNameView_3016_, 0);
lean_inc(v___f_3019_);
v___f_3020_ = lean_ctor_get(v_givenNameView_3016_, 1);
lean_inc(v___f_3020_);
v___f_3021_ = lean_ctor_get(v_givenNameView_3016_, 2);
lean_inc(v___f_3021_);
v___f_3022_ = lean_ctor_get(v_givenNameView_3016_, 3);
lean_inc(v___f_3022_);
lean_dec_ref(v_givenNameView_3016_);
v___x_3023_ = l___private_Lean_ResolveName_0__Lean_resolveLocalName_go___flat(v_localDecl_3015_, v___f_3019_, v___f_3020_, v___f_3021_, v___f_3022_, v_fullDeclName_3017_, v_ns_3018_);
return v___x_3023_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_resolveLocalName_go___boxed(lean_object* v_localDecl_3024_, lean_object* v_givenNameView_3025_, lean_object* v_fullDeclName_3026_, lean_object* v_ns_3027_){
_start:
{
lean_object* v_res_3028_; 
v_res_3028_ = l___private_Lean_ResolveName_0__Lean_resolveLocalName_go(v_localDecl_3024_, v_givenNameView_3025_, v_fullDeclName_3026_, v_ns_3027_);
lean_dec(v_fullDeclName_3026_);
return v_res_3028_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveLocalName___redArg___lam__0(lean_object* v_localDecl_3029_, lean_object* v_givenName_3030_){
_start:
{
lean_object* v___x_3031_; uint8_t v___x_3032_; 
v___x_3031_ = l_Lean_LocalDecl_userName(v_localDecl_3029_);
v___x_3032_ = lean_name_eq(v___x_3031_, v_givenName_3030_);
lean_dec(v___x_3031_);
if (v___x_3032_ == 0)
{
lean_object* v___x_3033_; 
lean_dec_ref(v_localDecl_3029_);
v___x_3033_ = lean_box(0);
return v___x_3033_;
}
else
{
lean_object* v___x_3034_; 
v___x_3034_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3034_, 0, v_localDecl_3029_);
return v___x_3034_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_resolveLocalName___redArg___lam__0___boxed(lean_object* v_localDecl_3035_, lean_object* v_givenName_3036_){
_start:
{
lean_object* v_res_3037_; 
v_res_3037_ = l_Lean_resolveLocalName___redArg___lam__0(v_localDecl_3035_, v_givenName_3036_);
lean_dec(v_givenName_3036_);
return v_res_3037_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveLocalName___redArg___lam__1(lean_object* v_matchLocalDecl_x3f_3038_, lean_object* v_givenName_3039_, lean_object* v___f_3040_, lean_object* v_auxDeclToFullName_3041_, lean_object* v_currNamespace_3042_, lean_object* v_givenNameView_3043_, lean_object* v_x_3044_){
_start:
{
if (lean_obj_tag(v_x_3044_) == 0)
{
lean_dec_ref(v_givenNameView_3043_);
lean_dec(v_currNamespace_3042_);
lean_dec(v_auxDeclToFullName_3041_);
lean_dec_ref(v___f_3040_);
lean_dec(v_givenName_3039_);
lean_dec_ref(v_matchLocalDecl_x3f_3038_);
return v_x_3044_;
}
else
{
lean_object* v_val_3045_; uint8_t v___x_3046_; 
v_val_3045_ = lean_ctor_get(v_x_3044_, 0);
v___x_3046_ = l_Lean_LocalDecl_isAuxDecl(v_val_3045_);
if (v___x_3046_ == 0)
{
lean_object* v___x_3047_; 
lean_inc(v_val_3045_);
lean_dec_ref_known(v_x_3044_, 1);
lean_dec_ref(v_givenNameView_3043_);
lean_dec(v_currNamespace_3042_);
lean_dec(v_auxDeclToFullName_3041_);
lean_dec_ref(v___f_3040_);
v___x_3047_ = lean_apply_2(v_matchLocalDecl_x3f_3038_, v_val_3045_, v_givenName_3039_);
return v___x_3047_;
}
else
{
lean_object* v___x_3048_; lean_object* v___x_3049_; 
v___x_3048_ = l_Lean_LocalDecl_fvarId(v_val_3045_);
v___x_3049_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___redArg(v___f_3040_, v_auxDeclToFullName_3041_, v___x_3048_);
if (lean_obj_tag(v___x_3049_) == 1)
{
lean_object* v_val_3050_; lean_object* v_fullDeclView_3051_; lean_object* v_name_3052_; lean_object* v_imported_3053_; lean_object* v_ctx_3054_; lean_object* v_scopes_3055_; lean_object* v___x_3057_; uint8_t v_isShared_3058_; uint8_t v_isSharedCheck_3079_; 
lean_dec(v_givenName_3039_);
lean_dec_ref(v_matchLocalDecl_x3f_3038_);
v_val_3050_ = lean_ctor_get(v___x_3049_, 0);
lean_inc(v_val_3050_);
lean_dec_ref_known(v___x_3049_, 1);
v_fullDeclView_3051_ = l_Lean_extractMacroScopes(v_val_3050_);
v_name_3052_ = lean_ctor_get(v_fullDeclView_3051_, 0);
v_imported_3053_ = lean_ctor_get(v_fullDeclView_3051_, 1);
v_ctx_3054_ = lean_ctor_get(v_fullDeclView_3051_, 2);
v_scopes_3055_ = lean_ctor_get(v_fullDeclView_3051_, 3);
v_isSharedCheck_3079_ = !lean_is_exclusive(v_fullDeclView_3051_);
if (v_isSharedCheck_3079_ == 0)
{
v___x_3057_ = v_fullDeclView_3051_;
v_isShared_3058_ = v_isSharedCheck_3079_;
goto v_resetjp_3056_;
}
else
{
lean_inc(v_scopes_3055_);
lean_inc(v_ctx_3054_);
lean_inc(v_imported_3053_);
lean_inc(v_name_3052_);
lean_dec(v_fullDeclView_3051_);
v___x_3057_ = lean_box(0);
v_isShared_3058_ = v_isSharedCheck_3079_;
goto v_resetjp_3056_;
}
v_resetjp_3056_:
{
lean_object* v___y_3060_; lean_object* v___x_3077_; 
lean_inc(v_name_3052_);
v___x_3077_ = l_Lean_privateToUserName_x3f(v_name_3052_);
if (lean_obj_tag(v___x_3077_) == 0)
{
v___y_3060_ = v_name_3052_;
goto v___jp_3059_;
}
else
{
lean_object* v_val_3078_; 
lean_dec(v_name_3052_);
v_val_3078_ = lean_ctor_get(v___x_3077_, 0);
lean_inc(v_val_3078_);
lean_dec_ref_known(v___x_3077_, 1);
v___y_3060_ = v_val_3078_;
goto v___jp_3059_;
}
v___jp_3059_:
{
lean_object* v_fullDeclView_3062_; 
if (v_isShared_3058_ == 0)
{
lean_ctor_set(v___x_3057_, 0, v___y_3060_);
v_fullDeclView_3062_ = v___x_3057_;
goto v_reusejp_3061_;
}
else
{
lean_object* v_reuseFailAlloc_3076_; 
v_reuseFailAlloc_3076_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_3076_, 0, v___y_3060_);
lean_ctor_set(v_reuseFailAlloc_3076_, 1, v_imported_3053_);
lean_ctor_set(v_reuseFailAlloc_3076_, 2, v_ctx_3054_);
lean_ctor_set(v_reuseFailAlloc_3076_, 3, v_scopes_3055_);
v_fullDeclView_3062_ = v_reuseFailAlloc_3076_;
goto v_reusejp_3061_;
}
v_reusejp_3061_:
{
lean_object* v_fullDeclName_3063_; uint8_t v___x_3064_; 
lean_inc_ref(v_fullDeclView_3062_);
v_fullDeclName_3063_ = l_Lean_MacroScopesView_review(v_fullDeclView_3062_);
v___x_3064_ = l_Lean_Name_isPrefixOf(v_currNamespace_3042_, v_fullDeclName_3063_);
if (v___x_3064_ == 0)
{
lean_object* v___f_3065_; lean_object* v___f_3066_; lean_object* v___f_3067_; lean_object* v___f_3068_; lean_object* v___x_3069_; 
lean_inc(v_val_3045_);
lean_dec_ref(v_fullDeclView_3062_);
lean_dec_ref_known(v_x_3044_, 1);
v___f_3065_ = lean_ctor_get(v_givenNameView_3043_, 0);
lean_inc(v___f_3065_);
v___f_3066_ = lean_ctor_get(v_givenNameView_3043_, 1);
lean_inc(v___f_3066_);
v___f_3067_ = lean_ctor_get(v_givenNameView_3043_, 2);
lean_inc(v___f_3067_);
v___f_3068_ = lean_ctor_get(v_givenNameView_3043_, 3);
lean_inc(v___f_3068_);
lean_dec_ref(v_givenNameView_3043_);
v___x_3069_ = l___private_Lean_ResolveName_0__Lean_resolveLocalName_go___flat(v_val_3045_, v___f_3065_, v___f_3066_, v___f_3067_, v___f_3068_, v_fullDeclName_3063_, v_currNamespace_3042_);
lean_dec(v_fullDeclName_3063_);
return v___x_3069_;
}
else
{
lean_object* v___x_3070_; lean_object* v_localDeclNameView_3071_; uint8_t v___x_3072_; 
lean_dec(v_fullDeclName_3063_);
lean_dec(v_currNamespace_3042_);
v___x_3070_ = l_Lean_LocalDecl_userName(v_val_3045_);
v_localDeclNameView_3071_ = l_Lean_extractMacroScopes(v___x_3070_);
v___x_3072_ = l_Lean_MacroScopesView_isSuffixOf(v_localDeclNameView_3071_, v_givenNameView_3043_);
lean_dec_ref(v_localDeclNameView_3071_);
if (v___x_3072_ == 0)
{
lean_object* v___x_3073_; 
lean_dec_ref(v_fullDeclView_3062_);
lean_dec_ref_known(v_x_3044_, 1);
lean_dec_ref(v_givenNameView_3043_);
v___x_3073_ = lean_box(0);
return v___x_3073_;
}
else
{
uint8_t v___x_3074_; 
v___x_3074_ = l_Lean_MacroScopesView_isSuffixOf(v_givenNameView_3043_, v_fullDeclView_3062_);
lean_dec_ref(v_fullDeclView_3062_);
lean_dec_ref(v_givenNameView_3043_);
if (v___x_3074_ == 0)
{
lean_object* v___x_3075_; 
lean_dec_ref_known(v_x_3044_, 1);
v___x_3075_ = lean_box(0);
return v___x_3075_;
}
else
{
return v_x_3044_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_3080_; 
lean_inc(v_val_3045_);
lean_dec(v___x_3049_);
lean_dec_ref_known(v_x_3044_, 1);
lean_dec_ref(v_givenNameView_3043_);
lean_dec(v_currNamespace_3042_);
v___x_3080_ = lean_apply_2(v_matchLocalDecl_x3f_3038_, v_val_3045_, v_givenName_3039_);
return v___x_3080_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_resolveLocalName___redArg___lam__2(lean_object* v_localDecl_x3f_3081_, lean_object* v_matchLocalDecl_x3f_3082_, lean_object* v_givenName_3083_, lean_object* v_x_3084_){
_start:
{
if (lean_obj_tag(v_x_3084_) == 0)
{
lean_dec(v_givenName_3083_);
lean_dec_ref(v_matchLocalDecl_x3f_3082_);
return v_x_3084_;
}
else
{
lean_object* v_val_3085_; uint8_t v___x_3086_; 
v_val_3085_ = lean_ctor_get(v_x_3084_, 0);
lean_inc(v_val_3085_);
lean_dec_ref_known(v_x_3084_, 1);
v___x_3086_ = l_Lean_LocalDecl_isAuxDecl(v_val_3085_);
if (v___x_3086_ == 0)
{
lean_dec(v_val_3085_);
lean_dec(v_givenName_3083_);
lean_dec_ref(v_matchLocalDecl_x3f_3082_);
lean_inc(v_localDecl_x3f_3081_);
return v_localDecl_x3f_3081_;
}
else
{
lean_object* v___x_3087_; 
v___x_3087_ = lean_apply_2(v_matchLocalDecl_x3f_3082_, v_val_3085_, v_givenName_3083_);
return v___x_3087_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_resolveLocalName___redArg___lam__2___boxed(lean_object* v_localDecl_x3f_3088_, lean_object* v_matchLocalDecl_x3f_3089_, lean_object* v_givenName_3090_, lean_object* v_x_3091_){
_start:
{
lean_object* v_res_3092_; 
v_res_3092_ = l_Lean_resolveLocalName___redArg___lam__2(v_localDecl_x3f_3088_, v_matchLocalDecl_x3f_3089_, v_givenName_3090_, v_x_3091_);
lean_dec(v_localDecl_x3f_3088_);
return v_res_3092_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveLocalName___redArg___lam__3(lean_object* v_lctx_3112_, lean_object* v_matchLocalDecl_x3f_3113_, lean_object* v___f_3114_, lean_object* v_auxDeclToFullName_3115_, lean_object* v_currNamespace_3116_, lean_object* v_givenNameView_3117_){
_start:
{
lean_object* v_decls_3118_; lean_object* v_givenName_3119_; lean_object* v___f_3120_; lean_object* v___x_3121_; lean_object* v_localDecl_x3f_3122_; 
v_decls_3118_ = lean_ctor_get(v_lctx_3112_, 1);
lean_inc_ref_n(v_decls_3118_, 2);
lean_dec_ref(v_lctx_3112_);
lean_inc_ref(v_givenNameView_3117_);
v_givenName_3119_ = l_Lean_MacroScopesView_review(v_givenNameView_3117_);
lean_inc(v_givenName_3119_);
lean_inc_ref(v_matchLocalDecl_x3f_3113_);
v___f_3120_ = lean_alloc_closure((void*)(l_Lean_resolveLocalName___redArg___lam__1), 7, 6);
lean_closure_set(v___f_3120_, 0, v_matchLocalDecl_x3f_3113_);
lean_closure_set(v___f_3120_, 1, v_givenName_3119_);
lean_closure_set(v___f_3120_, 2, v___f_3114_);
lean_closure_set(v___f_3120_, 3, v_auxDeclToFullName_3115_);
lean_closure_set(v___f_3120_, 4, v_currNamespace_3116_);
lean_closure_set(v___f_3120_, 5, v_givenNameView_3117_);
v___x_3121_ = ((lean_object*)(l_Lean_resolveLocalName___redArg___lam__3___closed__9));
v_localDecl_x3f_3122_ = l_Lean_PersistentArray_findSomeRevM_x3f___redArg(v___x_3121_, v_decls_3118_, v___f_3120_);
if (lean_obj_tag(v_localDecl_x3f_3122_) == 0)
{
lean_object* v___f_3123_; lean_object* v___x_3124_; 
v___f_3123_ = lean_alloc_closure((void*)(l_Lean_resolveLocalName___redArg___lam__2___boxed), 4, 3);
lean_closure_set(v___f_3123_, 0, v_localDecl_x3f_3122_);
lean_closure_set(v___f_3123_, 1, v_matchLocalDecl_x3f_3113_);
lean_closure_set(v___f_3123_, 2, v_givenName_3119_);
v___x_3124_ = l_Lean_PersistentArray_findSomeRevM_x3f___redArg(v___x_3121_, v_decls_3118_, v___f_3123_);
return v___x_3124_;
}
else
{
lean_dec(v_givenName_3119_);
lean_dec_ref(v_decls_3118_);
lean_dec_ref(v_matchLocalDecl_x3f_3113_);
return v_localDecl_x3f_3122_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_resolveLocalName___redArg___lam__4(lean_object* v_n_3125_, lean_object* v_lctx_3126_, lean_object* v_matchLocalDecl_x3f_3127_, lean_object* v___f_3128_, lean_object* v_auxDeclToFullName_3129_, lean_object* v_inst_3130_, lean_object* v_inst_3131_, lean_object* v_inst_3132_, lean_object* v_inst_3133_, lean_object* v_inst_3134_, lean_object* v_inst_3135_, lean_object* v_currNamespace_3136_){
_start:
{
lean_object* v_view_3137_; lean_object* v_name_3138_; lean_object* v_findLocalDecl_x3f_3139_; lean_object* v___x_3140_; lean_object* v___x_3141_; lean_object* v___x_3142_; 
v_view_3137_ = l_Lean_extractMacroScopes(v_n_3125_);
v_name_3138_ = lean_ctor_get(v_view_3137_, 0);
lean_inc(v_name_3138_);
v_findLocalDecl_x3f_3139_ = lean_alloc_closure((void*)(l_Lean_resolveLocalName___redArg___lam__3), 6, 5);
lean_closure_set(v_findLocalDecl_x3f_3139_, 0, v_lctx_3126_);
lean_closure_set(v_findLocalDecl_x3f_3139_, 1, v_matchLocalDecl_x3f_3127_);
lean_closure_set(v_findLocalDecl_x3f_3139_, 2, v___f_3128_);
lean_closure_set(v_findLocalDecl_x3f_3139_, 3, v_auxDeclToFullName_3129_);
lean_closure_set(v_findLocalDecl_x3f_3139_, 4, v_currNamespace_3136_);
v___x_3140_ = lean_box(0);
v___x_3141_ = lean_box(0);
v___x_3142_ = l___private_Lean_ResolveName_0__Lean_resolveLocalName_loop___redArg(v_inst_3130_, v_inst_3131_, v_inst_3132_, v_inst_3133_, v_inst_3134_, v_inst_3135_, v_view_3137_, v_findLocalDecl_x3f_3139_, v_name_3138_, v___x_3140_, v___x_3141_);
return v___x_3142_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveLocalName___redArg___lam__5(lean_object* v_inst_3143_, lean_object* v_n_3144_, lean_object* v_lctx_3145_, lean_object* v_matchLocalDecl_x3f_3146_, lean_object* v___f_3147_, lean_object* v_inst_3148_, lean_object* v_inst_3149_, lean_object* v_inst_3150_, lean_object* v_inst_3151_, lean_object* v_inst_3152_, lean_object* v_toBind_3153_, lean_object* v_____do__lift_3154_){
_start:
{
lean_object* v_auxDeclToFullName_3155_; lean_object* v_getCurrNamespace_3156_; lean_object* v___f_3157_; lean_object* v___x_3158_; 
v_auxDeclToFullName_3155_ = lean_ctor_get(v_____do__lift_3154_, 2);
lean_inc(v_auxDeclToFullName_3155_);
lean_dec_ref(v_____do__lift_3154_);
v_getCurrNamespace_3156_ = lean_ctor_get(v_inst_3143_, 0);
lean_inc(v_getCurrNamespace_3156_);
v___f_3157_ = lean_alloc_closure((void*)(l_Lean_resolveLocalName___redArg___lam__4), 12, 11);
lean_closure_set(v___f_3157_, 0, v_n_3144_);
lean_closure_set(v___f_3157_, 1, v_lctx_3145_);
lean_closure_set(v___f_3157_, 2, v_matchLocalDecl_x3f_3146_);
lean_closure_set(v___f_3157_, 3, v___f_3147_);
lean_closure_set(v___f_3157_, 4, v_auxDeclToFullName_3155_);
lean_closure_set(v___f_3157_, 5, v_inst_3148_);
lean_closure_set(v___f_3157_, 6, v_inst_3143_);
lean_closure_set(v___f_3157_, 7, v_inst_3149_);
lean_closure_set(v___f_3157_, 8, v_inst_3150_);
lean_closure_set(v___f_3157_, 9, v_inst_3151_);
lean_closure_set(v___f_3157_, 10, v_inst_3152_);
v___x_3158_ = lean_apply_4(v_toBind_3153_, lean_box(0), lean_box(0), v_getCurrNamespace_3156_, v___f_3157_);
return v___x_3158_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveLocalName___redArg___lam__6(lean_object* v_inst_3159_, lean_object* v_n_3160_, lean_object* v_matchLocalDecl_x3f_3161_, lean_object* v___f_3162_, lean_object* v_inst_3163_, lean_object* v_inst_3164_, lean_object* v_inst_3165_, lean_object* v_inst_3166_, lean_object* v_inst_3167_, lean_object* v_toBind_3168_, lean_object* v_inst_3169_, lean_object* v_lctx_3170_){
_start:
{
lean_object* v___f_3171_; lean_object* v___x_3172_; 
lean_inc(v_toBind_3168_);
v___f_3171_ = lean_alloc_closure((void*)(l_Lean_resolveLocalName___redArg___lam__5), 12, 11);
lean_closure_set(v___f_3171_, 0, v_inst_3159_);
lean_closure_set(v___f_3171_, 1, v_n_3160_);
lean_closure_set(v___f_3171_, 2, v_lctx_3170_);
lean_closure_set(v___f_3171_, 3, v_matchLocalDecl_x3f_3161_);
lean_closure_set(v___f_3171_, 4, v___f_3162_);
lean_closure_set(v___f_3171_, 5, v_inst_3163_);
lean_closure_set(v___f_3171_, 6, v_inst_3164_);
lean_closure_set(v___f_3171_, 7, v_inst_3165_);
lean_closure_set(v___f_3171_, 8, v_inst_3166_);
lean_closure_set(v___f_3171_, 9, v_inst_3167_);
lean_closure_set(v___f_3171_, 10, v_toBind_3168_);
v___x_3172_ = lean_apply_4(v_toBind_3168_, lean_box(0), lean_box(0), v_inst_3169_, v___f_3171_);
return v___x_3172_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveLocalName___redArg(lean_object* v_inst_3175_, lean_object* v_inst_3176_, lean_object* v_inst_3177_, lean_object* v_inst_3178_, lean_object* v_inst_3179_, lean_object* v_inst_3180_, lean_object* v_inst_3181_, lean_object* v_n_3182_){
_start:
{
lean_object* v_toBind_3183_; lean_object* v___f_3184_; lean_object* v_matchLocalDecl_x3f_3185_; lean_object* v___f_3186_; lean_object* v___x_3187_; 
v_toBind_3183_ = lean_ctor_get(v_inst_3175_, 1);
lean_inc_n(v_toBind_3183_, 2);
v___f_3184_ = ((lean_object*)(l_Lean_resolveLocalName___redArg___closed__0));
v_matchLocalDecl_x3f_3185_ = ((lean_object*)(l_Lean_resolveLocalName___redArg___closed__1));
lean_inc(v_inst_3181_);
v___f_3186_ = lean_alloc_closure((void*)(l_Lean_resolveLocalName___redArg___lam__6), 12, 11);
lean_closure_set(v___f_3186_, 0, v_inst_3176_);
lean_closure_set(v___f_3186_, 1, v_n_3182_);
lean_closure_set(v___f_3186_, 2, v_matchLocalDecl_x3f_3185_);
lean_closure_set(v___f_3186_, 3, v___f_3184_);
lean_closure_set(v___f_3186_, 4, v_inst_3175_);
lean_closure_set(v___f_3186_, 5, v_inst_3177_);
lean_closure_set(v___f_3186_, 6, v_inst_3178_);
lean_closure_set(v___f_3186_, 7, v_inst_3179_);
lean_closure_set(v___f_3186_, 8, v_inst_3180_);
lean_closure_set(v___f_3186_, 9, v_toBind_3183_);
lean_closure_set(v___f_3186_, 10, v_inst_3181_);
v___x_3187_ = lean_apply_4(v_toBind_3183_, lean_box(0), lean_box(0), v_inst_3181_, v___f_3186_);
return v___x_3187_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveLocalName(lean_object* v_m_3188_, lean_object* v_inst_3189_, lean_object* v_inst_3190_, lean_object* v_inst_3191_, lean_object* v_inst_3192_, lean_object* v_inst_3193_, lean_object* v_inst_3194_, lean_object* v_inst_3195_, lean_object* v_n_3196_){
_start:
{
lean_object* v___x_3197_; 
v___x_3197_ = l_Lean_resolveLocalName___redArg(v_inst_3189_, v_inst_3190_, v_inst_3191_, v_inst_3192_, v_inst_3193_, v_inst_3194_, v_inst_3195_, v_n_3196_);
return v___x_3197_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_tryResolve___redArg___lam__0(lean_object* v_toPure_3198_, uint8_t v_____do__lift_3199_){
_start:
{
lean_object* v___x_3200_; lean_object* v___x_3201_; lean_object* v___x_3202_; 
v___x_3200_ = lean_box(v_____do__lift_3199_);
v___x_3201_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3201_, 0, v___x_3200_);
v___x_3202_ = lean_apply_2(v_toPure_3198_, lean_box(0), v___x_3201_);
return v___x_3202_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_tryResolve___redArg___lam__0___boxed(lean_object* v_toPure_3203_, lean_object* v_____do__lift_3204_){
_start:
{
uint8_t v_____do__lift_1060__boxed_3205_; lean_object* v_res_3206_; 
v_____do__lift_1060__boxed_3205_ = lean_unbox(v_____do__lift_3204_);
v_res_3206_ = l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_tryResolve___redArg___lam__0(v_toPure_3203_, v_____do__lift_1060__boxed_3205_);
return v_res_3206_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_tryResolve___redArg___lam__1(lean_object* v_toPure_3207_, lean_object* v___y_3208_, lean_object* v_____do__lift_3209_){
_start:
{
if (lean_obj_tag(v_____do__lift_3209_) == 0)
{
lean_object* v___x_3210_; lean_object* v___x_3211_; 
lean_dec(v___y_3208_);
v___x_3210_ = lean_box(0);
v___x_3211_ = lean_apply_2(v_toPure_3207_, lean_box(0), v___x_3210_);
return v___x_3211_;
}
else
{
lean_object* v___x_3213_; uint8_t v_isShared_3214_; uint8_t v_isSharedCheck_3219_; 
v_isSharedCheck_3219_ = !lean_is_exclusive(v_____do__lift_3209_);
if (v_isSharedCheck_3219_ == 0)
{
lean_object* v_unused_3220_; 
v_unused_3220_ = lean_ctor_get(v_____do__lift_3209_, 0);
lean_dec(v_unused_3220_);
v___x_3213_ = v_____do__lift_3209_;
v_isShared_3214_ = v_isSharedCheck_3219_;
goto v_resetjp_3212_;
}
else
{
lean_dec(v_____do__lift_3209_);
v___x_3213_ = lean_box(0);
v_isShared_3214_ = v_isSharedCheck_3219_;
goto v_resetjp_3212_;
}
v_resetjp_3212_:
{
lean_object* v___x_3216_; 
if (v_isShared_3214_ == 0)
{
lean_ctor_set(v___x_3213_, 0, v___y_3208_);
v___x_3216_ = v___x_3213_;
goto v_reusejp_3215_;
}
else
{
lean_object* v_reuseFailAlloc_3218_; 
v_reuseFailAlloc_3218_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3218_, 0, v___y_3208_);
v___x_3216_ = v_reuseFailAlloc_3218_;
goto v_reusejp_3215_;
}
v_reusejp_3215_:
{
lean_object* v___x_3217_; 
v___x_3217_ = lean_apply_2(v_toPure_3207_, lean_box(0), v___x_3216_);
return v___x_3217_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_tryResolve___redArg___lam__2(lean_object* v_toPure_3223_, lean_object* v_toBind_3224_, lean_object* v___f_3225_, lean_object* v_____do__lift_3226_){
_start:
{
if (lean_obj_tag(v_____do__lift_3226_) == 0)
{
lean_object* v___x_3227_; lean_object* v___x_3228_; 
lean_dec(v___f_3225_);
lean_dec(v_toBind_3224_);
v___x_3227_ = lean_box(0);
v___x_3228_ = lean_apply_2(v_toPure_3223_, lean_box(0), v___x_3227_);
return v___x_3228_;
}
else
{
lean_object* v_val_3229_; uint8_t v___x_3230_; 
v_val_3229_ = lean_ctor_get(v_____do__lift_3226_, 0);
v___x_3230_ = lean_unbox(v_val_3229_);
if (v___x_3230_ == 0)
{
lean_object* v___x_3231_; lean_object* v___x_3232_; lean_object* v___x_3233_; 
v___x_3231_ = lean_box(0);
v___x_3232_ = lean_apply_2(v_toPure_3223_, lean_box(0), v___x_3231_);
v___x_3233_ = lean_apply_4(v_toBind_3224_, lean_box(0), lean_box(0), v___x_3232_, v___f_3225_);
return v___x_3233_;
}
else
{
lean_object* v___x_3234_; lean_object* v___x_3235_; lean_object* v___x_3236_; 
v___x_3234_ = ((lean_object*)(l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_tryResolve___redArg___lam__2___closed__0));
v___x_3235_ = lean_apply_2(v_toPure_3223_, lean_box(0), v___x_3234_);
v___x_3236_ = lean_apply_4(v_toBind_3224_, lean_box(0), lean_box(0), v___x_3235_, v___f_3225_);
return v___x_3236_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_tryResolve___redArg___lam__2___boxed(lean_object* v_toPure_3237_, lean_object* v_toBind_3238_, lean_object* v___f_3239_, lean_object* v_____do__lift_3240_){
_start:
{
lean_object* v_res_3241_; 
v_res_3241_ = l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_tryResolve___redArg___lam__2(v_toPure_3237_, v_toBind_3238_, v___f_3239_, v_____do__lift_3240_);
lean_dec(v_____do__lift_3240_);
return v_res_3241_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_tryResolve___redArg___lam__3(lean_object* v_toPure_3242_, lean_object* v_filter_3243_, lean_object* v___y_3244_, lean_object* v_toBind_3245_, lean_object* v___f_3246_, lean_object* v___f_3247_, lean_object* v_____do__lift_3248_){
_start:
{
if (lean_obj_tag(v_____do__lift_3248_) == 0)
{
lean_object* v___x_3249_; lean_object* v___x_3250_; 
lean_dec(v___f_3247_);
lean_dec(v___f_3246_);
lean_dec(v_toBind_3245_);
lean_dec(v___y_3244_);
lean_dec(v_filter_3243_);
v___x_3249_ = lean_box(0);
v___x_3250_ = lean_apply_2(v_toPure_3242_, lean_box(0), v___x_3249_);
return v___x_3250_;
}
else
{
lean_object* v___x_3251_; lean_object* v___x_3252_; lean_object* v___x_3253_; 
lean_dec(v_toPure_3242_);
v___x_3251_ = lean_apply_1(v_filter_3243_, v___y_3244_);
lean_inc(v_toBind_3245_);
v___x_3252_ = lean_apply_4(v_toBind_3245_, lean_box(0), lean_box(0), v___x_3251_, v___f_3246_);
v___x_3253_ = lean_apply_4(v_toBind_3245_, lean_box(0), lean_box(0), v___x_3252_, v___f_3247_);
return v___x_3253_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_tryResolve___redArg___lam__3___boxed(lean_object* v_toPure_3254_, lean_object* v_filter_3255_, lean_object* v___y_3256_, lean_object* v_toBind_3257_, lean_object* v___f_3258_, lean_object* v___f_3259_, lean_object* v_____do__lift_3260_){
_start:
{
lean_object* v_res_3261_; 
v_res_3261_ = l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_tryResolve___redArg___lam__3(v_toPure_3254_, v_filter_3255_, v___y_3256_, v_toBind_3257_, v___f_3258_, v___f_3259_, v_____do__lift_3260_);
lean_dec(v_____do__lift_3260_);
return v_res_3261_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_tryResolve___redArg___lam__4(lean_object* v_toPure_3262_, lean_object* v_n_u2080_3263_, lean_object* v_toBind_3264_, lean_object* v___f_3265_, lean_object* v_____do__lift_3266_){
_start:
{
if (lean_obj_tag(v_____do__lift_3266_) == 0)
{
lean_object* v___x_3267_; lean_object* v___x_3268_; 
lean_dec(v___f_3265_);
lean_dec(v_toBind_3264_);
v___x_3267_ = lean_box(0);
v___x_3268_ = lean_apply_2(v_toPure_3262_, lean_box(0), v___x_3267_);
return v___x_3268_;
}
else
{
lean_object* v_val_3269_; 
v_val_3269_ = lean_ctor_get(v_____do__lift_3266_, 0);
if (lean_obj_tag(v_val_3269_) == 1)
{
lean_object* v_tail_3273_; 
v_tail_3273_ = lean_ctor_get(v_val_3269_, 1);
if (lean_obj_tag(v_tail_3273_) == 0)
{
lean_object* v_head_3274_; lean_object* v_fst_3275_; uint8_t v___x_3276_; 
v_head_3274_ = lean_ctor_get(v_val_3269_, 0);
v_fst_3275_ = lean_ctor_get(v_head_3274_, 0);
v___x_3276_ = lean_name_eq(v_fst_3275_, v_n_u2080_3263_);
if (v___x_3276_ == 0)
{
lean_object* v___x_3277_; lean_object* v___x_3278_; lean_object* v___x_3279_; 
v___x_3277_ = lean_box(0);
v___x_3278_ = lean_apply_2(v_toPure_3262_, lean_box(0), v___x_3277_);
v___x_3279_ = lean_apply_4(v_toBind_3264_, lean_box(0), lean_box(0), v___x_3278_, v___f_3265_);
return v___x_3279_;
}
else
{
lean_object* v___x_3280_; lean_object* v___x_3281_; lean_object* v___x_3282_; 
v___x_3280_ = ((lean_object*)(l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_tryResolve___redArg___lam__2___closed__0));
v___x_3281_ = lean_apply_2(v_toPure_3262_, lean_box(0), v___x_3280_);
v___x_3282_ = lean_apply_4(v_toBind_3264_, lean_box(0), lean_box(0), v___x_3281_, v___f_3265_);
return v___x_3282_;
}
}
else
{
lean_dec(v___f_3265_);
lean_dec(v_toBind_3264_);
goto v___jp_3270_;
}
}
else
{
lean_dec(v___f_3265_);
lean_dec(v_toBind_3264_);
goto v___jp_3270_;
}
v___jp_3270_:
{
lean_object* v___x_3271_; lean_object* v___x_3272_; 
v___x_3271_ = lean_box(0);
v___x_3272_ = lean_apply_2(v_toPure_3262_, lean_box(0), v___x_3271_);
return v___x_3272_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_tryResolve___redArg___lam__4___boxed(lean_object* v_toPure_3283_, lean_object* v_n_u2080_3284_, lean_object* v_toBind_3285_, lean_object* v___f_3286_, lean_object* v_____do__lift_3287_){
_start:
{
lean_object* v_res_3288_; 
v_res_3288_ = l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_tryResolve___redArg___lam__4(v_toPure_3283_, v_n_u2080_3284_, v_toBind_3285_, v___f_3286_, v_____do__lift_3287_);
lean_dec(v_____do__lift_3287_);
lean_dec(v_n_u2080_3284_);
return v_res_3288_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_tryResolve___redArg(lean_object* v_inst_3289_, lean_object* v_inst_3290_, lean_object* v_inst_3291_, lean_object* v_inst_3292_, lean_object* v_inst_3293_, lean_object* v_inst_3294_, lean_object* v_n_u2080_3295_, lean_object* v_filter_3296_, lean_object* v_view_x3f_3297_, lean_object* v_n_3298_){
_start:
{
lean_object* v___f_3299_; lean_object* v___f_3300_; lean_object* v___f_3301_; lean_object* v___f_3302_; lean_object* v___f_3303_; lean_object* v___x_3304_; lean_object* v___x_3305_; lean_object* v___x_3306_; lean_object* v___x_3307_; lean_object* v___x_3308_; lean_object* v___x_3309_; lean_object* v___x_3310_; lean_object* v_toApplicative_3311_; lean_object* v_getEnv_3312_; lean_object* v_modifyEnv_3313_; lean_object* v___x_3315_; uint8_t v_isShared_3316_; uint8_t v_isSharedCheck_3351_; 
lean_inc_ref_n(v_inst_3289_, 8);
v___f_3299_ = lean_alloc_closure((void*)(l_OptionT_instMonad___redArg___lam__1), 5, 1);
lean_closure_set(v___f_3299_, 0, v_inst_3289_);
v___f_3300_ = lean_alloc_closure((void*)(l_OptionT_instMonad___redArg___lam__3), 5, 1);
lean_closure_set(v___f_3300_, 0, v_inst_3289_);
v___f_3301_ = lean_alloc_closure((void*)(l_OptionT_instMonad___redArg___lam__6), 5, 1);
lean_closure_set(v___f_3301_, 0, v_inst_3289_);
v___f_3302_ = lean_alloc_closure((void*)(l_OptionT_instMonad___redArg___lam__9), 5, 1);
lean_closure_set(v___f_3302_, 0, v_inst_3289_);
v___f_3303_ = lean_alloc_closure((void*)(l_OptionT_instMonad___redArg___lam__11), 5, 1);
lean_closure_set(v___f_3303_, 0, v_inst_3289_);
v___x_3304_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3304_, 0, v___f_3299_);
lean_ctor_set(v___x_3304_, 1, v___f_3300_);
v___x_3305_ = lean_alloc_closure((void*)(l_OptionT_pure), 4, 2);
lean_closure_set(v___x_3305_, 0, lean_box(0));
lean_closure_set(v___x_3305_, 1, v_inst_3289_);
v___x_3306_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_3306_, 0, v___x_3304_);
lean_ctor_set(v___x_3306_, 1, v___x_3305_);
lean_ctor_set(v___x_3306_, 2, v___f_3301_);
lean_ctor_set(v___x_3306_, 3, v___f_3302_);
lean_ctor_set(v___x_3306_, 4, v___f_3303_);
v___x_3307_ = lean_alloc_closure((void*)(l_OptionT_bind), 6, 2);
lean_closure_set(v___x_3307_, 0, lean_box(0));
lean_closure_set(v___x_3307_, 1, v_inst_3289_);
v___x_3308_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3308_, 0, v___x_3306_);
lean_ctor_set(v___x_3308_, 1, v___x_3307_);
v___x_3309_ = lean_alloc_closure((void*)(l_OptionT_lift), 4, 2);
lean_closure_set(v___x_3309_, 0, lean_box(0));
lean_closure_set(v___x_3309_, 1, v_inst_3289_);
lean_inc_ref(v___x_3309_);
v___x_3310_ = l_Lean_instMonadResolveNameOfMonadLift___redArg(v___x_3309_, v_inst_3290_);
v_toApplicative_3311_ = lean_ctor_get(v_inst_3289_, 0);
lean_inc_ref(v_toApplicative_3311_);
v_getEnv_3312_ = lean_ctor_get(v_inst_3291_, 0);
v_modifyEnv_3313_ = lean_ctor_get(v_inst_3291_, 1);
v_isSharedCheck_3351_ = !lean_is_exclusive(v_inst_3291_);
if (v_isSharedCheck_3351_ == 0)
{
v___x_3315_ = v_inst_3291_;
v_isShared_3316_ = v_isSharedCheck_3351_;
goto v_resetjp_3314_;
}
else
{
lean_inc(v_modifyEnv_3313_);
lean_inc(v_getEnv_3312_);
lean_dec(v_inst_3291_);
v___x_3315_ = lean_box(0);
v_isShared_3316_ = v_isSharedCheck_3351_;
goto v_resetjp_3314_;
}
v_resetjp_3314_:
{
lean_object* v_toBind_3317_; lean_object* v_toPure_3318_; lean_object* v___f_3319_; lean_object* v___f_3320_; lean_object* v___f_3321_; lean_object* v___x_3322_; lean_object* v___x_3324_; 
v_toBind_3317_ = lean_ctor_get(v_inst_3289_, 1);
lean_inc_n(v_toBind_3317_, 2);
lean_dec_ref(v_inst_3289_);
v_toPure_3318_ = lean_ctor_get(v_toApplicative_3311_, 1);
lean_inc_n(v_toPure_3318_, 3);
lean_dec_ref(v_toApplicative_3311_);
lean_inc_ref(v___x_3309_);
v___f_3319_ = lean_alloc_closure((void*)(l_Lean_instMonadEnvOfMonadLift___redArg___lam__0), 3, 2);
lean_closure_set(v___f_3319_, 0, v_modifyEnv_3313_);
lean_closure_set(v___f_3319_, 1, v___x_3309_);
v___f_3320_ = lean_alloc_closure((void*)(l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_tryResolve___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_3320_, 0, v_toPure_3318_);
v___f_3321_ = lean_alloc_closure((void*)(l_OptionT_lift___redArg___lam__0), 2, 1);
lean_closure_set(v___f_3321_, 0, v_toPure_3318_);
v___x_3322_ = lean_apply_4(v_toBind_3317_, lean_box(0), lean_box(0), v_getEnv_3312_, v___f_3321_);
if (v_isShared_3316_ == 0)
{
lean_ctor_set(v___x_3315_, 1, v___f_3319_);
lean_ctor_set(v___x_3315_, 0, v___x_3322_);
v___x_3324_ = v___x_3315_;
goto v_reusejp_3323_;
}
else
{
lean_object* v_reuseFailAlloc_3350_; 
v_reuseFailAlloc_3350_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3350_, 0, v___x_3322_);
lean_ctor_set(v_reuseFailAlloc_3350_, 1, v___f_3319_);
v___x_3324_ = v_reuseFailAlloc_3350_;
goto v_reusejp_3323_;
}
v_reusejp_3323_:
{
lean_object* v___x_3325_; lean_object* v___x_3326_; lean_object* v___f_3327_; lean_object* v___y_3329_; 
lean_inc_ref_n(v___x_3309_, 2);
v___x_3325_ = l_Lean_instMonadOptionsOfMonadLift___redArg(v___x_3309_, v_inst_3292_);
v___x_3326_ = l_Lean_instMonadLogOfMonadLift___redArg(v___x_3309_, v_inst_3293_);
v___f_3327_ = lean_alloc_closure((void*)(l_Lean_instAddMessageContextOfMonadLift___redArg___lam__0), 3, 2);
lean_closure_set(v___f_3327_, 0, v_inst_3294_);
lean_closure_set(v___f_3327_, 1, v___x_3309_);
if (lean_obj_tag(v_view_x3f_3297_) == 1)
{
lean_object* v_val_3337_; lean_object* v_imported_3338_; lean_object* v_ctx_3339_; lean_object* v_scopes_3340_; lean_object* v___x_3342_; uint8_t v_isShared_3343_; uint8_t v_isSharedCheck_3348_; 
v_val_3337_ = lean_ctor_get(v_view_x3f_3297_, 0);
lean_inc(v_val_3337_);
lean_dec_ref_known(v_view_x3f_3297_, 1);
v_imported_3338_ = lean_ctor_get(v_val_3337_, 1);
v_ctx_3339_ = lean_ctor_get(v_val_3337_, 2);
v_scopes_3340_ = lean_ctor_get(v_val_3337_, 3);
v_isSharedCheck_3348_ = !lean_is_exclusive(v_val_3337_);
if (v_isSharedCheck_3348_ == 0)
{
lean_object* v_unused_3349_; 
v_unused_3349_ = lean_ctor_get(v_val_3337_, 0);
lean_dec(v_unused_3349_);
v___x_3342_ = v_val_3337_;
v_isShared_3343_ = v_isSharedCheck_3348_;
goto v_resetjp_3341_;
}
else
{
lean_inc(v_scopes_3340_);
lean_inc(v_ctx_3339_);
lean_inc(v_imported_3338_);
lean_dec(v_val_3337_);
v___x_3342_ = lean_box(0);
v_isShared_3343_ = v_isSharedCheck_3348_;
goto v_resetjp_3341_;
}
v_resetjp_3341_:
{
lean_object* v___x_3345_; 
if (v_isShared_3343_ == 0)
{
lean_ctor_set(v___x_3342_, 0, v_n_3298_);
v___x_3345_ = v___x_3342_;
goto v_reusejp_3344_;
}
else
{
lean_object* v_reuseFailAlloc_3347_; 
v_reuseFailAlloc_3347_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_3347_, 0, v_n_3298_);
lean_ctor_set(v_reuseFailAlloc_3347_, 1, v_imported_3338_);
lean_ctor_set(v_reuseFailAlloc_3347_, 2, v_ctx_3339_);
lean_ctor_set(v_reuseFailAlloc_3347_, 3, v_scopes_3340_);
v___x_3345_ = v_reuseFailAlloc_3347_;
goto v_reusejp_3344_;
}
v_reusejp_3344_:
{
lean_object* v___x_3346_; 
v___x_3346_ = l_Lean_MacroScopesView_review(v___x_3345_);
v___y_3329_ = v___x_3346_;
goto v___jp_3328_;
}
}
}
else
{
lean_dec(v_view_x3f_3297_);
v___y_3329_ = v_n_3298_;
goto v___jp_3328_;
}
v___jp_3328_:
{
lean_object* v___f_3330_; lean_object* v___f_3331_; lean_object* v___f_3332_; lean_object* v___f_3333_; uint8_t v___x_3334_; lean_object* v___x_3335_; lean_object* v___x_3336_; 
lean_inc_n(v___y_3329_, 2);
lean_inc_n(v_toPure_3318_, 3);
v___f_3330_ = lean_alloc_closure((void*)(l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_tryResolve___redArg___lam__1), 3, 2);
lean_closure_set(v___f_3330_, 0, v_toPure_3318_);
lean_closure_set(v___f_3330_, 1, v___y_3329_);
lean_inc_n(v_toBind_3317_, 3);
v___f_3331_ = lean_alloc_closure((void*)(l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_tryResolve___redArg___lam__2___boxed), 4, 3);
lean_closure_set(v___f_3331_, 0, v_toPure_3318_);
lean_closure_set(v___f_3331_, 1, v_toBind_3317_);
lean_closure_set(v___f_3331_, 2, v___f_3330_);
v___f_3332_ = lean_alloc_closure((void*)(l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_tryResolve___redArg___lam__3___boxed), 7, 6);
lean_closure_set(v___f_3332_, 0, v_toPure_3318_);
lean_closure_set(v___f_3332_, 1, v_filter_3296_);
lean_closure_set(v___f_3332_, 2, v___y_3329_);
lean_closure_set(v___f_3332_, 3, v_toBind_3317_);
lean_closure_set(v___f_3332_, 4, v___f_3320_);
lean_closure_set(v___f_3332_, 5, v___f_3331_);
v___f_3333_ = lean_alloc_closure((void*)(l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_tryResolve___redArg___lam__4___boxed), 5, 4);
lean_closure_set(v___f_3333_, 0, v_toPure_3318_);
lean_closure_set(v___f_3333_, 1, v_n_u2080_3295_);
lean_closure_set(v___f_3333_, 2, v_toBind_3317_);
lean_closure_set(v___f_3333_, 3, v___f_3332_);
v___x_3334_ = 0;
v___x_3335_ = l_Lean_resolveGlobalName___redArg(v___x_3308_, v___x_3310_, v___x_3324_, v___x_3325_, v___x_3326_, v___f_3327_, v___y_3329_, v___x_3334_);
v___x_3336_ = lean_apply_4(v_toBind_3317_, lean_box(0), lean_box(0), v___x_3335_, v___f_3333_);
return v___x_3336_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_tryResolve(lean_object* v_m_3352_, lean_object* v_inst_3353_, lean_object* v_inst_3354_, lean_object* v_inst_3355_, lean_object* v_inst_3356_, lean_object* v_inst_3357_, lean_object* v_inst_3358_, lean_object* v_n_u2080_3359_, lean_object* v_filter_3360_, lean_object* v_view_x3f_3361_, lean_object* v_n_3362_){
_start:
{
lean_object* v___x_3363_; 
v___x_3363_ = l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_tryResolve___redArg(v_inst_3353_, v_inst_3354_, v_inst_3355_, v_inst_3356_, v_inst_3357_, v_inst_3358_, v_n_u2080_3359_, v_filter_3360_, v_view_x3f_3361_, v_n_3362_);
return v___x_3363_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_unresolveNameCore___redArg___lam__0(lean_object* v_toPure_3364_, lean_object* v_____do__lift_3365_){
_start:
{
if (lean_obj_tag(v_____do__lift_3365_) == 0)
{
lean_object* v___x_3366_; lean_object* v___x_3367_; 
v___x_3366_ = lean_box(0);
v___x_3367_ = lean_apply_2(v_toPure_3364_, lean_box(0), v___x_3366_);
return v___x_3367_;
}
else
{
lean_object* v_val_3368_; lean_object* v___x_3370_; uint8_t v_isShared_3371_; uint8_t v_isSharedCheck_3376_; 
v_val_3368_ = lean_ctor_get(v_____do__lift_3365_, 0);
v_isSharedCheck_3376_ = !lean_is_exclusive(v_____do__lift_3365_);
if (v_isSharedCheck_3376_ == 0)
{
v___x_3370_ = v_____do__lift_3365_;
v_isShared_3371_ = v_isSharedCheck_3376_;
goto v_resetjp_3369_;
}
else
{
lean_inc(v_val_3368_);
lean_dec(v_____do__lift_3365_);
v___x_3370_ = lean_box(0);
v_isShared_3371_ = v_isSharedCheck_3376_;
goto v_resetjp_3369_;
}
v_resetjp_3369_:
{
lean_object* v___x_3373_; 
if (v_isShared_3371_ == 0)
{
v___x_3373_ = v___x_3370_;
goto v_reusejp_3372_;
}
else
{
lean_object* v_reuseFailAlloc_3375_; 
v_reuseFailAlloc_3375_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3375_, 0, v_val_3368_);
v___x_3373_ = v_reuseFailAlloc_3375_;
goto v_reusejp_3372_;
}
v_reusejp_3372_:
{
lean_object* v___x_3374_; 
v___x_3374_ = lean_apply_2(v_toPure_3364_, lean_box(0), v___x_3373_);
return v___x_3374_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_unresolveNameCore___redArg___lam__1(lean_object* v_toPure_3381_, lean_object* v_____x_3382_){
_start:
{
if (lean_obj_tag(v_____x_3382_) == 0)
{
lean_object* v___x_3383_; lean_object* v___x_3384_; 
v___x_3383_ = ((lean_object*)(l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_unresolveNameCore___redArg___lam__1___closed__1));
v___x_3384_ = lean_apply_2(v_toPure_3381_, lean_box(0), v___x_3383_);
return v___x_3384_;
}
else
{
lean_object* v___x_3385_; 
v___x_3385_ = lean_apply_2(v_toPure_3381_, lean_box(0), v_____x_3382_);
return v___x_3385_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_unresolveNameCore___redArg___lam__2(lean_object* v_toPure_3386_, lean_object* v_____do__lift_3387_){
_start:
{
if (lean_obj_tag(v_____do__lift_3387_) == 0)
{
lean_object* v___x_3388_; lean_object* v___x_3389_; 
v___x_3388_ = lean_box(0);
v___x_3389_ = lean_apply_2(v_toPure_3386_, lean_box(0), v___x_3388_);
return v___x_3389_;
}
else
{
lean_object* v_val_3390_; lean_object* v___x_3392_; uint8_t v_isShared_3393_; uint8_t v_isSharedCheck_3399_; 
v_val_3390_ = lean_ctor_get(v_____do__lift_3387_, 0);
v_isSharedCheck_3399_ = !lean_is_exclusive(v_____do__lift_3387_);
if (v_isSharedCheck_3399_ == 0)
{
v___x_3392_ = v_____do__lift_3387_;
v_isShared_3393_ = v_isSharedCheck_3399_;
goto v_resetjp_3391_;
}
else
{
lean_inc(v_val_3390_);
lean_dec(v_____do__lift_3387_);
v___x_3392_ = lean_box(0);
v_isShared_3393_ = v_isSharedCheck_3399_;
goto v_resetjp_3391_;
}
v_resetjp_3391_:
{
lean_object* v___x_3394_; lean_object* v___x_3396_; 
v___x_3394_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3394_, 0, v_val_3390_);
if (v_isShared_3393_ == 0)
{
lean_ctor_set(v___x_3392_, 0, v___x_3394_);
v___x_3396_ = v___x_3392_;
goto v_reusejp_3395_;
}
else
{
lean_object* v_reuseFailAlloc_3398_; 
v_reuseFailAlloc_3398_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3398_, 0, v___x_3394_);
v___x_3396_ = v_reuseFailAlloc_3398_;
goto v_reusejp_3395_;
}
v_reusejp_3395_:
{
lean_object* v___x_3397_; 
v___x_3397_ = lean_apply_2(v_toPure_3386_, lean_box(0), v___x_3396_);
return v___x_3397_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_unresolveNameCore___redArg___lam__3(lean_object* v_toPure_3400_, lean_object* v___x_3401_, lean_object* v_____do__lift_3402_){
_start:
{
if (lean_obj_tag(v_____do__lift_3402_) == 0)
{
lean_object* v___x_3403_; 
v___x_3403_ = lean_apply_2(v_toPure_3400_, lean_box(0), v___x_3401_);
return v___x_3403_;
}
else
{
lean_object* v_val_3404_; lean_object* v_fst_3405_; lean_object* v___x_3406_; 
lean_dec(v___x_3401_);
v_val_3404_ = lean_ctor_get(v_____do__lift_3402_, 0);
lean_inc(v_val_3404_);
lean_dec_ref_known(v_____do__lift_3402_, 1);
v_fst_3405_ = lean_ctor_get(v_val_3404_, 0);
lean_inc(v_fst_3405_);
lean_dec(v_val_3404_);
v___x_3406_ = lean_apply_2(v_toPure_3400_, lean_box(0), v_fst_3405_);
return v___x_3406_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_unresolveNameCore___redArg___lam__4(lean_object* v_toPure_3407_, lean_object* v_recur_3408_, lean_object* v_it_3409_, lean_object* v_____do__lift_3410_){
_start:
{
if (lean_obj_tag(v_____do__lift_3410_) == 0)
{
lean_object* v___x_3411_; lean_object* v___x_3412_; 
lean_dec(v_it_3409_);
lean_dec(v_recur_3408_);
v___x_3411_ = lean_box(0);
v___x_3412_ = lean_apply_2(v_toPure_3407_, lean_box(0), v___x_3411_);
return v___x_3412_;
}
else
{
lean_object* v_val_3413_; lean_object* v___x_3415_; uint8_t v_isShared_3416_; uint8_t v_isSharedCheck_3424_; 
v_val_3413_ = lean_ctor_get(v_____do__lift_3410_, 0);
v_isSharedCheck_3424_ = !lean_is_exclusive(v_____do__lift_3410_);
if (v_isSharedCheck_3424_ == 0)
{
v___x_3415_ = v_____do__lift_3410_;
v_isShared_3416_ = v_isSharedCheck_3424_;
goto v_resetjp_3414_;
}
else
{
lean_inc(v_val_3413_);
lean_dec(v_____do__lift_3410_);
v___x_3415_ = lean_box(0);
v_isShared_3416_ = v_isSharedCheck_3424_;
goto v_resetjp_3414_;
}
v_resetjp_3414_:
{
if (lean_obj_tag(v_val_3413_) == 0)
{
lean_object* v_a_3417_; lean_object* v___x_3419_; 
lean_dec(v_it_3409_);
lean_dec(v_recur_3408_);
v_a_3417_ = lean_ctor_get(v_val_3413_, 0);
lean_inc(v_a_3417_);
lean_dec_ref_known(v_val_3413_, 1);
if (v_isShared_3416_ == 0)
{
lean_ctor_set(v___x_3415_, 0, v_a_3417_);
v___x_3419_ = v___x_3415_;
goto v_reusejp_3418_;
}
else
{
lean_object* v_reuseFailAlloc_3421_; 
v_reuseFailAlloc_3421_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3421_, 0, v_a_3417_);
v___x_3419_ = v_reuseFailAlloc_3421_;
goto v_reusejp_3418_;
}
v_reusejp_3418_:
{
lean_object* v___x_3420_; 
v___x_3420_ = lean_apply_2(v_toPure_3407_, lean_box(0), v___x_3419_);
return v___x_3420_;
}
}
else
{
lean_object* v_a_3422_; lean_object* v___x_3423_; 
lean_del_object(v___x_3415_);
lean_dec(v_toPure_3407_);
v_a_3422_ = lean_ctor_get(v_val_3413_, 0);
lean_inc(v_a_3422_);
lean_dec_ref_known(v_val_3413_, 1);
v___x_3423_ = lean_apply_4(v_recur_3408_, v_it_3409_, v_a_3422_, lean_box(0), lean_box(0));
return v___x_3423_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_unresolveNameCore___redArg___lam__5(lean_object* v_toPure_3425_, lean_object* v___x_3426_, lean_object* v___x_3427_, lean_object* v_____do__lift_3428_){
_start:
{
if (lean_obj_tag(v_____do__lift_3428_) == 0)
{
lean_object* v___x_3429_; lean_object* v___x_3430_; 
lean_dec(v___x_3427_);
lean_dec(v___x_3426_);
v___x_3429_ = lean_box(0);
v___x_3430_ = lean_apply_2(v_toPure_3425_, lean_box(0), v___x_3429_);
return v___x_3430_;
}
else
{
lean_object* v_val_3431_; lean_object* v___x_3433_; uint8_t v_isShared_3434_; uint8_t v_isSharedCheck_3462_; 
v_val_3431_ = lean_ctor_get(v_____do__lift_3428_, 0);
v_isSharedCheck_3462_ = !lean_is_exclusive(v_____do__lift_3428_);
if (v_isSharedCheck_3462_ == 0)
{
v___x_3433_ = v_____do__lift_3428_;
v_isShared_3434_ = v_isSharedCheck_3462_;
goto v_resetjp_3432_;
}
else
{
lean_inc(v_val_3431_);
lean_dec(v_____do__lift_3428_);
v___x_3433_ = lean_box(0);
v_isShared_3434_ = v_isSharedCheck_3462_;
goto v_resetjp_3432_;
}
v_resetjp_3432_:
{
if (lean_obj_tag(v_val_3431_) == 0)
{
lean_object* v_a_3435_; lean_object* v___x_3437_; uint8_t v_isShared_3438_; uint8_t v_isSharedCheck_3448_; 
lean_dec(v___x_3427_);
v_a_3435_ = lean_ctor_get(v_val_3431_, 0);
v_isSharedCheck_3448_ = !lean_is_exclusive(v_val_3431_);
if (v_isSharedCheck_3448_ == 0)
{
v___x_3437_ = v_val_3431_;
v_isShared_3438_ = v_isSharedCheck_3448_;
goto v_resetjp_3436_;
}
else
{
lean_inc(v_a_3435_);
lean_dec(v_val_3431_);
v___x_3437_ = lean_box(0);
v_isShared_3438_ = v_isSharedCheck_3448_;
goto v_resetjp_3436_;
}
v_resetjp_3436_:
{
lean_object* v___x_3440_; 
if (v_isShared_3434_ == 0)
{
lean_ctor_set(v___x_3433_, 0, v_a_3435_);
v___x_3440_ = v___x_3433_;
goto v_reusejp_3439_;
}
else
{
lean_object* v_reuseFailAlloc_3447_; 
v_reuseFailAlloc_3447_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3447_, 0, v_a_3435_);
v___x_3440_ = v_reuseFailAlloc_3447_;
goto v_reusejp_3439_;
}
v_reusejp_3439_:
{
lean_object* v___x_3441_; lean_object* v___x_3443_; 
v___x_3441_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3441_, 0, v___x_3440_);
lean_ctor_set(v___x_3441_, 1, v___x_3426_);
if (v_isShared_3438_ == 0)
{
lean_ctor_set(v___x_3437_, 0, v___x_3441_);
v___x_3443_ = v___x_3437_;
goto v_reusejp_3442_;
}
else
{
lean_object* v_reuseFailAlloc_3446_; 
v_reuseFailAlloc_3446_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3446_, 0, v___x_3441_);
v___x_3443_ = v_reuseFailAlloc_3446_;
goto v_reusejp_3442_;
}
v_reusejp_3442_:
{
lean_object* v___x_3444_; lean_object* v___x_3445_; 
v___x_3444_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3444_, 0, v___x_3443_);
v___x_3445_ = lean_apply_2(v_toPure_3425_, lean_box(0), v___x_3444_);
return v___x_3445_;
}
}
}
}
else
{
lean_object* v___x_3450_; uint8_t v_isShared_3451_; uint8_t v_isSharedCheck_3460_; 
v_isSharedCheck_3460_ = !lean_is_exclusive(v_val_3431_);
if (v_isSharedCheck_3460_ == 0)
{
lean_object* v_unused_3461_; 
v_unused_3461_ = lean_ctor_get(v_val_3431_, 0);
lean_dec(v_unused_3461_);
v___x_3450_ = v_val_3431_;
v_isShared_3451_ = v_isSharedCheck_3460_;
goto v_resetjp_3449_;
}
else
{
lean_dec(v_val_3431_);
v___x_3450_ = lean_box(0);
v_isShared_3451_ = v_isSharedCheck_3460_;
goto v_resetjp_3449_;
}
v_resetjp_3449_:
{
lean_object* v___x_3452_; lean_object* v___x_3454_; 
v___x_3452_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3452_, 0, v___x_3427_);
lean_ctor_set(v___x_3452_, 1, v___x_3426_);
if (v_isShared_3451_ == 0)
{
lean_ctor_set(v___x_3450_, 0, v___x_3452_);
v___x_3454_ = v___x_3450_;
goto v_reusejp_3453_;
}
else
{
lean_object* v_reuseFailAlloc_3459_; 
v_reuseFailAlloc_3459_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3459_, 0, v___x_3452_);
v___x_3454_ = v_reuseFailAlloc_3459_;
goto v_reusejp_3453_;
}
v_reusejp_3453_:
{
lean_object* v___x_3456_; 
if (v_isShared_3434_ == 0)
{
lean_ctor_set(v___x_3433_, 0, v___x_3454_);
v___x_3456_ = v___x_3433_;
goto v_reusejp_3455_;
}
else
{
lean_object* v_reuseFailAlloc_3458_; 
v_reuseFailAlloc_3458_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3458_, 0, v___x_3454_);
v___x_3456_ = v_reuseFailAlloc_3458_;
goto v_reusejp_3455_;
}
v_reusejp_3455_:
{
lean_object* v___x_3457_; 
v___x_3457_ = lean_apply_2(v_toPure_3425_, lean_box(0), v___x_3456_);
return v___x_3457_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_unresolveNameCore___redArg___lam__6(lean_object* v_toPure_3463_, lean_object* v___x_3464_, lean_object* v_inst_3465_, lean_object* v_inst_3466_, lean_object* v_inst_3467_, lean_object* v_inst_3468_, lean_object* v_inst_3469_, lean_object* v_inst_3470_, lean_object* v_n_u2080_3471_, lean_object* v_filter_3472_, lean_object* v_view_x3f_3473_, lean_object* v_toBind_3474_, lean_object* v___f_3475_, lean_object* v___f_3476_, lean_object* v___f_3477_, lean_object* v___x_3478_, lean_object* v_it_3479_, lean_object* v_acc_3480_, lean_object* v_hP_3481_, lean_object* v_recur_3482_){
_start:
{
lean_object* v_it_3484_; lean_object* v_out_3485_; 
switch(lean_obj_tag(v_it_3479_))
{
case 0:
{
lean_object* v___x_3496_; lean_object* v___x_3497_; 
lean_dec(v_recur_3482_);
lean_dec(v___x_3478_);
lean_dec(v___f_3477_);
lean_dec(v___f_3476_);
lean_dec(v___f_3475_);
lean_dec(v_toBind_3474_);
lean_dec(v_view_x3f_3473_);
lean_dec(v_filter_3472_);
lean_dec(v_n_u2080_3471_);
lean_dec(v_inst_3470_);
lean_dec_ref(v_inst_3469_);
lean_dec_ref(v_inst_3468_);
lean_dec_ref(v_inst_3467_);
lean_dec_ref(v_inst_3466_);
lean_dec_ref(v_inst_3465_);
lean_dec(v___x_3464_);
v___x_3496_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3496_, 0, v_acc_3480_);
v___x_3497_ = lean_apply_2(v_toPure_3463_, lean_box(0), v___x_3496_);
return v___x_3497_;
}
case 1:
{
lean_object* v_pre_3498_; lean_object* v_str_3499_; lean_object* v___x_3500_; 
v_pre_3498_ = lean_ctor_get(v_it_3479_, 0);
lean_inc(v_pre_3498_);
v_str_3499_ = lean_ctor_get(v_it_3479_, 1);
lean_inc_ref(v_str_3499_);
lean_dec_ref_known(v_it_3479_, 2);
v___x_3500_ = l_Lean_Name_str___override(v___x_3478_, v_str_3499_);
v_it_3484_ = v_pre_3498_;
v_out_3485_ = v___x_3500_;
goto v___jp_3483_;
}
default: 
{
lean_object* v_pre_3501_; lean_object* v_i_3502_; lean_object* v___x_3503_; 
v_pre_3501_ = lean_ctor_get(v_it_3479_, 0);
lean_inc(v_pre_3501_);
v_i_3502_ = lean_ctor_get(v_it_3479_, 1);
lean_inc(v_i_3502_);
lean_dec_ref_known(v_it_3479_, 2);
v___x_3503_ = l_Lean_Name_num___override(v___x_3478_, v_i_3502_);
v_it_3484_ = v_pre_3501_;
v_out_3485_ = v___x_3503_;
goto v___jp_3483_;
}
}
v___jp_3483_:
{
lean_object* v_snd_3486_; lean_object* v___f_3487_; lean_object* v___x_3488_; lean_object* v___f_3489_; lean_object* v___x_3490_; lean_object* v___x_3491_; lean_object* v___x_3492_; lean_object* v___x_3493_; lean_object* v___x_3494_; lean_object* v___x_3495_; 
v_snd_3486_ = lean_ctor_get(v_acc_3480_, 1);
lean_inc(v_snd_3486_);
lean_dec_ref(v_acc_3480_);
lean_inc(v_toPure_3463_);
v___f_3487_ = lean_alloc_closure((void*)(l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_unresolveNameCore___redArg___lam__4), 4, 3);
lean_closure_set(v___f_3487_, 0, v_toPure_3463_);
lean_closure_set(v___f_3487_, 1, v_recur_3482_);
lean_closure_set(v___f_3487_, 2, v_it_3484_);
v___x_3488_ = l_Lean_Name_appendCore(v_out_3485_, v_snd_3486_);
lean_dec(v_out_3485_);
lean_inc(v___x_3488_);
v___f_3489_ = lean_alloc_closure((void*)(l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_unresolveNameCore___redArg___lam__5), 4, 3);
lean_closure_set(v___f_3489_, 0, v_toPure_3463_);
lean_closure_set(v___f_3489_, 1, v___x_3488_);
lean_closure_set(v___f_3489_, 2, v___x_3464_);
v___x_3490_ = l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_tryResolve___redArg(v_inst_3465_, v_inst_3466_, v_inst_3467_, v_inst_3468_, v_inst_3469_, v_inst_3470_, v_n_u2080_3471_, v_filter_3472_, v_view_x3f_3473_, v___x_3488_);
lean_inc_n(v_toBind_3474_, 4);
v___x_3491_ = lean_apply_4(v_toBind_3474_, lean_box(0), lean_box(0), v___x_3490_, v___f_3475_);
v___x_3492_ = lean_apply_4(v_toBind_3474_, lean_box(0), lean_box(0), v___x_3491_, v___f_3476_);
v___x_3493_ = lean_apply_4(v_toBind_3474_, lean_box(0), lean_box(0), v___x_3492_, v___f_3489_);
v___x_3494_ = lean_apply_4(v_toBind_3474_, lean_box(0), lean_box(0), v___x_3493_, v___f_3477_);
v___x_3495_ = lean_apply_4(v_toBind_3474_, lean_box(0), lean_box(0), v___x_3494_, v___f_3487_);
return v___x_3495_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_unresolveNameCore___redArg___lam__6___boxed(lean_object** _args){
lean_object* v_toPure_3504_ = _args[0];
lean_object* v___x_3505_ = _args[1];
lean_object* v_inst_3506_ = _args[2];
lean_object* v_inst_3507_ = _args[3];
lean_object* v_inst_3508_ = _args[4];
lean_object* v_inst_3509_ = _args[5];
lean_object* v_inst_3510_ = _args[6];
lean_object* v_inst_3511_ = _args[7];
lean_object* v_n_u2080_3512_ = _args[8];
lean_object* v_filter_3513_ = _args[9];
lean_object* v_view_x3f_3514_ = _args[10];
lean_object* v_toBind_3515_ = _args[11];
lean_object* v___f_3516_ = _args[12];
lean_object* v___f_3517_ = _args[13];
lean_object* v___f_3518_ = _args[14];
lean_object* v___x_3519_ = _args[15];
lean_object* v_it_3520_ = _args[16];
lean_object* v_acc_3521_ = _args[17];
lean_object* v_hP_3522_ = _args[18];
lean_object* v_recur_3523_ = _args[19];
_start:
{
lean_object* v_res_3524_; 
v_res_3524_ = l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_unresolveNameCore___redArg___lam__6(v_toPure_3504_, v___x_3505_, v_inst_3506_, v_inst_3507_, v_inst_3508_, v_inst_3509_, v_inst_3510_, v_inst_3511_, v_n_u2080_3512_, v_filter_3513_, v_view_x3f_3514_, v_toBind_3515_, v___f_3516_, v___f_3517_, v___f_3518_, v___x_3519_, v_it_3520_, v_acc_3521_, v_hP_3522_, v_recur_3523_);
return v_res_3524_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_unresolveNameCore___redArg___lam__7(lean_object* v_toPure_3528_, lean_object* v_n_3529_, lean_object* v_inst_3530_, lean_object* v_inst_3531_, lean_object* v_inst_3532_, lean_object* v_inst_3533_, lean_object* v_inst_3534_, lean_object* v_inst_3535_, lean_object* v_n_u2080_3536_, lean_object* v_filter_3537_, lean_object* v_view_x3f_3538_, lean_object* v_toBind_3539_, lean_object* v___f_3540_, lean_object* v___f_3541_, lean_object* v___f_3542_, lean_object* v_____do__lift_3543_){
_start:
{
if (lean_obj_tag(v_____do__lift_3543_) == 0)
{
lean_object* v___x_3544_; lean_object* v___x_3545_; 
lean_dec(v___f_3542_);
lean_dec(v___f_3541_);
lean_dec(v___f_3540_);
lean_dec(v_toBind_3539_);
lean_dec(v_view_x3f_3538_);
lean_dec(v_filter_3537_);
lean_dec(v_n_u2080_3536_);
lean_dec(v_inst_3535_);
lean_dec_ref(v_inst_3534_);
lean_dec_ref(v_inst_3533_);
lean_dec_ref(v_inst_3532_);
lean_dec_ref(v_inst_3531_);
lean_dec_ref(v_inst_3530_);
lean_dec(v_n_3529_);
v___x_3544_ = lean_box(0);
v___x_3545_ = lean_apply_2(v_toPure_3528_, lean_box(0), v___x_3544_);
return v___x_3545_;
}
else
{
lean_object* v___x_3546_; lean_object* v___x_3547_; lean_object* v___x_3548_; lean_object* v___x_3549_; lean_object* v___f_3550_; lean_object* v___f_3551_; lean_object* v___x_3552_; lean_object* v___x_3553_; lean_object* v___x_3554_; 
v___x_3546_ = l_Lean_privateToUserName(v_n_3529_);
v___x_3547_ = lean_box(0);
v___x_3548_ = l_Lean_Name_revIter(v___x_3546_);
lean_dec(v___x_3546_);
v___x_3549_ = lean_box(0);
lean_inc(v_toPure_3528_);
v___f_3550_ = lean_alloc_closure((void*)(l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_unresolveNameCore___redArg___lam__3), 3, 2);
lean_closure_set(v___f_3550_, 0, v_toPure_3528_);
lean_closure_set(v___f_3550_, 1, v___x_3549_);
lean_inc(v_toBind_3539_);
v___f_3551_ = lean_alloc_closure((void*)(l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_unresolveNameCore___redArg___lam__6___boxed), 20, 16);
lean_closure_set(v___f_3551_, 0, v_toPure_3528_);
lean_closure_set(v___f_3551_, 1, v___x_3549_);
lean_closure_set(v___f_3551_, 2, v_inst_3530_);
lean_closure_set(v___f_3551_, 3, v_inst_3531_);
lean_closure_set(v___f_3551_, 4, v_inst_3532_);
lean_closure_set(v___f_3551_, 5, v_inst_3533_);
lean_closure_set(v___f_3551_, 6, v_inst_3534_);
lean_closure_set(v___f_3551_, 7, v_inst_3535_);
lean_closure_set(v___f_3551_, 8, v_n_u2080_3536_);
lean_closure_set(v___f_3551_, 9, v_filter_3537_);
lean_closure_set(v___f_3551_, 10, v_view_x3f_3538_);
lean_closure_set(v___f_3551_, 11, v_toBind_3539_);
lean_closure_set(v___f_3551_, 12, v___f_3540_);
lean_closure_set(v___f_3551_, 13, v___f_3541_);
lean_closure_set(v___f_3551_, 14, v___f_3542_);
lean_closure_set(v___f_3551_, 15, v___x_3547_);
v___x_3552_ = ((lean_object*)(l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_unresolveNameCore___redArg___lam__7___closed__0));
v___x_3553_ = l_WellFounded_opaqueFix_u2083___redArg(v___f_3551_, v___x_3548_, v___x_3552_, lean_box(0));
v___x_3554_ = lean_apply_4(v_toBind_3539_, lean_box(0), lean_box(0), v___x_3553_, v___f_3550_);
return v___x_3554_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_unresolveNameCore___redArg___lam__7___boxed(lean_object* v_toPure_3555_, lean_object* v_n_3556_, lean_object* v_inst_3557_, lean_object* v_inst_3558_, lean_object* v_inst_3559_, lean_object* v_inst_3560_, lean_object* v_inst_3561_, lean_object* v_inst_3562_, lean_object* v_n_u2080_3563_, lean_object* v_filter_3564_, lean_object* v_view_x3f_3565_, lean_object* v_toBind_3566_, lean_object* v___f_3567_, lean_object* v___f_3568_, lean_object* v___f_3569_, lean_object* v_____do__lift_3570_){
_start:
{
lean_object* v_res_3571_; 
v_res_3571_ = l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_unresolveNameCore___redArg___lam__7(v_toPure_3555_, v_n_3556_, v_inst_3557_, v_inst_3558_, v_inst_3559_, v_inst_3560_, v_inst_3561_, v_inst_3562_, v_n_u2080_3563_, v_filter_3564_, v_view_x3f_3565_, v_toBind_3566_, v___f_3567_, v___f_3568_, v___f_3569_, v_____do__lift_3570_);
lean_dec(v_____do__lift_3570_);
return v_res_3571_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_unresolveNameCore___redArg(lean_object* v_inst_3572_, lean_object* v_inst_3573_, lean_object* v_inst_3574_, lean_object* v_inst_3575_, lean_object* v_inst_3576_, lean_object* v_inst_3577_, lean_object* v_n_u2080_3578_, lean_object* v_filter_3579_, lean_object* v_view_x3f_3580_, lean_object* v_n_3581_){
_start:
{
lean_object* v___y_3583_; uint8_t v___x_3592_; 
v___x_3592_ = l_Lean_Name_hasMacroScopes(v_n_3581_);
if (v___x_3592_ == 0)
{
lean_object* v_toApplicative_3593_; lean_object* v_toPure_3594_; lean_object* v___x_3595_; lean_object* v___x_3596_; 
v_toApplicative_3593_ = lean_ctor_get(v_inst_3572_, 0);
v_toPure_3594_ = lean_ctor_get(v_toApplicative_3593_, 1);
v___x_3595_ = ((lean_object*)(l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_tryResolve___redArg___lam__2___closed__0));
lean_inc(v_toPure_3594_);
v___x_3596_ = lean_apply_2(v_toPure_3594_, lean_box(0), v___x_3595_);
v___y_3583_ = v___x_3596_;
goto v___jp_3582_;
}
else
{
lean_object* v_toApplicative_3597_; lean_object* v_toPure_3598_; lean_object* v___x_3599_; lean_object* v___x_3600_; 
v_toApplicative_3597_ = lean_ctor_get(v_inst_3572_, 0);
v_toPure_3598_ = lean_ctor_get(v_toApplicative_3597_, 1);
v___x_3599_ = lean_box(0);
lean_inc(v_toPure_3598_);
v___x_3600_ = lean_apply_2(v_toPure_3598_, lean_box(0), v___x_3599_);
v___y_3583_ = v___x_3600_;
goto v___jp_3582_;
}
v___jp_3582_:
{
lean_object* v_toApplicative_3584_; lean_object* v_toBind_3585_; lean_object* v_toPure_3586_; lean_object* v___f_3587_; lean_object* v___f_3588_; lean_object* v___f_3589_; lean_object* v___f_3590_; lean_object* v___x_3591_; 
v_toApplicative_3584_ = lean_ctor_get(v_inst_3572_, 0);
v_toBind_3585_ = lean_ctor_get(v_inst_3572_, 1);
lean_inc_n(v_toBind_3585_, 2);
v_toPure_3586_ = lean_ctor_get(v_toApplicative_3584_, 1);
lean_inc_n(v_toPure_3586_, 4);
v___f_3587_ = lean_alloc_closure((void*)(l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_unresolveNameCore___redArg___lam__0), 2, 1);
lean_closure_set(v___f_3587_, 0, v_toPure_3586_);
v___f_3588_ = lean_alloc_closure((void*)(l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_unresolveNameCore___redArg___lam__1), 2, 1);
lean_closure_set(v___f_3588_, 0, v_toPure_3586_);
v___f_3589_ = lean_alloc_closure((void*)(l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_unresolveNameCore___redArg___lam__2), 2, 1);
lean_closure_set(v___f_3589_, 0, v_toPure_3586_);
v___f_3590_ = lean_alloc_closure((void*)(l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_unresolveNameCore___redArg___lam__7___boxed), 16, 15);
lean_closure_set(v___f_3590_, 0, v_toPure_3586_);
lean_closure_set(v___f_3590_, 1, v_n_3581_);
lean_closure_set(v___f_3590_, 2, v_inst_3572_);
lean_closure_set(v___f_3590_, 3, v_inst_3573_);
lean_closure_set(v___f_3590_, 4, v_inst_3574_);
lean_closure_set(v___f_3590_, 5, v_inst_3575_);
lean_closure_set(v___f_3590_, 6, v_inst_3576_);
lean_closure_set(v___f_3590_, 7, v_inst_3577_);
lean_closure_set(v___f_3590_, 8, v_n_u2080_3578_);
lean_closure_set(v___f_3590_, 9, v_filter_3579_);
lean_closure_set(v___f_3590_, 10, v_view_x3f_3580_);
lean_closure_set(v___f_3590_, 11, v_toBind_3585_);
lean_closure_set(v___f_3590_, 12, v___f_3589_);
lean_closure_set(v___f_3590_, 13, v___f_3588_);
lean_closure_set(v___f_3590_, 14, v___f_3587_);
v___x_3591_ = lean_apply_4(v_toBind_3585_, lean_box(0), lean_box(0), v___y_3583_, v___f_3590_);
return v___x_3591_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_unresolveNameCore(lean_object* v_m_3601_, lean_object* v_inst_3602_, lean_object* v_inst_3603_, lean_object* v_inst_3604_, lean_object* v_inst_3605_, lean_object* v_inst_3606_, lean_object* v_inst_3607_, lean_object* v_n_u2080_3608_, lean_object* v_filter_3609_, lean_object* v_view_x3f_3610_, lean_object* v_n_3611_){
_start:
{
lean_object* v___x_3612_; 
v___x_3612_ = l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_unresolveNameCore___redArg(v_inst_3602_, v_inst_3603_, v_inst_3604_, v_inst_3605_, v_inst_3606_, v_inst_3607_, v_n_u2080_3608_, v_filter_3609_, v_view_x3f_3610_, v_n_3611_);
return v___x_3612_;
}
}
LEAN_EXPORT lean_object* l_Lean_unresolveNameGlobal_x3f___redArg___lam__0(lean_object* v_n_u2081_3613_, lean_object* v_x1_3614_, lean_object* v_x2_3615_){
_start:
{
lean_object* v___x_3616_; lean_object* v___x_3617_; uint8_t v___x_3618_; 
v___x_3616_ = l_Lean_Name_getPrefix(v_x2_3615_);
v___x_3617_ = l_Lean_Name_getPrefix(v_n_u2081_3613_);
v___x_3618_ = l_Lean_Name_isPrefixOf(v___x_3616_, v___x_3617_);
lean_dec(v___x_3617_);
lean_dec(v___x_3616_);
if (v___x_3618_ == 0)
{
lean_dec(v_x2_3615_);
return v_x1_3614_;
}
else
{
lean_object* v___x_3619_; 
v___x_3619_ = lean_array_push(v_x1_3614_, v_x2_3615_);
return v___x_3619_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_unresolveNameGlobal_x3f___redArg___lam__0___boxed(lean_object* v_n_u2081_3620_, lean_object* v_x1_3621_, lean_object* v_x2_3622_){
_start:
{
lean_object* v_res_3623_; 
v_res_3623_ = l_Lean_unresolveNameGlobal_x3f___redArg___lam__0(v_n_u2081_3620_, v_x1_3621_, v_x2_3622_);
lean_dec(v_n_u2081_3620_);
return v_res_3623_;
}
}
LEAN_EXPORT lean_object* l_Lean_unresolveNameGlobal_x3f___redArg___lam__1(lean_object* v_view_3624_, lean_object* v_n_u2081_3625_, lean_object* v_inst_3626_, lean_object* v_inst_3627_, lean_object* v_inst_3628_, lean_object* v_inst_3629_, lean_object* v_inst_3630_, lean_object* v_inst_3631_, lean_object* v_n_u2080_3632_, lean_object* v_filter_3633_, lean_object* v_toPure_3634_, lean_object* v_____do__lift_3635_){
_start:
{
if (lean_obj_tag(v_____do__lift_3635_) == 0)
{
lean_object* v___x_3636_; lean_object* v___x_3637_; lean_object* v___x_3638_; lean_object* v___x_3639_; 
lean_dec(v_toPure_3634_);
v___x_3636_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3636_, 0, v_view_3624_);
v___x_3637_ = l_Lean_rootNamespace;
v___x_3638_ = l_Lean_Name_append(v___x_3637_, v_n_u2081_3625_);
v___x_3639_ = l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_unresolveNameCore___redArg(v_inst_3626_, v_inst_3627_, v_inst_3628_, v_inst_3629_, v_inst_3630_, v_inst_3631_, v_n_u2080_3632_, v_filter_3633_, v___x_3636_, v___x_3638_);
return v___x_3639_;
}
else
{
lean_object* v___x_3640_; 
lean_dec(v_filter_3633_);
lean_dec(v_n_u2080_3632_);
lean_dec(v_inst_3631_);
lean_dec_ref(v_inst_3630_);
lean_dec_ref(v_inst_3629_);
lean_dec_ref(v_inst_3628_);
lean_dec_ref(v_inst_3627_);
lean_dec_ref(v_inst_3626_);
lean_dec(v_n_u2081_3625_);
lean_dec_ref(v_view_3624_);
v___x_3640_ = lean_apply_2(v_toPure_3634_, lean_box(0), v_____do__lift_3635_);
return v___x_3640_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_unresolveNameGlobal_x3f___redArg___lam__2(lean_object* v_toPure_3641_, lean_object* v_inst_3642_, lean_object* v_inst_3643_, lean_object* v_inst_3644_, lean_object* v_inst_3645_, lean_object* v_inst_3646_, lean_object* v_inst_3647_, lean_object* v_n_u2080_3648_, lean_object* v_filter_3649_, lean_object* v___x_3650_, lean_object* v_toBind_3651_, lean_object* v___f_3652_, uint8_t v_allowHorizAliases_3653_, lean_object* v___f_3654_, lean_object* v_____do__lift_3655_){
_start:
{
if (lean_obj_tag(v_____do__lift_3655_) == 0)
{
lean_object* v___x_3656_; lean_object* v___x_3657_; 
lean_dec_ref(v___f_3654_);
lean_dec(v___f_3652_);
lean_dec(v_toBind_3651_);
lean_dec_ref(v___x_3650_);
lean_dec(v_filter_3649_);
lean_dec(v_n_u2080_3648_);
lean_dec(v_inst_3647_);
lean_dec_ref(v_inst_3646_);
lean_dec_ref(v_inst_3645_);
lean_dec_ref(v_inst_3644_);
lean_dec_ref(v_inst_3643_);
lean_dec_ref(v_inst_3642_);
v___x_3656_ = lean_box(0);
v___x_3657_ = lean_apply_2(v_toPure_3641_, lean_box(0), v___x_3656_);
return v___x_3657_;
}
else
{
lean_object* v_val_3658_; lean_object* v_aliases_3660_; lean_object* v___x_3666_; lean_object* v___x_3667_; 
lean_dec(v_toPure_3641_);
v_val_3658_ = lean_ctor_get(v_____do__lift_3655_, 0);
lean_inc(v_val_3658_);
lean_dec_ref_known(v_____do__lift_3655_, 1);
lean_inc(v_n_u2080_3648_);
v___x_3666_ = l_Lean_getRevAliases(v_val_3658_, v_n_u2080_3648_);
v___x_3667_ = lean_array_mk(v___x_3666_);
if (v_allowHorizAliases_3653_ == 0)
{
lean_object* v___x_3668_; lean_object* v___x_3669_; lean_object* v___x_3670_; lean_object* v___x_3671_; uint8_t v___x_3672_; 
v___x_3668_ = lean_unsigned_to_nat(0u);
v___x_3669_ = lean_array_get_size(v___x_3667_);
v___x_3670_ = ((lean_object*)(l_Lean_resolveNamespace___redArg___closed__1));
v___x_3671_ = ((lean_object*)(l_Lean_resolveLocalName___redArg___lam__3___closed__9));
v___x_3672_ = lean_nat_dec_lt(v___x_3668_, v___x_3669_);
if (v___x_3672_ == 0)
{
lean_dec_ref(v___x_3667_);
lean_dec_ref(v___f_3654_);
v_aliases_3660_ = v___x_3670_;
goto v___jp_3659_;
}
else
{
size_t v___x_3673_; size_t v___x_3674_; lean_object* v___x_3675_; 
v___x_3673_ = ((size_t)0ULL);
v___x_3674_ = lean_usize_of_nat(v___x_3669_);
v___x_3675_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_3671_, v___f_3654_, v___x_3667_, v___x_3673_, v___x_3674_, v___x_3670_);
v_aliases_3660_ = v___x_3675_;
goto v___jp_3659_;
}
}
else
{
lean_dec_ref(v___f_3654_);
v_aliases_3660_ = v___x_3667_;
goto v___jp_3659_;
}
v___jp_3659_:
{
lean_object* v___x_3661_; lean_object* v___x_3662_; lean_object* v___x_3663_; lean_object* v___x_3664_; lean_object* v___x_3665_; 
v___x_3661_ = lean_box(0);
v___x_3662_ = lean_alloc_closure((void*)(l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_unresolveNameCore), 11, 10);
lean_closure_set(v___x_3662_, 0, lean_box(0));
lean_closure_set(v___x_3662_, 1, v_inst_3642_);
lean_closure_set(v___x_3662_, 2, v_inst_3643_);
lean_closure_set(v___x_3662_, 3, v_inst_3644_);
lean_closure_set(v___x_3662_, 4, v_inst_3645_);
lean_closure_set(v___x_3662_, 5, v_inst_3646_);
lean_closure_set(v___x_3662_, 6, v_inst_3647_);
lean_closure_set(v___x_3662_, 7, v_n_u2080_3648_);
lean_closure_set(v___x_3662_, 8, v_filter_3649_);
lean_closure_set(v___x_3662_, 9, v___x_3661_);
v___x_3663_ = lean_unsigned_to_nat(0u);
v___x_3664_ = l___private_Init_Data_Array_Basic_0__Array_firstM_go(lean_box(0), lean_box(0), lean_box(0), v___x_3650_, v___x_3662_, v_aliases_3660_, v___x_3663_);
v___x_3665_ = lean_apply_4(v_toBind_3651_, lean_box(0), lean_box(0), v___x_3664_, v___f_3652_);
return v___x_3665_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_unresolveNameGlobal_x3f___redArg___lam__2___boxed(lean_object* v_toPure_3676_, lean_object* v_inst_3677_, lean_object* v_inst_3678_, lean_object* v_inst_3679_, lean_object* v_inst_3680_, lean_object* v_inst_3681_, lean_object* v_inst_3682_, lean_object* v_n_u2080_3683_, lean_object* v_filter_3684_, lean_object* v___x_3685_, lean_object* v_toBind_3686_, lean_object* v___f_3687_, lean_object* v_allowHorizAliases_3688_, lean_object* v___f_3689_, lean_object* v_____do__lift_3690_){
_start:
{
uint8_t v_allowHorizAliases_boxed_3691_; lean_object* v_res_3692_; 
v_allowHorizAliases_boxed_3691_ = lean_unbox(v_allowHorizAliases_3688_);
v_res_3692_ = l_Lean_unresolveNameGlobal_x3f___redArg___lam__2(v_toPure_3676_, v_inst_3677_, v_inst_3678_, v_inst_3679_, v_inst_3680_, v_inst_3681_, v_inst_3682_, v_n_u2080_3683_, v_filter_3684_, v___x_3685_, v_toBind_3686_, v___f_3687_, v_allowHorizAliases_boxed_3691_, v___f_3689_, v_____do__lift_3690_);
return v_res_3692_;
}
}
LEAN_EXPORT lean_object* l_Lean_unresolveNameGlobal_x3f___redArg___lam__3(lean_object* v_toPure_3693_, lean_object* v_____do__lift_3694_){
_start:
{
lean_object* v___x_3695_; lean_object* v___x_3696_; 
v___x_3695_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3695_, 0, v_____do__lift_3694_);
v___x_3696_ = lean_apply_2(v_toPure_3693_, lean_box(0), v___x_3695_);
return v___x_3696_;
}
}
LEAN_EXPORT lean_object* l_Lean_unresolveNameGlobal_x3f___redArg___lam__4(lean_object* v_n_u2081_3697_, lean_object* v_inst_3698_, lean_object* v_inst_3699_, lean_object* v_inst_3700_, lean_object* v_inst_3701_, lean_object* v_inst_3702_, lean_object* v_inst_3703_, lean_object* v_n_u2080_3704_, lean_object* v_filter_3705_, lean_object* v___x_3706_, lean_object* v_toPure_3707_, lean_object* v_____do__lift_3708_){
_start:
{
if (lean_obj_tag(v_____do__lift_3708_) == 0)
{
lean_object* v___x_3709_; lean_object* v___x_3710_; lean_object* v___x_3711_; 
lean_dec(v_toPure_3707_);
v___x_3709_ = l_Lean_rootNamespace;
v___x_3710_ = l_Lean_Name_append(v___x_3709_, v_n_u2081_3697_);
v___x_3711_ = l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_tryResolve___redArg(v_inst_3698_, v_inst_3699_, v_inst_3700_, v_inst_3701_, v_inst_3702_, v_inst_3703_, v_n_u2080_3704_, v_filter_3705_, v___x_3706_, v___x_3710_);
return v___x_3711_;
}
else
{
lean_object* v___x_3712_; 
lean_dec(v___x_3706_);
lean_dec(v_filter_3705_);
lean_dec(v_n_u2080_3704_);
lean_dec(v_inst_3703_);
lean_dec_ref(v_inst_3702_);
lean_dec_ref(v_inst_3701_);
lean_dec_ref(v_inst_3700_);
lean_dec_ref(v_inst_3699_);
lean_dec_ref(v_inst_3698_);
lean_dec(v_n_u2081_3697_);
v___x_3712_ = lean_apply_2(v_toPure_3707_, lean_box(0), v_____do__lift_3708_);
return v___x_3712_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_unresolveNameGlobal_x3f___redArg(lean_object* v_inst_3713_, lean_object* v_inst_3714_, lean_object* v_inst_3715_, lean_object* v_inst_3716_, lean_object* v_inst_3717_, lean_object* v_inst_3718_, lean_object* v_n_u2080_3719_, uint8_t v_fullNames_3720_, uint8_t v_allowHorizAliases_3721_, lean_object* v_filter_3722_){
_start:
{
lean_object* v_view_3723_; lean_object* v_name_3724_; lean_object* v_n_u2081_3725_; lean_object* v___x_3726_; 
lean_inc(v_n_u2080_3719_);
v_view_3723_ = l_Lean_extractMacroScopes(v_n_u2080_3719_);
v_name_3724_ = lean_ctor_get(v_view_3723_, 0);
lean_inc(v_name_3724_);
v_n_u2081_3725_ = l_Lean_privateToUserName(v_name_3724_);
lean_inc_ref(v_inst_3713_);
v___x_3726_ = l_OptionT_instAlternative___redArg(v_inst_3713_);
if (v_fullNames_3720_ == 0)
{
lean_object* v_toApplicative_3727_; lean_object* v_getEnv_3728_; lean_object* v_toBind_3729_; lean_object* v_toPure_3730_; lean_object* v___f_3731_; lean_object* v___f_3732_; lean_object* v___x_3733_; lean_object* v___f_3734_; lean_object* v___f_3735_; lean_object* v___x_3736_; lean_object* v___x_3737_; 
v_toApplicative_3727_ = lean_ctor_get(v_inst_3713_, 0);
v_getEnv_3728_ = lean_ctor_get(v_inst_3715_, 0);
lean_inc(v_getEnv_3728_);
v_toBind_3729_ = lean_ctor_get(v_inst_3713_, 1);
lean_inc_n(v_toBind_3729_, 3);
v_toPure_3730_ = lean_ctor_get(v_toApplicative_3727_, 1);
lean_inc_n(v_toPure_3730_, 3);
lean_inc(v_n_u2081_3725_);
v___f_3731_ = lean_alloc_closure((void*)(l_Lean_unresolveNameGlobal_x3f___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_3731_, 0, v_n_u2081_3725_);
lean_inc(v_filter_3722_);
lean_inc(v_n_u2080_3719_);
lean_inc(v_inst_3718_);
lean_inc_ref(v_inst_3717_);
lean_inc_ref(v_inst_3716_);
lean_inc_ref(v_inst_3715_);
lean_inc_ref(v_inst_3714_);
lean_inc_ref(v_inst_3713_);
v___f_3732_ = lean_alloc_closure((void*)(l_Lean_unresolveNameGlobal_x3f___redArg___lam__1), 12, 11);
lean_closure_set(v___f_3732_, 0, v_view_3723_);
lean_closure_set(v___f_3732_, 1, v_n_u2081_3725_);
lean_closure_set(v___f_3732_, 2, v_inst_3713_);
lean_closure_set(v___f_3732_, 3, v_inst_3714_);
lean_closure_set(v___f_3732_, 4, v_inst_3715_);
lean_closure_set(v___f_3732_, 5, v_inst_3716_);
lean_closure_set(v___f_3732_, 6, v_inst_3717_);
lean_closure_set(v___f_3732_, 7, v_inst_3718_);
lean_closure_set(v___f_3732_, 8, v_n_u2080_3719_);
lean_closure_set(v___f_3732_, 9, v_filter_3722_);
lean_closure_set(v___f_3732_, 10, v_toPure_3730_);
v___x_3733_ = lean_box(v_allowHorizAliases_3721_);
v___f_3734_ = lean_alloc_closure((void*)(l_Lean_unresolveNameGlobal_x3f___redArg___lam__2___boxed), 15, 14);
lean_closure_set(v___f_3734_, 0, v_toPure_3730_);
lean_closure_set(v___f_3734_, 1, v_inst_3713_);
lean_closure_set(v___f_3734_, 2, v_inst_3714_);
lean_closure_set(v___f_3734_, 3, v_inst_3715_);
lean_closure_set(v___f_3734_, 4, v_inst_3716_);
lean_closure_set(v___f_3734_, 5, v_inst_3717_);
lean_closure_set(v___f_3734_, 6, v_inst_3718_);
lean_closure_set(v___f_3734_, 7, v_n_u2080_3719_);
lean_closure_set(v___f_3734_, 8, v_filter_3722_);
lean_closure_set(v___f_3734_, 9, v___x_3726_);
lean_closure_set(v___f_3734_, 10, v_toBind_3729_);
lean_closure_set(v___f_3734_, 11, v___f_3732_);
lean_closure_set(v___f_3734_, 12, v___x_3733_);
lean_closure_set(v___f_3734_, 13, v___f_3731_);
v___f_3735_ = lean_alloc_closure((void*)(l_Lean_unresolveNameGlobal_x3f___redArg___lam__3), 2, 1);
lean_closure_set(v___f_3735_, 0, v_toPure_3730_);
v___x_3736_ = lean_apply_4(v_toBind_3729_, lean_box(0), lean_box(0), v_getEnv_3728_, v___f_3735_);
v___x_3737_ = lean_apply_4(v_toBind_3729_, lean_box(0), lean_box(0), v___x_3736_, v___f_3734_);
return v___x_3737_;
}
else
{
lean_object* v_toApplicative_3738_; lean_object* v_toBind_3739_; lean_object* v_toPure_3740_; lean_object* v___x_3741_; lean_object* v___x_3742_; lean_object* v___f_3743_; lean_object* v___x_3744_; 
lean_dec_ref(v___x_3726_);
v_toApplicative_3738_ = lean_ctor_get(v_inst_3713_, 0);
v_toBind_3739_ = lean_ctor_get(v_inst_3713_, 1);
lean_inc(v_toBind_3739_);
v_toPure_3740_ = lean_ctor_get(v_toApplicative_3738_, 1);
lean_inc(v_toPure_3740_);
v___x_3741_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3741_, 0, v_view_3723_);
lean_inc(v_n_u2081_3725_);
lean_inc_ref(v___x_3741_);
lean_inc(v_filter_3722_);
lean_inc(v_n_u2080_3719_);
lean_inc(v_inst_3718_);
lean_inc_ref(v_inst_3717_);
lean_inc_ref(v_inst_3716_);
lean_inc_ref(v_inst_3715_);
lean_inc_ref(v_inst_3714_);
lean_inc_ref(v_inst_3713_);
v___x_3742_ = l___private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_tryResolve___redArg(v_inst_3713_, v_inst_3714_, v_inst_3715_, v_inst_3716_, v_inst_3717_, v_inst_3718_, v_n_u2080_3719_, v_filter_3722_, v___x_3741_, v_n_u2081_3725_);
v___f_3743_ = lean_alloc_closure((void*)(l_Lean_unresolveNameGlobal_x3f___redArg___lam__4), 12, 11);
lean_closure_set(v___f_3743_, 0, v_n_u2081_3725_);
lean_closure_set(v___f_3743_, 1, v_inst_3713_);
lean_closure_set(v___f_3743_, 2, v_inst_3714_);
lean_closure_set(v___f_3743_, 3, v_inst_3715_);
lean_closure_set(v___f_3743_, 4, v_inst_3716_);
lean_closure_set(v___f_3743_, 5, v_inst_3717_);
lean_closure_set(v___f_3743_, 6, v_inst_3718_);
lean_closure_set(v___f_3743_, 7, v_n_u2080_3719_);
lean_closure_set(v___f_3743_, 8, v_filter_3722_);
lean_closure_set(v___f_3743_, 9, v___x_3741_);
lean_closure_set(v___f_3743_, 10, v_toPure_3740_);
v___x_3744_ = lean_apply_4(v_toBind_3739_, lean_box(0), lean_box(0), v___x_3742_, v___f_3743_);
return v___x_3744_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_unresolveNameGlobal_x3f___redArg___boxed(lean_object* v_inst_3745_, lean_object* v_inst_3746_, lean_object* v_inst_3747_, lean_object* v_inst_3748_, lean_object* v_inst_3749_, lean_object* v_inst_3750_, lean_object* v_n_u2080_3751_, lean_object* v_fullNames_3752_, lean_object* v_allowHorizAliases_3753_, lean_object* v_filter_3754_){
_start:
{
uint8_t v_fullNames_boxed_3755_; uint8_t v_allowHorizAliases_boxed_3756_; lean_object* v_res_3757_; 
v_fullNames_boxed_3755_ = lean_unbox(v_fullNames_3752_);
v_allowHorizAliases_boxed_3756_ = lean_unbox(v_allowHorizAliases_3753_);
v_res_3757_ = l_Lean_unresolveNameGlobal_x3f___redArg(v_inst_3745_, v_inst_3746_, v_inst_3747_, v_inst_3748_, v_inst_3749_, v_inst_3750_, v_n_u2080_3751_, v_fullNames_boxed_3755_, v_allowHorizAliases_boxed_3756_, v_filter_3754_);
return v_res_3757_;
}
}
LEAN_EXPORT lean_object* l_Lean_unresolveNameGlobal_x3f(lean_object* v_m_3758_, lean_object* v_inst_3759_, lean_object* v_inst_3760_, lean_object* v_inst_3761_, lean_object* v_inst_3762_, lean_object* v_inst_3763_, lean_object* v_inst_3764_, lean_object* v_n_u2080_3765_, uint8_t v_fullNames_3766_, uint8_t v_allowHorizAliases_3767_, lean_object* v_filter_3768_){
_start:
{
lean_object* v___x_3769_; 
v___x_3769_ = l_Lean_unresolveNameGlobal_x3f___redArg(v_inst_3759_, v_inst_3760_, v_inst_3761_, v_inst_3762_, v_inst_3763_, v_inst_3764_, v_n_u2080_3765_, v_fullNames_3766_, v_allowHorizAliases_3767_, v_filter_3768_);
return v___x_3769_;
}
}
LEAN_EXPORT lean_object* l_Lean_unresolveNameGlobal_x3f___boxed(lean_object* v_m_3770_, lean_object* v_inst_3771_, lean_object* v_inst_3772_, lean_object* v_inst_3773_, lean_object* v_inst_3774_, lean_object* v_inst_3775_, lean_object* v_inst_3776_, lean_object* v_n_u2080_3777_, lean_object* v_fullNames_3778_, lean_object* v_allowHorizAliases_3779_, lean_object* v_filter_3780_){
_start:
{
uint8_t v_fullNames_boxed_3781_; uint8_t v_allowHorizAliases_boxed_3782_; lean_object* v_res_3783_; 
v_fullNames_boxed_3781_ = lean_unbox(v_fullNames_3778_);
v_allowHorizAliases_boxed_3782_ = lean_unbox(v_allowHorizAliases_3779_);
v_res_3783_ = l_Lean_unresolveNameGlobal_x3f(v_m_3770_, v_inst_3771_, v_inst_3772_, v_inst_3773_, v_inst_3774_, v_inst_3775_, v_inst_3776_, v_n_u2080_3777_, v_fullNames_boxed_3781_, v_allowHorizAliases_boxed_3782_, v_filter_3780_);
return v_res_3783_;
}
}
LEAN_EXPORT lean_object* l_Lean_unresolveNameGlobal___redArg___lam__0(lean_object* v_toPure_3784_, lean_object* v_n_u2080_3785_, lean_object* v_n_x3f_3786_){
_start:
{
if (lean_obj_tag(v_n_x3f_3786_) == 0)
{
lean_object* v___x_3787_; 
v___x_3787_ = lean_apply_2(v_toPure_3784_, lean_box(0), v_n_u2080_3785_);
return v___x_3787_;
}
else
{
lean_object* v_val_3788_; lean_object* v___x_3789_; 
lean_dec(v_n_u2080_3785_);
v_val_3788_ = lean_ctor_get(v_n_x3f_3786_, 0);
lean_inc(v_val_3788_);
lean_dec_ref_known(v_n_x3f_3786_, 1);
v___x_3789_ = lean_apply_2(v_toPure_3784_, lean_box(0), v_val_3788_);
return v___x_3789_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_unresolveNameGlobal___redArg(lean_object* v_inst_3790_, lean_object* v_inst_3791_, lean_object* v_inst_3792_, lean_object* v_inst_3793_, lean_object* v_inst_3794_, lean_object* v_inst_3795_, lean_object* v_n_u2080_3796_, uint8_t v_fullNames_3797_, uint8_t v_allowHorizAliases_3798_, lean_object* v_filter_3799_){
_start:
{
lean_object* v_toApplicative_3800_; lean_object* v_toBind_3801_; lean_object* v_toPure_3802_; lean_object* v___x_3803_; lean_object* v___f_3804_; lean_object* v___x_3805_; 
v_toApplicative_3800_ = lean_ctor_get(v_inst_3790_, 0);
v_toBind_3801_ = lean_ctor_get(v_inst_3790_, 1);
lean_inc(v_toBind_3801_);
v_toPure_3802_ = lean_ctor_get(v_toApplicative_3800_, 1);
lean_inc(v_toPure_3802_);
lean_inc(v_n_u2080_3796_);
v___x_3803_ = l_Lean_unresolveNameGlobal_x3f___redArg(v_inst_3790_, v_inst_3791_, v_inst_3792_, v_inst_3793_, v_inst_3794_, v_inst_3795_, v_n_u2080_3796_, v_fullNames_3797_, v_allowHorizAliases_3798_, v_filter_3799_);
v___f_3804_ = lean_alloc_closure((void*)(l_Lean_unresolveNameGlobal___redArg___lam__0), 3, 2);
lean_closure_set(v___f_3804_, 0, v_toPure_3802_);
lean_closure_set(v___f_3804_, 1, v_n_u2080_3796_);
v___x_3805_ = lean_apply_4(v_toBind_3801_, lean_box(0), lean_box(0), v___x_3803_, v___f_3804_);
return v___x_3805_;
}
}
LEAN_EXPORT lean_object* l_Lean_unresolveNameGlobal___redArg___boxed(lean_object* v_inst_3806_, lean_object* v_inst_3807_, lean_object* v_inst_3808_, lean_object* v_inst_3809_, lean_object* v_inst_3810_, lean_object* v_inst_3811_, lean_object* v_n_u2080_3812_, lean_object* v_fullNames_3813_, lean_object* v_allowHorizAliases_3814_, lean_object* v_filter_3815_){
_start:
{
uint8_t v_fullNames_boxed_3816_; uint8_t v_allowHorizAliases_boxed_3817_; lean_object* v_res_3818_; 
v_fullNames_boxed_3816_ = lean_unbox(v_fullNames_3813_);
v_allowHorizAliases_boxed_3817_ = lean_unbox(v_allowHorizAliases_3814_);
v_res_3818_ = l_Lean_unresolveNameGlobal___redArg(v_inst_3806_, v_inst_3807_, v_inst_3808_, v_inst_3809_, v_inst_3810_, v_inst_3811_, v_n_u2080_3812_, v_fullNames_boxed_3816_, v_allowHorizAliases_boxed_3817_, v_filter_3815_);
return v_res_3818_;
}
}
LEAN_EXPORT lean_object* l_Lean_unresolveNameGlobal(lean_object* v_m_3819_, lean_object* v_inst_3820_, lean_object* v_inst_3821_, lean_object* v_inst_3822_, lean_object* v_inst_3823_, lean_object* v_inst_3824_, lean_object* v_inst_3825_, lean_object* v_n_u2080_3826_, uint8_t v_fullNames_3827_, uint8_t v_allowHorizAliases_3828_, lean_object* v_filter_3829_){
_start:
{
lean_object* v___x_3830_; 
v___x_3830_ = l_Lean_unresolveNameGlobal___redArg(v_inst_3820_, v_inst_3821_, v_inst_3822_, v_inst_3823_, v_inst_3824_, v_inst_3825_, v_n_u2080_3826_, v_fullNames_3827_, v_allowHorizAliases_3828_, v_filter_3829_);
return v___x_3830_;
}
}
LEAN_EXPORT lean_object* l_Lean_unresolveNameGlobal___boxed(lean_object* v_m_3831_, lean_object* v_inst_3832_, lean_object* v_inst_3833_, lean_object* v_inst_3834_, lean_object* v_inst_3835_, lean_object* v_inst_3836_, lean_object* v_inst_3837_, lean_object* v_n_u2080_3838_, lean_object* v_fullNames_3839_, lean_object* v_allowHorizAliases_3840_, lean_object* v_filter_3841_){
_start:
{
uint8_t v_fullNames_boxed_3842_; uint8_t v_allowHorizAliases_boxed_3843_; lean_object* v_res_3844_; 
v_fullNames_boxed_3842_ = lean_unbox(v_fullNames_3839_);
v_allowHorizAliases_boxed_3843_ = lean_unbox(v_allowHorizAliases_3840_);
v_res_3844_ = l_Lean_unresolveNameGlobal(v_m_3831_, v_inst_3832_, v_inst_3833_, v_inst_3834_, v_inst_3835_, v_inst_3836_, v_inst_3837_, v_n_u2080_3838_, v_fullNames_boxed_3842_, v_allowHorizAliases_boxed_3843_, v_filter_3841_);
return v_res_3844_;
}
}
LEAN_EXPORT lean_object* l_Lean_unresolveNameGlobalAvoidingLocals_x3f___redArg___lam__0(lean_object* v_toFunctor_3846_, lean_object* v_inst_3847_, lean_object* v_inst_3848_, lean_object* v_inst_3849_, lean_object* v_inst_3850_, lean_object* v_inst_3851_, lean_object* v_inst_3852_, lean_object* v_inst_3853_, lean_object* v_n_3854_){
_start:
{
lean_object* v_map_3855_; lean_object* v___x_3856_; lean_object* v___x_3857_; lean_object* v___x_3858_; 
v_map_3855_ = lean_ctor_get(v_toFunctor_3846_, 0);
lean_inc(v_map_3855_);
lean_dec_ref(v_toFunctor_3846_);
v___x_3856_ = ((lean_object*)(l_Lean_unresolveNameGlobalAvoidingLocals_x3f___redArg___lam__0___closed__0));
v___x_3857_ = l_Lean_resolveLocalName___redArg(v_inst_3847_, v_inst_3848_, v_inst_3849_, v_inst_3850_, v_inst_3851_, v_inst_3852_, v_inst_3853_, v_n_3854_);
v___x_3858_ = lean_apply_4(v_map_3855_, lean_box(0), lean_box(0), v___x_3856_, v___x_3857_);
return v___x_3858_;
}
}
LEAN_EXPORT lean_object* l_Lean_unresolveNameGlobalAvoidingLocals_x3f___redArg(lean_object* v_inst_3859_, lean_object* v_inst_3860_, lean_object* v_inst_3861_, lean_object* v_inst_3862_, lean_object* v_inst_3863_, lean_object* v_inst_3864_, lean_object* v_inst_3865_, lean_object* v_n_u2080_3866_, uint8_t v_fullNames_3867_){
_start:
{
lean_object* v_toApplicative_3868_; lean_object* v_toFunctor_3869_; uint8_t v___x_3870_; lean_object* v___f_3871_; lean_object* v___x_3872_; 
v_toApplicative_3868_ = lean_ctor_get(v_inst_3859_, 0);
v_toFunctor_3869_ = lean_ctor_get(v_toApplicative_3868_, 0);
v___x_3870_ = 0;
lean_inc(v_inst_3864_);
lean_inc_ref(v_inst_3863_);
lean_inc_ref(v_inst_3862_);
lean_inc_ref(v_inst_3861_);
lean_inc_ref(v_inst_3860_);
lean_inc_ref(v_inst_3859_);
lean_inc_ref(v_toFunctor_3869_);
v___f_3871_ = lean_alloc_closure((void*)(l_Lean_unresolveNameGlobalAvoidingLocals_x3f___redArg___lam__0), 9, 8);
lean_closure_set(v___f_3871_, 0, v_toFunctor_3869_);
lean_closure_set(v___f_3871_, 1, v_inst_3859_);
lean_closure_set(v___f_3871_, 2, v_inst_3860_);
lean_closure_set(v___f_3871_, 3, v_inst_3861_);
lean_closure_set(v___f_3871_, 4, v_inst_3862_);
lean_closure_set(v___f_3871_, 5, v_inst_3863_);
lean_closure_set(v___f_3871_, 6, v_inst_3864_);
lean_closure_set(v___f_3871_, 7, v_inst_3865_);
v___x_3872_ = l_Lean_unresolveNameGlobal_x3f___redArg(v_inst_3859_, v_inst_3860_, v_inst_3861_, v_inst_3862_, v_inst_3863_, v_inst_3864_, v_n_u2080_3866_, v_fullNames_3867_, v___x_3870_, v___f_3871_);
return v___x_3872_;
}
}
LEAN_EXPORT lean_object* l_Lean_unresolveNameGlobalAvoidingLocals_x3f___redArg___boxed(lean_object* v_inst_3873_, lean_object* v_inst_3874_, lean_object* v_inst_3875_, lean_object* v_inst_3876_, lean_object* v_inst_3877_, lean_object* v_inst_3878_, lean_object* v_inst_3879_, lean_object* v_n_u2080_3880_, lean_object* v_fullNames_3881_){
_start:
{
uint8_t v_fullNames_boxed_3882_; lean_object* v_res_3883_; 
v_fullNames_boxed_3882_ = lean_unbox(v_fullNames_3881_);
v_res_3883_ = l_Lean_unresolveNameGlobalAvoidingLocals_x3f___redArg(v_inst_3873_, v_inst_3874_, v_inst_3875_, v_inst_3876_, v_inst_3877_, v_inst_3878_, v_inst_3879_, v_n_u2080_3880_, v_fullNames_boxed_3882_);
return v_res_3883_;
}
}
LEAN_EXPORT lean_object* l_Lean_unresolveNameGlobalAvoidingLocals_x3f(lean_object* v_m_3884_, lean_object* v_inst_3885_, lean_object* v_inst_3886_, lean_object* v_inst_3887_, lean_object* v_inst_3888_, lean_object* v_inst_3889_, lean_object* v_inst_3890_, lean_object* v_inst_3891_, lean_object* v_n_u2080_3892_, uint8_t v_fullNames_3893_){
_start:
{
lean_object* v___x_3894_; 
v___x_3894_ = l_Lean_unresolveNameGlobalAvoidingLocals_x3f___redArg(v_inst_3885_, v_inst_3886_, v_inst_3887_, v_inst_3888_, v_inst_3889_, v_inst_3890_, v_inst_3891_, v_n_u2080_3892_, v_fullNames_3893_);
return v___x_3894_;
}
}
LEAN_EXPORT lean_object* l_Lean_unresolveNameGlobalAvoidingLocals_x3f___boxed(lean_object* v_m_3895_, lean_object* v_inst_3896_, lean_object* v_inst_3897_, lean_object* v_inst_3898_, lean_object* v_inst_3899_, lean_object* v_inst_3900_, lean_object* v_inst_3901_, lean_object* v_inst_3902_, lean_object* v_n_u2080_3903_, lean_object* v_fullNames_3904_){
_start:
{
uint8_t v_fullNames_boxed_3905_; lean_object* v_res_3906_; 
v_fullNames_boxed_3905_ = lean_unbox(v_fullNames_3904_);
v_res_3906_ = l_Lean_unresolveNameGlobalAvoidingLocals_x3f(v_m_3895_, v_inst_3896_, v_inst_3897_, v_inst_3898_, v_inst_3899_, v_inst_3900_, v_inst_3901_, v_inst_3902_, v_n_u2080_3903_, v_fullNames_boxed_3905_);
return v_res_3906_;
}
}
LEAN_EXPORT lean_object* l_Lean_unresolveNameGlobalAvoidingLocals___redArg(lean_object* v_inst_3907_, lean_object* v_inst_3908_, lean_object* v_inst_3909_, lean_object* v_inst_3910_, lean_object* v_inst_3911_, lean_object* v_inst_3912_, lean_object* v_inst_3913_, lean_object* v_n_u2080_3914_, uint8_t v_fullNames_3915_){
_start:
{
lean_object* v_toApplicative_3916_; lean_object* v_toBind_3917_; lean_object* v_toPure_3918_; lean_object* v___x_3919_; lean_object* v___f_3920_; lean_object* v___x_3921_; 
v_toApplicative_3916_ = lean_ctor_get(v_inst_3907_, 0);
v_toBind_3917_ = lean_ctor_get(v_inst_3907_, 1);
lean_inc(v_toBind_3917_);
v_toPure_3918_ = lean_ctor_get(v_toApplicative_3916_, 1);
lean_inc(v_toPure_3918_);
lean_inc(v_n_u2080_3914_);
v___x_3919_ = l_Lean_unresolveNameGlobalAvoidingLocals_x3f___redArg(v_inst_3907_, v_inst_3908_, v_inst_3909_, v_inst_3910_, v_inst_3911_, v_inst_3912_, v_inst_3913_, v_n_u2080_3914_, v_fullNames_3915_);
v___f_3920_ = lean_alloc_closure((void*)(l_Lean_unresolveNameGlobal___redArg___lam__0), 3, 2);
lean_closure_set(v___f_3920_, 0, v_toPure_3918_);
lean_closure_set(v___f_3920_, 1, v_n_u2080_3914_);
v___x_3921_ = lean_apply_4(v_toBind_3917_, lean_box(0), lean_box(0), v___x_3919_, v___f_3920_);
return v___x_3921_;
}
}
LEAN_EXPORT lean_object* l_Lean_unresolveNameGlobalAvoidingLocals___redArg___boxed(lean_object* v_inst_3922_, lean_object* v_inst_3923_, lean_object* v_inst_3924_, lean_object* v_inst_3925_, lean_object* v_inst_3926_, lean_object* v_inst_3927_, lean_object* v_inst_3928_, lean_object* v_n_u2080_3929_, lean_object* v_fullNames_3930_){
_start:
{
uint8_t v_fullNames_boxed_3931_; lean_object* v_res_3932_; 
v_fullNames_boxed_3931_ = lean_unbox(v_fullNames_3930_);
v_res_3932_ = l_Lean_unresolveNameGlobalAvoidingLocals___redArg(v_inst_3922_, v_inst_3923_, v_inst_3924_, v_inst_3925_, v_inst_3926_, v_inst_3927_, v_inst_3928_, v_n_u2080_3929_, v_fullNames_boxed_3931_);
return v_res_3932_;
}
}
LEAN_EXPORT lean_object* l_Lean_unresolveNameGlobalAvoidingLocals(lean_object* v_m_3933_, lean_object* v_inst_3934_, lean_object* v_inst_3935_, lean_object* v_inst_3936_, lean_object* v_inst_3937_, lean_object* v_inst_3938_, lean_object* v_inst_3939_, lean_object* v_inst_3940_, lean_object* v_n_u2080_3941_, uint8_t v_fullNames_3942_){
_start:
{
lean_object* v___x_3943_; 
v___x_3943_ = l_Lean_unresolveNameGlobalAvoidingLocals___redArg(v_inst_3934_, v_inst_3935_, v_inst_3936_, v_inst_3937_, v_inst_3938_, v_inst_3939_, v_inst_3940_, v_n_u2080_3941_, v_fullNames_3942_);
return v___x_3943_;
}
}
LEAN_EXPORT lean_object* l_Lean_unresolveNameGlobalAvoidingLocals___boxed(lean_object* v_m_3944_, lean_object* v_inst_3945_, lean_object* v_inst_3946_, lean_object* v_inst_3947_, lean_object* v_inst_3948_, lean_object* v_inst_3949_, lean_object* v_inst_3950_, lean_object* v_inst_3951_, lean_object* v_n_u2080_3952_, lean_object* v_fullNames_3953_){
_start:
{
uint8_t v_fullNames_boxed_3954_; lean_object* v_res_3955_; 
v_fullNames_boxed_3954_ = lean_unbox(v_fullNames_3953_);
v_res_3955_ = l_Lean_unresolveNameGlobalAvoidingLocals(v_m_3944_, v_inst_3945_, v_inst_3946_, v_inst_3947_, v_inst_3948_, v_inst_3949_, v_inst_3950_, v_inst_3951_, v_n_u2080_3952_, v_fullNames_boxed_3954_);
return v_res_3955_;
}
}
lean_object* runtime_initialize_Lean_Modifiers(uint8_t builtin);
lean_object* runtime_initialize_Lean_Exception(uint8_t builtin);
lean_object* runtime_initialize_Lean_Namespace(uint8_t builtin);
lean_object* runtime_initialize_Lean_Log(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_ResolveName(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Modifiers(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Exception(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Namespace(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Log(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_ResolveName_0__Lean_initFn_00___x40_Lean_ResolveName_3911018964____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l___private_Lean_ResolveName_0__Lean_reservedNamePredsRef = lean_io_result_get_value(res);
lean_mark_persistent(l___private_Lean_ResolveName_0__Lean_reservedNamePredsRef);
lean_dec_ref(res);
res = l___private_Lean_ResolveName_0__Lean_initFn_00___x40_Lean_ResolveName_1415357087____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l___private_Lean_ResolveName_0__Lean_reservedNamePredsExt = lean_io_result_get_value(res);
lean_mark_persistent(l___private_Lean_ResolveName_0__Lean_reservedNamePredsExt);
lean_dec_ref(res);
res = l___private_Lean_ResolveName_0__Lean_initFn_00___x40_Lean_ResolveName_1437735408____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l_Lean_aliasExtension = lean_io_result_get_value(res);
lean_mark_persistent(l_Lean_aliasExtension);
lean_dec_ref(res);
res = l___private_Lean_ResolveName_0__Lean_ResolveName_initFn_00___x40_Lean_ResolveName_3045884420____hygCtx___hyg_4_();
if (lean_io_result_is_error(res)) return res;
l_Lean_ResolveName_backward_privateInPublic = lean_io_result_get_value(res);
lean_mark_persistent(l_Lean_ResolveName_backward_privateInPublic);
lean_dec_ref(res);
res = l___private_Lean_ResolveName_0__Lean_ResolveName_initFn_00___x40_Lean_ResolveName_2661638853____hygCtx___hyg_4_();
if (lean_io_result_is_error(res)) return res;
l_Lean_ResolveName_backward_privateInPublic_warn = lean_io_result_get_value(res);
lean_mark_persistent(l_Lean_ResolveName_backward_privateInPublic_warn);
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_ResolveName(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Modifiers(uint8_t builtin);
lean_object* initialize_Lean_Exception(uint8_t builtin);
lean_object* initialize_Lean_Namespace(uint8_t builtin);
lean_object* initialize_Lean_Log(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_ResolveName(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Modifiers(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Exception(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Namespace(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Log(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_ResolveName(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_ResolveName(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_ResolveName(builtin);
}
#ifdef __cplusplus
}
#endif
